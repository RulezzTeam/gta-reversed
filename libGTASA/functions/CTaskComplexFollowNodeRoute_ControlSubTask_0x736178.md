# Function: `ControlSubTask`

> **Qualified Name:** `CTaskComplexFollowNodeRoute::ControlSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x736178` |
| **Signature** | `CTask * ControlSubTask(CTaskComplexFollowNodeRoute * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexFollowNodeRoute` |
| **Class** | `CTaskComplexFollowNodeRoute` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 205 |
| **Body Range** | `0x736178` .. `0x7364ab` |

## Function Metadata

**Comment:**

TaskGoTo.cpp:2526
DWARF DIE: fc09a1
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * ControlSubTask(CTaskComplexFollowNodeRoute * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x736178
 * Qualified namespace: CTaskComplexFollowNodeRoute
 * Class / struct (namespace): CTaskComplexFollowNodeRoute
 * Signature: CTask * ControlSubTask(CTaskComplexFollowNodeRoute * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: ? @ (register, 0x4010, 8) | (global)
 * CALLEE: CalcBlendRatio @ 0x7364ac | CTaskComplexFollowNodeRoute
 * CALLEE: BaseRatio @ 0x328590 | CTaskSimpleGoToPointFine
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskSimpleStandStill @ 0x322130 | CTaskSimpleStandStill
 * CALLEE: SetMoveRatio @ 0x32e810 | CTaskSimpleGoToPointFine
 * CALLEE: CTaskSimple @ 0x32b7f0 | CTaskSimple
 * CALLEE: CTaskSimpleGoToPointFine @ 0x32ec00 | CTaskSimpleGoToPointFine
 * TYPE: CPed * | CPed
 * TYPE: undefined8 | undefined8
 * TYPE: CPointRoute * | CPointRoute
 * TYPE: float | float
 * TYPE: CTaskSimpleStandStill * | CTaskSimpleStandStill
 * TYPE: CTaskComplexFollowNodeRoute * | CTaskComplexFollowNodeRoute
 * TYPE: uint | uint
 * TYPE: CTaskSimpleGoToPointFine * | CTaskSimpleGoToPointFine
 * TYPE: CTask * | CTask
 * TYPE: int | int
 * TYPE: byte | byte
 * TYPE: typedef uint32 dword | typedef uint32 dword
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskGoTo.cpp:2526
   DWARF DIE: fc09a1
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * ControlSubTask(CTaskComplexFollowNodeRoute * this, CPed * pPed)
    */

CTask * __thiscall
CTaskComplexFollowNodeRoute::ControlSubTask(CTaskComplexFollowNodeRoute *this,CPed *pPed)

{
  uint32 uVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  uint32 uVar5;
  int iVar6;
  uint uVar7;
  CTaskSimpleStandStill *this_00;
  CTask *pCVar8;
  CTaskSimpleGoToPointFine *pCVar9;
  CPointRoute *pCVar10;
  undefined8 uVar11;
  float fVar12;
  float moveBlendRatio;
  
  if ((((byte)this->field_0x60 >> 2 & 1) != 0) &&
     (iVar6 = (*((this->super_CTaskComplex).m_pSubTask)->_vptr_CTask[5])(), iVar6 != 0x2c0)) {
                    /* WARNING: Could not recover jumptable at 0x00736200. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar7 = (*(this->super_CTaskComplex).super_CTask._vptr_CTask[0xb])(this,pPed);
    return (CTask *)(ulong)uVar7;
  }
  uVar5 = CTimer::m_snTimeInMilliseconds;
                    /* Begin: inline bool IsOutOfTime(CTaskTimer * this) */
  if ((this->m_timer).m_bIsActive != '\0') {
    if ((this->m_timer).m_bIsStopped == '\0') {
      uVar1 = (this->m_timer).m_iStartTime;
    }
    else {
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
      (this->m_timer).m_bIsStopped = '\0';
      (this->m_timer).m_iStartTime = uVar5;
      uVar1 = uVar5;
    }
    if (((this->m_timer).m_iDuration + uVar1 <= uVar5) &&
       (iVar6 = (*((this->super_CTaskComplex).m_pSubTask)->_vptr_CTask[5])(), iVar6 != 0xcb)) {
      pCVar8 = (this->super_CTaskComplex).m_pSubTask;
      uVar7 = (*pCVar8->_vptr_CTask[7])(pCVar8,pPed,1,0);
      if ((uVar7 & 1) != 0) {
                    /* Begin: inline CTask * CreateSubTask(CTaskComplexFollowNodeRoute * this, int
                       iSubTaskType, CPed * pPed)
                       Unresolved local var: CTask * pSubTask@[???] */
        this_00 = CTask::operator_new(0x28);
        CTaskSimpleStandStill::CTaskSimpleStandStill(this_00,0,false,false,8.0);
        (*(pPed->super_CPhysical).super_CEntity.super_CPlaceable._vptr_CPlaceable[0xf])
                  ((ulong)(uint)(this->m_vTarget).super_RwV3d.x,(this->m_vTarget).super_RwV3d.y,
                   (this->m_vTarget).super_RwV3d.z,pPed,0);
        return (CTask *)this_00;
      }
      goto LAB_00736440;
    }
  }
  bVar2 = this->field_0x60;
  if ((bVar2 >> 3 & 1) == 0) goto LAB_00736440;
                    /* Begin: lexical_block_1 - Disjoint
                       Unresolved local var: float r@[???] */
  if ((bVar2 >> 5 & 1) == 0) {
LAB_007362e8:
    if (((bVar2 >> 6 & 1) != 0) &&
       (iVar6 = (*((this->super_CTaskComplex).m_pSubTask)->_vptr_CTask[5])(), iVar6 == 0x39e)) {
      fVar12 = CalcBlendRatio(this,pPed,false);
      if (fVar12 < 0.0) {
                    /* Begin: lexical_block_1_0
                       Unresolved local var: CTask * gtp@[???] */
        pCVar9 = (CTaskSimpleGoToPointFine *)(this->super_CTaskComplex).m_pSubTask;
        this->field_0x60 = this->field_0x60 & 0xbf;
        fVar12 = CTaskSimpleGoToPointFine::BaseRatio(this->m_iMoveState);
        CTaskSimpleGoToPointFine::SetMoveRatio(pCVar9,fVar12);
                    /* Begin: inline CTask * CreateSubTask(CTaskComplexFollowNodeRoute * this, int
                       iSubTaskType, CPed * pPed)
                       Unresolved local var: CTask * pSubTask@[???] */
        pCVar8 = CTask::operator_new(0x38);
        pCVar10 = this->m_pPointRoute;
                    /* Begin: inline CVector * Get(CPointRoute * this, int i) */
        iVar4 = this->m_iProgress;
        iVar6 = this->m_iMoveState;
                    /* Begin: inline void CTaskSimpleGoToPoint(CTaskSimpleGoToPoint * this, int
                       iMoveState, CVector * vTarget, float fTargetRadius, bool
                       bSlowSmoothlyApproachTarget, bool bMustOverShootTarget)
                       Begin: inline void CTaskSimpleGoTo(CTaskSimpleGoTo * this, int iMoveState,
                       CVector * vTarget, float fTargetRadius) */
        CTaskSimple::CTaskSimple((CTaskSimple *)pCVar8);
        *(int *)&pCVar8[1]._vptr_CTask = iVar6;
        ((CTask *)&pCVar8->_vptr_CTask)->_vptr_CTask = (_func_int **)&PTR__CTaskSimpleGoTo_00938f18;
        *(RwReal *)&((CTask *)((long)&pCVar8[1].m_pParent + 4))->_vptr_CTask =
             pCVar10->m_routePoints[iVar4].super_RwV3d.z;
        bVar2 = *(byte *)&((CTask *)((long)&pCVar8[2]._vptr_CTask + 4))->_vptr_CTask;
        uVar11 = *(undefined8 *)&pCVar10->m_routePoints[iVar4].super_RwV3d;
        *(undefined4 *)&pCVar8[2]._vptr_CTask = 0x3f000000;
        bVar3 = *(byte *)&((CTask *)((long)&pCVar8[2]._vptr_CTask + 5))->_vptr_CTask;
        *(byte *)&((CTask *)((long)&pCVar8[2]._vptr_CTask + 4))->_vptr_CTask = bVar2 & 0xc0;
        ((CTask *)((long)&pCVar8[1]._vptr_CTask + 4))->_vptr_CTask = (_func_int **)uVar11;
        *(byte *)&((CTask *)((long)&pCVar8[2]._vptr_CTask + 5))->_vptr_CTask = bVar3 & 0xe0;
        ((CTask *)&pCVar8->_vptr_CTask)->_vptr_CTask = (_func_int **)&PTR__CTaskSimpleGoTo_00938f80;
        return pCVar8;
      }
      goto LAB_007363bc;
    }
  }
  else {
    iVar6 = (*((this->super_CTaskComplex).m_pSubTask)->_vptr_CTask[5])();
    if (iVar6 != 0x39e) {
      bVar2 = this->field_0x60;
      goto LAB_007362e8;
    }
    fVar12 = CalcBlendRatio(this,pPed,true);
    if (fVar12 < 0.0) {
      fVar12 = CTaskSimpleGoToPointFine::BaseRatio(this->m_iMoveState);
    }
LAB_007363bc:
    CTaskSimpleGoToPointFine::SetMoveRatio
              ((CTaskSimpleGoToPointFine *)(this->super_CTaskComplex).m_pSubTask,fVar12);
  }
  if ((((this->field_0x60 & 0x30) == 0x10) &&
      (iVar6 = (*((this->super_CTaskComplex).m_pSubTask)->_vptr_CTask[5])(), iVar6 != 0x387)) &&
     (fVar12 = CalcBlendRatio(this,pPed,true), 0.0 <= fVar12)) {
    pCVar8 = (this->super_CTaskComplex).m_pSubTask;
    this->field_0x60 = this->field_0x60 & 0x8f | 0x20;
    iVar6 = (*pCVar8->_vptr_CTask[5])();
    if (iVar6 != 0x39e) {
                    /* Begin: lexical_block_1_1
                       Unresolved local var: CTask * gtpf@[???]
                       Unresolved local var: CTaskSimpleGoToPoint * gtp@[???]
                       Begin: inline CTask * CreateSubTask(CTaskComplexFollowNodeRoute * this, int
                       iSubTaskType, CPed * pPed)
                       Unresolved local var: CTask * pSubTask@[???] */
      pCVar9 = CTask::operator_new(0x30);
      moveBlendRatio = CTaskSimpleGoToPointFine::BaseRatio(this->m_iMoveState);
      CTaskSimpleGoToPointFine::CTaskSimpleGoToPointFine
                (pCVar9,moveBlendRatio,
                 (CVector)this->m_pPointRoute->m_routePoints[this->m_iProgress].super_RwV3d,0.5,
                 (CEntity *)0x0);
      CTaskSimpleGoToPointFine::SetMoveRatio(pCVar9,fVar12);
      return (CTask *)pCVar9;
    }
    CTaskSimpleGoToPointFine::SetMoveRatio
              ((CTaskSimpleGoToPointFine *)(this->super_CTaskComplex).m_pSubTask,fVar12);
  }
LAB_00736440:
  return (this->super_CTaskComplex).m_pSubTask;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x736190` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x736190` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x736198` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000129, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 3 | `0x736198` | **CBRANCH** | `` | `(ram, 0x7361b4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 4 | `0x736198` | **INT_RIGHT** | `(unique, 0x10000128, 1)` | `(unique, 0x1000074c, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 5 | `0x736198` | **INT_AND** | `(unique, 0x10000129, 1)` | `(unique, 0x10000128, 1), (const, 0x1, 1)` | Bitwise AND |
| 6 | `0x736198` | **CAST** | `(unique, 0x1000074c, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 7 | `0x73619c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 8 | `0x73619c` | **PTRSUB** | `(unique, 0x10000168, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x73619c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000168, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x7361a0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000180, 8)` | Load value from memory address |
| 11 | `0x7361a0` | **PTRSUB** | `(unique, 0x10000180, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x7361a4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 13 | `0x7361a4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x7361a8` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 15 | `0x7361a8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x7361ac` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x2c0, 4)` | Integer inequality comparison (!=) |
| 17 | `0x7361b0` | **CBRANCH** | `` | `(ram, 0x7361e0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 18 | `0x7361b4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 19 | `0x7361b4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x7361b4` | **PTRSUB** | `(unique, 0x10000188, 8)` | `(register, 0x4000, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x7361b4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000188, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x7361b4` | **COPY** | `(unique, 0x10000744, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 23 | `0x7361b8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 24 | `0x7361b8` | **CBRANCH** | `` | `(ram, 0x73623c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 25 | `0x7361bc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 26 | `0x7361bc` | **PTRSUB** | `(unique, 0x100001a0, 8)` | `(register, 0x4000, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x7361bc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001a0, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x7361c0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 29 | `0x7361c0` | **CBRANCH** | `` | `(ram, 0x736204, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 30 | `0x7361d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 31 | `0x7361d0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x7361d0` | **PTRSUB** | `(unique, 0x100001b8, 8)` | `(register, 0x4000, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x7361d0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001b8, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x7361d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001d8, 8), (unique, 0x10000744, 4)` | Store value to memory address |
| 35 | `0x7361d8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x7361d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x7361d8` | **PTRSUB** | `(unique, 0x100001d8, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x7361dc` | **BRANCH** | `` | `(ram, 0x736214, 1)` | Unconditional jump to target address |
| 39 | `0x7361dc` | **COPY** | `(unique, 0x10000748, 4)` | `(unique, 0x10000744, 4)` | Direct copy/assignment of a value |
| 40 | `0x7361e0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000628, 8)` | Load value from memory address |
| 41 | `0x7361e0` | **PTRSUB** | `(unique, 0x100001e0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x7361e0` | **PTRSUB** | `(unique, 0x100005c8, 8)` | `(unique, 0x100001e0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x7361e0` | **PTRSUB** | `(unique, 0x10000628, 8)` | `(unique, 0x100005c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x7361f0` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 45 | `0x7361f0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 46 | `0x736200` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4010, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 47 | `0x736200` | **RETURN** | `` | `(const, 0x1, 4), (register, 0x4000, 8)` | Return from current function |
| 48 | `0x736200` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 49 | `0x736200` | **INT_ZEXT** | `(unique, 0x1000074d, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 50 | `0x736200` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x736200` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 52 | `0x736200` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000074d, 8)` | Type cast without changing bit representation |
| 53 | `0x736208` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100001f0, 8)` | Load value from memory address |
| 54 | `0x736208` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x736208` | **PTRSUB** | `(unique, 0x100001f0, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x736214` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 57 | `0x736214` | **MULTIEQUAL** | `(unique, 0x100000f5, 4)` | `(unique, 0x10000748, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x736214` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x736214` | **PTRSUB** | `(unique, 0x100001f8, 8)` | `(register, 0x4000, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x736214` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001f8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x736218` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (unique, 0x100000f5, 4)` | Integer addition |
| 62 | `0x736220` | **INT_LESSEQUAL** | `(unique, 0x1d00, 1)` | `(unique, 0x23d00, 4), (unique, 0x10000744, 4)` | Unsigned integer less-than-or-equal (<=) |
| 63 | `0x736220` | **CBRANCH** | `` | `(ram, 0x73623c, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 64 | `0x736224` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 65 | `0x736224` | **PTRSUB** | `(unique, 0x10000210, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x736224` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000210, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x736228` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000228, 8)` | Load value from memory address |
| 68 | `0x736228` | **PTRSUB** | `(unique, 0x10000228, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x73622c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 70 | `0x73622c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 71 | `0x736230` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 72 | `0x736230` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x736234` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xcb, 4)` | Integer inequality comparison (!=) |
| 74 | `0x736238` | **CBRANCH** | `` | `(ram, 0x736284, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 75 | `0x73623c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 76 | `0x73623c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x73623c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x736240` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000012b, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 79 | `0x736240` | **CBRANCH** | `` | `(ram, 0x736440, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 80 | `0x736240` | **INT_RIGHT** | `(unique, 0x1000012a, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 81 | `0x736240` | **INT_AND** | `(unique, 0x1000012b, 1)` | `(unique, 0x1000012a, 1), (const, 0x1, 1)` | Bitwise AND |
| 82 | `0x736244` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000102, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 83 | `0x736244` | **CBRANCH** | `` | `(ram, 0x7362e8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 84 | `0x736244` | **INT_RIGHT** | `(unique, 0x10000101, 1)` | `(unique, 0x4a100, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 85 | `0x736244` | **INT_AND** | `(unique, 0x10000102, 1)` | `(unique, 0x10000101, 1), (const, 0x1, 1)` | Bitwise AND |
| 86 | `0x736248` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 87 | `0x736248` | **PTRSUB** | `(unique, 0x10000238, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x736248` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000238, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x73624c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000250, 8)` | Load value from memory address |
| 90 | `0x73624c` | **PTRSUB** | `(unique, 0x10000250, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x736250` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 92 | `0x736250` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 93 | `0x736254` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 94 | `0x736254` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x736258` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x39e, 4)` | Integer inequality comparison (!=) |
| 96 | `0x73625c` | **CBRANCH** | `` | `(ram, 0x7362e4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 97 | `0x73626c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x7364ac, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 98 | `0x73626c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x736270` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than |
| 100 | `0x736274` | **CBRANCH** | `` | `(ram, 0x7363bc, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 101 | `0x736278` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 102 | `0x736278` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x73627c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x328590, 8), (unique, 0x48f00, 4)` | Direct function call |
| 104 | `0x73627c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x736280` | **BRANCH** | `` | `(ram, 0x7363bc, 1)` | Unconditional jump to target address |
| 106 | `0x736284` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 107 | `0x736284` | **PTRSUB** | `(unique, 0x10000260, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x736284` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000260, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x736294` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000278, 8)` | Load value from memory address |
| 110 | `0x736294` | **PTRSUB** | `(unique, 0x10000278, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x736298` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 112 | `0x736298` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 113 | `0x73629c` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), ...` | Indirect (virtual/computed) function call |
| 114 | `0x73629c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x7362a0` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 116 | `0x7362a0` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 117 | `0x7362a0` | **CBRANCH** | `` | `(ram, 0x736440, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 118 | `0x7362a8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x28, 8)` | Direct function call |
| 119 | `0x7362a8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x7362c0` | **CALL** | `` | `(ram, 0x322130, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0...` | Direct function call |
| 121 | `0x7362c0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x7362c4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000650, 8)` | Load value from memory address |
| 123 | `0x7362c4` | **PTRSUB** | `(unique, 0x10000280, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x7362c4` | **PTRSUB** | `(unique, 0x100005e8, 8)` | `(unique, 0x10000280, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x7362c4` | **PTRSUB** | `(unique, 0x10000630, 8)` | `(unique, 0x100005e8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x7362c4` | **PTRSUB** | `(unique, 0x10000650, 8)` | `(unique, 0x10000630, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x7362c8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100005f0, 8)` | Load value from memory address |
| 128 | `0x7362c8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 129 | `0x7362c8` | **INT_ZEXT** | `(register, 0x5000, 8)` | `(unique, 0x10000851, 4)` | Zero-extend integer to a larger bit-width |
| 130 | `0x7362c8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x7362c8` | **PTRSUB** | `(unique, 0x10000290, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x7362c8` | **PTRSUB** | `(unique, 0x10000298, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x7362c8` | **PTRSUB** | `(unique, 0x100002a8, 8)` | `(unique, 0x10000298, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x7362c8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100002a8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x7362c8` | **PTRSUB** | `(unique, 0x100005f0, 8)` | `(unique, 0x10000290, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x7362c8` | **CAST** | `(unique, 0x10000851, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 137 | `0x7362cc` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 138 | `0x7362cc` | **PTRSUB** | `(unique, 0x100002c0, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x7362cc` | **PTRSUB** | `(unique, 0x100002d0, 8)` | `(unique, 0x100002c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x7362cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002d0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x7362d4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 142 | `0x7362d4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xf, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 143 | `0x7362dc` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x5000, 8), (register, 0x5020, 4), ...` | Indirect (virtual/computed) function call |
| 144 | `0x7362dc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x7362e4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 146 | `0x7362e4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x7362e8` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000139, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 148 | `0x7362e8` | **CBRANCH** | `` | `(ram, 0x7363c4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 149 | `0x7362e8` | **MULTIEQUAL** | `(unique, 0x4a100, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 150 | `0x7362e8` | **INT_RIGHT** | `(unique, 0x10000138, 1)` | `(unique, 0x4a100, 1), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| 151 | `0x7362e8` | **INT_AND** | `(unique, 0x10000139, 1)` | `(unique, 0x10000138, 1), (const, 0x1, 1)` | Bitwise AND |
| 152 | `0x7362e8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 153 | `0x7362ec` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 154 | `0x7362ec` | **PTRSUB** | `(unique, 0x100002f0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x7362ec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002f0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x7362f0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000308, 8)` | Load value from memory address |
| 157 | `0x7362f0` | **PTRSUB** | `(unique, 0x10000308, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x7362f4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 159 | `0x7362f4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 160 | `0x7362f8` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 161 | `0x7362f8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x7362fc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x39e, 4)` | Integer equality comparison (==) |
| 163 | `0x736300` | **CBRANCH** | `` | `(ram, 0x7363c4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 164 | `0x736310` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x7364ac, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 165 | `0x736310` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x736314` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than |
| 167 | `0x736318` | **CBRANCH** | `` | `(ram, 0x7363bc, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 168 | `0x73631c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 169 | `0x73631c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x736320` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 171 | `0x736320` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x736324` | **LOAD** | `(unique, 0x10000755, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 173 | `0x736324` | **PTRSUB** | `(unique, 0x10000320, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x736324` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000320, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x736324` | **CAST** | `(register, 0x40a0, 8)` | `(unique, 0x10000755, 8)` | Type cast without changing bit representation |
| 176 | `0x73632c` | **INT_AND** | `(unique, 0x24900, 1)` | `(unique, 0x4a100, 1), (const, 0xbf, 1)` | Bitwise AND |
| 177 | `0x736330` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24900, 1)` | Store value to memory address |
| 178 | `0x736330` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x736330` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x736334` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x328590, 8), (unique, 0x48f00, 4)` | Direct function call |
| 181 | `0x736334` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x73633c` | **CALL** | `` | `(ram, 0x32e810, 8), (register, 0x40a0, 8), (register, 0x5000, 4)` | Direct function call |
| 183 | `0x73633c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x736344` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x38, 8)` | Direct function call |
| 185 | `0x736344` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x736348` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 187 | `0x736348` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x73634c` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 189 | `0x73634c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x73634c` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 191 | `0x73634c` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 192 | `0x736350` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 193 | `0x736350` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x736360` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x1000075d, 8)` | Direct function call |
| 195 | `0x736360` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x736360` | **CAST** | `(unique, 0x1000075d, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 197 | `0x73636c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000765, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 198 | `0x73636c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x73636c` | **PTRSUB** | `(unique, 0x10000660, 8)` | `(unique, 0x10000378, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x73636c` | **PTRADD** | `(unique, 0x10000378, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 201 | `0x73636c` | **CAST** | `(unique, 0x10000765, 8)` | `(unique, 0x10000660, 8)` | Type cast without changing bit representation |
| 202 | `0x736378` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000600, 8), (unique, 0x10000775, 8)` | Store value to memory address |
| 203 | `0x736378` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x736378` | **PTRSUB** | `(unique, 0x10000150, 8)` | `(const, 0x0, 8), (const, 0x938f18, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x736378` | **PTRSUB** | `(unique, 0x1000076d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x736378` | **PTRSUB** | `(unique, 0x10000600, 8)` | `(unique, 0x10000398, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x736378` | **CAST** | `(unique, 0x10000398, 8)` | `(unique, 0x1000076d, 8)` | Type cast without changing bit representation |
| 208 | `0x736378` | **CAST** | `(unique, 0x10000775, 8)` | `(unique, 0x10000150, 8)` | Type cast without changing bit representation |
| 209 | `0x73637c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 210 | `0x73637c` | **PTRSUB** | `(unique, 0x100003a8, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x73637c` | **PTRADD** | `(unique, 0x100003b8, 8)` | `(unique, 0x100003a8, 8), (register, 0x4048, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 212 | `0x73637c` | **PTRSUB** | `(unique, 0x100003c0, 8)` | `(unique, 0x100003b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x73637c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003c0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x736380` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000078d, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 215 | `0x736380` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x736380` | **PTRSUB** | `(unique, 0x10000670, 8)` | `(unique, 0x100003d8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x736380` | **PTRADD** | `(unique, 0x10000678, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 218 | `0x736380` | **PTRSUB** | `(unique, 0x10000680, 8)` | `(unique, 0x10000678, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x736380` | **INT_ADD** | `(unique, 0x10000785, 8)` | `(unique, 0x1000077d, 8), (const, 0x4, 8)` | Integer addition |
| 220 | `0x736380` | **CAST** | `(unique, 0x1000077d, 8)` | `(unique, 0x10000680, 8)` | Type cast without changing bit representation |
| 221 | `0x736380` | **CAST** | `(unique, 0x100003d8, 8)` | `(unique, 0x10000785, 8)` | Type cast without changing bit representation |
| 222 | `0x736380` | **CAST** | `(unique, 0x1000078d, 8)` | `(unique, 0x10000670, 8)` | Type cast without changing bit representation |
| 223 | `0x736384` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x100007a5, 8)` | Load value from memory address |
| 224 | `0x736384` | **PTRSUB** | `(unique, 0x10000690, 8)` | `(unique, 0x10000410, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x736384` | **PTRADD** | `(unique, 0x10000698, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 226 | `0x736384` | **PTRSUB** | `(unique, 0x100006a0, 8)` | `(unique, 0x10000698, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 227 | `0x736384` | **INT_ADD** | `(unique, 0x1000079d, 8)` | `(unique, 0x10000795, 8), (const, 0x4, 8)` | Integer addition |
| 228 | `0x736384` | **CAST** | `(unique, 0x10000795, 8)` | `(unique, 0x100006a0, 8)` | Type cast without changing bit representation |
| 229 | `0x736384` | **CAST** | `(unique, 0x10000410, 8)` | `(unique, 0x1000079d, 8)` | Type cast without changing bit representation |
| 230 | `0x736384` | **CAST** | `(unique, 0x100007a5, 8)` | `(unique, 0x10000690, 8)` | Type cast without changing bit representation |
| 231 | `0x736388` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x100007ad, 8)` | Load value from memory address |
| 232 | `0x736388` | **PTRSUB** | `(unique, 0x10000430, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 233 | `0x736388` | **PTRADD** | `(unique, 0x10000440, 8)` | `(unique, 0x10000430, 8), (register, 0x4048, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 234 | `0x736388` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x10000440, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x736388` | **CAST** | `(unique, 0x100007ad, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 236 | `0x73638c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007b5, 8), (const, 0x3f000000, 4)` | Store value to memory address |
| 237 | `0x73638c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x73638c` | **PTRSUB** | `(unique, 0x100006b0, 8)` | `(unique, 0x10000450, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 239 | `0x73638c` | **PTRADD** | `(unique, 0x10000450, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 240 | `0x73638c` | **CAST** | `(unique, 0x100007b5, 8)` | `(unique, 0x100006b0, 8)` | Type cast without changing bit representation |
| 241 | `0x736390` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x100007cd, 8)` | Load value from memory address |
| 242 | `0x736390` | **PTRSUB** | `(unique, 0x100006c0, 8)` | `(unique, 0x10000470, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 243 | `0x736390` | **PTRADD** | `(unique, 0x100006c8, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 244 | `0x736390` | **PTRSUB** | `(unique, 0x100006d0, 8)` | `(unique, 0x100006c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 245 | `0x736390` | **INT_ADD** | `(unique, 0x100007c5, 8)` | `(unique, 0x100007bd, 8), (const, 0x5, 8)` | Integer addition |
| 246 | `0x736390` | **CAST** | `(unique, 0x100007bd, 8)` | `(unique, 0x100006d0, 8)` | Type cast without changing bit representation |
| 247 | `0x736390` | **CAST** | `(unique, 0x10000470, 8)` | `(unique, 0x100007c5, 8)` | Type cast without changing bit representation |
| 248 | `0x736390` | **CAST** | `(unique, 0x100007cd, 8)` | `(unique, 0x100006c0, 8)` | Type cast without changing bit representation |
| 249 | `0x736394` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0xc0, 1)` | Bitwise AND |
| 250 | `0x736398` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007e5, 8), (unique, 0x24300, 1)` | Store value to memory address |
| 251 | `0x736398` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x736398` | **PTRSUB** | `(unique, 0x100006e0, 8)` | `(unique, 0x10000488, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 253 | `0x736398` | **PTRADD** | `(unique, 0x100006e8, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 254 | `0x736398` | **PTRSUB** | `(unique, 0x100006f0, 8)` | `(unique, 0x100006e8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 255 | `0x736398` | **INT_ADD** | `(unique, 0x100007dd, 8)` | `(unique, 0x100007d5, 8), (const, 0x4, 8)` | Integer addition |
| 256 | `0x736398` | **CAST** | `(unique, 0x100007d5, 8)` | `(unique, 0x100006f0, 8)` | Type cast without changing bit representation |
| 257 | `0x736398` | **CAST** | `(unique, 0x10000488, 8)` | `(unique, 0x100007dd, 8)` | Type cast without changing bit representation |
| 258 | `0x736398` | **CAST** | `(unique, 0x100007e5, 8)` | `(unique, 0x100006e0, 8)` | Type cast without changing bit representation |
| 259 | `0x7363a4` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0xe0, 1)` | Bitwise AND |
| 260 | `0x7363a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000700, 8), (unique, 0x100007fd, 8)` | Store value to memory address |
| 261 | `0x7363a8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x7363a8` | **PTRSUB** | `(unique, 0x10000700, 8)` | `(unique, 0x100004a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 263 | `0x7363a8` | **PTRADD** | `(unique, 0x10000708, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 264 | `0x7363a8` | **PTRSUB** | `(unique, 0x10000710, 8)` | `(unique, 0x10000708, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 265 | `0x7363a8` | **INT_ADD** | `(unique, 0x100007f5, 8)` | `(unique, 0x100007ed, 8), (const, 0x4, 8)` | Integer addition |
| 266 | `0x7363a8` | **CAST** | `(unique, 0x100007ed, 8)` | `(unique, 0x10000710, 8)` | Type cast without changing bit representation |
| 267 | `0x7363a8` | **CAST** | `(unique, 0x100004a0, 8)` | `(unique, 0x100007f5, 8)` | Type cast without changing bit representation |
| 268 | `0x7363a8` | **CAST** | `(unique, 0x100007fd, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 269 | `0x7363ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000815, 8), (unique, 0x24300, 1)` | Store value to memory address |
| 270 | `0x7363ac` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x7363ac` | **PTRSUB** | `(unique, 0x10000720, 8)` | `(unique, 0x100004b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 272 | `0x7363ac` | **PTRADD** | `(unique, 0x10000728, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 273 | `0x7363ac` | **PTRSUB** | `(unique, 0x10000730, 8)` | `(unique, 0x10000728, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 274 | `0x7363ac` | **INT_ADD** | `(unique, 0x1000080d, 8)` | `(unique, 0x10000805, 8), (const, 0x5, 8)` | Integer addition |
| 275 | `0x7363ac` | **CAST** | `(unique, 0x10000805, 8)` | `(unique, 0x10000730, 8)` | Type cast without changing bit representation |
| 276 | `0x7363ac` | **CAST** | `(unique, 0x100004b8, 8)` | `(unique, 0x1000080d, 8)` | Type cast without changing bit representation |
| 277 | `0x7363ac` | **CAST** | `(unique, 0x10000815, 8)` | `(unique, 0x10000720, 8)` | Type cast without changing bit representation |
| 278 | `0x7363b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000610, 8), (unique, 0x10000825, 8)` | Store value to memory address |
| 279 | `0x7363b4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x7363b4` | **PTRSUB** | `(unique, 0x10000158, 8)` | `(const, 0x0, 8), (const, 0x938f80, 8)` | Pointer subtraction or struct field offset access |
| 281 | `0x7363b4` | **PTRSUB** | `(unique, 0x1000081d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 282 | `0x7363b4` | **PTRSUB** | `(unique, 0x10000610, 8)` | `(unique, 0x100004d0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 283 | `0x7363b4` | **CAST** | `(unique, 0x100004d0, 8)` | `(unique, 0x1000081d, 8)` | Type cast without changing bit representation |
| 284 | `0x7363b4` | **CAST** | `(unique, 0x10000825, 8)` | `(unique, 0x10000158, 8)` | Type cast without changing bit representation |
| 285 | `0x7363bc` | **LOAD** | `(unique, 0x1000082d, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 286 | `0x7363bc` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 287 | `0x7363bc` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 288 | `0x7363bc` | **PTRSUB** | `(unique, 0x100004d8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 289 | `0x7363bc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100004d8, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 290 | `0x7363bc` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000082d, 8)` | Type cast without changing bit representation |
| 291 | `0x7363c0` | **CALL** | `` | `(ram, 0x32e810, 8), (register, 0x4000, 8), (register, 0x5000, 4)` | Direct function call |
| 292 | `0x7363c0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x7363c4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 294 | `0x7363c4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 295 | `0x7363c4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 296 | `0x7363c8` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0x30, 1)` | Bitwise AND |
| 297 | `0x7363cc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x10, 1)` | Integer equality comparison (==) |
| 298 | `0x7363d0` | **CBRANCH** | `` | `(ram, 0x736440, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 299 | `0x7363d4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 300 | `0x7363d4` | **PTRSUB** | `(unique, 0x100004f8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 301 | `0x7363d4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100004f8, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 302 | `0x7363d8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000510, 8)` | Load value from memory address |
| 303 | `0x7363d8` | **PTRSUB** | `(unique, 0x10000510, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 304 | `0x7363dc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 305 | `0x7363dc` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 306 | `0x7363e0` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 307 | `0x7363e0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x7363e4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x387, 4)` | Integer inequality comparison (!=) |
| 309 | `0x7363e8` | **CBRANCH** | `` | `(ram, 0x736440, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 310 | `0x7363f8` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x7364ac, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 311 | `0x7363f8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x736400` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 313 | `0x736404` | **CBRANCH** | `` | `(ram, 0x736440, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 314 | `0x736408` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 315 | `0x736408` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 316 | `0x736410` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 317 | `0x736410` | **PTRSUB** | `(unique, 0x10000520, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 318 | `0x736410` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000520, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 319 | `0x736414` | **INT_AND** | `(unique, 0x24900, 1)` | `(unique, 0x4a100, 1), (const, 0x8f, 1)` | Bitwise AND |
| 320 | `0x736418` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x24900, 1), (const, 0x20, 1)` | Bitwise OR |
| 321 | `0x73641c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 322 | `0x73641c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x73641c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 324 | `0x736420` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000540, 8)` | Load value from memory address |
| 325 | `0x736420` | **PTRSUB** | `(unique, 0x10000540, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 326 | `0x736424` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 327 | `0x736424` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 328 | `0x736428` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 329 | `0x736428` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x73642c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x39e, 4)` | Integer inequality comparison (!=) |
| 331 | `0x736430` | **CBRANCH** | `` | `(ram, 0x73645c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 332 | `0x736434` | **LOAD** | `(unique, 0x10000849, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 333 | `0x736434` | **PTRSUB** | `(unique, 0x10000548, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 334 | `0x736434` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000548, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 335 | `0x736434` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000849, 8)` | Type cast without changing bit representation |
| 336 | `0x73643c` | **CALL** | `` | `(ram, 0x32e810, 8), (register, 0x4000, 8), (register, 0x5000, 4)` | Direct function call |
| 337 | `0x73643c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x736440` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 339 | `0x736440` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 340 | `0x736440` | **PTRSUB** | `(unique, 0x10000560, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 341 | `0x736440` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000560, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 342 | `0x736444` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x40a8, 8)` | Direct copy/assignment of a value |
| 343 | `0x736444` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 344 | `0x736444` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 345 | `0x736444` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 346 | `0x736444` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 347 | `0x736458` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 348 | `0x736458` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 349 | `0x736458` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 350 | `0x736458` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000855, 8)` | Return from current function |
| 351 | `0x736458` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 352 | `0x736458` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 353 | `0x736458` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 354 | `0x736458` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000841, 8)` | Return from current function |
| 355 | `0x736458` | **CAST** | `(unique, 0x10000841, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 356 | `0x736458` | **CAST** | `(unique, 0x10000855, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 357 | `0x736460` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x30, 8)` | Direct function call |
| 358 | `0x736460` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x736464` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 360 | `0x736464` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 361 | `0x736470` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x328590, 8), (unique, 0x48f00, 4)` | Direct function call |
| 362 | `0x736470` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x736474` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 364 | `0x736474` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 365 | `0x736478` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 366 | `0x736478` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 367 | `0x736478` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 368 | `0x73648c` | **PTRSUB** | `(unique, 0x100005a0, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 369 | `0x73648c` | **PTRADD** | `(unique, 0x100005b0, 8)` | `(unique, 0x100005a0, 8), (register, 0x4048, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 370 | `0x73648c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100005b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 371 | `0x736490` | **LOAD** | `(unique, 0x1000012c, 12)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 372 | `0x736498` | **CALL** | `` | `(ram, 0x32ec00, 8), (register, 0x4000, 8), (register, 0x5000, 4), (un...` | Direct function call |
| 373 | `0x736498` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x736498` | **CAST** | `(unique, 0x10000835, 12)` | `(unique, 0x1000012c, 12)` | Type cast without changing bit representation |
| 375 | `0x7364a4` | **CALL** | `` | `(ram, 0x32e810, 8), (register, 0x4000, 8), (register, 0x5000, 4)` | Direct function call |
| 376 | `0x7364a4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| INT_EQUAL | Integer equality comparison (==) |
| STORE | Store value to memory address |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| CALL | Direct function call |
| FLOAT_LESS | Floating-point less-than |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| INT_OR | Bitwise OR |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pPed | (register, 0x4008, 8) | ? | — | 159 | 2777 | 2618 |
| uVar11 | (register, 0x4050, 8) | ? | — | 481 | 2975 | 2494 |
| pCVar10 | (register, 0x4040, 8) | ? | — | 440 | 2833 | 2393 |
| moveBlendRatio | (register, 0x5000, 4) | ? | — | 320 | 357 | 37 |
| fVar12 | (register, 0x5000, 4) | ? | — | 184 | 2386 | 2202 |
| fVar12 | (register, 0x5000, 4) | ? | — | 159 | 2390 | 2231 |
| fVar12 | (register, 0x5000, 4) | ? | — | 179 | 2386 | 2207 |
| fVar12 | (register, 0x5000, 4) | ? | — | 399 | 2409 | 2010 |
| fVar12 | (register, 0x5000, 4) | ? | — | 430 | 433 | 3 |
| fVar12 | (register, 0x5000, 4) | ? | — | 226 | 2446 | 2220 |
| this_00 | (register, 0x4000, 8) | ? | — | 532 | 2905 | 2373 |
| this | (register, 0x4000, 8) | ? | — | 159 | 2876 | 2717 |
| uVar7 | (register, 0x4000, 4) | ? | — | 612 | 1172 | 560 |
| uVar7 | (register, 0x4000, 4) | ? | — | 524 | 526 | 2 |
| pCVar9 | (register, 0x4000, 8) | ? | — | 313 | 2915 | 2602 |
| pCVar9 | (register, 0x40a0, 8) | ? | — | 433 | 2954 | 2521 |
| pCVar8 | (register, 0x4000, 8) | ? | — | 438 | 2955 | 2517 |
| pCVar8 | (register, 0x4000, 8) | ? | — | 250 | 2867 | 2617 |
| pCVar8 | (register, 0x4000, 8) | ? | — | 514 | 2776 | 2262 |
| iVar4 | (unique, 0x4cd00, 4) | ? | — | 442 | 2809 | 2367 |
| bVar3 | (unique, 0x4a100, 1) | ? | — | 485 | 2434 | 1949 |
| iVar6 | (unique, 0x48f00, 4) | ? | — | 445 | 459 | 14 |
| iVar6 | (register, 0x4000, 4) | ? | — | 41 | 47 | 6 |
| iVar6 | (register, 0x4000, 4) | ? | — | 108 | 114 | 6 |
| iVar6 | (register, 0x4000, 4) | ? | — | 142 | 148 | 6 |
| iVar6 | (register, 0x4000, 4) | ? | — | 381 | 387 | 6 |
| iVar6 | (register, 0x4000, 4) | ? | — | 210 | 216 | 6 |
| iVar6 | (register, 0x4000, 4) | ? | — | 264 | 270 | 6 |
| uVar5 | (unique, 0x10000744, 4) | ? | — | 76 | 2951 | 2875 |
| bVar2 | (unique, 0x4a100, 1) | ? | — | 2472 | 2474 | 2 |
| bVar2 | (unique, 0x4a100, 1) | ? | — | 122 | 2472 | 2350 |
| bVar2 | (unique, 0x4a100, 1) | ? | — | 366 | 2472 | 2106 |
| bVar2 | (unique, 0x4a100, 1) | ? | — | 478 | 2428 | 1950 |
| uVar1 | (unique, 0x48f00, 4) | ? | — | 578 | 2374 | 1796 |
| uVar1 | (unique, 0x100000f5, 4) | ? | — | 84 | 2374 | 2290 |
| uVar1 | (unique, 0x10000748, 4) | ? | — | 2374 | 2951 | 577 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CTaskComplexFollowNodeRoute * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this_00 | CTaskSimpleStandStill * | (register, 0x4000, 8) |
| this | CTaskComplexFollowNodeRoute * | (register, 0x4000, 8) |
| pCVar9 | CTaskSimpleGoToPointFine * | (register, 0x4000, 8) |
| pCVar8 | CTask * | (register, 0x4000, 8) |
| pCVar8 | CTask * | (register, 0x4000, 8) |
| pCVar8 | CTask * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar12 | (register, 0x5000, 4) | 0x7363bc | CALL@0x7363c0 |
| bVar2 | (unique, 0x4a100, 1) | 0x7362e8 | INT_RIGHT@0x7362e8 |
| uVar1 | (unique, 0x100000f5, 4) | 0x736214 | INT_ADD@0x736218 |

### SSA Def-Use Graph

Nodes: 36 | Edges: 141

## Decompiler AST

Nodes: 784 | Edges: 783

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x736178 | — |
| block_1 | BlockNode | B1 | 0x73619c | — |
| block_2 | BlockNode | B2 | 0x7361e0 | — |
| block_3 | BlockNode | B3 | 0x7361b4 | — |
| block_4 | BlockNode | B4 | 0x7361bc | — |
| block_5 | BlockNode | B5 | 0x736204 | — |
| block_6 | BlockNode | B6 | 0x7361c4 | — |
| block_7 | BlockNode | B7 | 0x736214 | — |
| block_8 | BlockNode | B8 | 0x736224 | — |
| block_9 | BlockNode | B9 | 0x73623c | — |
| block_10 | BlockNode | B10 | 0x736244 | — |
| block_11 | BlockNode | B11 | 0x736248 | — |
| block_12 | BlockNode | B12 | 0x7362e4 | — |
| block_13 | BlockNode | B13 | 0x7362e8 | — |
| block_14 | BlockNode | B14 | 0x7362ec | — |
| block_15 | BlockNode | B15 | 0x736304 | — |
| block_16 | BlockNode | B16 | 0x73631c | — |
| block_17 | BlockNode | B17 | 0x736260 | — |
| block_18 | BlockNode | B18 | 0x736278 | — |
| block_19 | BlockNode | B19 | 0x7363bc | — |
| block_20 | BlockNode | B20 | 0x7363c4 | — |
| block_21 | BlockNode | B21 | 0x7363d4 | — |
| block_22 | BlockNode | B22 | 0x7363ec | — |
| block_23 | BlockNode | B23 | 0x736408 | — |
| block_24 | BlockNode | B24 | 0x736444 | — |
| block_25 | BlockNode | B25 | 0x736434 | — |
| block_26 | BlockNode | B26 | 0x736284 | — |
| block_27 | BlockNode | B27 | 0x7362a4 | — |
| block_28 | BlockNode | B28 | 0x736440 | — |
| stmt_0 | StmtNode | load | 0x736190 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x736190 | 1 |
| expr_3 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x736198 | 2 |
| expr_5 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000129, 1), (const, 0x0, 1) | — | — |
| stmt_6 | StmtNode | branch | 0x736198 | 3 |
| expr_7 | ExprNode | None (ram, 0x7361b4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x736198 | 4 |
| expr_9 | ExprNode | (unique, 0x10000128, 1) (unique, 0x1000074c, 1), (const, 0x2, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x736198 | 5 |
| expr_11 | ExprNode | (unique, 0x10000129, 1) (unique, 0x10000128, 1), (const, 0x1, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x736198 | 6 |
| expr_13 | ExprNode | (unique, 0x1000074c, 1) (unique, 0x4a100, 1) | — | — |
| stmt_14 | StmtNode | load | 0x73619c | 7 |
| expr_15 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x73619c | 8 |
| expr_17 | ExprNode | (unique, 0x10000168, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x73619c | 9 |
| expr_19 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000168, 8), (const, 0x10, 8) | — | — |
| stmt_20 | StmtNode | load | 0x7361a0 | 10 |
| expr_21 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000180, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7361a0 | 11 |
| expr_23 | ExprNode | (unique, 0x10000180, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | load | 0x7361a4 | 12 |
| expr_25 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7361a4 | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_28 | StmtNode | call | 0x7361a8 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7361a8 | 15 |
| expr_31 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x29, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x7361ac | 16 |
| expr_33 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x2c0, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x7361b0 | 17 |
| expr_35 | ExprNode | None (ram, 0x7361e0, 1), (register, 0x108, 1) | — | — |
| stmt_36 | StmtNode | load | 0x7361b4 | 18 |
| expr_37 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x7361b4 | 19 |
| expr_39 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x7361b4 | 20 |
| expr_41 | ExprNode | (unique, 0x10000188, 8) (register, 0x4000, 8), (const, 0x54, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x7361b4 | 21 |
| expr_43 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000188, 8), (const, 0x8, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x7361b4 | 22 |
| expr_45 | ExprNode | (unique, 0x10000744, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x7361b8 | 23 |
| expr_47 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_48 | StmtNode | branch | 0x7361b8 | 24 |
| expr_49 | ExprNode | None (ram, 0x73623c, 1), (unique, 0x31500, 1) | — | — |
| stmt_50 | StmtNode | load | 0x7361bc | 25 |
| expr_51 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x7361bc | 26 |
| expr_53 | ExprNode | (unique, 0x100001a0, 8) (register, 0x4000, 8), (const, 0x54, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x7361bc | 27 |
| expr_55 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001a0, 8), (const, 0x9, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x7361c0 | 28 |
| expr_57 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_58 | StmtNode | branch | 0x7361c0 | 29 |
| expr_59 | ExprNode | None (ram, 0x736204, 1), (unique, 0x31500, 1) | — | — |
| stmt_60 | StmtNode | store | 0x7361d0 | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x7361d0 | 31 |
| expr_63 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x49, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x7361d0 | 32 |
| expr_65 | ExprNode | (unique, 0x100001b8, 8) (register, 0x4000, 8), (const, 0x54, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x7361d0 | 33 |
| expr_67 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001b8, 8), (const, 0x9, 8) | — | — |
| stmt_68 | StmtNode | store | 0x7361d8 | 34 |
| expr_69 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001d8, 8), (unique, 0x10000744, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x7361d8 | 35 |
| expr_71 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x4c, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x7361d8 | 36 |
| expr_73 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x54, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x7361d8 | 37 |
| expr_75 | ExprNode | (unique, 0x100001d8, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | branch | 0x7361dc | 38 |
| expr_77 | ExprNode | None (ram, 0x736214, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x7361dc | 39 |
| expr_79 | ExprNode | (unique, 0x10000748, 4) (unique, 0x10000744, 4) | — | — |
| stmt_80 | StmtNode | load | 0x7361e0 | 40 |
| expr_81 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000628, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x7361e0 | 41 |
| expr_83 | ExprNode | (unique, 0x100001e0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x7361e0 | 42 |
| expr_85 | ExprNode | (unique, 0x100005c8, 8) (unique, 0x100001e0, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x7361e0 | 43 |
| expr_87 | ExprNode | (unique, 0x10000628, 8) (unique, 0x100005c8, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | load | 0x7361f0 | 44 |
| expr_89 | ExprNode | (register, 0x4010, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x7361f0 | 45 |
| expr_91 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8) | — | — |
| stmt_92 | StmtNode | call | 0x736200 | 46 |
| expr_93 | ExprNode | (register, 0x4000, 4) (register, 0x4010, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_94 | StmtNode | return | 0x736200 | 47 |
| expr_95 | ExprNode | None (const, 0x1, 4), (register, 0x4000, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x736200 | 48 |
| expr_97 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x736200 | 49 |
| expr_99 | ExprNode | (unique, 0x1000074d, 8) (register, 0x4000, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x736200 | 50 |
| expr_101 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x264, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x736200 | 51 |
| expr_103 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x736200 | 52 |
| expr_105 | ExprNode | (register, 0x4000, 8) (unique, 0x1000074d, 8) | — | — |
| stmt_106 | StmtNode | load | 0x736208 | 53 |
| expr_107 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100001f0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x736208 | 54 |
| expr_109 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x54, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x736208 | 55 |
| expr_111 | ExprNode | (unique, 0x100001f0, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | load | 0x736214 | 56 |
| expr_113 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x736214 | 57 |
| expr_115 | ExprNode | (unique, 0x100000f5, 4) (unique, 0x10000748, 4), (unique, 0x48f00, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x736214 | 58 |
| expr_117 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x736214 | 59 |
| expr_119 | ExprNode | (unique, 0x100001f8, 8) (register, 0x4000, 8), (const, 0x54, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x736214 | 60 |
| expr_121 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001f8, 8), (const, 0x4, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x736218 | 61 |
| expr_123 | ExprNode | (unique, 0x23d00, 4) (unique, 0x48f00, 4), (unique, 0x100000f5, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x736220 | 62 |
| expr_125 | ExprNode | (unique, 0x1d00, 1) (unique, 0x23d00, 4), (unique, 0x10000744, 4) | — | — |
| stmt_126 | StmtNode | branch | 0x736220 | 63 |
| expr_127 | ExprNode | None (ram, 0x73623c, 1), (unique, 0x1d00, 1) | — | — |
| stmt_128 | StmtNode | load | 0x736224 | 64 |
| expr_129 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x736224 | 65 |
| expr_131 | ExprNode | (unique, 0x10000210, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x736224 | 66 |
| expr_133 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000210, 8), (const, 0x10, 8) | — | — |
| stmt_134 | StmtNode | load | 0x736228 | 67 |
| expr_135 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000228, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x736228 | 68 |
| expr_137 | ExprNode | (unique, 0x10000228, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | load | 0x73622c | 69 |
| expr_139 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x73622c | 70 |
| expr_141 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_142 | StmtNode | call | 0x736230 | 71 |
| expr_143 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x736230 | 72 |
| expr_145 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x6c, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x736234 | 73 |
| expr_147 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xcb, 4) | — | — |
| stmt_148 | StmtNode | branch | 0x736238 | 74 |
| expr_149 | ExprNode | None (ram, 0x736284, 1), (register, 0x108, 1) | — | — |
| stmt_150 | StmtNode | load | 0x73623c | 75 |
| expr_151 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x73623c | 76 |
| expr_153 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x73623c | 77 |
| expr_155 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x736240 | 78 |
| expr_157 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000012b, 1), (const, 0x0, 1) | — | — |
| stmt_158 | StmtNode | branch | 0x736240 | 79 |
| expr_159 | ExprNode | None (ram, 0x736440, 1), (unique, 0x30c00, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x736240 | 80 |
| expr_161 | ExprNode | (unique, 0x1000012a, 1) (unique, 0x4a100, 1), (const, 0x3, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x736240 | 81 |
| expr_163 | ExprNode | (unique, 0x1000012b, 1) (unique, 0x1000012a, 1), (const, 0x1, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x736244 | 82 |
| expr_165 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000102, 1), (const, 0x0, 1) | — | — |
| stmt_166 | StmtNode | branch | 0x736244 | 83 |
| expr_167 | ExprNode | None (ram, 0x7362e8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x736244 | 84 |
| expr_169 | ExprNode | (unique, 0x10000101, 1) (unique, 0x4a100, 1), (const, 0x5, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x736244 | 85 |
| expr_171 | ExprNode | (unique, 0x10000102, 1) (unique, 0x10000101, 1), (const, 0x1, 1) | — | — |
| stmt_172 | StmtNode | load | 0x736248 | 86 |
| expr_173 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x736248 | 87 |
| expr_175 | ExprNode | (unique, 0x10000238, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x736248 | 88 |
| expr_177 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000238, 8), (const, 0x10, 8) | — | — |
| stmt_178 | StmtNode | load | 0x73624c | 89 |
| expr_179 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000250, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x73624c | 90 |
| expr_181 | ExprNode | (unique, 0x10000250, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | load | 0x736250 | 91 |
| expr_183 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x736250 | 92 |
| expr_185 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_186 | StmtNode | call | 0x736254 | 93 |
| expr_187 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x736254 | 94 |
| expr_189 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x8e, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x736258 | 95 |
| expr_191 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x39e, 4) | — | — |
| stmt_192 | StmtNode | branch | 0x73625c | 96 |
| expr_193 | ExprNode | None (ram, 0x7362e4, 1), (register, 0x108, 1) | — | — |
| stmt_194 | StmtNode | call | 0x73626c | 97 |
| expr_195 | ExprNode | (register, 0x5000, 4) (ram, 0x7364ac, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_196 | StmtNode | assignment | 0x73626c | 98 |
| expr_197 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x9f, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x736270 | 99 |
| expr_199 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_200 | StmtNode | branch | 0x736274 | 100 |
| expr_201 | ExprNode | None (ram, 0x7363bc, 1), (register, 0x100, 1) | — | — |
| stmt_202 | StmtNode | load | 0x736278 | 101 |
| expr_203 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x736278 | 102 |
| expr_205 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_206 | StmtNode | call | 0x73627c | 103 |
| expr_207 | ExprNode | (register, 0x5000, 4) (ram, 0x328590, 8), (unique, 0x48f00, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x73627c | 104 |
| expr_209 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xb3, 4) | — | — |
| stmt_210 | StmtNode | branch | 0x736280 | 105 |
| expr_211 | ExprNode | None (ram, 0x7363bc, 1) | — | — |
| stmt_212 | StmtNode | load | 0x736284 | 106 |
| expr_213 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x736284 | 107 |
| expr_215 | ExprNode | (unique, 0x10000260, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x736284 | 108 |
| expr_217 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000260, 8), (const, 0x10, 8) | — | — |
| stmt_218 | StmtNode | load | 0x736294 | 109 |
| expr_219 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000278, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x736294 | 110 |
| expr_221 | ExprNode | (unique, 0x10000278, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | load | 0x736298 | 111 |
| expr_223 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x736298 | 112 |
| expr_225 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_226 | StmtNode | call | 0x73629c | 113 |
| expr_227 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_228 | StmtNode | assignment | 0x73629c | 114 |
| expr_229 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x20c, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x7362a0 | 115 |
| expr_231 | ExprNode | (unique, 0x30a00, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x7362a0 | 116 |
| expr_233 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_234 | StmtNode | branch | 0x7362a0 | 117 |
| expr_235 | ExprNode | None (ram, 0x736440, 1), (unique, 0x30c00, 1) | — | — |
| stmt_236 | StmtNode | call | 0x7362a8 | 118 |
| expr_237 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x28, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x7362a8 | 119 |
| expr_239 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x214, 4) | — | — |
| stmt_240 | StmtNode | call | 0x7362c0 | 120 |
| expr_241 | ExprNode | None (ram, 0x322130, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0x0,... | — | — |
| stmt_242 | StmtNode | assignment | 0x7362c0 | 121 |
| expr_243 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x222, 4) | — | — |
| stmt_244 | StmtNode | load | 0x7362c4 | 122 |
| expr_245 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000650, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x7362c4 | 123 |
| expr_247 | ExprNode | (unique, 0x10000280, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x7362c4 | 124 |
| expr_249 | ExprNode | (unique, 0x100005e8, 8) (unique, 0x10000280, 8), (const, 0x0, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x7362c4 | 125 |
| expr_251 | ExprNode | (unique, 0x10000630, 8) (unique, 0x100005e8, 8), (const, 0x0, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x7362c4 | 126 |
| expr_253 | ExprNode | (unique, 0x10000650, 8) (unique, 0x10000630, 8), (const, 0x0, 8) | — | — |
| stmt_254 | StmtNode | load | 0x7362c8 | 127 |
| expr_255 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100005f0, 8) | — | — |
| stmt_256 | StmtNode | load | 0x7362c8 | 128 |
| expr_257 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x7362c8 | 129 |
| expr_259 | ExprNode | (register, 0x5000, 8) (unique, 0x10000851, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x7362c8 | 130 |
| expr_261 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x7362c8 | 131 |
| expr_263 | ExprNode | (unique, 0x10000290, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x7362c8 | 132 |
| expr_265 | ExprNode | (unique, 0x10000298, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x7362c8 | 133 |
| expr_267 | ExprNode | (unique, 0x100002a8, 8) (unique, 0x10000298, 8), (const, 0x0, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x7362c8 | 134 |
| expr_269 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100002a8, 8), (const, 0x4, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x7362c8 | 135 |
| expr_271 | ExprNode | (unique, 0x100005f0, 8) (unique, 0x10000290, 8), (const, 0x0, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x7362c8 | 136 |
| expr_273 | ExprNode | (unique, 0x10000851, 4) (register, 0x5000, 4) | — | — |
| stmt_274 | StmtNode | load | 0x7362cc | 137 |
| expr_275 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x7362cc | 138 |
| expr_277 | ExprNode | (unique, 0x100002c0, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x7362cc | 139 |
| expr_279 | ExprNode | (unique, 0x100002d0, 8) (unique, 0x100002c0, 8), (const, 0x0, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x7362cc | 140 |
| expr_281 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002d0, 8), (const, 0x8, 8) | — | — |
| stmt_282 | StmtNode | load | 0x7362d4 | 141 |
| expr_283 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x7362d4 | 142 |
| expr_285 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0xf, 8), (const, 0x8, 8) | — | — |
| stmt_286 | StmtNode | call | 0x7362dc | 143 |
| expr_287 | ExprNode | None (register, 0x4040, 8), (register, 0x5000, 8), (register, 0x5020, 4), (re... | — | — |
| stmt_288 | StmtNode | assignment | 0x7362dc | 144 |
| expr_289 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x23e, 4) | — | — |
| stmt_290 | StmtNode | load | 0x7362e4 | 145 |
| expr_291 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x7362e4 | 146 |
| expr_293 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x7362e8 | 147 |
| expr_295 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000139, 1), (const, 0x0, 1) | — | — |
| stmt_296 | StmtNode | branch | 0x7362e8 | 148 |
| expr_297 | ExprNode | None (ram, 0x7363c4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_298 | StmtNode | assignment | 0x7362e8 | 149 |
| expr_299 | ExprNode | (unique, 0x4a100, 1) (unique, 0x4a100, 1), (unique, 0x4a100, 1) | — | — |
| stmt_300 | StmtNode | assignment | 0x7362e8 | 150 |
| expr_301 | ExprNode | (unique, 0x10000138, 1) (unique, 0x4a100, 1), (const, 0x6, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x7362e8 | 151 |
| expr_303 | ExprNode | (unique, 0x10000139, 1) (unique, 0x10000138, 1), (const, 0x1, 1) | — | — |
| stmt_304 | StmtNode | assignment | 0x7362e8 | 152 |
| expr_305 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_306 | StmtNode | load | 0x7362ec | 153 |
| expr_307 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x7362ec | 154 |
| expr_309 | ExprNode | (unique, 0x100002f0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x7362ec | 155 |
| expr_311 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002f0, 8), (const, 0x10, 8) | — | — |
| stmt_312 | StmtNode | load | 0x7362f0 | 156 |
| expr_313 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000308, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x7362f0 | 157 |
| expr_315 | ExprNode | (unique, 0x10000308, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_316 | StmtNode | load | 0x7362f4 | 158 |
| expr_317 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x7362f4 | 159 |
| expr_319 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_320 | StmtNode | call | 0x7362f8 | 160 |
| expr_321 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x7362f8 | 161 |
| expr_323 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x17d, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x7362fc | 162 |
| expr_325 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x39e, 4) | — | — |
| stmt_326 | StmtNode | branch | 0x736300 | 163 |
| expr_327 | ExprNode | None (ram, 0x7363c4, 1), (register, 0x108, 1) | — | — |
| stmt_328 | StmtNode | call | 0x736310 | 164 |
| expr_329 | ExprNode | (register, 0x5000, 4) (ram, 0x7364ac, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_330 | StmtNode | assignment | 0x736310 | 165 |
| expr_331 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x18f, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x736314 | 166 |
| expr_333 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_334 | StmtNode | branch | 0x736318 | 167 |
| expr_335 | ExprNode | None (ram, 0x7363bc, 1), (register, 0x100, 1) | — | — |
| stmt_336 | StmtNode | load | 0x73631c | 168 |
| expr_337 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x73631c | 169 |
| expr_339 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_340 | StmtNode | load | 0x736320 | 170 |
| expr_341 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x736320 | 171 |
| expr_343 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_344 | StmtNode | load | 0x736324 | 172 |
| expr_345 | ExprNode | (unique, 0x10000755, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x736324 | 173 |
| expr_347 | ExprNode | (unique, 0x10000320, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x736324 | 174 |
| expr_349 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000320, 8), (const, 0x10, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x736324 | 175 |
| expr_351 | ExprNode | (register, 0x40a0, 8) (unique, 0x10000755, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x73632c | 176 |
| expr_353 | ExprNode | (unique, 0x24900, 1) (unique, 0x4a100, 1), (const, 0xbf, 1) | — | — |
| stmt_354 | StmtNode | store | 0x736330 | 177 |
| expr_355 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24900, 1) | — | — |
| stmt_356 | StmtNode | assignment | 0x736330 | 178 |
| expr_357 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1ac, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x736330 | 179 |
| expr_359 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_360 | StmtNode | call | 0x736334 | 180 |
| expr_361 | ExprNode | (register, 0x5000, 4) (ram, 0x328590, 8), (unique, 0x48f00, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x736334 | 181 |
| expr_363 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1ae, 4) | — | — |
| stmt_364 | StmtNode | call | 0x73633c | 182 |
| expr_365 | ExprNode | None (ram, 0x32e810, 8), (register, 0x40a0, 8), (register, 0x5000, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x73633c | 183 |
| expr_367 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1b1, 4) | — | — |
| stmt_368 | StmtNode | call | 0x736344 | 184 |
| expr_369 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x38, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x736344 | 185 |
| expr_371 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1b6, 4) | — | — |
| stmt_372 | StmtNode | load | 0x736348 | 186 |
| expr_373 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x736348 | 187 |
| expr_375 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_376 | StmtNode | load | 0x73634c | 188 |
| expr_377 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x73634c | 189 |
| expr_379 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4c, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x73634c | 190 |
| expr_381 | ExprNode | (register, 0x4048, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x73634c | 191 |
| expr_383 | ExprNode | (register, 0x4048, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_384 | StmtNode | load | 0x736350 | 192 |
| expr_385 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x736350 | 193 |
| expr_387 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_388 | StmtNode | call | 0x736360 | 194 |
| expr_389 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x1000075d, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x736360 | 195 |
| expr_391 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1c6, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x736360 | 196 |
| expr_393 | ExprNode | (unique, 0x1000075d, 8) (register, 0x4000, 8) | — | — |
| stmt_394 | StmtNode | store | 0x73636c | 197 |
| expr_395 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000765, 8), (unique, 0x48f00, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x73636c | 198 |
| expr_397 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1cb, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x73636c | 199 |
| expr_399 | ExprNode | (unique, 0x10000660, 8) (unique, 0x10000378, 8), (const, 0x0, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x73636c | 200 |
| expr_401 | ExprNode | (unique, 0x10000378, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x73636c | 201 |
| expr_403 | ExprNode | (unique, 0x10000765, 8) (unique, 0x10000660, 8) | — | — |
| stmt_404 | StmtNode | store | 0x736378 | 202 |
| expr_405 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000600, 8), (unique, 0x10000775, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x736378 | 203 |
| expr_407 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1d7, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x736378 | 204 |
| expr_409 | ExprNode | (unique, 0x10000150, 8) (const, 0x0, 8), (const, 0x938f18, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x736378 | 205 |
| expr_411 | ExprNode | (unique, 0x1000076d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x736378 | 206 |
| expr_413 | ExprNode | (unique, 0x10000600, 8) (unique, 0x10000398, 8), (const, 0x0, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x736378 | 207 |
| expr_415 | ExprNode | (unique, 0x10000398, 8) (unique, 0x1000076d, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x736378 | 208 |
| expr_417 | ExprNode | (unique, 0x10000775, 8) (unique, 0x10000150, 8) | — | — |
| stmt_418 | StmtNode | load | 0x73637c | 209 |
| expr_419 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x73637c | 210 |
| expr_421 | ExprNode | (unique, 0x100003a8, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x73637c | 211 |
| expr_423 | ExprNode | (unique, 0x100003b8, 8) (unique, 0x100003a8, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_424 | StmtNode | assignment | 0x73637c | 212 |
| expr_425 | ExprNode | (unique, 0x100003c0, 8) (unique, 0x100003b8, 8), (const, 0x0, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x73637c | 213 |
| expr_427 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003c0, 8), (const, 0x8, 8) | — | — |
| stmt_428 | StmtNode | store | 0x736380 | 214 |
| expr_429 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000078d, 8), (unique, 0x48f00, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x736380 | 215 |
| expr_431 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1dc, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x736380 | 216 |
| expr_433 | ExprNode | (unique, 0x10000670, 8) (unique, 0x100003d8, 8), (const, 0x0, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x736380 | 217 |
| expr_435 | ExprNode | (unique, 0x10000678, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x736380 | 218 |
| expr_437 | ExprNode | (unique, 0x10000680, 8) (unique, 0x10000678, 8), (const, 0x8, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x736380 | 219 |
| expr_439 | ExprNode | (unique, 0x10000785, 8) (unique, 0x1000077d, 8), (const, 0x4, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x736380 | 220 |
| expr_441 | ExprNode | (unique, 0x1000077d, 8) (unique, 0x10000680, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x736380 | 221 |
| expr_443 | ExprNode | (unique, 0x100003d8, 8) (unique, 0x10000785, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x736380 | 222 |
| expr_445 | ExprNode | (unique, 0x1000078d, 8) (unique, 0x10000670, 8) | — | — |
| stmt_446 | StmtNode | load | 0x736384 | 223 |
| expr_447 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x100007a5, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x736384 | 224 |
| expr_449 | ExprNode | (unique, 0x10000690, 8) (unique, 0x10000410, 8), (const, 0x0, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x736384 | 225 |
| expr_451 | ExprNode | (unique, 0x10000698, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x736384 | 226 |
| expr_453 | ExprNode | (unique, 0x100006a0, 8) (unique, 0x10000698, 8), (const, 0x0, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x736384 | 227 |
| expr_455 | ExprNode | (unique, 0x1000079d, 8) (unique, 0x10000795, 8), (const, 0x4, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x736384 | 228 |
| expr_457 | ExprNode | (unique, 0x10000795, 8) (unique, 0x100006a0, 8) | — | — |
| stmt_458 | StmtNode | assignment | 0x736384 | 229 |
| expr_459 | ExprNode | (unique, 0x10000410, 8) (unique, 0x1000079d, 8) | — | — |
| stmt_460 | StmtNode | assignment | 0x736384 | 230 |
| expr_461 | ExprNode | (unique, 0x100007a5, 8) (unique, 0x10000690, 8) | — | — |
| stmt_462 | StmtNode | load | 0x736388 | 231 |
| expr_463 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x100007ad, 8) | — | — |
| stmt_464 | StmtNode | assignment | 0x736388 | 232 |
| expr_465 | ExprNode | (unique, 0x10000430, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_466 | StmtNode | assignment | 0x736388 | 233 |
| expr_467 | ExprNode | (unique, 0x10000440, 8) (unique, 0x10000430, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_468 | StmtNode | assignment | 0x736388 | 234 |
| expr_469 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000440, 8), (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x736190 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x736190 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 2 | 0x736198 | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000129, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000129, 1), (const, 0x0, 1) | inferred |
| 3 | 0x736198 | if ((unique, 0x30c00, 1)) goto (ram, 0x7361b4, 1) |  | (ram, 0x7361b4, 1), (unique, 0x30c00, 1) | inferred |
| 4 | 0x736198 | (unique, 0x10000128, 1) = int_right((unique, 0x1000074c, 1), (const, 0x2, 4)) | (unique, 0x10000128, 1) | (unique, 0x1000074c, 1), (const, 0x2, 4) | inferred |
| 5 | 0x736198 | (unique, 0x10000129, 1) = int_and((unique, 0x10000128, 1), (const, 0x1, 1)) | (unique, 0x10000129, 1) | (unique, 0x10000128, 1), (const, 0x1, 1) | inferred |
| 6 | 0x736198 | (unique, 0x1000074c, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x1000074c, 1) | (unique, 0x4a100, 1) | inferred |
| 7 | 0x73619c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 8 | 0x73619c | (unique, 0x10000168, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000168, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x73619c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000168, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000168, 8), (const, 0x10, 8) | inferred |
| 10 | 0x7361a0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000180, 8) | exact |
| 11 | 0x7361a0 | (unique, 0x10000180, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000180, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 12 | 0x7361a4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 13 | 0x7361a4 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 14 | 0x7361a8 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 15 | 0x7361a8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x29, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x29, 4) | inferred |
| 16 | 0x7361ac | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x2c0, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x2c0, 4) | inferred |
| 17 | 0x7361b0 | if ((register, 0x108, 1)) goto (ram, 0x7361e0, 1) |  | (ram, 0x7361e0, 1), (register, 0x108, 1) | inferred |
| 18 | 0x7361b4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 19 | 0x7361b4 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 20 | 0x7361b4 | (unique, 0x10000188, 8) = ptrsub((register, 0x4000, 8), (const, 0x54, 8)) | (unique, 0x10000188, 8) | (register, 0x4000, 8), (const, 0x54, 8) | inferred |
| 21 | 0x7361b4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000188, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000188, 8), (const, 0x8, 8) | inferred |
| 22 | 0x7361b4 | (unique, 0x10000744, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x10000744, 4) | (ram, 0xcdc558, 4) | inferred |
| 23 | 0x7361b8 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 24 | 0x7361b8 | if ((unique, 0x31500, 1)) goto (ram, 0x73623c, 1) |  | (ram, 0x73623c, 1), (unique, 0x31500, 1) | inferred |
| 25 | 0x7361bc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 26 | 0x7361bc | (unique, 0x100001a0, 8) = ptrsub((register, 0x4000, 8), (const, 0x54, 8)) | (unique, 0x100001a0, 8) | (register, 0x4000, 8), (const, 0x54, 8) | inferred |
| 27 | 0x7361bc | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001a0, 8), (const, 0x9, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001a0, 8), (const, 0x9, 8) | inferred |
| 28 | 0x7361c0 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 29 | 0x7361c0 | if ((unique, 0x31500, 1)) goto (ram, 0x736204, 1) |  | (ram, 0x736204, 1), (unique, 0x31500, 1) | inferred |
| 30 | 0x7361d0 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 31 | 0x7361d0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x49, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x49, 4) | inferred |
| 32 | 0x7361d0 | (unique, 0x100001b8, 8) = ptrsub((register, 0x4000, 8), (const, 0x54, 8)) | (unique, 0x100001b8, 8) | (register, 0x4000, 8), (const, 0x54, 8) | inferred |
| 33 | 0x7361d0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001b8, 8), (const, 0x9, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001b8, 8), (const, 0x9, 8) | inferred |
| 34 | 0x7361d8 | *((unique, 0x100001d8, 8)) = (unique, 0x10000744, 4) |  | (const, 0x1b1, 4), (unique, 0x100001d8, 8), (unique, 0x10000744, 4) | exact |
| 35 | 0x7361d8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x4c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x4c, 4) | inferred |
| 36 | 0x7361d8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x54, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x54, 8) | inferred |
| 37 | 0x7361d8 | (unique, 0x100001d8, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100001d8, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 38 | 0x7361dc | branch((ram, 0x736214, 1)) |  | (ram, 0x736214, 1) | inferred |
| 39 | 0x7361dc | (unique, 0x10000748, 4) = copy((unique, 0x10000744, 4)) | (unique, 0x10000748, 4) | (unique, 0x10000744, 4) | inferred |
| 40 | 0x7361e0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000628, 8) | exact |
| 41 | 0x7361e0 | (unique, 0x100001e0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001e0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 42 | 0x7361e0 | (unique, 0x100005c8, 8) = ptrsub((unique, 0x100001e0, 8), (const, 0x0, 8)) | (unique, 0x100005c8, 8) | (unique, 0x100001e0, 8), (const, 0x0, 8) | inferred |
| 43 | 0x7361e0 | (unique, 0x10000628, 8) = ptrsub((unique, 0x100005c8, 8), (const, 0x0, 8)) | (unique, 0x10000628, 8) | (unique, 0x100005c8, 8), (const, 0x0, 8) | inferred |
| 44 | 0x7361f0 | (register, 0x4010, 8) = *((const, 0x1b1, 4)) | (register, 0x4010, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 45 | 0x7361f0 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8) | inferred |
| 46 | 0x736200 | (register, 0x4000, 4) = (register, 0x4010, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 4) | (register, 0x4010, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 47 | 0x736200 | return (register, 0x4000, 8) |  | (const, 0x1, 4), (register, 0x4000, 8) | inferred |
| 48 | 0x736200 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 49 | 0x736200 | (unique, 0x1000074d, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x1000074d, 8) | (register, 0x4000, 4) | inferred |
| 50 | 0x736200 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x264, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x264, 4) | inferred |
| 51 | 0x736200 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 52 | 0x736200 | (register, 0x4000, 8) = cast((unique, 0x1000074d, 8)) | (register, 0x4000, 8) | (unique, 0x1000074d, 8) | inferred |
| 53 | 0x736208 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100001f0, 8) | exact |
| 54 | 0x736208 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x54, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x54, 8) | inferred |
| 55 | 0x736208 | (unique, 0x100001f0, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100001f0, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 56 | 0x736214 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 57 | 0x736214 | (unique, 0x100000f5, 4) = phi((unique, 0x10000748, 4), (unique, 0x48f00, 4)) | (unique, 0x100000f5, 4) | (unique, 0x10000748, 4), (unique, 0x48f00, 4) | inferred |
| 58 | 0x736214 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 59 | 0x736214 | (unique, 0x100001f8, 8) = ptrsub((register, 0x4000, 8), (const, 0x54, 8)) | (unique, 0x100001f8, 8) | (register, 0x4000, 8), (const, 0x54, 8) | inferred |
| 60 | 0x736214 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001f8, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100001f8, 8), (const, 0x4, 8) | inferred |
| 61 | 0x736218 | (unique, 0x23d00, 4) = (unique, 0x48f00, 4) + (unique, 0x100000f5, 4) | (unique, 0x23d00, 4) | (unique, 0x48f00, 4), (unique, 0x100000f5, 4) | exact |
| 62 | 0x736220 | (unique, 0x1d00, 1) = int_lessequal((unique, 0x23d00, 4), (unique, 0x10000744, 4)) | (unique, 0x1d00, 1) | (unique, 0x23d00, 4), (unique, 0x10000744, 4) | inferred |
| 63 | 0x736220 | if ((unique, 0x1d00, 1)) goto (ram, 0x73623c, 1) |  | (ram, 0x73623c, 1), (unique, 0x1d00, 1) | inferred |
| 64 | 0x736224 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 65 | 0x736224 | (unique, 0x10000210, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000210, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 66 | 0x736224 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000210, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000210, 8), (const, 0x10, 8) | inferred |
| 67 | 0x736228 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000228, 8) | exact |
| 68 | 0x736228 | (unique, 0x10000228, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000228, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 69 | 0x73622c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 70 | 0x73622c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 71 | 0x736230 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 72 | 0x736230 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x6c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x6c, 4) | inferred |
| 73 | 0x736234 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0xcb, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xcb, 4) | inferred |
| 74 | 0x736238 | if ((register, 0x108, 1)) goto (ram, 0x736284, 1) |  | (ram, 0x736284, 1), (register, 0x108, 1) | inferred |
| 75 | 0x73623c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 76 | 0x73623c | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 77 | 0x73623c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 78 | 0x736240 | (unique, 0x30c00, 1) = int_equal((unique, 0x1000012b, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000012b, 1), (const, 0x0, 1) | inferred |
| 79 | 0x736240 | if ((unique, 0x30c00, 1)) goto (ram, 0x736440, 1) |  | (ram, 0x736440, 1), (unique, 0x30c00, 1) | inferred |
| 80 | 0x736240 | (unique, 0x1000012a, 1) = int_right((unique, 0x4a100, 1), (const, 0x3, 4)) | (unique, 0x1000012a, 1) | (unique, 0x4a100, 1), (const, 0x3, 4) | inferred |
| 81 | 0x736240 | (unique, 0x1000012b, 1) = int_and((unique, 0x1000012a, 1), (const, 0x1, 1)) | (unique, 0x1000012b, 1) | (unique, 0x1000012a, 1), (const, 0x1, 1) | inferred |
| 82 | 0x736244 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000102, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000102, 1), (const, 0x0, 1) | inferred |
| 83 | 0x736244 | if ((unique, 0x30c00, 1)) goto (ram, 0x7362e8, 1) |  | (ram, 0x7362e8, 1), (unique, 0x30c00, 1) | inferred |
| 84 | 0x736244 | (unique, 0x10000101, 1) = int_right((unique, 0x4a100, 1), (const, 0x5, 4)) | (unique, 0x10000101, 1) | (unique, 0x4a100, 1), (const, 0x5, 4) | inferred |
| 85 | 0x736244 | (unique, 0x10000102, 1) = int_and((unique, 0x10000101, 1), (const, 0x1, 1)) | (unique, 0x10000102, 1) | (unique, 0x10000101, 1), (const, 0x1, 1) | inferred |
| 86 | 0x736248 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 87 | 0x736248 | (unique, 0x10000238, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000238, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 88 | 0x736248 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000238, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000238, 8), (const, 0x10, 8) | inferred |
| 89 | 0x73624c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000250, 8) | exact |
| 90 | 0x73624c | (unique, 0x10000250, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000250, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 91 | 0x736250 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 92 | 0x736250 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 93 | 0x736254 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 94 | 0x736254 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x8e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x8e, 4) | inferred |
| 95 | 0x736258 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x39e, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x39e, 4) | inferred |
| 96 | 0x73625c | if ((register, 0x108, 1)) goto (ram, 0x7362e4, 1) |  | (ram, 0x7362e4, 1), (register, 0x108, 1) | inferred |
| 97 | 0x73626c | (register, 0x5000, 4) = (ram, 0x7364ac, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x1, 1)) | (register, 0x5000, 4) | (ram, 0x7364ac, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 98 | 0x73626c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x9f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x9f, 4) | inferred |
| 99 | 0x736270 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 100 | 0x736274 | if ((register, 0x100, 1)) goto (ram, 0x7363bc, 1) |  | (ram, 0x7363bc, 1), (register, 0x100, 1) | inferred |
| 101 | 0x736278 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 102 | 0x736278 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 103 | 0x73627c | (register, 0x5000, 4) = (ram, 0x328590, 8)((unique, 0x48f00, 4)) | (register, 0x5000, 4) | (ram, 0x328590, 8), (unique, 0x48f00, 4) | inferred |
| 104 | 0x73627c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xb3, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xb3, 4) | inferred |
| 105 | 0x736280 | branch((ram, 0x7363bc, 1)) |  | (ram, 0x7363bc, 1) | inferred |
| 106 | 0x736284 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 107 | 0x736284 | (unique, 0x10000260, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000260, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 108 | 0x736284 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000260, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000260, 8), (const, 0x10, 8) | inferred |
| 109 | 0x736294 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000278, 8) | exact |
| 110 | 0x736294 | (unique, 0x10000278, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000278, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 111 | 0x736298 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 112 | 0x736298 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 113 | 0x73629c | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x1, 8), (const, 0x0, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8)... | inferred |
| 114 | 0x73629c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x20c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x20c, 4) | inferred |
| 115 | 0x7362a0 | (unique, 0x30a00, 4) = int_and((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 116 | 0x7362a0 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 117 | 0x7362a0 | if ((unique, 0x30c00, 1)) goto (ram, 0x736440, 1) |  | (ram, 0x736440, 1), (unique, 0x30c00, 1) | inferred |
| 118 | 0x7362a8 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x28, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x28, 8) | inferred |
| 119 | 0x7362a8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x214, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x214, 4) | inferred |
| 120 | 0x7362c0 | (ram, 0x322130, 8)((register, 0x4000, 8), (const, 0x0, 4), (const, 0x0, 1), (const, 0x0, 1), (const, 0x41000000, 4)) |  | (ram, 0x322130, 8), (register, 0x4000, 8), (const, 0x0, 4), (const,... | inferred |
| 121 | 0x7362c0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x222, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x222, 4) | inferred |
| 122 | 0x7362c4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000650, 8) | exact |
| 123 | 0x7362c4 | (unique, 0x10000280, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000280, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 124 | 0x7362c4 | (unique, 0x100005e8, 8) = ptrsub((unique, 0x10000280, 8), (const, 0x0, 8)) | (unique, 0x100005e8, 8) | (unique, 0x10000280, 8), (const, 0x0, 8) | inferred |
| 125 | 0x7362c4 | (unique, 0x10000630, 8) = ptrsub((unique, 0x100005e8, 8), (const, 0x0, 8)) | (unique, 0x10000630, 8) | (unique, 0x100005e8, 8), (const, 0x0, 8) | inferred |
| 126 | 0x7362c4 | (unique, 0x10000650, 8) = ptrsub((unique, 0x10000630, 8), (const, 0x0, 8)) | (unique, 0x10000650, 8) | (unique, 0x10000630, 8), (const, 0x0, 8) | inferred |
| 127 | 0x7362c8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100005f0, 8) | exact |
| 128 | 0x7362c8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 129 | 0x7362c8 | (register, 0x5000, 8) = int_zext((unique, 0x10000851, 4)) | (register, 0x5000, 8) | (unique, 0x10000851, 4) | inferred |
| 130 | 0x7362c8 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 131 | 0x7362c8 | (unique, 0x10000290, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000290, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 132 | 0x7362c8 | (unique, 0x10000298, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x10000298, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 133 | 0x7362c8 | (unique, 0x100002a8, 8) = ptrsub((unique, 0x10000298, 8), (const, 0x0, 8)) | (unique, 0x100002a8, 8) | (unique, 0x10000298, 8), (const, 0x0, 8) | inferred |
| 134 | 0x7362c8 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100002a8, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100002a8, 8), (const, 0x4, 8) | inferred |
| 135 | 0x7362c8 | (unique, 0x100005f0, 8) = ptrsub((unique, 0x10000290, 8), (const, 0x0, 8)) | (unique, 0x100005f0, 8) | (unique, 0x10000290, 8), (const, 0x0, 8) | inferred |
| 136 | 0x7362c8 | (unique, 0x10000851, 4) = cast((register, 0x5000, 4)) | (unique, 0x10000851, 4) | (register, 0x5000, 4) | inferred |
| 137 | 0x7362cc | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 138 | 0x7362cc | (unique, 0x100002c0, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x100002c0, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 139 | 0x7362cc | (unique, 0x100002d0, 8) = ptrsub((unique, 0x100002c0, 8), (const, 0x0, 8)) | (unique, 0x100002d0, 8) | (unique, 0x100002c0, 8), (const, 0x0, 8) | inferred |
| 140 | 0x7362cc | (unique, 0xc000, 8) = ptrsub((unique, 0x100002d0, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100002d0, 8), (const, 0x8, 8) | inferred |
| 141 | 0x7362d4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 142 | 0x7362d4 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0xf, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0xf, 8), (const, 0x8, 8) | inferred |
| 143 | 0x7362dc | (register, 0x4040, 8)((register, 0x5000, 8), (register, 0x5020, 4), (register, 0x5040, 4), (register, 0x4008, 8), (const, 0x0, 8)) |  | (register, 0x4040, 8), (register, 0x5000, 8), (register, 0x5020, 4)... | inferred |
| 144 | 0x7362dc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x23e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x23e, 4) | inferred |
| 145 | 0x7362e4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 146 | 0x7362e4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 147 | 0x7362e8 | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000139, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000139, 1), (const, 0x0, 1) | inferred |
| 148 | 0x7362e8 | if ((unique, 0x30c00, 1)) goto (ram, 0x7363c4, 1) |  | (ram, 0x7363c4, 1), (unique, 0x30c00, 1) | inferred |
| 149 | 0x7362e8 | (unique, 0x4a100, 1) = phi((unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (unique, 0x4a100, 1) | (unique, 0x4a100, 1), (unique, 0x4a100, 1) | inferred |
| 150 | 0x7362e8 | (unique, 0x10000138, 1) = int_right((unique, 0x4a100, 1), (const, 0x6, 4)) | (unique, 0x10000138, 1) | (unique, 0x4a100, 1), (const, 0x6, 4) | inferred |
| 151 | 0x7362e8 | (unique, 0x10000139, 1) = int_and((unique, 0x10000138, 1), (const, 0x1, 1)) | (unique, 0x10000139, 1) | (unique, 0x10000138, 1), (const, 0x1, 1) | inferred |
| 152 | 0x7362e8 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 153 | 0x7362ec | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 154 | 0x7362ec | (unique, 0x100002f0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002f0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 155 | 0x7362ec | (unique, 0xc200, 8) = ptrsub((unique, 0x100002f0, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x100002f0, 8), (const, 0x10, 8) | inferred |
| 156 | 0x7362f0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000308, 8) | exact |
| 157 | 0x7362f0 | (unique, 0x10000308, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000308, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 158 | 0x7362f4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 159 | 0x7362f4 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 160 | 0x7362f8 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 161 | 0x7362f8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x17d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x17d, 4) | inferred |
| 162 | 0x7362fc | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x39e, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x39e, 4) | inferred |
| 163 | 0x736300 | if ((register, 0x108, 1)) goto (ram, 0x7363c4, 1) |  | (ram, 0x7363c4, 1), (register, 0x108, 1) | inferred |
| 164 | 0x736310 | (register, 0x5000, 4) = (ram, 0x7364ac, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x0, 1)) | (register, 0x5000, 4) | (ram, 0x7364ac, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 165 | 0x736310 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x18f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x18f, 4) | inferred |
| 166 | 0x736314 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 167 | 0x736318 | if ((register, 0x100, 1)) goto (ram, 0x7363bc, 1) |  | (ram, 0x7363bc, 1), (register, 0x100, 1) | inferred |
| 168 | 0x73631c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 169 | 0x73631c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 170 | 0x736320 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 171 | 0x736320 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 172 | 0x736324 | (unique, 0x10000755, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000755, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 173 | 0x736324 | (unique, 0x10000320, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000320, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 174 | 0x736324 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000320, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000320, 8), (const, 0x10, 8) | inferred |
| 175 | 0x736324 | (register, 0x40a0, 8) = cast((unique, 0x10000755, 8)) | (register, 0x40a0, 8) | (unique, 0x10000755, 8) | inferred |
| 176 | 0x73632c | (unique, 0x24900, 1) = int_and((unique, 0x4a100, 1), (const, 0xbf, 1)) | (unique, 0x24900, 1) | (unique, 0x4a100, 1), (const, 0xbf, 1) | inferred |
| 177 | 0x736330 | *((unique, 0xbc00, 8)) = (unique, 0x24900, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24900, 1) | exact |
| 178 | 0x736330 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1ac, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1ac, 4) | inferred |
| 179 | 0x736330 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 180 | 0x736334 | (register, 0x5000, 4) = (ram, 0x328590, 8)((unique, 0x48f00, 4)) | (register, 0x5000, 4) | (ram, 0x328590, 8), (unique, 0x48f00, 4) | inferred |
| 181 | 0x736334 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1ae, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1ae, 4) | inferred |
| 182 | 0x73633c | (ram, 0x32e810, 8)((register, 0x40a0, 8), (register, 0x5000, 4)) |  | (ram, 0x32e810, 8), (register, 0x40a0, 8), (register, 0x5000, 4) | inferred |
| 183 | 0x73633c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1b1, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1b1, 4) | inferred |
| 184 | 0x736344 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x38, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x38, 8) | inferred |
| 185 | 0x736344 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1b6, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1b6, 4) | inferred |
| 186 | 0x736348 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 187 | 0x736348 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 188 | 0x73634c | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 189 | 0x73634c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4c, 8) | inferred |
| 190 | 0x73634c | (register, 0x4048, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4048, 8) | (unique, 0x4cd00, 4) | inferred |
| 191 | 0x73634c | (register, 0x4048, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4048, 8) | (unique, 0x4cd00, 4) | inferred |
| 192 | 0x736350 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 193 | 0x736350 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 194 | 0x736360 | (ram, 0x32b7f0, 8)((unique, 0x1000075d, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x1000075d, 8) | inferred |
| 195 | 0x736360 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1c6, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1c6, 4) | inferred |
| 196 | 0x736360 | (unique, 0x1000075d, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000075d, 8) | (register, 0x4000, 8) | inferred |
| 197 | 0x73636c | *((unique, 0x10000765, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000765, 8), (unique, 0x48f00, 4) | exact |
| 198 | 0x73636c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1cb, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1cb, 4) | inferred |
| 199 | 0x73636c | (unique, 0x10000660, 8) = ptrsub((unique, 0x10000378, 8), (const, 0x0, 8)) | (unique, 0x10000660, 8) | (unique, 0x10000378, 8), (const, 0x0, 8) | inferred |
| 200 | 0x73636c | (unique, 0x10000378, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000378, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 201 | 0x73636c | (unique, 0x10000765, 8) = cast((unique, 0x10000660, 8)) | (unique, 0x10000765, 8) | (unique, 0x10000660, 8) | inferred |
| 202 | 0x736378 | *((unique, 0x10000600, 8)) = (unique, 0x10000775, 8) |  | (const, 0x1b1, 4), (unique, 0x10000600, 8), (unique, 0x10000775, 8) | exact |
| 203 | 0x736378 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1d7, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1d7, 4) | inferred |
| 204 | 0x736378 | (unique, 0x10000150, 8) = ptrsub((const, 0x0, 8), (const, 0x938f18, 8)) | (unique, 0x10000150, 8) | (const, 0x0, 8), (const, 0x938f18, 8) | inferred |
| 205 | 0x736378 | (unique, 0x1000076d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000076d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 206 | 0x736378 | (unique, 0x10000600, 8) = ptrsub((unique, 0x10000398, 8), (const, 0x0, 8)) | (unique, 0x10000600, 8) | (unique, 0x10000398, 8), (const, 0x0, 8) | inferred |
| 207 | 0x736378 | (unique, 0x10000398, 8) = cast((unique, 0x1000076d, 8)) | (unique, 0x10000398, 8) | (unique, 0x1000076d, 8) | inferred |
| 208 | 0x736378 | (unique, 0x10000775, 8) = cast((unique, 0x10000150, 8)) | (unique, 0x10000775, 8) | (unique, 0x10000150, 8) | inferred |
| 209 | 0x73637c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 210 | 0x73637c | (unique, 0x100003a8, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x100003a8, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 211 | 0x73637c | (unique, 0x100003b8, 8) = ptradd((unique, 0x100003a8, 8), (register, 0x4048, 8), (const, 0xc, 8)) | (unique, 0x100003b8, 8) | (unique, 0x100003a8, 8), (register, 0x4048, 8), (const, 0xc, 8) | inferred |
| 212 | 0x73637c | (unique, 0x100003c0, 8) = ptrsub((unique, 0x100003b8, 8), (const, 0x0, 8)) | (unique, 0x100003c0, 8) | (unique, 0x100003b8, 8), (const, 0x0, 8) | inferred |
| 213 | 0x73637c | (unique, 0xc000, 8) = ptrsub((unique, 0x100003c0, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100003c0, 8), (const, 0x8, 8) | inferred |
| 214 | 0x736380 | *((unique, 0x1000078d, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x1000078d, 8), (unique, 0x48f00, 4) | exact |
| 215 | 0x736380 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1dc, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1dc, 4) | inferred |
| 216 | 0x736380 | (unique, 0x10000670, 8) = ptrsub((unique, 0x100003d8, 8), (const, 0x0, 8)) | (unique, 0x10000670, 8) | (unique, 0x100003d8, 8), (const, 0x0, 8) | inferred |
| 217 | 0x736380 | (unique, 0x10000678, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000678, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 218 | 0x736380 | (unique, 0x10000680, 8) = ptrsub((unique, 0x10000678, 8), (const, 0x8, 8)) | (unique, 0x10000680, 8) | (unique, 0x10000678, 8), (const, 0x8, 8) | inferred |
| 219 | 0x736380 | (unique, 0x10000785, 8) = (unique, 0x1000077d, 8) + (const, 0x4, 8) | (unique, 0x10000785, 8) | (unique, 0x1000077d, 8), (const, 0x4, 8) | exact |
| 220 | 0x736380 | (unique, 0x1000077d, 8) = cast((unique, 0x10000680, 8)) | (unique, 0x1000077d, 8) | (unique, 0x10000680, 8) | inferred |
| 221 | 0x736380 | (unique, 0x100003d8, 8) = cast((unique, 0x10000785, 8)) | (unique, 0x100003d8, 8) | (unique, 0x10000785, 8) | inferred |
| 222 | 0x736380 | (unique, 0x1000078d, 8) = cast((unique, 0x10000670, 8)) | (unique, 0x1000078d, 8) | (unique, 0x10000670, 8) | inferred |
| 223 | 0x736384 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x100007a5, 8) | exact |
| 224 | 0x736384 | (unique, 0x10000690, 8) = ptrsub((unique, 0x10000410, 8), (const, 0x0, 8)) | (unique, 0x10000690, 8) | (unique, 0x10000410, 8), (const, 0x0, 8) | inferred |
| 225 | 0x736384 | (unique, 0x10000698, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x10000698, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 226 | 0x736384 | (unique, 0x100006a0, 8) = ptrsub((unique, 0x10000698, 8), (const, 0x0, 8)) | (unique, 0x100006a0, 8) | (unique, 0x10000698, 8), (const, 0x0, 8) | inferred |
| 227 | 0x736384 | (unique, 0x1000079d, 8) = (unique, 0x10000795, 8) + (const, 0x4, 8) | (unique, 0x1000079d, 8) | (unique, 0x10000795, 8), (const, 0x4, 8) | exact |
| 228 | 0x736384 | (unique, 0x10000795, 8) = cast((unique, 0x100006a0, 8)) | (unique, 0x10000795, 8) | (unique, 0x100006a0, 8) | inferred |
| 229 | 0x736384 | (unique, 0x10000410, 8) = cast((unique, 0x1000079d, 8)) | (unique, 0x10000410, 8) | (unique, 0x1000079d, 8) | inferred |
| 230 | 0x736384 | (unique, 0x100007a5, 8) = cast((unique, 0x10000690, 8)) | (unique, 0x100007a5, 8) | (unique, 0x10000690, 8) | inferred |
| 231 | 0x736388 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x100007ad, 8) | exact |
| 232 | 0x736388 | (unique, 0x10000430, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x10000430, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 233 | 0x736388 | (unique, 0x10000440, 8) = ptradd((unique, 0x10000430, 8), (register, 0x4048, 8), (const, 0xc, 8)) | (unique, 0x10000440, 8) | (unique, 0x10000430, 8), (register, 0x4048, 8), (const, 0xc, 8) | inferred |
| 234 | 0x736388 | (unique, 0xcb00, 8) = ptrsub((unique, 0x10000440, 8), (const, 0x0, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000440, 8), (const, 0x0, 8) | inferred |
| 235 | 0x736388 | (unique, 0x100007ad, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100007ad, 8) | (unique, 0xcb00, 8) | inferred |
| 236 | 0x73638c | *((unique, 0x100007b5, 8)) = (const, 0x3f000000, 4) |  | (const, 0x1b1, 4), (unique, 0x100007b5, 8), (const, 0x3f000000, 4) | exact |
| 237 | 0x73638c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1e3, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1e3, 4) | inferred |
| 238 | 0x73638c | (unique, 0x100006b0, 8) = ptrsub((unique, 0x10000450, 8), (const, 0x0, 8)) | (unique, 0x100006b0, 8) | (unique, 0x10000450, 8), (const, 0x0, 8) | inferred |
| 239 | 0x73638c | (unique, 0x10000450, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x10000450, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 240 | 0x73638c | (unique, 0x100007b5, 8) = cast((unique, 0x100006b0, 8)) | (unique, 0x100007b5, 8) | (unique, 0x100006b0, 8) | inferred |
| 241 | 0x736390 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x100007cd, 8) | exact |
| 242 | 0x736390 | (unique, 0x100006c0, 8) = ptrsub((unique, 0x10000470, 8), (const, 0x0, 8)) | (unique, 0x100006c0, 8) | (unique, 0x10000470, 8), (const, 0x0, 8) | inferred |
| 243 | 0x736390 | (unique, 0x100006c8, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x100006c8, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 244 | 0x736390 | (unique, 0x100006d0, 8) = ptrsub((unique, 0x100006c8, 8), (const, 0x0, 8)) | (unique, 0x100006d0, 8) | (unique, 0x100006c8, 8), (const, 0x0, 8) | inferred |
| 245 | 0x736390 | (unique, 0x100007c5, 8) = (unique, 0x100007bd, 8) + (const, 0x5, 8) | (unique, 0x100007c5, 8) | (unique, 0x100007bd, 8), (const, 0x5, 8) | exact |
| 246 | 0x736390 | (unique, 0x100007bd, 8) = cast((unique, 0x100006d0, 8)) | (unique, 0x100007bd, 8) | (unique, 0x100006d0, 8) | inferred |
| 247 | 0x736390 | (unique, 0x10000470, 8) = cast((unique, 0x100007c5, 8)) | (unique, 0x10000470, 8) | (unique, 0x100007c5, 8) | inferred |
| 248 | 0x736390 | (unique, 0x100007cd, 8) = cast((unique, 0x100006c0, 8)) | (unique, 0x100007cd, 8) | (unique, 0x100006c0, 8) | inferred |
| 249 | 0x736394 | (unique, 0x24300, 1) = int_and((unique, 0x4a100, 1), (const, 0xc0, 1)) | (unique, 0x24300, 1) | (unique, 0x4a100, 1), (const, 0xc0, 1) | inferred |
| 250 | 0x736398 | *((unique, 0x100007e5, 8)) = (unique, 0x24300, 1) |  | (const, 0x1b1, 4), (unique, 0x100007e5, 8), (unique, 0x24300, 1) | exact |
| 251 | 0x736398 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1eb, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1eb, 4) | inferred |
| 252 | 0x736398 | (unique, 0x100006e0, 8) = ptrsub((unique, 0x10000488, 8), (const, 0x0, 8)) | (unique, 0x100006e0, 8) | (unique, 0x10000488, 8), (const, 0x0, 8) | inferred |
| 253 | 0x736398 | (unique, 0x100006e8, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x100006e8, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 254 | 0x736398 | (unique, 0x100006f0, 8) = ptrsub((unique, 0x100006e8, 8), (const, 0x0, 8)) | (unique, 0x100006f0, 8) | (unique, 0x100006e8, 8), (const, 0x0, 8) | inferred |
| 255 | 0x736398 | (unique, 0x100007dd, 8) = (unique, 0x100007d5, 8) + (const, 0x4, 8) | (unique, 0x100007dd, 8) | (unique, 0x100007d5, 8), (const, 0x4, 8) | exact |
| 256 | 0x736398 | (unique, 0x100007d5, 8) = cast((unique, 0x100006f0, 8)) | (unique, 0x100007d5, 8) | (unique, 0x100006f0, 8) | inferred |
| 257 | 0x736398 | (unique, 0x10000488, 8) = cast((unique, 0x100007dd, 8)) | (unique, 0x10000488, 8) | (unique, 0x100007dd, 8) | inferred |
| 258 | 0x736398 | (unique, 0x100007e5, 8) = cast((unique, 0x100006e0, 8)) | (unique, 0x100007e5, 8) | (unique, 0x100006e0, 8) | inferred |
| 259 | 0x7363a4 | (unique, 0x24300, 1) = int_and((unique, 0x4a100, 1), (const, 0xe0, 1)) | (unique, 0x24300, 1) | (unique, 0x4a100, 1), (const, 0xe0, 1) | inferred |
| 260 | 0x7363a8 | *((unique, 0x10000700, 8)) = (unique, 0x100007fd, 8) |  | (const, 0x1b1, 4), (unique, 0x10000700, 8), (unique, 0x100007fd, 8) | exact |
| 261 | 0x7363a8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1f3, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1f3, 4) | inferred |
| 262 | 0x7363a8 | (unique, 0x10000700, 8) = ptrsub((unique, 0x100004a0, 8), (const, 0x0, 8)) | (unique, 0x10000700, 8) | (unique, 0x100004a0, 8), (const, 0x0, 8) | inferred |
| 263 | 0x7363a8 | (unique, 0x10000708, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000708, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 264 | 0x7363a8 | (unique, 0x10000710, 8) = ptrsub((unique, 0x10000708, 8), (const, 0x0, 8)) | (unique, 0x10000710, 8) | (unique, 0x10000708, 8), (const, 0x0, 8) | inferred |
| 265 | 0x7363a8 | (unique, 0x100007f5, 8) = (unique, 0x100007ed, 8) + (const, 0x4, 8) | (unique, 0x100007f5, 8) | (unique, 0x100007ed, 8), (const, 0x4, 8) | exact |
| 266 | 0x7363a8 | (unique, 0x100007ed, 8) = cast((unique, 0x10000710, 8)) | (unique, 0x100007ed, 8) | (unique, 0x10000710, 8) | inferred |
| 267 | 0x7363a8 | (unique, 0x100004a0, 8) = cast((unique, 0x100007f5, 8)) | (unique, 0x100004a0, 8) | (unique, 0x100007f5, 8) | inferred |
| 268 | 0x7363a8 | (unique, 0x100007fd, 8) = cast((register, 0x4050, 8)) | (unique, 0x100007fd, 8) | (register, 0x4050, 8) | inferred |
| 269 | 0x7363ac | *((unique, 0x10000815, 8)) = (unique, 0x24300, 1) |  | (const, 0x1b1, 4), (unique, 0x10000815, 8), (unique, 0x24300, 1) | exact |
| 270 | 0x7363ac | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1f6, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1f6, 4) | inferred |
| 271 | 0x7363ac | (unique, 0x10000720, 8) = ptrsub((unique, 0x100004b8, 8), (const, 0x0, 8)) | (unique, 0x10000720, 8) | (unique, 0x100004b8, 8), (const, 0x0, 8) | inferred |
| 272 | 0x7363ac | (unique, 0x10000728, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x10000728, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 273 | 0x7363ac | (unique, 0x10000730, 8) = ptrsub((unique, 0x10000728, 8), (const, 0x0, 8)) | (unique, 0x10000730, 8) | (unique, 0x10000728, 8), (const, 0x0, 8) | inferred |
| 274 | 0x7363ac | (unique, 0x1000080d, 8) = (unique, 0x10000805, 8) + (const, 0x5, 8) | (unique, 0x1000080d, 8) | (unique, 0x10000805, 8), (const, 0x5, 8) | exact |
| 275 | 0x7363ac | (unique, 0x10000805, 8) = cast((unique, 0x10000730, 8)) | (unique, 0x10000805, 8) | (unique, 0x10000730, 8) | inferred |
| 276 | 0x7363ac | (unique, 0x100004b8, 8) = cast((unique, 0x1000080d, 8)) | (unique, 0x100004b8, 8) | (unique, 0x1000080d, 8) | inferred |
| 277 | 0x7363ac | (unique, 0x10000815, 8) = cast((unique, 0x10000720, 8)) | (unique, 0x10000815, 8) | (unique, 0x10000720, 8) | inferred |
| 278 | 0x7363b4 | *((unique, 0x10000610, 8)) = (unique, 0x10000825, 8) |  | (const, 0x1b1, 4), (unique, 0x10000610, 8), (unique, 0x10000825, 8) | exact |
| 279 | 0x7363b4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1ff, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1ff, 4) | inferred |
| 280 | 0x7363b4 | (unique, 0x10000158, 8) = ptrsub((const, 0x0, 8), (const, 0x938f80, 8)) | (unique, 0x10000158, 8) | (const, 0x0, 8), (const, 0x938f80, 8) | inferred |
| 281 | 0x7363b4 | (unique, 0x1000081d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000081d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 282 | 0x7363b4 | (unique, 0x10000610, 8) = ptrsub((unique, 0x100004d0, 8), (const, 0x0, 8)) | (unique, 0x10000610, 8) | (unique, 0x100004d0, 8), (const, 0x0, 8) | inferred |
| 283 | 0x7363b4 | (unique, 0x100004d0, 8) = cast((unique, 0x1000081d, 8)) | (unique, 0x100004d0, 8) | (unique, 0x1000081d, 8) | inferred |
| 284 | 0x7363b4 | (unique, 0x10000825, 8) = cast((unique, 0x10000158, 8)) | (unique, 0x10000825, 8) | (unique, 0x10000158, 8) | inferred |
| 285 | 0x7363bc | (unique, 0x1000082d, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000082d, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 286 | 0x7363bc | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 287 | 0x7363bc | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 288 | 0x7363bc | (unique, 0x100004d8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100004d8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 289 | 0x7363bc | (unique, 0xc200, 8) = ptrsub((unique, 0x100004d8, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x100004d8, 8), (const, 0x10, 8) | inferred |
| 290 | 0x7363bc | (register, 0x4000, 8) = cast((unique, 0x1000082d, 8)) | (register, 0x4000, 8) | (unique, 0x1000082d, 8) | inferred |
| 291 | 0x7363c0 | (ram, 0x32e810, 8)((register, 0x4000, 8), (register, 0x5000, 4)) |  | (ram, 0x32e810, 8), (register, 0x4000, 8), (register, 0x5000, 4) | inferred |
| 292 | 0x7363c0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xb8, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xb8, 4) | inferred |
| 293 | 0x7363c4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 294 | 0x7363c4 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 295 | 0x7363c4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 296 | 0x7363c8 | (unique, 0x24300, 1) = int_and((unique, 0x4a100, 1), (const, 0x30, 1)) | (unique, 0x24300, 1) | (unique, 0x4a100, 1), (const, 0x30, 1) | inferred |
| 297 | 0x7363cc | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x10, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x10, 1) | inferred |
| 298 | 0x7363d0 | if ((register, 0x108, 1)) goto (ram, 0x736440, 1) |  | (ram, 0x736440, 1), (register, 0x108, 1) | inferred |
| 299 | 0x7363d4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 300 | 0x7363d4 | (unique, 0x100004f8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100004f8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 301 | 0x7363d4 | (unique, 0xc200, 8) = ptrsub((unique, 0x100004f8, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x100004f8, 8), (const, 0x10, 8) | inferred |
| 302 | 0x7363d8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000510, 8) | exact |
| 303 | 0x7363d8 | (unique, 0x10000510, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000510, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 304 | 0x7363dc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 305 | 0x7363dc | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 306 | 0x7363e0 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 307 | 0x7363e0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xd2, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xd2, 4) | inferred |
| 308 | 0x7363e4 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x387, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x387, 4) | inferred |
| 309 | 0x7363e8 | if ((register, 0x108, 1)) goto (ram, 0x736440, 1) |  | (ram, 0x736440, 1), (register, 0x108, 1) | inferred |
| 310 | 0x7363f8 | (register, 0x5000, 4) = (ram, 0x7364ac, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x1, 1)) | (register, 0x5000, 4) | (ram, 0x7364ac, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 311 | 0x7363f8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xe2, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xe2, 4) | inferred |
| 312 | 0x736400 | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x5000, 4) | inferred |
| 313 | 0x736404 | if ((register, 0x100, 1)) goto (ram, 0x736440, 1) |  | (ram, 0x736440, 1), (register, 0x100, 1) | inferred |
| 314 | 0x736408 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 315 | 0x736408 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 316 | 0x736410 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 317 | 0x736410 | (unique, 0x10000520, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000520, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 318 | 0x736410 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000520, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000520, 8), (const, 0x10, 8) | inferred |
| 319 | 0x736414 | (unique, 0x24900, 1) = int_and((unique, 0x4a100, 1), (const, 0x8f, 1)) | (unique, 0x24900, 1) | (unique, 0x4a100, 1), (const, 0x8f, 1) | inferred |
| 320 | 0x736418 | (unique, 0x59b00, 1) = int_or((unique, 0x24900, 1), (const, 0x20, 1)) | (unique, 0x59b00, 1) | (unique, 0x24900, 1), (const, 0x20, 1) | inferred |
| 321 | 0x73641c | *((unique, 0xbc00, 8)) = (unique, 0x59b00, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1) | exact |
| 322 | 0x73641c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x101, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x101, 4) | inferred |
| 323 | 0x73641c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 324 | 0x736420 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000540, 8) | exact |
| 325 | 0x736420 | (unique, 0x10000540, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000540, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 326 | 0x736424 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 327 | 0x736424 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 328 | 0x736428 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 329 | 0x736428 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x108, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x108, 4) | inferred |
| 330 | 0x73642c | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x39e, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x39e, 4) | inferred |
| 331 | 0x736430 | if ((register, 0x108, 1)) goto (ram, 0x73645c, 1) |  | (ram, 0x73645c, 1), (register, 0x108, 1) | inferred |
| 332 | 0x736434 | (unique, 0x10000849, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000849, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 333 | 0x736434 | (unique, 0x10000548, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000548, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 334 | 0x736434 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000548, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000548, 8), (const, 0x10, 8) | inferred |
| 335 | 0x736434 | (register, 0x4000, 8) = cast((unique, 0x10000849, 8)) | (register, 0x4000, 8) | (unique, 0x10000849, 8) | inferred |
| 336 | 0x73643c | (ram, 0x32e810, 8)((register, 0x4000, 8), (register, 0x5000, 4)) |  | (ram, 0x32e810, 8), (register, 0x4000, 8), (register, 0x5000, 4) | inferred |
| 337 | 0x73643c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x11b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x11b, 4) | inferred |
| 338 | 0x736440 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 339 | 0x736440 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 340 | 0x736440 | (unique, 0x10000560, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000560, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 341 | 0x736440 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000560, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000560, 8), (const, 0x10, 8) | inferred |
| 342 | 0x736444 | (register, 0x4000, 8) = copy((register, 0x40a8, 8)) | (register, 0x4000, 8) | (register, 0x40a8, 8) | inferred |
| 343 | 0x736444 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 344 | 0x736444 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 345 | 0x736444 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 346 | 0x736444 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 347 | 0x736458 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 348 | 0x736458 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 349 | 0x736458 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 350 | 0x736458 | return (unique, 0x10000855, 8) |  | (const, 0x0, 8), (unique, 0x10000855, 8) | inferred |
| 351 | 0x736458 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 352 | 0x736458 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 353 | 0x736458 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 354 | 0x736458 | return (unique, 0x10000841, 8) |  | (const, 0x0, 8), (unique, 0x10000841, 8) | inferred |
| 355 | 0x736458 | (unique, 0x10000841, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000841, 8) | (register, 0x4000, 8) | inferred |
| 356 | 0x736458 | (unique, 0x10000855, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000855, 8) | (register, 0x4000, 8) | inferred |
| 357 | 0x736460 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x30, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x30, 8) | inferred |
| 358 | 0x736460 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x139, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x139, 4) | inferred |
| 359 | 0x736464 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 360 | 0x736464 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 361 | 0x736470 | (register, 0x5000, 4) = (ram, 0x328590, 8)((unique, 0x48f00, 4)) | (register, 0x5000, 4) | (ram, 0x328590, 8), (unique, 0x48f00, 4) | inferred |
| 362 | 0x736470 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x140, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x140, 4) | inferred |
| 363 | 0x736474 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 364 | 0x736474 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 365 | 0x736478 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 366 | 0x736478 | (register, 0x4048, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4048, 8) | (unique, 0x4cd00, 4) | inferred |
| 367 | 0x736478 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4c, 8) | inferred |
| 368 | 0x73648c | (unique, 0x100005a0, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x100005a0, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 369 | 0x73648c | (unique, 0x100005b0, 8) = ptradd((unique, 0x100005a0, 8), (register, 0x4048, 8), (const, 0xc, 8)) | (unique, 0x100005b0, 8) | (unique, 0x100005a0, 8), (register, 0x4048, 8), (const, 0xc, 8) | inferred |
| 370 | 0x73648c | (unique, 0xef00, 8) = ptrsub((unique, 0x100005b0, 8), (const, 0x0, 8)) | (unique, 0xef00, 8) | (unique, 0x100005b0, 8), (const, 0x0, 8) | inferred |
| 371 | 0x736490 | (unique, 0x1000012c, 12) = *((const, 0x1b1, 4)) | (unique, 0x1000012c, 12) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 372 | 0x736498 | (ram, 0x32ec00, 8)((register, 0x4000, 8), (register, 0x5000, 4), (unique, 0x10000835, 12), (const, 0x3f000000, 4), (const, 0x0, 8)) |  | (ram, 0x32ec00, 8), (register, 0x4000, 8), (register, 0x5000, 4), (... | inferred |
| 373 | 0x736498 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x165, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x165, 4) | inferred |
| 374 | 0x736498 | (unique, 0x10000835, 12) = cast((unique, 0x1000012c, 12)) | (unique, 0x10000835, 12) | (unique, 0x1000012c, 12) | inferred |
| 375 | 0x7364a4 | (ram, 0x32e810, 8)((register, 0x4000, 8), (register, 0x5000, 4)) |  | (ram, 0x32e810, 8), (register, 0x4000, 8), (register, 0x5000, 4) | inferred |
| 376 | 0x7364a4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x16b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x16b, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 29 | **Edges:** 42

```mermaid
flowchart TD
    BB0["Block 0\n0x736178\n0x736198"]
    BB1["Block 1\n0x73619c\n0x7361b0"]
    BB2["Block 2\n0x7361e0\n0x736200"]
    BB3["Block 3\n0x7361b4\n0x7361b8"]
    BB4["Block 4\n0x7361bc\n0x7361c0"]
    BB5["Block 5\n0x736204\n0x736210"]
    BB6["Block 6\n0x7361c4\n0x7361dc"]
    BB7["Block 7\n0x736214\n0x736220"]
    BB8["Block 8\n0x736224\n0x736238"]
    BB9["Block 9\n0x73623c\n0x736240"]
    BB10["Block 10\n0x736244\n0x736244"]
    BB11["Block 11\n0x736248\n0x73625c"]
    BB12["Block 12\n0x7362e4\n0x7362e4"]
    BB13["Block 13\n0x7362e8\n0x7362e8"]
    BB14["Block 14\n0x7362ec\n0x736300"]
    BB15["Block 15\n0x736304\n0x736318"]
    BB16["Block 16\n0x73631c\n0x736458"]
    BB17["Block 17\n0x736260\n0x736274"]
    BB18["Block 18\n0x736278\n0x736280"]
    BB19["Block 19\n0x7363bc\n0x7363c0"]
    BB20["Block 20\n0x7363c4\n0x7363d0"]
    BB21["Block 21\n0x7363d4\n0x7363e8"]
    BB22["Block 22\n0x7363ec\n0x736404"]
    BB23["Block 23\n0x736408\n0x736430"]
    BB24["Block 24\n0x736444\n0x7364a8"]
    BB25["Block 25\n0x736434\n0x73643c"]
    BB26["Block 26\n0x736284\n0x7362a0"]
    BB27["Block 27\n0x7362a4\n0x736458"]
    BB28["Block 28\n0x736440\n0x736458"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB9
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB26
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB28
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB13
    BB11 -->|"branch false"| BB17
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB20
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB20
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB19
    BB15 -->|"branch true"| BB16
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB28
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB28
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB28
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB25 -->|"fallthrough"| BB28
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x736178 | 0x736198 | 0 | 2 |
| 1 | 0x73619c | 0x7361b0 | 1 | 2 |
| 2 | 0x7361e0 | 0x736200 | 1 | 0 |
| 3 | 0x7361b4 | 0x7361b8 | 2 | 2 |
| 4 | 0x7361bc | 0x7361c0 | 1 | 2 |
| 5 | 0x736204 | 0x736210 | 1 | 1 |
| 6 | 0x7361c4 | 0x7361dc | 1 | 1 |
| 7 | 0x736214 | 0x736220 | 2 | 2 |
| 8 | 0x736224 | 0x736238 | 1 | 2 |
| 9 | 0x73623c | 0x736240 | 3 | 2 |
| 10 | 0x736244 | 0x736244 | 1 | 2 |
| 11 | 0x736248 | 0x73625c | 1 | 2 |
| 12 | 0x7362e4 | 0x7362e4 | 1 | 1 |
| 13 | 0x7362e8 | 0x7362e8 | 2 | 2 |
| 14 | 0x7362ec | 0x736300 | 1 | 2 |
| 15 | 0x736304 | 0x736318 | 1 | 2 |
| 16 | 0x73631c | 0x736458 | 1 | 0 |
| 17 | 0x736260 | 0x736274 | 1 | 2 |
| 18 | 0x736278 | 0x736280 | 1 | 1 |
| 19 | 0x7363bc | 0x7363c0 | 3 | 1 |
| 20 | 0x7363c4 | 0x7363d0 | 3 | 2 |
| 21 | 0x7363d4 | 0x7363e8 | 1 | 2 |
| 22 | 0x7363ec | 0x736404 | 1 | 2 |
| 23 | 0x736408 | 0x736430 | 1 | 2 |
| 24 | 0x736444 | 0x7364a8 | 1 | 0 |
| 25 | 0x736434 | 0x73643c | 1 | 1 |
| 26 | 0x736284 | 0x7362a0 | 1 | 2 |
| 27 | 0x7362a4 | 0x736458 | 1 | 0 |
| 28 | 0x736440 | 0x736458 | 6 | 0 |

## Assembly CFG

**Basic Blocks:** 30 | **Edges:** 46

```mermaid
flowchart TD
    BB0["Block 0\n0x736178\n0x73619b"]
    BB1["Block 1\n0x73619c\n0x7361b3"]
    BB2["Block 2\n0x7361b4\n0x7361bb"]
    BB3["Block 3\n0x7361bc\n0x7361c3"]
    BB4["Block 4\n0x7361c4\n0x7361df"]
    BB5["Block 5\n0x7361e0\n0x736203"]
    BB6["Block 6\n0x736204\n0x736213"]
    BB7["Block 7\n0x736214\n0x736223"]
    BB8["Block 8\n0x736224\n0x73623b"]
    BB9["Block 9\n0x73623c\n0x736243"]
    BB10["Block 10\n0x736244\n0x736247"]
    BB11["Block 11\n0x736248\n0x73625f"]
    BB12["Block 12\n0x736260\n0x736277"]
    BB13["Block 13\n0x736278\n0x736283"]
    BB14["Block 14\n0x736284\n0x7362a3"]
    BB15["Block 15\n0x7362a4\n0x7362e3"]
    BB16["Block 16\n0x7362e4\n0x7362e7"]
    BB17["Block 17\n0x7362e8\n0x7362eb"]
    BB18["Block 18\n0x7362ec\n0x736303"]
    BB19["Block 19\n0x736304\n0x73631b"]
    BB20["Block 20\n0x73631c\n0x7363bb"]
    BB21["Block 21\n0x7363bc\n0x7363c3"]
    BB22["Block 22\n0x7363c4\n0x7363d3"]
    BB23["Block 23\n0x7363d4\n0x7363eb"]
    BB24["Block 24\n0x7363ec\n0x736407"]
    BB25["Block 25\n0x736408\n0x736433"]
    BB26["Block 26\n0x736434\n0x73643f"]
    BB27["Block 27\n0x736440\n0x736443"]
    BB28["Block 28\n0x736444\n0x73645b"]
    BB29["Block 29\n0x73645c\n0x7364ab"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB9
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB7
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB14
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB27
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB17
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB16
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB21
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB21
    BB14 -->|"CONDITIONAL JUMP"| BB27
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"UNCONDITIONAL JUMP"| BB28
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB22
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB22
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB21
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"UNCONDITIONAL JUMP"| BB28
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB27
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB27
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB27
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB29
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"FALL THROUGH"| BB28
    BB29 -->|"UNCONDITIONAL JUMP"| BB28
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x736178 | 0x73619b | 9 |
| 1 | 0x73619c | 0x7361b3 | 6 |
| 2 | 0x7361b4 | 0x7361bb | 2 |
| 3 | 0x7361bc | 0x7361c3 | 2 |
| 4 | 0x7361c4 | 0x7361df | 7 |
| 5 | 0x7361e0 | 0x736203 | 9 |
| 6 | 0x736204 | 0x736213 | 4 |
| 7 | 0x736214 | 0x736223 | 4 |
| 8 | 0x736224 | 0x73623b | 6 |
| 9 | 0x73623c | 0x736243 | 2 |
| 10 | 0x736244 | 0x736247 | 1 |
| 11 | 0x736248 | 0x73625f | 6 |
| 12 | 0x736260 | 0x736277 | 6 |
| 13 | 0x736278 | 0x736283 | 3 |
| 14 | 0x736284 | 0x7362a3 | 8 |
| 15 | 0x7362a4 | 0x7362e3 | 16 |
| 16 | 0x7362e4 | 0x7362e7 | 1 |
| 17 | 0x7362e8 | 0x7362eb | 1 |
| 18 | 0x7362ec | 0x736303 | 6 |
| 19 | 0x736304 | 0x73631b | 6 |
| 20 | 0x73631c | 0x7363bb | 40 |
| 21 | 0x7363bc | 0x7363c3 | 2 |
| 22 | 0x7363c4 | 0x7363d3 | 4 |
| 23 | 0x7363d4 | 0x7363eb | 6 |
| 24 | 0x7363ec | 0x736407 | 7 |
| 25 | 0x736408 | 0x736433 | 11 |
| 26 | 0x736434 | 0x73643f | 3 |
| 27 | 0x736440 | 0x736443 | 1 |
| 28 | 0x736444 | 0x73645b | 6 |
| 29 | 0x73645c | 0x7364ab | 20 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 3 | 4 |
| 4 | 5 |
| 4 | 6 |
| 4 | 7 |
| 7 | 8 |
| 3 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 10 | 13 |
| 13 | 14 |
| 14 | 15 |
| 15 | 16 |
| 11 | 17 |
| 17 | 18 |
| 10 | 19 |
| 10 | 20 |
| 20 | 21 |
| 21 | 22 |
| 22 | 23 |
| 23 | 24 |
| 23 | 25 |
| 8 | 26 |
| 26 | 27 |
| 3 | 28 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CTaskComplexFollowNodeRoute * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x100001d8, 8) |
| call_arg | callee: (register, 0x4010, 8) |
| return | ['(const, 0x1, 4)', '(register, 0x4000,  |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x7364ac, 8) |
| call_arg | callee: (ram, 0x328590, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x322130, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x7364ac, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x328590, 8) |
| call_arg | callee: (ram, 0x32e810, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| global_write | addr: (unique, 0x10000765, 8) |
| global_write | addr: (unique, 0x10000600, 8) |
| global_write | addr: (unique, 0x1000078d, 8) |
| global_write | addr: (unique, 0x100007b5, 8) |
| global_write | addr: (unique, 0x100007e5, 8) |
| global_write | addr: (unique, 0x10000700, 8) |
| global_write | addr: (unique, 0x10000815, 8) |
| global_write | addr: (unique, 0x10000610, 8) |
| call_arg | callee: (ram, 0x32e810, 8) |
| call_arg | callee: (register, 0x4040, 8) |

## Call Graph

```mermaid
flowchart LR
    ControlSubTask["ControlSubTask"]
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> ControlSubTask
    None_callee[""]
    ControlSubTask --->|"indirect"| None_callee
    None_callee[""]
    ControlSubTask --->|"indirect"| None_callee
    None_callee[""]
    ControlSubTask --->|"indirect"| None_callee
    None_callee[""]
    ControlSubTask --->|"indirect"| None_callee
    CalcBlendRatio_callee["CalcBlendRatio"]
    ControlSubTask -->|"call"| CalcBlendRatio_callee
    BaseRatio_callee["BaseRatio"]
    ControlSubTask -->|"call"| BaseRatio_callee
    None_callee[""]
    ControlSubTask --->|"indirect"| None_callee
    operator_new_callee["operator_new"]
    ControlSubTask -->|"call"| operator_new_callee
    CTaskSimpleStandStill_callee["CTaskSimpleStandStill"]
    ControlSubTask -->|"call"| CTaskSimpleStandStill_callee
    None_callee[""]
    ControlSubTask --->|"indirect"| None_callee
    None_callee[""]
    ControlSubTask --->|"indirect"| None_callee
    CalcBlendRatio_callee["CalcBlendRatio"]
    ControlSubTask -->|"call"| CalcBlendRatio_callee
    BaseRatio_callee["BaseRatio"]
    ControlSubTask -->|"call"| BaseRatio_callee
    SetMoveRatio_callee["SetMoveRatio"]
    ControlSubTask -->|"call"| SetMoveRatio_callee
    operator_new_callee["operator_new"]
    ControlSubTask -->|"call"| operator_new_callee
    CTaskSimple_callee["CTaskSimple"]
    ControlSubTask -->|"call"| CTaskSimple_callee
    SetMoveRatio_callee["SetMoveRatio"]
    ControlSubTask -->|"call"| SetMoveRatio_callee
    None_callee[""]
    ControlSubTask --->|"indirect"| None_callee
    CalcBlendRatio_callee["CalcBlendRatio"]
    ControlSubTask -->|"call"| CalcBlendRatio_callee
    None_callee[""]
    ControlSubTask --->|"indirect"| None_callee
    SetMoveRatio_callee["SetMoveRatio"]
    ControlSubTask -->|"call"| SetMoveRatio_callee
    operator_new_callee["operator_new"]
    ControlSubTask -->|"call"| operator_new_callee
    BaseRatio_callee["BaseRatio"]
    ControlSubTask -->|"call"| BaseRatio_callee
    CTaskSimpleGoToPointFine_callee["CTaskSimpleGoToPointFine"]
    ControlSubTask -->|"call"| CTaskSimpleGoToPointFine_callee
    SetMoveRatio_callee["SetMoveRatio"]
    ControlSubTask -->|"call"| SetMoveRatio_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ControlSubTask` | `CTaskComplexFollowNodeRouteShooting` | `0x73df38` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x7361a8` | Yes | No |  |
| `(register, 0x4010, 8)` | `—` | `(register, 0x4010, 8)` | `0x736200` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x736230` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x736254` | Yes | No |  |
| `CalcBlendRatio` | `CTaskComplexFollowNodeRoute` | `0x7364ac` | `0x73626c` | No | No |  |
| `BaseRatio` | `CTaskSimpleGoToPointFine` | `0x328590` | `0x73627c` | No | Yes | BaseRatio |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x73629c` | Yes | No |  |
| `operator_new` | `CTask` | `0x32c460` | `0x7362a8` | No | Yes | operator_new |
| `CTaskSimpleStandStill` | `CTaskSimpleStandStill` | `0x322130` | `0x7362c0` | No | Yes | CTaskSimpleStandStill |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x7362dc` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x7362f8` | Yes | No |  |
| `CalcBlendRatio` | `CTaskComplexFollowNodeRoute` | `0x7364ac` | `0x736310` | No | No |  |
| `BaseRatio` | `CTaskSimpleGoToPointFine` | `0x328590` | `0x736334` | No | Yes | BaseRatio |
| `SetMoveRatio` | `CTaskSimpleGoToPointFine` | `0x32e810` | `0x73633c` | No | Yes | SetMoveRatio |
| `operator_new` | `CTask` | `0x32c460` | `0x736344` | No | Yes | operator_new |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x736360` | No | Yes | CTaskSimple |
| `SetMoveRatio` | `CTaskSimpleGoToPointFine` | `0x32e810` | `0x7363c0` | No | Yes | SetMoveRatio |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x7363e0` | Yes | No |  |
| `CalcBlendRatio` | `CTaskComplexFollowNodeRoute` | `0x7364ac` | `0x7363f8` | No | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x736428` | Yes | No |  |
| `SetMoveRatio` | `CTaskSimpleGoToPointFine` | `0x32e810` | `0x73643c` | No | Yes | SetMoveRatio |
| `operator_new` | `CTask` | `0x32c460` | `0x736460` | No | Yes | operator_new |
| `BaseRatio` | `CTaskSimpleGoToPointFine` | `0x328590` | `0x736470` | No | Yes | BaseRatio |
| `CTaskSimpleGoToPointFine` | `CTaskSimpleGoToPointFine` | `0x32ec00` | `0x736498` | No | Yes | CTaskSimpleGoToPointFine |
| `SetMoveRatio` | `CTaskSimpleGoToPointFine` | `0x32e810` | `0x7364a4` | No | Yes | SetMoveRatio |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x882a50` | — | — | INDIRECTION | No | Yes |
| `0x8fa660` | — | — | DATA | No | Yes |
| `0x73e0d8` | CTaskComplexFollowNodeRouteShooting::ControlSubTask | CTaskComplexFollowNodeRouteShooting | UNCONDITIONAL_CALL | Yes | Yes |
| `0x939308` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskComplexFollowNodeRoute::ControlSubTask | CTaskComplexFollowNodeRoute | WRITE | Yes | Yes |

## Class Context: `CTaskComplexFollowNodeRoute`

```mermaid
classDiagram
    class CTaskComplexFollowNodeRoute {
        CTaskComplex super_CTaskComplex
        CVector m_vTarget
        int m_iMoveState
        float m_fTargetRadius
        float m_fSlowDownDistance
        CreateTask()
        CTaskComplexFollowNodeRoute()
        SetTarget()
        CreateTask()
        CTaskComplexFollowNodeRoute()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x939298`
