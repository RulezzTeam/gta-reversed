# Function: `ControlSubTask`

> **Qualified Name:** `CTaskComplexWalkRoundBuildingAttempt::ControlSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x71ed54` |
| **Signature** | `CTask * ControlSubTask(CTaskComplexWalkRoundBuildingAttempt * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexWalkRoundBuildingAttempt` |
| **Class** | `CTaskComplexWalkRoundBuildingAttempt` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 134 |
| **Body Range** | `0x71ed54` .. `0x71ef6b` |

## Function Metadata

**Comment:**

TaskCollisionResponse.cpp:2041
DWARF DIE: f58fc7
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * ControlSubTask(CTaskComplexWalkRoundBuildingAttempt * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x71ed54
 * Qualified namespace: CTaskComplexWalkRoundBuildingAttempt
 * Class / struct (namespace): CTaskComplexWalkRoundBuildingAttempt
 * Signature: CTask * ControlSubTask(CTaskComplexWalkRoundBuildingAttempt * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AllocateMatrix @ 0x325610 | CPlaceable
 * CALLEE: UpdateMatrix @ 0x31a790 | CSimpleTransform
 * CALLEE: FromMultiply @ 0x328290 | CVector
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskSimpleStandStill @ 0x322130 | CTaskSimpleStandStill
 * CALLEE: ComputeRoute @ 0x71e604 | CTaskComplexWalkRoundBuildingAttempt
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: CTaskComplexFollowPointRoute @ 0x31e7b0 | CTaskComplexFollowPointRoute
 * CALLEE: CTaskSimpleRunAnim @ 0x328580 | CTaskSimpleRunAnim
 * TYPE: int | int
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
 * TYPE: uint | uint
 * TYPE: CPed * | CPed
 * TYPE: CMatrix * | CMatrix
 * TYPE: byte | byte
 * TYPE: CEntity * | CEntity
 * TYPE: CTask * | CTask
 * TYPE: CTaskSimpleStandStill * | CTaskSimpleStandStill
 * TYPE: CTaskComplexFollowPointRoute * | CTaskComplexFollowPointRoute
 * TYPE: CTaskSimpleRunAnim * | CTaskSimpleRunAnim
 * TYPE: undefined4 | undefined4
 * TYPE: float | float
 * TYPE: CTaskComplexWalkRoundBuildingAttempt * | CTaskComplexWalkRoundBuildingAttempt
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WARNING: Struct "CTaskSimpleRunAnim": ignoring overlapping field "m_animGroup" */
/* TaskCollisionResponse.cpp:2041
   DWARF DIE: f58fc7
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * ControlSubTask(CTaskComplexWalkRoundBuildingAttempt * this,
   CPed * pPed) */

CTask * __thiscall
CTaskComplexWalkRoundBuildingAttempt::ControlSubTask
          (CTaskComplexWalkRoundBuildingAttempt *this,CPed *pPed)

{
  int iVar1;
  uint uVar2;
  CTaskSimpleStandStill *this_00;
  CTaskComplexFollowPointRoute *this_01;
  CTask *pCVar3;
  CTaskSimpleRunAnim *this_02;
  CMatrix *m;
  byte bVar4;
  CEntity *this_03;
  CTask *pCVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  CVector local_40;
  
                    /* Unresolved local var: CTask * pReturnTask@[???] */
  bVar4 = this->field_0x65;
  if ((bVar4 >> 4 & 1) != 0) {
    return (this->super_CTaskComplex).m_pSubTask;
  }
  if ((bVar4 >> 2 & 1) != 0) {
                    /* Begin: lexical_block_0
                       Unresolved local var: CVector newtarget@[???]
                       Unresolved local var: float d2@[???]
                       Unresolved local var: CVector diff@[???] */
    this_03 = this->m_TargetEntity;
    if (this_03 == (CEntity *)0x0) {
LAB_0071ede8:
                    /* Begin: inline CTask * CreateSubTask(CTaskComplexWalkRoundBuildingAttempt *
                       this, int iSubTaskType, CPed * pPed)
                       Unresolved local var: CTask * pSubTask@[???] */
      this->field_0x65 = bVar4 | 0x10;
      this_00 = CTask::operator_new(0x28);
      CTaskSimpleStandStill::CTaskSimpleStandStill(this_00,1000,false,false,8.0);
      return (CTask *)this_00;
    }
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
    m = (this_03->super_CPlaceable).m_pMat;
    if (m == (CMatrix *)0x0) {
      CPlaceable::AllocateMatrix(&this_03->super_CPlaceable);
      CSimpleTransform::UpdateMatrix
                (&(this_03->super_CPlaceable).m_transform,(this_03->super_CPlaceable).m_pMat);
      m = (this_03->super_CPlaceable).m_pMat;
    }
    CVector::FromMultiply(&local_40,m,&this->m_OffsetVector);
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
    uVar9 = (this->m_vTarget).super_RwV3d.y;
    uVar10 = (this->m_vTarget).super_RwV3d.z;
    fVar6 = local_40.super_RwV3d.x - (this->m_vTarget).super_RwV3d.x;
    fVar7 = local_40.super_RwV3d.y - (float)uVar9;
    fVar8 = local_40.super_RwV3d.z - (float)uVar10;
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
    if (16.0 < fVar7 * fVar7 + fVar6 * fVar6 + fVar8 * fVar8) {
      bVar4 = this->field_0x65;
      goto LAB_0071ede8;
    }
    bVar4 = this->field_0x65;
  }
  if ((bVar4 >> 1 & 1) == 0) {
    ComputeRoute(this,pPed);
  }
  else if (((bVar4 >> 5 & 1) == 0) &&
          (pCVar5 = (this->super_CTaskComplex).m_pSubTask,
          uVar2 = (*pCVar5->_vptr_CTask[7])(pCVar5,pPed,1,0), (uVar2 & 1) != 0)) {
    bVar4 = this->field_0x65;
    this->field_0x65 = bVar4 | 0x20;
    if (this->m_pRoute->m_iRouteSize != 0) {
                    /* Begin: inline CTask * CreateSubTask(CTaskComplexWalkRoundBuildingAttempt *
                       this, int iSubTaskType, CPed * pPed)
                       Unresolved local var: CTask * pSubTask@[???] */
      this_01 = CTask::operator_new(0x50);
      CTaskComplexFollowPointRoute::CTaskComplexFollowPointRoute
                (this_01,(int)this->m_iMoveState,this->m_pRoute,0,0.5,0.5,false,false,true);
      return (CTask *)this_01;
    }
    bVar4 = bVar4 | 0x30;
    goto LAB_0071ef14;
  }
  pCVar5 = (this->super_CTaskComplex).m_pSubTask;
  iVar1 = (*pCVar5->_vptr_CTask[5])(pCVar5);
  if (iVar1 != 0x389) {
    return pCVar5;
  }
  if (pPed->m_pPedIntelligence->m_iStaticCounter < 0x1f) {
    return pCVar5;
  }
  pCVar3 = (this->super_CTaskComplex).m_pSubTask;
  uVar2 = (*pCVar3->_vptr_CTask[7])(pCVar3,pPed,1,0);
  if ((uVar2 & 1) == 0) {
    return pCVar5;
  }
  bVar4 = this->field_0x65 | 0x10;
LAB_0071ef14:
                    /* Begin: inline CTask * CreateSubTask(CTaskComplexWalkRoundBuildingAttempt *
                       this, int iSubTaskType, CPed * pPed)
                       Unresolved local var: CTask * pSubTask@[???] */
  this->field_0x65 = bVar4;
  this_02 = CTask::operator_new(0x30);
                    /* Begin: inline void CTaskSimpleHitWall(CTaskSimpleHitWall * this) */
  CTaskSimpleRunAnim::CTaskSimpleRunAnim
            (this_02,ANIM_STD_PED,ANIM_STD_HIT_WALL,4.0,0x19b,"HitWall",false);
  (this_02->super_CTaskSimpleAnim).super_CTaskSimple.super_CTask._vptr_CTask =
       (_func_int **)&PTR__CTaskSimpleAnim_00931690;
  return (CTask *)this_02;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x71ed54` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x71ed6c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2 | `0x71ed6c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x65, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x71ed74` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000096, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 4 | `0x71ed74` | **CBRANCH** | `` | `(ram, 0x71ee14, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 5 | `0x71ed74` | **INT_RIGHT** | `(unique, 0x10000095, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 6 | `0x71ed74` | **INT_AND** | `(unique, 0x10000096, 1)` | `(unique, 0x10000095, 1), (const, 0x1, 1)` | Bitwise AND |
| 7 | `0x71ed78` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000086, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 8 | `0x71ed78` | **CBRANCH** | `` | `(ram, 0x71ee20, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 9 | `0x71ed78` | **INT_RIGHT** | `(unique, 0x10000085, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 10 | `0x71ed78` | **INT_AND** | `(unique, 0x10000086, 1)` | `(unique, 0x10000085, 1), (const, 0x1, 1)` | Bitwise AND |
| 11 | `0x71ed7c` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 12 | `0x71ed7c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x71ed80` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 14 | `0x71ed80` | **CBRANCH** | `` | `(ram, 0x71ede8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 15 | `0x71ed84` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 16 | `0x71ed84` | **PTRSUB** | `(unique, 0x100000ca, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x71ed84` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000ca, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x71ed88` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 19 | `0x71ed88` | **CBRANCH** | `` | `(ram, 0x71eda4, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 20 | `0x71ed90` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x100002ce, 8)` | Direct function call |
| 21 | `0x71ed90` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x71ed90` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 8)` | `(stack, 0xffffffffffffffc4, 8), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x71ed90` | **PTRSUB** | `(unique, 0x100002ce, 8)` | `(register, 0x40a0, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 24 | `0x71ed94` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 25 | `0x71ed94` | **PTRSUB** | `(unique, 0x100000da, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x71ed94` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000da, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x71ed98` | **PTRSUB** | `(unique, 0x100000ea, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x71ed98` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100000ea, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x71ed9c` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 30 | `0x71ed9c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x71ed9c` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 8)` | `(stack, 0xffffffffffffffc4, 8), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x71eda0` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 33 | `0x71eda0` | **PTRSUB** | `(unique, 0x100000fa, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x71eda0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000fa, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x71eda4` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (register, 0x4008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x71eda4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x71eda4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 8)` | `(stack, 0xffffffffffffffc4, 8), (stack, 0xffffffffffffffc4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x71eda4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x71edac` | **CALL** | `` | `(ram, 0x328290, 8), (register, 0x8, 8), (register, 0x4008, 8), (uniqu...` | Direct function call |
| 40 | `0x71edac` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x71edac` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 8)` | `(stack, 0xffffffffffffffc4, 8), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x71edb4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1000021a, 8)` | Load value from memory address |
| 43 | `0x71edb4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x71edb4` | **PTRSUB** | `(unique, 0x1000011a, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x71edb4` | **PTRSUB** | `(unique, 0x1000021a, 8)` | `(unique, 0x1000011a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x71edbc` | **PTRSUB** | `(unique, 0x1000029e, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x71edbc` | **PTRSUB** | `(unique, 0x100002a6, 8)` | `(unique, 0x1000029e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x71edbc` | **PTRSUB** | `(unique, 0x100002ae, 8)` | `(unique, 0x100002a6, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x71edbc` | **PTRSUB** | `(unique, 0x100002b6, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x71edbc` | **PTRSUB** | `(unique, 0x100002be, 8)` | `(unique, 0x100002b6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x71edbc` | **PTRSUB** | `(unique, 0x100002c6, 8)` | `(unique, 0x100002be, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x71edbc` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x100002ae, 8)` | Load value from memory address |
| 53 | `0x71edbc` | **LOAD** | `(register, 0x5064, 4)` | `(const, 0x1b1, 4), (unique, 0x100002c6, 8)` | Load value from memory address |
| 54 | `0x71edc0` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffffc0, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 55 | `0x71edc4` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (unique, 0x100002d6, 4)` | Floating-point subtraction |
| 56 | `0x71edc4` | **FLOAT_SUB** | `(register, 0x5024, 4)` | `(register, 0x5044, 4), (unique, 0x100002da, 4)` | Floating-point subtraction |
| 57 | `0x71edc4` | **SUBPIECE** | `(register, 0x5040, 4)` | `(stack, 0xffffffffffffffc4, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 58 | `0x71edc4` | **SUBPIECE** | `(register, 0x5044, 4)` | `(stack, 0xffffffffffffffc4, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 59 | `0x71edc4` | **CAST** | `(unique, 0x100002d6, 4)` | `(register, 0x5060, 4)` | Type cast without changing bit representation |
| 60 | `0x71edc4` | **CAST** | `(unique, 0x100002da, 4)` | `(register, 0x5064, 4)` | Type cast without changing bit representation |
| 61 | `0x71edc8` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 62 | `0x71edc8` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(register, 0x5024, 4), (register, 0x5024, 4)` | Floating-point multiplication |
| 63 | `0x71edcc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 64 | `0x71edcc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 65 | `0x71edd4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5024, 4)` | Floating-point addition |
| 66 | `0x71ede0` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x41800000, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 67 | `0x71ede0` | **CBRANCH** | `` | `(ram, 0x71ee1c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 68 | `0x71ede4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 69 | `0x71ede4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x65, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x71ede8` | **INT_OR** | `(unique, 0x74700, 1)` | `(register, 0x4040, 1), (const, 0x10, 1)` | Bitwise OR |
| 71 | `0x71ede8` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x71edf0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 73 | `0x71edf0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x65, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x71edf4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x28, 8)` | Direct function call |
| 75 | `0x71ee0c` | **CALL** | `` | `(ram, 0x322130, 8), (register, 0x4000, 8), (const, 0x3e8, 4), (const,...` | Direct function call |
| 76 | `0x71ee14` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 77 | `0x71ee14` | **PTRSUB** | `(unique, 0x10000142, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x71ee14` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000142, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x71ee1c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 80 | `0x71ee1c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x65, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x71ee20` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000009c, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 82 | `0x71ee20` | **CBRANCH** | `` | `(ram, 0x71ee34, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 83 | `0x71ee20` | **MULTIEQUAL** | `(unique, 0x4a100, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x71ee20` | **INT_RIGHT** | `(unique, 0x1000009b, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 85 | `0x71ee20` | **INT_AND** | `(unique, 0x1000009c, 1)` | `(unique, 0x1000009b, 1), (const, 0x1, 1)` | Bitwise AND |
| 86 | `0x71ee2c` | **CALL** | `` | `(ram, 0x71e604, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 87 | `0x71ee30` | **BRANCH** | `` | `(ram, 0x71eeac, 1)` | Unconditional jump to target address |
| 88 | `0x71ee34` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000009a, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 89 | `0x71ee34` | **CBRANCH** | `` | `(ram, 0x71eeac, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 90 | `0x71ee34` | **INT_RIGHT** | `(unique, 0x10000099, 1)` | `(unique, 0x4a100, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 91 | `0x71ee34` | **INT_AND** | `(unique, 0x1000009a, 1)` | `(unique, 0x10000099, 1), (const, 0x1, 1)` | Bitwise AND |
| 92 | `0x71ee38` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 93 | `0x71ee38` | **PTRSUB** | `(unique, 0x1000015a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x71ee38` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000015a, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x71ee48` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000016a, 8)` | Load value from memory address |
| 96 | `0x71ee48` | **PTRSUB** | `(unique, 0x1000016a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x71ee4c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 98 | `0x71ee4c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 99 | `0x71ee50` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), ...` | Indirect (virtual/computed) function call |
| 100 | `0x71ee54` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 101 | `0x71ee54` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 102 | `0x71ee54` | **CBRANCH** | `` | `(ram, 0x71eeac, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 103 | `0x71ee58` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 104 | `0x71ee58` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x65, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x71ee5c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 106 | `0x71ee5c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x71ee60` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x4a100, 1), (const, 0x20, 1)` | Bitwise OR |
| 108 | `0x71ee64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 109 | `0x71ee64` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x65, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x71ee68` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000018a, 8)` | Load value from memory address |
| 111 | `0x71ee68` | **PTRSUB** | `(unique, 0x1000018a, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x71ee6c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 113 | `0x71ee6c` | **CBRANCH** | `` | `(ram, 0x71ef10, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 114 | `0x71ee74` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x50, 8)` | Direct function call |
| 115 | `0x71ee7c` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 116 | `0x71ee7c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x71ee80` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 118 | `0x71ee80` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x71eea4` | **CALL** | `` | `(ram, 0x31e7b0, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 120 | `0x71eea4` | **INT_SEXT** | `(register, 0x4008, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 121 | `0x71eeac` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 122 | `0x71eeac` | **PTRSUB** | `(unique, 0x100001a2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x71eeac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001a2, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x71eeb0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001b2, 8)` | Load value from memory address |
| 125 | `0x71eeb0` | **PTRSUB** | `(unique, 0x100001b2, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x71eeb8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 127 | `0x71eeb8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 128 | `0x71eebc` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x40a0, 8)` | Indirect (virtual/computed) function call |
| 129 | `0x71eec0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x389, 4)` | Integer inequality comparison (!=) |
| 130 | `0x71eec4` | **CBRANCH** | `` | `(ram, 0x71ef54, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 131 | `0x71eecc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 132 | `0x71eecc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x71eed4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 134 | `0x71eed4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x414, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x71eee0` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(unique, 0x48f00, 4), (const, 0x1f, 4)` | Signed integer less-than (<) |
| 136 | `0x71eee0` | **CBRANCH** | `` | `(ram, 0x71ef54, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 137 | `0x71eee4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 138 | `0x71eee4` | **PTRSUB** | `(unique, 0x100001ca, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x71eee4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001ca, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x71eef4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001da, 8)` | Load value from memory address |
| 141 | `0x71eef4` | **PTRSUB** | `(unique, 0x100001da, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x71eef8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 143 | `0x71eef8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 144 | `0x71eefc` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), ...` | Indirect (virtual/computed) function call |
| 145 | `0x71ef00` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 146 | `0x71ef00` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 147 | `0x71ef00` | **CBRANCH** | `` | `(ram, 0x71ef54, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 148 | `0x71ef04` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 149 | `0x71ef04` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x65, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x71ef08` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x4a100, 1), (const, 0x10, 1)` | Bitwise OR |
| 151 | `0x71ef0c` | **BRANCH** | `` | `(ram, 0x71ef14, 1)` | Unconditional jump to target address |
| 152 | `0x71ef10` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x4a100, 1), (const, 0x30, 1)` | Bitwise OR |
| 153 | `0x71ef14` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(unique, 0x59b00, 1), (unique, 0x59b00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 154 | `0x71ef18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4040, 1)` | Store value to memory address |
| 155 | `0x71ef18` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x65, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x71ef1c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x30, 8)` | Direct function call |
| 157 | `0x71ef40` | **CALL** | `` | `(ram, 0x328580, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0...` | Direct function call |
| 158 | `0x71ef40` | **COPY** | `(unique, 0x100000a2, 8)` | `(const, 0x85cacc, 8)` | Direct copy/assignment of a value |
| 159 | `0x71ef50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000292, 8), (unique, 0x100002ee, 8)` | Store value to memory address |
| 160 | `0x71ef50` | **PTRSUB** | `(unique, 0x100000aa, 8)` | `(const, 0x0, 8), (const, 0x931690, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x71ef50` | **PTRSUB** | `(unique, 0x100001f2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x71ef50` | **PTRSUB** | `(unique, 0x10000272, 8)` | `(unique, 0x100001f2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x71ef50` | **PTRSUB** | `(unique, 0x1000028a, 8)` | `(unique, 0x10000272, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x71ef50` | **PTRSUB** | `(unique, 0x10000292, 8)` | `(unique, 0x1000028a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x71ef50` | **CAST** | `(unique, 0x100002ee, 8)` | `(unique, 0x100000aa, 8)` | Type cast without changing bit representation |
| 166 | `0x71ef54` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 167 | `0x71ef54` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 168 | `0x71ef54` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 169 | `0x71ef54` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 170 | `0x71ef54` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 171 | `0x71ef54` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 172 | `0x71ef54` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 173 | `0x71ef68` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x100002f6, 8)` | Return from current function |
| 174 | `0x71ef68` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 175 | `0x71ef68` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x100002e6, 8)` | Return from current function |
| 176 | `0x71ef68` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 177 | `0x71ef68` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 178 | `0x71ef68` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 179 | `0x71ef68` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x100002de, 8)` | Return from current function |
| 180 | `0x71ef68` | **CAST** | `(unique, 0x100002de, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 181 | `0x71ef68` | **CAST** | `(unique, 0x100002e6, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 182 | `0x71ef68` | **CAST** | `(unique, 0x100002f6, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| INT_EQUAL | Integer equality comparison (==) |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_SUB | Floating-point subtraction |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| CAST | Type cast without changing bit representation |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESS | Floating-point less-than |
| INT_OR | Bitwise OR |
| STORE | Store value to memory address |
| BRANCH | Unconditional jump to target address |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_SLESS | Signed integer less-than (<) |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar1 | (register, 0x4000, 4) | ? | — | 211 | 217 | 6 |
| local_40 | (stack, 0xffffffffffffffc4, 8) | ? | — | 1381 | 1399 | 18 |
| local_40 | (stack, 0xffffffffffffffc4, 8) | ? | — | 1381 | 1382 | 1 |
| local_40 | (stack, 0xffffffffffffffc4, 8) | ? | — | 1382 | 1399 | 17 |
| local_40 | (stack, 0xffffffffffffffc4, 8) | ? | — | 1383 | 1399 | 16 |
| local_40 | (stack, 0xffffffffffffffc4, 8) | ? | — | 1131 | 1383 | 252 |
| uVar2 | (register, 0x4000, 4) | ? | — | 328 | 330 | 2 |
| uVar2 | (register, 0x4000, 4) | ? | — | 258 | 260 | 2 |
| pPed | (register, 0x4008, 8) | ? | — | 200 | 1535 | 1335 |
| m | (register, 0x4008, 8) | ? | — | 70 | 737 | 667 |
| m | (register, 0x4008, 8) | ? | — | 42 | 737 | 695 |
| m | (register, 0x4008, 8) | ? | — | 60 | 737 | 677 |
| bVar4 | (unique, 0x4a100, 1) | ? | — | 1357 | 1360 | 3 |
| bVar4 | (unique, 0x4a100, 1) | ? | — | 24 | 1357 | 1333 |
| bVar4 | (unique, 0x4a100, 1) | ? | — | 141 | 1356 | 1215 |
| bVar4 | (unique, 0x4a100, 1) | ? | — | 190 | 1357 | 1167 |
| bVar4 | (unique, 0x4a100, 1) | ? | — | 335 | 1326 | 991 |
| bVar4 | (unique, 0x59b00, 1) | ? | — | 1319 | 1323 | 4 |
| bVar4 | (unique, 0x59b00, 1) | ? | — | 1317 | 1319 | 2 |
| bVar4 | (register, 0x4040, 1) | ? | — | 143 | 1356 | 1213 |
| bVar4 | (register, 0x4040, 1) | ? | — | 275 | 1319 | 1044 |
| this_03 | (register, 0x40a0, 8) | ? | — | 38 | 1594 | 1556 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 318 | 1525 | 1207 |
| pCVar5 | (register, 0x40a0, 8) | ? | — | 203 | 1575 | 1372 |
| this_00 | (register, 0x4000, 8) | ? | — | 150 | 1578 | 1428 |
| this_01 | (register, 0x4000, 8) | ? | — | 351 | 1566 | 1215 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 248 | 1539 | 1291 |
| this_02 | (register, 0x4000, 8) | ? | — | 165 | 1542 | 1377 |
| uVar10 | (register, 0x5064, 4) | ? | — | 1593 | 1596 | 3 |
| fVar6 | (register, 0x5000, 4) | ? | — | 93 | 108 | 15 |
| this | (register, 0x4000, 8) | ? | — | 200 | 1588 | 1388 |
| fVar7 | (register, 0x5020, 4) | ? | — | 98 | 103 | 5 |
| fVar8 | (register, 0x5024, 4) | ? | — | 99 | 104 | 5 |
| uVar9 | (register, 0x5060, 4) | ? | — | 1592 | 1595 | 3 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CTaskComplexWalkRoundBuildingAttempt * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pCVar5 | CTask * | (register, 0x4000, 8) |
| this_00 | CTaskSimpleStandStill * | (register, 0x4000, 8) |
| this_01 | CTaskComplexFollowPointRoute * | (register, 0x4000, 8) |
| pCVar3 | CTask * | (register, 0x4000, 8) |
| this_02 | CTaskSimpleRunAnim * | (register, 0x4000, 8) |
| this | CTaskComplexWalkRoundBuildingAttempt * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_40 | (stack, 0xffffffffffffffc4, 8) | 0x71eda4 | INDIRECT@0x71edac |
| m | (register, 0x4008, 8) | 0x71eda4 | CALL@0x71edac |
| bVar4 | (unique, 0x4a100, 1) | 0x71ee20 | INT_RIGHT@0x71ee20, INT_RIGHT@0x71ee34 |
| bVar4 | (register, 0x4040, 1) | 0x71ede8 | INT_OR@0x71ede8 |
| bVar4 | (register, 0x4040, 1) | 0x71ef14 | STORE@0x71ef18 |

### SSA Def-Use Graph

Nodes: 34 | Edges: 114

## Decompiler AST

Nodes: 392 | Edges: 391

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x71ed54 | — |
| block_1 | BlockNode | B1 | 0x71ee14 | — |
| block_2 | BlockNode | B2 | 0x71ed78 | — |
| block_3 | BlockNode | B3 | 0x71ed7c | — |
| block_4 | BlockNode | B4 | 0x71ed84 | — |
| block_5 | BlockNode | B5 | 0x71ed8c | — |
| block_6 | BlockNode | B6 | 0x71eda4 | — |
| block_7 | BlockNode | B7 | 0x71ee1c | — |
| block_8 | BlockNode | B8 | 0x71ede4 | — |
| block_9 | BlockNode | B9 | 0x71ede8 | — |
| block_10 | BlockNode | B10 | 0x71ee20 | — |
| block_11 | BlockNode | B11 | 0x71ee34 | — |
| block_12 | BlockNode | B12 | 0x71ee38 | — |
| block_13 | BlockNode | B13 | 0x71ee58 | — |
| block_14 | BlockNode | B14 | 0x71ee70 | — |
| block_15 | BlockNode | B15 | 0x71ef10 | — |
| block_16 | BlockNode | B16 | 0x71ee24 | — |
| block_17 | BlockNode | B17 | 0x71eeac | — |
| block_18 | BlockNode | B18 | 0x71ef54 | — |
| block_19 | BlockNode | B19 | 0x71eec8 | — |
| block_20 | BlockNode | B20 | 0x71ef54 | — |
| block_21 | BlockNode | B21 | 0x71eee4 | — |
| block_22 | BlockNode | B22 | 0x71ef54 | — |
| block_23 | BlockNode | B23 | 0x71ef04 | — |
| block_24 | BlockNode | B24 | 0x71ef14 | — |
| stmt_0 | StmtNode | assignment | 0x71ed54 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_2 | StmtNode | load | 0x71ed6c | 1 |
| expr_3 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x71ed6c | 2 |
| expr_5 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x65, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x71ed74 | 3 |
| expr_7 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000096, 1), (const, 0x0, 1) | — | — |
| stmt_8 | StmtNode | branch | 0x71ed74 | 4 |
| expr_9 | ExprNode | None (ram, 0x71ee14, 1), (unique, 0x30c00, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x71ed74 | 5 |
| expr_11 | ExprNode | (unique, 0x10000095, 1) (unique, 0x4a100, 1), (const, 0x4, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x71ed74 | 6 |
| expr_13 | ExprNode | (unique, 0x10000096, 1) (unique, 0x10000095, 1), (const, 0x1, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x71ed78 | 7 |
| expr_15 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000086, 1), (const, 0x0, 1) | — | — |
| stmt_16 | StmtNode | branch | 0x71ed78 | 8 |
| expr_17 | ExprNode | None (ram, 0x71ee20, 1), (unique, 0x30c00, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x71ed78 | 9 |
| expr_19 | ExprNode | (unique, 0x10000085, 1) (unique, 0x4a100, 1), (const, 0x2, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x71ed78 | 10 |
| expr_21 | ExprNode | (unique, 0x10000086, 1) (unique, 0x10000085, 1), (const, 0x1, 1) | — | — |
| stmt_22 | StmtNode | load | 0x71ed7c | 11 |
| expr_23 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x71ed7c | 12 |
| expr_25 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x50, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x71ed80 | 13 |
| expr_27 | ExprNode | (unique, 0x31600, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x71ed80 | 14 |
| expr_29 | ExprNode | None (ram, 0x71ede8, 1), (unique, 0x31600, 1) | — | — |
| stmt_30 | StmtNode | load | 0x71ed84 | 15 |
| expr_31 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x71ed84 | 16 |
| expr_33 | ExprNode | (unique, 0x100000ca, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x71ed84 | 17 |
| expr_35 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000ca, 8), (const, 0x18, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x71ed88 | 18 |
| expr_37 | ExprNode | (unique, 0x31400, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | branch | 0x71ed88 | 19 |
| expr_39 | ExprNode | None (ram, 0x71eda4, 1), (unique, 0x31400, 1) | — | — |
| stmt_40 | StmtNode | call | 0x71ed90 | 20 |
| expr_41 | ExprNode | None (ram, 0x325610, 8), (unique, 0x100002ce, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x71ed90 | 21 |
| expr_43 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x2f, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x71ed90 | 22 |
| expr_45 | ExprNode | (stack, 0xffffffffffffffc4, 8) (stack, 0xffffffffffffffc4, 8), (const, 0x2f, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x71ed90 | 23 |
| expr_47 | ExprNode | (unique, 0x100002ce, 8) (register, 0x40a0, 8), (const, 0x0, 4) | — | — |
| stmt_48 | StmtNode | load | 0x71ed94 | 24 |
| expr_49 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x71ed94 | 25 |
| expr_51 | ExprNode | (unique, 0x100000da, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x71ed94 | 26 |
| expr_53 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000da, 8), (const, 0x18, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x71ed98 | 27 |
| expr_55 | ExprNode | (unique, 0x100000ea, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x71ed98 | 28 |
| expr_57 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000ea, 8), (const, 0x8, 8) | — | — |
| stmt_58 | StmtNode | call | 0x71ed9c | 29 |
| expr_59 | ExprNode | None (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x71ed9c | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x3a, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x71ed9c | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffffc4, 8) (stack, 0xffffffffffffffc4, 8), (const, 0x3a, 4) | — | — |
| stmt_64 | StmtNode | load | 0x71eda0 | 32 |
| expr_65 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x71eda0 | 33 |
| expr_67 | ExprNode | (unique, 0x100000fa, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x71eda0 | 34 |
| expr_69 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000fa, 8), (const, 0x18, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x71eda4 | 35 |
| expr_71 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 8), (register, 0x4008, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x71eda4 | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (stack, 0xffff... | — | — |
| stmt_74 | StmtNode | assignment | 0x71eda4 | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffffc4, 8) (stack, 0xffffffffffffffc4, 8), (stack, 0xffff... | — | — |
| stmt_76 | StmtNode | assignment | 0x71eda4 | 38 |
| expr_77 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x58, 8) | — | — |
| stmt_78 | StmtNode | call | 0x71edac | 39 |
| expr_79 | ExprNode | None (ram, 0x328290, 8), (register, 0x8, 8), (register, 0x4008, 8), (unique, ... | — | — |
| stmt_80 | StmtNode | assignment | 0x71edac | 40 |
| expr_81 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x46, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x71edac | 41 |
| expr_83 | ExprNode | (stack, 0xffffffffffffffc4, 8) (stack, 0xffffffffffffffc4, 8), (const, 0x46, 4) | — | — |
| stmt_84 | StmtNode | load | 0x71edb4 | 42 |
| expr_85 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1000021a, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x71edb4 | 43 |
| expr_87 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x71edb4 | 44 |
| expr_89 | ExprNode | (unique, 0x1000011a, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x71edb4 | 45 |
| expr_91 | ExprNode | (unique, 0x1000021a, 8) (unique, 0x1000011a, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x71edbc | 46 |
| expr_93 | ExprNode | (unique, 0x1000029e, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x71edbc | 47 |
| expr_95 | ExprNode | (unique, 0x100002a6, 8) (unique, 0x1000029e, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x71edbc | 48 |
| expr_97 | ExprNode | (unique, 0x100002ae, 8) (unique, 0x100002a6, 8), (const, 0x4, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x71edbc | 49 |
| expr_99 | ExprNode | (unique, 0x100002b6, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x71edbc | 50 |
| expr_101 | ExprNode | (unique, 0x100002be, 8) (unique, 0x100002b6, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x71edbc | 51 |
| expr_103 | ExprNode | (unique, 0x100002c6, 8) (unique, 0x100002be, 8), (const, 0x8, 8) | — | — |
| stmt_104 | StmtNode | load | 0x71edbc | 52 |
| expr_105 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x100002ae, 8) | — | — |
| stmt_106 | StmtNode | load | 0x71edbc | 53 |
| expr_107 | ExprNode | (register, 0x5064, 4) (const, 0x1b1, 4), (unique, 0x100002c6, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x71edc0 | 54 |
| expr_109 | ExprNode | (register, 0x5000, 4) (stack, 0xffffffffffffffc0, 4), (register, 0x5020, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x71edc4 | 55 |
| expr_111 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (unique, 0x100002d6, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x71edc4 | 56 |
| expr_113 | ExprNode | (register, 0x5024, 4) (register, 0x5044, 4), (unique, 0x100002da, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x71edc4 | 57 |
| expr_115 | ExprNode | (register, 0x5040, 4) (stack, 0xffffffffffffffc4, 8), (const, 0x0, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x71edc4 | 58 |
| expr_117 | ExprNode | (register, 0x5044, 4) (stack, 0xffffffffffffffc4, 8), (const, 0x4, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x71edc4 | 59 |
| expr_119 | ExprNode | (unique, 0x100002d6, 4) (register, 0x5060, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x71edc4 | 60 |
| expr_121 | ExprNode | (unique, 0x100002da, 4) (register, 0x5064, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x71edc8 | 61 |
| expr_123 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x71edc8 | 62 |
| expr_125 | ExprNode | (register, 0x5024, 4) (register, 0x5024, 4), (register, 0x5024, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x71edcc | 63 |
| expr_127 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x71edcc | 64 |
| expr_129 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x71edd4 | 65 |
| expr_131 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5024, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x71ede0 | 66 |
| expr_133 | ExprNode | (unique, 0x2b00, 1) (const, 0x41800000, 4), (register, 0x5000, 4) | — | — |
| stmt_134 | StmtNode | branch | 0x71ede0 | 67 |
| expr_135 | ExprNode | None (ram, 0x71ee1c, 1), (unique, 0x2b00, 1) | — | — |
| stmt_136 | StmtNode | load | 0x71ede4 | 68 |
| expr_137 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x71ede4 | 69 |
| expr_139 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x65, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x71ede8 | 70 |
| expr_141 | ExprNode | (unique, 0x74700, 1) (register, 0x4040, 1), (const, 0x10, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x71ede8 | 71 |
| expr_143 | ExprNode | (register, 0x4040, 1) (unique, 0x4a100, 1), (unique, 0x4a100, 1) | — | — |
| stmt_144 | StmtNode | store | 0x71edf0 | 72 |
| expr_145 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x71edf0 | 73 |
| expr_147 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x65, 8) | — | — |
| stmt_148 | StmtNode | call | 0x71edf4 | 74 |
| expr_149 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x28, 8) | — | — |
| stmt_150 | StmtNode | call | 0x71ee0c | 75 |
| expr_151 | ExprNode | None (ram, 0x322130, 8), (register, 0x4000, 8), (const, 0x3e8, 4), (const, 0x... | — | — |
| stmt_152 | StmtNode | load | 0x71ee14 | 76 |
| expr_153 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x71ee14 | 77 |
| expr_155 | ExprNode | (unique, 0x10000142, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x71ee14 | 78 |
| expr_157 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000142, 8), (const, 0x10, 8) | — | — |
| stmt_158 | StmtNode | load | 0x71ee1c | 79 |
| expr_159 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x71ee1c | 80 |
| expr_161 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x65, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x71ee20 | 81 |
| expr_163 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000009c, 1), (const, 0x0, 1) | — | — |
| stmt_164 | StmtNode | branch | 0x71ee20 | 82 |
| expr_165 | ExprNode | None (ram, 0x71ee34, 1), (unique, 0x30c00, 1) | — | — |
| stmt_166 | StmtNode | assignment | 0x71ee20 | 83 |
| expr_167 | ExprNode | (unique, 0x4a100, 1) (unique, 0x4a100, 1), (unique, 0x4a100, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x71ee20 | 84 |
| expr_169 | ExprNode | (unique, 0x1000009b, 1) (unique, 0x4a100, 1), (const, 0x1, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x71ee20 | 85 |
| expr_171 | ExprNode | (unique, 0x1000009c, 1) (unique, 0x1000009b, 1), (const, 0x1, 1) | — | — |
| stmt_172 | StmtNode | call | 0x71ee2c | 86 |
| expr_173 | ExprNode | None (ram, 0x71e604, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_174 | StmtNode | branch | 0x71ee30 | 87 |
| expr_175 | ExprNode | None (ram, 0x71eeac, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x71ee34 | 88 |
| expr_177 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000009a, 1), (const, 0x0, 1) | — | — |
| stmt_178 | StmtNode | branch | 0x71ee34 | 89 |
| expr_179 | ExprNode | None (ram, 0x71eeac, 1), (unique, 0x30c00, 1) | — | — |
| stmt_180 | StmtNode | assignment | 0x71ee34 | 90 |
| expr_181 | ExprNode | (unique, 0x10000099, 1) (unique, 0x4a100, 1), (const, 0x5, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x71ee34 | 91 |
| expr_183 | ExprNode | (unique, 0x1000009a, 1) (unique, 0x10000099, 1), (const, 0x1, 1) | — | — |
| stmt_184 | StmtNode | load | 0x71ee38 | 92 |
| expr_185 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x71ee38 | 93 |
| expr_187 | ExprNode | (unique, 0x1000015a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x71ee38 | 94 |
| expr_189 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000015a, 8), (const, 0x10, 8) | — | — |
| stmt_190 | StmtNode | load | 0x71ee48 | 95 |
| expr_191 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000016a, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x71ee48 | 96 |
| expr_193 | ExprNode | (unique, 0x1000016a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | load | 0x71ee4c | 97 |
| expr_195 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x71ee4c | 98 |
| expr_197 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_198 | StmtNode | call | 0x71ee50 | 99 |
| expr_199 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_200 | StmtNode | assignment | 0x71ee54 | 100 |
| expr_201 | ExprNode | (unique, 0x30a00, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x71ee54 | 101 |
| expr_203 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_204 | StmtNode | branch | 0x71ee54 | 102 |
| expr_205 | ExprNode | None (ram, 0x71eeac, 1), (unique, 0x30c00, 1) | — | — |
| stmt_206 | StmtNode | load | 0x71ee58 | 103 |
| expr_207 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x71ee58 | 104 |
| expr_209 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x65, 8) | — | — |
| stmt_210 | StmtNode | load | 0x71ee5c | 105 |
| expr_211 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x71ee5c | 106 |
| expr_213 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x71ee60 | 107 |
| expr_215 | ExprNode | (unique, 0x59b00, 1) (unique, 0x4a100, 1), (const, 0x20, 1) | — | — |
| stmt_216 | StmtNode | store | 0x71ee64 | 108 |
| expr_217 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1) | — | — |
| stmt_218 | StmtNode | assignment | 0x71ee64 | 109 |
| expr_219 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x65, 8) | — | — |
| stmt_220 | StmtNode | load | 0x71ee68 | 110 |
| expr_221 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000018a, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x71ee68 | 111 |
| expr_223 | ExprNode | (unique, 0x1000018a, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x71ee6c | 112 |
| expr_225 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_226 | StmtNode | branch | 0x71ee6c | 113 |
| expr_227 | ExprNode | None (ram, 0x71ef10, 1), (unique, 0x31500, 1) | — | — |
| stmt_228 | StmtNode | call | 0x71ee74 | 114 |
| expr_229 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x50, 8) | — | — |
| stmt_230 | StmtNode | load | 0x71ee7c | 115 |
| expr_231 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x71ee7c | 116 |
| expr_233 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x64, 8) | — | — |
| stmt_234 | StmtNode | load | 0x71ee80 | 117 |
| expr_235 | ExprNode | (register, 0x4010, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x71ee80 | 118 |
| expr_237 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_238 | StmtNode | call | 0x71eea4 | 119 |
| expr_239 | ExprNode | None (ram, 0x31e7b0, 8), (register, 0x4000, 8), (register, 0x4008, 4), (regis... | — | — |
| stmt_240 | StmtNode | assignment | 0x71eea4 | 120 |
| expr_241 | ExprNode | (register, 0x4008, 4) (unique, 0x4ab00, 1) | — | — |
| stmt_242 | StmtNode | load | 0x71eeac | 121 |
| expr_243 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x71eeac | 122 |
| expr_245 | ExprNode | (unique, 0x100001a2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x71eeac | 123 |
| expr_247 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001a2, 8), (const, 0x10, 8) | — | — |
| stmt_248 | StmtNode | load | 0x71eeb0 | 124 |
| expr_249 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100001b2, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x71eeb0 | 125 |
| expr_251 | ExprNode | (unique, 0x100001b2, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_252 | StmtNode | load | 0x71eeb8 | 126 |
| expr_253 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x71eeb8 | 127 |
| expr_255 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_256 | StmtNode | call | 0x71eebc | 128 |
| expr_257 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x40a0, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x71eec0 | 129 |
| expr_259 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x389, 4) | — | — |
| stmt_260 | StmtNode | branch | 0x71eec4 | 130 |
| expr_261 | ExprNode | None (ram, 0x71ef54, 1), (register, 0x108, 1) | — | — |
| stmt_262 | StmtNode | load | 0x71eecc | 131 |
| expr_263 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x71eecc | 132 |
| expr_265 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_266 | StmtNode | load | 0x71eed4 | 133 |
| expr_267 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x71eed4 | 134 |
| expr_269 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x414, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x71eee0 | 135 |
| expr_271 | ExprNode | (unique, 0x2b00, 1) (unique, 0x48f00, 4), (const, 0x1f, 4) | — | — |
| stmt_272 | StmtNode | branch | 0x71eee0 | 136 |
| expr_273 | ExprNode | None (ram, 0x71ef54, 1), (unique, 0x2b00, 1) | — | — |
| stmt_274 | StmtNode | load | 0x71eee4 | 137 |
| expr_275 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x71eee4 | 138 |
| expr_277 | ExprNode | (unique, 0x100001ca, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x71eee4 | 139 |
| expr_279 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001ca, 8), (const, 0x10, 8) | — | — |
| stmt_280 | StmtNode | load | 0x71eef4 | 140 |
| expr_281 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100001da, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x71eef4 | 141 |
| expr_283 | ExprNode | (unique, 0x100001da, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_284 | StmtNode | load | 0x71eef8 | 142 |
| expr_285 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x71eef8 | 143 |
| expr_287 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_288 | StmtNode | call | 0x71eefc | 144 |
| expr_289 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_290 | StmtNode | assignment | 0x71ef00 | 145 |
| expr_291 | ExprNode | (unique, 0x30a00, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x71ef00 | 146 |
| expr_293 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_294 | StmtNode | branch | 0x71ef00 | 147 |
| expr_295 | ExprNode | None (ram, 0x71ef54, 1), (unique, 0x30c00, 1) | — | — |
| stmt_296 | StmtNode | load | 0x71ef04 | 148 |
| expr_297 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x71ef04 | 149 |
| expr_299 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x65, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x71ef08 | 150 |
| expr_301 | ExprNode | (unique, 0x59b00, 1) (unique, 0x4a100, 1), (const, 0x10, 1) | — | — |
| stmt_302 | StmtNode | branch | 0x71ef0c | 151 |
| expr_303 | ExprNode | None (ram, 0x71ef14, 1) | — | — |
| stmt_304 | StmtNode | assignment | 0x71ef10 | 152 |
| expr_305 | ExprNode | (unique, 0x59b00, 1) (unique, 0x4a100, 1), (const, 0x30, 1) | — | — |
| stmt_306 | StmtNode | assignment | 0x71ef14 | 153 |
| expr_307 | ExprNode | (register, 0x4040, 1) (unique, 0x59b00, 1), (unique, 0x59b00, 1) | — | — |
| stmt_308 | StmtNode | store | 0x71ef18 | 154 |
| expr_309 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4040, 1) | — | — |
| stmt_310 | StmtNode | assignment | 0x71ef18 | 155 |
| expr_311 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x65, 8) | — | — |
| stmt_312 | StmtNode | call | 0x71ef1c | 156 |
| expr_313 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x30, 8) | — | — |
| stmt_314 | StmtNode | call | 0x71ef40 | 157 |
| expr_315 | ExprNode | None (ram, 0x328580, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0x26... | — | — |
| stmt_316 | StmtNode | assignment | 0x71ef40 | 158 |
| expr_317 | ExprNode | (unique, 0x100000a2, 8) (const, 0x85cacc, 8) | — | — |
| stmt_318 | StmtNode | store | 0x71ef50 | 159 |
| expr_319 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000292, 8), (unique, 0x100002ee, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x71ef50 | 160 |
| expr_321 | ExprNode | (unique, 0x100000aa, 8) (const, 0x0, 8), (const, 0x931690, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x71ef50 | 161 |
| expr_323 | ExprNode | (unique, 0x100001f2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x71ef50 | 162 |
| expr_325 | ExprNode | (unique, 0x10000272, 8) (unique, 0x100001f2, 8), (const, 0x0, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x71ef50 | 163 |
| expr_327 | ExprNode | (unique, 0x1000028a, 8) (unique, 0x10000272, 8), (const, 0x0, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x71ef50 | 164 |
| expr_329 | ExprNode | (unique, 0x10000292, 8) (unique, 0x1000028a, 8), (const, 0x0, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x71ef50 | 165 |
| expr_331 | ExprNode | (unique, 0x100002ee, 8) (unique, 0x100000aa, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x71ef54 | 166 |
| expr_333 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x71ef54 | 167 |
| expr_335 | ExprNode | (register, 0x4000, 8) (register, 0x40a0, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x71ef54 | 168 |
| expr_337 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x71ef54 | 169 |
| expr_339 | ExprNode | (register, 0x4000, 8) (register, 0x40a0, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x71ef54 | 170 |
| expr_341 | ExprNode | (register, 0x4000, 8) (register, 0x40a0, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x71ef54 | 171 |
| expr_343 | ExprNode | (register, 0x4000, 8) (register, 0x40a0, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x71ef54 | 172 |
| expr_345 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_346 | StmtNode | return | 0x71ef68 | 173 |
| expr_347 | ExprNode | None (const, 0x0, 8), (unique, 0x100002f6, 8) | — | — |
| stmt_348 | StmtNode | return | 0x71ef68 | 174 |
| expr_349 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_350 | StmtNode | return | 0x71ef68 | 175 |
| expr_351 | ExprNode | None (const, 0x0, 8), (unique, 0x100002e6, 8) | — | — |
| stmt_352 | StmtNode | return | 0x71ef68 | 176 |
| expr_353 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_354 | StmtNode | return | 0x71ef68 | 177 |
| expr_355 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_356 | StmtNode | return | 0x71ef68 | 178 |
| expr_357 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_358 | StmtNode | return | 0x71ef68 | 179 |
| expr_359 | ExprNode | None (const, 0x0, 8), (unique, 0x100002de, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x71ef68 | 180 |
| expr_361 | ExprNode | (unique, 0x100002de, 8) (register, 0x4000, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x71ef68 | 181 |
| expr_363 | ExprNode | (unique, 0x100002e6, 8) (register, 0x4000, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x71ef68 | 182 |
| expr_365 | ExprNode | (unique, 0x100002f6, 8) (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x71ed54 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 1 | 0x71ed6c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 2 | 0x71ed6c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x65, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x65, 8) | inferred |
| 3 | 0x71ed74 | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000096, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000096, 1), (const, 0x0, 1) | inferred |
| 4 | 0x71ed74 | if ((unique, 0x30c00, 1)) goto (ram, 0x71ee14, 1) |  | (ram, 0x71ee14, 1), (unique, 0x30c00, 1) | inferred |
| 5 | 0x71ed74 | (unique, 0x10000095, 1) = int_right((unique, 0x4a100, 1), (const, 0x4, 4)) | (unique, 0x10000095, 1) | (unique, 0x4a100, 1), (const, 0x4, 4) | inferred |
| 6 | 0x71ed74 | (unique, 0x10000096, 1) = int_and((unique, 0x10000095, 1), (const, 0x1, 1)) | (unique, 0x10000096, 1) | (unique, 0x10000095, 1), (const, 0x1, 1) | inferred |
| 7 | 0x71ed78 | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000086, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000086, 1), (const, 0x0, 1) | inferred |
| 8 | 0x71ed78 | if ((unique, 0x30c00, 1)) goto (ram, 0x71ee20, 1) |  | (ram, 0x71ee20, 1), (unique, 0x30c00, 1) | inferred |
| 9 | 0x71ed78 | (unique, 0x10000085, 1) = int_right((unique, 0x4a100, 1), (const, 0x2, 4)) | (unique, 0x10000085, 1) | (unique, 0x4a100, 1), (const, 0x2, 4) | inferred |
| 10 | 0x71ed78 | (unique, 0x10000086, 1) = int_and((unique, 0x10000085, 1), (const, 0x1, 1)) | (unique, 0x10000086, 1) | (unique, 0x10000085, 1), (const, 0x1, 1) | inferred |
| 11 | 0x71ed7c | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 12 | 0x71ed7c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 13 | 0x71ed80 | (unique, 0x31600, 1) = int_equal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 14 | 0x71ed80 | if ((unique, 0x31600, 1)) goto (ram, 0x71ede8, 1) |  | (ram, 0x71ede8, 1), (unique, 0x31600, 1) | inferred |
| 15 | 0x71ed84 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 16 | 0x71ed84 | (unique, 0x100000ca, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x100000ca, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 17 | 0x71ed84 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000ca, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100000ca, 8), (const, 0x18, 8) | inferred |
| 18 | 0x71ed88 | (unique, 0x31400, 1) = int_equal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 19 | 0x71ed88 | if ((unique, 0x31400, 1)) goto (ram, 0x71eda4, 1) |  | (ram, 0x71eda4, 1), (unique, 0x31400, 1) | inferred |
| 20 | 0x71ed90 | (ram, 0x325610, 8)((unique, 0x100002ce, 8)) |  | (ram, 0x325610, 8), (unique, 0x100002ce, 8) | inferred |
| 21 | 0x71ed90 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x2f, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x2f, 4) | inferred |
| 22 | 0x71ed90 | (stack, 0xffffffffffffffc4, 8) = indirect((stack, 0xffffffffffffffc4, 8), (const, 0x2f, 4)) | (stack, 0xffffffffffffffc4, 8) | (stack, 0xffffffffffffffc4, 8), (const, 0x2f, 4) | inferred |
| 23 | 0x71ed90 | (unique, 0x100002ce, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 4)) | (unique, 0x100002ce, 8) | (register, 0x40a0, 8), (const, 0x0, 4) | inferred |
| 24 | 0x71ed94 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 25 | 0x71ed94 | (unique, 0x100000da, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x100000da, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 26 | 0x71ed94 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000da, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100000da, 8), (const, 0x18, 8) | inferred |
| 27 | 0x71ed98 | (unique, 0x100000ea, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x100000ea, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 28 | 0x71ed98 | (unique, 0x23700, 8) = ptrsub((unique, 0x100000ea, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100000ea, 8), (const, 0x8, 8) | inferred |
| 29 | 0x71ed9c | (ram, 0x31a790, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 30 | 0x71ed9c | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x3a, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x3a, 4) | inferred |
| 31 | 0x71ed9c | (stack, 0xffffffffffffffc4, 8) = indirect((stack, 0xffffffffffffffc4, 8), (const, 0x3a, 4)) | (stack, 0xffffffffffffffc4, 8) | (stack, 0xffffffffffffffc4, 8), (const, 0x3a, 4) | inferred |
| 32 | 0x71eda0 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 33 | 0x71eda0 | (unique, 0x100000fa, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x100000fa, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 34 | 0x71eda0 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000fa, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100000fa, 8), (const, 0x18, 8) | inferred |
| 35 | 0x71eda4 | (register, 0x4008, 8) = phi((register, 0x4008, 8), (register, 0x4008, 8)) | (register, 0x4008, 8) | (register, 0x4008, 8), (register, 0x4008, 8) | inferred |
| 36 | 0x71eda4 | (stack, 0xffffffffffffffc0, 4) = phi((stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4) | inferred |
| 37 | 0x71eda4 | (stack, 0xffffffffffffffc4, 8) = phi((stack, 0xffffffffffffffc4, 8), (stack, 0xffffffffffffffc4, 8)) | (stack, 0xffffffffffffffc4, 8) | (stack, 0xffffffffffffffc4, 8), (stack, 0xffffffffffffffc4, 8) | inferred |
| 38 | 0x71eda4 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 39 | 0x71edac | (ram, 0x328290, 8)((register, 0x8, 8), (register, 0x4008, 8), (unique, 0x23700, 8)) |  | (ram, 0x328290, 8), (register, 0x8, 8), (register, 0x4008, 8), (uni... | inferred |
| 40 | 0x71edac | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x46, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x46, 4) | inferred |
| 41 | 0x71edac | (stack, 0xffffffffffffffc4, 8) = indirect((stack, 0xffffffffffffffc4, 8), (const, 0x46, 4)) | (stack, 0xffffffffffffffc4, 8) | (stack, 0xffffffffffffffc4, 8), (const, 0x46, 4) | inferred |
| 42 | 0x71edb4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1000021a, 8) | exact |
| 43 | 0x71edb4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 44 | 0x71edb4 | (unique, 0x1000011a, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000011a, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 45 | 0x71edb4 | (unique, 0x1000021a, 8) = ptrsub((unique, 0x1000011a, 8), (const, 0x0, 8)) | (unique, 0x1000021a, 8) | (unique, 0x1000011a, 8), (const, 0x0, 8) | inferred |
| 46 | 0x71edbc | (unique, 0x1000029e, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x1000029e, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 47 | 0x71edbc | (unique, 0x100002a6, 8) = ptrsub((unique, 0x1000029e, 8), (const, 0x0, 8)) | (unique, 0x100002a6, 8) | (unique, 0x1000029e, 8), (const, 0x0, 8) | inferred |
| 48 | 0x71edbc | (unique, 0x100002ae, 8) = ptrsub((unique, 0x100002a6, 8), (const, 0x4, 8)) | (unique, 0x100002ae, 8) | (unique, 0x100002a6, 8), (const, 0x4, 8) | inferred |
| 49 | 0x71edbc | (unique, 0x100002b6, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x100002b6, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 50 | 0x71edbc | (unique, 0x100002be, 8) = ptrsub((unique, 0x100002b6, 8), (const, 0x0, 8)) | (unique, 0x100002be, 8) | (unique, 0x100002b6, 8), (const, 0x0, 8) | inferred |
| 51 | 0x71edbc | (unique, 0x100002c6, 8) = ptrsub((unique, 0x100002be, 8), (const, 0x8, 8)) | (unique, 0x100002c6, 8) | (unique, 0x100002be, 8), (const, 0x8, 8) | inferred |
| 52 | 0x71edbc | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x100002ae, 8) | exact |
| 53 | 0x71edbc | (register, 0x5064, 4) = *((const, 0x1b1, 4)) | (register, 0x5064, 4) | (const, 0x1b1, 4), (unique, 0x100002c6, 8) | exact |
| 54 | 0x71edc0 | (register, 0x5000, 4) = float_sub((stack, 0xffffffffffffffc0, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffffc0, 4), (register, 0x5020, 4) | inferred |
| 55 | 0x71edc4 | (register, 0x5020, 4) = float_sub((register, 0x5040, 4), (unique, 0x100002d6, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (unique, 0x100002d6, 4) | inferred |
| 56 | 0x71edc4 | (register, 0x5024, 4) = float_sub((register, 0x5044, 4), (unique, 0x100002da, 4)) | (register, 0x5024, 4) | (register, 0x5044, 4), (unique, 0x100002da, 4) | inferred |
| 57 | 0x71edc4 | (register, 0x5040, 4) = subpiece((stack, 0xffffffffffffffc4, 8), (const, 0x0, 4)) | (register, 0x5040, 4) | (stack, 0xffffffffffffffc4, 8), (const, 0x0, 4) | inferred |
| 58 | 0x71edc4 | (register, 0x5044, 4) = subpiece((stack, 0xffffffffffffffc4, 8), (const, 0x4, 4)) | (register, 0x5044, 4) | (stack, 0xffffffffffffffc4, 8), (const, 0x4, 4) | inferred |
| 59 | 0x71edc4 | (unique, 0x100002d6, 4) = cast((register, 0x5060, 4)) | (unique, 0x100002d6, 4) | (register, 0x5060, 4) | inferred |
| 60 | 0x71edc4 | (unique, 0x100002da, 4) = cast((register, 0x5064, 4)) | (unique, 0x100002da, 4) | (register, 0x5064, 4) | inferred |
| 61 | 0x71edc8 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 62 | 0x71edc8 | (register, 0x5024, 4) = float_mult((register, 0x5024, 4), (register, 0x5024, 4)) | (register, 0x5024, 4) | (register, 0x5024, 4), (register, 0x5024, 4) | inferred |
| 63 | 0x71edcc | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 64 | 0x71edcc | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 65 | 0x71edd4 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5024, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5024, 4) | inferred |
| 66 | 0x71ede0 | (unique, 0x2b00, 1) = float_less((const, 0x41800000, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (const, 0x41800000, 4), (register, 0x5000, 4) | inferred |
| 67 | 0x71ede0 | if ((unique, 0x2b00, 1)) goto (ram, 0x71ee1c, 1) |  | (ram, 0x71ee1c, 1), (unique, 0x2b00, 1) | inferred |
| 68 | 0x71ede4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 69 | 0x71ede4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x65, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x65, 8) | inferred |
| 70 | 0x71ede8 | (unique, 0x74700, 1) = int_or((register, 0x4040, 1), (const, 0x10, 1)) | (unique, 0x74700, 1) | (register, 0x4040, 1), (const, 0x10, 1) | inferred |
| 71 | 0x71ede8 | (register, 0x4040, 1) = phi((unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (register, 0x4040, 1) | (unique, 0x4a100, 1), (unique, 0x4a100, 1) | inferred |
| 72 | 0x71edf0 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 73 | 0x71edf0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x65, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x65, 8) | inferred |
| 74 | 0x71edf4 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x28, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x28, 8) | inferred |
| 75 | 0x71ee0c | (ram, 0x322130, 8)((register, 0x4000, 8), (const, 0x3e8, 4), (const, 0x0, 1), (const, 0x0, 1), (const, 0x41000000, 4)) |  | (ram, 0x322130, 8), (register, 0x4000, 8), (const, 0x3e8, 4), (cons... | inferred |
| 76 | 0x71ee14 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 77 | 0x71ee14 | (unique, 0x10000142, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000142, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 78 | 0x71ee14 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000142, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000142, 8), (const, 0x10, 8) | inferred |
| 79 | 0x71ee1c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 80 | 0x71ee1c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x65, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x65, 8) | inferred |
| 81 | 0x71ee20 | (unique, 0x30c00, 1) = int_equal((unique, 0x1000009c, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000009c, 1), (const, 0x0, 1) | inferred |
| 82 | 0x71ee20 | if ((unique, 0x30c00, 1)) goto (ram, 0x71ee34, 1) |  | (ram, 0x71ee34, 1), (unique, 0x30c00, 1) | inferred |
| 83 | 0x71ee20 | (unique, 0x4a100, 1) = phi((unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (unique, 0x4a100, 1) | (unique, 0x4a100, 1), (unique, 0x4a100, 1) | inferred |
| 84 | 0x71ee20 | (unique, 0x1000009b, 1) = int_right((unique, 0x4a100, 1), (const, 0x1, 4)) | (unique, 0x1000009b, 1) | (unique, 0x4a100, 1), (const, 0x1, 4) | inferred |
| 85 | 0x71ee20 | (unique, 0x1000009c, 1) = int_and((unique, 0x1000009b, 1), (const, 0x1, 1)) | (unique, 0x1000009c, 1) | (unique, 0x1000009b, 1), (const, 0x1, 1) | inferred |
| 86 | 0x71ee2c | (ram, 0x71e604, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x71e604, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 87 | 0x71ee30 | branch((ram, 0x71eeac, 1)) |  | (ram, 0x71eeac, 1) | inferred |
| 88 | 0x71ee34 | (unique, 0x30c00, 1) = int_equal((unique, 0x1000009a, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000009a, 1), (const, 0x0, 1) | inferred |
| 89 | 0x71ee34 | if ((unique, 0x30c00, 1)) goto (ram, 0x71eeac, 1) |  | (ram, 0x71eeac, 1), (unique, 0x30c00, 1) | inferred |
| 90 | 0x71ee34 | (unique, 0x10000099, 1) = int_right((unique, 0x4a100, 1), (const, 0x5, 4)) | (unique, 0x10000099, 1) | (unique, 0x4a100, 1), (const, 0x5, 4) | inferred |
| 91 | 0x71ee34 | (unique, 0x1000009a, 1) = int_and((unique, 0x10000099, 1), (const, 0x1, 1)) | (unique, 0x1000009a, 1) | (unique, 0x10000099, 1), (const, 0x1, 1) | inferred |
| 92 | 0x71ee38 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 93 | 0x71ee38 | (unique, 0x1000015a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000015a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 94 | 0x71ee38 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000015a, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x1000015a, 8), (const, 0x10, 8) | inferred |
| 95 | 0x71ee48 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000016a, 8) | exact |
| 96 | 0x71ee48 | (unique, 0x1000016a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000016a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 97 | 0x71ee4c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 98 | 0x71ee4c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 99 | 0x71ee50 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x1, 8), (const, 0x0, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8)... | inferred |
| 100 | 0x71ee54 | (unique, 0x30a00, 4) = int_and((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 101 | 0x71ee54 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 102 | 0x71ee54 | if ((unique, 0x30c00, 1)) goto (ram, 0x71eeac, 1) |  | (ram, 0x71eeac, 1), (unique, 0x30c00, 1) | inferred |
| 103 | 0x71ee58 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 104 | 0x71ee58 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x65, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x65, 8) | inferred |
| 105 | 0x71ee5c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 106 | 0x71ee5c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 107 | 0x71ee60 | (unique, 0x59b00, 1) = int_or((unique, 0x4a100, 1), (const, 0x20, 1)) | (unique, 0x59b00, 1) | (unique, 0x4a100, 1), (const, 0x20, 1) | inferred |
| 108 | 0x71ee64 | *((unique, 0xbc00, 8)) = (unique, 0x59b00, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1) | exact |
| 109 | 0x71ee64 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x65, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x65, 8) | inferred |
| 110 | 0x71ee68 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000018a, 8) | exact |
| 111 | 0x71ee68 | (unique, 0x1000018a, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x1000018a, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 112 | 0x71ee6c | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 113 | 0x71ee6c | if ((unique, 0x31500, 1)) goto (ram, 0x71ef10, 1) |  | (ram, 0x71ef10, 1), (unique, 0x31500, 1) | inferred |
| 114 | 0x71ee74 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x50, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x50, 8) | inferred |
| 115 | 0x71ee7c | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 116 | 0x71ee7c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 117 | 0x71ee80 | (register, 0x4010, 8) = *((const, 0x1b1, 4)) | (register, 0x4010, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 118 | 0x71ee80 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 119 | 0x71eea4 | (ram, 0x31e7b0, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4010, 8), (const, 0x0, 4), (const, 0x3f000000, 4), (const, 0x3f000000, 4), (const, 0x0, 1), (const, 0x0, 1), (const, 0x1, 1)) |  | (ram, 0x31e7b0, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 120 | 0x71eea4 | (register, 0x4008, 4) = int_sext((unique, 0x4ab00, 1)) | (register, 0x4008, 4) | (unique, 0x4ab00, 1) | inferred |
| 121 | 0x71eeac | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 122 | 0x71eeac | (unique, 0x100001a2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001a2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 123 | 0x71eeac | (unique, 0xc200, 8) = ptrsub((unique, 0x100001a2, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x100001a2, 8), (const, 0x10, 8) | inferred |
| 124 | 0x71eeb0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001b2, 8) | exact |
| 125 | 0x71eeb0 | (unique, 0x100001b2, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x100001b2, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 126 | 0x71eeb8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 127 | 0x71eeb8 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 128 | 0x71eebc | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x40a0, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x40a0, 8) | inferred |
| 129 | 0x71eec0 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x389, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x389, 4) | inferred |
| 130 | 0x71eec4 | if ((register, 0x108, 1)) goto (ram, 0x71ef54, 1) |  | (ram, 0x71ef54, 1), (register, 0x108, 1) | inferred |
| 131 | 0x71eecc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 132 | 0x71eecc | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 133 | 0x71eed4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 134 | 0x71eed4 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x414, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x414, 8) | inferred |
| 135 | 0x71eee0 | (unique, 0x2b00, 1) = int_sless((unique, 0x48f00, 4), (const, 0x1f, 4)) | (unique, 0x2b00, 1) | (unique, 0x48f00, 4), (const, 0x1f, 4) | inferred |
| 136 | 0x71eee0 | if ((unique, 0x2b00, 1)) goto (ram, 0x71ef54, 1) |  | (ram, 0x71ef54, 1), (unique, 0x2b00, 1) | inferred |
| 137 | 0x71eee4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 138 | 0x71eee4 | (unique, 0x100001ca, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001ca, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 139 | 0x71eee4 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001ca, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x100001ca, 8), (const, 0x10, 8) | inferred |
| 140 | 0x71eef4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001da, 8) | exact |
| 141 | 0x71eef4 | (unique, 0x100001da, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001da, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 142 | 0x71eef8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 143 | 0x71eef8 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 144 | 0x71eefc | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x1, 8), (const, 0x0, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8)... | inferred |
| 145 | 0x71ef00 | (unique, 0x30a00, 4) = int_and((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 146 | 0x71ef00 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 147 | 0x71ef00 | if ((unique, 0x30c00, 1)) goto (ram, 0x71ef54, 1) |  | (ram, 0x71ef54, 1), (unique, 0x30c00, 1) | inferred |
| 148 | 0x71ef04 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 149 | 0x71ef04 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x65, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x65, 8) | inferred |
| 150 | 0x71ef08 | (unique, 0x59b00, 1) = int_or((unique, 0x4a100, 1), (const, 0x10, 1)) | (unique, 0x59b00, 1) | (unique, 0x4a100, 1), (const, 0x10, 1) | inferred |
| 151 | 0x71ef0c | branch((ram, 0x71ef14, 1)) |  | (ram, 0x71ef14, 1) | inferred |
| 152 | 0x71ef10 | (unique, 0x59b00, 1) = int_or((unique, 0x4a100, 1), (const, 0x30, 1)) | (unique, 0x59b00, 1) | (unique, 0x4a100, 1), (const, 0x30, 1) | inferred |
| 153 | 0x71ef14 | (register, 0x4040, 1) = phi((unique, 0x59b00, 1), (unique, 0x59b00, 1)) | (register, 0x4040, 1) | (unique, 0x59b00, 1), (unique, 0x59b00, 1) | inferred |
| 154 | 0x71ef18 | *((unique, 0xbc00, 8)) = (register, 0x4040, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4040, 1) | exact |
| 155 | 0x71ef18 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x65, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x65, 8) | inferred |
| 156 | 0x71ef1c | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x30, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x30, 8) | inferred |
| 157 | 0x71ef40 | (ram, 0x328580, 8)((register, 0x4000, 8), (const, 0x0, 4), (const, 0x26, 4), (const, 0x40800000, 4), (const, 0x19b, 4), (unique, 0x100000a2, 8), (const, 0x0, 1)) |  | (ram, 0x328580, 8), (register, 0x4000, 8), (const, 0x0, 4), (const,... | inferred |
| 158 | 0x71ef40 | (unique, 0x100000a2, 8) = copy((const, 0x85cacc, 8)) | (unique, 0x100000a2, 8) | (const, 0x85cacc, 8) | inferred |
| 159 | 0x71ef50 | *((unique, 0x10000292, 8)) = (unique, 0x100002ee, 8) |  | (const, 0x1b1, 4), (unique, 0x10000292, 8), (unique, 0x100002ee, 8) | exact |
| 160 | 0x71ef50 | (unique, 0x100000aa, 8) = ptrsub((const, 0x0, 8), (const, 0x931690, 8)) | (unique, 0x100000aa, 8) | (const, 0x0, 8), (const, 0x931690, 8) | inferred |
| 161 | 0x71ef50 | (unique, 0x100001f2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001f2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 162 | 0x71ef50 | (unique, 0x10000272, 8) = ptrsub((unique, 0x100001f2, 8), (const, 0x0, 8)) | (unique, 0x10000272, 8) | (unique, 0x100001f2, 8), (const, 0x0, 8) | inferred |
| 163 | 0x71ef50 | (unique, 0x1000028a, 8) = ptrsub((unique, 0x10000272, 8), (const, 0x0, 8)) | (unique, 0x1000028a, 8) | (unique, 0x10000272, 8), (const, 0x0, 8) | inferred |
| 164 | 0x71ef50 | (unique, 0x10000292, 8) = ptrsub((unique, 0x1000028a, 8), (const, 0x0, 8)) | (unique, 0x10000292, 8) | (unique, 0x1000028a, 8), (const, 0x0, 8) | inferred |
| 165 | 0x71ef50 | (unique, 0x100002ee, 8) = cast((unique, 0x100000aa, 8)) | (unique, 0x100002ee, 8) | (unique, 0x100000aa, 8) | inferred |
| 166 | 0x71ef54 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 167 | 0x71ef54 | (register, 0x4000, 8) = copy((register, 0x40a0, 8)) | (register, 0x4000, 8) | (register, 0x40a0, 8) | inferred |
| 168 | 0x71ef54 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 169 | 0x71ef54 | (register, 0x4000, 8) = copy((register, 0x40a0, 8)) | (register, 0x4000, 8) | (register, 0x40a0, 8) | inferred |
| 170 | 0x71ef54 | (register, 0x4000, 8) = copy((register, 0x40a0, 8)) | (register, 0x4000, 8) | (register, 0x40a0, 8) | inferred |
| 171 | 0x71ef54 | (register, 0x4000, 8) = copy((register, 0x40a0, 8)) | (register, 0x4000, 8) | (register, 0x40a0, 8) | inferred |
| 172 | 0x71ef54 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 173 | 0x71ef68 | return (unique, 0x100002f6, 8) |  | (const, 0x0, 8), (unique, 0x100002f6, 8) | inferred |
| 174 | 0x71ef68 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 175 | 0x71ef68 | return (unique, 0x100002e6, 8) |  | (const, 0x0, 8), (unique, 0x100002e6, 8) | inferred |
| 176 | 0x71ef68 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 177 | 0x71ef68 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 178 | 0x71ef68 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 179 | 0x71ef68 | return (unique, 0x100002de, 8) |  | (const, 0x0, 8), (unique, 0x100002de, 8) | inferred |
| 180 | 0x71ef68 | (unique, 0x100002de, 8) = cast((register, 0x4000, 8)) | (unique, 0x100002de, 8) | (register, 0x4000, 8) | inferred |
| 181 | 0x71ef68 | (unique, 0x100002e6, 8) = cast((register, 0x4000, 8)) | (unique, 0x100002e6, 8) | (register, 0x4000, 8) | inferred |
| 182 | 0x71ef68 | (unique, 0x100002f6, 8) = cast((register, 0x4000, 8)) | (unique, 0x100002f6, 8) | (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined4 | local | 0 | 0 | 0 |
| -60 | local_3c | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 25 | **Edges:** 30

```mermaid
flowchart TD
    BB0["Block 0\n0x71ed54\n0x71ed74"]
    BB1["Block 1\n0x71ee14\n0x71ef68"]
    BB2["Block 2\n0x71ed78\n0x71ed78"]
    BB3["Block 3\n0x71ed7c\n0x71ed80"]
    BB4["Block 4\n0x71ed84\n0x71ed88"]
    BB5["Block 5\n0x71ed8c\n0x71eda0"]
    BB6["Block 6\n0x71eda4\n0x71ede0"]
    BB7["Block 7\n0x71ee1c\n0x71ee1c"]
    BB8["Block 8\n0x71ede4\n0x71ede4"]
    BB9["Block 9\n0x71ede8\n0x71ef68"]
    BB10["Block 10\n0x71ee20\n0x71ee20"]
    BB11["Block 11\n0x71ee34\n0x71ee34"]
    BB12["Block 12\n0x71ee38\n0x71ee54"]
    BB13["Block 13\n0x71ee58\n0x71ee6c"]
    BB14["Block 14\n0x71ee70\n0x71ef68"]
    BB15["Block 15\n0x71ef10\n0x71ef10"]
    BB16["Block 16\n0x71ee24\n0x71ee30"]
    BB17["Block 17\n0x71eeac\n0x71eec4"]
    BB18["Block 18\n0x71ef54\n0x71ef68"]
    BB19["Block 19\n0x71eec8\n0x71eee0"]
    BB20["Block 20\n0x71ef54\n0x71ef68"]
    BB21["Block 21\n0x71eee4\n0x71ef00"]
    BB22["Block 22\n0x71ef54\n0x71ef68"]
    BB23["Block 23\n0x71ef04\n0x71ef0c"]
    BB24["Block 24\n0x71ef14\n0x71ef68"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB10
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB9
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB10
    BB8 -->|"fallthrough"| BB9
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB16
    BB11 -->|"branch false"| BB17
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB17
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB15 -->|"fallthrough"| BB24
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB22
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB22
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB23 -->|"fallthrough"| BB24
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x71ed54 | 0x71ed74 | 0 | 2 |
| 1 | 0x71ee14 | 0x71ef68 | 1 | 0 |
| 2 | 0x71ed78 | 0x71ed78 | 1 | 2 |
| 3 | 0x71ed7c | 0x71ed80 | 1 | 2 |
| 4 | 0x71ed84 | 0x71ed88 | 1 | 2 |
| 5 | 0x71ed8c | 0x71eda0 | 1 | 1 |
| 6 | 0x71eda4 | 0x71ede0 | 2 | 2 |
| 7 | 0x71ee1c | 0x71ee1c | 1 | 1 |
| 8 | 0x71ede4 | 0x71ede4 | 1 | 1 |
| 9 | 0x71ede8 | 0x71ef68 | 2 | 0 |
| 10 | 0x71ee20 | 0x71ee20 | 2 | 2 |
| 11 | 0x71ee34 | 0x71ee34 | 1 | 2 |
| 12 | 0x71ee38 | 0x71ee54 | 1 | 2 |
| 13 | 0x71ee58 | 0x71ee6c | 1 | 2 |
| 14 | 0x71ee70 | 0x71ef68 | 1 | 0 |
| 15 | 0x71ef10 | 0x71ef10 | 1 | 1 |
| 16 | 0x71ee24 | 0x71ee30 | 1 | 1 |
| 17 | 0x71eeac | 0x71eec4 | 3 | 2 |
| 18 | 0x71ef54 | 0x71ef68 | 1 | 0 |
| 19 | 0x71eec8 | 0x71eee0 | 1 | 2 |
| 20 | 0x71ef54 | 0x71ef68 | 1 | 0 |
| 21 | 0x71eee4 | 0x71ef00 | 1 | 2 |
| 22 | 0x71ef54 | 0x71ef68 | 1 | 0 |
| 23 | 0x71ef04 | 0x71ef0c | 1 | 1 |
| 24 | 0x71ef14 | 0x71ef68 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 23 | **Edges:** 34

```mermaid
flowchart TD
    BB0["Block 0\n0x71ed54\n0x71ed77"]
    BB1["Block 1\n0x71ed78\n0x71ed7b"]
    BB2["Block 2\n0x71ed7c\n0x71ed83"]
    BB3["Block 3\n0x71ed84\n0x71ed8b"]
    BB4["Block 4\n0x71ed8c\n0x71eda3"]
    BB5["Block 5\n0x71eda4\n0x71ede3"]
    BB6["Block 6\n0x71ede4\n0x71ede7"]
    BB7["Block 7\n0x71ede8\n0x71ee13"]
    BB8["Block 8\n0x71ee14\n0x71ee1b"]
    BB9["Block 9\n0x71ee1c\n0x71ee1f"]
    BB10["Block 10\n0x71ee20\n0x71ee23"]
    BB11["Block 11\n0x71ee24\n0x71ee33"]
    BB12["Block 12\n0x71ee34\n0x71ee37"]
    BB13["Block 13\n0x71ee38\n0x71ee57"]
    BB14["Block 14\n0x71ee58\n0x71ee6f"]
    BB15["Block 15\n0x71ee70\n0x71eeab"]
    BB16["Block 16\n0x71eeac\n0x71eec7"]
    BB17["Block 17\n0x71eec8\n0x71eee3"]
    BB18["Block 18\n0x71eee4\n0x71ef03"]
    BB19["Block 19\n0x71ef04\n0x71ef0f"]
    BB20["Block 20\n0x71ef10\n0x71ef13"]
    BB21["Block 21\n0x71ef14\n0x71ef53"]
    BB22["Block 22\n0x71ef54\n0x71ef6b"]
    BB0 -->|"CONDITIONAL JUMP"| BB8
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB10
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB7
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB9
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB22
    BB8 -->|"UNCONDITIONAL JUMP"| BB22
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB16
    BB12 -->|"CONDITIONAL JUMP"| BB16
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB16
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB20
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"UNCONDITIONAL JUMP"| BB22
    BB16 -->|"CONDITIONAL JUMP"| BB22
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB22
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB22
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"UNCONDITIONAL JUMP"| BB21
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x71ed54 | 0x71ed77 | 9 |
| 1 | 0x71ed78 | 0x71ed7b | 1 |
| 2 | 0x71ed7c | 0x71ed83 | 2 |
| 3 | 0x71ed84 | 0x71ed8b | 2 |
| 4 | 0x71ed8c | 0x71eda3 | 6 |
| 5 | 0x71eda4 | 0x71ede3 | 16 |
| 6 | 0x71ede4 | 0x71ede7 | 1 |
| 7 | 0x71ede8 | 0x71ee13 | 11 |
| 8 | 0x71ee14 | 0x71ee1b | 2 |
| 9 | 0x71ee1c | 0x71ee1f | 1 |
| 10 | 0x71ee20 | 0x71ee23 | 1 |
| 11 | 0x71ee24 | 0x71ee33 | 4 |
| 12 | 0x71ee34 | 0x71ee37 | 1 |
| 13 | 0x71ee38 | 0x71ee57 | 8 |
| 14 | 0x71ee58 | 0x71ee6f | 6 |
| 15 | 0x71ee70 | 0x71eeab | 15 |
| 16 | 0x71eeac | 0x71eec7 | 7 |
| 17 | 0x71eec8 | 0x71eee3 | 7 |
| 18 | 0x71eee4 | 0x71ef03 | 8 |
| 19 | 0x71ef04 | 0x71ef0f | 3 |
| 20 | 0x71ef10 | 0x71ef13 | 1 |
| 21 | 0x71ef14 | 0x71ef53 | 16 |
| 22 | 0x71ef54 | 0x71ef6b | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 6 | 8 |
| 3 | 9 |
| 2 | 10 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |
| 13 | 15 |
| 10 | 16 |
| 10 | 17 |
| 17 | 19 |
| 19 | 21 |
| 17 | 22 |
| 21 | 23 |
| 10 | 24 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CTaskComplexWalkRoundBuildingAttempt * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x325610, 8) |
| call_arg | callee: (ram, 0x31a790, 8) |
| call_arg | callee: (ram, 0x328290, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x322130, 8) |
| call_arg | callee: (ram, 0x71e604, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x31e7b0, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x328580, 8) |
| global_write | addr: (unique, 0x10000292, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x100002f6 |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(unique, 0x100002e6 |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(unique, 0x100002de |

## Call Graph

```mermaid
flowchart LR
    ControlSubTask["ControlSubTask"]
    AllocateMatrix_callee["AllocateMatrix"]
    ControlSubTask -->|"call"| AllocateMatrix_callee
    UpdateMatrix_callee["UpdateMatrix"]
    ControlSubTask -->|"call"| UpdateMatrix_callee
    FromMultiply_callee["FromMultiply"]
    ControlSubTask -->|"call"| FromMultiply_callee
    operator_new_callee["operator_new"]
    ControlSubTask -->|"call"| operator_new_callee
    CTaskSimpleStandStill_callee["CTaskSimpleStandStill"]
    ControlSubTask -->|"call"| CTaskSimpleStandStill_callee
    ComputeRoute_callee["ComputeRoute"]
    ControlSubTask -->|"call"| ComputeRoute_callee
    None_callee[""]
    ControlSubTask --->|"indirect"| None_callee
    operator_new_callee["operator_new"]
    ControlSubTask -->|"call"| operator_new_callee
    CTaskComplexFollowPointRoute_callee["CTaskComplexFollowPointRoute"]
    ControlSubTask -->|"call"| CTaskComplexFollowPointRoute_callee
    None_callee[""]
    ControlSubTask --->|"indirect"| None_callee
    None_callee[""]
    ControlSubTask --->|"indirect"| None_callee
    operator_new_callee["operator_new"]
    ControlSubTask -->|"call"| operator_new_callee
    CTaskSimpleRunAnim_callee["CTaskSimpleRunAnim"]
    ControlSubTask -->|"call"| CTaskSimpleRunAnim_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AllocateMatrix` | `CPlaceable` | `0x325610` | `0x71ed90` | No | Yes | AllocateMatrix |
| `UpdateMatrix` | `CSimpleTransform` | `0x31a790` | `0x71ed9c` | No | Yes | UpdateMatrix |
| `FromMultiply` | `CVector` | `0x328290` | `0x71edac` | No | Yes | FromMultiply |
| `operator_new` | `CTask` | `0x32c460` | `0x71edf4` | No | Yes | operator_new |
| `CTaskSimpleStandStill` | `CTaskSimpleStandStill` | `0x322130` | `0x71ee0c` | No | Yes | CTaskSimpleStandStill |
| `ComputeRoute` | `CTaskComplexWalkRoundBuildingAttempt` | `0x71e604` | `0x71ee2c` | No | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x71ee50` | Yes | No |  |
| `operator_new` | `CTask` | `0x32c460` | `0x71ee74` | No | Yes | operator_new |
| `CTaskComplexFollowPointRoute` | `CTaskComplexFollowPointRoute` | `0x31e7b0` | `0x71eea4` | No | Yes | CTaskComplexFollowPointRoute |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x71eebc` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x71eefc` | Yes | No |  |
| `operator_new` | `CTask` | `0x32c460` | `0x71ef1c` | No | Yes | operator_new |
| `CTaskSimpleRunAnim` | `CTaskSimpleRunAnim` | `0x328580` | `0x71ef40` | No | Yes | CTaskSimpleRunAnim |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x881b48` | — | — | INDIRECTION | No | Yes |
| `0x8f68c0` | — | — | DATA | No | Yes |
| `0x937d50` | — | — | DATA | No | Yes |

## Class Context: `CTaskComplexWalkRoundBuildingAttempt`

```mermaid
classDiagram
    class CTaskComplexWalkRoundBuildingAttempt {
        CTaskComplex super_CTaskComplex
        CPointRoute * m_pRoute
        CPointRoute * m_pCrapRoute
        CVector m_vTarget
        CVector m_vPos
        CTaskComplexWalkRoundBuildingAttempt()
        CreateTask()
        CTaskComplexWalkRoundBuildingAttempt()
        CreateTask()
        CTaskComplexWalkRoundBuildingAttempt()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x937ce0`
