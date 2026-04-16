# Function: `CreateSubTask`

> **Qualified Name:** `CTaskComplexFollowPointRoute::CreateSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x733ee8` |
| **Signature** | `CTask * CreateSubTask(CTaskComplexFollowPointRoute * this, int iTaskType, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexFollowPointRoute` |
| **Class** | `CTaskComplexFollowPointRoute` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 218 |
| **Body Range** | `0x733ee8` .. `0x73424f` |

## Function Metadata

**Comment:**

TaskGoTo.cpp:1440
DWARF DIE: fbcc6f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * CreateSubTask(CTaskComplexFollowPointRoute * this, int iTaskType, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x733ee8
 * Qualified namespace: CTaskComplexFollowPointRoute
 * Class / struct (namespace): CTaskComplexFollowPointRoute
 * Signature: CTask * CreateSubTask(CTaskComplexFollowPointRoute * this, int iTaskType, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplexLeaveCar @ 0x32f480 | CTaskComplexLeaveCar
 * CALLEE: BaseRatio @ 0x328590 | CTaskSimpleGoToPointFine
 * CALLEE: CTaskSimpleGoToPointFine @ 0x32ec00 | CTaskSimpleGoToPointFine
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: CTaskSimple @ 0x32b7f0 | CTaskSimple
 * CALLEE: CTaskSimpleStandStill @ 0x322130 | CTaskSimpleStandStill
 * CALLEE: GoingForDoor @ 0x32f7b0 | CTaskComplexWalkRoundCar
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * TYPE: CTaskSimpleStandStill * | CTaskSimpleStandStill
 * TYPE: CTaskComplex * | CTaskComplex
 * TYPE: undefined8 | undefined8
 * TYPE: RwV3d * | RwV3d
 * TYPE: uint | uint
 * TYPE: CPointRoute * | CPointRoute
 * TYPE: float | float
 * TYPE: CPed * | CPed
 * TYPE: int | int
 * TYPE: CTaskComplexFollowPointRoute * | CTaskComplexFollowPointRoute
 * TYPE: byte | byte
 * TYPE: undefined1 * | undefined1
 * TYPE: bool | bool
 * TYPE: CTaskComplexLeaveCar * | CTaskComplexLeaveCar
 * TYPE: CTaskSimpleGoToPointFine * | CTaskSimpleGoToPointFine
 * TYPE: CTask * | CTask
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskGoTo.cpp:1440
   DWARF DIE: fbcc6f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * CreateSubTask(CTaskComplexFollowPointRoute * this, int
   iTaskType, CPed * pPed) */

CTask * __thiscall
CTaskComplexFollowPointRoute::CreateSubTask
          (CTaskComplexFollowPointRoute *this,int iTaskType,CPed *pPed)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  undefined1 *puVar5;
  bool bVar6;
  int iVar7;
  CTaskComplexLeaveCar *this_00;
  CTaskSimpleGoToPointFine *this_01;
  CTask *pCVar8;
  CTaskSimpleStandStill *this_02;
  CTaskComplex *this_03;
  undefined8 uVar9;
  RwV3d *pRVar10;
  uint uVar11;
  CPointRoute *pCVar12;
  float fVar13;
  float fVar14;
  
                    /* Unresolved local var: CTask * p@[???] */
  if (iTaskType < 900) {
    if (iTaskType == 200) {
      pCVar8 = CTask::operator_new(0x10);
                    /* Begin: inline void CTaskSimpleNone(CTaskSimpleNone * this) */
      CTaskSimple::CTaskSimple((CTaskSimple *)pCVar8);
      ((CTask *)&pCVar8->_vptr_CTask)->_vptr_CTask = (_func_int **)&PTR__CTask_00932830;
      return pCVar8;
    }
    if (iTaskType != 0xcb) {
      if (iTaskType != 0x2c0) {
        return (CTask *)0x0;
      }
      this_00 = CTask::operator_new(0x50);
      CTaskComplexLeaveCar::CTaskComplexLeaveCar(this_00,pPed->m_pMyVehicle,0,0,true,false);
      return (CTask *)this_00;
    }
    this_02 = CTask::operator_new(0x28);
    CTaskSimpleStandStill::CTaskSimpleStandStill(this_02,20000,false,false,8.0);
    return (CTask *)this_02;
  }
  if (iTaskType == 900) {
    pCVar8 = CTask::operator_new(0x38);
    pCVar12 = this->m_pRoute;
                    /* Begin: inline CVector * Get(CPointRoute * this, int i) */
    iVar4 = this->m_iProgress;
    iVar7 = this->m_iMoveState;
    bVar3 = this->field_0x3c;
                    /* Begin: inline void CTaskSimpleGoToPoint(CTaskSimpleGoToPoint * this, int
                       iMoveState, CVector * vTarget, float fTargetRadius, bool
                       bSlowSmoothlyApproachTarget, bool bMustOverShootTarget)
                       Begin: inline void CTaskSimpleGoTo(CTaskSimpleGoTo * this, int iMoveState,
                       CVector * vTarget, float fTargetRadius) */
    CTaskSimple::CTaskSimple((CTaskSimple *)pCVar8);
    *(int *)&((CTask *)&pCVar8[1]._vptr_CTask)->_vptr_CTask = iVar7;
    bVar1 = *(undefined1 *)((long)&((CTask *)&pCVar8[2]._vptr_CTask)->_vptr_CTask + 5);
    ((CTask *)&pCVar8->_vptr_CTask)->_vptr_CTask = (_func_int **)&PTR__CTaskSimpleGoTo_00938f18;
    *(RwReal *)((long)&pCVar8[1].m_pParent + 4) = pCVar12->m_routePoints[iVar4].super_RwV3d.z;
    uVar9 = *(undefined8 *)&pCVar12->m_routePoints[iVar4].super_RwV3d;
    *(undefined4 *)&((CTask *)&pCVar8[2]._vptr_CTask)->_vptr_CTask = 0x3f000000;
    bVar2 = *(undefined1 *)((long)&((CTask *)&pCVar8[2]._vptr_CTask)->_vptr_CTask + 4);
    *(undefined8 *)((long)&((CTask *)&pCVar8[1]._vptr_CTask)->_vptr_CTask + 4) = uVar9;
    *(byte *)((long)&((CTask *)&pCVar8[2]._vptr_CTask)->_vptr_CTask + 5) =
         bVar1 & 0xe0 | (bVar3 & 1) << 3;
    *(byte *)((long)&((CTask *)&pCVar8[2]._vptr_CTask)->_vptr_CTask + 4) = bVar2 & 0xc0;
    ((CTask *)&pCVar8->_vptr_CTask)->_vptr_CTask = (_func_int **)&PTR__CTaskSimpleGoTo_00938f80;
    return pCVar8;
  }
  if (iTaskType != 0x387) {
    if (iTaskType != 0x39e) {
      return (CTask *)0x0;
    }
    this_01 = CTask::operator_new(0x30);
    fVar13 = CTaskSimpleGoToPointFine::BaseRatio(this->m_iMoveState);
    CTaskSimpleGoToPointFine::CTaskSimpleGoToPointFine
              (this_01,fVar13,(CVector)this->m_pRoute->m_routePoints[this->m_iProgress].super_RwV3d,
               0.5,(CEntity *)0x0);
    if (((byte)this->field_0x3c >> 5 & 1) == 0) {
      return (CTask *)this_01;
    }
    pCVar8 = (this->super_CTaskComplex).m_pSubTask;
    if (pCVar8 == (CTask *)0x0) {
      return (CTask *)this_01;
    }
    iVar7 = (*pCVar8->_vptr_CTask[5])();
    if (iVar7 != 900) {
      return (CTask *)this_01;
    }
                    /* Begin: inline void SetTargetSideFlags(CTaskSimpleGoTo * this, uint8 sf) */
    (this_01->super_CTaskSimpleGoTo).field_0x24 =
         (this_01->super_CTaskSimpleGoTo).field_0x24 & 0xf0 |
         *(byte *)((long)&(this->super_CTaskComplex).m_pSubTask[2]._vptr_CTask + 4) & 0xf;
    return (CTask *)this_01;
  }
                    /* Begin: lexical_block_6
                       Unresolved local var: float fSlowDownDistance@[???]
                       Unresolved local var: bool bStopExactly@[???] */
  iVar7 = this->m_iMode;
  if ((iVar7 == 3) || (iVar7 == 2)) {
    fVar13 = 0.0;
LAB_00734100:
    pCVar8 = (this->super_CTaskComplex).super_CTask.m_pParent;
    if (pCVar8 == (CTask *)0x0) goto LAB_00734130;
LAB_00734108:
    iVar7 = (*pCVar8->_vptr_CTask[5])();
    if (iVar7 != 0x1fc) goto LAB_00734130;
    bVar6 = CTaskComplexWalkRoundCar::GoingForDoor
                      ((CTaskComplexWalkRoundCar *)(this->super_CTaskComplex).super_CTask.m_pParent)
    ;
    uVar11 = (uint)bVar6 << 1;
  }
  else {
    fVar13 = this->m_fSlowDownDistance;
    if (iVar7 != 1) goto LAB_00734100;
    fVar13 = 0.0;
    if (this->m_iRouteTraversals != 0) {
      fVar13 = this->m_fSlowDownDistance;
    }
                    /* Begin: inline CTask * GetParent(CTask * this) */
    pCVar8 = (this->super_CTaskComplex).super_CTask.m_pParent;
    if (pCVar8 != (CTask *)0x0) goto LAB_00734108;
LAB_00734130:
    uVar11 = 0;
  }
  this_03 = CTask::operator_new(0x38);
  pCVar12 = this->m_pRoute;
                    /* Begin: inline CVector * Get(CPointRoute * this, int i) */
  iVar4 = this->m_iProgress;
  iVar7 = this->m_iMoveState;
  fVar14 = this->m_fTargetRadius;
                    /* Begin: inline void
                       CTaskComplexGoToPointAndStandStill(CTaskComplexGoToPointAndStandStill * this,
                       int iMoveState, CVector * vTarget, float fTargetRadius, float
                       fSlowDownDistance, bool bMustOvershootTarget, bool bStopExactly) */
  CTaskComplex::CTaskComplex(this_03);
  bVar3 = *(byte *)&this_03[2].super_CTask._vptr_CTask;
  *(int *)&this_03[1].super_CTask._vptr_CTask = iVar7;
  (this_03->super_CTask)._vptr_CTask =
       (_func_int **)&PTR__CTaskComplexGoToPointAndStandStill_00939050;
  uVar11 = bVar3 & 0xffffffe4 | uVar11;
                    /* Begin: inline void SetTarget(CTaskComplexGoToPointAndStandStill * this,
                       CVector * vTarget, float fTargetRadius, float fSlowDownDistance, bool bForce)
                       Begin: inline bool operator!=(CVector * v1, CVector * v2)
                       Begin: inline bool operator==(CVector * v1, CVector * v2) */
  *(char *)&this_03[2].super_CTask._vptr_CTask = (char)uVar11;
  pRVar10 = &pCVar12->m_routePoints[iVar4].super_RwV3d;
  puVar5 = (undefined1 *)((long)&this_03[1].super_CTask._vptr_CTask + 4);
  if ((((*(float *)puVar5 != pRVar10->x) ||
       (*(float *)&this_03[1].super_CTask.m_pParent != pCVar12->m_routePoints[iVar4].super_RwV3d.y))
      || (*(float *)((long)&this_03[1].super_CTask.m_pParent + 4) !=
          pCVar12->m_routePoints[iVar4].super_RwV3d.z)) ||
     (*(float *)((long)&this_03[1].m_pSubTask + 4) != fVar13)) {
    uVar11 = uVar11 | 4;
    *(RwReal *)((long)&this_03[1].super_CTask.m_pParent + 4) =
         pCVar12->m_routePoints[iVar4].super_RwV3d.z;
    *(undefined8 *)puVar5 = *(undefined8 *)pRVar10;
    *(float *)&this_03[1].m_pSubTask = fVar14;
    *(float *)((long)&this_03[1].m_pSubTask + 4) = fVar13;
    *(char *)&this_03[2].super_CTask._vptr_CTask = (char)uVar11;
  }
  if ((uVar11 >> 1 & 1) == 0) {
    return &this_03->super_CTask;
  }
  fVar13 = *(float *)&this_03[1].m_pSubTask;
  *(char *)&this_03[2].super_CTask._vptr_CTask = (char)uVar11;
  if (iVar7 < 5) {
    fVar14 = 0.5;
    if (fVar13 < 0.5) goto LAB_00734218;
  }
  else {
    fVar14 = 1.0;
    if (fVar13 < 1.0) goto LAB_00734218;
  }
  fVar14 = fVar13;
LAB_00734218:
  *(float *)&this_03[1].m_pSubTask = fVar14;
  *(undefined4 *)((long)&this_03[1].m_pSubTask + 4) = 0;
  return &this_03->super_CTask;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x733f14` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x4008, 4), (const, 0x384, 4)` | Signed integer less-than (<) |
| 1 | `0x733f14` | **CBRANCH** | `` | `(ram, 0x733f58, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 2 | `0x733f18` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0xc8, 4)` | Integer equality comparison (==) |
| 3 | `0x733f1c` | **CBRANCH** | `` | `(ram, 0x733fec, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4 | `0x733f20` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0xcb, 4)` | Integer inequality comparison (!=) |
| 5 | `0x733f24` | **CBRANCH** | `` | `(ram, 0x734010, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 6 | `0x733f28` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x2c0, 4)` | Integer inequality comparison (!=) |
| 7 | `0x733f2c` | **CBRANCH** | `` | `(ram, 0x734220, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 8 | `0x733f34` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x50, 8)` | Direct function call |
| 9 | `0x733f38` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 10 | `0x733f38` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4010, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x733f50` | **CALL** | `` | `(ram, 0x32f480, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 12 | `0x733f58` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x384, 4)` | Integer equality comparison (==) |
| 13 | `0x733f5c` | **CBRANCH** | `` | `(ram, 0x73403c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 14 | `0x733f60` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x387, 4)` | Integer inequality comparison (!=) |
| 15 | `0x733f64` | **CBRANCH** | `` | `(ram, 0x7340c0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 16 | `0x733f68` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x39e, 4)` | Integer inequality comparison (!=) |
| 17 | `0x733f6c` | **CBRANCH** | `` | `(ram, 0x734220, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 18 | `0x733f74` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x30, 8)` | Direct function call |
| 19 | `0x733f78` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 20 | `0x733f78` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x733f84` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x328590, 8), (unique, 0x48f00, 4)` | Direct function call |
| 22 | `0x733f88` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 23 | `0x733f88` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x733f8c` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 25 | `0x733f8c` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 26 | `0x733f8c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x733fa0` | **PTRSUB** | `(unique, 0x100001ae, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x733fa0` | **PTRADD** | `(unique, 0x100001be, 8)` | `(unique, 0x100001ae, 8), (register, 0x4048, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x733fa0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100001be, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x733fa4` | **LOAD** | `(unique, 0x10000124, 12)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 31 | `0x733fac` | **CALL** | `` | `(ram, 0x32ec00, 8), (register, 0x4000, 8), (register, 0x5000, 4), (un...` | Direct function call |
| 32 | `0x733fac` | **CAST** | `(unique, 0x100009f2, 12)` | `(unique, 0x10000124, 12)` | Type cast without changing bit representation |
| 33 | `0x733fb0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 34 | `0x733fb0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x733fb4` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000123, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 36 | `0x733fb4` | **CBRANCH** | `` | `(ram, 0x734220, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 37 | `0x733fb4` | **INT_RIGHT** | `(unique, 0x10000122, 1)` | `(unique, 0x100009fe, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 38 | `0x733fb4` | **INT_AND** | `(unique, 0x10000123, 1)` | `(unique, 0x10000122, 1), (const, 0x1, 1)` | Bitwise AND |
| 39 | `0x733fb4` | **CAST** | `(unique, 0x100009fe, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 40 | `0x733fb8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 41 | `0x733fb8` | **PTRSUB** | `(unique, 0x100001d6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x733fb8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001d6, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x733fbc` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 44 | `0x733fbc` | **CBRANCH** | `` | `(ram, 0x734220, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 45 | `0x733fc0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001ee, 8)` | Load value from memory address |
| 46 | `0x733fc0` | **PTRSUB** | `(unique, 0x100001ee, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x733fc4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 48 | `0x733fc4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 49 | `0x733fc8` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 50 | `0x733fcc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x384, 4)` | Integer inequality comparison (!=) |
| 51 | `0x733fd0` | **CBRANCH** | `` | `(ram, 0x734220, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 52 | `0x733fd4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 53 | `0x733fd4` | **PTRSUB** | `(unique, 0x100001f6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x733fd4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001f6, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x733fd8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 56 | `0x733fd8` | **PTRSUB** | `(unique, 0x10000606, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x733fd8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000606, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x733fdc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 59 | `0x733fdc` | **PTRADD** | `(unique, 0x10000216, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 60 | `0x733fdc` | **PTRSUB** | `(unique, 0x1000021e, 8)` | `(unique, 0x10000216, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x733fdc` | **INT_ADD** | `(unique, 0x10000a07, 8)` | `(unique, 0x100009ff, 8), (const, 0x4, 8)` | Integer addition |
| 62 | `0x733fdc` | **CAST** | `(unique, 0x100009ff, 8)` | `(unique, 0x1000021e, 8)` | Type cast without changing bit representation |
| 63 | `0x733fdc` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000a07, 8)` | Type cast without changing bit representation |
| 64 | `0x733fe0` | **INT_AND** | `(unique, 0x10000131, 1)` | `(unique, 0x4a100, 1), (const, 0xf, 1)` | Bitwise AND |
| 65 | `0x733fe0` | **INT_AND** | `(unique, 0x10000130, 1)` | `(unique, 0x4a100, 1), (const, 0xf0, 1)` | Bitwise AND |
| 66 | `0x733fe0` | **INT_OR** | `(unique, 0x74700, 1)` | `(unique, 0x10000130, 1), (unique, 0x10000131, 1)` | Bitwise OR |
| 67 | `0x733fe4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 68 | `0x733fe4` | **PTRSUB** | `(unique, 0x1000061e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x733fe4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000061e, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x733ff0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x10, 8)` | Direct function call |
| 71 | `0x733ff8` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x100008f2, 8)` | Direct function call |
| 72 | `0x733ff8` | **CAST** | `(unique, 0x100008f2, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 73 | `0x734008` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005b6, 8), (unique, 0x10000902, 8)` | Store value to memory address |
| 74 | `0x734008` | **PTRSUB** | `(unique, 0x1000015e, 8)` | `(const, 0x0, 8), (const, 0x932830, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x734008` | **PTRSUB** | `(unique, 0x100008fa, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x734008` | **PTRSUB** | `(unique, 0x100005b6, 8)` | `(unique, 0x10000236, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x734008` | **CAST** | `(unique, 0x10000236, 8)` | `(unique, 0x100008fa, 8)` | Type cast without changing bit representation |
| 78 | `0x734008` | **CAST** | `(unique, 0x10000902, 8)` | `(unique, 0x1000015e, 8)` | Type cast without changing bit representation |
| 79 | `0x734014` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x28, 8)` | Direct function call |
| 80 | `0x734034` | **CALL** | `` | `(ram, 0x322130, 8), (register, 0x4000, 8), (const, 0x4e20, 4), (const...` | Direct function call |
| 81 | `0x734040` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x38, 8)` | Direct function call |
| 82 | `0x734044` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 83 | `0x734044` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x734048` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 85 | `0x734048` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x734048` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 87 | `0x734048` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 88 | `0x73404c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 89 | `0x73404c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x734050` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 91 | `0x734050` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x734060` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x1000091a, 8)` | Direct function call |
| 93 | `0x734060` | **CAST** | `(unique, 0x1000091a, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 94 | `0x73406c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000092a, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 95 | `0x73406c` | **PTRSUB** | `(unique, 0x10000922, 8)` | `(unique, 0x1000027e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x73406c` | **PTRADD** | `(unique, 0x1000027e, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 97 | `0x73406c` | **PTRSUB** | `(unique, 0x10000826, 8)` | `(unique, 0x10000636, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x73406c` | **CAST** | `(unique, 0x10000636, 8)` | `(unique, 0x10000922, 8)` | Type cast without changing bit representation |
| 99 | `0x73406c` | **CAST** | `(unique, 0x1000092a, 8)` | `(unique, 0x10000826, 8)` | Type cast without changing bit representation |
| 100 | `0x734074` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000296, 8)` | Load value from memory address |
| 101 | `0x734074` | **PTRADD** | `(unique, 0x10000646, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 102 | `0x734074` | **PTRSUB** | `(unique, 0x10000932, 8)` | `(unique, 0x10000646, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x734074` | **PTRSUB** | `(unique, 0x1000082e, 8)` | `(unique, 0x1000064e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x734074` | **INT_ADD** | `(unique, 0x10000942, 8)` | `(unique, 0x1000093a, 8), (const, 0x5, 8)` | Integer addition |
| 105 | `0x734074` | **CAST** | `(unique, 0x1000064e, 8)` | `(unique, 0x10000932, 8)` | Type cast without changing bit representation |
| 106 | `0x734074` | **CAST** | `(unique, 0x1000093a, 8)` | `(unique, 0x1000082e, 8)` | Type cast without changing bit representation |
| 107 | `0x734074` | **CAST** | `(unique, 0x10000296, 8)` | `(unique, 0x10000942, 8)` | Type cast without changing bit representation |
| 108 | `0x73407c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005be, 8), (unique, 0x10000952, 8)` | Store value to memory address |
| 109 | `0x73407c` | **PTRSUB** | `(unique, 0x10000166, 8)` | `(const, 0x0, 8), (const, 0x938f18, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x73407c` | **PTRSUB** | `(unique, 0x1000094a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x73407c` | **PTRSUB** | `(unique, 0x100005be, 8)` | `(unique, 0x100002a6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x73407c` | **CAST** | `(unique, 0x100002a6, 8)` | `(unique, 0x1000094a, 8)` | Type cast without changing bit representation |
| 113 | `0x73407c` | **CAST** | `(unique, 0x10000952, 8)` | `(unique, 0x10000166, 8)` | Type cast without changing bit representation |
| 114 | `0x734080` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 115 | `0x734080` | **PTRSUB** | `(unique, 0x100002b6, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x734080` | **PTRADD** | `(unique, 0x100002c6, 8)` | `(unique, 0x100002b6, 8), (register, 0x4048, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 117 | `0x734080` | **PTRSUB** | `(unique, 0x100002ce, 8)` | `(unique, 0x100002c6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x734080` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002ce, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x734088` | **INT_AND** | `(unique, 0x1000013f, 1)` | `(unique, 0x4a100, 1), (const, 0xe0, 1)` | Bitwise AND |
| 120 | `0x734088` | **INT_OR** | `(unique, 0x74700, 1)` | `(unique, 0x1000013f, 1), (unique, 0x28200, 1)` | Bitwise OR |
| 121 | `0x734088` | **INT_LEFT** | `(unique, 0x28200, 1)` | `(unique, 0x1000013b, 1), (const, 0x3, 1)` | Left bit shift |
| 122 | `0x734088` | **INT_AND** | `(unique, 0x1000013b, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 123 | `0x73408c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002e6, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 124 | `0x73408c` | **PTRADD** | `(unique, 0x1000065e, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 125 | `0x73408c` | **PTRSUB** | `(unique, 0x10000666, 8)` | `(unique, 0x1000065e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x73408c` | **INT_ADD** | `(unique, 0x10000962, 8)` | `(unique, 0x1000095a, 8), (const, 0x4, 8)` | Integer addition |
| 127 | `0x73408c` | **CAST** | `(unique, 0x1000095a, 8)` | `(unique, 0x10000666, 8)` | Type cast without changing bit representation |
| 128 | `0x73408c` | **CAST** | `(unique, 0x100002e6, 8)` | `(unique, 0x10000962, 8)` | Type cast without changing bit representation |
| 129 | `0x734090` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0x1000096a, 8)` | Load value from memory address |
| 130 | `0x734090` | **PTRSUB** | `(unique, 0x100002fe, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x734090` | **PTRADD** | `(unique, 0x1000030e, 8)` | `(unique, 0x100002fe, 8), (register, 0x4048, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 132 | `0x734090` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x1000030e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x734090` | **CAST** | `(unique, 0x1000096a, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 134 | `0x734094` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000097a, 8), (const, 0x3f000000, 4)` | Store value to memory address |
| 135 | `0x734094` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 136 | `0x734094` | **PTRSUB** | `(unique, 0x10000972, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x734094` | **PTRSUB** | `(unique, 0x100008ae, 8)` | `(unique, 0x1000083e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x734094` | **CAST** | `(unique, 0x1000083e, 8)` | `(unique, 0x10000972, 8)` | Type cast without changing bit representation |
| 139 | `0x734094` | **CAST** | `(unique, 0x1000097a, 8)` | `(unique, 0x100008ae, 8)` | Type cast without changing bit representation |
| 140 | `0x73409c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 141 | `0x73409c` | **PTRADD** | `(unique, 0x1000067e, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 142 | `0x73409c` | **PTRSUB** | `(unique, 0x10000982, 8)` | `(unique, 0x1000067e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x73409c` | **PTRSUB** | `(unique, 0x10000846, 8)` | `(unique, 0x10000686, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x73409c` | **INT_ADD** | `(unique, 0x10000992, 8)` | `(unique, 0x1000098a, 8), (const, 0x4, 8)` | Integer addition |
| 145 | `0x73409c` | **CAST** | `(unique, 0x10000686, 8)` | `(unique, 0x10000982, 8)` | Type cast without changing bit representation |
| 146 | `0x73409c` | **CAST** | `(unique, 0x1000098a, 8)` | `(unique, 0x10000846, 8)` | Type cast without changing bit representation |
| 147 | `0x73409c` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000992, 8)` | Type cast without changing bit representation |
| 148 | `0x7340a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000032e, 8), (register, 0x4058, 8)` | Store value to memory address |
| 149 | `0x7340a4` | **PTRADD** | `(unique, 0x1000069e, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 150 | `0x7340a4` | **PTRSUB** | `(unique, 0x1000099a, 8)` | `(unique, 0x1000069e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x7340a4` | **PTRSUB** | `(unique, 0x10000856, 8)` | `(unique, 0x100006a6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x7340a4` | **INT_ADD** | `(unique, 0x100009aa, 8)` | `(unique, 0x100009a2, 8), (const, 0x4, 8)` | Integer addition |
| 153 | `0x7340a4` | **CAST** | `(unique, 0x100006a6, 8)` | `(unique, 0x1000099a, 8)` | Type cast without changing bit representation |
| 154 | `0x7340a4` | **CAST** | `(unique, 0x100009a2, 8)` | `(unique, 0x10000856, 8)` | Type cast without changing bit representation |
| 155 | `0x7340a4` | **CAST** | `(unique, 0x1000032e, 8)` | `(unique, 0x100009aa, 8)` | Type cast without changing bit representation |
| 156 | `0x7340a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000034e, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 157 | `0x7340a8` | **PTRADD** | `(unique, 0x100006b6, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 158 | `0x7340a8` | **PTRSUB** | `(unique, 0x100009b2, 8)` | `(unique, 0x100006b6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x7340a8` | **PTRSUB** | `(unique, 0x10000866, 8)` | `(unique, 0x100006be, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x7340a8` | **INT_ADD** | `(unique, 0x100009c2, 8)` | `(unique, 0x100009ba, 8), (const, 0x5, 8)` | Integer addition |
| 161 | `0x7340a8` | **CAST** | `(unique, 0x100006be, 8)` | `(unique, 0x100009b2, 8)` | Type cast without changing bit representation |
| 162 | `0x7340a8` | **CAST** | `(unique, 0x100009ba, 8)` | `(unique, 0x10000866, 8)` | Type cast without changing bit representation |
| 163 | `0x7340a8` | **CAST** | `(unique, 0x1000034e, 8)` | `(unique, 0x100009c2, 8)` | Type cast without changing bit representation |
| 164 | `0x7340ac` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0xc0, 1)` | Bitwise AND |
| 165 | `0x7340b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24300, 1)` | Store value to memory address |
| 166 | `0x7340b4` | **PTRADD** | `(unique, 0x100006ce, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 167 | `0x7340b4` | **PTRSUB** | `(unique, 0x100009ca, 8)` | `(unique, 0x100006ce, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x7340b4` | **PTRSUB** | `(unique, 0x10000876, 8)` | `(unique, 0x100006d6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x7340b4` | **INT_ADD** | `(unique, 0x100009da, 8)` | `(unique, 0x100009d2, 8), (const, 0x4, 8)` | Integer addition |
| 170 | `0x7340b4` | **CAST** | `(unique, 0x100006d6, 8)` | `(unique, 0x100009ca, 8)` | Type cast without changing bit representation |
| 171 | `0x7340b4` | **CAST** | `(unique, 0x100009d2, 8)` | `(unique, 0x10000876, 8)` | Type cast without changing bit representation |
| 172 | `0x7340b4` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100009da, 8)` | Type cast without changing bit representation |
| 173 | `0x7340b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005c6, 8), (unique, 0x100009ea, 8)` | Store value to memory address |
| 174 | `0x7340b8` | **PTRSUB** | `(unique, 0x1000016e, 8)` | `(const, 0x0, 8), (const, 0x938f80, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x7340b8` | **PTRSUB** | `(unique, 0x100009e2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x7340b8` | **PTRSUB** | `(unique, 0x100005c6, 8)` | `(unique, 0x10000366, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x7340b8` | **CAST** | `(unique, 0x10000366, 8)` | `(unique, 0x100009e2, 8)` | Type cast without changing bit representation |
| 178 | `0x7340b8` | **CAST** | `(unique, 0x100009ea, 8)` | `(unique, 0x1000016e, 8)` | Type cast without changing bit representation |
| 179 | `0x7340c0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 180 | `0x7340c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x7340c4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 182 | `0x7340c8` | **CBRANCH** | `` | `(ram, 0x7340fc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 183 | `0x7340cc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 184 | `0x7340d0` | **CBRANCH** | `` | `(ram, 0x7340fc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 185 | `0x7340d4` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 186 | `0x7340d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x7340d8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 188 | `0x7340dc` | **CBRANCH** | `` | `(ram, 0x734100, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 189 | `0x7340dc` | **COPY** | `(unique, 0x100008e6, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 190 | `0x7340e0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 191 | `0x7340e0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x7340e8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 193 | `0x7340ec` | **CBRANCH** | `` | `(ram, 0x7340f0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 194 | `0x7340ec` | **COPY** | `(register, 0x5100, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 195 | `0x7340ec` | **COPY** | `(unique, 0x100008de, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 196 | `0x7340ec` | **COPY** | `(unique, 0x100008e2, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 197 | `0x7340f0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 198 | `0x7340f0` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(unique, 0x100008de, 4), (unique, 0x100008e2, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 199 | `0x7340f0` | **PTRSUB** | `(unique, 0x10000386, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x7340f0` | **PTRSUB** | `(unique, 0x10000396, 8)` | `(unique, 0x10000386, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x7340f0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000396, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x7340f4` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 203 | `0x7340f4` | **CBRANCH** | `` | `(ram, 0x734108, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 204 | `0x7340fc` | **COPY** | `(register, 0x5100, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 205 | `0x734100` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 206 | `0x734100` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(unique, 0x100008e6, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 207 | `0x734100` | **PTRSUB** | `(unique, 0x100003ae, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x734100` | **PTRSUB** | `(unique, 0x100003be, 8)` | `(unique, 0x100003ae, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x734100` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003be, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x734104` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 211 | `0x734104` | **CBRANCH** | `` | `(ram, 0x734130, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 212 | `0x734108` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100003d6, 8)` | Load value from memory address |
| 213 | `0x734108` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 214 | `0x734108` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 215 | `0x734108` | **PTRSUB** | `(unique, 0x100003d6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 216 | `0x73410c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 217 | `0x73410c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 218 | `0x734110` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 219 | `0x734114` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x1fc, 4)` | Integer inequality comparison (!=) |
| 220 | `0x734118` | **CBRANCH** | `` | `(ram, 0x734130, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 221 | `0x73411c` | **LOAD** | `(unique, 0x10000a2f, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 222 | `0x73411c` | **PTRSUB** | `(unique, 0x100003de, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x73411c` | **PTRSUB** | `(unique, 0x100003ee, 8)` | `(unique, 0x100003de, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x73411c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003ee, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x73411c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000a2f, 8)` | Type cast without changing bit representation |
| 226 | `0x734120` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32f7b0, 8), (register, 0x4000, 8)` | Direct function call |
| 227 | `0x734128` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Left bit shift |
| 228 | `0x734128` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(register, 0x4000, 1)` | Zero-extend integer to a larger bit-width |
| 229 | `0x73412c` | **BRANCH** | `` | `(ram, 0x734134, 1)` | Unconditional jump to target address |
| 230 | `0x734130` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 231 | `0x734130` | **COPY** | `(register, 0x40b8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 232 | `0x734134` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 233 | `0x734134` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(register, 0x40b8, 4), (unique, 0x4fd00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 234 | `0x734138` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x38, 8)` | Direct function call |
| 235 | `0x73413c` | **LOAD** | `(register, 0x40c0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 236 | `0x73413c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 237 | `0x734140` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 238 | `0x734140` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 239 | `0x734140` | **INT_SEXT** | `(register, 0x40c8, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 240 | `0x734140` | **INT_SEXT** | `(register, 0x40c8, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 241 | `0x734140` | **INT_SEXT** | `(register, 0x40c8, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 242 | `0x734140` | **INT_SEXT** | `(register, 0x40c8, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 243 | `0x734144` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 244 | `0x734144` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 245 | `0x734144` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 246 | `0x734144` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 247 | `0x734154` | **CALL** | `` | `(ram, 0x329ba0, 8), (register, 0x4000, 8)` | Direct function call |
| 248 | `0x734160` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000a37, 8)` | Load value from memory address |
| 249 | `0x734160` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 250 | `0x734160` | **PTRSUB** | `(unique, 0x10000886, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 251 | `0x734160` | **PTRSUB** | `(unique, 0x100008b6, 8)` | `(unique, 0x10000886, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 252 | `0x734160` | **CAST** | `(unique, 0x10000a37, 8)` | `(unique, 0x100008b6, 8)` | Type cast without changing bit representation |
| 253 | `0x734168` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000a3f, 8), (unique, 0x47c00, 4)` | Store value to memory address |
| 254 | `0x734168` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 255 | `0x734168` | **PTRSUB** | `(unique, 0x1000088e, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 256 | `0x734168` | **PTRSUB** | `(unique, 0x100008be, 8)` | `(unique, 0x1000088e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 257 | `0x734168` | **CAST** | `(unique, 0x10000a3f, 8)` | `(unique, 0x100008be, 8)` | Type cast without changing bit representation |
| 258 | `0x734170` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005d6, 8), (unique, 0x10000a47, 8)` | Store value to memory address |
| 259 | `0x734170` | **PTRSUB** | `(unique, 0x10000176, 8)` | `(const, 0x0, 8), (const, 0x939050, 8)` | Pointer subtraction or struct field offset access |
| 260 | `0x734170` | **PTRSUB** | `(unique, 0x10000456, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 261 | `0x734170` | **PTRSUB** | `(unique, 0x100005d6, 8)` | `(unique, 0x10000456, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 262 | `0x734170` | **CAST** | `(unique, 0x10000a47, 8)` | `(unique, 0x10000176, 8)` | Type cast without changing bit representation |
| 263 | `0x734174` | **INT_AND** | `(unique, 0x24900, 4)` | `(register, 0x4050, 4), (const, 0xffffffe4, 4)` | Bitwise AND |
| 264 | `0x734174` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 265 | `0x734178` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x24900, 4), (register, 0x40b8, 4)` | Bitwise OR |
| 266 | `0x734180` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000a4f, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 267 | `0x734180` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x5a100, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 268 | `0x734180` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 269 | `0x734180` | **PTRSUB** | `(unique, 0x10000896, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 270 | `0x734180` | **PTRSUB** | `(unique, 0x100008c6, 8)` | `(unique, 0x10000896, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 271 | `0x734180` | **CAST** | `(unique, 0x10000a4f, 8)` | `(unique, 0x100008c6, 8)` | Type cast without changing bit representation |
| 272 | `0x734184` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100005de, 8)` | Load value from memory address |
| 273 | `0x734184` | **PTRSUB** | `(unique, 0x1000046e, 8)` | `(register, 0x40c0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 274 | `0x734184` | **PTRADD** | `(unique, 0x1000047e, 8)` | `(unique, 0x1000046e, 8), (register, 0x40c8, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 275 | `0x734184` | **PTRSUB** | `(register, 0x40b0, 8)` | `(unique, 0x1000047e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 276 | `0x734184` | **PTRSUB** | `(unique, 0x100005de, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 277 | `0x734188` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000a67, 8)` | Load value from memory address |
| 278 | `0x734188` | **PTRADD** | `(unique, 0x100006fe, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 279 | `0x734188` | **PTRSUB** | `(unique, 0x10000706, 8)` | `(unique, 0x100006fe, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 280 | `0x734188` | **PTRSUB** | `(unique, 0x10000716, 8)` | `(unique, 0x10000706, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 281 | `0x734188` | **INT_ADD** | `(unique, 0x10000a5f, 8)` | `(unique, 0x10000a57, 8), (const, 0x4, 8)` | Integer addition |
| 282 | `0x734188` | **CAST** | `(unique, 0x10000a57, 8)` | `(unique, 0x10000716, 8)` | Type cast without changing bit representation |
| 283 | `0x734188` | **CAST** | `(unique, 0x1000048e, 8)` | `(unique, 0x10000a5f, 8)` | Type cast without changing bit representation |
| 284 | `0x734188` | **CAST** | `(unique, 0x10000a67, 8)` | `(unique, 0x1000048e, 8)` | Type cast without changing bit representation |
| 285 | `0x73418c` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point inequality comparison |
| 286 | `0x734190` | **CBRANCH** | `` | `(ram, 0x7341d0, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 287 | `0x73419c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000a6f, 8)` | Load value from memory address |
| 288 | `0x73419c` | **PTRADD** | `(unique, 0x10000726, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 289 | `0x73419c` | **PTRSUB** | `(unique, 0x1000072e, 8)` | `(unique, 0x10000726, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 290 | `0x73419c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000072e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 291 | `0x73419c` | **CAST** | `(unique, 0x10000a6f, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 292 | `0x7341a0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 293 | `0x7341a0` | **PTRSUB** | `(unique, 0x100004b6, 8)` | `(register, 0x40c0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 294 | `0x7341a0` | **PTRADD** | `(unique, 0x100004c6, 8)` | `(unique, 0x100004b6, 8), (register, 0x40c8, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 295 | `0x7341a0` | **PTRSUB** | `(unique, 0x100004ce, 8)` | `(unique, 0x100004c6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 296 | `0x7341a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004ce, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 297 | `0x7341a4` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point inequality comparison |
| 298 | `0x7341a8` | **CBRANCH** | `` | `(ram, 0x7341d0, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 299 | `0x7341b4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 300 | `0x7341b4` | **PTRADD** | `(unique, 0x10000746, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 301 | `0x7341b4` | **PTRSUB** | `(unique, 0x1000074e, 8)` | `(unique, 0x10000746, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 302 | `0x7341b4` | **PTRSUB** | `(unique, 0x1000075e, 8)` | `(unique, 0x1000074e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 303 | `0x7341b4` | **INT_ADD** | `(unique, 0x10000a7f, 8)` | `(unique, 0x10000a77, 8), (const, 0x4, 8)` | Integer addition |
| 304 | `0x7341b4` | **CAST** | `(unique, 0x10000a77, 8)` | `(unique, 0x1000075e, 8)` | Type cast without changing bit representation |
| 305 | `0x7341b4` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000a7f, 8)` | Type cast without changing bit representation |
| 306 | `0x7341b8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 307 | `0x7341b8` | **PTRSUB** | `(unique, 0x100004fe, 8)` | `(register, 0x40c0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 308 | `0x7341b8` | **PTRADD** | `(unique, 0x1000050e, 8)` | `(unique, 0x100004fe, 8), (register, 0x40c8, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 309 | `0x7341b8` | **PTRSUB** | `(unique, 0x10000516, 8)` | `(unique, 0x1000050e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 310 | `0x7341b8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000516, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 311 | `0x7341bc` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point inequality comparison |
| 312 | `0x7341c0` | **CBRANCH** | `` | `(ram, 0x7341d0, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 313 | `0x7341c4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 314 | `0x7341c4` | **PTRADD** | `(unique, 0x1000076e, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 315 | `0x7341c4` | **PTRSUB** | `(unique, 0x10000776, 8)` | `(unique, 0x1000076e, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 316 | `0x7341c4` | **INT_ADD** | `(unique, 0x10000a8f, 8)` | `(unique, 0x10000a87, 8), (const, 0x4, 8)` | Integer addition |
| 317 | `0x7341c4` | **CAST** | `(unique, 0x10000a87, 8)` | `(unique, 0x10000776, 8)` | Type cast without changing bit representation |
| 318 | `0x7341c4` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000a8f, 8)` | Type cast without changing bit representation |
| 319 | `0x7341c8` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (register, 0x5100, 4)` | Floating-point inequality comparison |
| 320 | `0x7341cc` | **CBRANCH** | `` | `(ram, 0x7341f0, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 321 | `0x7341d0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 322 | `0x7341d0` | **PTRSUB** | `(unique, 0x1000053e, 8)` | `(register, 0x40c0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 323 | `0x7341d0` | **PTRADD** | `(unique, 0x1000054e, 8)` | `(unique, 0x1000053e, 8), (register, 0x40c8, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 324 | `0x7341d0` | **PTRSUB** | `(unique, 0x10000556, 8)` | `(unique, 0x1000054e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 325 | `0x7341d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000556, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 326 | `0x7341d4` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x5a100, 4), (const, 0x4, 4)` | Bitwise OR |
| 327 | `0x7341d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 328 | `0x7341d8` | **PTRADD** | `(unique, 0x10000786, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 329 | `0x7341d8` | **PTRSUB** | `(unique, 0x1000078e, 8)` | `(unique, 0x10000786, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 330 | `0x7341d8` | **PTRSUB** | `(unique, 0x1000079e, 8)` | `(unique, 0x1000078e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 331 | `0x7341d8` | **INT_ADD** | `(unique, 0x10000a9f, 8)` | `(unique, 0x10000a97, 8), (const, 0x4, 8)` | Integer addition |
| 332 | `0x7341d8` | **CAST** | `(unique, 0x10000a97, 8)` | `(unique, 0x1000079e, 8)` | Type cast without changing bit representation |
| 333 | `0x7341d8` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000a9f, 8)` | Type cast without changing bit representation |
| 334 | `0x7341dc` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x10000aa7, 8)` | Load value from memory address |
| 335 | `0x7341dc` | **CAST** | `(unique, 0x10000aa7, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 336 | `0x7341e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000aaf, 8), (register, 0x4050, 8)` | Store value to memory address |
| 337 | `0x7341e0` | **CAST** | `(unique, 0x10000aaf, 8)` | `(unique, 0x1000048e, 8)` | Type cast without changing bit representation |
| 338 | `0x7341e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000ab7, 8), (unique, 0x48000, 4)` | Store value to memory address |
| 339 | `0x7341e4` | **PTRADD** | `(unique, 0x100007ae, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 340 | `0x7341e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100007ae, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 341 | `0x7341e4` | **CAST** | `(unique, 0x10000ab7, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 342 | `0x7341e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5100, 4)` | Store value to memory address |
| 343 | `0x7341e8` | **PTRADD** | `(unique, 0x100007be, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 344 | `0x7341e8` | **PTRSUB** | `(unique, 0x100007c6, 8)` | `(unique, 0x100007be, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 345 | `0x7341e8` | **INT_ADD** | `(unique, 0x10000ac7, 8)` | `(unique, 0x10000abf, 8), (const, 0x4, 8)` | Integer addition |
| 346 | `0x7341e8` | **CAST** | `(unique, 0x10000abf, 8)` | `(unique, 0x100007c6, 8)` | Type cast without changing bit representation |
| 347 | `0x7341e8` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000ac7, 8)` | Type cast without changing bit representation |
| 348 | `0x7341ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000acf, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 349 | `0x7341ec` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x59b00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 350 | `0x7341ec` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 351 | `0x7341ec` | **PTRSUB** | `(unique, 0x1000089e, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 352 | `0x7341ec` | **PTRSUB** | `(unique, 0x100008ce, 8)` | `(unique, 0x1000089e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 353 | `0x7341ec` | **CAST** | `(unique, 0x10000acf, 8)` | `(unique, 0x100008ce, 8)` | Type cast without changing bit representation |
| 354 | `0x7341f0` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 355 | `0x7341f0` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 356 | `0x7341f0` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 357 | `0x7341f0` | **CBRANCH** | `` | `(ram, 0x734220, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 358 | `0x7341f0` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x5a100, 4), (unique, 0x59b00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 359 | `0x7341f4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000adf, 8)` | Load value from memory address |
| 360 | `0x7341f4` | **PTRADD** | `(unique, 0x100007de, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 361 | `0x7341f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100007de, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 362 | `0x7341f4` | **CAST** | `(unique, 0x10000adf, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 363 | `0x734200` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000ae7, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 364 | `0x734200` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 365 | `0x734200` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 366 | `0x734200` | **PTRSUB** | `(unique, 0x100008a6, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 367 | `0x734200` | **PTRSUB** | `(unique, 0x100008d6, 8)` | `(unique, 0x100008a6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 368 | `0x734200` | **CAST** | `(unique, 0x10000ae7, 8)` | `(unique, 0x100008d6, 8)` | Type cast without changing bit representation |
| 369 | `0x734204` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x47c00, 4), (const, 0x5, 4)` | Signed integer less-than (<) |
| 370 | `0x734204` | **CBRANCH** | `` | `(ram, 0x734240, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 371 | `0x734208` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 372 | `0x73420c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| 373 | `0x734210` | **CBRANCH** | `` | `(ram, 0x734218, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 374 | `0x734210` | **COPY** | `(unique, 0x100008ea, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 375 | `0x734214` | **COPY** | `(unique, 0x100008ee, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 376 | `0x734218` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000aef, 8), (register, 0x5020, 4)` | Store value to memory address |
| 377 | `0x734218` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x100008ea, 4), (unique, 0x100008ee, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 378 | `0x734218` | **PTRADD** | `(unique, 0x100007f6, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 379 | `0x734218` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100007f6, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 380 | `0x734218` | **CAST** | `(unique, 0x10000aef, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 381 | `0x73421c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 382 | `0x73421c` | **PTRADD** | `(unique, 0x10000806, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 383 | `0x73421c` | **PTRSUB** | `(unique, 0x1000080e, 8)` | `(unique, 0x10000806, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 384 | `0x73421c` | **INT_ADD** | `(unique, 0x10000aff, 8)` | `(unique, 0x10000af7, 8), (const, 0x4, 8)` | Integer addition |
| 385 | `0x73421c` | **CAST** | `(unique, 0x10000af7, 8)` | `(unique, 0x1000080e, 8)` | Type cast without changing bit representation |
| 386 | `0x73421c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000aff, 8)` | Type cast without changing bit representation |
| 387 | `0x734220` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 388 | `0x734220` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 389 | `0x734220` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 390 | `0x734220` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 391 | `0x734220` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 392 | `0x734220` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 393 | `0x734220` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 394 | `0x734220` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 395 | `0x734220` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 396 | `0x734220` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 397 | `0x734220` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 398 | `0x734220` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 399 | `0x73423c` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000b07, 8)` | Return from current function |
| 400 | `0x73423c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 401 | `0x73423c` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000ad7, 8)` | Return from current function |
| 402 | `0x73423c` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000a0f, 8)` | Return from current function |
| 403 | `0x73423c` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000a17, 8)` | Return from current function |
| 404 | `0x73423c` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000a1f, 8)` | Return from current function |
| 405 | `0x73423c` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000a27, 8)` | Return from current function |
| 406 | `0x73423c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 407 | `0x73423c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 408 | `0x73423c` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x1000090a, 8)` | Return from current function |
| 409 | `0x73423c` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000912, 8)` | Return from current function |
| 410 | `0x73423c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 411 | `0x73423c` | **CAST** | `(unique, 0x1000090a, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 412 | `0x73423c` | **CAST** | `(unique, 0x10000912, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 413 | `0x73423c` | **CAST** | `(unique, 0x10000a0f, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 414 | `0x73423c` | **CAST** | `(unique, 0x10000a17, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 415 | `0x73423c` | **CAST** | `(unique, 0x10000a1f, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 416 | `0x73423c` | **CAST** | `(unique, 0x10000a27, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 417 | `0x73423c` | **PTRSUB** | `(unique, 0x10000ad7, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 418 | `0x73423c` | **PTRSUB** | `(unique, 0x10000b07, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 419 | `0x734240` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x3f000000, 4)` | Direct copy/assignment of a value |
| 420 | `0x734244` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point less-than |
| 421 | `0x734248` | **CBRANCH** | `` | `(ram, 0x734218, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALL | Direct function call |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| CALLIND | Indirect (virtual/computed) function call |
| INT_ADD | Integer addition |
| INT_OR | Bitwise OR |
| STORE | Store value to memory address |
| INT_LEFT | Left bit shift |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| BRANCH | Unconditional jump to target address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| FLOAT_NOTEQUAL | Floating-point inequality comparison |
| FLOAT_LESS | Floating-point less-than |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this_02 | (register, 0x4000, 8) | ? | — | 139 | 2646 | 2507 |
| this_03 | (register, 0x4000, 8) | ? | — | 102 | 2718 | 2616 |
| uVar9 | (register, 0x4058, 8) | ? | — | 752 | 763 | 11 |
| pRVar10 | (register, 0x40b0, 8) | ? | — | 2573 | 2816 | 243 |
| uVar11 | (unique, 0x4fd00, 4) | ? | — | 670 | 2186 | 1516 |
| uVar11 | (unique, 0x59b00, 4) | ? | — | 555 | 2194 | 1639 |
| uVar11 | (unique, 0x5a100, 4) | ? | — | 439 | 2194 | 1755 |
| uVar11 | (register, 0x4040, 4) | ? | — | 570 | 2194 | 1624 |
| uVar11 | (register, 0x40b8, 4) | ? | — | 439 | 2186 | 1747 |
| uVar11 | (register, 0x40b8, 4) | ? | — | 2186 | 2187 | 1 |
| pCVar12 | (register, 0x4040, 8) | ? | — | 689 | 2524 | 1835 |
| pCVar12 | (register, 0x40c0, 8) | ? | — | 399 | 2596 | 2197 |
| fVar13 | (unique, 0x100008de, 4) | ? | — | 2178 | 2756 | 578 |
| fVar13 | (unique, 0x100008e2, 4) | ? | — | 2178 | 2757 | 579 |
| fVar13 | (unique, 0x100008e6, 4) | ? | — | 2181 | 2758 | 577 |
| fVar13 | (register, 0x5000, 4) | ? | — | 223 | 260 | 37 |
| fVar13 | (register, 0x5000, 4) | ? | — | 576 | 2760 | 2184 |
| fVar13 | (register, 0x5100, 4) | ? | — | 566 | 2215 | 1649 |
| fVar13 | (register, 0x5100, 4) | ? | — | 2166 | 2167 | 1 |
| fVar13 | (register, 0x5100, 4) | ? | — | 2165 | 2167 | 2 |
| fVar13 | (register, 0x5100, 4) | ? | — | 2165 | 2178 | 13 |
| fVar13 | (register, 0x5100, 4) | ? | — | 2165 | 2181 | 16 |
| fVar13 | (register, 0x5100, 4) | ? | — | 2040 | 2181 | 141 |
| fVar14 | (unique, 0x48000, 4) | ? | — | 407 | 564 | 157 |
| fVar14 | (unique, 0x100008ea, 4) | ? | — | 2221 | 2759 | 538 |
| fVar14 | (unique, 0x100008ee, 4) | ? | — | 2221 | 2760 | 539 |
| fVar14 | (register, 0x5020, 4) | ? | — | 621 | 2221 | 1600 |
| fVar14 | (register, 0x5020, 4) | ? | — | 2221 | 2222 | 1 |
| pPed | (register, 0x4010, 8) | ? | — | 2474 | 2474 | 0 |
| iTaskType | (register, 0x4008, 4) | ? | — | 50 | 205 | 155 |
| this | (register, 0x4000, 8) | ? | — | 2475 | 2560 | 85 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 716 | 745 | 29 |
| bVar2 | (unique, 0x4a100, 1) | ? | — | 757 | 2154 | 1397 |
| bVar3 | (unique, 0x4a100, 1) | ? | — | 697 | 2450 | 1753 |
| bVar3 | (unique, 0x4a100, 1) | ? | — | 423 | 1429 | 1006 |
| iVar4 | (unique, 0x4cd00, 4) | ? | — | 691 | 2507 | 1816 |
| iVar4 | (unique, 0x4cd00, 4) | ? | — | 401 | 2755 | 2354 |
| puVar5 | (unique, 0x1000048e, 8) | ? | — | 2807 | 2817 | 10 |
| bVar6 | (register, 0x4000, 1) | ? | — | 667 | 1380 | 713 |
| iVar7 | (unique, 0x47c00, 4) | ? | — | 404 | 596 | 192 |
| iVar7 | (unique, 0x48f00, 4) | ? | — | 694 | 711 | 17 |
| iVar7 | (unique, 0x48f00, 4) | ? | — | 313 | 348 | 35 |
| iVar7 | (register, 0x4000, 4) | ? | — | 279 | 285 | 6 |
| iVar7 | (register, 0x4000, 4) | ? | — | 651 | 657 | 6 |
| this_00 | (register, 0x4000, 8) | ? | — | 88 | 2649 | 2561 |
| this_01 | (register, 0x4000, 8) | ? | — | 216 | 2657 | 2441 |
| pCVar8 | (register, 0x4000, 8) | ? | — | 161 | 2761 | 2600 |
| pCVar8 | (register, 0x4000, 8) | ? | — | 687 | 2766 | 2079 |
| pCVar8 | (register, 0x4000, 8) | ? | — | 270 | 2488 | 2218 |
| pCVar8 | (register, 0x4000, 8) | ? | — | 1230 | 2551 | 1321 |
| pCVar8 | (register, 0x4000, 8) | ? | — | 387 | 1230 | 843 |
| pCVar8 | (register, 0x4000, 8) | ? | — | 674 | 1230 | 556 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| iTaskType | int | 1 |
| this | CTaskComplexFollowPointRoute * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this_02 | CTaskSimpleStandStill * | (register, 0x4000, 8) |
| this_03 | CTaskComplex * | (register, 0x4000, 8) |
| this | CTaskComplexFollowPointRoute * | (register, 0x4000, 8) |
| this_00 | CTaskComplexLeaveCar * | (register, 0x4000, 8) |
| this_01 | CTaskSimpleGoToPointFine * | (register, 0x4000, 8) |
| pCVar8 | CTask * | (register, 0x4000, 8) |
| pCVar8 | CTask * | (register, 0x4000, 8) |
| pCVar8 | CTask * | (register, 0x4000, 8) |
| pCVar8 | CTask * | (register, 0x4000, 8) |
| pCVar8 | CTask * | (register, 0x4000, 8) |
| pCVar8 | CTask * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar11 | (register, 0x4040, 4) | 0x7341f0 | INT_RIGHT@0x7341f0, SUBPIECE@0x734200 |
| uVar11 | (register, 0x40b8, 4) | 0x734134 | INT_OR@0x734178 |
| fVar13 | (register, 0x5100, 4) | 0x734134 | FLOAT_NOTEQUAL@0x7341c8, STORE@0x7341e8 |
| fVar13 | (register, 0x5100, 4) | 0x734130 | MULTIEQUAL@0x734134 |
| fVar13 | (register, 0x5100, 4) | 0x734108 | MULTIEQUAL@0x734130, MULTIEQUAL@0x734134 |
| fVar13 | (register, 0x5100, 4) | 0x7340f0 | MULTIEQUAL@0x734108, MULTIEQUAL@0x734130 |
| fVar13 | (register, 0x5100, 4) | 0x734100 | MULTIEQUAL@0x734108, MULTIEQUAL@0x734130 |
| fVar14 | (register, 0x5020, 4) | 0x734218 | STORE@0x734218 |
| pCVar8 | (register, 0x4000, 8) | 0x734108 | PTRSUB@0x734108 |

### SSA Def-Use Graph

Nodes: 52 | Edges: 191

## Decompiler AST

Nodes: 888 | Edges: 887

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x733ee8 | — |
| block_1 | BlockNode | B1 | 0x733f18 | — |
| block_2 | BlockNode | B2 | 0x733fec | — |
| block_3 | BlockNode | B3 | 0x733f20 | — |
| block_4 | BlockNode | B4 | 0x734010 | — |
| block_5 | BlockNode | B5 | 0x733f28 | — |
| block_6 | BlockNode | B6 | 0x733f30 | — |
| block_7 | BlockNode | B7 | 0x734220 | — |
| block_8 | BlockNode | B8 | 0x733f58 | — |
| block_9 | BlockNode | B9 | 0x73403c | — |
| block_10 | BlockNode | B10 | 0x733f60 | — |
| block_11 | BlockNode | B11 | 0x733f68 | — |
| block_12 | BlockNode | B12 | 0x733f70 | — |
| block_13 | BlockNode | B13 | 0x733fb8 | — |
| block_14 | BlockNode | B14 | 0x733fc0 | — |
| block_15 | BlockNode | B15 | 0x733fd4 | — |
| block_16 | BlockNode | B16 | 0x734220 | — |
| block_17 | BlockNode | B17 | 0x734220 | — |
| block_18 | BlockNode | B18 | 0x734220 | — |
| block_19 | BlockNode | B19 | 0x734220 | — |
| block_20 | BlockNode | B20 | 0x7340c0 | — |
| block_21 | BlockNode | B21 | 0x7340cc | — |
| block_22 | BlockNode | B22 | 0x7340fc | — |
| block_23 | BlockNode | B23 | 0x7340d4 | — |
| block_24 | BlockNode | B24 | 0x734100 | — |
| block_25 | BlockNode | B25 | 0x7340e0 | — |
| block_26 | BlockNode | B26 | 0x7340ec | — |
| block_27 | BlockNode | B27 | 0x7340f0 | — |
| block_28 | BlockNode | B28 | 0x734108 | — |
| block_29 | BlockNode | B29 | 0x73411c | — |
| block_30 | BlockNode | B30 | 0x734130 | — |
| block_31 | BlockNode | B31 | 0x734134 | — |
| block_32 | BlockNode | B32 | 0x734194 | — |
| block_33 | BlockNode | B33 | 0x7341ac | — |
| block_34 | BlockNode | B34 | 0x7341c4 | — |
| block_35 | BlockNode | B35 | 0x7341d0 | — |
| block_36 | BlockNode | B36 | 0x7341f0 | — |
| block_37 | BlockNode | B37 | 0x734220 | — |
| block_38 | BlockNode | B38 | 0x7341f4 | — |
| block_39 | BlockNode | B39 | 0x734240 | — |
| block_40 | BlockNode | B40 | 0x734208 | — |
| block_41 | BlockNode | B41 | 0x734214 | — |
| block_42 | BlockNode | B42 | 0x734218 | — |
| stmt_0 | StmtNode | assignment | 0x733f14 | 0 |
| expr_1 | ExprNode | (unique, 0x2800, 1) (register, 0x4008, 4), (const, 0x384, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x733f14 | 1 |
| expr_3 | ExprNode | None (ram, 0x733f58, 1), (unique, 0x2800, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x733f18 | 2 |
| expr_5 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0xc8, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x733f1c | 3 |
| expr_7 | ExprNode | None (ram, 0x733fec, 1), (register, 0x108, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x733f20 | 4 |
| expr_9 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0xcb, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x733f24 | 5 |
| expr_11 | ExprNode | None (ram, 0x734010, 1), (register, 0x108, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x733f28 | 6 |
| expr_13 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x2c0, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x733f2c | 7 |
| expr_15 | ExprNode | None (ram, 0x734220, 1), (register, 0x108, 1) | — | — |
| stmt_16 | StmtNode | call | 0x733f34 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x50, 8) | — | — |
| stmt_18 | StmtNode | load | 0x733f38 | 9 |
| expr_19 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x733f38 | 10 |
| expr_21 | ExprNode | (unique, 0xc200, 8) (register, 0x4010, 8), (const, 0x708, 8) | — | — |
| stmt_22 | StmtNode | call | 0x733f50 | 11 |
| expr_23 | ExprNode | None (ram, 0x32f480, 8), (register, 0x4000, 8), (register, 0x4008, 8), (const... | — | — |
| stmt_24 | StmtNode | assignment | 0x733f58 | 12 |
| expr_25 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x384, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x733f5c | 13 |
| expr_27 | ExprNode | None (ram, 0x73403c, 1), (register, 0x108, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x733f60 | 14 |
| expr_29 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x387, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x733f64 | 15 |
| expr_31 | ExprNode | None (ram, 0x7340c0, 1), (register, 0x108, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x733f68 | 16 |
| expr_33 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x39e, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x733f6c | 17 |
| expr_35 | ExprNode | None (ram, 0x734220, 1), (register, 0x108, 1) | — | — |
| stmt_36 | StmtNode | call | 0x733f74 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x30, 8) | — | — |
| stmt_38 | StmtNode | load | 0x733f78 | 19 |
| expr_39 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x733f78 | 20 |
| expr_41 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_42 | StmtNode | call | 0x733f84 | 21 |
| expr_43 | ExprNode | (register, 0x5000, 4) (ram, 0x328590, 8), (unique, 0x48f00, 4) | — | — |
| stmt_44 | StmtNode | load | 0x733f88 | 22 |
| expr_45 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x733f88 | 23 |
| expr_47 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_48 | StmtNode | load | 0x733f8c | 24 |
| expr_49 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x733f8c | 25 |
| expr_51 | ExprNode | (register, 0x4048, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x733f8c | 26 |
| expr_53 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x733fa0 | 27 |
| expr_55 | ExprNode | (unique, 0x100001ae, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x733fa0 | 28 |
| expr_57 | ExprNode | (unique, 0x100001be, 8) (unique, 0x100001ae, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_58 | StmtNode | assignment | 0x733fa0 | 29 |
| expr_59 | ExprNode | (unique, 0xef00, 8) (unique, 0x100001be, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | load | 0x733fa4 | 30 |
| expr_61 | ExprNode | (unique, 0x10000124, 12) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_62 | StmtNode | call | 0x733fac | 31 |
| expr_63 | ExprNode | None (ram, 0x32ec00, 8), (register, 0x4000, 8), (register, 0x5000, 4), (uniqu... | — | — |
| stmt_64 | StmtNode | assignment | 0x733fac | 32 |
| expr_65 | ExprNode | (unique, 0x100009f2, 12) (unique, 0x10000124, 12) | — | — |
| stmt_66 | StmtNode | load | 0x733fb0 | 33 |
| expr_67 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x733fb0 | 34 |
| expr_69 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x3c, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x733fb4 | 35 |
| expr_71 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000123, 1), (const, 0x0, 1) | — | — |
| stmt_72 | StmtNode | branch | 0x733fb4 | 36 |
| expr_73 | ExprNode | None (ram, 0x734220, 1), (unique, 0x30c00, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x733fb4 | 37 |
| expr_75 | ExprNode | (unique, 0x10000122, 1) (unique, 0x100009fe, 1), (const, 0x5, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x733fb4 | 38 |
| expr_77 | ExprNode | (unique, 0x10000123, 1) (unique, 0x10000122, 1), (const, 0x1, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x733fb4 | 39 |
| expr_79 | ExprNode | (unique, 0x100009fe, 1) (unique, 0x4a100, 1) | — | — |
| stmt_80 | StmtNode | load | 0x733fb8 | 40 |
| expr_81 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x733fb8 | 41 |
| expr_83 | ExprNode | (unique, 0x100001d6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x733fb8 | 42 |
| expr_85 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001d6, 8), (const, 0x10, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x733fbc | 43 |
| expr_87 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | branch | 0x733fbc | 44 |
| expr_89 | ExprNode | None (ram, 0x734220, 1), (unique, 0x31600, 1) | — | — |
| stmt_90 | StmtNode | load | 0x733fc0 | 45 |
| expr_91 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100001ee, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x733fc0 | 46 |
| expr_93 | ExprNode | (unique, 0x100001ee, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | load | 0x733fc4 | 47 |
| expr_95 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x733fc4 | 48 |
| expr_97 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_98 | StmtNode | call | 0x733fc8 | 49 |
| expr_99 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x733fcc | 50 |
| expr_101 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x384, 4) | — | — |
| stmt_102 | StmtNode | branch | 0x733fd0 | 51 |
| expr_103 | ExprNode | None (ram, 0x734220, 1), (register, 0x108, 1) | — | — |
| stmt_104 | StmtNode | load | 0x733fd4 | 52 |
| expr_105 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x733fd4 | 53 |
| expr_107 | ExprNode | (unique, 0x100001f6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x733fd4 | 54 |
| expr_109 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001f6, 8), (const, 0x10, 8) | — | — |
| stmt_110 | StmtNode | load | 0x733fd8 | 55 |
| expr_111 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x733fd8 | 56 |
| expr_113 | ExprNode | (unique, 0x10000606, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x733fd8 | 57 |
| expr_115 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000606, 8), (const, 0x24, 8) | — | — |
| stmt_116 | StmtNode | load | 0x733fdc | 58 |
| expr_117 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x733fdc | 59 |
| expr_119 | ExprNode | (unique, 0x10000216, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x733fdc | 60 |
| expr_121 | ExprNode | (unique, 0x1000021e, 8) (unique, 0x10000216, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x733fdc | 61 |
| expr_123 | ExprNode | (unique, 0x10000a07, 8) (unique, 0x100009ff, 8), (const, 0x4, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x733fdc | 62 |
| expr_125 | ExprNode | (unique, 0x100009ff, 8) (unique, 0x1000021e, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x733fdc | 63 |
| expr_127 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000a07, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x733fe0 | 64 |
| expr_129 | ExprNode | (unique, 0x10000131, 1) (unique, 0x4a100, 1), (const, 0xf, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x733fe0 | 65 |
| expr_131 | ExprNode | (unique, 0x10000130, 1) (unique, 0x4a100, 1), (const, 0xf0, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x733fe0 | 66 |
| expr_133 | ExprNode | (unique, 0x74700, 1) (unique, 0x10000130, 1), (unique, 0x10000131, 1) | — | — |
| stmt_134 | StmtNode | store | 0x733fe4 | 67 |
| expr_135 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x733fe4 | 68 |
| expr_137 | ExprNode | (unique, 0x1000061e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x733fe4 | 69 |
| expr_139 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000061e, 8), (const, 0x24, 8) | — | — |
| stmt_140 | StmtNode | call | 0x733ff0 | 70 |
| expr_141 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x10, 8) | — | — |
| stmt_142 | StmtNode | call | 0x733ff8 | 71 |
| expr_143 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x100008f2, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x733ff8 | 72 |
| expr_145 | ExprNode | (unique, 0x100008f2, 8) (register, 0x4000, 8) | — | — |
| stmt_146 | StmtNode | store | 0x734008 | 73 |
| expr_147 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100005b6, 8), (unique, 0x10000902, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x734008 | 74 |
| expr_149 | ExprNode | (unique, 0x1000015e, 8) (const, 0x0, 8), (const, 0x932830, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x734008 | 75 |
| expr_151 | ExprNode | (unique, 0x100008fa, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x734008 | 76 |
| expr_153 | ExprNode | (unique, 0x100005b6, 8) (unique, 0x10000236, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x734008 | 77 |
| expr_155 | ExprNode | (unique, 0x10000236, 8) (unique, 0x100008fa, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x734008 | 78 |
| expr_157 | ExprNode | (unique, 0x10000902, 8) (unique, 0x1000015e, 8) | — | — |
| stmt_158 | StmtNode | call | 0x734014 | 79 |
| expr_159 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x28, 8) | — | — |
| stmt_160 | StmtNode | call | 0x734034 | 80 |
| expr_161 | ExprNode | None (ram, 0x322130, 8), (register, 0x4000, 8), (const, 0x4e20, 4), (const, 0... | — | — |
| stmt_162 | StmtNode | call | 0x734040 | 81 |
| expr_163 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x38, 8) | — | — |
| stmt_164 | StmtNode | load | 0x734044 | 82 |
| expr_165 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x734044 | 83 |
| expr_167 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_168 | StmtNode | load | 0x734048 | 84 |
| expr_169 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x734048 | 85 |
| expr_171 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x734048 | 86 |
| expr_173 | ExprNode | (register, 0x4048, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x734048 | 87 |
| expr_175 | ExprNode | (register, 0x4048, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_176 | StmtNode | load | 0x73404c | 88 |
| expr_177 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x73404c | 89 |
| expr_179 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_180 | StmtNode | load | 0x734050 | 90 |
| expr_181 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x734050 | 91 |
| expr_183 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x3c, 8) | — | — |
| stmt_184 | StmtNode | call | 0x734060 | 92 |
| expr_185 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x1000091a, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x734060 | 93 |
| expr_187 | ExprNode | (unique, 0x1000091a, 8) (register, 0x4000, 8) | — | — |
| stmt_188 | StmtNode | store | 0x73406c | 94 |
| expr_189 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000092a, 8), (unique, 0x48f00, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x73406c | 95 |
| expr_191 | ExprNode | (unique, 0x10000922, 8) (unique, 0x1000027e, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x73406c | 96 |
| expr_193 | ExprNode | (unique, 0x1000027e, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x73406c | 97 |
| expr_195 | ExprNode | (unique, 0x10000826, 8) (unique, 0x10000636, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x73406c | 98 |
| expr_197 | ExprNode | (unique, 0x10000636, 8) (unique, 0x10000922, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x73406c | 99 |
| expr_199 | ExprNode | (unique, 0x1000092a, 8) (unique, 0x10000826, 8) | — | — |
| stmt_200 | StmtNode | load | 0x734074 | 100 |
| expr_201 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x10000296, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x734074 | 101 |
| expr_203 | ExprNode | (unique, 0x10000646, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x734074 | 102 |
| expr_205 | ExprNode | (unique, 0x10000932, 8) (unique, 0x10000646, 8), (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x734074 | 103 |
| expr_207 | ExprNode | (unique, 0x1000082e, 8) (unique, 0x1000064e, 8), (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x734074 | 104 |
| expr_209 | ExprNode | (unique, 0x10000942, 8) (unique, 0x1000093a, 8), (const, 0x5, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x734074 | 105 |
| expr_211 | ExprNode | (unique, 0x1000064e, 8) (unique, 0x10000932, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x734074 | 106 |
| expr_213 | ExprNode | (unique, 0x1000093a, 8) (unique, 0x1000082e, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x734074 | 107 |
| expr_215 | ExprNode | (unique, 0x10000296, 8) (unique, 0x10000942, 8) | — | — |
| stmt_216 | StmtNode | store | 0x73407c | 108 |
| expr_217 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100005be, 8), (unique, 0x10000952, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x73407c | 109 |
| expr_219 | ExprNode | (unique, 0x10000166, 8) (const, 0x0, 8), (const, 0x938f18, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x73407c | 110 |
| expr_221 | ExprNode | (unique, 0x1000094a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x73407c | 111 |
| expr_223 | ExprNode | (unique, 0x100005be, 8) (unique, 0x100002a6, 8), (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x73407c | 112 |
| expr_225 | ExprNode | (unique, 0x100002a6, 8) (unique, 0x1000094a, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x73407c | 113 |
| expr_227 | ExprNode | (unique, 0x10000952, 8) (unique, 0x10000166, 8) | — | — |
| stmt_228 | StmtNode | load | 0x734080 | 114 |
| expr_229 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x734080 | 115 |
| expr_231 | ExprNode | (unique, 0x100002b6, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x734080 | 116 |
| expr_233 | ExprNode | (unique, 0x100002c6, 8) (unique, 0x100002b6, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_234 | StmtNode | assignment | 0x734080 | 117 |
| expr_235 | ExprNode | (unique, 0x100002ce, 8) (unique, 0x100002c6, 8), (const, 0x0, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x734080 | 118 |
| expr_237 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002ce, 8), (const, 0x8, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x734088 | 119 |
| expr_239 | ExprNode | (unique, 0x1000013f, 1) (unique, 0x4a100, 1), (const, 0xe0, 1) | — | — |
| stmt_240 | StmtNode | assignment | 0x734088 | 120 |
| expr_241 | ExprNode | (unique, 0x74700, 1) (unique, 0x1000013f, 1), (unique, 0x28200, 1) | — | — |
| stmt_242 | StmtNode | assignment | 0x734088 | 121 |
| expr_243 | ExprNode | (unique, 0x28200, 1) (unique, 0x1000013b, 1), (const, 0x3, 1) | — | — |
| stmt_244 | StmtNode | assignment | 0x734088 | 122 |
| expr_245 | ExprNode | (unique, 0x1000013b, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_246 | StmtNode | store | 0x73408c | 123 |
| expr_247 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002e6, 8), (unique, 0x48f00, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x73408c | 124 |
| expr_249 | ExprNode | (unique, 0x1000065e, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x73408c | 125 |
| expr_251 | ExprNode | (unique, 0x10000666, 8) (unique, 0x1000065e, 8), (const, 0x8, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x73408c | 126 |
| expr_253 | ExprNode | (unique, 0x10000962, 8) (unique, 0x1000095a, 8), (const, 0x4, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x73408c | 127 |
| expr_255 | ExprNode | (unique, 0x1000095a, 8) (unique, 0x10000666, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x73408c | 128 |
| expr_257 | ExprNode | (unique, 0x100002e6, 8) (unique, 0x10000962, 8) | — | — |
| stmt_258 | StmtNode | load | 0x734090 | 129 |
| expr_259 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0x1000096a, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x734090 | 130 |
| expr_261 | ExprNode | (unique, 0x100002fe, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x734090 | 131 |
| expr_263 | ExprNode | (unique, 0x1000030e, 8) (unique, 0x100002fe, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_264 | StmtNode | assignment | 0x734090 | 132 |
| expr_265 | ExprNode | (unique, 0xcb00, 8) (unique, 0x1000030e, 8), (const, 0x0, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x734090 | 133 |
| expr_267 | ExprNode | (unique, 0x1000096a, 8) (unique, 0xcb00, 8) | — | — |
| stmt_268 | StmtNode | store | 0x734094 | 134 |
| expr_269 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000097a, 8), (const, 0x3f000000, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x734094 | 135 |
| expr_271 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x734094 | 136 |
| expr_273 | ExprNode | (unique, 0x10000972, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x734094 | 137 |
| expr_275 | ExprNode | (unique, 0x100008ae, 8) (unique, 0x1000083e, 8), (const, 0x0, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x734094 | 138 |
| expr_277 | ExprNode | (unique, 0x1000083e, 8) (unique, 0x10000972, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x734094 | 139 |
| expr_279 | ExprNode | (unique, 0x1000097a, 8) (unique, 0x100008ae, 8) | — | — |
| stmt_280 | StmtNode | load | 0x73409c | 140 |
| expr_281 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x73409c | 141 |
| expr_283 | ExprNode | (unique, 0x1000067e, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x73409c | 142 |
| expr_285 | ExprNode | (unique, 0x10000982, 8) (unique, 0x1000067e, 8), (const, 0x0, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x73409c | 143 |
| expr_287 | ExprNode | (unique, 0x10000846, 8) (unique, 0x10000686, 8), (const, 0x0, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x73409c | 144 |
| expr_289 | ExprNode | (unique, 0x10000992, 8) (unique, 0x1000098a, 8), (const, 0x4, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x73409c | 145 |
| expr_291 | ExprNode | (unique, 0x10000686, 8) (unique, 0x10000982, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x73409c | 146 |
| expr_293 | ExprNode | (unique, 0x1000098a, 8) (unique, 0x10000846, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x73409c | 147 |
| expr_295 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000992, 8) | — | — |
| stmt_296 | StmtNode | store | 0x7340a4 | 148 |
| expr_297 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000032e, 8), (register, 0x4058, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x7340a4 | 149 |
| expr_299 | ExprNode | (unique, 0x1000069e, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x7340a4 | 150 |
| expr_301 | ExprNode | (unique, 0x1000099a, 8) (unique, 0x1000069e, 8), (const, 0x0, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x7340a4 | 151 |
| expr_303 | ExprNode | (unique, 0x10000856, 8) (unique, 0x100006a6, 8), (const, 0x0, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x7340a4 | 152 |
| expr_305 | ExprNode | (unique, 0x100009aa, 8) (unique, 0x100009a2, 8), (const, 0x4, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x7340a4 | 153 |
| expr_307 | ExprNode | (unique, 0x100006a6, 8) (unique, 0x1000099a, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x7340a4 | 154 |
| expr_309 | ExprNode | (unique, 0x100009a2, 8) (unique, 0x10000856, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x7340a4 | 155 |
| expr_311 | ExprNode | (unique, 0x1000032e, 8) (unique, 0x100009aa, 8) | — | — |
| stmt_312 | StmtNode | store | 0x7340a8 | 156 |
| expr_313 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000034e, 8), (unique, 0x74700, 1) | — | — |
| stmt_314 | StmtNode | assignment | 0x7340a8 | 157 |
| expr_315 | ExprNode | (unique, 0x100006b6, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x7340a8 | 158 |
| expr_317 | ExprNode | (unique, 0x100009b2, 8) (unique, 0x100006b6, 8), (const, 0x0, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x7340a8 | 159 |
| expr_319 | ExprNode | (unique, 0x10000866, 8) (unique, 0x100006be, 8), (const, 0x0, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x7340a8 | 160 |
| expr_321 | ExprNode | (unique, 0x100009c2, 8) (unique, 0x100009ba, 8), (const, 0x5, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x7340a8 | 161 |
| expr_323 | ExprNode | (unique, 0x100006be, 8) (unique, 0x100009b2, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x7340a8 | 162 |
| expr_325 | ExprNode | (unique, 0x100009ba, 8) (unique, 0x10000866, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x7340a8 | 163 |
| expr_327 | ExprNode | (unique, 0x1000034e, 8) (unique, 0x100009c2, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x7340ac | 164 |
| expr_329 | ExprNode | (unique, 0x24300, 1) (unique, 0x4a100, 1), (const, 0xc0, 1) | — | — |
| stmt_330 | StmtNode | store | 0x7340b4 | 165 |
| expr_331 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24300, 1) | — | — |
| stmt_332 | StmtNode | assignment | 0x7340b4 | 166 |
| expr_333 | ExprNode | (unique, 0x100006ce, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x7340b4 | 167 |
| expr_335 | ExprNode | (unique, 0x100009ca, 8) (unique, 0x100006ce, 8), (const, 0x0, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x7340b4 | 168 |
| expr_337 | ExprNode | (unique, 0x10000876, 8) (unique, 0x100006d6, 8), (const, 0x0, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x7340b4 | 169 |
| expr_339 | ExprNode | (unique, 0x100009da, 8) (unique, 0x100009d2, 8), (const, 0x4, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x7340b4 | 170 |
| expr_341 | ExprNode | (unique, 0x100006d6, 8) (unique, 0x100009ca, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x7340b4 | 171 |
| expr_343 | ExprNode | (unique, 0x100009d2, 8) (unique, 0x10000876, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x7340b4 | 172 |
| expr_345 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100009da, 8) | — | — |
| stmt_346 | StmtNode | store | 0x7340b8 | 173 |
| expr_347 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100005c6, 8), (unique, 0x100009ea, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x7340b8 | 174 |
| expr_349 | ExprNode | (unique, 0x1000016e, 8) (const, 0x0, 8), (const, 0x938f80, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x7340b8 | 175 |
| expr_351 | ExprNode | (unique, 0x100009e2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x7340b8 | 176 |
| expr_353 | ExprNode | (unique, 0x100005c6, 8) (unique, 0x10000366, 8), (const, 0x0, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x7340b8 | 177 |
| expr_355 | ExprNode | (unique, 0x10000366, 8) (unique, 0x100009e2, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x7340b8 | 178 |
| expr_357 | ExprNode | (unique, 0x100009ea, 8) (unique, 0x1000016e, 8) | — | — |
| stmt_358 | StmtNode | load | 0x7340c0 | 179 |
| expr_359 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x7340c0 | 180 |
| expr_361 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x7340c4 | 181 |
| expr_363 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x3, 4) | — | — |
| stmt_364 | StmtNode | branch | 0x7340c8 | 182 |
| expr_365 | ExprNode | None (ram, 0x7340fc, 1), (register, 0x108, 1) | — | — |
| stmt_366 | StmtNode | assignment | 0x7340cc | 183 |
| expr_367 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x2, 4) | — | — |
| stmt_368 | StmtNode | branch | 0x7340d0 | 184 |
| expr_369 | ExprNode | None (ram, 0x7340fc, 1), (register, 0x108, 1) | — | — |
| stmt_370 | StmtNode | load | 0x7340d4 | 185 |
| expr_371 | ExprNode | (register, 0x5100, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x7340d4 | 186 |
| expr_373 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x7340d8 | 187 |
| expr_375 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_376 | StmtNode | branch | 0x7340dc | 188 |
| expr_377 | ExprNode | None (ram, 0x734100, 1), (register, 0x108, 1) | — | — |
| stmt_378 | StmtNode | assignment | 0x7340dc | 189 |
| expr_379 | ExprNode | (unique, 0x100008e6, 4) (register, 0x5100, 4) | — | — |
| stmt_380 | StmtNode | load | 0x7340e0 | 190 |
| expr_381 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x7340e0 | 191 |
| expr_383 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x7340e8 | 192 |
| expr_385 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_386 | StmtNode | branch | 0x7340ec | 193 |
| expr_387 | ExprNode | None (ram, 0x7340f0, 1), (register, 0x108, 1) | — | — |
| stmt_388 | StmtNode | assignment | 0x7340ec | 194 |
| expr_389 | ExprNode | (register, 0x5100, 4) (const, 0x0, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x7340ec | 195 |
| expr_391 | ExprNode | (unique, 0x100008de, 4) (register, 0x5100, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x7340ec | 196 |
| expr_393 | ExprNode | (unique, 0x100008e2, 4) (register, 0x5100, 4) | — | — |
| stmt_394 | StmtNode | load | 0x7340f0 | 197 |
| expr_395 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x7340f0 | 198 |
| expr_397 | ExprNode | (register, 0x5100, 4) (unique, 0x100008de, 4), (unique, 0x100008e2, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x7340f0 | 199 |
| expr_399 | ExprNode | (unique, 0x10000386, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x7340f0 | 200 |
| expr_401 | ExprNode | (unique, 0x10000396, 8) (unique, 0x10000386, 8), (const, 0x0, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x7340f0 | 201 |
| expr_403 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000396, 8), (const, 0x8, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x7340f4 | 202 |
| expr_405 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_406 | StmtNode | branch | 0x7340f4 | 203 |
| expr_407 | ExprNode | None (ram, 0x734108, 1), (unique, 0x31400, 1) | — | — |
| stmt_408 | StmtNode | assignment | 0x7340fc | 204 |
| expr_409 | ExprNode | (register, 0x5100, 4) (const, 0x0, 4) | — | — |
| stmt_410 | StmtNode | load | 0x734100 | 205 |
| expr_411 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x734100 | 206 |
| expr_413 | ExprNode | (register, 0x5100, 4) (unique, 0x100008e6, 4), (register, 0x5100, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x734100 | 207 |
| expr_415 | ExprNode | (unique, 0x100003ae, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x734100 | 208 |
| expr_417 | ExprNode | (unique, 0x100003be, 8) (unique, 0x100003ae, 8), (const, 0x0, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x734100 | 209 |
| expr_419 | ExprNode | (unique, 0xc200, 8) (unique, 0x100003be, 8), (const, 0x8, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x734104 | 210 |
| expr_421 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_422 | StmtNode | branch | 0x734104 | 211 |
| expr_423 | ExprNode | None (ram, 0x734130, 1), (unique, 0x31600, 1) | — | — |
| stmt_424 | StmtNode | load | 0x734108 | 212 |
| expr_425 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100003d6, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x734108 | 213 |
| expr_427 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x734108 | 214 |
| expr_429 | ExprNode | (register, 0x5100, 4) (register, 0x5100, 4), (register, 0x5100, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x734108 | 215 |
| expr_431 | ExprNode | (unique, 0x100003d6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_432 | StmtNode | load | 0x73410c | 216 |
| expr_433 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x73410c | 217 |
| expr_435 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_436 | StmtNode | call | 0x734110 | 218 |
| expr_437 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x734114 | 219 |
| expr_439 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x1fc, 4) | — | — |
| stmt_440 | StmtNode | branch | 0x734118 | 220 |
| expr_441 | ExprNode | None (ram, 0x734130, 1), (register, 0x108, 1) | — | — |
| stmt_442 | StmtNode | load | 0x73411c | 221 |
| expr_443 | ExprNode | (unique, 0x10000a2f, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x73411c | 222 |
| expr_445 | ExprNode | (unique, 0x100003de, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x73411c | 223 |
| expr_447 | ExprNode | (unique, 0x100003ee, 8) (unique, 0x100003de, 8), (const, 0x0, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x73411c | 224 |
| expr_449 | ExprNode | (unique, 0xc200, 8) (unique, 0x100003ee, 8), (const, 0x8, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x73411c | 225 |
| expr_451 | ExprNode | (register, 0x4000, 8) (unique, 0x10000a2f, 8) | — | — |
| stmt_452 | StmtNode | call | 0x734120 | 226 |
| expr_453 | ExprNode | (register, 0x4000, 1) (ram, 0x32f7b0, 8), (register, 0x4000, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x734128 | 227 |
| expr_455 | ExprNode | (unique, 0x4fd00, 4) (register, 0x4040, 4), (const, 0x1, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x733f14 | (unique, 0x2800, 1) = int_sless((register, 0x4008, 4), (const, 0x384, 4)) | (unique, 0x2800, 1) | (register, 0x4008, 4), (const, 0x384, 4) | inferred |
| 1 | 0x733f14 | if ((unique, 0x2800, 1)) goto (ram, 0x733f58, 1) |  | (ram, 0x733f58, 1), (unique, 0x2800, 1) | inferred |
| 2 | 0x733f18 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0xc8, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0xc8, 4) | inferred |
| 3 | 0x733f1c | if ((register, 0x108, 1)) goto (ram, 0x733fec, 1) |  | (ram, 0x733fec, 1), (register, 0x108, 1) | inferred |
| 4 | 0x733f20 | (register, 0x108, 1) = int_notequal((register, 0x4008, 4), (const, 0xcb, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0xcb, 4) | inferred |
| 5 | 0x733f24 | if ((register, 0x108, 1)) goto (ram, 0x734010, 1) |  | (ram, 0x734010, 1), (register, 0x108, 1) | inferred |
| 6 | 0x733f28 | (register, 0x108, 1) = int_notequal((register, 0x4008, 4), (const, 0x2c0, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x2c0, 4) | inferred |
| 7 | 0x733f2c | if ((register, 0x108, 1)) goto (ram, 0x734220, 1) |  | (ram, 0x734220, 1), (register, 0x108, 1) | inferred |
| 8 | 0x733f34 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x50, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x50, 8) | inferred |
| 9 | 0x733f38 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 10 | 0x733f38 | (unique, 0xc200, 8) = ptrsub((register, 0x4010, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4010, 8), (const, 0x708, 8) | inferred |
| 11 | 0x733f50 | (ram, 0x32f480, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x0, 4), (const, 0x0, 4), (const, 0x1, 1), (const, 0x0, 1)) |  | (ram, 0x32f480, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 12 | 0x733f58 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x384, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x384, 4) | inferred |
| 13 | 0x733f5c | if ((register, 0x108, 1)) goto (ram, 0x73403c, 1) |  | (ram, 0x73403c, 1), (register, 0x108, 1) | inferred |
| 14 | 0x733f60 | (register, 0x108, 1) = int_notequal((register, 0x4008, 4), (const, 0x387, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x387, 4) | inferred |
| 15 | 0x733f64 | if ((register, 0x108, 1)) goto (ram, 0x7340c0, 1) |  | (ram, 0x7340c0, 1), (register, 0x108, 1) | inferred |
| 16 | 0x733f68 | (register, 0x108, 1) = int_notequal((register, 0x4008, 4), (const, 0x39e, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x39e, 4) | inferred |
| 17 | 0x733f6c | if ((register, 0x108, 1)) goto (ram, 0x734220, 1) |  | (ram, 0x734220, 1), (register, 0x108, 1) | inferred |
| 18 | 0x733f74 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x30, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x30, 8) | inferred |
| 19 | 0x733f78 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 20 | 0x733f78 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 21 | 0x733f84 | (register, 0x5000, 4) = (ram, 0x328590, 8)((unique, 0x48f00, 4)) | (register, 0x5000, 4) | (ram, 0x328590, 8), (unique, 0x48f00, 4) | inferred |
| 22 | 0x733f88 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 23 | 0x733f88 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 24 | 0x733f8c | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 25 | 0x733f8c | (register, 0x4048, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4048, 8) | (unique, 0x4cd00, 4) | inferred |
| 26 | 0x733f8c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 27 | 0x733fa0 | (unique, 0x100001ae, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x100001ae, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 28 | 0x733fa0 | (unique, 0x100001be, 8) = ptradd((unique, 0x100001ae, 8), (register, 0x4048, 8), (const, 0xc, 8)) | (unique, 0x100001be, 8) | (unique, 0x100001ae, 8), (register, 0x4048, 8), (const, 0xc, 8) | inferred |
| 29 | 0x733fa0 | (unique, 0xef00, 8) = ptrsub((unique, 0x100001be, 8), (const, 0x0, 8)) | (unique, 0xef00, 8) | (unique, 0x100001be, 8), (const, 0x0, 8) | inferred |
| 30 | 0x733fa4 | (unique, 0x10000124, 12) = *((const, 0x1b1, 4)) | (unique, 0x10000124, 12) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 31 | 0x733fac | (ram, 0x32ec00, 8)((register, 0x4000, 8), (register, 0x5000, 4), (unique, 0x100009f2, 12), (const, 0x3f000000, 4), (const, 0x0, 8)) |  | (ram, 0x32ec00, 8), (register, 0x4000, 8), (register, 0x5000, 4), (... | inferred |
| 32 | 0x733fac | (unique, 0x100009f2, 12) = cast((unique, 0x10000124, 12)) | (unique, 0x100009f2, 12) | (unique, 0x10000124, 12) | inferred |
| 33 | 0x733fb0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 34 | 0x733fb0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 35 | 0x733fb4 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000123, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000123, 1), (const, 0x0, 1) | inferred |
| 36 | 0x733fb4 | if ((unique, 0x30c00, 1)) goto (ram, 0x734220, 1) |  | (ram, 0x734220, 1), (unique, 0x30c00, 1) | inferred |
| 37 | 0x733fb4 | (unique, 0x10000122, 1) = int_right((unique, 0x100009fe, 1), (const, 0x5, 4)) | (unique, 0x10000122, 1) | (unique, 0x100009fe, 1), (const, 0x5, 4) | inferred |
| 38 | 0x733fb4 | (unique, 0x10000123, 1) = int_and((unique, 0x10000122, 1), (const, 0x1, 1)) | (unique, 0x10000123, 1) | (unique, 0x10000122, 1), (const, 0x1, 1) | inferred |
| 39 | 0x733fb4 | (unique, 0x100009fe, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100009fe, 1) | (unique, 0x4a100, 1) | inferred |
| 40 | 0x733fb8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 41 | 0x733fb8 | (unique, 0x100001d6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001d6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 42 | 0x733fb8 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001d6, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x100001d6, 8), (const, 0x10, 8) | inferred |
| 43 | 0x733fbc | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 44 | 0x733fbc | if ((unique, 0x31600, 1)) goto (ram, 0x734220, 1) |  | (ram, 0x734220, 1), (unique, 0x31600, 1) | inferred |
| 45 | 0x733fc0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001ee, 8) | exact |
| 46 | 0x733fc0 | (unique, 0x100001ee, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001ee, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 47 | 0x733fc4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 48 | 0x733fc4 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 49 | 0x733fc8 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 50 | 0x733fcc | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x384, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x384, 4) | inferred |
| 51 | 0x733fd0 | if ((register, 0x108, 1)) goto (ram, 0x734220, 1) |  | (ram, 0x734220, 1), (register, 0x108, 1) | inferred |
| 52 | 0x733fd4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 53 | 0x733fd4 | (unique, 0x100001f6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001f6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 54 | 0x733fd4 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001f6, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x100001f6, 8), (const, 0x10, 8) | inferred |
| 55 | 0x733fd8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 56 | 0x733fd8 | (unique, 0x10000606, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000606, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 57 | 0x733fd8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000606, 8), (const, 0x24, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000606, 8), (const, 0x24, 8) | inferred |
| 58 | 0x733fdc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 59 | 0x733fdc | (unique, 0x10000216, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x10000216, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 60 | 0x733fdc | (unique, 0x1000021e, 8) = ptrsub((unique, 0x10000216, 8), (const, 0x0, 8)) | (unique, 0x1000021e, 8) | (unique, 0x10000216, 8), (const, 0x0, 8) | inferred |
| 61 | 0x733fdc | (unique, 0x10000a07, 8) = (unique, 0x100009ff, 8) + (const, 0x4, 8) | (unique, 0x10000a07, 8) | (unique, 0x100009ff, 8), (const, 0x4, 8) | exact |
| 62 | 0x733fdc | (unique, 0x100009ff, 8) = cast((unique, 0x1000021e, 8)) | (unique, 0x100009ff, 8) | (unique, 0x1000021e, 8) | inferred |
| 63 | 0x733fdc | (unique, 0xbc00, 8) = cast((unique, 0x10000a07, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000a07, 8) | inferred |
| 64 | 0x733fe0 | (unique, 0x10000131, 1) = int_and((unique, 0x4a100, 1), (const, 0xf, 1)) | (unique, 0x10000131, 1) | (unique, 0x4a100, 1), (const, 0xf, 1) | inferred |
| 65 | 0x733fe0 | (unique, 0x10000130, 1) = int_and((unique, 0x4a100, 1), (const, 0xf0, 1)) | (unique, 0x10000130, 1) | (unique, 0x4a100, 1), (const, 0xf0, 1) | inferred |
| 66 | 0x733fe0 | (unique, 0x74700, 1) = int_or((unique, 0x10000130, 1), (unique, 0x10000131, 1)) | (unique, 0x74700, 1) | (unique, 0x10000130, 1), (unique, 0x10000131, 1) | inferred |
| 67 | 0x733fe4 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 68 | 0x733fe4 | (unique, 0x1000061e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000061e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 69 | 0x733fe4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000061e, 8), (const, 0x24, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000061e, 8), (const, 0x24, 8) | inferred |
| 70 | 0x733ff0 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x10, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x10, 8) | inferred |
| 71 | 0x733ff8 | (ram, 0x32b7f0, 8)((unique, 0x100008f2, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x100008f2, 8) | inferred |
| 72 | 0x733ff8 | (unique, 0x100008f2, 8) = cast((register, 0x4000, 8)) | (unique, 0x100008f2, 8) | (register, 0x4000, 8) | inferred |
| 73 | 0x734008 | *((unique, 0x100005b6, 8)) = (unique, 0x10000902, 8) |  | (const, 0x1b1, 4), (unique, 0x100005b6, 8), (unique, 0x10000902, 8) | exact |
| 74 | 0x734008 | (unique, 0x1000015e, 8) = ptrsub((const, 0x0, 8), (const, 0x932830, 8)) | (unique, 0x1000015e, 8) | (const, 0x0, 8), (const, 0x932830, 8) | inferred |
| 75 | 0x734008 | (unique, 0x100008fa, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100008fa, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 76 | 0x734008 | (unique, 0x100005b6, 8) = ptrsub((unique, 0x10000236, 8), (const, 0x0, 8)) | (unique, 0x100005b6, 8) | (unique, 0x10000236, 8), (const, 0x0, 8) | inferred |
| 77 | 0x734008 | (unique, 0x10000236, 8) = cast((unique, 0x100008fa, 8)) | (unique, 0x10000236, 8) | (unique, 0x100008fa, 8) | inferred |
| 78 | 0x734008 | (unique, 0x10000902, 8) = cast((unique, 0x1000015e, 8)) | (unique, 0x10000902, 8) | (unique, 0x1000015e, 8) | inferred |
| 79 | 0x734014 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x28, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x28, 8) | inferred |
| 80 | 0x734034 | (ram, 0x322130, 8)((register, 0x4000, 8), (const, 0x4e20, 4), (const, 0x0, 1), (const, 0x0, 1), (const, 0x41000000, 4)) |  | (ram, 0x322130, 8), (register, 0x4000, 8), (const, 0x4e20, 4), (con... | inferred |
| 81 | 0x734040 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x38, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x38, 8) | inferred |
| 82 | 0x734044 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 83 | 0x734044 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 84 | 0x734048 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 85 | 0x734048 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 86 | 0x734048 | (register, 0x4048, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4048, 8) | (unique, 0x4cd00, 4) | inferred |
| 87 | 0x734048 | (register, 0x4048, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4048, 8) | (unique, 0x4cd00, 4) | inferred |
| 88 | 0x73404c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 89 | 0x73404c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 90 | 0x734050 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 91 | 0x734050 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 92 | 0x734060 | (ram, 0x32b7f0, 8)((unique, 0x1000091a, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x1000091a, 8) | inferred |
| 93 | 0x734060 | (unique, 0x1000091a, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000091a, 8) | (register, 0x4000, 8) | inferred |
| 94 | 0x73406c | *((unique, 0x1000092a, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x1000092a, 8), (unique, 0x48f00, 4) | exact |
| 95 | 0x73406c | (unique, 0x10000922, 8) = ptrsub((unique, 0x1000027e, 8), (const, 0x0, 8)) | (unique, 0x10000922, 8) | (unique, 0x1000027e, 8), (const, 0x0, 8) | inferred |
| 96 | 0x73406c | (unique, 0x1000027e, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x1000027e, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 97 | 0x73406c | (unique, 0x10000826, 8) = ptrsub((unique, 0x10000636, 8), (const, 0x0, 8)) | (unique, 0x10000826, 8) | (unique, 0x10000636, 8), (const, 0x0, 8) | inferred |
| 98 | 0x73406c | (unique, 0x10000636, 8) = cast((unique, 0x10000922, 8)) | (unique, 0x10000636, 8) | (unique, 0x10000922, 8) | inferred |
| 99 | 0x73406c | (unique, 0x1000092a, 8) = cast((unique, 0x10000826, 8)) | (unique, 0x1000092a, 8) | (unique, 0x10000826, 8) | inferred |
| 100 | 0x734074 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000296, 8) | exact |
| 101 | 0x734074 | (unique, 0x10000646, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x10000646, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 102 | 0x734074 | (unique, 0x10000932, 8) = ptrsub((unique, 0x10000646, 8), (const, 0x0, 8)) | (unique, 0x10000932, 8) | (unique, 0x10000646, 8), (const, 0x0, 8) | inferred |
| 103 | 0x734074 | (unique, 0x1000082e, 8) = ptrsub((unique, 0x1000064e, 8), (const, 0x0, 8)) | (unique, 0x1000082e, 8) | (unique, 0x1000064e, 8), (const, 0x0, 8) | inferred |
| 104 | 0x734074 | (unique, 0x10000942, 8) = (unique, 0x1000093a, 8) + (const, 0x5, 8) | (unique, 0x10000942, 8) | (unique, 0x1000093a, 8), (const, 0x5, 8) | exact |
| 105 | 0x734074 | (unique, 0x1000064e, 8) = cast((unique, 0x10000932, 8)) | (unique, 0x1000064e, 8) | (unique, 0x10000932, 8) | inferred |
| 106 | 0x734074 | (unique, 0x1000093a, 8) = cast((unique, 0x1000082e, 8)) | (unique, 0x1000093a, 8) | (unique, 0x1000082e, 8) | inferred |
| 107 | 0x734074 | (unique, 0x10000296, 8) = cast((unique, 0x10000942, 8)) | (unique, 0x10000296, 8) | (unique, 0x10000942, 8) | inferred |
| 108 | 0x73407c | *((unique, 0x100005be, 8)) = (unique, 0x10000952, 8) |  | (const, 0x1b1, 4), (unique, 0x100005be, 8), (unique, 0x10000952, 8) | exact |
| 109 | 0x73407c | (unique, 0x10000166, 8) = ptrsub((const, 0x0, 8), (const, 0x938f18, 8)) | (unique, 0x10000166, 8) | (const, 0x0, 8), (const, 0x938f18, 8) | inferred |
| 110 | 0x73407c | (unique, 0x1000094a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000094a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 111 | 0x73407c | (unique, 0x100005be, 8) = ptrsub((unique, 0x100002a6, 8), (const, 0x0, 8)) | (unique, 0x100005be, 8) | (unique, 0x100002a6, 8), (const, 0x0, 8) | inferred |
| 112 | 0x73407c | (unique, 0x100002a6, 8) = cast((unique, 0x1000094a, 8)) | (unique, 0x100002a6, 8) | (unique, 0x1000094a, 8) | inferred |
| 113 | 0x73407c | (unique, 0x10000952, 8) = cast((unique, 0x10000166, 8)) | (unique, 0x10000952, 8) | (unique, 0x10000166, 8) | inferred |
| 114 | 0x734080 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 115 | 0x734080 | (unique, 0x100002b6, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x100002b6, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 116 | 0x734080 | (unique, 0x100002c6, 8) = ptradd((unique, 0x100002b6, 8), (register, 0x4048, 8), (const, 0xc, 8)) | (unique, 0x100002c6, 8) | (unique, 0x100002b6, 8), (register, 0x4048, 8), (const, 0xc, 8) | inferred |
| 117 | 0x734080 | (unique, 0x100002ce, 8) = ptrsub((unique, 0x100002c6, 8), (const, 0x0, 8)) | (unique, 0x100002ce, 8) | (unique, 0x100002c6, 8), (const, 0x0, 8) | inferred |
| 118 | 0x734080 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002ce, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100002ce, 8), (const, 0x8, 8) | inferred |
| 119 | 0x734088 | (unique, 0x1000013f, 1) = int_and((unique, 0x4a100, 1), (const, 0xe0, 1)) | (unique, 0x1000013f, 1) | (unique, 0x4a100, 1), (const, 0xe0, 1) | inferred |
| 120 | 0x734088 | (unique, 0x74700, 1) = int_or((unique, 0x1000013f, 1), (unique, 0x28200, 1)) | (unique, 0x74700, 1) | (unique, 0x1000013f, 1), (unique, 0x28200, 1) | inferred |
| 121 | 0x734088 | (unique, 0x28200, 1) = int_left((unique, 0x1000013b, 1), (const, 0x3, 1)) | (unique, 0x28200, 1) | (unique, 0x1000013b, 1), (const, 0x3, 1) | inferred |
| 122 | 0x734088 | (unique, 0x1000013b, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x1000013b, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 123 | 0x73408c | *((unique, 0x100002e6, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x100002e6, 8), (unique, 0x48f00, 4) | exact |
| 124 | 0x73408c | (unique, 0x1000065e, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x1000065e, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 125 | 0x73408c | (unique, 0x10000666, 8) = ptrsub((unique, 0x1000065e, 8), (const, 0x8, 8)) | (unique, 0x10000666, 8) | (unique, 0x1000065e, 8), (const, 0x8, 8) | inferred |
| 126 | 0x73408c | (unique, 0x10000962, 8) = (unique, 0x1000095a, 8) + (const, 0x4, 8) | (unique, 0x10000962, 8) | (unique, 0x1000095a, 8), (const, 0x4, 8) | exact |
| 127 | 0x73408c | (unique, 0x1000095a, 8) = cast((unique, 0x10000666, 8)) | (unique, 0x1000095a, 8) | (unique, 0x10000666, 8) | inferred |
| 128 | 0x73408c | (unique, 0x100002e6, 8) = cast((unique, 0x10000962, 8)) | (unique, 0x100002e6, 8) | (unique, 0x10000962, 8) | inferred |
| 129 | 0x734090 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0x1000096a, 8) | exact |
| 130 | 0x734090 | (unique, 0x100002fe, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x100002fe, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 131 | 0x734090 | (unique, 0x1000030e, 8) = ptradd((unique, 0x100002fe, 8), (register, 0x4048, 8), (const, 0xc, 8)) | (unique, 0x1000030e, 8) | (unique, 0x100002fe, 8), (register, 0x4048, 8), (const, 0xc, 8) | inferred |
| 132 | 0x734090 | (unique, 0xcb00, 8) = ptrsub((unique, 0x1000030e, 8), (const, 0x0, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000030e, 8), (const, 0x0, 8) | inferred |
| 133 | 0x734090 | (unique, 0x1000096a, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x1000096a, 8) | (unique, 0xcb00, 8) | inferred |
| 134 | 0x734094 | *((unique, 0x1000097a, 8)) = (const, 0x3f000000, 4) |  | (const, 0x1b1, 4), (unique, 0x1000097a, 8), (const, 0x3f000000, 4) | exact |
| 135 | 0x734094 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 136 | 0x734094 | (unique, 0x10000972, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000972, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 137 | 0x734094 | (unique, 0x100008ae, 8) = ptrsub((unique, 0x1000083e, 8), (const, 0x0, 8)) | (unique, 0x100008ae, 8) | (unique, 0x1000083e, 8), (const, 0x0, 8) | inferred |
| 138 | 0x734094 | (unique, 0x1000083e, 8) = cast((unique, 0x10000972, 8)) | (unique, 0x1000083e, 8) | (unique, 0x10000972, 8) | inferred |
| 139 | 0x734094 | (unique, 0x1000097a, 8) = cast((unique, 0x100008ae, 8)) | (unique, 0x1000097a, 8) | (unique, 0x100008ae, 8) | inferred |
| 140 | 0x73409c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 141 | 0x73409c | (unique, 0x1000067e, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x1000067e, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 142 | 0x73409c | (unique, 0x10000982, 8) = ptrsub((unique, 0x1000067e, 8), (const, 0x0, 8)) | (unique, 0x10000982, 8) | (unique, 0x1000067e, 8), (const, 0x0, 8) | inferred |
| 143 | 0x73409c | (unique, 0x10000846, 8) = ptrsub((unique, 0x10000686, 8), (const, 0x0, 8)) | (unique, 0x10000846, 8) | (unique, 0x10000686, 8), (const, 0x0, 8) | inferred |
| 144 | 0x73409c | (unique, 0x10000992, 8) = (unique, 0x1000098a, 8) + (const, 0x4, 8) | (unique, 0x10000992, 8) | (unique, 0x1000098a, 8), (const, 0x4, 8) | exact |
| 145 | 0x73409c | (unique, 0x10000686, 8) = cast((unique, 0x10000982, 8)) | (unique, 0x10000686, 8) | (unique, 0x10000982, 8) | inferred |
| 146 | 0x73409c | (unique, 0x1000098a, 8) = cast((unique, 0x10000846, 8)) | (unique, 0x1000098a, 8) | (unique, 0x10000846, 8) | inferred |
| 147 | 0x73409c | (unique, 0xbc00, 8) = cast((unique, 0x10000992, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000992, 8) | inferred |
| 148 | 0x7340a4 | *((unique, 0x1000032e, 8)) = (register, 0x4058, 8) |  | (const, 0x1b1, 4), (unique, 0x1000032e, 8), (register, 0x4058, 8) | exact |
| 149 | 0x7340a4 | (unique, 0x1000069e, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x1000069e, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 150 | 0x7340a4 | (unique, 0x1000099a, 8) = ptrsub((unique, 0x1000069e, 8), (const, 0x0, 8)) | (unique, 0x1000099a, 8) | (unique, 0x1000069e, 8), (const, 0x0, 8) | inferred |
| 151 | 0x7340a4 | (unique, 0x10000856, 8) = ptrsub((unique, 0x100006a6, 8), (const, 0x0, 8)) | (unique, 0x10000856, 8) | (unique, 0x100006a6, 8), (const, 0x0, 8) | inferred |
| 152 | 0x7340a4 | (unique, 0x100009aa, 8) = (unique, 0x100009a2, 8) + (const, 0x4, 8) | (unique, 0x100009aa, 8) | (unique, 0x100009a2, 8), (const, 0x4, 8) | exact |
| 153 | 0x7340a4 | (unique, 0x100006a6, 8) = cast((unique, 0x1000099a, 8)) | (unique, 0x100006a6, 8) | (unique, 0x1000099a, 8) | inferred |
| 154 | 0x7340a4 | (unique, 0x100009a2, 8) = cast((unique, 0x10000856, 8)) | (unique, 0x100009a2, 8) | (unique, 0x10000856, 8) | inferred |
| 155 | 0x7340a4 | (unique, 0x1000032e, 8) = cast((unique, 0x100009aa, 8)) | (unique, 0x1000032e, 8) | (unique, 0x100009aa, 8) | inferred |
| 156 | 0x7340a8 | *((unique, 0x1000034e, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0x1000034e, 8), (unique, 0x74700, 1) | exact |
| 157 | 0x7340a8 | (unique, 0x100006b6, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x100006b6, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 158 | 0x7340a8 | (unique, 0x100009b2, 8) = ptrsub((unique, 0x100006b6, 8), (const, 0x0, 8)) | (unique, 0x100009b2, 8) | (unique, 0x100006b6, 8), (const, 0x0, 8) | inferred |
| 159 | 0x7340a8 | (unique, 0x10000866, 8) = ptrsub((unique, 0x100006be, 8), (const, 0x0, 8)) | (unique, 0x10000866, 8) | (unique, 0x100006be, 8), (const, 0x0, 8) | inferred |
| 160 | 0x7340a8 | (unique, 0x100009c2, 8) = (unique, 0x100009ba, 8) + (const, 0x5, 8) | (unique, 0x100009c2, 8) | (unique, 0x100009ba, 8), (const, 0x5, 8) | exact |
| 161 | 0x7340a8 | (unique, 0x100006be, 8) = cast((unique, 0x100009b2, 8)) | (unique, 0x100006be, 8) | (unique, 0x100009b2, 8) | inferred |
| 162 | 0x7340a8 | (unique, 0x100009ba, 8) = cast((unique, 0x10000866, 8)) | (unique, 0x100009ba, 8) | (unique, 0x10000866, 8) | inferred |
| 163 | 0x7340a8 | (unique, 0x1000034e, 8) = cast((unique, 0x100009c2, 8)) | (unique, 0x1000034e, 8) | (unique, 0x100009c2, 8) | inferred |
| 164 | 0x7340ac | (unique, 0x24300, 1) = int_and((unique, 0x4a100, 1), (const, 0xc0, 1)) | (unique, 0x24300, 1) | (unique, 0x4a100, 1), (const, 0xc0, 1) | inferred |
| 165 | 0x7340b4 | *((unique, 0xbc00, 8)) = (unique, 0x24300, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24300, 1) | exact |
| 166 | 0x7340b4 | (unique, 0x100006ce, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x100006ce, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 167 | 0x7340b4 | (unique, 0x100009ca, 8) = ptrsub((unique, 0x100006ce, 8), (const, 0x0, 8)) | (unique, 0x100009ca, 8) | (unique, 0x100006ce, 8), (const, 0x0, 8) | inferred |
| 168 | 0x7340b4 | (unique, 0x10000876, 8) = ptrsub((unique, 0x100006d6, 8), (const, 0x0, 8)) | (unique, 0x10000876, 8) | (unique, 0x100006d6, 8), (const, 0x0, 8) | inferred |
| 169 | 0x7340b4 | (unique, 0x100009da, 8) = (unique, 0x100009d2, 8) + (const, 0x4, 8) | (unique, 0x100009da, 8) | (unique, 0x100009d2, 8), (const, 0x4, 8) | exact |
| 170 | 0x7340b4 | (unique, 0x100006d6, 8) = cast((unique, 0x100009ca, 8)) | (unique, 0x100006d6, 8) | (unique, 0x100009ca, 8) | inferred |
| 171 | 0x7340b4 | (unique, 0x100009d2, 8) = cast((unique, 0x10000876, 8)) | (unique, 0x100009d2, 8) | (unique, 0x10000876, 8) | inferred |
| 172 | 0x7340b4 | (unique, 0xbc00, 8) = cast((unique, 0x100009da, 8)) | (unique, 0xbc00, 8) | (unique, 0x100009da, 8) | inferred |
| 173 | 0x7340b8 | *((unique, 0x100005c6, 8)) = (unique, 0x100009ea, 8) |  | (const, 0x1b1, 4), (unique, 0x100005c6, 8), (unique, 0x100009ea, 8) | exact |
| 174 | 0x7340b8 | (unique, 0x1000016e, 8) = ptrsub((const, 0x0, 8), (const, 0x938f80, 8)) | (unique, 0x1000016e, 8) | (const, 0x0, 8), (const, 0x938f80, 8) | inferred |
| 175 | 0x7340b8 | (unique, 0x100009e2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100009e2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 176 | 0x7340b8 | (unique, 0x100005c6, 8) = ptrsub((unique, 0x10000366, 8), (const, 0x0, 8)) | (unique, 0x100005c6, 8) | (unique, 0x10000366, 8), (const, 0x0, 8) | inferred |
| 177 | 0x7340b8 | (unique, 0x10000366, 8) = cast((unique, 0x100009e2, 8)) | (unique, 0x10000366, 8) | (unique, 0x100009e2, 8) | inferred |
| 178 | 0x7340b8 | (unique, 0x100009ea, 8) = cast((unique, 0x1000016e, 8)) | (unique, 0x100009ea, 8) | (unique, 0x1000016e, 8) | inferred |
| 179 | 0x7340c0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 180 | 0x7340c0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 181 | 0x7340c4 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x3, 4) | inferred |
| 182 | 0x7340c8 | if ((register, 0x108, 1)) goto (ram, 0x7340fc, 1) |  | (ram, 0x7340fc, 1), (register, 0x108, 1) | inferred |
| 183 | 0x7340cc | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x2, 4) | inferred |
| 184 | 0x7340d0 | if ((register, 0x108, 1)) goto (ram, 0x7340fc, 1) |  | (ram, 0x7340fc, 1), (register, 0x108, 1) | inferred |
| 185 | 0x7340d4 | (register, 0x5100, 4) = *((const, 0x1b1, 4)) | (register, 0x5100, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 186 | 0x7340d4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 187 | 0x7340d8 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 188 | 0x7340dc | if ((register, 0x108, 1)) goto (ram, 0x734100, 1) |  | (ram, 0x734100, 1), (register, 0x108, 1) | inferred |
| 189 | 0x7340dc | (unique, 0x100008e6, 4) = copy((register, 0x5100, 4)) | (unique, 0x100008e6, 4) | (register, 0x5100, 4) | inferred |
| 190 | 0x7340e0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 191 | 0x7340e0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 192 | 0x7340e8 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 193 | 0x7340ec | if ((register, 0x108, 1)) goto (ram, 0x7340f0, 1) |  | (ram, 0x7340f0, 1), (register, 0x108, 1) | inferred |
| 194 | 0x7340ec | (register, 0x5100, 4) = copy((const, 0x0, 4)) | (register, 0x5100, 4) | (const, 0x0, 4) | inferred |
| 195 | 0x7340ec | (unique, 0x100008de, 4) = copy((register, 0x5100, 4)) | (unique, 0x100008de, 4) | (register, 0x5100, 4) | inferred |
| 196 | 0x7340ec | (unique, 0x100008e2, 4) = copy((register, 0x5100, 4)) | (unique, 0x100008e2, 4) | (register, 0x5100, 4) | inferred |
| 197 | 0x7340f0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 198 | 0x7340f0 | (register, 0x5100, 4) = phi((unique, 0x100008de, 4), (unique, 0x100008e2, 4)) | (register, 0x5100, 4) | (unique, 0x100008de, 4), (unique, 0x100008e2, 4) | inferred |
| 199 | 0x7340f0 | (unique, 0x10000386, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000386, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 200 | 0x7340f0 | (unique, 0x10000396, 8) = ptrsub((unique, 0x10000386, 8), (const, 0x0, 8)) | (unique, 0x10000396, 8) | (unique, 0x10000386, 8), (const, 0x0, 8) | inferred |
| 201 | 0x7340f0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000396, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000396, 8), (const, 0x8, 8) | inferred |
| 202 | 0x7340f4 | (unique, 0x31400, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 203 | 0x7340f4 | if ((unique, 0x31400, 1)) goto (ram, 0x734108, 1) |  | (ram, 0x734108, 1), (unique, 0x31400, 1) | inferred |
| 204 | 0x7340fc | (register, 0x5100, 4) = copy((const, 0x0, 4)) | (register, 0x5100, 4) | (const, 0x0, 4) | inferred |
| 205 | 0x734100 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 206 | 0x734100 | (register, 0x5100, 4) = phi((unique, 0x100008e6, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (unique, 0x100008e6, 4), (register, 0x5100, 4) | inferred |
| 207 | 0x734100 | (unique, 0x100003ae, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003ae, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 208 | 0x734100 | (unique, 0x100003be, 8) = ptrsub((unique, 0x100003ae, 8), (const, 0x0, 8)) | (unique, 0x100003be, 8) | (unique, 0x100003ae, 8), (const, 0x0, 8) | inferred |
| 209 | 0x734100 | (unique, 0xc200, 8) = ptrsub((unique, 0x100003be, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100003be, 8), (const, 0x8, 8) | inferred |
| 210 | 0x734104 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 211 | 0x734104 | if ((unique, 0x31600, 1)) goto (ram, 0x734130, 1) |  | (ram, 0x734130, 1), (unique, 0x31600, 1) | inferred |
| 212 | 0x734108 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100003d6, 8) | exact |
| 213 | 0x734108 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 214 | 0x734108 | (register, 0x5100, 4) = phi((register, 0x5100, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5100, 4) | inferred |
| 215 | 0x734108 | (unique, 0x100003d6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003d6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 216 | 0x73410c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 217 | 0x73410c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 218 | 0x734110 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 219 | 0x734114 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x1fc, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x1fc, 4) | inferred |
| 220 | 0x734118 | if ((register, 0x108, 1)) goto (ram, 0x734130, 1) |  | (ram, 0x734130, 1), (register, 0x108, 1) | inferred |
| 221 | 0x73411c | (unique, 0x10000a2f, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000a2f, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 222 | 0x73411c | (unique, 0x100003de, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003de, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 223 | 0x73411c | (unique, 0x100003ee, 8) = ptrsub((unique, 0x100003de, 8), (const, 0x0, 8)) | (unique, 0x100003ee, 8) | (unique, 0x100003de, 8), (const, 0x0, 8) | inferred |
| 224 | 0x73411c | (unique, 0xc200, 8) = ptrsub((unique, 0x100003ee, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100003ee, 8), (const, 0x8, 8) | inferred |
| 225 | 0x73411c | (register, 0x4000, 8) = cast((unique, 0x10000a2f, 8)) | (register, 0x4000, 8) | (unique, 0x10000a2f, 8) | inferred |
| 226 | 0x734120 | (register, 0x4000, 1) = (ram, 0x32f7b0, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x32f7b0, 8), (register, 0x4000, 8) | inferred |
| 227 | 0x734128 | (unique, 0x4fd00, 4) = int_left((register, 0x4040, 4), (const, 0x1, 4)) | (unique, 0x4fd00, 4) | (register, 0x4040, 4), (const, 0x1, 4) | inferred |
| 228 | 0x734128 | (register, 0x4040, 4) = int_zext((register, 0x4000, 1)) | (register, 0x4040, 4) | (register, 0x4000, 1) | inferred |
| 229 | 0x73412c | branch((ram, 0x734134, 1)) |  | (ram, 0x734134, 1) | inferred |
| 230 | 0x734130 | (register, 0x5100, 4) = phi((register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4) | inferred |
| 231 | 0x734130 | (register, 0x40b8, 4) = copy((const, 0x0, 4)) | (register, 0x40b8, 4) | (const, 0x0, 4) | inferred |
| 232 | 0x734134 | (register, 0x5100, 4) = phi((register, 0x5100, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5100, 4) | inferred |
| 233 | 0x734134 | (register, 0x40b8, 4) = phi((register, 0x40b8, 4), (unique, 0x4fd00, 4)) | (register, 0x40b8, 4) | (register, 0x40b8, 4), (unique, 0x4fd00, 4) | inferred |
| 234 | 0x734138 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x38, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x38, 8) | inferred |
| 235 | 0x73413c | (register, 0x40c0, 8) = *((const, 0x1b1, 4)) | (register, 0x40c0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 236 | 0x73413c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 237 | 0x734140 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 238 | 0x734140 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 239 | 0x734140 | (register, 0x40c8, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x40c8, 8) | (unique, 0x4cd00, 4) | inferred |
| 240 | 0x734140 | (register, 0x40c8, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x40c8, 8) | (unique, 0x4cd00, 4) | inferred |
| 241 | 0x734140 | (register, 0x40c8, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x40c8, 8) | (unique, 0x4cd00, 4) | inferred |
| 242 | 0x734140 | (register, 0x40c8, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x40c8, 8) | (unique, 0x4cd00, 4) | inferred |
| 243 | 0x734144 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 244 | 0x734144 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 245 | 0x734144 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 246 | 0x734144 | (unique, 0x47f00, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0x47f00, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 247 | 0x734154 | (ram, 0x329ba0, 8)((register, 0x4000, 8)) |  | (ram, 0x329ba0, 8), (register, 0x4000, 8) | inferred |
| 248 | 0x734160 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000a37, 8) | exact |
| 249 | 0x734160 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 250 | 0x734160 | (unique, 0x10000886, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x10000886, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 251 | 0x734160 | (unique, 0x100008b6, 8) = ptrsub((unique, 0x10000886, 8), (const, 0x0, 8)) | (unique, 0x100008b6, 8) | (unique, 0x10000886, 8), (const, 0x0, 8) | inferred |
| 252 | 0x734160 | (unique, 0x10000a37, 8) = cast((unique, 0x100008b6, 8)) | (unique, 0x10000a37, 8) | (unique, 0x100008b6, 8) | inferred |
| 253 | 0x734168 | *((unique, 0x10000a3f, 8)) = (unique, 0x47c00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000a3f, 8), (unique, 0x47c00, 4) | exact |
| 254 | 0x734168 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 255 | 0x734168 | (unique, 0x1000088e, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000088e, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 256 | 0x734168 | (unique, 0x100008be, 8) = ptrsub((unique, 0x1000088e, 8), (const, 0x0, 8)) | (unique, 0x100008be, 8) | (unique, 0x1000088e, 8), (const, 0x0, 8) | inferred |
| 257 | 0x734168 | (unique, 0x10000a3f, 8) = cast((unique, 0x100008be, 8)) | (unique, 0x10000a3f, 8) | (unique, 0x100008be, 8) | inferred |
| 258 | 0x734170 | *((unique, 0x100005d6, 8)) = (unique, 0x10000a47, 8) |  | (const, 0x1b1, 4), (unique, 0x100005d6, 8), (unique, 0x10000a47, 8) | exact |
| 259 | 0x734170 | (unique, 0x10000176, 8) = ptrsub((const, 0x0, 8), (const, 0x939050, 8)) | (unique, 0x10000176, 8) | (const, 0x0, 8), (const, 0x939050, 8) | inferred |
| 260 | 0x734170 | (unique, 0x10000456, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000456, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 261 | 0x734170 | (unique, 0x100005d6, 8) = ptrsub((unique, 0x10000456, 8), (const, 0x0, 8)) | (unique, 0x100005d6, 8) | (unique, 0x10000456, 8), (const, 0x0, 8) | inferred |
| 262 | 0x734170 | (unique, 0x10000a47, 8) = cast((unique, 0x10000176, 8)) | (unique, 0x10000a47, 8) | (unique, 0x10000176, 8) | inferred |
| 263 | 0x734174 | (unique, 0x24900, 4) = int_and((register, 0x4050, 4), (const, 0xffffffe4, 4)) | (unique, 0x24900, 4) | (register, 0x4050, 4), (const, 0xffffffe4, 4) | inferred |
| 264 | 0x734174 | (register, 0x4050, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4050, 4) | (unique, 0x4a100, 1) | inferred |
| 265 | 0x734178 | (unique, 0x5a100, 4) = int_or((unique, 0x24900, 4), (register, 0x40b8, 4)) | (unique, 0x5a100, 4) | (unique, 0x24900, 4), (register, 0x40b8, 4) | inferred |
| 266 | 0x734180 | *((unique, 0x10000a4f, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0x10000a4f, 8), (unique, 0x74700, 1) | exact |
| 267 | 0x734180 | (unique, 0x74700, 1) = subpiece((unique, 0x5a100, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x5a100, 4), (const, 0x0, 4) | inferred |
| 268 | 0x734180 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 269 | 0x734180 | (unique, 0x10000896, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x10000896, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 270 | 0x734180 | (unique, 0x100008c6, 8) = ptrsub((unique, 0x10000896, 8), (const, 0x0, 8)) | (unique, 0x100008c6, 8) | (unique, 0x10000896, 8), (const, 0x0, 8) | inferred |
| 271 | 0x734180 | (unique, 0x10000a4f, 8) = cast((unique, 0x100008c6, 8)) | (unique, 0x10000a4f, 8) | (unique, 0x100008c6, 8) | inferred |
| 272 | 0x734184 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100005de, 8) | exact |
| 273 | 0x734184 | (unique, 0x1000046e, 8) = ptrsub((register, 0x40c0, 8), (const, 0x4, 8)) | (unique, 0x1000046e, 8) | (register, 0x40c0, 8), (const, 0x4, 8) | inferred |
| 274 | 0x734184 | (unique, 0x1000047e, 8) = ptradd((unique, 0x1000046e, 8), (register, 0x40c8, 8), (const, 0xc, 8)) | (unique, 0x1000047e, 8) | (unique, 0x1000046e, 8), (register, 0x40c8, 8), (const, 0xc, 8) | inferred |
| 275 | 0x734184 | (register, 0x40b0, 8) = ptrsub((unique, 0x1000047e, 8), (const, 0x0, 8)) | (register, 0x40b0, 8) | (unique, 0x1000047e, 8), (const, 0x0, 8) | inferred |
| 276 | 0x734184 | (unique, 0x100005de, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x100005de, 8) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 277 | 0x734188 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000a67, 8) | exact |
| 278 | 0x734188 | (unique, 0x100006fe, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x100006fe, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 279 | 0x734188 | (unique, 0x10000706, 8) = ptrsub((unique, 0x100006fe, 8), (const, 0x0, 8)) | (unique, 0x10000706, 8) | (unique, 0x100006fe, 8), (const, 0x0, 8) | inferred |
| 280 | 0x734188 | (unique, 0x10000716, 8) = ptrsub((unique, 0x10000706, 8), (const, 0x0, 8)) | (unique, 0x10000716, 8) | (unique, 0x10000706, 8), (const, 0x0, 8) | inferred |
| 281 | 0x734188 | (unique, 0x10000a5f, 8) = (unique, 0x10000a57, 8) + (const, 0x4, 8) | (unique, 0x10000a5f, 8) | (unique, 0x10000a57, 8), (const, 0x4, 8) | exact |
| 282 | 0x734188 | (unique, 0x10000a57, 8) = cast((unique, 0x10000716, 8)) | (unique, 0x10000a57, 8) | (unique, 0x10000716, 8) | inferred |
| 283 | 0x734188 | (unique, 0x1000048e, 8) = cast((unique, 0x10000a5f, 8)) | (unique, 0x1000048e, 8) | (unique, 0x10000a5f, 8) | inferred |
| 284 | 0x734188 | (unique, 0x10000a67, 8) = cast((unique, 0x1000048e, 8)) | (unique, 0x10000a67, 8) | (unique, 0x1000048e, 8) | inferred |
| 285 | 0x73418c | (register, 0x101, 1) = float_notequal((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x101, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 286 | 0x734190 | if ((register, 0x101, 1)) goto (ram, 0x7341d0, 1) |  | (ram, 0x7341d0, 1), (register, 0x101, 1) | inferred |
| 287 | 0x73419c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000a6f, 8) | exact |
| 288 | 0x73419c | (unique, 0x10000726, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x10000726, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 289 | 0x73419c | (unique, 0x1000072e, 8) = ptrsub((unique, 0x10000726, 8), (const, 0x0, 8)) | (unique, 0x1000072e, 8) | (unique, 0x10000726, 8), (const, 0x0, 8) | inferred |
| 290 | 0x73419c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000072e, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000072e, 8), (const, 0x8, 8) | inferred |
| 291 | 0x73419c | (unique, 0x10000a6f, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000a6f, 8) | (unique, 0xc000, 8) | inferred |
| 292 | 0x7341a0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 293 | 0x7341a0 | (unique, 0x100004b6, 8) = ptrsub((register, 0x40c0, 8), (const, 0x4, 8)) | (unique, 0x100004b6, 8) | (register, 0x40c0, 8), (const, 0x4, 8) | inferred |
| 294 | 0x7341a0 | (unique, 0x100004c6, 8) = ptradd((unique, 0x100004b6, 8), (register, 0x40c8, 8), (const, 0xc, 8)) | (unique, 0x100004c6, 8) | (unique, 0x100004b6, 8), (register, 0x40c8, 8), (const, 0xc, 8) | inferred |
| 295 | 0x7341a0 | (unique, 0x100004ce, 8) = ptrsub((unique, 0x100004c6, 8), (const, 0x0, 8)) | (unique, 0x100004ce, 8) | (unique, 0x100004c6, 8), (const, 0x0, 8) | inferred |
| 296 | 0x7341a0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100004ce, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100004ce, 8), (const, 0x4, 8) | inferred |
| 297 | 0x7341a4 | (register, 0x101, 1) = float_notequal((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 298 | 0x7341a8 | if ((register, 0x101, 1)) goto (ram, 0x7341d0, 1) |  | (ram, 0x7341d0, 1), (register, 0x101, 1) | inferred |
| 299 | 0x7341b4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 300 | 0x7341b4 | (unique, 0x10000746, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x10000746, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 301 | 0x7341b4 | (unique, 0x1000074e, 8) = ptrsub((unique, 0x10000746, 8), (const, 0x0, 8)) | (unique, 0x1000074e, 8) | (unique, 0x10000746, 8), (const, 0x0, 8) | inferred |
| 302 | 0x7341b4 | (unique, 0x1000075e, 8) = ptrsub((unique, 0x1000074e, 8), (const, 0x8, 8)) | (unique, 0x1000075e, 8) | (unique, 0x1000074e, 8), (const, 0x8, 8) | inferred |
| 303 | 0x7341b4 | (unique, 0x10000a7f, 8) = (unique, 0x10000a77, 8) + (const, 0x4, 8) | (unique, 0x10000a7f, 8) | (unique, 0x10000a77, 8), (const, 0x4, 8) | exact |
| 304 | 0x7341b4 | (unique, 0x10000a77, 8) = cast((unique, 0x1000075e, 8)) | (unique, 0x10000a77, 8) | (unique, 0x1000075e, 8) | inferred |
| 305 | 0x7341b4 | (unique, 0xc000, 8) = cast((unique, 0x10000a7f, 8)) | (unique, 0xc000, 8) | (unique, 0x10000a7f, 8) | inferred |
| 306 | 0x7341b8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 307 | 0x7341b8 | (unique, 0x100004fe, 8) = ptrsub((register, 0x40c0, 8), (const, 0x4, 8)) | (unique, 0x100004fe, 8) | (register, 0x40c0, 8), (const, 0x4, 8) | inferred |
| 308 | 0x7341b8 | (unique, 0x1000050e, 8) = ptradd((unique, 0x100004fe, 8), (register, 0x40c8, 8), (const, 0xc, 8)) | (unique, 0x1000050e, 8) | (unique, 0x100004fe, 8), (register, 0x40c8, 8), (const, 0xc, 8) | inferred |
| 309 | 0x7341b8 | (unique, 0x10000516, 8) = ptrsub((unique, 0x1000050e, 8), (const, 0x0, 8)) | (unique, 0x10000516, 8) | (unique, 0x1000050e, 8), (const, 0x0, 8) | inferred |
| 310 | 0x7341b8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000516, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000516, 8), (const, 0x8, 8) | inferred |
| 311 | 0x7341bc | (register, 0x101, 1) = float_notequal((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 312 | 0x7341c0 | if ((register, 0x101, 1)) goto (ram, 0x7341d0, 1) |  | (ram, 0x7341d0, 1), (register, 0x101, 1) | inferred |
| 313 | 0x7341c4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 314 | 0x7341c4 | (unique, 0x1000076e, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x1000076e, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 315 | 0x7341c4 | (unique, 0x10000776, 8) = ptrsub((unique, 0x1000076e, 8), (const, 0x10, 8)) | (unique, 0x10000776, 8) | (unique, 0x1000076e, 8), (const, 0x10, 8) | inferred |
| 316 | 0x7341c4 | (unique, 0x10000a8f, 8) = (unique, 0x10000a87, 8) + (const, 0x4, 8) | (unique, 0x10000a8f, 8) | (unique, 0x10000a87, 8), (const, 0x4, 8) | exact |
| 317 | 0x7341c4 | (unique, 0x10000a87, 8) = cast((unique, 0x10000776, 8)) | (unique, 0x10000a87, 8) | (unique, 0x10000776, 8) | inferred |
| 318 | 0x7341c4 | (unique, 0xc000, 8) = cast((unique, 0x10000a8f, 8)) | (unique, 0xc000, 8) | (unique, 0x10000a8f, 8) | inferred |
| 319 | 0x7341c8 | (register, 0x101, 1) = float_notequal((register, 0x5000, 4), (register, 0x5100, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (register, 0x5100, 4) | inferred |
| 320 | 0x7341cc | if ((register, 0x101, 1)) goto (ram, 0x7341f0, 1) |  | (ram, 0x7341f0, 1), (register, 0x101, 1) | inferred |
| 321 | 0x7341d0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 322 | 0x7341d0 | (unique, 0x1000053e, 8) = ptrsub((register, 0x40c0, 8), (const, 0x4, 8)) | (unique, 0x1000053e, 8) | (register, 0x40c0, 8), (const, 0x4, 8) | inferred |
| 323 | 0x7341d0 | (unique, 0x1000054e, 8) = ptradd((unique, 0x1000053e, 8), (register, 0x40c8, 8), (const, 0xc, 8)) | (unique, 0x1000054e, 8) | (unique, 0x1000053e, 8), (register, 0x40c8, 8), (const, 0xc, 8) | inferred |
| 324 | 0x7341d0 | (unique, 0x10000556, 8) = ptrsub((unique, 0x1000054e, 8), (const, 0x0, 8)) | (unique, 0x10000556, 8) | (unique, 0x1000054e, 8), (const, 0x0, 8) | inferred |
| 325 | 0x7341d0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000556, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000556, 8), (const, 0x8, 8) | inferred |
| 326 | 0x7341d4 | (unique, 0x59b00, 4) = int_or((unique, 0x5a100, 4), (const, 0x4, 4)) | (unique, 0x59b00, 4) | (unique, 0x5a100, 4), (const, 0x4, 4) | inferred |
| 327 | 0x7341d8 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 328 | 0x7341d8 | (unique, 0x10000786, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x10000786, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 329 | 0x7341d8 | (unique, 0x1000078e, 8) = ptrsub((unique, 0x10000786, 8), (const, 0x0, 8)) | (unique, 0x1000078e, 8) | (unique, 0x10000786, 8), (const, 0x0, 8) | inferred |
| 330 | 0x7341d8 | (unique, 0x1000079e, 8) = ptrsub((unique, 0x1000078e, 8), (const, 0x8, 8)) | (unique, 0x1000079e, 8) | (unique, 0x1000078e, 8), (const, 0x8, 8) | inferred |
| 331 | 0x7341d8 | (unique, 0x10000a9f, 8) = (unique, 0x10000a97, 8) + (const, 0x4, 8) | (unique, 0x10000a9f, 8) | (unique, 0x10000a97, 8), (const, 0x4, 8) | exact |
| 332 | 0x7341d8 | (unique, 0x10000a97, 8) = cast((unique, 0x1000079e, 8)) | (unique, 0x10000a97, 8) | (unique, 0x1000079e, 8) | inferred |
| 333 | 0x7341d8 | (unique, 0xc000, 8) = cast((unique, 0x10000a9f, 8)) | (unique, 0xc000, 8) | (unique, 0x10000a9f, 8) | inferred |
| 334 | 0x7341dc | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x10000aa7, 8) | exact |
| 335 | 0x7341dc | (unique, 0x10000aa7, 8) = cast((register, 0x40b0, 8)) | (unique, 0x10000aa7, 8) | (register, 0x40b0, 8) | inferred |
| 336 | 0x7341e0 | *((unique, 0x10000aaf, 8)) = (register, 0x4050, 8) |  | (const, 0x1b1, 4), (unique, 0x10000aaf, 8), (register, 0x4050, 8) | exact |
| 337 | 0x7341e0 | (unique, 0x10000aaf, 8) = cast((unique, 0x1000048e, 8)) | (unique, 0x10000aaf, 8) | (unique, 0x1000048e, 8) | inferred |
| 338 | 0x7341e4 | *((unique, 0x10000ab7, 8)) = (unique, 0x48000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000ab7, 8), (unique, 0x48000, 4) | exact |
| 339 | 0x7341e4 | (unique, 0x100007ae, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x100007ae, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 340 | 0x7341e4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100007ae, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x100007ae, 8), (const, 0x10, 8) | inferred |
| 341 | 0x7341e4 | (unique, 0x10000ab7, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000ab7, 8) | (unique, 0xc000, 8) | inferred |
| 342 | 0x7341e8 | *((unique, 0xc000, 8)) = (register, 0x5100, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5100, 4) | exact |
| 343 | 0x7341e8 | (unique, 0x100007be, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x100007be, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 344 | 0x7341e8 | (unique, 0x100007c6, 8) = ptrsub((unique, 0x100007be, 8), (const, 0x10, 8)) | (unique, 0x100007c6, 8) | (unique, 0x100007be, 8), (const, 0x10, 8) | inferred |
| 345 | 0x7341e8 | (unique, 0x10000ac7, 8) = (unique, 0x10000abf, 8) + (const, 0x4, 8) | (unique, 0x10000ac7, 8) | (unique, 0x10000abf, 8), (const, 0x4, 8) | exact |
| 346 | 0x7341e8 | (unique, 0x10000abf, 8) = cast((unique, 0x100007c6, 8)) | (unique, 0x10000abf, 8) | (unique, 0x100007c6, 8) | inferred |
| 347 | 0x7341e8 | (unique, 0xc000, 8) = cast((unique, 0x10000ac7, 8)) | (unique, 0xc000, 8) | (unique, 0x10000ac7, 8) | inferred |
| 348 | 0x7341ec | *((unique, 0x10000acf, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0x10000acf, 8), (unique, 0x74700, 1) | exact |
| 349 | 0x7341ec | (unique, 0x74700, 1) = subpiece((unique, 0x59b00, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x59b00, 4), (const, 0x0, 4) | inferred |
| 350 | 0x7341ec | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 351 | 0x7341ec | (unique, 0x1000089e, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x1000089e, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 352 | 0x7341ec | (unique, 0x100008ce, 8) = ptrsub((unique, 0x1000089e, 8), (const, 0x0, 8)) | (unique, 0x100008ce, 8) | (unique, 0x1000089e, 8), (const, 0x0, 8) | inferred |
| 353 | 0x7341ec | (unique, 0x10000acf, 8) = cast((unique, 0x100008ce, 8)) | (unique, 0x10000acf, 8) | (unique, 0x100008ce, 8) | inferred |
| 354 | 0x7341f0 | (unique, 0x30900, 4) = int_right((register, 0x4040, 4), (const, 0x1, 4)) | (unique, 0x30900, 4) | (register, 0x4040, 4), (const, 0x1, 4) | inferred |
| 355 | 0x7341f0 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 356 | 0x7341f0 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 357 | 0x7341f0 | if ((unique, 0x30c00, 1)) goto (ram, 0x734220, 1) |  | (ram, 0x734220, 1), (unique, 0x30c00, 1) | inferred |
| 358 | 0x7341f0 | (register, 0x4040, 4) = phi((unique, 0x5a100, 4), (unique, 0x59b00, 4)) | (register, 0x4040, 4) | (unique, 0x5a100, 4), (unique, 0x59b00, 4) | inferred |
| 359 | 0x7341f4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000adf, 8) | exact |
| 360 | 0x7341f4 | (unique, 0x100007de, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x100007de, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 361 | 0x7341f4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100007de, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x100007de, 8), (const, 0x10, 8) | inferred |
| 362 | 0x7341f4 | (unique, 0x10000adf, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000adf, 8) | (unique, 0xc000, 8) | inferred |
| 363 | 0x734200 | *((unique, 0x10000ae7, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0x10000ae7, 8), (unique, 0x74700, 1) | exact |
| 364 | 0x734200 | (unique, 0x74700, 1) = subpiece((register, 0x4040, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x4040, 4), (const, 0x0, 4) | inferred |
| 365 | 0x734200 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 366 | 0x734200 | (unique, 0x100008a6, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x100008a6, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 367 | 0x734200 | (unique, 0x100008d6, 8) = ptrsub((unique, 0x100008a6, 8), (const, 0x0, 8)) | (unique, 0x100008d6, 8) | (unique, 0x100008a6, 8), (const, 0x0, 8) | inferred |
| 368 | 0x734200 | (unique, 0x10000ae7, 8) = cast((unique, 0x100008d6, 8)) | (unique, 0x10000ae7, 8) | (unique, 0x100008d6, 8) | inferred |
| 369 | 0x734204 | (unique, 0x2400, 1) = int_sless((unique, 0x47c00, 4), (const, 0x5, 4)) | (unique, 0x2400, 1) | (unique, 0x47c00, 4), (const, 0x5, 4) | inferred |
| 370 | 0x734204 | if ((unique, 0x2400, 1)) goto (ram, 0x734240, 1) |  | (ram, 0x734240, 1), (unique, 0x2400, 1) | inferred |
| 371 | 0x734208 | (register, 0x5020, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5020, 4) | (const, 0x3f800000, 4) | inferred |
| 372 | 0x73420c | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x3f800000, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x3f800000, 4) | inferred |
| 373 | 0x734210 | if ((register, 0x100, 1)) goto (ram, 0x734218, 1) |  | (ram, 0x734218, 1), (register, 0x100, 1) | inferred |
| 374 | 0x734210 | (unique, 0x100008ea, 4) = copy((register, 0x5020, 4)) | (unique, 0x100008ea, 4) | (register, 0x5020, 4) | inferred |
| 375 | 0x734214 | (unique, 0x100008ee, 4) = copy((register, 0x5000, 4)) | (unique, 0x100008ee, 4) | (register, 0x5000, 4) | inferred |
| 376 | 0x734218 | *((unique, 0x10000aef, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x10000aef, 8), (register, 0x5020, 4) | exact |
| 377 | 0x734218 | (register, 0x5020, 4) = phi((unique, 0x100008ea, 4), (unique, 0x100008ee, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (unique, 0x100008ea, 4), (unique, 0x100008ee, 4), (register, 0x5020... | inferred |
| 378 | 0x734218 | (unique, 0x100007f6, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x100007f6, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 379 | 0x734218 | (unique, 0xc000, 8) = ptrsub((unique, 0x100007f6, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x100007f6, 8), (const, 0x10, 8) | inferred |
| 380 | 0x734218 | (unique, 0x10000aef, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000aef, 8) | (unique, 0xc000, 8) | inferred |
| 381 | 0x73421c | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 382 | 0x73421c | (unique, 0x10000806, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x10000806, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 383 | 0x73421c | (unique, 0x1000080e, 8) = ptrsub((unique, 0x10000806, 8), (const, 0x10, 8)) | (unique, 0x1000080e, 8) | (unique, 0x10000806, 8), (const, 0x10, 8) | inferred |
| 384 | 0x73421c | (unique, 0x10000aff, 8) = (unique, 0x10000af7, 8) + (const, 0x4, 8) | (unique, 0x10000aff, 8) | (unique, 0x10000af7, 8), (const, 0x4, 8) | exact |
| 385 | 0x73421c | (unique, 0x10000af7, 8) = cast((unique, 0x1000080e, 8)) | (unique, 0x10000af7, 8) | (unique, 0x1000080e, 8) | inferred |
| 386 | 0x73421c | (unique, 0xc000, 8) = cast((unique, 0x10000aff, 8)) | (unique, 0xc000, 8) | (unique, 0x10000aff, 8) | inferred |
| 387 | 0x734220 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 388 | 0x734220 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 389 | 0x734220 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 390 | 0x734220 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 391 | 0x734220 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 392 | 0x734220 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 393 | 0x734220 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 394 | 0x734220 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 395 | 0x734220 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 396 | 0x734220 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 397 | 0x734220 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 398 | 0x734220 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 399 | 0x73423c | return (unique, 0x10000b07, 8) |  | (const, 0x0, 8), (unique, 0x10000b07, 8) | inferred |
| 400 | 0x73423c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 401 | 0x73423c | return (unique, 0x10000ad7, 8) |  | (const, 0x0, 8), (unique, 0x10000ad7, 8) | inferred |
| 402 | 0x73423c | return (unique, 0x10000a0f, 8) |  | (const, 0x0, 8), (unique, 0x10000a0f, 8) | inferred |
| 403 | 0x73423c | return (unique, 0x10000a17, 8) |  | (const, 0x0, 8), (unique, 0x10000a17, 8) | inferred |
| 404 | 0x73423c | return (unique, 0x10000a1f, 8) |  | (const, 0x0, 8), (unique, 0x10000a1f, 8) | inferred |
| 405 | 0x73423c | return (unique, 0x10000a27, 8) |  | (const, 0x0, 8), (unique, 0x10000a27, 8) | inferred |
| 406 | 0x73423c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 407 | 0x73423c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 408 | 0x73423c | return (unique, 0x1000090a, 8) |  | (const, 0x0, 8), (unique, 0x1000090a, 8) | inferred |
| 409 | 0x73423c | return (unique, 0x10000912, 8) |  | (const, 0x0, 8), (unique, 0x10000912, 8) | inferred |
| 410 | 0x73423c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 411 | 0x73423c | (unique, 0x1000090a, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000090a, 8) | (register, 0x4000, 8) | inferred |
| 412 | 0x73423c | (unique, 0x10000912, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000912, 8) | (register, 0x4000, 8) | inferred |
| 413 | 0x73423c | (unique, 0x10000a0f, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000a0f, 8) | (register, 0x4000, 8) | inferred |
| 414 | 0x73423c | (unique, 0x10000a17, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000a17, 8) | (register, 0x4000, 8) | inferred |
| 415 | 0x73423c | (unique, 0x10000a1f, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000a1f, 8) | (register, 0x4000, 8) | inferred |
| 416 | 0x73423c | (unique, 0x10000a27, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000a27, 8) | (register, 0x4000, 8) | inferred |
| 417 | 0x73423c | (unique, 0x10000ad7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000ad7, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 418 | 0x73423c | (unique, 0x10000b07, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000b07, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 419 | 0x734240 | (register, 0x5020, 4) = copy((const, 0x3f000000, 4)) | (register, 0x5020, 4) | (const, 0x3f000000, 4) | inferred |
| 420 | 0x734244 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x3f000000, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 421 | 0x734248 | if ((register, 0x100, 1)) goto (ram, 0x734218, 1) |  | (ram, 0x734218, 1), (register, 0x100, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 43 | **Edges:** 56

```mermaid
flowchart TD
    BB0["Block 0\n0x733ee8\n0x733f14"]
    BB1["Block 1\n0x733f18\n0x733f1c"]
    BB2["Block 2\n0x733fec\n0x73423c"]
    BB3["Block 3\n0x733f20\n0x733f24"]
    BB4["Block 4\n0x734010\n0x73423c"]
    BB5["Block 5\n0x733f28\n0x733f2c"]
    BB6["Block 6\n0x733f30\n0x73423c"]
    BB7["Block 7\n0x734220\n0x73423c"]
    BB8["Block 8\n0x733f58\n0x733f5c"]
    BB9["Block 9\n0x73403c\n0x73423c"]
    BB10["Block 10\n0x733f60\n0x733f64"]
    BB11["Block 11\n0x733f68\n0x733f6c"]
    BB12["Block 12\n0x733f70\n0x733fb4"]
    BB13["Block 13\n0x733fb8\n0x733fbc"]
    BB14["Block 14\n0x733fc0\n0x733fd0"]
    BB15["Block 15\n0x733fd4\n0x73423c"]
    BB16["Block 16\n0x734220\n0x73423c"]
    BB17["Block 17\n0x734220\n0x73423c"]
    BB18["Block 18\n0x734220\n0x73423c"]
    BB19["Block 19\n0x734220\n0x73423c"]
    BB20["Block 20\n0x7340c0\n0x7340c8"]
    BB21["Block 21\n0x7340cc\n0x7340d0"]
    BB22["Block 22\n0x7340fc\n0x7340fc"]
    BB23["Block 23\n0x7340d4\n0x7340dc"]
    BB24["Block 24\n0x734100\n0x734104"]
    BB25["Block 25\n0x7340e0\n0x7340ec"]
    BB26["Block 26\n0x7340ec\n0x7340ec"]
    BB27["Block 27\n0x7340f0\n0x7340f4"]
    BB28["Block 28\n0x734108\n0x734118"]
    BB29["Block 29\n0x73411c\n0x73412c"]
    BB30["Block 30\n0x734130\n0x734130"]
    BB31["Block 31\n0x734134\n0x734190"]
    BB32["Block 32\n0x734194\n0x7341a8"]
    BB33["Block 33\n0x7341ac\n0x7341c0"]
    BB34["Block 34\n0x7341c4\n0x7341cc"]
    BB35["Block 35\n0x7341d0\n0x7341ec"]
    BB36["Block 36\n0x7341f0\n0x7341f0"]
    BB37["Block 37\n0x734220\n0x73423c"]
    BB38["Block 38\n0x7341f4\n0x734204"]
    BB39["Block 39\n0x734240\n0x734248"]
    BB40["Block 40\n0x734208\n0x734210"]
    BB41["Block 41\n0x734214\n0x734214"]
    BB42["Block 42\n0x734218\n0x73423c"]
    BB0 -->|"branch false"| BB8
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB37
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB10 -->|"branch false"| BB20
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB37
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB37
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB37
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB37
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB22
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB24
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB28
    BB24 -->|"branch true"| BB30
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB30
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB30
    BB29 -->|"fallthrough"| BB31
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB35
    BB32 -->|"branch false"| BB33
    BB32 -->|"branch true"| BB35
    BB33 -->|"branch false"| BB34
    BB33 -->|"branch true"| BB35
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB37
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB39
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB42
    BB40 -->|"branch false"| BB41
    BB40 -->|"branch true"| BB42
    BB41 -->|"fallthrough"| BB42
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x733ee8 | 0x733f14 | 0 | 2 |
| 1 | 0x733f18 | 0x733f1c | 1 | 2 |
| 2 | 0x733fec | 0x73423c | 1 | 0 |
| 3 | 0x733f20 | 0x733f24 | 1 | 2 |
| 4 | 0x734010 | 0x73423c | 1 | 0 |
| 5 | 0x733f28 | 0x733f2c | 1 | 2 |
| 6 | 0x733f30 | 0x73423c | 1 | 0 |
| 7 | 0x734220 | 0x73423c | 1 | 0 |
| 8 | 0x733f58 | 0x733f5c | 1 | 2 |
| 9 | 0x73403c | 0x73423c | 1 | 0 |
| 10 | 0x733f60 | 0x733f64 | 1 | 2 |
| 11 | 0x733f68 | 0x733f6c | 1 | 2 |
| 12 | 0x733f70 | 0x733fb4 | 1 | 2 |
| 13 | 0x733fb8 | 0x733fbc | 1 | 2 |
| 14 | 0x733fc0 | 0x733fd0 | 1 | 2 |
| 15 | 0x733fd4 | 0x73423c | 1 | 0 |
| 16 | 0x734220 | 0x73423c | 1 | 0 |
| 17 | 0x734220 | 0x73423c | 1 | 0 |
| 18 | 0x734220 | 0x73423c | 1 | 0 |
| 19 | 0x734220 | 0x73423c | 1 | 0 |
| 20 | 0x7340c0 | 0x7340c8 | 1 | 2 |
| 21 | 0x7340cc | 0x7340d0 | 1 | 2 |
| 22 | 0x7340fc | 0x7340fc | 2 | 1 |
| 23 | 0x7340d4 | 0x7340dc | 1 | 2 |
| 24 | 0x734100 | 0x734104 | 2 | 2 |
| 25 | 0x7340e0 | 0x7340ec | 1 | 2 |
| 26 | 0x7340ec | 0x7340ec | 1 | 1 |
| 27 | 0x7340f0 | 0x7340f4 | 2 | 2 |
| 28 | 0x734108 | 0x734118 | 2 | 2 |
| 29 | 0x73411c | 0x73412c | 1 | 1 |
| 30 | 0x734130 | 0x734130 | 3 | 1 |
| 31 | 0x734134 | 0x734190 | 2 | 2 |
| 32 | 0x734194 | 0x7341a8 | 1 | 2 |
| 33 | 0x7341ac | 0x7341c0 | 1 | 2 |
| 34 | 0x7341c4 | 0x7341cc | 1 | 2 |
| 35 | 0x7341d0 | 0x7341ec | 4 | 1 |
| 36 | 0x7341f0 | 0x7341f0 | 2 | 2 |
| 37 | 0x734220 | 0x73423c | 1 | 0 |
| 38 | 0x7341f4 | 0x734204 | 1 | 2 |
| 39 | 0x734240 | 0x734248 | 1 | 2 |
| 40 | 0x734208 | 0x734210 | 1 | 2 |
| 41 | 0x734214 | 0x734214 | 2 | 1 |
| 42 | 0x734218 | 0x73423c | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 38 | **Edges:** 61

```mermaid
flowchart TD
    BB0["Block 0\n0x733ee8\n0x733f17"]
    BB1["Block 1\n0x733f18\n0x733f1f"]
    BB2["Block 2\n0x733f20\n0x733f27"]
    BB3["Block 3\n0x733f28\n0x733f2f"]
    BB4["Block 4\n0x733f30\n0x733f57"]
    BB5["Block 5\n0x733f58\n0x733f5f"]
    BB6["Block 6\n0x733f60\n0x733f67"]
    BB7["Block 7\n0x733f68\n0x733f6f"]
    BB8["Block 8\n0x733f70\n0x733fb7"]
    BB9["Block 9\n0x733fb8\n0x733fbf"]
    BB10["Block 10\n0x733fc0\n0x733fd3"]
    BB11["Block 11\n0x733fd4\n0x733feb"]
    BB12["Block 12\n0x733fec\n0x73400f"]
    BB13["Block 13\n0x734010\n0x73403b"]
    BB14["Block 14\n0x73403c\n0x7340bf"]
    BB15["Block 15\n0x7340c0\n0x7340cb"]
    BB16["Block 16\n0x7340cc\n0x7340d3"]
    BB17["Block 17\n0x7340d4\n0x7340df"]
    BB18["Block 18\n0x7340e0\n0x7340f7"]
    BB19["Block 19\n0x7340f8\n0x7340fb"]
    BB20["Block 20\n0x7340fc\n0x7340ff"]
    BB21["Block 21\n0x734100\n0x734107"]
    BB22["Block 22\n0x734108\n0x73411b"]
    BB23["Block 23\n0x73411c\n0x73412f"]
    BB24["Block 24\n0x734130\n0x734133"]
    BB25["Block 25\n0x734134\n0x734193"]
    BB26["Block 26\n0x734194\n0x7341ab"]
    BB27["Block 27\n0x7341ac\n0x7341c3"]
    BB28["Block 28\n0x7341c4\n0x7341cf"]
    BB29["Block 29\n0x7341d0\n0x7341ef"]
    BB30["Block 30\n0x7341f0\n0x7341f3"]
    BB31["Block 31\n0x7341f4\n0x734207"]
    BB32["Block 32\n0x734208\n0x734213"]
    BB33["Block 33\n0x734214\n0x734217"]
    BB34["Block 34\n0x734218\n0x73421f"]
    BB35["Block 35\n0x734220\n0x73423f"]
    BB36["Block 36\n0x734240\n0x73424b"]
    BB37["Block 37\n0x73424c\n0x73424f"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB12
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB13
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB35
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB35
    BB5 -->|"CONDITIONAL JUMP"| BB14
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB15
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB35
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB35
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB35
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB35
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB35
    BB12 -->|"UNCONDITIONAL JUMP"| BB35
    BB13 -->|"UNCONDITIONAL JUMP"| BB35
    BB14 -->|"UNCONDITIONAL JUMP"| BB35
    BB15 -->|"CONDITIONAL JUMP"| BB20
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB20
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB21
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB22
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"UNCONDITIONAL JUMP"| BB24
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB24
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB24
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"UNCONDITIONAL JUMP"| BB25
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB29
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB29
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB29
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB30
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB35
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB36
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB34
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"FALL THROUGH"| BB35
    BB36 -->|"CONDITIONAL JUMP"| BB34
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"UNCONDITIONAL JUMP"| BB33
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x733ee8 | 0x733f17 | 12 |
| 1 | 0x733f18 | 0x733f1f | 2 |
| 2 | 0x733f20 | 0x733f27 | 2 |
| 3 | 0x733f28 | 0x733f2f | 2 |
| 4 | 0x733f30 | 0x733f57 | 10 |
| 5 | 0x733f58 | 0x733f5f | 2 |
| 6 | 0x733f60 | 0x733f67 | 2 |
| 7 | 0x733f68 | 0x733f6f | 2 |
| 8 | 0x733f70 | 0x733fb7 | 18 |
| 9 | 0x733fb8 | 0x733fbf | 2 |
| 10 | 0x733fc0 | 0x733fd3 | 5 |
| 11 | 0x733fd4 | 0x733feb | 6 |
| 12 | 0x733fec | 0x73400f | 9 |
| 13 | 0x734010 | 0x73403b | 11 |
| 14 | 0x73403c | 0x7340bf | 33 |
| 15 | 0x7340c0 | 0x7340cb | 3 |
| 16 | 0x7340cc | 0x7340d3 | 2 |
| 17 | 0x7340d4 | 0x7340df | 3 |
| 18 | 0x7340e0 | 0x7340f7 | 6 |
| 19 | 0x7340f8 | 0x7340fb | 1 |
| 20 | 0x7340fc | 0x7340ff | 1 |
| 21 | 0x734100 | 0x734107 | 2 |
| 22 | 0x734108 | 0x73411b | 5 |
| 23 | 0x73411c | 0x73412f | 5 |
| 24 | 0x734130 | 0x734133 | 1 |
| 25 | 0x734134 | 0x734193 | 24 |
| 26 | 0x734194 | 0x7341ab | 6 |
| 27 | 0x7341ac | 0x7341c3 | 6 |
| 28 | 0x7341c4 | 0x7341cf | 3 |
| 29 | 0x7341d0 | 0x7341ef | 8 |
| 30 | 0x7341f0 | 0x7341f3 | 1 |
| 31 | 0x7341f4 | 0x734207 | 5 |
| 32 | 0x734208 | 0x734213 | 3 |
| 33 | 0x734214 | 0x734217 | 1 |
| 34 | 0x734218 | 0x73421f | 2 |
| 35 | 0x734220 | 0x73423f | 8 |
| 36 | 0x734240 | 0x73424b | 3 |
| 37 | 0x73424c | 0x73424f | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 0 | 8 |
| 8 | 9 |
| 8 | 10 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |
| 14 | 15 |
| 10 | 20 |
| 20 | 21 |
| 20 | 22 |
| 21 | 23 |
| 20 | 24 |
| 23 | 25 |
| 25 | 26 |
| 25 | 27 |
| 20 | 28 |
| 28 | 29 |
| 20 | 30 |
| 20 | 31 |
| 31 | 32 |
| 32 | 33 |
| 33 | 34 |
| 31 | 35 |
| 31 | 36 |
| 0 | 37 |
| 36 | 38 |
| 38 | 39 |
| 38 | 40 |
| 38 | 41 |
| 38 | 42 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | iTaskType | int |
| parameter | this | CTaskComplexFollowPointRoute * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32f480, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x328590, 8) |
| call_arg | callee: (ram, 0x32ec00, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| global_write | addr: (unique, 0x100005b6, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x322130, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| global_write | addr: (unique, 0x1000092a, 8) |
| global_write | addr: (unique, 0x100005be, 8) |
| global_write | addr: (unique, 0x100002e6, 8) |
| global_write | addr: (unique, 0x1000097a, 8) |
| global_write | addr: (unique, 0x1000032e, 8) |
| global_write | addr: (unique, 0x1000034e, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x100005c6, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x32f7b0, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0x10000a3f, 8) |
| global_write | addr: (unique, 0x100005d6, 8) |
| global_write | addr: (unique, 0x10000a4f, 8) |
| global_write | addr: (unique, 0xc000, 8) |

## Call Graph

```mermaid
flowchart LR
    CreateSubTask["CreateSubTask"]
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> CreateSubTask
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> CreateSubTask
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> CreateSubTask
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    CTaskComplexLeaveCar_callee["CTaskComplexLeaveCar"]
    CreateSubTask -->|"call"| CTaskComplexLeaveCar_callee
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    BaseRatio_callee["BaseRatio"]
    CreateSubTask -->|"call"| BaseRatio_callee
    CTaskSimpleGoToPointFine_callee["CTaskSimpleGoToPointFine"]
    CreateSubTask -->|"call"| CTaskSimpleGoToPointFine_callee
    None_callee[""]
    CreateSubTask --->|"indirect"| None_callee
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    CTaskSimple_callee["CTaskSimple"]
    CreateSubTask -->|"call"| CTaskSimple_callee
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    CTaskSimpleStandStill_callee["CTaskSimpleStandStill"]
    CreateSubTask -->|"call"| CTaskSimpleStandStill_callee
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    CTaskSimple_callee["CTaskSimple"]
    CreateSubTask -->|"call"| CTaskSimple_callee
    None_callee[""]
    CreateSubTask --->|"indirect"| None_callee
    GoingForDoor_callee["GoingForDoor"]
    CreateSubTask -->|"call"| GoingForDoor_callee
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    CTaskComplex_callee["CTaskComplex"]
    CreateSubTask -->|"call"| CTaskComplex_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ControlSubTask` | `CTaskComplexFollowPointRoute` | `0x734af4` |
| `CreateNextSubTask` | `CTaskComplexFollowPointRoute` | `0x734250` |
| `CreateFirstSubTask` | `CTaskComplexFollowPointRoute` | `0x7346d4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `CTask` | `0x32c460` | `0x733f34` | No | Yes | operator_new |
| `CTaskComplexLeaveCar` | `CTaskComplexLeaveCar` | `0x32f480` | `0x733f50` | No | Yes | CTaskComplexLeaveCar |
| `operator_new` | `CTask` | `0x32c460` | `0x733f74` | No | Yes | operator_new |
| `BaseRatio` | `CTaskSimpleGoToPointFine` | `0x328590` | `0x733f84` | No | Yes | BaseRatio |
| `CTaskSimpleGoToPointFine` | `CTaskSimpleGoToPointFine` | `0x32ec00` | `0x733fac` | No | Yes | CTaskSimpleGoToPointFine |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x733fc8` | Yes | No |  |
| `operator_new` | `CTask` | `0x32c460` | `0x733ff0` | No | Yes | operator_new |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x733ff8` | No | Yes | CTaskSimple |
| `operator_new` | `CTask` | `0x32c460` | `0x734014` | No | Yes | operator_new |
| `CTaskSimpleStandStill` | `CTaskSimpleStandStill` | `0x322130` | `0x734034` | No | Yes | CTaskSimpleStandStill |
| `operator_new` | `CTask` | `0x32c460` | `0x734040` | No | Yes | operator_new |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x734060` | No | Yes | CTaskSimple |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x734110` | Yes | No |  |
| `GoingForDoor` | `CTaskComplexWalkRoundCar` | `0x32f7b0` | `0x734120` | No | Yes | GoingForDoor |
| `operator_new` | `CTask` | `0x32c460` | `0x734138` | No | Yes | operator_new |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x734154` | No | Yes | CTaskComplex |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x882990` | — | — | INDIRECTION | No | Yes |
| `0x8fa328` | — | — | DATA | No | Yes |
| `0x73490c` | CTaskComplexFollowPointRoute::CreateFirstSubTask | CTaskComplexFollowPointRoute | UNCONDITIONAL_CALL | Yes | Yes |
| `0x734d78` | CTaskComplexFollowPointRoute::ControlSubTask | CTaskComplexFollowPointRoute | UNCONDITIONAL_CALL | Yes | Yes |
| `0x734370` | CTaskComplexFollowPointRoute::CreateNextSubTask | CTaskComplexFollowPointRoute | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | CTaskComplexFollowPointRoute::CreateSubTask | CTaskComplexFollowPointRoute | WRITE | Yes | Yes |

## Class Context: `CTaskComplexFollowPointRoute`

```mermaid
classDiagram
    class CTaskComplexFollowPointRoute {
        CTaskComplex super_CTaskComplex
        int m_iMode
        int m_iRouteTraversals
        int m_iMoveState
        float m_fTargetRadius
        CTaskComplexFollowPointRoute()
        CreateTask()
        CTaskComplexFollowPointRoute()
        CreateTask()
        CTaskComplexFollowPointRoute()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x939220`
