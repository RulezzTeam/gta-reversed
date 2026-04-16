# Function: `CreateSubTask`

> **Qualified Name:** `CTaskComplexFollowPatrolRoute::CreateSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x73c418` |
| **Signature** | `CTask * CreateSubTask(CTaskComplexFollowPatrolRoute * this, int iTaskType)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexFollowPatrolRoute` |
| **Class** | `CTaskComplexFollowPatrolRoute` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 223 |
| **Body Range** | `0x73c418` .. `0x73c793` |

## Function Metadata

**Comment:**

TaskGoTo.cpp:6281
DWARF DIE: fca377
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * CreateSubTask(CTaskComplexFollowPatrolRoute * this, int iTaskType)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x73c418
 * Qualified namespace: CTaskComplexFollowPatrolRoute
 * Class / struct (namespace): CTaskComplexFollowPatrolRoute
 * Signature: CTask * CreateSubTask(CTaskComplexFollowPatrolRoute * this, int iTaskType)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * CALLEE: operator_new @ 0x325760 | CPointRoute
 * CALLEE: operator_new @ 0x31f290 | CNodeRoute
 * CALLEE: CTaskSimpleRunNamedAnim @ 0x325440 | CTaskSimpleRunNamedAnim
 * CALLEE: CTaskSimple @ 0x32b7f0 | CTaskSimple
 * TYPE: CTaskComplexFollowPatrolRoute * | CTaskComplexFollowPatrolRoute
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 * TYPE: CPatrolRoute * | CPatrolRoute
 * TYPE: float | float
 * TYPE: byte | byte
 * TYPE: short | short
 * TYPE: undefined1 * | undefined1
 * TYPE: undefined8 | undefined8
 * TYPE: CTaskSimpleRunNamedAnim * | CTaskSimpleRunNamedAnim
 */

/* WARNING: Struct "CTaskSimpleRunNamedAnim": ignoring overlapping field "m_animName" */
/* TaskGoTo.cpp:6281
   DWARF DIE: fca377
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * CreateSubTask(CTaskComplexFollowPatrolRoute * this, int
   iTaskType) */

CTask * __thiscall
CTaskComplexFollowPatrolRoute::CreateSubTask(CTaskComplexFollowPatrolRoute *this,int iTaskType)

{
  RwReal RVar1;
  float fVar2;
  byte bVar3;
  byte bVar4;
  short sVar5;
  RwReal RVar6;
  RwReal RVar7;
  undefined4 *puVar8;
  CPatrolRoute *pCVar9;
  undefined1 *puVar10;
  short sVar11;
  undefined8 uVar12;
  CTaskSimpleRunNamedAnim *this_00;
  float fVar13;
  
                    /* Unresolved local var: CTask * p@[???] */
  this_00 = (CTaskSimpleRunNamedAnim *)0x0;
  if (iTaskType < 900) {
    if (iTaskType == 200) {
      this_00 = CTask::operator_new(0x10);
                    /* Begin: inline void CTaskSimpleNone(CTaskSimpleNone * this) */
      CTaskSimple::CTaskSimple((CTaskSimple *)this_00);
      (this_00->super_CTaskSimpleAnim).super_CTaskSimple.super_CTask._vptr_CTask =
           (_func_int **)&PTR__CTask_00932830;
    }
    else if (iTaskType == 0x191) {
                    /* Begin: lexical_block_2
                       Unresolved local var: Int32 flags@[???]
                       Unresolved local var: CAnimNameDescriptor * d@[???] */
      pCVar9 = this->m_pRoute;
      sVar11 = this->m_iProgress;
      this_00 = CTask::operator_new(0x78);
                    /* Begin: inline char * GetName(CAnimNameDescriptor * this) */
      CTaskSimpleRunNamedAnim::CTaskSimpleRunNamedAnim
                (this_00,pCVar9->m_anims[sVar11].m_animName,pCVar9->m_anims[sVar11].m_animGroupName,
                 0x58,4.0,-1,false,false,false,false);
    }
  }
  else if (iTaskType == 900) {
    this_00 = CTask::operator_new(0x38);
    pCVar9 = this->m_pRoute;
                    /* Begin: inline CVector * Get(CPatrolRoute * this, int i) */
    sVar5 = this->m_iProgress;
    sVar11 = this->m_iMoveState;
    fVar13 = this->m_fTargetRadius;
                    /* Begin: inline void CTaskSimpleGoToPoint(CTaskSimpleGoToPoint * this, int
                       iMoveState, CVector * vTarget, float fTargetRadius, bool
                       bSlowSmoothlyApproachTarget, bool bMustOverShootTarget)
                       Begin: inline void CTaskSimpleGoTo(CTaskSimpleGoTo * this, int iMoveState,
                       CVector * vTarget, float fTargetRadius) */
    CTaskSimple::CTaskSimple((CTaskSimple *)this_00);
    *(int *)&(this_00->super_CTaskSimpleAnim).m_pAnim = (int)sVar11;
    bVar3 = this_00->field_0x24;
    bVar4 = this_00->field_0x25;
    (this_00->super_CTaskSimpleAnim).super_CTaskSimple.super_CTask._vptr_CTask =
         (_func_int **)&PTR__CTaskSimpleGoTo_00938f18;
    *(RwReal *)&(this_00->super_CTaskSimpleAnim).field_0x1c =
         pCVar9->m_routePoints[sVar5].super_RwV3d.z;
    uVar12 = *(undefined8 *)&pCVar9->m_routePoints[sVar5].super_RwV3d;
    *(float *)&this_00->field_0x20 = fVar13;
    this_00->field_0x24 = bVar3 & 0xc0;
    (this_00->super_CTaskSimpleAnim).super_CTaskSimple.super_CTask._vptr_CTask =
         (_func_int **)&PTR__CTaskSimpleGoTo_00938f80;
    *(undefined8 *)((long)&(this_00->super_CTaskSimpleAnim).m_pAnim + 4) = uVar12;
    this_00->field_0x25 = bVar4 & 0xe0;
  }
  else if (iTaskType == 0x387) {
                    /* Begin: lexical_block_5 - Disjoint
                       Unresolved local var: float fSlowDownDistance@[???] */
    sVar11 = this->m_iMode;
    if ((sVar11 == 3) || (sVar11 == 2)) {
      fVar13 = 0.0;
    }
    else {
      fVar13 = this->m_fSlowDownDistance;
      if ((sVar11 == 1) && (fVar13 = 0.0, this->m_iRouteTraversals != 0)) {
        fVar13 = this->m_fSlowDownDistance;
      }
    }
    this_00 = CTask::operator_new(0x38);
    pCVar9 = this->m_pRoute;
                    /* Begin: inline CVector * Get(CPatrolRoute * this, int i) */
    sVar5 = this->m_iProgress;
    sVar11 = this->m_iMoveState;
    fVar2 = this->m_fTargetRadius;
                    /* Begin: inline void
                       CTaskComplexGoToPointAndStandStill(CTaskComplexGoToPointAndStandStill * this,
                       int iMoveState, CVector * vTarget, float fTargetRadius, float
                       fSlowDownDistance, bool bMustOvershootTarget, bool bStopExactly) */
    CTaskComplex::CTaskComplex((CTaskComplex *)this_00);
    bVar3 = this_00->field_0x30;
    *(int *)&(this_00->super_CTaskSimpleAnim).field_0x18 = (int)sVar11;
    (this_00->super_CTaskSimpleAnim).super_CTaskSimple.super_CTask._vptr_CTask =
         (_func_int **)&PTR__CTaskComplexGoToPointAndStandStill_00939050;
    bVar3 = bVar3 & 0xe4;
                    /* Begin: inline void SetTarget(CTaskComplexGoToPointAndStandStill * this,
                       CVector * vTarget, float fTargetRadius, float fSlowDownDistance, bool bForce)
                       Begin: inline bool operator!=(CVector * v1, CVector * v2)
                       Begin: inline bool operator==(CVector * v1, CVector * v2) */
    this_00->field_0x30 = bVar3;
    puVar10 = &(this_00->super_CTaskSimpleAnim).field_0x1c;
    if ((((*(float *)puVar10 != pCVar9->m_routePoints[sVar5].super_RwV3d.x) ||
         (*(float *)&this_00->field_0x20 != pCVar9->m_routePoints[sVar5].super_RwV3d.y)) ||
        (*(float *)&this_00->field_0x24 != pCVar9->m_routePoints[sVar5].super_RwV3d.z)) ||
       (*(float *)&this_00->field_0x2c != fVar13)) {
      *(RwReal *)&this_00->field_0x24 = pCVar9->m_routePoints[sVar5].super_RwV3d.z;
      *(undefined8 *)puVar10 = *(undefined8 *)&pCVar9->m_routePoints[sVar5].super_RwV3d;
      *(float *)&this_00->field_0x28 = fVar2;
      *(float *)&this_00->field_0x2c = fVar13;
      this_00->field_0x30 = bVar3 | 4;
    }
  }
  else if (iTaskType == 0x38a) {
    pCVar9 = this->m_pRoute;
                    /* Begin: inline int GetSize(CPatrolRoute * this) */
    if (pCVar9->m_iRouteSize == 0) {
      this_00 = (CTaskSimpleRunNamedAnim *)0x0;
    }
    else {
                    /* Begin: lexical_block_1
                       Unresolved local var: CVector pos@[???] */
      sVar11 = this->m_iProgress;
      if (pCVar9->m_iRouteSize == (int)sVar11) {
        sVar11 = sVar11 + -1;
        this->m_iProgress = sVar11;
      }
                    /* Begin: inline CVector * Get(CPatrolRoute * this, int i) */
      RVar1 = pCVar9->m_routePoints[sVar11].super_RwV3d.z;
      RVar6 = pCVar9->m_routePoints[sVar11].super_RwV3d.x;
      RVar7 = pCVar9->m_routePoints[sVar11].super_RwV3d.y;
      this_00 = CTask::operator_new(0x78);
      sVar11 = this->m_iMoveState;
                    /* Begin: inline void CTaskComplexFollowNodeRoute(CTaskComplexFollowNodeRoute *
                       this, int iMoveState, CVector * vTarget, float fTargetRadius, float
                       fSlowDownDistance, float fFollowNodeThresholdHeightChange, bool
                       bKeepNodesHeadingAwayFromTarget, int iTime, bool bUseBlending) */
      CTaskComplex::CTaskComplex((CTaskComplex *)this_00);
      bVar3 = *(byte *)&(this_00->m_offsetAtEnd).super_RwV3d.x;
      (this_00->super_CTaskSimpleAnim).super_CTaskSimple.super_CTask._vptr_CTask =
           (_func_int **)&PTR__CTaskComplexFollowNodeRoute_009392a8;
      *(RwReal *)&this_00->field_0x20 = RVar1;
      *(int *)&this_00->field_0x24 = (int)sVar11;
      *(undefined8 *)&this_00->field_0x28 = 0x404000003f000000;
      *(undefined4 *)&this_00->field_0x30 = 0x40000000;
      *(undefined4 *)((long)&this_00->m_pAnimHierarchy + 4) = 0;
      this_00->m_iTime = -1;
      this_00->m_animGroupName[3] = -1;
      this_00->m_animGroupName[4] = -1;
      *(undefined2 *)&this_00->m_pAnimHierarchy = 0xffff;
                    /* Begin: inline void CTaskTimer(CTaskTimer * this) */
      (this_00->m_timer).m_bIsActive = '\0';
      (this_00->m_timer).m_bIsStopped = '\0';
      (this_00->m_timer).m_iStartTime = 0;
      (this_00->m_timer).m_iDuration = 0;
      *(byte *)&(this_00->m_offsetAtEnd).super_RwV3d.x = bVar3 & 0x96 | 8;
      this_00->m_flags = 0;
      this_00->m_animID = 0;
      *(undefined2 *)&this_00->field_0x72 = 0;
      *(RwReal *)&(this_00->super_CTaskSimpleAnim).field_0x18 = RVar6;
      *(RwReal *)&(this_00->super_CTaskSimpleAnim).field_0x1c = RVar7;
      (this_00->m_offsetAtEnd).super_RwV3d.y = 0.0;
      (this_00->m_offsetAtEnd).super_RwV3d.z = 0.0;
      puVar8 = CPointRoute::operator_new(100);
      *puVar8 = 0;
      *(undefined4 **)(this_00->m_animGroupName + 0xf) = puVar8;
      puVar8 = CNodeRoute::operator_new(0x24);
                    /* Begin: inline void CNodeRoute(CNodeRoute * this) */
      *puVar8 = 0;
                    /* Begin: inline void CNodeAddress(CNodeAddress * this)
                       Begin: inline void SetEmpty(CNodeAddress * this) */
      *(undefined2 *)(puVar8 + 1) = 0xffff;
      *(undefined2 *)(puVar8 + 2) = 0xffff;
      *(undefined2 *)(puVar8 + 3) = 0xffff;
      *(undefined2 *)(puVar8 + 4) = 0xffff;
      *(undefined2 *)(puVar8 + 5) = 0xffff;
      *(undefined2 *)(puVar8 + 6) = 0xffff;
      *(undefined2 *)(puVar8 + 7) = 0xffff;
      *(undefined2 *)(puVar8 + 8) = 0xffff;
      *(undefined4 **)(this_00->m_animGroupName + 7) = puVar8;
      *(undefined2 *)&this_00->m_pAnimHierarchy = 0xffff;
      *(CNodeAddress *)(this_00->m_animGroupName + 3) = EmptyNodeAddress;
    }
  }
  return (CTask *)this_00;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x73c43c` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1 | `0x73c440` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(register, 0x4008, 4), (const, 0x384, 4)` | Signed integer less-than (<) |
| 2 | `0x73c440` | **CBRANCH** | `` | `(ram, 0x73c578, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 3 | `0x73c444` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x384, 4)` | Integer equality comparison (==) |
| 4 | `0x73c448` | **CBRANCH** | `` | `(ram, 0x73c5d0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 5 | `0x73c44c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x387, 4)` | Integer equality comparison (==) |
| 6 | `0x73c450` | **CBRANCH** | `` | `(ram, 0x73c650, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 7 | `0x73c454` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x38a, 4)` | Integer equality comparison (==) |
| 8 | `0x73c458` | **CBRANCH** | `` | `(ram, 0x73c774, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 9 | `0x73c45c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 10 | `0x73c45c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x73c460` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000110, 8)` | Load value from memory address |
| 12 | `0x73c460` | **PTRSUB** | `(unique, 0x10000110, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x73c464` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 14 | `0x73c464` | **CBRANCH** | `` | `(ram, 0x73c770, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 15 | `0x73c468` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 16 | `0x73c468` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1e, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x73c46c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4050, 4)` | Integer equality comparison (==) |
| 18 | `0x73c46c` | **INT_SEXT** | `(register, 0x4050, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 19 | `0x73c474` | **CBRANCH** | `` | `(ram, 0x73c480, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 20 | `0x73c478` | **INT_ADD** | `(unique, 0x74a00, 2)` | `(unique, 0x4bb00, 2), (const, 0xffff, 2)` | Integer addition |
| 21 | `0x73c47c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 22 | `0x73c47c` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x73c47c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1e, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x73c480` | **MULTIEQUAL** | `(register, 0x4048, 2)` | `(unique, 0x4bb00, 2), (unique, 0x74a00, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x73c480` | **MULTIEQUAL** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (ram, 0xa8b688, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x73c480` | **INT_SEXT** | `(register, 0x4048, 8)` | `(register, 0x4048, 2)` | Sign-extend integer to a larger bit-width |
| 27 | `0x73c480` | **INT_SEXT** | `(register, 0x4048, 8)` | `(register, 0x4048, 2)` | Sign-extend integer to a larger bit-width |
| 28 | `0x73c48c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 29 | `0x73c48c` | **PTRSUB** | `(unique, 0x10000150, 8)` | `(register, 0x4040, 8), (const, 0x144, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x73c48c` | **PTRADD** | `(unique, 0x100005c8, 8)` | `(unique, 0x10000150, 8), (register, 0x4048, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 31 | `0x73c48c` | **PTRSUB** | `(unique, 0x100005d0, 8)` | `(unique, 0x100005c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x73c48c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005d0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x73c490` | **PTRSUB** | `(unique, 0x10000168, 8)` | `(register, 0x4040, 8), (const, 0x144, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x73c490` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000168, 8), (register, 0x4048, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 35 | `0x73c49c` | **PTRSUB** | `(unique, 0x10000864, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x73c49c` | **PTRSUB** | `(unique, 0x1000086c, 8)` | `(unique, 0x10000864, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x73c49c` | **PTRSUB** | `(unique, 0x10000874, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x73c49c` | **PTRSUB** | `(unique, 0x1000087c, 8)` | `(unique, 0x10000874, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x73c49c` | **LOAD** | `(unique, 0x10000884, 4)` | `(const, 0x1b1, 4), (unique, 0x1000086c, 8)` | Load value from memory address |
| 40 | `0x73c49c` | **LOAD** | `(unique, 0x10000888, 4)` | `(const, 0x1b1, 4), (unique, 0x1000087c, 8)` | Load value from memory address |
| 41 | `0x73c4a4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x78, 8)` | Direct function call |
| 42 | `0x73c4a4` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x73c4a8` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 44 | `0x73c4a8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x73c4b0` | **CALL** | `` | `(ram, 0x329ba0, 8), (unique, 0x100009ac, 8)` | Direct function call |
| 46 | `0x73c4b0` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x73c4b0` | **CAST** | `(unique, 0x100009ac, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 48 | `0x73c4bc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x100009b4, 8)` | Load value from memory address |
| 49 | `0x73c4bc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x73c4bc` | **PTRSUB** | `(unique, 0x10000188, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x73c4bc` | **PTRSUB** | `(unique, 0x100005e8, 8)` | `(unique, 0x10000188, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x73c4bc` | **CAST** | `(unique, 0x100009b4, 8)` | `(unique, 0x100005e8, 8)` | Type cast without changing bit representation |
| 53 | `0x73c4cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007bc, 8), (unique, 0x100009bc, 8)` | Store value to memory address |
| 54 | `0x73c4cc` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x73c4cc` | **PTRSUB** | `(unique, 0x10000100, 8)` | `(const, 0x0, 8), (const, 0x9392a8, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x73c4cc` | **PTRSUB** | `(unique, 0x10000190, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x73c4cc` | **PTRSUB** | `(unique, 0x100005f0, 8)` | `(unique, 0x10000190, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x73c4cc` | **PTRSUB** | `(unique, 0x10000714, 8)` | `(unique, 0x100005f0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x73c4cc` | **PTRSUB** | `(unique, 0x100007bc, 8)` | `(unique, 0x10000714, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x73c4cc` | **CAST** | `(unique, 0x100009bc, 8)` | `(unique, 0x10000100, 8)` | Type cast without changing bit representation |
| 61 | `0x73c4d4` | **INT_AND** | `(unique, 0x24900, 1)` | `(unique, 0x4a100, 1), (const, 0x96, 1)` | Bitwise AND |
| 62 | `0x73c4e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100009c4, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 63 | `0x73c4e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100009cc, 8), (register, 0x40a0, 4)` | Store value to memory address |
| 64 | `0x73c4e0` | **INT_SEXT** | `(register, 0x40a0, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 65 | `0x73c4e0` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x73c4e0` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x73c4e0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x73c4e0` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x73c4e0` | **CAST** | `(unique, 0x100009c4, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 70 | `0x73c4e0` | **CAST** | `(unique, 0x100009cc, 8)` | `(unique, 0x73e00, 8)` | Type cast without changing bit representation |
| 71 | `0x73c4e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100009d4, 8), (const, 0x404000003f00000...` | Store value to memory address |
| 72 | `0x73c4e8` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x73c4e8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x73c4e8` | **CAST** | `(unique, 0x100009d4, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 75 | `0x73c4f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100009dc, 8), (const, 0x40000000, 4)` | Store value to memory address |
| 76 | `0x73c4f0` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x73c4f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x73c4f0` | **CAST** | `(unique, 0x100009dc, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 79 | `0x73c4fc` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x24900, 1), (const, 0x8, 1)` | Bitwise OR |
| 80 | `0x73c500` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 4)` | Store value to memory address |
| 81 | `0x73c500` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 82 | `0x73c500` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x73c500` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x73c500` | **PTRSUB** | `(unique, 0x100001c0, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x73c500` | **INT_ADD** | `(unique, 0x100009ec, 8)` | `(unique, 0x100009e4, 8), (const, 0x4, 8)` | Integer addition |
| 86 | `0x73c500` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x73c500` | **CAST** | `(unique, 0x100009e4, 8)` | `(unique, 0x100001c0, 8)` | Type cast without changing bit representation |
| 88 | `0x73c500` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x100009ec, 8)` | Type cast without changing bit representation |
| 89 | `0x73c504` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007f4, 8), (const, 0xff, 1)` | Store value to memory address |
| 90 | `0x73c504` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x73c504` | **PTRSUB** | `(unique, 0x100007ec, 8)` | `(register, 0x4000, 8), (const, 0x31, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x73c504` | **PTRADD** | `(unique, 0x100007f4, 8)` | `(unique, 0x100007ec, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 93 | `0x73c504` | **PTRSUB** | `(unique, 0x100007fc, 8)` | `(register, 0x4000, 8), (const, 0x31, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x73c504` | **PTRADD** | `(unique, 0x10000804, 8)` | `(unique, 0x100007fc, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 95 | `0x73c504` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000804, 8), (const, 0xff, 1)` | Store value to memory address |
| 96 | `0x73c508` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100009f4, 8), (const, 0xffff, 2)` | Store value to memory address |
| 97 | `0x73c508` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x73c508` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x73c508` | **CAST** | `(unique, 0x100009f4, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 100 | `0x73c50c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000814, 8), (const, 0x0, 1)` | Store value to memory address |
| 101 | `0x73c50c` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x73c50c` | **PTRSUB** | `(unique, 0x1000080c, 8)` | `(register, 0x4000, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x73c50c` | **PTRSUB** | `(unique, 0x10000814, 8)` | `(unique, 0x1000080c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x73c50c` | **PTRSUB** | `(unique, 0x1000081c, 8)` | `(register, 0x4000, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x73c50c` | **PTRSUB** | `(unique, 0x10000824, 8)` | `(unique, 0x1000081c, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x73c50c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000824, 8), (const, 0x0, 1)` | Store value to memory address |
| 107 | `0x73c510` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000834, 8), (const, 0x0, 4)` | Store value to memory address |
| 108 | `0x73c510` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x73c510` | **PTRSUB** | `(unique, 0x1000082c, 8)` | `(register, 0x4000, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x73c510` | **PTRSUB** | `(unique, 0x10000834, 8)` | `(unique, 0x1000082c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x73c510` | **PTRSUB** | `(unique, 0x1000083c, 8)` | `(register, 0x4000, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x73c510` | **PTRSUB** | `(unique, 0x10000844, 8)` | `(unique, 0x1000083c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x73c510` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000844, 8), (const, 0x0, 4)` | Store value to memory address |
| 114 | `0x73c514` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100009fc, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 115 | `0x73c514` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x73c514` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x73c514` | **PTRSUB** | `(unique, 0x10000218, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x73c514` | **PTRSUB** | `(unique, 0x10000600, 8)` | `(unique, 0x10000218, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x73c514` | **CAST** | `(unique, 0x100009fc, 8)` | `(unique, 0x10000600, 8)` | Type cast without changing bit representation |
| 120 | `0x73c518` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000084c, 8), (const, 0x0, 4)` | Store value to memory address |
| 121 | `0x73c518` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x73c518` | **PTRSUB** | `(unique, 0x1000084c, 8)` | `(register, 0x4000, 8), (const, 0x6c, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x73c518` | **PTRSUB** | `(unique, 0x10000854, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x73c518` | **PTRSUB** | `(unique, 0x1000085c, 8)` | `(register, 0x4000, 8), (const, 0x72, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x73c518` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000854, 8), (const, 0x0, 2)` | Store value to memory address |
| 126 | `0x73c518` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000a04, 8), (const, 0x0, 2)` | Store value to memory address |
| 127 | `0x73c518` | **CAST** | `(unique, 0x10000a04, 8)` | `(unique, 0x1000085c, 8)` | Type cast without changing bit representation |
| 128 | `0x73c51c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000a0c, 8), (unique, 0x10000884, 4)` | Store value to memory address |
| 129 | `0x73c51c` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x73c51c` | **PTRSUB** | `(unique, 0x1000088c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x73c51c` | **PTRSUB** | `(unique, 0x10000894, 8)` | `(unique, 0x1000088c, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x73c51c` | **PTRSUB** | `(unique, 0x1000089c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x73c51c` | **PTRSUB** | `(unique, 0x100008a4, 8)` | `(unique, 0x1000089c, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x73c51c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000a14, 8), (unique, 0x10000888, 4)` | Store value to memory address |
| 135 | `0x73c51c` | **CAST** | `(unique, 0x10000a0c, 8)` | `(unique, 0x10000894, 8)` | Type cast without changing bit representation |
| 136 | `0x73c51c` | **CAST** | `(unique, 0x10000a14, 8)` | `(unique, 0x100008a4, 8)` | Type cast without changing bit representation |
| 137 | `0x73c520` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100008bc, 8), (const, 0x0, 4)` | Store value to memory address |
| 138 | `0x73c520` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x73c520` | **PTRSUB** | `(unique, 0x100008ac, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x73c520` | **PTRSUB** | `(unique, 0x100008b4, 8)` | `(unique, 0x100008ac, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x73c520` | **PTRSUB** | `(unique, 0x100008bc, 8)` | `(unique, 0x100008b4, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x73c520` | **PTRSUB** | `(unique, 0x100008c4, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x73c520` | **PTRSUB** | `(unique, 0x100008cc, 8)` | `(unique, 0x100008c4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x73c520` | **PTRSUB** | `(unique, 0x100008d4, 8)` | `(unique, 0x100008cc, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x73c520` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100008d4, 8), (const, 0x0, 4)` | Store value to memory address |
| 146 | `0x73c524` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x325760, 8), (const, 0x64, 8)` | Direct function call |
| 147 | `0x73c524` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x73c528` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x0, 4)` | Store value to memory address |
| 149 | `0x73c528` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x73c52c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000a1c, 8), (register, 0x4000, 8)` | Store value to memory address |
| 151 | `0x73c52c` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x73c52c` | **PTRSUB** | `(unique, 0x10000258, 8)` | `(register, 0x4000, 8), (const, 0x31, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x73c52c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000258, 8), (const, 0xf, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 154 | `0x73c52c` | **CAST** | `(unique, 0x10000a1c, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 155 | `0x73c534` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f290, 8), (const, 0x24, 8)` | Direct function call |
| 156 | `0x73c534` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x73c538` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x0, 4)` | Store value to memory address |
| 158 | `0x73c538` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x73c53c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000a24, 8), (const, 0xffff, 2)` | Store value to memory address |
| 160 | `0x73c53c` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x73c53c` | **PTRADD** | `(unique, 0x10000270, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 162 | `0x73c53c` | **CAST** | `(unique, 0x10000a24, 8)` | `(unique, 0x10000270, 8)` | Type cast without changing bit representation |
| 163 | `0x73c540` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000a2c, 8), (const, 0xffff, 2)` | Store value to memory address |
| 164 | `0x73c540` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x73c540` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 166 | `0x73c540` | **CAST** | `(unique, 0x10000a2c, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 167 | `0x73c544` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000a34, 8), (const, 0xffff, 2)` | Store value to memory address |
| 168 | `0x73c544` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x73c544` | **PTRADD** | `(unique, 0x10000288, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 170 | `0x73c544` | **CAST** | `(unique, 0x10000a34, 8)` | `(unique, 0x10000288, 8)` | Type cast without changing bit representation |
| 171 | `0x73c548` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000a3c, 8), (const, 0xffff, 2)` | Store value to memory address |
| 172 | `0x73c548` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x73c548` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 174 | `0x73c548` | **CAST** | `(unique, 0x10000a3c, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 175 | `0x73c54c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000a44, 8), (const, 0xffff, 2)` | Store value to memory address |
| 176 | `0x73c54c` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x73c54c` | **PTRADD** | `(unique, 0x100002b0, 8)` | `(register, 0x4000, 8), (const, 0x5, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 178 | `0x73c54c` | **CAST** | `(unique, 0x10000a44, 8)` | `(unique, 0x100002b0, 8)` | Type cast without changing bit representation |
| 179 | `0x73c550` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000a4c, 8), (const, 0xffff, 2)` | Store value to memory address |
| 180 | `0x73c550` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x73c550` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x6, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 182 | `0x73c550` | **CAST** | `(unique, 0x10000a4c, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 183 | `0x73c554` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000a54, 8), (const, 0xffff, 2)` | Store value to memory address |
| 184 | `0x73c554` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x73c554` | **PTRADD** | `(unique, 0x100002d8, 8)` | `(register, 0x4000, 8), (const, 0x7, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 186 | `0x73c554` | **CAST** | `(unique, 0x10000a54, 8)` | `(unique, 0x100002d8, 8)` | Type cast without changing bit representation |
| 187 | `0x73c558` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000a5c, 8), (const, 0xffff, 2)` | Store value to memory address |
| 188 | `0x73c558` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x73c558` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 190 | `0x73c558` | **CAST** | `(unique, 0x10000a5c, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 191 | `0x73c55c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000a64, 8), (register, 0x4000, 8)` | Store value to memory address |
| 192 | `0x73c55c` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x73c55c` | **PTRSUB** | `(unique, 0x100002f8, 8)` | `(register, 0x4000, 8), (const, 0x31, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x73c55c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100002f8, 8), (const, 0x7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 195 | `0x73c55c` | **CAST** | `(unique, 0x10000a64, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 196 | `0x73c560` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000a6c, 8), (const, 0xffff, 2)` | Store value to memory address |
| 197 | `0x73c560` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x73c560` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x73c560` | **CAST** | `(unique, 0x10000a6c, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 200 | `0x73c570` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xa8b688, 4)` | Store value to memory address |
| 201 | `0x73c570` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x73c570` | **PTRSUB** | `(unique, 0x10000318, 8)` | `(register, 0x4000, 8), (const, 0x31, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x73c570` | **PTRADD** | `(unique, 0x10000a74, 8)` | `(unique, 0x10000318, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 204 | `0x73c570` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000a74, 8)` | Type cast without changing bit representation |
| 205 | `0x73c574` | **BRANCH** | `` | `(ram, 0x73c774, 1)` | Unconditional jump to target address |
| 206 | `0x73c578` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0xc8, 4)` | Integer equality comparison (==) |
| 207 | `0x73c57c` | **CBRANCH** | `` | `(ram, 0x73c684, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 208 | `0x73c580` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x191, 4)` | Integer equality comparison (==) |
| 209 | `0x73c584` | **CBRANCH** | `` | `(ram, 0x73c774, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 210 | `0x73c588` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 211 | `0x73c588` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x73c58c` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 213 | `0x73c58c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1e, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x73c58c` | **INT_SEXT** | `(register, 0x40a0, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 215 | `0x73c58c` | **INT_SEXT** | `(register, 0x40a0, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 216 | `0x73c594` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x78, 8)` | Direct function call |
| 217 | `0x73c594` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0x2b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x73c5a0` | **PTRSUB** | `(unique, 0x10000360, 8)` | `(register, 0x40a8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x73c5a0` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000360, 8), (register, 0x40a0, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 220 | `0x73c5a4` | **PTRSUB** | `(unique, 0x10000378, 8)` | `(register, 0x40a8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x73c5a4` | **PTRADD** | `(unique, 0x10000628, 8)` | `(unique, 0x10000378, 8), (register, 0x40a0, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 222 | `0x73c5a4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000628, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x73c5c8` | **CALL** | `` | `(ram, 0x325440, 8), (register, 0x4000, 8), (unique, 0x100008fc, 8), (...` | Direct function call |
| 224 | `0x73c5c8` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x73c5c8` | **PTRSUB** | `(unique, 0x100008fc, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 226 | `0x73c5cc` | **BRANCH** | `` | `(ram, 0x73c774, 1)` | Unconditional jump to target address |
| 227 | `0x73c5d4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x38, 8)` | Direct function call |
| 228 | `0x73c5d4` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0x245, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x73c5d8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 230 | `0x73c5d8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 231 | `0x73c5dc` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 232 | `0x73c5dc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1e, 8)` | Pointer subtraction or struct field offset access |
| 233 | `0x73c5dc` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 234 | `0x73c5dc` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 235 | `0x73c5e0` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 236 | `0x73c5e0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 237 | `0x73c5e4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 238 | `0x73c5e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 239 | `0x73c5f4` | **PTRSUB** | `(unique, 0x100003d0, 8)` | `(register, 0x4040, 8), (const, 0x144, 8)` | Pointer subtraction or struct field offset access |
| 240 | `0x73c5f4` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100003d0, 8), (register, 0x4048, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 241 | `0x73c5f8` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x10000904, 8)` | Direct function call |
| 242 | `0x73c5f8` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0x25f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x73c5f8` | **CAST** | `(unique, 0x10000904, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 244 | `0x73c604` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000090c, 8), (register, 0x40a8, 4)` | Store value to memory address |
| 245 | `0x73c604` | **INT_SEXT** | `(register, 0x40a8, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 246 | `0x73c604` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x73c604` | **PTRSUB** | `(unique, 0x100003e0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 248 | `0x73c604` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003e0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 249 | `0x73c604` | **CAST** | `(unique, 0x1000090c, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 250 | `0x73c608` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 251 | `0x73c608` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 252 | `0x73c60c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 253 | `0x73c60c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x25, 8)` | Pointer subtraction or struct field offset access |
| 254 | `0x73c614` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007c4, 8), (unique, 0x10000914, 8)` | Store value to memory address |
| 255 | `0x73c614` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x73c614` | **PTRSUB** | `(unique, 0x100000e8, 8)` | `(const, 0x0, 8), (const, 0x938f18, 8)` | Pointer subtraction or struct field offset access |
| 257 | `0x73c614` | **PTRSUB** | `(unique, 0x10000400, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 258 | `0x73c614` | **PTRSUB** | `(unique, 0x10000648, 8)` | `(unique, 0x10000400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 259 | `0x73c614` | **PTRSUB** | `(unique, 0x10000764, 8)` | `(unique, 0x10000648, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 260 | `0x73c614` | **PTRSUB** | `(unique, 0x100007c4, 8)` | `(unique, 0x10000764, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 261 | `0x73c614` | **CAST** | `(unique, 0x10000914, 8)` | `(unique, 0x100000e8, 8)` | Type cast without changing bit representation |
| 262 | `0x73c618` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 263 | `0x73c618` | **PTRSUB** | `(unique, 0x10000410, 8)` | `(register, 0x4040, 8), (const, 0x144, 8)` | Pointer subtraction or struct field offset access |
| 264 | `0x73c618` | **PTRADD** | `(unique, 0x10000650, 8)` | `(unique, 0x10000410, 8), (register, 0x4048, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 265 | `0x73c618` | **PTRSUB** | `(unique, 0x10000658, 8)` | `(unique, 0x10000650, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 266 | `0x73c618` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000658, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 267 | `0x73c61c` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0xc0, 1)` | Bitwise AND |
| 268 | `0x73c620` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0xe0, 1)` | Bitwise AND |
| 269 | `0x73c624` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000091c, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 270 | `0x73c624` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x73c624` | **PTRSUB** | `(unique, 0x10000420, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 272 | `0x73c624` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000420, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 273 | `0x73c624` | **CAST** | `(unique, 0x1000091c, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 274 | `0x73c630` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0x10000924, 8)` | Load value from memory address |
| 275 | `0x73c630` | **PTRSUB** | `(unique, 0x10000774, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 276 | `0x73c630` | **CAST** | `(unique, 0x10000924, 8)` | `(unique, 0x10000774, 8)` | Type cast without changing bit representation |
| 277 | `0x73c634` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000092c, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 278 | `0x73c634` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0x283, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x73c634` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 280 | `0x73c634` | **CAST** | `(unique, 0x1000092c, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 281 | `0x73c638` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24300, 1)` | Store value to memory address |
| 282 | `0x73c638` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x73c638` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 284 | `0x73c640` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007cc, 8), (unique, 0x10000934, 8)` | Store value to memory address |
| 285 | `0x73c640` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x73c640` | **PTRSUB** | `(unique, 0x100000f0, 8)` | `(const, 0x0, 8), (const, 0x938f80, 8)` | Pointer subtraction or struct field offset access |
| 287 | `0x73c640` | **PTRSUB** | `(unique, 0x10000440, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 288 | `0x73c640` | **PTRSUB** | `(unique, 0x10000670, 8)` | `(unique, 0x10000440, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 289 | `0x73c640` | **PTRSUB** | `(unique, 0x1000077c, 8)` | `(unique, 0x10000670, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 290 | `0x73c640` | **PTRSUB** | `(unique, 0x100007cc, 8)` | `(unique, 0x1000077c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 291 | `0x73c640` | **CAST** | `(unique, 0x10000934, 8)` | `(unique, 0x100000f0, 8)` | Type cast without changing bit representation |
| 292 | `0x73c644` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4058, 8)` | Store value to memory address |
| 293 | `0x73c644` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0x292, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x73c644` | **PTRSUB** | `(unique, 0x10000448, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 295 | `0x73c644` | **PTRSUB** | `(unique, 0x10000678, 8)` | `(unique, 0x10000448, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 296 | `0x73c644` | **INT_ADD** | `(unique, 0x10000944, 8)` | `(unique, 0x1000093c, 8), (const, 0x4, 8)` | Integer addition |
| 297 | `0x73c644` | **CAST** | `(unique, 0x1000093c, 8)` | `(unique, 0x10000678, 8)` | Type cast without changing bit representation |
| 298 | `0x73c644` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000944, 8)` | Type cast without changing bit representation |
| 299 | `0x73c648` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24300, 1)` | Store value to memory address |
| 300 | `0x73c648` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x73c648` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x25, 8)` | Pointer subtraction or struct field offset access |
| 302 | `0x73c64c` | **BRANCH** | `` | `(ram, 0x73c774, 1)` | Unconditional jump to target address |
| 303 | `0x73c650` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 304 | `0x73c650` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 305 | `0x73c654` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0x3, 2)` | Integer equality comparison (==) |
| 306 | `0x73c658` | **CBRANCH** | `` | `(ram, 0x73c6a8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 307 | `0x73c65c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0x2, 2)` | Integer equality comparison (==) |
| 308 | `0x73c660` | **CBRANCH** | `` | `(ram, 0x73c6a8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 309 | `0x73c664` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 310 | `0x73c664` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 311 | `0x73c668` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0x1, 2)` | Integer equality comparison (==) |
| 312 | `0x73c66c` | **CBRANCH** | `` | `(ram, 0x73c6ac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 313 | `0x73c66c` | **COPY** | `(unique, 0x100008dc, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 314 | `0x73c670` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 315 | `0x73c670` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1a, 8)` | Pointer subtraction or struct field offset access |
| 316 | `0x73c678` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 317 | `0x73c67c` | **CBRANCH** | `` | `(ram, 0x73c680, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 318 | `0x73c67c` | **COPY** | `(register, 0x5100, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 319 | `0x73c67c` | **COPY** | `(unique, 0x100008e4, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 320 | `0x73c67c` | **COPY** | `(unique, 0x100008e8, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 321 | `0x73c688` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x10, 8)` | Direct function call |
| 322 | `0x73c688` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x73c690` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x100008ec, 8)` | Direct function call |
| 324 | `0x73c690` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x73c690` | **CAST** | `(unique, 0x100008ec, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 326 | `0x73c6a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007d4, 8), (unique, 0x100008f4, 8)` | Store value to memory address |
| 327 | `0x73c6a0` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x73c6a0` | **PTRSUB** | `(unique, 0x100000e0, 8)` | `(const, 0x0, 8), (const, 0x932830, 8)` | Pointer subtraction or struct field offset access |
| 329 | `0x73c6a0` | **PTRSUB** | `(unique, 0x10000478, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 330 | `0x73c6a0` | **PTRSUB** | `(unique, 0x10000688, 8)` | `(unique, 0x10000478, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 331 | `0x73c6a0` | **PTRSUB** | `(unique, 0x10000784, 8)` | `(unique, 0x10000688, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 332 | `0x73c6a0` | **PTRSUB** | `(unique, 0x100007d4, 8)` | `(unique, 0x10000784, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 333 | `0x73c6a0` | **CAST** | `(unique, 0x100008f4, 8)` | `(unique, 0x100000e0, 8)` | Type cast without changing bit representation |
| 334 | `0x73c6a4` | **BRANCH** | `` | `(ram, 0x73c774, 1)` | Unconditional jump to target address |
| 335 | `0x73c6a8` | **COPY** | `(register, 0x5100, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 336 | `0x73c6a8` | **COPY** | `(unique, 0x100008e0, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 337 | `0x73c6ac` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(unique, 0x100008dc, 4), (unique, 0x100008e0, 4), (unique, 0x100008e4...` | SSA phi-node: merge values from multiple control-flow paths |
| 338 | `0x73c6b0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x38, 8)` | Direct function call |
| 339 | `0x73c6b0` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x73c6b4` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 341 | `0x73c6b4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 342 | `0x73c6b8` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 343 | `0x73c6b8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1e, 8)` | Pointer subtraction or struct field offset access |
| 344 | `0x73c6b8` | **INT_SEXT** | `(register, 0x40b8, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 345 | `0x73c6b8` | **INT_SEXT** | `(register, 0x40b8, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 346 | `0x73c6b8` | **INT_SEXT** | `(register, 0x40b8, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 347 | `0x73c6b8` | **INT_SEXT** | `(register, 0x40b8, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 348 | `0x73c6b8` | **INT_SEXT** | `(register, 0x40b8, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 349 | `0x73c6bc` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 350 | `0x73c6bc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 351 | `0x73c6c0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 352 | `0x73c6c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 353 | `0x73c6d0` | **CALL** | `` | `(ram, 0x329ba0, 8), (unique, 0x1000094c, 8)` | Direct function call |
| 354 | `0x73c6d0` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x73c6d0` | **CAST** | `(unique, 0x1000094c, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 356 | `0x73c6dc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 357 | `0x73c6dc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 358 | `0x73c6e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000954, 8), (register, 0x40c0, 4)` | Store value to memory address |
| 359 | `0x73c6e4` | **INT_SEXT** | `(register, 0x40c0, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 360 | `0x73c6e4` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x73c6e4` | **PTRSUB** | `(unique, 0x100004d8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 362 | `0x73c6e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004d8, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 363 | `0x73c6e4` | **CAST** | `(unique, 0x10000954, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 364 | `0x73c6ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007dc, 8), (unique, 0x1000095c, 8)` | Store value to memory address |
| 365 | `0x73c6ec` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x73c6ec` | **PTRSUB** | `(unique, 0x100000f8, 8)` | `(const, 0x0, 8), (const, 0x939050, 8)` | Pointer subtraction or struct field offset access |
| 367 | `0x73c6ec` | **PTRSUB** | `(unique, 0x100004e8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 368 | `0x73c6ec` | **PTRSUB** | `(unique, 0x10000698, 8)` | `(unique, 0x100004e8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 369 | `0x73c6ec` | **PTRSUB** | `(unique, 0x1000078c, 8)` | `(unique, 0x10000698, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 370 | `0x73c6ec` | **PTRSUB** | `(unique, 0x100007dc, 8)` | `(unique, 0x1000078c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 371 | `0x73c6ec` | **CAST** | `(unique, 0x1000095c, 8)` | `(unique, 0x100000f8, 8)` | Type cast without changing bit representation |
| 372 | `0x73c6f0` | **INT_AND** | `(unique, 0x24900, 1)` | `(unique, 0x4a100, 1), (const, 0xe4, 1)` | Bitwise AND |
| 373 | `0x73c6f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24900, 1)` | Store value to memory address |
| 374 | `0x73c6f8` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x73c6f8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 376 | `0x73c6fc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000964, 8)` | Load value from memory address |
| 377 | `0x73c6fc` | **PTRSUB** | `(unique, 0x100004f8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 378 | `0x73c6fc` | **PTRSUB** | `(register, 0x4040, 8)` | `(unique, 0x100004f8, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 379 | `0x73c6fc` | **CAST** | `(unique, 0x10000964, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 380 | `0x73c700` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100007e4, 8)` | Load value from memory address |
| 381 | `0x73c700` | **PTRSUB** | `(unique, 0x10000510, 8)` | `(register, 0x40b0, 8), (const, 0x144, 8)` | Pointer subtraction or struct field offset access |
| 382 | `0x73c700` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000510, 8), (register, 0x40b8, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 383 | `0x73c700` | **PTRSUB** | `(unique, 0x10000794, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 384 | `0x73c700` | **PTRSUB** | `(unique, 0x100007e4, 8)` | `(unique, 0x10000794, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 385 | `0x73c704` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point inequality comparison |
| 386 | `0x73c708` | **CBRANCH** | `` | `(ram, 0x73c748, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 387 | `0x73c714` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000096c, 8)` | Load value from memory address |
| 388 | `0x73c714` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 389 | `0x73c714` | **CAST** | `(unique, 0x1000096c, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 390 | `0x73c718` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 391 | `0x73c718` | **PTRSUB** | `(unique, 0x10000538, 8)` | `(register, 0x40b0, 8), (const, 0x144, 8)` | Pointer subtraction or struct field offset access |
| 392 | `0x73c718` | **PTRADD** | `(unique, 0x100006b0, 8)` | `(unique, 0x10000538, 8), (register, 0x40b8, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 393 | `0x73c718` | **PTRSUB** | `(unique, 0x100006b8, 8)` | `(unique, 0x100006b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 394 | `0x73c718` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100006b8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 395 | `0x73c71c` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point inequality comparison |
| 396 | `0x73c720` | **CBRANCH** | `` | `(ram, 0x73c748, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 397 | `0x73c72c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000974, 8)` | Load value from memory address |
| 398 | `0x73c72c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 399 | `0x73c72c` | **CAST** | `(unique, 0x10000974, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 400 | `0x73c730` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 401 | `0x73c730` | **PTRSUB** | `(unique, 0x10000560, 8)` | `(register, 0x40b0, 8), (const, 0x144, 8)` | Pointer subtraction or struct field offset access |
| 402 | `0x73c730` | **PTRADD** | `(unique, 0x100006c8, 8)` | `(unique, 0x10000560, 8), (register, 0x40b8, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 403 | `0x73c730` | **PTRSUB** | `(unique, 0x100006d0, 8)` | `(unique, 0x100006c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 404 | `0x73c730` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100006d0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 405 | `0x73c734` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point inequality comparison |
| 406 | `0x73c738` | **CBRANCH** | `` | `(ram, 0x73c748, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 407 | `0x73c73c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000097c, 8)` | Load value from memory address |
| 408 | `0x73c73c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 409 | `0x73c73c` | **CAST** | `(unique, 0x1000097c, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 410 | `0x73c740` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (register, 0x5100, 4)` | Floating-point inequality comparison |
| 411 | `0x73c744` | **CBRANCH** | `` | `(ram, 0x73c774, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 412 | `0x73c748` | **PTRSUB** | `(unique, 0x10000580, 8)` | `(register, 0x40b0, 8), (const, 0x144, 8)` | Pointer subtraction or struct field offset access |
| 413 | `0x73c748` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000580, 8), (register, 0x40b8, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 414 | `0x73c74c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 415 | `0x73c74c` | **PTRSUB** | `(unique, 0x10000598, 8)` | `(register, 0x40b0, 8), (const, 0x144, 8)` | Pointer subtraction or struct field offset access |
| 416 | `0x73c74c` | **PTRADD** | `(unique, 0x100006e8, 8)` | `(unique, 0x10000598, 8), (register, 0x40b8, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 417 | `0x73c74c` | **PTRSUB** | `(unique, 0x100006f0, 8)` | `(unique, 0x100006e8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 418 | `0x73c74c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100006f0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 419 | `0x73c750` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x24900, 1), (const, 0x4, 1)` | Bitwise OR |
| 420 | `0x73c754` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000984, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 421 | `0x73c754` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x73c754` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 423 | `0x73c754` | **CAST** | `(unique, 0x10000984, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 424 | `0x73c758` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x1000098c, 8)` | Load value from memory address |
| 425 | `0x73c758` | **PTRSUB** | `(unique, 0x100007b4, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 426 | `0x73c758` | **CAST** | `(unique, 0x1000098c, 8)` | `(unique, 0x100007b4, 8)` | Type cast without changing bit representation |
| 427 | `0x73c75c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000994, 8), (register, 0x4050, 8)` | Store value to memory address |
| 428 | `0x73c75c` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x73c75c` | **CAST** | `(unique, 0x10000994, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 430 | `0x73c760` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000099c, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 431 | `0x73c760` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x73c760` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 433 | `0x73c760` | **CAST** | `(unique, 0x1000099c, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 434 | `0x73c764` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100009a4, 8), (register, 0x5100, 4)` | Store value to memory address |
| 435 | `0x73c764` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x73c764` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 437 | `0x73c764` | **CAST** | `(unique, 0x100009a4, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 438 | `0x73c768` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 439 | `0x73c768` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x73c768` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 441 | `0x73c76c` | **BRANCH** | `` | `(ram, 0x73c774, 1)` | Unconditional jump to target address |
| 442 | `0x73c770` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 443 | `0x73c774` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 444 | `0x73c774` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (register, 0x4000, 8), (register, 0x4098, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 445 | `0x73c774` | **MULTIEQUAL** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (ram, 0xa8b688, 4), (ram, 0xa8b688, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 446 | `0x73c790` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000a7c, 8)` | Return from current function |
| 447 | `0x73c790` | **COPY** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4)` | Direct copy/assignment of a value |
| 448 | `0x73c790` | **CAST** | `(unique, 0x10000a7c, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALL | Direct function call |
| CAST | Type cast without changing bit representation |
| INT_AND | Bitwise AND |
| INT_OR | Bitwise OR |
| BRANCH | Unconditional jump to target address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| FLOAT_NOTEQUAL | Floating-point inequality comparison |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 1820 | 1940 | 120 |
| RVar1 | (unique, 0x48f00, 4) | ? | — | 119 | 174 | 55 |
| iTaskType | (register, 0x4008, 4) | ? | — | 47 | 679 | 632 |
| RVar6 | (unique, 0x10000884, 4) | ? | — | 219 | 2074 | 1855 |
| RVar7 | (unique, 0x10000888, 4) | ? | — | 2075 | 2080 | 5 |
| puVar8 | (register, 0x4000, 8) | ? | — | 225 | 230 | 5 |
| puVar8 | (register, 0x4000, 8) | ? | — | 233 | 2032 | 1799 |
| pCVar9 | (register, 0x4040, 8) | ? | — | 583 | 1923 | 1340 |
| pCVar9 | (register, 0x4040, 8) | ? | — | 84 | 1834 | 1750 |
| pCVar9 | (register, 0x40a8, 8) | ? | — | 687 | 1902 | 1215 |
| pCVar9 | (register, 0x40b0, 8) | ? | — | 396 | 1972 | 1576 |
| fVar2 | (unique, 0x48f00, 4) | ? | — | 404 | 564 | 160 |
| bVar3 | (unique, 0x24900, 1) | ? | — | 437 | 1545 | 1108 |
| bVar3 | (unique, 0x4a100, 1) | ? | — | 614 | 1508 | 894 |
| bVar3 | (unique, 0x4a100, 1) | ? | — | 418 | 1541 | 1123 |
| bVar3 | (unique, 0x4a100, 1) | ? | — | 149 | 1486 | 1337 |
| bVar4 | (unique, 0x4a100, 1) | ? | — | 617 | 1514 | 897 |
| sVar5 | (unique, 0x4c100, 2) | ? | — | 585 | 1913 | 1328 |
| sVar5 | (unique, 0x4c100, 2) | ? | — | 398 | 2092 | 1694 |
| fVar13 | (unique, 0x48f00, 4) | ? | — | 591 | 643 | 52 |
| fVar13 | (unique, 0x100008dc, 4) | ? | — | 1525 | 2093 | 568 |
| fVar13 | (unique, 0x100008e0, 4) | ? | — | 1525 | 2094 | 569 |
| fVar13 | (unique, 0x100008e4, 4) | ? | — | 1525 | 2095 | 570 |
| fVar13 | (unique, 0x100008e8, 4) | ? | — | 1525 | 2096 | 571 |
| fVar13 | (register, 0x5100, 4) | ? | — | 566 | 1566 | 1000 |
| puVar10 | (register, 0x4040, 8) | ? | — | 2005 | 2118 | 113 |
| sVar11 | (unique, 0x4bb00, 2) | ? | — | 588 | 1249 | 661 |
| sVar11 | (unique, 0x4bb00, 2) | ? | — | 316 | 351 | 35 |
| sVar11 | (unique, 0x4bb00, 2) | ? | — | 401 | 1253 | 852 |
| sVar11 | (unique, 0x4bb00, 2) | ? | — | 91 | 1572 | 1481 |
| sVar11 | (unique, 0x4bb00, 2) | ? | — | 140 | 1234 | 1094 |
| sVar11 | (unique, 0x4c100, 2) | ? | — | 689 | 1897 | 1208 |
| sVar11 | (unique, 0x74a00, 2) | ? | — | 106 | 1572 | 1466 |
| sVar11 | (register, 0x4048, 2) | ? | — | 1572 | 1829 | 257 |
| uVar12 | (register, 0x4058, 8) | ? | — | 641 | 658 | 17 |
| this_00 | (register, 0x4000, 8) | ? | — | 138 | 2121 | 1983 |
| this_00 | (register, 0x4000, 8) | ? | — | 394 | 2109 | 1715 |
| this_00 | (register, 0x4000, 8) | ? | — | 581 | 2100 | 1519 |
| this_00 | (register, 0x4000, 8) | ? | — | 695 | 1233 | 538 |
| this_00 | (register, 0x4000, 8) | ? | — | 736 | 2097 | 1361 |
| this_00 | (register, 0x4098, 8) | ? | — | 275 | 1233 | 958 |
| this_00 | (register, 0x4098, 8) | ? | — | 45 | 1233 | 1188 |
| this_00 | (register, 0x4098, 8) | ? | — | 314 | 1233 | 919 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexFollowPatrolRoute * | 1 |
| iTaskType | int | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar13 | (register, 0x5100, 4) | 0x73c6ac | FLOAT_NOTEQUAL@0x73c740, STORE@0x73c764 |
| sVar11 | (register, 0x4048, 2) | 0x73c480 | INT_SEXT@0x73c480, INT_SEXT@0x73c480 |
| this_00 | (register, 0x4098, 8) | 0x73c774 | COPY@0x73c774 |

### SSA Def-Use Graph

Nodes: 43 | Edges: 195

## Decompiler AST

Nodes: 925 | Edges: 924

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x73c418 | — |
| block_1 | BlockNode | B1 | 0x73c578 | — |
| block_2 | BlockNode | B2 | 0x73c684 | — |
| block_3 | BlockNode | B3 | 0x73c580 | — |
| block_4 | BlockNode | B4 | 0x73c588 | — |
| block_5 | BlockNode | B5 | 0x73c444 | — |
| block_6 | BlockNode | B6 | 0x73c5d0 | — |
| block_7 | BlockNode | B7 | 0x73c44c | — |
| block_8 | BlockNode | B8 | 0x73c650 | — |
| block_9 | BlockNode | B9 | 0x73c65c | — |
| block_10 | BlockNode | B10 | 0x73c6a8 | — |
| block_11 | BlockNode | B11 | 0x73c664 | — |
| block_12 | BlockNode | B12 | 0x73c670 | — |
| block_13 | BlockNode | B13 | 0x73c67c | — |
| block_14 | BlockNode | B14 | 0x73c6ac | — |
| block_15 | BlockNode | B15 | 0x73c70c | — |
| block_16 | BlockNode | B16 | 0x73c724 | — |
| block_17 | BlockNode | B17 | 0x73c73c | — |
| block_18 | BlockNode | B18 | 0x73c748 | — |
| block_19 | BlockNode | B19 | 0x73c454 | — |
| block_20 | BlockNode | B20 | 0x73c45c | — |
| block_21 | BlockNode | B21 | 0x73c770 | — |
| block_22 | BlockNode | B22 | 0x73c468 | — |
| block_23 | BlockNode | B23 | 0x73c478 | — |
| block_24 | BlockNode | B24 | 0x73c480 | — |
| block_25 | BlockNode | B25 | 0x73c774 | — |
| stmt_0 | StmtNode | assignment | 0x73c43c | 0 |
| expr_1 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x73c440 | 1 |
| expr_3 | ExprNode | (unique, 0x2b00, 1) (register, 0x4008, 4), (const, 0x384, 4) | — | — |
| stmt_4 | StmtNode | branch | 0x73c440 | 2 |
| expr_5 | ExprNode | None (ram, 0x73c578, 1), (unique, 0x2b00, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x73c444 | 3 |
| expr_7 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x384, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x73c448 | 4 |
| expr_9 | ExprNode | None (ram, 0x73c5d0, 1), (register, 0x108, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x73c44c | 5 |
| expr_11 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x387, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x73c450 | 6 |
| expr_13 | ExprNode | None (ram, 0x73c650, 1), (register, 0x108, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x73c454 | 7 |
| expr_15 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x38a, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x73c458 | 8 |
| expr_17 | ExprNode | None (ram, 0x73c774, 1), (register, 0x108, 1) | — | — |
| stmt_18 | StmtNode | load | 0x73c45c | 9 |
| expr_19 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x73c45c | 10 |
| expr_21 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_22 | StmtNode | load | 0x73c460 | 11 |
| expr_23 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000110, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x73c460 | 12 |
| expr_25 | ExprNode | (unique, 0x10000110, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x73c464 | 13 |
| expr_27 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_28 | StmtNode | branch | 0x73c464 | 14 |
| expr_29 | ExprNode | None (ram, 0x73c770, 1), (unique, 0x31500, 1) | — | — |
| stmt_30 | StmtNode | load | 0x73c468 | 15 |
| expr_31 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x73c468 | 16 |
| expr_33 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x1e, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x73c46c | 17 |
| expr_35 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4050, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x73c46c | 18 |
| expr_37 | ExprNode | (register, 0x4050, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_38 | StmtNode | branch | 0x73c474 | 19 |
| expr_39 | ExprNode | None (ram, 0x73c480, 1), (register, 0x108, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x73c478 | 20 |
| expr_41 | ExprNode | (unique, 0x74a00, 2) (unique, 0x4bb00, 2), (const, 0xffff, 2) | — | — |
| stmt_42 | StmtNode | store | 0x73c47c | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | — | — |
| stmt_44 | StmtNode | assignment | 0x73c47c | 22 |
| expr_45 | ExprNode | (ram, 0xa8b688, 4) (ram, 0xa8b688, 4), (const, 0x6e, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x73c47c | 23 |
| expr_47 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x1e, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x73c480 | 24 |
| expr_49 | ExprNode | (register, 0x4048, 2) (unique, 0x4bb00, 2), (unique, 0x74a00, 2) | — | — |
| stmt_50 | StmtNode | assignment | 0x73c480 | 25 |
| expr_51 | ExprNode | (ram, 0xa8b688, 4) (ram, 0xa8b688, 4), (ram, 0xa8b688, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x73c480 | 26 |
| expr_53 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 2) | — | — |
| stmt_54 | StmtNode | assignment | 0x73c480 | 27 |
| expr_55 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 2) | — | — |
| stmt_56 | StmtNode | load | 0x73c48c | 28 |
| expr_57 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x73c48c | 29 |
| expr_59 | ExprNode | (unique, 0x10000150, 8) (register, 0x4040, 8), (const, 0x144, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x73c48c | 30 |
| expr_61 | ExprNode | (unique, 0x100005c8, 8) (unique, 0x10000150, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_62 | StmtNode | assignment | 0x73c48c | 31 |
| expr_63 | ExprNode | (unique, 0x100005d0, 8) (unique, 0x100005c8, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x73c48c | 32 |
| expr_65 | ExprNode | (unique, 0xc000, 8) (unique, 0x100005d0, 8), (const, 0x8, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x73c490 | 33 |
| expr_67 | ExprNode | (unique, 0x10000168, 8) (register, 0x4040, 8), (const, 0x144, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x73c490 | 34 |
| expr_69 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000168, 8), (register, 0x4048, 8), (const, ... | — | — |
| stmt_70 | StmtNode | assignment | 0x73c49c | 35 |
| expr_71 | ExprNode | (unique, 0x10000864, 8) (unique, 0x23700, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x73c49c | 36 |
| expr_73 | ExprNode | (unique, 0x1000086c, 8) (unique, 0x10000864, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x73c49c | 37 |
| expr_75 | ExprNode | (unique, 0x10000874, 8) (unique, 0x23700, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x73c49c | 38 |
| expr_77 | ExprNode | (unique, 0x1000087c, 8) (unique, 0x10000874, 8), (const, 0x4, 8) | — | — |
| stmt_78 | StmtNode | load | 0x73c49c | 39 |
| expr_79 | ExprNode | (unique, 0x10000884, 4) (const, 0x1b1, 4), (unique, 0x1000086c, 8) | — | — |
| stmt_80 | StmtNode | load | 0x73c49c | 40 |
| expr_81 | ExprNode | (unique, 0x10000888, 4) (const, 0x1b1, 4), (unique, 0x1000087c, 8) | — | — |
| stmt_82 | StmtNode | call | 0x73c4a4 | 41 |
| expr_83 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x78, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x73c4a4 | 42 |
| expr_85 | ExprNode | (ram, 0xa8b688, 4) (ram, 0xa8b688, 4), (const, 0x8a, 4) | — | — |
| stmt_86 | StmtNode | load | 0x73c4a8 | 43 |
| expr_87 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x73c4a8 | 44 |
| expr_89 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_90 | StmtNode | call | 0x73c4b0 | 45 |
| expr_91 | ExprNode | None (ram, 0x329ba0, 8), (unique, 0x100009ac, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x73c4b0 | 46 |
| expr_93 | ExprNode | (ram, 0xa8b688, 4) (ram, 0xa8b688, 4), (const, 0x90, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x73c4b0 | 47 |
| expr_95 | ExprNode | (unique, 0x100009ac, 8) (register, 0x4000, 8) | — | — |
| stmt_96 | StmtNode | load | 0x73c4bc | 48 |
| expr_97 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x100009b4, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x73c4bc | 49 |
| expr_99 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x73c4bc | 50 |
| expr_101 | ExprNode | (unique, 0x10000188, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x73c4bc | 51 |
| expr_103 | ExprNode | (unique, 0x100005e8, 8) (unique, 0x10000188, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x73c4bc | 52 |
| expr_105 | ExprNode | (unique, 0x100009b4, 8) (unique, 0x100005e8, 8) | — | — |
| stmt_106 | StmtNode | store | 0x73c4cc | 53 |
| expr_107 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100007bc, 8), (unique, 0x100009bc, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x73c4cc | 54 |
| expr_109 | ExprNode | (ram, 0xa8b688, 4) (ram, 0xa8b688, 4), (const, 0xa1, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x73c4cc | 55 |
| expr_111 | ExprNode | (unique, 0x10000100, 8) (const, 0x0, 8), (const, 0x9392a8, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x73c4cc | 56 |
| expr_113 | ExprNode | (unique, 0x10000190, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x73c4cc | 57 |
| expr_115 | ExprNode | (unique, 0x100005f0, 8) (unique, 0x10000190, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x73c4cc | 58 |
| expr_117 | ExprNode | (unique, 0x10000714, 8) (unique, 0x100005f0, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x73c4cc | 59 |
| expr_119 | ExprNode | (unique, 0x100007bc, 8) (unique, 0x10000714, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x73c4cc | 60 |
| expr_121 | ExprNode | (unique, 0x100009bc, 8) (unique, 0x10000100, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x73c4d4 | 61 |
| expr_123 | ExprNode | (unique, 0x24900, 1) (unique, 0x4a100, 1), (const, 0x96, 1) | — | — |
| stmt_124 | StmtNode | store | 0x73c4e0 | 62 |
| expr_125 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100009c4, 8), (unique, 0x48f00, 4) | — | — |
| stmt_126 | StmtNode | store | 0x73c4e0 | 63 |
| expr_127 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100009cc, 8), (register, 0x40a0, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x73c4e0 | 64 |
| expr_129 | ExprNode | (register, 0x40a0, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_130 | StmtNode | assignment | 0x73c4e0 | 65 |
| expr_131 | ExprNode | (ram, 0xa8b688, 4) (ram, 0xa8b688, 4), (const, 0xae, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x73c4e0 | 66 |
| expr_133 | ExprNode | (ram, 0xa8b688, 4) (ram, 0xa8b688, 4), (const, 0xb0, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x73c4e0 | 67 |
| expr_135 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x73c4e0 | 68 |
| expr_137 | ExprNode | (unique, 0x73e00, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x73c4e0 | 69 |
| expr_139 | ExprNode | (unique, 0x100009c4, 8) (unique, 0xef00, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x73c4e0 | 70 |
| expr_141 | ExprNode | (unique, 0x100009cc, 8) (unique, 0x73e00, 8) | — | — |
| stmt_142 | StmtNode | store | 0x73c4e8 | 71 |
| expr_143 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100009d4, 8), (const, 0x404000003f000000, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x73c4e8 | 72 |
| expr_145 | ExprNode | (ram, 0xa8b688, 4) (ram, 0xa8b688, 4), (const, 0xb4, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x73c4e8 | 73 |
| expr_147 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x73c4e8 | 74 |
| expr_149 | ExprNode | (unique, 0x100009d4, 8) (unique, 0xc200, 8) | — | — |
| stmt_150 | StmtNode | store | 0x73c4f0 | 75 |
| expr_151 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100009dc, 8), (const, 0x40000000, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x73c4f0 | 76 |
| expr_153 | ExprNode | (ram, 0xa8b688, 4) (ram, 0xa8b688, 4), (const, 0xb7, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x73c4f0 | 77 |
| expr_155 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x73c4f0 | 78 |
| expr_157 | ExprNode | (unique, 0x100009dc, 8) (unique, 0xc000, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x73c4fc | 79 |
| expr_159 | ExprNode | (unique, 0x59b00, 1) (unique, 0x24900, 1), (const, 0x8, 1) | — | — |
| stmt_160 | StmtNode | store | 0x73c500 | 80 |
| expr_161 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 4) | — | — |
| stmt_162 | StmtNode | store | 0x73c500 | 81 |
| expr_163 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0xffffffff, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x73c500 | 82 |
| expr_165 | ExprNode | (ram, 0xa8b688, 4) (ram, 0xa8b688, 4), (const, 0xc2, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x73c500 | 83 |
| expr_167 | ExprNode | (ram, 0xa8b688, 4) (ram, 0xa8b688, 4), (const, 0xc4, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x73c500 | 84 |
| expr_169 | ExprNode | (unique, 0x100001c0, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x73c500 | 85 |
| expr_171 | ExprNode | (unique, 0x100009ec, 8) (unique, 0x100009e4, 8), (const, 0x4, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x73c500 | 86 |
| expr_173 | ExprNode | (unique, 0x73e00, 8) (register, 0x4000, 8), (const, 0x50, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x73c500 | 87 |
| expr_175 | ExprNode | (unique, 0x100009e4, 8) (unique, 0x100001c0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x73c500 | 88 |
| expr_177 | ExprNode | (unique, 0xef00, 8) (unique, 0x100009ec, 8) | — | — |
| stmt_178 | StmtNode | store | 0x73c504 | 89 |
| expr_179 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100007f4, 8), (const, 0xff, 1) | — | — |
| stmt_180 | StmtNode | assignment | 0x73c504 | 90 |
| expr_181 | ExprNode | (ram, 0xa8b688, 4) (ram, 0xa8b688, 4), (const, 0xc7, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x73c504 | 91 |
| expr_183 | ExprNode | (unique, 0x100007ec, 8) (register, 0x4000, 8), (const, 0x31, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x73c504 | 92 |
| expr_185 | ExprNode | (unique, 0x100007f4, 8) (unique, 0x100007ec, 8), (const, 0x3, 8), (const, 0x1... | — | — |
| stmt_186 | StmtNode | assignment | 0x73c504 | 93 |
| expr_187 | ExprNode | (unique, 0x100007fc, 8) (register, 0x4000, 8), (const, 0x31, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x73c504 | 94 |
| expr_189 | ExprNode | (unique, 0x10000804, 8) (unique, 0x100007fc, 8), (const, 0x4, 8), (const, 0x1... | — | — |
| stmt_190 | StmtNode | store | 0x73c504 | 95 |
| expr_191 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000804, 8), (const, 0xff, 1) | — | — |
| stmt_192 | StmtNode | store | 0x73c508 | 96 |
| expr_193 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100009f4, 8), (const, 0xffff, 2) | — | — |
| stmt_194 | StmtNode | assignment | 0x73c508 | 97 |
| expr_195 | ExprNode | (ram, 0xa8b688, 4) (ram, 0xa8b688, 4), (const, 0xca, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x73c508 | 98 |
| expr_197 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x73c508 | 99 |
| expr_199 | ExprNode | (unique, 0x100009f4, 8) (unique, 0xbe00, 8) | — | — |
| stmt_200 | StmtNode | store | 0x73c50c | 100 |
| expr_201 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000814, 8), (const, 0x0, 1) | — | — |
| stmt_202 | StmtNode | assignment | 0x73c50c | 101 |
| expr_203 | ExprNode | (ram, 0xa8b688, 4) (ram, 0xa8b688, 4), (const, 0xce, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x73c50c | 102 |
| expr_205 | ExprNode | (unique, 0x1000080c, 8) (register, 0x4000, 8), (const, 0x54, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x73c50c | 103 |
| expr_207 | ExprNode | (unique, 0x10000814, 8) (unique, 0x1000080c, 8), (const, 0x8, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x73c50c | 104 |
| expr_209 | ExprNode | (unique, 0x1000081c, 8) (register, 0x4000, 8), (const, 0x54, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x73c50c | 105 |
| expr_211 | ExprNode | (unique, 0x10000824, 8) (unique, 0x1000081c, 8), (const, 0x9, 8) | — | — |
| stmt_212 | StmtNode | store | 0x73c50c | 106 |
| expr_213 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000824, 8), (const, 0x0, 1) | — | — |
| stmt_214 | StmtNode | store | 0x73c510 | 107 |
| expr_215 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000834, 8), (const, 0x0, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x73c510 | 108 |
| expr_217 | ExprNode | (ram, 0xa8b688, 4) (ram, 0xa8b688, 4), (const, 0xd2, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x73c510 | 109 |
| expr_219 | ExprNode | (unique, 0x1000082c, 8) (register, 0x4000, 8), (const, 0x54, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x73c510 | 110 |
| expr_221 | ExprNode | (unique, 0x10000834, 8) (unique, 0x1000082c, 8), (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x73c510 | 111 |
| expr_223 | ExprNode | (unique, 0x1000083c, 8) (register, 0x4000, 8), (const, 0x54, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x73c510 | 112 |
| expr_225 | ExprNode | (unique, 0x10000844, 8) (unique, 0x1000083c, 8), (const, 0x4, 8) | — | — |
| stmt_226 | StmtNode | store | 0x73c510 | 113 |
| expr_227 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000844, 8), (const, 0x0, 4) | — | — |
| stmt_228 | StmtNode | store | 0x73c514 | 114 |
| expr_229 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100009fc, 8), (unique, 0x59b00, 1) | — | — |
| stmt_230 | StmtNode | assignment | 0x73c514 | 115 |
| expr_231 | ExprNode | (ram, 0xa8b688, 4) (ram, 0xa8b688, 4), (const, 0xd5, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x73c514 | 116 |
| expr_233 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x73c514 | 117 |
| expr_235 | ExprNode | (unique, 0x10000218, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x73c514 | 118 |
| expr_237 | ExprNode | (unique, 0x10000600, 8) (unique, 0x10000218, 8), (const, 0x0, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x73c514 | 119 |
| expr_239 | ExprNode | (unique, 0x100009fc, 8) (unique, 0x10000600, 8) | — | — |
| stmt_240 | StmtNode | store | 0x73c518 | 120 |
| expr_241 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000084c, 8), (const, 0x0, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x73c518 | 121 |
| expr_243 | ExprNode | (ram, 0xa8b688, 4) (ram, 0xa8b688, 4), (const, 0xd9, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x73c518 | 122 |
| expr_245 | ExprNode | (unique, 0x1000084c, 8) (register, 0x4000, 8), (const, 0x6c, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x73c518 | 123 |
| expr_247 | ExprNode | (unique, 0x10000854, 8) (register, 0x4000, 8), (const, 0x70, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x73c518 | 124 |
| expr_249 | ExprNode | (unique, 0x1000085c, 8) (register, 0x4000, 8), (const, 0x72, 8) | — | — |
| stmt_250 | StmtNode | store | 0x73c518 | 125 |
| expr_251 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000854, 8), (const, 0x0, 2) | — | — |
| stmt_252 | StmtNode | store | 0x73c518 | 126 |
| expr_253 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000a04, 8), (const, 0x0, 2) | — | — |
| stmt_254 | StmtNode | assignment | 0x73c518 | 127 |
| expr_255 | ExprNode | (unique, 0x10000a04, 8) (unique, 0x1000085c, 8) | — | — |
| stmt_256 | StmtNode | store | 0x73c51c | 128 |
| expr_257 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000a0c, 8), (unique, 0x10000884, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x73c51c | 129 |
| expr_259 | ExprNode | (ram, 0xa8b688, 4) (ram, 0xa8b688, 4), (const, 0xdb, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x73c51c | 130 |
| expr_261 | ExprNode | (unique, 0x1000088c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x73c51c | 131 |
| expr_263 | ExprNode | (unique, 0x10000894, 8) (unique, 0x1000088c, 8), (const, 0x18, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x73c51c | 132 |
| expr_265 | ExprNode | (unique, 0x1000089c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x73c51c | 133 |
| expr_267 | ExprNode | (unique, 0x100008a4, 8) (unique, 0x1000089c, 8), (const, 0x1c, 8) | — | — |
| stmt_268 | StmtNode | store | 0x73c51c | 134 |
| expr_269 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000a14, 8), (unique, 0x10000888, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x73c51c | 135 |
| expr_271 | ExprNode | (unique, 0x10000a0c, 8) (unique, 0x10000894, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x73c51c | 136 |
| expr_273 | ExprNode | (unique, 0x10000a14, 8) (unique, 0x100008a4, 8) | — | — |
| stmt_274 | StmtNode | store | 0x73c520 | 137 |
| expr_275 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100008bc, 8), (const, 0x0, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x73c520 | 138 |
| expr_277 | ExprNode | (ram, 0xa8b688, 4) (ram, 0xa8b688, 4), (const, 0xdf, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x73c520 | 139 |
| expr_279 | ExprNode | (unique, 0x100008ac, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x73c520 | 140 |
| expr_281 | ExprNode | (unique, 0x100008b4, 8) (unique, 0x100008ac, 8), (const, 0x0, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x73c520 | 141 |
| expr_283 | ExprNode | (unique, 0x100008bc, 8) (unique, 0x100008b4, 8), (const, 0x4, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x73c520 | 142 |
| expr_285 | ExprNode | (unique, 0x100008c4, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x73c520 | 143 |
| expr_287 | ExprNode | (unique, 0x100008cc, 8) (unique, 0x100008c4, 8), (const, 0x0, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x73c520 | 144 |
| expr_289 | ExprNode | (unique, 0x100008d4, 8) (unique, 0x100008cc, 8), (const, 0x8, 8) | — | — |
| stmt_290 | StmtNode | store | 0x73c520 | 145 |
| expr_291 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100008d4, 8), (const, 0x0, 4) | — | — |
| stmt_292 | StmtNode | call | 0x73c524 | 146 |
| expr_293 | ExprNode | (register, 0x4000, 8) (ram, 0x325760, 8), (const, 0x64, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x73c524 | 147 |
| expr_295 | ExprNode | (ram, 0xa8b688, 4) (ram, 0xa8b688, 4), (const, 0xe1, 4) | — | — |
| stmt_296 | StmtNode | store | 0x73c528 | 148 |
| expr_297 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x73c528 | 149 |
| expr_299 | ExprNode | (ram, 0xa8b688, 4) (ram, 0xa8b688, 4), (const, 0xe4, 4) | — | — |
| stmt_300 | StmtNode | store | 0x73c52c | 150 |
| expr_301 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000a1c, 8), (register, 0x4000, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x73c52c | 151 |
| expr_303 | ExprNode | (ram, 0xa8b688, 4) (ram, 0xa8b688, 4), (const, 0xe6, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x73c52c | 152 |
| expr_305 | ExprNode | (unique, 0x10000258, 8) (register, 0x4000, 8), (const, 0x31, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x73c52c | 153 |
| expr_307 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000258, 8), (const, 0xf, 8), (const, 0x1, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x73c52c | 154 |
| expr_309 | ExprNode | (unique, 0x10000a1c, 8) (unique, 0xc200, 8) | — | — |
| stmt_310 | StmtNode | call | 0x73c534 | 155 |
| expr_311 | ExprNode | (register, 0x4000, 8) (ram, 0x31f290, 8), (const, 0x24, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x73c534 | 156 |
| expr_313 | ExprNode | (ram, 0xa8b688, 4) (ram, 0xa8b688, 4), (const, 0xe9, 4) | — | — |
| stmt_314 | StmtNode | store | 0x73c538 | 157 |
| expr_315 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x73c538 | 158 |
| expr_317 | ExprNode | (ram, 0xa8b688, 4) (ram, 0xa8b688, 4), (const, 0xec, 4) | — | — |
| stmt_318 | StmtNode | store | 0x73c53c | 159 |
| expr_319 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000a24, 8), (const, 0xffff, 2) | — | — |
| stmt_320 | StmtNode | assignment | 0x73c53c | 160 |
| expr_321 | ExprNode | (ram, 0xa8b688, 4) (ram, 0xa8b688, 4), (const, 0xef, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x73c53c | 161 |
| expr_323 | ExprNode | (unique, 0x10000270, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x73c53c | 162 |
| expr_325 | ExprNode | (unique, 0x10000a24, 8) (unique, 0x10000270, 8) | — | — |
| stmt_326 | StmtNode | store | 0x73c540 | 163 |
| expr_327 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000a2c, 8), (const, 0xffff, 2) | — | — |
| stmt_328 | StmtNode | assignment | 0x73c540 | 164 |
| expr_329 | ExprNode | (ram, 0xa8b688, 4) (ram, 0xa8b688, 4), (const, 0xf2, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x73c540 | 165 |
| expr_331 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x73c540 | 166 |
| expr_333 | ExprNode | (unique, 0x10000a2c, 8) (unique, 0xbe00, 8) | — | — |
| stmt_334 | StmtNode | store | 0x73c544 | 167 |
| expr_335 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000a34, 8), (const, 0xffff, 2) | — | — |
| stmt_336 | StmtNode | assignment | 0x73c544 | 168 |
| expr_337 | ExprNode | (ram, 0xa8b688, 4) (ram, 0xa8b688, 4), (const, 0xf5, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x73c544 | 169 |
| expr_339 | ExprNode | (unique, 0x10000288, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x73c544 | 170 |
| expr_341 | ExprNode | (unique, 0x10000a34, 8) (unique, 0x10000288, 8) | — | — |
| stmt_342 | StmtNode | store | 0x73c548 | 171 |
| expr_343 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000a3c, 8), (const, 0xffff, 2) | — | — |
| stmt_344 | StmtNode | assignment | 0x73c548 | 172 |
| expr_345 | ExprNode | (ram, 0xa8b688, 4) (ram, 0xa8b688, 4), (const, 0xf8, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x73c548 | 173 |
| expr_347 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x4, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x73c548 | 174 |
| expr_349 | ExprNode | (unique, 0x10000a3c, 8) (unique, 0xbe00, 8) | — | — |
| stmt_350 | StmtNode | store | 0x73c54c | 175 |
| expr_351 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000a44, 8), (const, 0xffff, 2) | — | — |
| stmt_352 | StmtNode | assignment | 0x73c54c | 176 |
| expr_353 | ExprNode | (ram, 0xa8b688, 4) (ram, 0xa8b688, 4), (const, 0xfb, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x73c54c | 177 |
| expr_355 | ExprNode | (unique, 0x100002b0, 8) (register, 0x4000, 8), (const, 0x5, 8), (const, 0x4, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x73c54c | 178 |
| expr_357 | ExprNode | (unique, 0x10000a44, 8) (unique, 0x100002b0, 8) | — | — |
| stmt_358 | StmtNode | store | 0x73c550 | 179 |
| expr_359 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000a4c, 8), (const, 0xffff, 2) | — | — |
| stmt_360 | StmtNode | assignment | 0x73c550 | 180 |
| expr_361 | ExprNode | (ram, 0xa8b688, 4) (ram, 0xa8b688, 4), (const, 0xfe, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x73c550 | 181 |
| expr_363 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x6, 8), (const, 0x4, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x73c550 | 182 |
| expr_365 | ExprNode | (unique, 0x10000a4c, 8) (unique, 0xbe00, 8) | — | — |
| stmt_366 | StmtNode | store | 0x73c554 | 183 |
| expr_367 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000a54, 8), (const, 0xffff, 2) | — | — |
| stmt_368 | StmtNode | assignment | 0x73c554 | 184 |
| expr_369 | ExprNode | (ram, 0xa8b688, 4) (ram, 0xa8b688, 4), (const, 0x101, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x73c554 | 185 |
| expr_371 | ExprNode | (unique, 0x100002d8, 8) (register, 0x4000, 8), (const, 0x7, 8), (const, 0x4, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x73c554 | 186 |
| expr_373 | ExprNode | (unique, 0x10000a54, 8) (unique, 0x100002d8, 8) | — | — |
| stmt_374 | StmtNode | store | 0x73c558 | 187 |
| expr_375 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000a5c, 8), (const, 0xffff, 2) | — | — |
| stmt_376 | StmtNode | assignment | 0x73c558 | 188 |
| expr_377 | ExprNode | (ram, 0xa8b688, 4) (ram, 0xa8b688, 4), (const, 0x104, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x73c558 | 189 |
| expr_379 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x8, 8), (const, 0x4, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x73c558 | 190 |
| expr_381 | ExprNode | (unique, 0x10000a5c, 8) (unique, 0xbe00, 8) | — | — |
| stmt_382 | StmtNode | store | 0x73c55c | 191 |
| expr_383 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000a64, 8), (register, 0x4000, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x73c55c | 192 |
| expr_385 | ExprNode | (ram, 0xa8b688, 4) (ram, 0xa8b688, 4), (const, 0x106, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x73c55c | 193 |
| expr_387 | ExprNode | (unique, 0x100002f8, 8) (register, 0x4000, 8), (const, 0x31, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x73c55c | 194 |
| expr_389 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002f8, 8), (const, 0x7, 8), (const, 0x1, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x73c55c | 195 |
| expr_391 | ExprNode | (unique, 0x10000a64, 8) (unique, 0xc200, 8) | — | — |
| stmt_392 | StmtNode | store | 0x73c560 | 196 |
| expr_393 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000a6c, 8), (const, 0xffff, 2) | — | — |
| stmt_394 | StmtNode | assignment | 0x73c560 | 197 |
| expr_395 | ExprNode | (ram, 0xa8b688, 4) (ram, 0xa8b688, 4), (const, 0x109, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x73c560 | 198 |
| expr_397 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x73c560 | 199 |
| expr_399 | ExprNode | (unique, 0x10000a6c, 8) (unique, 0xbe00, 8) | — | — |
| stmt_400 | StmtNode | store | 0x73c570 | 200 |
| expr_401 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xa8b688, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x73c570 | 201 |
| expr_403 | ExprNode | (ram, 0xa8b688, 4) (ram, 0xa8b688, 4), (const, 0x111, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x73c570 | 202 |
| expr_405 | ExprNode | (unique, 0x10000318, 8) (register, 0x4000, 8), (const, 0x31, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x73c570 | 203 |
| expr_407 | ExprNode | (unique, 0x10000a74, 8) (unique, 0x10000318, 8), (const, 0x3, 8), (const, 0x1... | — | — |
| stmt_408 | StmtNode | assignment | 0x73c570 | 204 |
| expr_409 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000a74, 8) | — | — |
| stmt_410 | StmtNode | branch | 0x73c574 | 205 |
| expr_411 | ExprNode | None (ram, 0x73c774, 1) | — | — |
| stmt_412 | StmtNode | assignment | 0x73c578 | 206 |
| expr_413 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0xc8, 4) | — | — |
| stmt_414 | StmtNode | branch | 0x73c57c | 207 |
| expr_415 | ExprNode | None (ram, 0x73c684, 1), (register, 0x108, 1) | — | — |
| stmt_416 | StmtNode | assignment | 0x73c580 | 208 |
| expr_417 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x191, 4) | — | — |
| stmt_418 | StmtNode | branch | 0x73c584 | 209 |
| expr_419 | ExprNode | None (ram, 0x73c774, 1), (register, 0x108, 1) | — | — |
| stmt_420 | StmtNode | load | 0x73c588 | 210 |
| expr_421 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x73c588 | 211 |
| expr_423 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_424 | StmtNode | load | 0x73c58c | 212 |
| expr_425 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x73c58c | 213 |
| expr_427 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x1e, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x73c58c | 214 |
| expr_429 | ExprNode | (register, 0x40a0, 8) (unique, 0x4c100, 2) | — | — |
| stmt_430 | StmtNode | assignment | 0x73c58c | 215 |
| expr_431 | ExprNode | (register, 0x40a0, 8) (unique, 0x4c100, 2) | — | — |
| stmt_432 | StmtNode | call | 0x73c594 | 216 |
| expr_433 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x78, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x73c594 | 217 |
| expr_435 | ExprNode | (ram, 0xa8b688, 4) (ram, 0xa8b688, 4), (const, 0x2b7, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x73c5a0 | 218 |
| expr_437 | ExprNode | (unique, 0x10000360, 8) (register, 0x40a8, 8), (const, 0x4, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x73c5a0 | 219 |
| expr_439 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000360, 8), (register, 0x40a0, 8), (const, ... | — | — |
| stmt_440 | StmtNode | assignment | 0x73c5a4 | 220 |
| expr_441 | ExprNode | (unique, 0x10000378, 8) (register, 0x40a8, 8), (const, 0x4, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x73c5a4 | 221 |
| expr_443 | ExprNode | (unique, 0x10000628, 8) (unique, 0x10000378, 8), (register, 0x40a0, 8), (cons... | — | — |
| stmt_444 | StmtNode | assignment | 0x73c5a4 | 222 |
| expr_445 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000628, 8), (const, 0x18, 8) | — | — |
| stmt_446 | StmtNode | call | 0x73c5c8 | 223 |
| expr_447 | ExprNode | None (ram, 0x325440, 8), (register, 0x4000, 8), (unique, 0x100008fc, 8), (uni... | — | — |
| stmt_448 | StmtNode | assignment | 0x73c5c8 | 224 |
| expr_449 | ExprNode | (ram, 0xa8b688, 4) (ram, 0xa8b688, 4), (const, 0x2dc, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x73c5c8 | 225 |
| expr_451 | ExprNode | (unique, 0x100008fc, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_452 | StmtNode | branch | 0x73c5cc | 226 |
| expr_453 | ExprNode | None (ram, 0x73c774, 1) | — | — |
| stmt_454 | StmtNode | call | 0x73c5d4 | 227 |
| expr_455 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x38, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x73c5d4 | 228 |
| expr_457 | ExprNode | (ram, 0xa8b688, 4) (ram, 0xa8b688, 4), (const, 0x245, 4) | — | — |
| stmt_458 | StmtNode | load | 0x73c5d8 | 229 |
| expr_459 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_460 | StmtNode | assignment | 0x73c5d8 | 230 |
| expr_461 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_462 | StmtNode | load | 0x73c5dc | 231 |
| expr_463 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_464 | StmtNode | assignment | 0x73c5dc | 232 |
| expr_465 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x1e, 8) | — | — |
| stmt_466 | StmtNode | assignment | 0x73c5dc | 233 |
| expr_467 | ExprNode | (register, 0x4048, 8) (unique, 0x4c100, 2) | — | — |
| stmt_468 | StmtNode | assignment | 0x73c5dc | 234 |
| expr_469 | ExprNode | (register, 0x4048, 8) (unique, 0x4c100, 2) | — | — |
| stmt_470 | StmtNode | load | 0x73c5e0 | 235 |
| expr_471 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_472 | StmtNode | assignment | 0x73c5e0 | 236 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x73c43c | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 1 | 0x73c440 | (unique, 0x2b00, 1) = int_sless((register, 0x4008, 4), (const, 0x384, 4)) | (unique, 0x2b00, 1) | (register, 0x4008, 4), (const, 0x384, 4) | inferred |
| 2 | 0x73c440 | if ((unique, 0x2b00, 1)) goto (ram, 0x73c578, 1) |  | (ram, 0x73c578, 1), (unique, 0x2b00, 1) | inferred |
| 3 | 0x73c444 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x384, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x384, 4) | inferred |
| 4 | 0x73c448 | if ((register, 0x108, 1)) goto (ram, 0x73c5d0, 1) |  | (ram, 0x73c5d0, 1), (register, 0x108, 1) | inferred |
| 5 | 0x73c44c | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x387, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x387, 4) | inferred |
| 6 | 0x73c450 | if ((register, 0x108, 1)) goto (ram, 0x73c650, 1) |  | (ram, 0x73c650, 1), (register, 0x108, 1) | inferred |
| 7 | 0x73c454 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x38a, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x38a, 4) | inferred |
| 8 | 0x73c458 | if ((register, 0x108, 1)) goto (ram, 0x73c774, 1) |  | (ram, 0x73c774, 1), (register, 0x108, 1) | inferred |
| 9 | 0x73c45c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 10 | 0x73c45c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 11 | 0x73c460 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000110, 8) | exact |
| 12 | 0x73c460 | (unique, 0x10000110, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000110, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 13 | 0x73c464 | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 14 | 0x73c464 | if ((unique, 0x31500, 1)) goto (ram, 0x73c770, 1) |  | (ram, 0x73c770, 1), (unique, 0x31500, 1) | inferred |
| 15 | 0x73c468 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 16 | 0x73c468 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1e, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x1e, 8) | inferred |
| 17 | 0x73c46c | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4050, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4050, 4) | inferred |
| 18 | 0x73c46c | (register, 0x4050, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4050, 4) | (unique, 0x4bb00, 2) | inferred |
| 19 | 0x73c474 | if ((register, 0x108, 1)) goto (ram, 0x73c480, 1) |  | (ram, 0x73c480, 1), (register, 0x108, 1) | inferred |
| 20 | 0x73c478 | (unique, 0x74a00, 2) = (unique, 0x4bb00, 2) + (const, 0xffff, 2) | (unique, 0x74a00, 2) | (unique, 0x4bb00, 2), (const, 0xffff, 2) | exact |
| 21 | 0x73c47c | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 22 | 0x73c47c | (ram, 0xa8b688, 4) = indirect((ram, 0xa8b688, 4), (const, 0x6e, 4)) | (ram, 0xa8b688, 4) | (ram, 0xa8b688, 4), (const, 0x6e, 4) | inferred |
| 23 | 0x73c47c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1e, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x1e, 8) | inferred |
| 24 | 0x73c480 | (register, 0x4048, 2) = phi((unique, 0x4bb00, 2), (unique, 0x74a00, 2)) | (register, 0x4048, 2) | (unique, 0x4bb00, 2), (unique, 0x74a00, 2) | inferred |
| 25 | 0x73c480 | (ram, 0xa8b688, 4) = phi((ram, 0xa8b688, 4), (ram, 0xa8b688, 4)) | (ram, 0xa8b688, 4) | (ram, 0xa8b688, 4), (ram, 0xa8b688, 4) | inferred |
| 26 | 0x73c480 | (register, 0x4048, 8) = int_sext((register, 0x4048, 2)) | (register, 0x4048, 8) | (register, 0x4048, 2) | inferred |
| 27 | 0x73c480 | (register, 0x4048, 8) = int_sext((register, 0x4048, 2)) | (register, 0x4048, 8) | (register, 0x4048, 2) | inferred |
| 28 | 0x73c48c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 29 | 0x73c48c | (unique, 0x10000150, 8) = ptrsub((register, 0x4040, 8), (const, 0x144, 8)) | (unique, 0x10000150, 8) | (register, 0x4040, 8), (const, 0x144, 8) | inferred |
| 30 | 0x73c48c | (unique, 0x100005c8, 8) = ptradd((unique, 0x10000150, 8), (register, 0x4048, 8), (const, 0xc, 8)) | (unique, 0x100005c8, 8) | (unique, 0x10000150, 8), (register, 0x4048, 8), (const, 0xc, 8) | inferred |
| 31 | 0x73c48c | (unique, 0x100005d0, 8) = ptrsub((unique, 0x100005c8, 8), (const, 0x0, 8)) | (unique, 0x100005d0, 8) | (unique, 0x100005c8, 8), (const, 0x0, 8) | inferred |
| 32 | 0x73c48c | (unique, 0xc000, 8) = ptrsub((unique, 0x100005d0, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100005d0, 8), (const, 0x8, 8) | inferred |
| 33 | 0x73c490 | (unique, 0x10000168, 8) = ptrsub((register, 0x4040, 8), (const, 0x144, 8)) | (unique, 0x10000168, 8) | (register, 0x4040, 8), (const, 0x144, 8) | inferred |
| 34 | 0x73c490 | (unique, 0x23700, 8) = ptradd((unique, 0x10000168, 8), (register, 0x4048, 8), (const, 0xc, 8)) | (unique, 0x23700, 8) | (unique, 0x10000168, 8), (register, 0x4048, 8), (const, 0xc, 8) | inferred |
| 35 | 0x73c49c | (unique, 0x10000864, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 8)) | (unique, 0x10000864, 8) | (unique, 0x23700, 8), (const, 0x0, 8) | inferred |
| 36 | 0x73c49c | (unique, 0x1000086c, 8) = ptrsub((unique, 0x10000864, 8), (const, 0x0, 8)) | (unique, 0x1000086c, 8) | (unique, 0x10000864, 8), (const, 0x0, 8) | inferred |
| 37 | 0x73c49c | (unique, 0x10000874, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 8)) | (unique, 0x10000874, 8) | (unique, 0x23700, 8), (const, 0x0, 8) | inferred |
| 38 | 0x73c49c | (unique, 0x1000087c, 8) = ptrsub((unique, 0x10000874, 8), (const, 0x4, 8)) | (unique, 0x1000087c, 8) | (unique, 0x10000874, 8), (const, 0x4, 8) | inferred |
| 39 | 0x73c49c | (unique, 0x10000884, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000884, 4) | (const, 0x1b1, 4), (unique, 0x1000086c, 8) | exact |
| 40 | 0x73c49c | (unique, 0x10000888, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000888, 4) | (const, 0x1b1, 4), (unique, 0x1000087c, 8) | exact |
| 41 | 0x73c4a4 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x78, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x78, 8) | inferred |
| 42 | 0x73c4a4 | (ram, 0xa8b688, 4) = indirect((ram, 0xa8b688, 4), (const, 0x8a, 4)) | (ram, 0xa8b688, 4) | (ram, 0xa8b688, 4), (const, 0x8a, 4) | inferred |
| 43 | 0x73c4a8 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 44 | 0x73c4a8 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 45 | 0x73c4b0 | (ram, 0x329ba0, 8)((unique, 0x100009ac, 8)) |  | (ram, 0x329ba0, 8), (unique, 0x100009ac, 8) | inferred |
| 46 | 0x73c4b0 | (ram, 0xa8b688, 4) = indirect((ram, 0xa8b688, 4), (const, 0x90, 4)) | (ram, 0xa8b688, 4) | (ram, 0xa8b688, 4), (const, 0x90, 4) | inferred |
| 47 | 0x73c4b0 | (unique, 0x100009ac, 8) = cast((register, 0x4000, 8)) | (unique, 0x100009ac, 8) | (register, 0x4000, 8) | inferred |
| 48 | 0x73c4bc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x100009b4, 8) | exact |
| 49 | 0x73c4bc | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 50 | 0x73c4bc | (unique, 0x10000188, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x10000188, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 51 | 0x73c4bc | (unique, 0x100005e8, 8) = ptrsub((unique, 0x10000188, 8), (const, 0x0, 8)) | (unique, 0x100005e8, 8) | (unique, 0x10000188, 8), (const, 0x0, 8) | inferred |
| 52 | 0x73c4bc | (unique, 0x100009b4, 8) = cast((unique, 0x100005e8, 8)) | (unique, 0x100009b4, 8) | (unique, 0x100005e8, 8) | inferred |
| 53 | 0x73c4cc | *((unique, 0x100007bc, 8)) = (unique, 0x100009bc, 8) |  | (const, 0x1b1, 4), (unique, 0x100007bc, 8), (unique, 0x100009bc, 8) | exact |
| 54 | 0x73c4cc | (ram, 0xa8b688, 4) = indirect((ram, 0xa8b688, 4), (const, 0xa1, 4)) | (ram, 0xa8b688, 4) | (ram, 0xa8b688, 4), (const, 0xa1, 4) | inferred |
| 55 | 0x73c4cc | (unique, 0x10000100, 8) = ptrsub((const, 0x0, 8), (const, 0x9392a8, 8)) | (unique, 0x10000100, 8) | (const, 0x0, 8), (const, 0x9392a8, 8) | inferred |
| 56 | 0x73c4cc | (unique, 0x10000190, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000190, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 57 | 0x73c4cc | (unique, 0x100005f0, 8) = ptrsub((unique, 0x10000190, 8), (const, 0x0, 8)) | (unique, 0x100005f0, 8) | (unique, 0x10000190, 8), (const, 0x0, 8) | inferred |
| 58 | 0x73c4cc | (unique, 0x10000714, 8) = ptrsub((unique, 0x100005f0, 8), (const, 0x0, 8)) | (unique, 0x10000714, 8) | (unique, 0x100005f0, 8), (const, 0x0, 8) | inferred |
| 59 | 0x73c4cc | (unique, 0x100007bc, 8) = ptrsub((unique, 0x10000714, 8), (const, 0x0, 8)) | (unique, 0x100007bc, 8) | (unique, 0x10000714, 8), (const, 0x0, 8) | inferred |
| 60 | 0x73c4cc | (unique, 0x100009bc, 8) = cast((unique, 0x10000100, 8)) | (unique, 0x100009bc, 8) | (unique, 0x10000100, 8) | inferred |
| 61 | 0x73c4d4 | (unique, 0x24900, 1) = int_and((unique, 0x4a100, 1), (const, 0x96, 1)) | (unique, 0x24900, 1) | (unique, 0x4a100, 1), (const, 0x96, 1) | inferred |
| 62 | 0x73c4e0 | *((unique, 0x100009c4, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x100009c4, 8), (unique, 0x48f00, 4) | exact |
| 63 | 0x73c4e0 | *((unique, 0x100009cc, 8)) = (register, 0x40a0, 4) |  | (const, 0x1b1, 4), (unique, 0x100009cc, 8), (register, 0x40a0, 4) | exact |
| 64 | 0x73c4e0 | (register, 0x40a0, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x40a0, 4) | (unique, 0x4bb00, 2) | inferred |
| 65 | 0x73c4e0 | (ram, 0xa8b688, 4) = indirect((ram, 0xa8b688, 4), (const, 0xae, 4)) | (ram, 0xa8b688, 4) | (ram, 0xa8b688, 4), (const, 0xae, 4) | inferred |
| 66 | 0x73c4e0 | (ram, 0xa8b688, 4) = indirect((ram, 0xa8b688, 4), (const, 0xb0, 4)) | (ram, 0xa8b688, 4) | (ram, 0xa8b688, 4), (const, 0xb0, 4) | inferred |
| 67 | 0x73c4e0 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 68 | 0x73c4e0 | (unique, 0x73e00, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0x73e00, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 69 | 0x73c4e0 | (unique, 0x100009c4, 8) = cast((unique, 0xef00, 8)) | (unique, 0x100009c4, 8) | (unique, 0xef00, 8) | inferred |
| 70 | 0x73c4e0 | (unique, 0x100009cc, 8) = cast((unique, 0x73e00, 8)) | (unique, 0x100009cc, 8) | (unique, 0x73e00, 8) | inferred |
| 71 | 0x73c4e8 | *((unique, 0x100009d4, 8)) = (const, 0x404000003f000000, 8) |  | (const, 0x1b1, 4), (unique, 0x100009d4, 8), (const, 0x404000003f000... | exact |
| 72 | 0x73c4e8 | (ram, 0xa8b688, 4) = indirect((ram, 0xa8b688, 4), (const, 0xb4, 4)) | (ram, 0xa8b688, 4) | (ram, 0xa8b688, 4), (const, 0xb4, 4) | inferred |
| 73 | 0x73c4e8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 74 | 0x73c4e8 | (unique, 0x100009d4, 8) = cast((unique, 0xc200, 8)) | (unique, 0x100009d4, 8) | (unique, 0xc200, 8) | inferred |
| 75 | 0x73c4f0 | *((unique, 0x100009dc, 8)) = (const, 0x40000000, 4) |  | (const, 0x1b1, 4), (unique, 0x100009dc, 8), (const, 0x40000000, 4) | exact |
| 76 | 0x73c4f0 | (ram, 0xa8b688, 4) = indirect((ram, 0xa8b688, 4), (const, 0xb7, 4)) | (ram, 0xa8b688, 4) | (ram, 0xa8b688, 4), (const, 0xb7, 4) | inferred |
| 77 | 0x73c4f0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 78 | 0x73c4f0 | (unique, 0x100009dc, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100009dc, 8) | (unique, 0xc000, 8) | inferred |
| 79 | 0x73c4fc | (unique, 0x59b00, 1) = int_or((unique, 0x24900, 1), (const, 0x8, 1)) | (unique, 0x59b00, 1) | (unique, 0x24900, 1), (const, 0x8, 1) | inferred |
| 80 | 0x73c500 | *((unique, 0xef00, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 4) | exact |
| 81 | 0x73c500 | *((unique, 0x73e00, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0xffffffff, 4) | exact |
| 82 | 0x73c500 | (ram, 0xa8b688, 4) = indirect((ram, 0xa8b688, 4), (const, 0xc2, 4)) | (ram, 0xa8b688, 4) | (ram, 0xa8b688, 4), (const, 0xc2, 4) | inferred |
| 83 | 0x73c500 | (ram, 0xa8b688, 4) = indirect((ram, 0xa8b688, 4), (const, 0xc4, 4)) | (ram, 0xa8b688, 4) | (ram, 0xa8b688, 4), (const, 0xc4, 4) | inferred |
| 84 | 0x73c500 | (unique, 0x100001c0, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0x100001c0, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 85 | 0x73c500 | (unique, 0x100009ec, 8) = (unique, 0x100009e4, 8) + (const, 0x4, 8) | (unique, 0x100009ec, 8) | (unique, 0x100009e4, 8), (const, 0x4, 8) | exact |
| 86 | 0x73c500 | (unique, 0x73e00, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0x73e00, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 87 | 0x73c500 | (unique, 0x100009e4, 8) = cast((unique, 0x100001c0, 8)) | (unique, 0x100009e4, 8) | (unique, 0x100001c0, 8) | inferred |
| 88 | 0x73c500 | (unique, 0xef00, 8) = cast((unique, 0x100009ec, 8)) | (unique, 0xef00, 8) | (unique, 0x100009ec, 8) | inferred |
| 89 | 0x73c504 | *((unique, 0x100007f4, 8)) = (const, 0xff, 1) |  | (const, 0x1b1, 4), (unique, 0x100007f4, 8), (const, 0xff, 1) | exact |
| 90 | 0x73c504 | (ram, 0xa8b688, 4) = indirect((ram, 0xa8b688, 4), (const, 0xc7, 4)) | (ram, 0xa8b688, 4) | (ram, 0xa8b688, 4), (const, 0xc7, 4) | inferred |
| 91 | 0x73c504 | (unique, 0x100007ec, 8) = ptrsub((register, 0x4000, 8), (const, 0x31, 8)) | (unique, 0x100007ec, 8) | (register, 0x4000, 8), (const, 0x31, 8) | inferred |
| 92 | 0x73c504 | (unique, 0x100007f4, 8) = ptradd((unique, 0x100007ec, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0x100007f4, 8) | (unique, 0x100007ec, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 93 | 0x73c504 | (unique, 0x100007fc, 8) = ptrsub((register, 0x4000, 8), (const, 0x31, 8)) | (unique, 0x100007fc, 8) | (register, 0x4000, 8), (const, 0x31, 8) | inferred |
| 94 | 0x73c504 | (unique, 0x10000804, 8) = ptradd((unique, 0x100007fc, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x10000804, 8) | (unique, 0x100007fc, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 95 | 0x73c504 | *((unique, 0x10000804, 8)) = (const, 0xff, 1) |  | (const, 0x1b1, 4), (unique, 0x10000804, 8), (const, 0xff, 1) | exact |
| 96 | 0x73c508 | *((unique, 0x100009f4, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x100009f4, 8), (const, 0xffff, 2) | exact |
| 97 | 0x73c508 | (ram, 0xa8b688, 4) = indirect((ram, 0xa8b688, 4), (const, 0xca, 4)) | (ram, 0xa8b688, 4) | (ram, 0xa8b688, 4), (const, 0xca, 4) | inferred |
| 98 | 0x73c508 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 99 | 0x73c508 | (unique, 0x100009f4, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x100009f4, 8) | (unique, 0xbe00, 8) | inferred |
| 100 | 0x73c50c | *((unique, 0x10000814, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000814, 8), (const, 0x0, 1) | exact |
| 101 | 0x73c50c | (ram, 0xa8b688, 4) = indirect((ram, 0xa8b688, 4), (const, 0xce, 4)) | (ram, 0xa8b688, 4) | (ram, 0xa8b688, 4), (const, 0xce, 4) | inferred |
| 102 | 0x73c50c | (unique, 0x1000080c, 8) = ptrsub((register, 0x4000, 8), (const, 0x54, 8)) | (unique, 0x1000080c, 8) | (register, 0x4000, 8), (const, 0x54, 8) | inferred |
| 103 | 0x73c50c | (unique, 0x10000814, 8) = ptrsub((unique, 0x1000080c, 8), (const, 0x8, 8)) | (unique, 0x10000814, 8) | (unique, 0x1000080c, 8), (const, 0x8, 8) | inferred |
| 104 | 0x73c50c | (unique, 0x1000081c, 8) = ptrsub((register, 0x4000, 8), (const, 0x54, 8)) | (unique, 0x1000081c, 8) | (register, 0x4000, 8), (const, 0x54, 8) | inferred |
| 105 | 0x73c50c | (unique, 0x10000824, 8) = ptrsub((unique, 0x1000081c, 8), (const, 0x9, 8)) | (unique, 0x10000824, 8) | (unique, 0x1000081c, 8), (const, 0x9, 8) | inferred |
| 106 | 0x73c50c | *((unique, 0x10000824, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000824, 8), (const, 0x0, 1) | exact |
| 107 | 0x73c510 | *((unique, 0x10000834, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000834, 8), (const, 0x0, 4) | exact |
| 108 | 0x73c510 | (ram, 0xa8b688, 4) = indirect((ram, 0xa8b688, 4), (const, 0xd2, 4)) | (ram, 0xa8b688, 4) | (ram, 0xa8b688, 4), (const, 0xd2, 4) | inferred |
| 109 | 0x73c510 | (unique, 0x1000082c, 8) = ptrsub((register, 0x4000, 8), (const, 0x54, 8)) | (unique, 0x1000082c, 8) | (register, 0x4000, 8), (const, 0x54, 8) | inferred |
| 110 | 0x73c510 | (unique, 0x10000834, 8) = ptrsub((unique, 0x1000082c, 8), (const, 0x0, 8)) | (unique, 0x10000834, 8) | (unique, 0x1000082c, 8), (const, 0x0, 8) | inferred |
| 111 | 0x73c510 | (unique, 0x1000083c, 8) = ptrsub((register, 0x4000, 8), (const, 0x54, 8)) | (unique, 0x1000083c, 8) | (register, 0x4000, 8), (const, 0x54, 8) | inferred |
| 112 | 0x73c510 | (unique, 0x10000844, 8) = ptrsub((unique, 0x1000083c, 8), (const, 0x4, 8)) | (unique, 0x10000844, 8) | (unique, 0x1000083c, 8), (const, 0x4, 8) | inferred |
| 113 | 0x73c510 | *((unique, 0x10000844, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000844, 8), (const, 0x0, 4) | exact |
| 114 | 0x73c514 | *((unique, 0x100009fc, 8)) = (unique, 0x59b00, 1) |  | (const, 0x1b1, 4), (unique, 0x100009fc, 8), (unique, 0x59b00, 1) | exact |
| 115 | 0x73c514 | (ram, 0xa8b688, 4) = indirect((ram, 0xa8b688, 4), (const, 0xd5, 4)) | (ram, 0xa8b688, 4) | (ram, 0xa8b688, 4), (const, 0xd5, 4) | inferred |
| 116 | 0x73c514 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 117 | 0x73c514 | (unique, 0x10000218, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x10000218, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 118 | 0x73c514 | (unique, 0x10000600, 8) = ptrsub((unique, 0x10000218, 8), (const, 0x0, 8)) | (unique, 0x10000600, 8) | (unique, 0x10000218, 8), (const, 0x0, 8) | inferred |
| 119 | 0x73c514 | (unique, 0x100009fc, 8) = cast((unique, 0x10000600, 8)) | (unique, 0x100009fc, 8) | (unique, 0x10000600, 8) | inferred |
| 120 | 0x73c518 | *((unique, 0x1000084c, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000084c, 8), (const, 0x0, 4) | exact |
| 121 | 0x73c518 | (ram, 0xa8b688, 4) = indirect((ram, 0xa8b688, 4), (const, 0xd9, 4)) | (ram, 0xa8b688, 4) | (ram, 0xa8b688, 4), (const, 0xd9, 4) | inferred |
| 122 | 0x73c518 | (unique, 0x1000084c, 8) = ptrsub((register, 0x4000, 8), (const, 0x6c, 8)) | (unique, 0x1000084c, 8) | (register, 0x4000, 8), (const, 0x6c, 8) | inferred |
| 123 | 0x73c518 | (unique, 0x10000854, 8) = ptrsub((register, 0x4000, 8), (const, 0x70, 8)) | (unique, 0x10000854, 8) | (register, 0x4000, 8), (const, 0x70, 8) | inferred |
| 124 | 0x73c518 | (unique, 0x1000085c, 8) = ptrsub((register, 0x4000, 8), (const, 0x72, 8)) | (unique, 0x1000085c, 8) | (register, 0x4000, 8), (const, 0x72, 8) | inferred |
| 125 | 0x73c518 | *((unique, 0x10000854, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x10000854, 8), (const, 0x0, 2) | exact |
| 126 | 0x73c518 | *((unique, 0x10000a04, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x10000a04, 8), (const, 0x0, 2) | exact |
| 127 | 0x73c518 | (unique, 0x10000a04, 8) = cast((unique, 0x1000085c, 8)) | (unique, 0x10000a04, 8) | (unique, 0x1000085c, 8) | inferred |
| 128 | 0x73c51c | *((unique, 0x10000a0c, 8)) = (unique, 0x10000884, 4) |  | (const, 0x1b1, 4), (unique, 0x10000a0c, 8), (unique, 0x10000884, 4) | exact |
| 129 | 0x73c51c | (ram, 0xa8b688, 4) = indirect((ram, 0xa8b688, 4), (const, 0xdb, 4)) | (ram, 0xa8b688, 4) | (ram, 0xa8b688, 4), (const, 0xdb, 4) | inferred |
| 130 | 0x73c51c | (unique, 0x1000088c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000088c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 131 | 0x73c51c | (unique, 0x10000894, 8) = ptrsub((unique, 0x1000088c, 8), (const, 0x18, 8)) | (unique, 0x10000894, 8) | (unique, 0x1000088c, 8), (const, 0x18, 8) | inferred |
| 132 | 0x73c51c | (unique, 0x1000089c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000089c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 133 | 0x73c51c | (unique, 0x100008a4, 8) = ptrsub((unique, 0x1000089c, 8), (const, 0x1c, 8)) | (unique, 0x100008a4, 8) | (unique, 0x1000089c, 8), (const, 0x1c, 8) | inferred |
| 134 | 0x73c51c | *((unique, 0x10000a14, 8)) = (unique, 0x10000888, 4) |  | (const, 0x1b1, 4), (unique, 0x10000a14, 8), (unique, 0x10000888, 4) | exact |
| 135 | 0x73c51c | (unique, 0x10000a0c, 8) = cast((unique, 0x10000894, 8)) | (unique, 0x10000a0c, 8) | (unique, 0x10000894, 8) | inferred |
| 136 | 0x73c51c | (unique, 0x10000a14, 8) = cast((unique, 0x100008a4, 8)) | (unique, 0x10000a14, 8) | (unique, 0x100008a4, 8) | inferred |
| 137 | 0x73c520 | *((unique, 0x100008bc, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100008bc, 8), (const, 0x0, 4) | exact |
| 138 | 0x73c520 | (ram, 0xa8b688, 4) = indirect((ram, 0xa8b688, 4), (const, 0xdf, 4)) | (ram, 0xa8b688, 4) | (ram, 0xa8b688, 4), (const, 0xdf, 4) | inferred |
| 139 | 0x73c520 | (unique, 0x100008ac, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x100008ac, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 140 | 0x73c520 | (unique, 0x100008b4, 8) = ptrsub((unique, 0x100008ac, 8), (const, 0x0, 8)) | (unique, 0x100008b4, 8) | (unique, 0x100008ac, 8), (const, 0x0, 8) | inferred |
| 141 | 0x73c520 | (unique, 0x100008bc, 8) = ptrsub((unique, 0x100008b4, 8), (const, 0x4, 8)) | (unique, 0x100008bc, 8) | (unique, 0x100008b4, 8), (const, 0x4, 8) | inferred |
| 142 | 0x73c520 | (unique, 0x100008c4, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x100008c4, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 143 | 0x73c520 | (unique, 0x100008cc, 8) = ptrsub((unique, 0x100008c4, 8), (const, 0x0, 8)) | (unique, 0x100008cc, 8) | (unique, 0x100008c4, 8), (const, 0x0, 8) | inferred |
| 144 | 0x73c520 | (unique, 0x100008d4, 8) = ptrsub((unique, 0x100008cc, 8), (const, 0x8, 8)) | (unique, 0x100008d4, 8) | (unique, 0x100008cc, 8), (const, 0x8, 8) | inferred |
| 145 | 0x73c520 | *((unique, 0x100008d4, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100008d4, 8), (const, 0x0, 4) | exact |
| 146 | 0x73c524 | (register, 0x4000, 8) = (ram, 0x325760, 8)((const, 0x64, 8)) | (register, 0x4000, 8) | (ram, 0x325760, 8), (const, 0x64, 8) | inferred |
| 147 | 0x73c524 | (ram, 0xa8b688, 4) = indirect((ram, 0xa8b688, 4), (const, 0xe1, 4)) | (ram, 0xa8b688, 4) | (ram, 0xa8b688, 4), (const, 0xe1, 4) | inferred |
| 148 | 0x73c528 | *((register, 0x4000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x0, 4) | exact |
| 149 | 0x73c528 | (ram, 0xa8b688, 4) = indirect((ram, 0xa8b688, 4), (const, 0xe4, 4)) | (ram, 0xa8b688, 4) | (ram, 0xa8b688, 4), (const, 0xe4, 4) | inferred |
| 150 | 0x73c52c | *((unique, 0x10000a1c, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x10000a1c, 8), (register, 0x4000, 8) | exact |
| 151 | 0x73c52c | (ram, 0xa8b688, 4) = indirect((ram, 0xa8b688, 4), (const, 0xe6, 4)) | (ram, 0xa8b688, 4) | (ram, 0xa8b688, 4), (const, 0xe6, 4) | inferred |
| 152 | 0x73c52c | (unique, 0x10000258, 8) = ptrsub((register, 0x4000, 8), (const, 0x31, 8)) | (unique, 0x10000258, 8) | (register, 0x4000, 8), (const, 0x31, 8) | inferred |
| 153 | 0x73c52c | (unique, 0xc200, 8) = ptradd((unique, 0x10000258, 8), (const, 0xf, 8), (const, 0x1, 8)) | (unique, 0xc200, 8) | (unique, 0x10000258, 8), (const, 0xf, 8), (const, 0x1, 8) | inferred |
| 154 | 0x73c52c | (unique, 0x10000a1c, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000a1c, 8) | (unique, 0xc200, 8) | inferred |
| 155 | 0x73c534 | (register, 0x4000, 8) = (ram, 0x31f290, 8)((const, 0x24, 8)) | (register, 0x4000, 8) | (ram, 0x31f290, 8), (const, 0x24, 8) | inferred |
| 156 | 0x73c534 | (ram, 0xa8b688, 4) = indirect((ram, 0xa8b688, 4), (const, 0xe9, 4)) | (ram, 0xa8b688, 4) | (ram, 0xa8b688, 4), (const, 0xe9, 4) | inferred |
| 157 | 0x73c538 | *((register, 0x4000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x0, 4) | exact |
| 158 | 0x73c538 | (ram, 0xa8b688, 4) = indirect((ram, 0xa8b688, 4), (const, 0xec, 4)) | (ram, 0xa8b688, 4) | (ram, 0xa8b688, 4), (const, 0xec, 4) | inferred |
| 159 | 0x73c53c | *((unique, 0x10000a24, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x10000a24, 8), (const, 0xffff, 2) | exact |
| 160 | 0x73c53c | (ram, 0xa8b688, 4) = indirect((ram, 0xa8b688, 4), (const, 0xef, 4)) | (ram, 0xa8b688, 4) | (ram, 0xa8b688, 4), (const, 0xef, 4) | inferred |
| 161 | 0x73c53c | (unique, 0x10000270, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x10000270, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 162 | 0x73c53c | (unique, 0x10000a24, 8) = cast((unique, 0x10000270, 8)) | (unique, 0x10000a24, 8) | (unique, 0x10000270, 8) | inferred |
| 163 | 0x73c540 | *((unique, 0x10000a2c, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x10000a2c, 8), (const, 0xffff, 2) | exact |
| 164 | 0x73c540 | (ram, 0xa8b688, 4) = indirect((ram, 0xa8b688, 4), (const, 0xf2, 4)) | (ram, 0xa8b688, 4) | (ram, 0xa8b688, 4), (const, 0xf2, 4) | inferred |
| 165 | 0x73c540 | (unique, 0xbe00, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 166 | 0x73c540 | (unique, 0x10000a2c, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x10000a2c, 8) | (unique, 0xbe00, 8) | inferred |
| 167 | 0x73c544 | *((unique, 0x10000a34, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x10000a34, 8), (const, 0xffff, 2) | exact |
| 168 | 0x73c544 | (ram, 0xa8b688, 4) = indirect((ram, 0xa8b688, 4), (const, 0xf5, 4)) | (ram, 0xa8b688, 4) | (ram, 0xa8b688, 4), (const, 0xf5, 4) | inferred |
| 169 | 0x73c544 | (unique, 0x10000288, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0x10000288, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 170 | 0x73c544 | (unique, 0x10000a34, 8) = cast((unique, 0x10000288, 8)) | (unique, 0x10000a34, 8) | (unique, 0x10000288, 8) | inferred |
| 171 | 0x73c548 | *((unique, 0x10000a3c, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x10000a3c, 8), (const, 0xffff, 2) | exact |
| 172 | 0x73c548 | (ram, 0xa8b688, 4) = indirect((ram, 0xa8b688, 4), (const, 0xf8, 4)) | (ram, 0xa8b688, 4) | (ram, 0xa8b688, 4), (const, 0xf8, 4) | inferred |
| 173 | 0x73c548 | (unique, 0xbe00, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x4, 8) | inferred |
| 174 | 0x73c548 | (unique, 0x10000a3c, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x10000a3c, 8) | (unique, 0xbe00, 8) | inferred |
| 175 | 0x73c54c | *((unique, 0x10000a44, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x10000a44, 8), (const, 0xffff, 2) | exact |
| 176 | 0x73c54c | (ram, 0xa8b688, 4) = indirect((ram, 0xa8b688, 4), (const, 0xfb, 4)) | (ram, 0xa8b688, 4) | (ram, 0xa8b688, 4), (const, 0xfb, 4) | inferred |
| 177 | 0x73c54c | (unique, 0x100002b0, 8) = ptradd((register, 0x4000, 8), (const, 0x5, 8), (const, 0x4, 8)) | (unique, 0x100002b0, 8) | (register, 0x4000, 8), (const, 0x5, 8), (const, 0x4, 8) | inferred |
| 178 | 0x73c54c | (unique, 0x10000a44, 8) = cast((unique, 0x100002b0, 8)) | (unique, 0x10000a44, 8) | (unique, 0x100002b0, 8) | inferred |
| 179 | 0x73c550 | *((unique, 0x10000a4c, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x10000a4c, 8), (const, 0xffff, 2) | exact |
| 180 | 0x73c550 | (ram, 0xa8b688, 4) = indirect((ram, 0xa8b688, 4), (const, 0xfe, 4)) | (ram, 0xa8b688, 4) | (ram, 0xa8b688, 4), (const, 0xfe, 4) | inferred |
| 181 | 0x73c550 | (unique, 0xbe00, 8) = ptradd((register, 0x4000, 8), (const, 0x6, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x6, 8), (const, 0x4, 8) | inferred |
| 182 | 0x73c550 | (unique, 0x10000a4c, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x10000a4c, 8) | (unique, 0xbe00, 8) | inferred |
| 183 | 0x73c554 | *((unique, 0x10000a54, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x10000a54, 8), (const, 0xffff, 2) | exact |
| 184 | 0x73c554 | (ram, 0xa8b688, 4) = indirect((ram, 0xa8b688, 4), (const, 0x101, 4)) | (ram, 0xa8b688, 4) | (ram, 0xa8b688, 4), (const, 0x101, 4) | inferred |
| 185 | 0x73c554 | (unique, 0x100002d8, 8) = ptradd((register, 0x4000, 8), (const, 0x7, 8), (const, 0x4, 8)) | (unique, 0x100002d8, 8) | (register, 0x4000, 8), (const, 0x7, 8), (const, 0x4, 8) | inferred |
| 186 | 0x73c554 | (unique, 0x10000a54, 8) = cast((unique, 0x100002d8, 8)) | (unique, 0x10000a54, 8) | (unique, 0x100002d8, 8) | inferred |
| 187 | 0x73c558 | *((unique, 0x10000a5c, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x10000a5c, 8), (const, 0xffff, 2) | exact |
| 188 | 0x73c558 | (ram, 0xa8b688, 4) = indirect((ram, 0xa8b688, 4), (const, 0x104, 4)) | (ram, 0xa8b688, 4) | (ram, 0xa8b688, 4), (const, 0x104, 4) | inferred |
| 189 | 0x73c558 | (unique, 0xbe00, 8) = ptradd((register, 0x4000, 8), (const, 0x8, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x8, 8), (const, 0x4, 8) | inferred |
| 190 | 0x73c558 | (unique, 0x10000a5c, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x10000a5c, 8) | (unique, 0xbe00, 8) | inferred |
| 191 | 0x73c55c | *((unique, 0x10000a64, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x10000a64, 8), (register, 0x4000, 8) | exact |
| 192 | 0x73c55c | (ram, 0xa8b688, 4) = indirect((ram, 0xa8b688, 4), (const, 0x106, 4)) | (ram, 0xa8b688, 4) | (ram, 0xa8b688, 4), (const, 0x106, 4) | inferred |
| 193 | 0x73c55c | (unique, 0x100002f8, 8) = ptrsub((register, 0x4000, 8), (const, 0x31, 8)) | (unique, 0x100002f8, 8) | (register, 0x4000, 8), (const, 0x31, 8) | inferred |
| 194 | 0x73c55c | (unique, 0xc200, 8) = ptradd((unique, 0x100002f8, 8), (const, 0x7, 8), (const, 0x1, 8)) | (unique, 0xc200, 8) | (unique, 0x100002f8, 8), (const, 0x7, 8), (const, 0x1, 8) | inferred |
| 195 | 0x73c55c | (unique, 0x10000a64, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000a64, 8) | (unique, 0xc200, 8) | inferred |
| 196 | 0x73c560 | *((unique, 0x10000a6c, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x10000a6c, 8), (const, 0xffff, 2) | exact |
| 197 | 0x73c560 | (ram, 0xa8b688, 4) = indirect((ram, 0xa8b688, 4), (const, 0x109, 4)) | (ram, 0xa8b688, 4) | (ram, 0xa8b688, 4), (const, 0x109, 4) | inferred |
| 198 | 0x73c560 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 199 | 0x73c560 | (unique, 0x10000a6c, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x10000a6c, 8) | (unique, 0xbe00, 8) | inferred |
| 200 | 0x73c570 | *((unique, 0xc000, 8)) = (ram, 0xa8b688, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xa8b688, 4) | exact |
| 201 | 0x73c570 | (ram, 0xa8b688, 4) = indirect((ram, 0xa8b688, 4), (const, 0x111, 4)) | (ram, 0xa8b688, 4) | (ram, 0xa8b688, 4), (const, 0x111, 4) | inferred |
| 202 | 0x73c570 | (unique, 0x10000318, 8) = ptrsub((register, 0x4000, 8), (const, 0x31, 8)) | (unique, 0x10000318, 8) | (register, 0x4000, 8), (const, 0x31, 8) | inferred |
| 203 | 0x73c570 | (unique, 0x10000a74, 8) = ptradd((unique, 0x10000318, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0x10000a74, 8) | (unique, 0x10000318, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 204 | 0x73c570 | (unique, 0xc000, 8) = cast((unique, 0x10000a74, 8)) | (unique, 0xc000, 8) | (unique, 0x10000a74, 8) | inferred |
| 205 | 0x73c574 | branch((ram, 0x73c774, 1)) |  | (ram, 0x73c774, 1) | inferred |
| 206 | 0x73c578 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0xc8, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0xc8, 4) | inferred |
| 207 | 0x73c57c | if ((register, 0x108, 1)) goto (ram, 0x73c684, 1) |  | (ram, 0x73c684, 1), (register, 0x108, 1) | inferred |
| 208 | 0x73c580 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x191, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x191, 4) | inferred |
| 209 | 0x73c584 | if ((register, 0x108, 1)) goto (ram, 0x73c774, 1) |  | (ram, 0x73c774, 1), (register, 0x108, 1) | inferred |
| 210 | 0x73c588 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 211 | 0x73c588 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 212 | 0x73c58c | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 213 | 0x73c58c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1e, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x1e, 8) | inferred |
| 214 | 0x73c58c | (register, 0x40a0, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x40a0, 8) | (unique, 0x4c100, 2) | inferred |
| 215 | 0x73c58c | (register, 0x40a0, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x40a0, 8) | (unique, 0x4c100, 2) | inferred |
| 216 | 0x73c594 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x78, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x78, 8) | inferred |
| 217 | 0x73c594 | (ram, 0xa8b688, 4) = indirect((ram, 0xa8b688, 4), (const, 0x2b7, 4)) | (ram, 0xa8b688, 4) | (ram, 0xa8b688, 4), (const, 0x2b7, 4) | inferred |
| 218 | 0x73c5a0 | (unique, 0x10000360, 8) = ptrsub((register, 0x40a8, 8), (const, 0x4, 8)) | (unique, 0x10000360, 8) | (register, 0x40a8, 8), (const, 0x4, 8) | inferred |
| 219 | 0x73c5a0 | (unique, 0x23700, 8) = ptradd((unique, 0x10000360, 8), (register, 0x40a0, 8), (const, 0x28, 8)) | (unique, 0x23700, 8) | (unique, 0x10000360, 8), (register, 0x40a0, 8), (const, 0x28, 8) | inferred |
| 220 | 0x73c5a4 | (unique, 0x10000378, 8) = ptrsub((register, 0x40a8, 8), (const, 0x4, 8)) | (unique, 0x10000378, 8) | (register, 0x40a8, 8), (const, 0x4, 8) | inferred |
| 221 | 0x73c5a4 | (unique, 0x10000628, 8) = ptradd((unique, 0x10000378, 8), (register, 0x40a0, 8), (const, 0x28, 8)) | (unique, 0x10000628, 8) | (unique, 0x10000378, 8), (register, 0x40a0, 8), (const, 0x28, 8) | inferred |
| 222 | 0x73c5a4 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000628, 8), (const, 0x18, 8)) | (unique, 0x23700, 8) | (unique, 0x10000628, 8), (const, 0x18, 8) | inferred |
| 223 | 0x73c5c8 | (ram, 0x325440, 8)((register, 0x4000, 8), (unique, 0x100008fc, 8), (unique, 0x23700, 8), (const, 0x58, 4), (const, 0x40800000, 4), (const, 0xffffffff, 4), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1)) |  | (ram, 0x325440, 8), (register, 0x4000, 8), (unique, 0x100008fc, 8),... | inferred |
| 224 | 0x73c5c8 | (ram, 0xa8b688, 4) = indirect((ram, 0xa8b688, 4), (const, 0x2dc, 4)) | (ram, 0xa8b688, 4) | (ram, 0xa8b688, 4), (const, 0x2dc, 4) | inferred |
| 225 | 0x73c5c8 | (unique, 0x100008fc, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x100008fc, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 226 | 0x73c5cc | branch((ram, 0x73c774, 1)) |  | (ram, 0x73c774, 1) | inferred |
| 227 | 0x73c5d4 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x38, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x38, 8) | inferred |
| 228 | 0x73c5d4 | (ram, 0xa8b688, 4) = indirect((ram, 0xa8b688, 4), (const, 0x245, 4)) | (ram, 0xa8b688, 4) | (ram, 0xa8b688, 4), (const, 0x245, 4) | inferred |
| 229 | 0x73c5d8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 230 | 0x73c5d8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 231 | 0x73c5dc | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 232 | 0x73c5dc | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1e, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x1e, 8) | inferred |
| 233 | 0x73c5dc | (register, 0x4048, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4048, 8) | (unique, 0x4c100, 2) | inferred |
| 234 | 0x73c5dc | (register, 0x4048, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4048, 8) | (unique, 0x4c100, 2) | inferred |
| 235 | 0x73c5e0 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 236 | 0x73c5e0 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 237 | 0x73c5e4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 238 | 0x73c5e4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 239 | 0x73c5f4 | (unique, 0x100003d0, 8) = ptrsub((register, 0x4040, 8), (const, 0x144, 8)) | (unique, 0x100003d0, 8) | (register, 0x4040, 8), (const, 0x144, 8) | inferred |
| 240 | 0x73c5f4 | (unique, 0x23700, 8) = ptradd((unique, 0x100003d0, 8), (register, 0x4048, 8), (const, 0xc, 8)) | (unique, 0x23700, 8) | (unique, 0x100003d0, 8), (register, 0x4048, 8), (const, 0xc, 8) | inferred |
| 241 | 0x73c5f8 | (ram, 0x32b7f0, 8)((unique, 0x10000904, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x10000904, 8) | inferred |
| 242 | 0x73c5f8 | (ram, 0xa8b688, 4) = indirect((ram, 0xa8b688, 4), (const, 0x25f, 4)) | (ram, 0xa8b688, 4) | (ram, 0xa8b688, 4), (const, 0x25f, 4) | inferred |
| 243 | 0x73c5f8 | (unique, 0x10000904, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000904, 8) | (register, 0x4000, 8) | inferred |
| 244 | 0x73c604 | *((unique, 0x1000090c, 8)) = (register, 0x40a8, 4) |  | (const, 0x1b1, 4), (unique, 0x1000090c, 8), (register, 0x40a8, 4) | exact |
| 245 | 0x73c604 | (register, 0x40a8, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x40a8, 4) | (unique, 0x4bb00, 2) | inferred |
| 246 | 0x73c604 | (ram, 0xa8b688, 4) = indirect((ram, 0xa8b688, 4), (const, 0x264, 4)) | (ram, 0xa8b688, 4) | (ram, 0xa8b688, 4), (const, 0x264, 4) | inferred |
| 247 | 0x73c604 | (unique, 0x100003e0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003e0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 248 | 0x73c604 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003e0, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x100003e0, 8), (const, 0x10, 8) | inferred |
| 249 | 0x73c604 | (unique, 0x1000090c, 8) = cast((unique, 0xc000, 8)) | (unique, 0x1000090c, 8) | (unique, 0xc000, 8) | inferred |
| 250 | 0x73c608 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 251 | 0x73c608 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 252 | 0x73c60c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 253 | 0x73c60c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x25, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x25, 8) | inferred |
| 254 | 0x73c614 | *((unique, 0x100007c4, 8)) = (unique, 0x10000914, 8) |  | (const, 0x1b1, 4), (unique, 0x100007c4, 8), (unique, 0x10000914, 8) | exact |
| 255 | 0x73c614 | (ram, 0xa8b688, 4) = indirect((ram, 0xa8b688, 4), (const, 0x273, 4)) | (ram, 0xa8b688, 4) | (ram, 0xa8b688, 4), (const, 0x273, 4) | inferred |
| 256 | 0x73c614 | (unique, 0x100000e8, 8) = ptrsub((const, 0x0, 8), (const, 0x938f18, 8)) | (unique, 0x100000e8, 8) | (const, 0x0, 8), (const, 0x938f18, 8) | inferred |
| 257 | 0x73c614 | (unique, 0x10000400, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000400, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 258 | 0x73c614 | (unique, 0x10000648, 8) = ptrsub((unique, 0x10000400, 8), (const, 0x0, 8)) | (unique, 0x10000648, 8) | (unique, 0x10000400, 8), (const, 0x0, 8) | inferred |
| 259 | 0x73c614 | (unique, 0x10000764, 8) = ptrsub((unique, 0x10000648, 8), (const, 0x0, 8)) | (unique, 0x10000764, 8) | (unique, 0x10000648, 8), (const, 0x0, 8) | inferred |
| 260 | 0x73c614 | (unique, 0x100007c4, 8) = ptrsub((unique, 0x10000764, 8), (const, 0x0, 8)) | (unique, 0x100007c4, 8) | (unique, 0x10000764, 8), (const, 0x0, 8) | inferred |
| 261 | 0x73c614 | (unique, 0x10000914, 8) = cast((unique, 0x100000e8, 8)) | (unique, 0x10000914, 8) | (unique, 0x100000e8, 8) | inferred |
| 262 | 0x73c618 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 263 | 0x73c618 | (unique, 0x10000410, 8) = ptrsub((register, 0x4040, 8), (const, 0x144, 8)) | (unique, 0x10000410, 8) | (register, 0x4040, 8), (const, 0x144, 8) | inferred |
| 264 | 0x73c618 | (unique, 0x10000650, 8) = ptradd((unique, 0x10000410, 8), (register, 0x4048, 8), (const, 0xc, 8)) | (unique, 0x10000650, 8) | (unique, 0x10000410, 8), (register, 0x4048, 8), (const, 0xc, 8) | inferred |
| 265 | 0x73c618 | (unique, 0x10000658, 8) = ptrsub((unique, 0x10000650, 8), (const, 0x0, 8)) | (unique, 0x10000658, 8) | (unique, 0x10000650, 8), (const, 0x0, 8) | inferred |
| 266 | 0x73c618 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000658, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000658, 8), (const, 0x8, 8) | inferred |
| 267 | 0x73c61c | (unique, 0x24300, 1) = int_and((unique, 0x4a100, 1), (const, 0xc0, 1)) | (unique, 0x24300, 1) | (unique, 0x4a100, 1), (const, 0xc0, 1) | inferred |
| 268 | 0x73c620 | (unique, 0x24300, 1) = int_and((unique, 0x4a100, 1), (const, 0xe0, 1)) | (unique, 0x24300, 1) | (unique, 0x4a100, 1), (const, 0xe0, 1) | inferred |
| 269 | 0x73c624 | *((unique, 0x1000091c, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x1000091c, 8), (unique, 0x48f00, 4) | exact |
| 270 | 0x73c624 | (ram, 0xa8b688, 4) = indirect((ram, 0xa8b688, 4), (const, 0x27c, 4)) | (ram, 0xa8b688, 4) | (ram, 0xa8b688, 4), (const, 0x27c, 4) | inferred |
| 271 | 0x73c624 | (unique, 0x10000420, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000420, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 272 | 0x73c624 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000420, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (unique, 0x10000420, 8), (const, 0x1c, 8) | inferred |
| 273 | 0x73c624 | (unique, 0x1000091c, 8) = cast((unique, 0xc000, 8)) | (unique, 0x1000091c, 8) | (unique, 0xc000, 8) | inferred |
| 274 | 0x73c630 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0x10000924, 8) | exact |
| 275 | 0x73c630 | (unique, 0x10000774, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 8)) | (unique, 0x10000774, 8) | (unique, 0x23700, 8), (const, 0x0, 8) | inferred |
| 276 | 0x73c630 | (unique, 0x10000924, 8) = cast((unique, 0x10000774, 8)) | (unique, 0x10000924, 8) | (unique, 0x10000774, 8) | inferred |
| 277 | 0x73c634 | *((unique, 0x1000092c, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x1000092c, 8), (unique, 0x48f00, 4) | exact |
| 278 | 0x73c634 | (ram, 0xa8b688, 4) = indirect((ram, 0xa8b688, 4), (const, 0x283, 4)) | (ram, 0xa8b688, 4) | (ram, 0xa8b688, 4), (const, 0x283, 4) | inferred |
| 279 | 0x73c634 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 280 | 0x73c634 | (unique, 0x1000092c, 8) = cast((unique, 0xc000, 8)) | (unique, 0x1000092c, 8) | (unique, 0xc000, 8) | inferred |
| 281 | 0x73c638 | *((unique, 0xbc00, 8)) = (unique, 0x24300, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24300, 1) | exact |
| 282 | 0x73c638 | (ram, 0xa8b688, 4) = indirect((ram, 0xa8b688, 4), (const, 0x286, 4)) | (ram, 0xa8b688, 4) | (ram, 0xa8b688, 4), (const, 0x286, 4) | inferred |
| 283 | 0x73c638 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 284 | 0x73c640 | *((unique, 0x100007cc, 8)) = (unique, 0x10000934, 8) |  | (const, 0x1b1, 4), (unique, 0x100007cc, 8), (unique, 0x10000934, 8) | exact |
| 285 | 0x73c640 | (ram, 0xa8b688, 4) = indirect((ram, 0xa8b688, 4), (const, 0x28f, 4)) | (ram, 0xa8b688, 4) | (ram, 0xa8b688, 4), (const, 0x28f, 4) | inferred |
| 286 | 0x73c640 | (unique, 0x100000f0, 8) = ptrsub((const, 0x0, 8), (const, 0x938f80, 8)) | (unique, 0x100000f0, 8) | (const, 0x0, 8), (const, 0x938f80, 8) | inferred |
| 287 | 0x73c640 | (unique, 0x10000440, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000440, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 288 | 0x73c640 | (unique, 0x10000670, 8) = ptrsub((unique, 0x10000440, 8), (const, 0x0, 8)) | (unique, 0x10000670, 8) | (unique, 0x10000440, 8), (const, 0x0, 8) | inferred |
| 289 | 0x73c640 | (unique, 0x1000077c, 8) = ptrsub((unique, 0x10000670, 8), (const, 0x0, 8)) | (unique, 0x1000077c, 8) | (unique, 0x10000670, 8), (const, 0x0, 8) | inferred |
| 290 | 0x73c640 | (unique, 0x100007cc, 8) = ptrsub((unique, 0x1000077c, 8), (const, 0x0, 8)) | (unique, 0x100007cc, 8) | (unique, 0x1000077c, 8), (const, 0x0, 8) | inferred |
| 291 | 0x73c640 | (unique, 0x10000934, 8) = cast((unique, 0x100000f0, 8)) | (unique, 0x10000934, 8) | (unique, 0x100000f0, 8) | inferred |
| 292 | 0x73c644 | *((unique, 0xcb00, 8)) = (register, 0x4058, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4058, 8) | exact |
| 293 | 0x73c644 | (ram, 0xa8b688, 4) = indirect((ram, 0xa8b688, 4), (const, 0x292, 4)) | (ram, 0xa8b688, 4) | (ram, 0xa8b688, 4), (const, 0x292, 4) | inferred |
| 294 | 0x73c644 | (unique, 0x10000448, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000448, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 295 | 0x73c644 | (unique, 0x10000678, 8) = ptrsub((unique, 0x10000448, 8), (const, 0x10, 8)) | (unique, 0x10000678, 8) | (unique, 0x10000448, 8), (const, 0x10, 8) | inferred |
| 296 | 0x73c644 | (unique, 0x10000944, 8) = (unique, 0x1000093c, 8) + (const, 0x4, 8) | (unique, 0x10000944, 8) | (unique, 0x1000093c, 8), (const, 0x4, 8) | exact |
| 297 | 0x73c644 | (unique, 0x1000093c, 8) = cast((unique, 0x10000678, 8)) | (unique, 0x1000093c, 8) | (unique, 0x10000678, 8) | inferred |
| 298 | 0x73c644 | (unique, 0xcb00, 8) = cast((unique, 0x10000944, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000944, 8) | inferred |
| 299 | 0x73c648 | *((unique, 0xbc00, 8)) = (unique, 0x24300, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24300, 1) | exact |
| 300 | 0x73c648 | (ram, 0xa8b688, 4) = indirect((ram, 0xa8b688, 4), (const, 0x295, 4)) | (ram, 0xa8b688, 4) | (ram, 0xa8b688, 4), (const, 0x295, 4) | inferred |
| 301 | 0x73c648 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x25, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x25, 8) | inferred |
| 302 | 0x73c64c | branch((ram, 0x73c774, 1)) |  | (ram, 0x73c774, 1) | inferred |
| 303 | 0x73c650 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 304 | 0x73c650 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 305 | 0x73c654 | (register, 0x108, 1) = int_equal((unique, 0x4bb00, 2), (const, 0x3, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0x3, 2) | inferred |
| 306 | 0x73c658 | if ((register, 0x108, 1)) goto (ram, 0x73c6a8, 1) |  | (ram, 0x73c6a8, 1), (register, 0x108, 1) | inferred |
| 307 | 0x73c65c | (register, 0x108, 1) = int_equal((unique, 0x4bb00, 2), (const, 0x2, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0x2, 2) | inferred |
| 308 | 0x73c660 | if ((register, 0x108, 1)) goto (ram, 0x73c6a8, 1) |  | (ram, 0x73c6a8, 1), (register, 0x108, 1) | inferred |
| 309 | 0x73c664 | (register, 0x5100, 4) = *((const, 0x1b1, 4)) | (register, 0x5100, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 310 | 0x73c664 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 311 | 0x73c668 | (register, 0x108, 1) = int_equal((unique, 0x4bb00, 2), (const, 0x1, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0x1, 2) | inferred |
| 312 | 0x73c66c | if ((register, 0x108, 1)) goto (ram, 0x73c6ac, 1) |  | (ram, 0x73c6ac, 1), (register, 0x108, 1) | inferred |
| 313 | 0x73c66c | (unique, 0x100008dc, 4) = copy((register, 0x5100, 4)) | (unique, 0x100008dc, 4) | (register, 0x5100, 4) | inferred |
| 314 | 0x73c670 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 315 | 0x73c670 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1a, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x1a, 8) | inferred |
| 316 | 0x73c678 | (register, 0x108, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x0, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 317 | 0x73c67c | if ((register, 0x108, 1)) goto (ram, 0x73c680, 1) |  | (ram, 0x73c680, 1), (register, 0x108, 1) | inferred |
| 318 | 0x73c67c | (register, 0x5100, 4) = copy((const, 0x0, 4)) | (register, 0x5100, 4) | (const, 0x0, 4) | inferred |
| 319 | 0x73c67c | (unique, 0x100008e4, 4) = copy((register, 0x5100, 4)) | (unique, 0x100008e4, 4) | (register, 0x5100, 4) | inferred |
| 320 | 0x73c67c | (unique, 0x100008e8, 4) = copy((register, 0x5100, 4)) | (unique, 0x100008e8, 4) | (register, 0x5100, 4) | inferred |
| 321 | 0x73c688 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x10, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x10, 8) | inferred |
| 322 | 0x73c688 | (ram, 0xa8b688, 4) = indirect((ram, 0xa8b688, 4), (const, 0x2e0, 4)) | (ram, 0xa8b688, 4) | (ram, 0xa8b688, 4), (const, 0x2e0, 4) | inferred |
| 323 | 0x73c690 | (ram, 0x32b7f0, 8)((unique, 0x100008ec, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x100008ec, 8) | inferred |
| 324 | 0x73c690 | (ram, 0xa8b688, 4) = indirect((ram, 0xa8b688, 4), (const, 0x2e3, 4)) | (ram, 0xa8b688, 4) | (ram, 0xa8b688, 4), (const, 0x2e3, 4) | inferred |
| 325 | 0x73c690 | (unique, 0x100008ec, 8) = cast((register, 0x4000, 8)) | (unique, 0x100008ec, 8) | (register, 0x4000, 8) | inferred |
| 326 | 0x73c6a0 | *((unique, 0x100007d4, 8)) = (unique, 0x100008f4, 8) |  | (const, 0x1b1, 4), (unique, 0x100007d4, 8), (unique, 0x100008f4, 8) | exact |
| 327 | 0x73c6a0 | (ram, 0xa8b688, 4) = indirect((ram, 0xa8b688, 4), (const, 0x2ef, 4)) | (ram, 0xa8b688, 4) | (ram, 0xa8b688, 4), (const, 0x2ef, 4) | inferred |
| 328 | 0x73c6a0 | (unique, 0x100000e0, 8) = ptrsub((const, 0x0, 8), (const, 0x932830, 8)) | (unique, 0x100000e0, 8) | (const, 0x0, 8), (const, 0x932830, 8) | inferred |
| 329 | 0x73c6a0 | (unique, 0x10000478, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000478, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 330 | 0x73c6a0 | (unique, 0x10000688, 8) = ptrsub((unique, 0x10000478, 8), (const, 0x0, 8)) | (unique, 0x10000688, 8) | (unique, 0x10000478, 8), (const, 0x0, 8) | inferred |
| 331 | 0x73c6a0 | (unique, 0x10000784, 8) = ptrsub((unique, 0x10000688, 8), (const, 0x0, 8)) | (unique, 0x10000784, 8) | (unique, 0x10000688, 8), (const, 0x0, 8) | inferred |
| 332 | 0x73c6a0 | (unique, 0x100007d4, 8) = ptrsub((unique, 0x10000784, 8), (const, 0x0, 8)) | (unique, 0x100007d4, 8) | (unique, 0x10000784, 8), (const, 0x0, 8) | inferred |
| 333 | 0x73c6a0 | (unique, 0x100008f4, 8) = cast((unique, 0x100000e0, 8)) | (unique, 0x100008f4, 8) | (unique, 0x100000e0, 8) | inferred |
| 334 | 0x73c6a4 | branch((ram, 0x73c774, 1)) |  | (ram, 0x73c774, 1) | inferred |
| 335 | 0x73c6a8 | (register, 0x5100, 4) = copy((const, 0x0, 4)) | (register, 0x5100, 4) | (const, 0x0, 4) | inferred |
| 336 | 0x73c6a8 | (unique, 0x100008e0, 4) = copy((register, 0x5100, 4)) | (unique, 0x100008e0, 4) | (register, 0x5100, 4) | inferred |
| 337 | 0x73c6ac | (register, 0x5100, 4) = phi((unique, 0x100008dc, 4), (unique, 0x100008e0, 4), (unique, 0x100008e4, 4), (unique, 0x100008e8, 4)) | (register, 0x5100, 4) | (unique, 0x100008dc, 4), (unique, 0x100008e0, 4), (unique, 0x100008... | inferred |
| 338 | 0x73c6b0 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x38, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x38, 8) | inferred |
| 339 | 0x73c6b0 | (ram, 0xa8b688, 4) = indirect((ram, 0xa8b688, 4), (const, 0x18a, 4)) | (ram, 0xa8b688, 4) | (ram, 0xa8b688, 4), (const, 0x18a, 4) | inferred |
| 340 | 0x73c6b4 | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 341 | 0x73c6b4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 342 | 0x73c6b8 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 343 | 0x73c6b8 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1e, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x1e, 8) | inferred |
| 344 | 0x73c6b8 | (register, 0x40b8, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x40b8, 8) | (unique, 0x4c100, 2) | inferred |
| 345 | 0x73c6b8 | (register, 0x40b8, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x40b8, 8) | (unique, 0x4c100, 2) | inferred |
| 346 | 0x73c6b8 | (register, 0x40b8, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x40b8, 8) | (unique, 0x4c100, 2) | inferred |
| 347 | 0x73c6b8 | (register, 0x40b8, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x40b8, 8) | (unique, 0x4c100, 2) | inferred |
| 348 | 0x73c6b8 | (register, 0x40b8, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x40b8, 8) | (unique, 0x4c100, 2) | inferred |
| 349 | 0x73c6bc | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 350 | 0x73c6bc | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 351 | 0x73c6c0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 352 | 0x73c6c0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 353 | 0x73c6d0 | (ram, 0x329ba0, 8)((unique, 0x1000094c, 8)) |  | (ram, 0x329ba0, 8), (unique, 0x1000094c, 8) | inferred |
| 354 | 0x73c6d0 | (ram, 0xa8b688, 4) = indirect((ram, 0xa8b688, 4), (const, 0x19d, 4)) | (ram, 0xa8b688, 4) | (ram, 0xa8b688, 4), (const, 0x19d, 4) | inferred |
| 355 | 0x73c6d0 | (unique, 0x1000094c, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000094c, 8) | (register, 0x4000, 8) | inferred |
| 356 | 0x73c6dc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 357 | 0x73c6dc | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 358 | 0x73c6e4 | *((unique, 0x10000954, 8)) = (register, 0x40c0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000954, 8), (register, 0x40c0, 4) | exact |
| 359 | 0x73c6e4 | (register, 0x40c0, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x40c0, 4) | (unique, 0x4bb00, 2) | inferred |
| 360 | 0x73c6e4 | (ram, 0xa8b688, 4) = indirect((ram, 0xa8b688, 4), (const, 0x1a6, 4)) | (ram, 0xa8b688, 4) | (ram, 0xa8b688, 4), (const, 0x1a6, 4) | inferred |
| 361 | 0x73c6e4 | (unique, 0x100004d8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100004d8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 362 | 0x73c6e4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100004d8, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (unique, 0x100004d8, 8), (const, 0x18, 8) | inferred |
| 363 | 0x73c6e4 | (unique, 0x10000954, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000954, 8) | (unique, 0xc000, 8) | inferred |
| 364 | 0x73c6ec | *((unique, 0x100007dc, 8)) = (unique, 0x1000095c, 8) |  | (const, 0x1b1, 4), (unique, 0x100007dc, 8), (unique, 0x1000095c, 8) | exact |
| 365 | 0x73c6ec | (ram, 0xa8b688, 4) = indirect((ram, 0xa8b688, 4), (const, 0x1af, 4)) | (ram, 0xa8b688, 4) | (ram, 0xa8b688, 4), (const, 0x1af, 4) | inferred |
| 366 | 0x73c6ec | (unique, 0x100000f8, 8) = ptrsub((const, 0x0, 8), (const, 0x939050, 8)) | (unique, 0x100000f8, 8) | (const, 0x0, 8), (const, 0x939050, 8) | inferred |
| 367 | 0x73c6ec | (unique, 0x100004e8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100004e8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 368 | 0x73c6ec | (unique, 0x10000698, 8) = ptrsub((unique, 0x100004e8, 8), (const, 0x0, 8)) | (unique, 0x10000698, 8) | (unique, 0x100004e8, 8), (const, 0x0, 8) | inferred |
| 369 | 0x73c6ec | (unique, 0x1000078c, 8) = ptrsub((unique, 0x10000698, 8), (const, 0x0, 8)) | (unique, 0x1000078c, 8) | (unique, 0x10000698, 8), (const, 0x0, 8) | inferred |
| 370 | 0x73c6ec | (unique, 0x100007dc, 8) = ptrsub((unique, 0x1000078c, 8), (const, 0x0, 8)) | (unique, 0x100007dc, 8) | (unique, 0x1000078c, 8), (const, 0x0, 8) | inferred |
| 371 | 0x73c6ec | (unique, 0x1000095c, 8) = cast((unique, 0x100000f8, 8)) | (unique, 0x1000095c, 8) | (unique, 0x100000f8, 8) | inferred |
| 372 | 0x73c6f0 | (unique, 0x24900, 1) = int_and((unique, 0x4a100, 1), (const, 0xe4, 1)) | (unique, 0x24900, 1) | (unique, 0x4a100, 1), (const, 0xe4, 1) | inferred |
| 373 | 0x73c6f8 | *((unique, 0xbc00, 8)) = (unique, 0x24900, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24900, 1) | exact |
| 374 | 0x73c6f8 | (ram, 0xa8b688, 4) = indirect((ram, 0xa8b688, 4), (const, 0x1b5, 4)) | (ram, 0xa8b688, 4) | (ram, 0xa8b688, 4), (const, 0x1b5, 4) | inferred |
| 375 | 0x73c6f8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 376 | 0x73c6fc | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000964, 8) | exact |
| 377 | 0x73c6fc | (unique, 0x100004f8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100004f8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 378 | 0x73c6fc | (register, 0x4040, 8) = ptrsub((unique, 0x100004f8, 8), (const, 0x1c, 8)) | (register, 0x4040, 8) | (unique, 0x100004f8, 8), (const, 0x1c, 8) | inferred |
| 379 | 0x73c6fc | (unique, 0x10000964, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000964, 8) | (register, 0x4040, 8) | inferred |
| 380 | 0x73c700 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100007e4, 8) | exact |
| 381 | 0x73c700 | (unique, 0x10000510, 8) = ptrsub((register, 0x40b0, 8), (const, 0x144, 8)) | (unique, 0x10000510, 8) | (register, 0x40b0, 8), (const, 0x144, 8) | inferred |
| 382 | 0x73c700 | (unique, 0xc000, 8) = ptradd((unique, 0x10000510, 8), (register, 0x40b8, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000510, 8), (register, 0x40b8, 8), (const, 0xc, 8) | inferred |
| 383 | 0x73c700 | (unique, 0x10000794, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000794, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 384 | 0x73c700 | (unique, 0x100007e4, 8) = ptrsub((unique, 0x10000794, 8), (const, 0x0, 8)) | (unique, 0x100007e4, 8) | (unique, 0x10000794, 8), (const, 0x0, 8) | inferred |
| 385 | 0x73c704 | (register, 0x101, 1) = float_notequal((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 386 | 0x73c708 | if ((register, 0x101, 1)) goto (ram, 0x73c748, 1) |  | (ram, 0x73c748, 1), (register, 0x101, 1) | inferred |
| 387 | 0x73c714 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1000096c, 8) | exact |
| 388 | 0x73c714 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 389 | 0x73c714 | (unique, 0x1000096c, 8) = cast((unique, 0xc000, 8)) | (unique, 0x1000096c, 8) | (unique, 0xc000, 8) | inferred |
| 390 | 0x73c718 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 391 | 0x73c718 | (unique, 0x10000538, 8) = ptrsub((register, 0x40b0, 8), (const, 0x144, 8)) | (unique, 0x10000538, 8) | (register, 0x40b0, 8), (const, 0x144, 8) | inferred |
| 392 | 0x73c718 | (unique, 0x100006b0, 8) = ptradd((unique, 0x10000538, 8), (register, 0x40b8, 8), (const, 0xc, 8)) | (unique, 0x100006b0, 8) | (unique, 0x10000538, 8), (register, 0x40b8, 8), (const, 0xc, 8) | inferred |
| 393 | 0x73c718 | (unique, 0x100006b8, 8) = ptrsub((unique, 0x100006b0, 8), (const, 0x0, 8)) | (unique, 0x100006b8, 8) | (unique, 0x100006b0, 8), (const, 0x0, 8) | inferred |
| 394 | 0x73c718 | (unique, 0xc000, 8) = ptrsub((unique, 0x100006b8, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100006b8, 8), (const, 0x4, 8) | inferred |
| 395 | 0x73c71c | (register, 0x101, 1) = float_notequal((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 396 | 0x73c720 | if ((register, 0x101, 1)) goto (ram, 0x73c748, 1) |  | (ram, 0x73c748, 1), (register, 0x101, 1) | inferred |
| 397 | 0x73c72c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000974, 8) | exact |
| 398 | 0x73c72c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 399 | 0x73c72c | (unique, 0x10000974, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000974, 8) | (unique, 0xc000, 8) | inferred |
| 400 | 0x73c730 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 401 | 0x73c730 | (unique, 0x10000560, 8) = ptrsub((register, 0x40b0, 8), (const, 0x144, 8)) | (unique, 0x10000560, 8) | (register, 0x40b0, 8), (const, 0x144, 8) | inferred |
| 402 | 0x73c730 | (unique, 0x100006c8, 8) = ptradd((unique, 0x10000560, 8), (register, 0x40b8, 8), (const, 0xc, 8)) | (unique, 0x100006c8, 8) | (unique, 0x10000560, 8), (register, 0x40b8, 8), (const, 0xc, 8) | inferred |
| 403 | 0x73c730 | (unique, 0x100006d0, 8) = ptrsub((unique, 0x100006c8, 8), (const, 0x0, 8)) | (unique, 0x100006d0, 8) | (unique, 0x100006c8, 8), (const, 0x0, 8) | inferred |
| 404 | 0x73c730 | (unique, 0xc000, 8) = ptrsub((unique, 0x100006d0, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100006d0, 8), (const, 0x8, 8) | inferred |
| 405 | 0x73c734 | (register, 0x101, 1) = float_notequal((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 406 | 0x73c738 | if ((register, 0x101, 1)) goto (ram, 0x73c748, 1) |  | (ram, 0x73c748, 1), (register, 0x101, 1) | inferred |
| 407 | 0x73c73c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1000097c, 8) | exact |
| 408 | 0x73c73c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 409 | 0x73c73c | (unique, 0x1000097c, 8) = cast((unique, 0xc000, 8)) | (unique, 0x1000097c, 8) | (unique, 0xc000, 8) | inferred |
| 410 | 0x73c740 | (register, 0x101, 1) = float_notequal((register, 0x5000, 4), (register, 0x5100, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (register, 0x5100, 4) | inferred |
| 411 | 0x73c744 | if ((register, 0x101, 1)) goto (ram, 0x73c774, 1) |  | (ram, 0x73c774, 1), (register, 0x101, 1) | inferred |
| 412 | 0x73c748 | (unique, 0x10000580, 8) = ptrsub((register, 0x40b0, 8), (const, 0x144, 8)) | (unique, 0x10000580, 8) | (register, 0x40b0, 8), (const, 0x144, 8) | inferred |
| 413 | 0x73c748 | (unique, 0x23700, 8) = ptradd((unique, 0x10000580, 8), (register, 0x40b8, 8), (const, 0xc, 8)) | (unique, 0x23700, 8) | (unique, 0x10000580, 8), (register, 0x40b8, 8), (const, 0xc, 8) | inferred |
| 414 | 0x73c74c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 415 | 0x73c74c | (unique, 0x10000598, 8) = ptrsub((register, 0x40b0, 8), (const, 0x144, 8)) | (unique, 0x10000598, 8) | (register, 0x40b0, 8), (const, 0x144, 8) | inferred |
| 416 | 0x73c74c | (unique, 0x100006e8, 8) = ptradd((unique, 0x10000598, 8), (register, 0x40b8, 8), (const, 0xc, 8)) | (unique, 0x100006e8, 8) | (unique, 0x10000598, 8), (register, 0x40b8, 8), (const, 0xc, 8) | inferred |
| 417 | 0x73c74c | (unique, 0x100006f0, 8) = ptrsub((unique, 0x100006e8, 8), (const, 0x0, 8)) | (unique, 0x100006f0, 8) | (unique, 0x100006e8, 8), (const, 0x0, 8) | inferred |
| 418 | 0x73c74c | (unique, 0xc000, 8) = ptrsub((unique, 0x100006f0, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100006f0, 8), (const, 0x8, 8) | inferred |
| 419 | 0x73c750 | (unique, 0x59b00, 1) = int_or((unique, 0x24900, 1), (const, 0x4, 1)) | (unique, 0x59b00, 1) | (unique, 0x24900, 1), (const, 0x4, 1) | inferred |
| 420 | 0x73c754 | *((unique, 0x10000984, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000984, 8), (unique, 0x48f00, 4) | exact |
| 421 | 0x73c754 | (ram, 0xa8b688, 4) = indirect((ram, 0xa8b688, 4), (const, 0x22e, 4)) | (ram, 0xa8b688, 4) | (ram, 0xa8b688, 4), (const, 0x22e, 4) | inferred |
| 422 | 0x73c754 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 423 | 0x73c754 | (unique, 0x10000984, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000984, 8) | (unique, 0xc000, 8) | inferred |
| 424 | 0x73c758 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x1000098c, 8) | exact |
| 425 | 0x73c758 | (unique, 0x100007b4, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 8)) | (unique, 0x100007b4, 8) | (unique, 0x23700, 8), (const, 0x0, 8) | inferred |
| 426 | 0x73c758 | (unique, 0x1000098c, 8) = cast((unique, 0x100007b4, 8)) | (unique, 0x1000098c, 8) | (unique, 0x100007b4, 8) | inferred |
| 427 | 0x73c75c | *((unique, 0x10000994, 8)) = (register, 0x4050, 8) |  | (const, 0x1b1, 4), (unique, 0x10000994, 8), (register, 0x4050, 8) | exact |
| 428 | 0x73c75c | (ram, 0xa8b688, 4) = indirect((ram, 0xa8b688, 4), (const, 0x232, 4)) | (ram, 0xa8b688, 4) | (ram, 0xa8b688, 4), (const, 0x232, 4) | inferred |
| 429 | 0x73c75c | (unique, 0x10000994, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000994, 8) | (register, 0x4040, 8) | inferred |
| 430 | 0x73c760 | *((unique, 0x1000099c, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x1000099c, 8), (unique, 0x48f00, 4) | exact |
| 431 | 0x73c760 | (ram, 0xa8b688, 4) = indirect((ram, 0xa8b688, 4), (const, 0x234, 4)) | (ram, 0xa8b688, 4) | (ram, 0xa8b688, 4), (const, 0x234, 4) | inferred |
| 432 | 0x73c760 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 433 | 0x73c760 | (unique, 0x1000099c, 8) = cast((unique, 0xc000, 8)) | (unique, 0x1000099c, 8) | (unique, 0xc000, 8) | inferred |
| 434 | 0x73c764 | *((unique, 0x100009a4, 8)) = (register, 0x5100, 4) |  | (const, 0x1b1, 4), (unique, 0x100009a4, 8), (register, 0x5100, 4) | exact |
| 435 | 0x73c764 | (ram, 0xa8b688, 4) = indirect((ram, 0xa8b688, 4), (const, 0x236, 4)) | (ram, 0xa8b688, 4) | (ram, 0xa8b688, 4), (const, 0x236, 4) | inferred |
| 436 | 0x73c764 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 437 | 0x73c764 | (unique, 0x100009a4, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100009a4, 8) | (unique, 0xc000, 8) | inferred |
| 438 | 0x73c768 | *((unique, 0xbc00, 8)) = (unique, 0x59b00, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1) | exact |
| 439 | 0x73c768 | (ram, 0xa8b688, 4) = indirect((ram, 0xa8b688, 4), (const, 0x239, 4)) | (ram, 0xa8b688, 4) | (ram, 0xa8b688, 4), (const, 0x239, 4) | inferred |
| 440 | 0x73c768 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 441 | 0x73c76c | branch((ram, 0x73c774, 1)) |  | (ram, 0x73c774, 1) | inferred |
| 442 | 0x73c770 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 443 | 0x73c774 | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 444 | 0x73c774 | (register, 0x4098, 8) = phi((register, 0x4098, 8), (register, 0x4000, 8), (register, 0x4098, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4098, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (register, 0x4000, 8), (register, 0x4098, 8)... | inferred |
| 445 | 0x73c774 | (ram, 0xa8b688, 4) = phi((ram, 0xa8b688, 4), (ram, 0xa8b688, 4), (ram, 0xa8b688, 4), (ram, 0xa8b688, 4), (ram, 0xa8b688, 4), (ram, 0xa8b688, 4), (ram, 0xa8b688, 4), (ram, 0xa8b688, 4), (ram, 0xa8b688, 4)) | (ram, 0xa8b688, 4) | (ram, 0xa8b688, 4), (ram, 0xa8b688, 4), (ram, 0xa8b688, 4), (ram, 0... | inferred |
| 446 | 0x73c790 | return (unique, 0x10000a7c, 8) |  | (const, 0x0, 8), (unique, 0x10000a7c, 8) | inferred |
| 447 | 0x73c790 | (ram, 0xa8b688, 4) = copy((ram, 0xa8b688, 4)) | (ram, 0xa8b688, 4) | (ram, 0xa8b688, 4) | inferred |
| 448 | 0x73c790 | (unique, 0x10000a7c, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000a7c, 8) | (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -112 | local_70 | undefined1 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined4 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 26 | **Edges:** 41

```mermaid
flowchart TD
    BB0["Block 0\n0x73c418\n0x73c440"]
    BB1["Block 1\n0x73c578\n0x73c57c"]
    BB2["Block 2\n0x73c684\n0x73c6a4"]
    BB3["Block 3\n0x73c580\n0x73c584"]
    BB4["Block 4\n0x73c588\n0x73c5cc"]
    BB5["Block 5\n0x73c444\n0x73c448"]
    BB6["Block 6\n0x73c5d0\n0x73c64c"]
    BB7["Block 7\n0x73c44c\n0x73c450"]
    BB8["Block 8\n0x73c650\n0x73c658"]
    BB9["Block 9\n0x73c65c\n0x73c660"]
    BB10["Block 10\n0x73c6a8\n0x73c6a8"]
    BB11["Block 11\n0x73c664\n0x73c66c"]
    BB12["Block 12\n0x73c670\n0x73c67c"]
    BB13["Block 13\n0x73c67c\n0x73c67c"]
    BB14["Block 14\n0x73c6ac\n0x73c708"]
    BB15["Block 15\n0x73c70c\n0x73c720"]
    BB16["Block 16\n0x73c724\n0x73c738"]
    BB17["Block 17\n0x73c73c\n0x73c744"]
    BB18["Block 18\n0x73c748\n0x73c76c"]
    BB19["Block 19\n0x73c454\n0x73c458"]
    BB20["Block 20\n0x73c45c\n0x73c464"]
    BB21["Block 21\n0x73c770\n0x73c770"]
    BB22["Block 22\n0x73c468\n0x73c474"]
    BB23["Block 23\n0x73c478\n0x73c47c"]
    BB24["Block 24\n0x73c480\n0x73c574"]
    BB25["Block 25\n0x73c774\n0x73c790"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB25
    BB3 -->|"branch false"| BB25
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB25
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB25
    BB7 -->|"branch false"| BB19
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB14
    BB11 -->|"branch false"| BB14
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB18
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB18
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB18
    BB17 -->|"branch false"| BB25
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB25
    BB19 -->|"branch false"| BB25
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB25
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"fallthrough"| BB25
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x73c418 | 0x73c440 | 0 | 2 |
| 1 | 0x73c578 | 0x73c57c | 1 | 2 |
| 2 | 0x73c684 | 0x73c6a4 | 1 | 1 |
| 3 | 0x73c580 | 0x73c584 | 1 | 2 |
| 4 | 0x73c588 | 0x73c5cc | 1 | 1 |
| 5 | 0x73c444 | 0x73c448 | 1 | 2 |
| 6 | 0x73c5d0 | 0x73c64c | 1 | 1 |
| 7 | 0x73c44c | 0x73c450 | 1 | 2 |
| 8 | 0x73c650 | 0x73c658 | 1 | 2 |
| 9 | 0x73c65c | 0x73c660 | 1 | 2 |
| 10 | 0x73c6a8 | 0x73c6a8 | 2 | 1 |
| 11 | 0x73c664 | 0x73c66c | 1 | 2 |
| 12 | 0x73c670 | 0x73c67c | 1 | 2 |
| 13 | 0x73c67c | 0x73c67c | 1 | 1 |
| 14 | 0x73c6ac | 0x73c708 | 4 | 2 |
| 15 | 0x73c70c | 0x73c720 | 1 | 2 |
| 16 | 0x73c724 | 0x73c738 | 1 | 2 |
| 17 | 0x73c73c | 0x73c744 | 1 | 2 |
| 18 | 0x73c748 | 0x73c76c | 4 | 1 |
| 19 | 0x73c454 | 0x73c458 | 1 | 2 |
| 20 | 0x73c45c | 0x73c464 | 1 | 2 |
| 21 | 0x73c770 | 0x73c770 | 1 | 1 |
| 22 | 0x73c468 | 0x73c474 | 1 | 2 |
| 23 | 0x73c478 | 0x73c47c | 1 | 1 |
| 24 | 0x73c480 | 0x73c574 | 2 | 1 |
| 25 | 0x73c774 | 0x73c790 | 9 | 0 |

## Assembly CFG

**Basic Blocks:** 25 | **Edges:** 39

```mermaid
flowchart TD
    BB0["Block 0\n0x73c418\n0x73c443"]
    BB1["Block 1\n0x73c444\n0x73c44b"]
    BB2["Block 2\n0x73c44c\n0x73c453"]
    BB3["Block 3\n0x73c454\n0x73c45b"]
    BB4["Block 4\n0x73c45c\n0x73c467"]
    BB5["Block 5\n0x73c468\n0x73c477"]
    BB6["Block 6\n0x73c478\n0x73c47f"]
    BB7["Block 7\n0x73c480\n0x73c577"]
    BB8["Block 8\n0x73c578\n0x73c57f"]
    BB9["Block 9\n0x73c580\n0x73c587"]
    BB10["Block 10\n0x73c588\n0x73c5cf"]
    BB11["Block 11\n0x73c5d0\n0x73c64f"]
    BB12["Block 12\n0x73c650\n0x73c65b"]
    BB13["Block 13\n0x73c65c\n0x73c663"]
    BB14["Block 14\n0x73c664\n0x73c66f"]
    BB15["Block 15\n0x73c670\n0x73c683"]
    BB16["Block 16\n0x73c684\n0x73c6a7"]
    BB17["Block 17\n0x73c6a8\n0x73c6ab"]
    BB18["Block 18\n0x73c6ac\n0x73c70b"]
    BB19["Block 19\n0x73c70c\n0x73c723"]
    BB20["Block 20\n0x73c724\n0x73c73b"]
    BB21["Block 21\n0x73c73c\n0x73c747"]
    BB22["Block 22\n0x73c748\n0x73c76f"]
    BB23["Block 23\n0x73c770\n0x73c773"]
    BB24["Block 24\n0x73c774\n0x73c793"]
    BB0 -->|"CONDITIONAL JUMP"| BB8
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB11
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB12
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB24
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB23
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB24
    BB8 -->|"CONDITIONAL JUMP"| BB16
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB24
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB24
    BB11 -->|"UNCONDITIONAL JUMP"| BB24
    BB12 -->|"CONDITIONAL JUMP"| BB17
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB17
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB18
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"UNCONDITIONAL JUMP"| BB18
    BB16 -->|"UNCONDITIONAL JUMP"| BB24
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB22
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB22
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB22
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB24
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"UNCONDITIONAL JUMP"| BB24
    BB23 -->|"FALL THROUGH"| BB24
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x73c418 | 0x73c443 | 11 |
| 1 | 0x73c444 | 0x73c44b | 2 |
| 2 | 0x73c44c | 0x73c453 | 2 |
| 3 | 0x73c454 | 0x73c45b | 2 |
| 4 | 0x73c45c | 0x73c467 | 3 |
| 5 | 0x73c468 | 0x73c477 | 4 |
| 6 | 0x73c478 | 0x73c47f | 2 |
| 7 | 0x73c480 | 0x73c577 | 62 |
| 8 | 0x73c578 | 0x73c57f | 2 |
| 9 | 0x73c580 | 0x73c587 | 2 |
| 10 | 0x73c588 | 0x73c5cf | 18 |
| 11 | 0x73c5d0 | 0x73c64f | 32 |
| 12 | 0x73c650 | 0x73c65b | 3 |
| 13 | 0x73c65c | 0x73c663 | 2 |
| 14 | 0x73c664 | 0x73c66f | 3 |
| 15 | 0x73c670 | 0x73c683 | 5 |
| 16 | 0x73c684 | 0x73c6a7 | 9 |
| 17 | 0x73c6a8 | 0x73c6ab | 1 |
| 18 | 0x73c6ac | 0x73c70b | 24 |
| 19 | 0x73c70c | 0x73c723 | 6 |
| 20 | 0x73c724 | 0x73c73b | 6 |
| 21 | 0x73c73c | 0x73c747 | 3 |
| 22 | 0x73c748 | 0x73c76f | 10 |
| 23 | 0x73c770 | 0x73c773 | 1 |
| 24 | 0x73c774 | 0x73c793 | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 0 | 5 |
| 5 | 6 |
| 5 | 7 |
| 7 | 8 |
| 8 | 9 |
| 8 | 10 |
| 9 | 11 |
| 11 | 12 |
| 12 | 13 |
| 8 | 14 |
| 14 | 15 |
| 15 | 16 |
| 16 | 17 |
| 14 | 18 |
| 7 | 19 |
| 19 | 20 |
| 20 | 21 |
| 20 | 22 |
| 22 | 23 |
| 22 | 24 |
| 0 | 25 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexFollowPatrolRoute * |
| parameter | iTaskType | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0x100007bc, 8) |
| global_write | addr: (unique, 0x100009c4, 8) |
| global_write | addr: (unique, 0x100009cc, 8) |
| global_write | addr: (unique, 0x100009d4, 8) |
| global_write | addr: (unique, 0x100009dc, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0x100007f4, 8) |
| global_write | addr: (unique, 0x10000804, 8) |
| global_write | addr: (unique, 0x100009f4, 8) |
| global_write | addr: (unique, 0x10000814, 8) |
| global_write | addr: (unique, 0x10000824, 8) |
| global_write | addr: (unique, 0x10000834, 8) |
| global_write | addr: (unique, 0x10000844, 8) |
| global_write | addr: (unique, 0x100009fc, 8) |
| global_write | addr: (unique, 0x1000084c, 8) |
| global_write | addr: (unique, 0x10000854, 8) |
| global_write | addr: (unique, 0x10000a04, 8) |
| global_write | addr: (unique, 0x10000a0c, 8) |
| global_write | addr: (unique, 0x10000a14, 8) |
| global_write | addr: (unique, 0x100008bc, 8) |
| global_write | addr: (unique, 0x100008d4, 8) |
| call_arg | callee: (ram, 0x325760, 8) |
| global_write | addr: (register, 0x4000, 8) |
| global_write | addr: (unique, 0x10000a1c, 8) |
| call_arg | callee: (ram, 0x31f290, 8) |
| global_write | addr: (register, 0x4000, 8) |

## Call Graph

```mermaid
flowchart LR
    CreateSubTask["CreateSubTask"]
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> CreateSubTask
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> CreateSubTask
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    CTaskComplex_callee["CTaskComplex"]
    CreateSubTask -->|"call"| CTaskComplex_callee
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    CTaskSimpleRunNamedAnim_callee["CTaskSimpleRunNamedAnim"]
    CreateSubTask -->|"call"| CTaskSimpleRunNamedAnim_callee
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    CTaskSimple_callee["CTaskSimple"]
    CreateSubTask -->|"call"| CTaskSimple_callee
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    CTaskSimple_callee["CTaskSimple"]
    CreateSubTask -->|"call"| CTaskSimple_callee
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    CTaskComplex_callee["CTaskComplex"]
    CreateSubTask -->|"call"| CTaskComplex_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateFirstSubTask` | `CTaskComplexFollowPatrolRoute` | `0x73c958` |
| `CreateNextSubTask` | `CTaskComplexFollowPatrolRoute` | `0x73c794` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `CTask` | `0x32c460` | `0x73c4a4` | No | Yes | operator_new |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x73c4b0` | No | Yes | CTaskComplex |
| `operator_new` | `CPointRoute` | `0x325760` | `0x73c524` | No | Yes | operator_new |
| `operator_new` | `CNodeRoute` | `0x31f290` | `0x73c534` | No | Yes | operator_new |
| `operator_new` | `CTask` | `0x32c460` | `0x73c594` | No | Yes | operator_new |
| `CTaskSimpleRunNamedAnim` | `CTaskSimpleRunNamedAnim` | `0x325440` | `0x73c5c8` | No | Yes | CTaskSimpleRunNamedAnim |
| `operator_new` | `CTask` | `0x32c460` | `0x73c5d4` | No | Yes | operator_new |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x73c5f8` | No | Yes | CTaskSimple |
| `operator_new` | `CTask` | `0x32c460` | `0x73c688` | No | Yes | operator_new |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x73c690` | No | Yes | CTaskSimple |
| `operator_new` | `CTask` | `0x32c460` | `0x73c6b0` | No | Yes | operator_new |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x73c6d0` | No | Yes | CTaskComplex |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x882d80` | — | — | INDIRECTION | No | Yes |
| `0x8fb468` | — | — | DATA | No | Yes |
| `0x73cbbc` | CTaskComplexFollowPatrolRoute::CreateFirstSubTask | CTaskComplexFollowPatrolRoute | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73c93c` | CTaskComplexFollowPatrolRoute::CreateNextSubTask | CTaskComplexFollowPatrolRoute | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CTaskComplexFollowPatrolRoute`

```mermaid
classDiagram
    class CTaskComplexFollowPatrolRoute {
        CTaskComplex super_CTaskComplex
        int16 m_iMode
        int16 m_iRouteTraversals
        int16 m_iMoveState
        int16 m_iProgress
        CreateTask()
        CTaskComplexFollowPatrolRoute()
        CTaskComplexFollowPatrolRoute()
        CreateTask()
        CTaskComplexFollowPatrolRoute()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x939698`
