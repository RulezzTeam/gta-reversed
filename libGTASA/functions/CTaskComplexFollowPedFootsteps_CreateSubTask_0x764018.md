# Function: `CreateSubTask`

> **Qualified Name:** `CTaskComplexFollowPedFootsteps::CreateSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x764018` |
| **Signature** | `CTask * CreateSubTask(CTaskComplexFollowPedFootsteps * this, int iTaskType, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexFollowPedFootsteps` |
| **Class** | `CTaskComplexFollowPedFootsteps` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 117 |
| **Body Range** | `0x764018` .. `0x7641eb` |

## Function Metadata

**Comment:**

TaskSeekEntity.cpp:911
DWARF DIE: 107cec0
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * CreateSubTask(CTaskComplexFollowPedFootsteps * this, int iTaskType, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x764018
 * Qualified namespace: CTaskComplexFollowPedFootsteps
 * Class / struct (namespace): CTaskComplexFollowPedFootsteps
 * Signature: CTask * CreateSubTask(CTaskComplexFollowPedFootsteps * this, int iTaskType, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskSimpleHitHead @ 0x323ae0 | CTaskSimpleHitHead
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * CALLEE: CTaskSimpleStandStill @ 0x322130 | CTaskSimpleStandStill
 * CALLEE: CTaskSimpleGoToPoint @ 0x324dc0 | CTaskSimpleGoToPoint
 * TYPE: CTaskComplexFollowPedFootsteps * | CTaskComplexFollowPedFootsteps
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
 * TYPE: int | int
 * TYPE: CPed * | CPed
 * TYPE: byte | byte
 * TYPE: CPointRoute * | CPointRoute
 * TYPE: long | long
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: CAnimBlendAssociation * * | CAnimBlendAssociation
 * TYPE: CTaskSimpleGoToPoint * | CTaskSimpleGoToPoint
 * TYPE: CVector * | CVector
 * TYPE: ulong | ulong
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskSeekEntity.cpp:911
   DWARF DIE: 107cec0
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * CreateSubTask(CTaskComplexFollowPedFootsteps * this, int
   iTaskType, CPed * pPed) */

CTask * __thiscall
CTaskComplexFollowPedFootsteps::CreateSubTask
          (CTaskComplexFollowPedFootsteps *this,int iTaskType,CPed *pPed)

{
  byte bVar1;
  RwReal RVar2;
  CAnimBlendAssociation **ppAddress;
  CPointRoute *pCVar3;
  long lVar4;
  CVector *pCVar5;
  ulong uVar6;
  CTaskSimpleGoToPoint *this_00;
  CPed *this_01;
  RwReal RVar7;
  RwV3d local_40;
  
                    /* Unresolved local var: CTask * p@[???] */
  if ((this->m_pTargetPed == (CPed *)0x0) ||
     (pCVar3 = this->m_PointRoute, pCVar3 == (CPointRoute *)0x0)) {
    this_00 = (CTaskSimpleGoToPoint *)0x0;
  }
  else {
    this_00 = (CTaskSimpleGoToPoint *)0x0;
    if (iTaskType < 900) {
      if (iTaskType == 0xcb) {
        this_00 = CTask::operator_new(0x28);
        CTaskSimpleStandStill::CTaskSimpleStandStill
                  ((CTaskSimpleStandStill *)this_00,10000,false,false,8.0);
      }
      else if (iTaskType == 500) {
        this_00 = CTask::operator_new(0x20);
        CTaskSimpleHitHead::CTaskSimpleHitHead((CTaskSimpleHitHead *)this_00);
      }
    }
    else if (iTaskType == 900) {
                    /* Begin: lexical_block_1
                       Unresolved local var: CVector pos@[???] */
      local_40.z = pCVar3->m_routePoints[0].super_RwV3d.z;
      local_40.x = pCVar3->m_routePoints[0].super_RwV3d.x;
      local_40.y = pCVar3->m_routePoints[0].super_RwV3d.y;
                    /* Begin: inline void Remove(CPointRoute * this, int index)
                       Unresolved local var: int i@[???] */
      if (pCVar3->m_iRouteSize < 2) {
        uVar6 = (ulong)(pCVar3->m_iRouteSize - 1);
      }
      else {
        lVar4 = 0;
        pCVar5 = pCVar3->m_routePoints;
        do {
          pCVar5 = pCVar5 + 1;
          RVar7 = (pCVar5->super_RwV3d).x;
          RVar2 = (pCVar5->super_RwV3d).y;
          lVar4 = lVar4 + 1;
          pCVar5[-1].super_RwV3d.z = (pCVar5->super_RwV3d).z;
          pCVar5[-1].super_RwV3d.x = RVar7;
          pCVar5[-1].super_RwV3d.y = RVar2;
          uVar6 = (long)pCVar3->m_iRouteSize - 1;
        } while (lVar4 < (long)uVar6);
      }
      pCVar3->m_iRouteSize = (int)uVar6;
      this_00 = CTask::operator_new(0x38);
      CTaskSimpleGoToPoint::CTaskSimpleGoToPoint
                (this_00,(int)this->m_MoveState,(CVector *)&local_40,0.01,false,false);
    }
    else if (iTaskType == 0x38b) {
                    /* Begin: lexical_block_0
                       Unresolved local var: float seek_radius@[???] */
      RVar7 = 4.0;
      if (((undefined1  [16])this->m_pTargetPed->m_nPedFlags & (undefined1  [16])0x100) ==
          (undefined1  [16])0x0) {
        RVar7 = 1.0;
      }
      this_00 = CTask::operator_new(0x60);
      this_01 = this->m_pTargetPed;
                    /* Begin: inline void
                       CTaskComplexSeekEntity(CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard>
                       * this, CEntity * pEntity, int iMaxSeekTime, int iPeriod, float
                       fTargetRadius, float fSlowDownDistance, float
                       fFollowNodeThresholdHeightChange, bool8 bPlayTiredAnim, bool8
                       bFaceEntityWhenDone) */
      CTaskComplex::CTaskComplex((CTaskComplex *)this_00);
      (this_00->super_CTaskSimpleGoTo).super_CTaskSimple.super_CTask._vptr_CTask =
           (_func_int **)&PTR__CTaskComplexSeekEntity_0092bdc8;
      ppAddress = (CAnimBlendAssociation **)
                  &(this_00->super_CTaskSimpleGoTo).m_vTarget.super_RwV3d.y;
      *ppAddress = (CAnimBlendAssociation *)this_01;
      (this_00->m_vLastPedPos).super_RwV3d.y = 2.0;
      (this_00->m_vLastPedPos).super_RwV3d.z = 0.0;
      *(undefined4 *)&this_00->field_0x34 = 0x40000000;
      bVar1 = this_00[1].super_CTaskSimpleGoTo.field_0x24;
      *(undefined8 *)&(this_00->super_CTaskSimpleGoTo).m_fTargetRadius = 0x3e80000c350;
                    /* Begin: inline void
                       CEntitySeekPosCalculatorStandard(CEntitySeekPosCalculatorStandard * this) */
      this_00[1].super_CTaskSimpleGoTo.field_0x24 = bVar1 & 0xf0 | 3;
      *(undefined ***)&this_00[1].super_CTaskSimpleGoTo.m_vTarget.super_RwV3d.y =
           &PTR_ComputeEntitySeekPos_0092be40;
      (this_00->m_vLastPedPos).super_RwV3d.x = RVar7;
                    /* Begin: inline void CTaskTimer(CTaskTimer * this) */
      *(undefined2 *)&this_00[1].super_CTaskSimpleGoTo.super_CTaskSimple.super_CTask.m_pParent = 0;
      this_00[1].super_CTaskSimpleGoTo.super_CTaskSimple.super_CTask._vptr_CTask = (_func_int **)0x0
      ;
                    /* Begin: inline void CTaskTimer(CTaskTimer * this) */
      *(undefined2 *)&this_00[1].super_CTaskSimpleGoTo.m_vTarget.super_RwV3d.x = 0;
      *(undefined8 *)
       ((long)&this_00[1].super_CTaskSimpleGoTo.super_CTaskSimple.super_CTask.m_pParent + 4) = 0;
      this_00[1].super_CTaskSimpleGoTo.m_fTargetRadius = 8.40779e-45;
      if (this_01 != (CPed *)0x0) {
        CEntity::RegisterReference((CEntity *)this_01,(CEntity **)ppAddress);
      }
    }
  }
  return (CTask *)this_00;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x764018` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x764030` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2 | `0x764030` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x764034` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 4 | `0x764034` | **CBRANCH** | `` | `(ram, 0x764070, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 5 | `0x764038` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x764038` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x76403c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 8 | `0x76403c` | **CBRANCH** | `` | `(ram, 0x764070, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 9 | `0x764044` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 10 | `0x764048` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x4008, 4), (const, 0x384, 4)` | Signed integer less-than (<) |
| 11 | `0x764048` | **CBRANCH** | `` | `(ram, 0x76408c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 12 | `0x76404c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0xcb, 4)` | Integer equality comparison (==) |
| 13 | `0x764050` | **CBRANCH** | `` | `(ram, 0x764144, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 14 | `0x764054` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x1f4, 4)` | Integer equality comparison (==) |
| 15 | `0x764058` | **CBRANCH** | `` | `(ram, 0x764074, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 16 | `0x764060` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x20, 8)` | Direct function call |
| 17 | `0x764068` | **CALL** | `` | `(ram, 0x323ae0, 8), (unique, 0x10000551, 8)` | Direct function call |
| 18 | `0x764068` | **CAST** | `(unique, 0x10000551, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 19 | `0x76406c` | **BRANCH** | `` | `(ram, 0x764074, 1)` | Unconditional jump to target address |
| 20 | `0x764070` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 21 | `0x764074` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 22 | `0x764074` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x764088` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000559, 8)` | Return from current function |
| 24 | `0x764088` | **CAST** | `(unique, 0x10000559, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 25 | `0x76408c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x384, 4)` | Integer equality comparison (==) |
| 26 | `0x764090` | **CBRANCH** | `` | `(ram, 0x764168, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 27 | `0x764094` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x38b, 4)` | Integer equality comparison (==) |
| 28 | `0x764098` | **CBRANCH** | `` | `(ram, 0x764074, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 29 | `0x76409c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x7640a0` | **LOAD** | `(unique, 0x100003e1, 16)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 31 | `0x7640b0` | **INT_AND** | `(unique, 0x7e500, 8)` | `(unique, 0x100004c9, 16), (const, 0x100, 16)` | Bitwise AND |
| 32 | `0x7640b0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x7e500, 8), (const, 0x0, 16)` | Integer equality comparison (==) |
| 33 | `0x7640b0` | **CAST** | `(unique, 0x100004c9, 16)` | `(unique, 0x100003e1, 16)` | Type cast without changing bit representation |
| 34 | `0x7640b4` | **CBRANCH** | `` | `(ram, 0x7640b8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 35 | `0x7640b4` | **COPY** | `(register, 0x5100, 4)` | `(const, 0x40800000, 4)` | Direct copy/assignment of a value |
| 36 | `0x7640b4` | **COPY** | `(register, 0x5100, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 37 | `0x7640b8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x60, 8)` | Direct function call |
| 38 | `0x7640b8` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x7640bc` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 40 | `0x7640bc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x7640c4` | **CALL** | `` | `(ram, 0x329ba0, 8), (unique, 0x100004d9, 8)` | Direct function call |
| 42 | `0x7640c4` | **CAST** | `(unique, 0x100004d9, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 43 | `0x7640e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000349, 8), (unique, 0x100004e9, 8)` | Store value to memory address |
| 44 | `0x7640e0` | **PTRSUB** | `(unique, 0x10000089, 8)` | `(const, 0x0, 8), (const, 0x92bdc8, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x7640e0` | **PTRSUB** | `(unique, 0x100000c1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x7640e0` | **PTRSUB** | `(unique, 0x100004e1, 8)` | `(unique, 0x100000c1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x7640e0` | **PTRSUB** | `(unique, 0x10000349, 8)` | `(unique, 0x10000281, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x7640e0` | **PTRSUB** | `(unique, 0x10000281, 8)` | `(unique, 0x100004e1, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 49 | `0x7640e0` | **CAST** | `(unique, 0x100004e9, 8)` | `(unique, 0x10000089, 8)` | Type cast without changing bit representation |
| 50 | `0x7640e8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x100004f9, 8)` | Store value to memory address |
| 51 | `0x7640e8` | **PTRSUB** | `(unique, 0x100000c9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x7640e8` | **PTRSUB** | `(unique, 0x10000289, 8)` | `(unique, 0x100000c9, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x7640e8` | **PTRSUB** | `(unique, 0x10000351, 8)` | `(unique, 0x10000289, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x7640e8` | **PTRSUB** | `(unique, 0x100004f1, 8)` | `(unique, 0x10000351, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x7640e8` | **CAST** | `(register, 0x4008, 8)` | `(unique, 0x100004f1, 8)` | Type cast without changing bit representation |
| 56 | `0x7640e8` | **CAST** | `(unique, 0x100004f9, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 57 | `0x7640ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000401, 8), (const, 0x40000000, 4)` | Store value to memory address |
| 58 | `0x7640ec` | **PTRSUB** | `(unique, 0x100003f1, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x7640ec` | **PTRSUB** | `(unique, 0x100003f9, 8)` | `(unique, 0x100003f1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x7640ec` | **PTRSUB** | `(unique, 0x10000401, 8)` | `(unique, 0x100003f9, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x7640ec` | **PTRSUB** | `(unique, 0x10000409, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x7640ec` | **PTRSUB** | `(unique, 0x10000411, 8)` | `(unique, 0x10000409, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x7640ec` | **PTRSUB** | `(unique, 0x10000419, 8)` | `(unique, 0x10000411, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x7640ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000419, 8), (const, 0x0, 4)` | Store value to memory address |
| 65 | `0x7640f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000501, 8), (const, 0x40000000, 4)` | Store value to memory address |
| 66 | `0x7640f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x7640f0` | **CAST** | `(unique, 0x10000501, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 68 | `0x7640f4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 69 | `0x7640f4` | **PTRADD** | `(unique, 0x100000f1, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 70 | `0x7640f4` | **PTRSUB** | `(unique, 0x100000f9, 8)` | `(unique, 0x100000f1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x7640f4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000f9, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x7640f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000509, 8), (const, 0x3e80000c350, 8)` | Store value to memory address |
| 73 | `0x7640f8` | **PTRSUB** | `(unique, 0x10000109, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x7640f8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000109, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x7640f8` | **CAST** | `(unique, 0x10000509, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 76 | `0x764104` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0xf0, 1)` | Bitwise AND |
| 77 | `0x764108` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x24300, 1), (const, 0x3, 1)` | Bitwise OR |
| 78 | `0x76410c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 79 | `0x76410c` | **PTRADD** | `(unique, 0x10000121, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 80 | `0x76410c` | **PTRSUB** | `(unique, 0x10000129, 8)` | `(unique, 0x10000121, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x76410c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000129, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x764118` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000511, 8), (unique, 0x10000091, 8)` | Store value to memory address |
| 83 | `0x764118` | **PTRSUB** | `(unique, 0x10000091, 8)` | `(const, 0x0, 8), (const, 0x92be40, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x764118` | **PTRADD** | `(unique, 0x10000139, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 85 | `0x764118` | **PTRSUB** | `(unique, 0x10000141, 8)` | `(unique, 0x10000139, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x764118` | **PTRSUB** | `(unique, 0x100002c1, 8)` | `(unique, 0x10000141, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x764118` | **PTRSUB** | `(unique, 0x10000369, 8)` | `(unique, 0x100002c1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x764118` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000369, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x764118` | **CAST** | `(unique, 0x10000511, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 90 | `0x76411c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002d1, 8), (register, 0x5100, 4)` | Store value to memory address |
| 91 | `0x76411c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x76411c` | **PTRSUB** | `(unique, 0x10000161, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x76411c` | **PTRSUB** | `(unique, 0x100002d1, 8)` | `(unique, 0x10000161, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x764120` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000519, 8), (const, 0x0, 2)` | Store value to memory address |
| 95 | `0x764120` | **PTRADD** | `(unique, 0x10000169, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 96 | `0x764120` | **PTRSUB** | `(unique, 0x10000171, 8)` | `(unique, 0x10000169, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x764120` | **PTRSUB** | `(unique, 0x100002d9, 8)` | `(unique, 0x10000171, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x764120` | **PTRSUB** | `(unique, 0x10000379, 8)` | `(unique, 0x100002d9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x764120` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000379, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x764120` | **CAST** | `(unique, 0x10000519, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 101 | `0x764124` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003c1, 8), (const, 0x0, 8)` | Store value to memory address |
| 102 | `0x764124` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 103 | `0x764124` | **PTRSUB** | `(unique, 0x10000191, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x764124` | **PTRSUB** | `(unique, 0x100002e9, 8)` | `(unique, 0x10000191, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x764124` | **PTRSUB** | `(unique, 0x10000389, 8)` | `(unique, 0x100002e9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x764124` | **PTRSUB** | `(unique, 0x100003c1, 8)` | `(unique, 0x10000389, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x764128` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000521, 8), (const, 0x0, 2)` | Store value to memory address |
| 108 | `0x764128` | **PTRADD** | `(unique, 0x10000199, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 109 | `0x764128` | **PTRSUB** | `(unique, 0x100001a1, 8)` | `(unique, 0x10000199, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x764128` | **PTRSUB** | `(unique, 0x100001b1, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x764128` | **PTRSUB** | `(unique, 0x100002f1, 8)` | `(unique, 0x100001b1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x764128` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100001a1, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x764128` | **CAST** | `(unique, 0x10000521, 8)` | `(unique, 0x100002f1, 8)` | Type cast without changing bit representation |
| 114 | `0x76412c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8)` | Store value to memory address |
| 115 | `0x76412c` | **PTRADD** | `(unique, 0x100001b9, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 116 | `0x76412c` | **PTRSUB** | `(unique, 0x100001c1, 8)` | `(unique, 0x100001b9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x76412c` | **PTRSUB** | `(unique, 0x10000301, 8)` | `(unique, 0x100001c1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x76412c` | **PTRSUB** | `(unique, 0x10000391, 8)` | `(unique, 0x10000301, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x76412c` | **PTRSUB** | `(unique, 0x100003c9, 8)` | `(unique, 0x10000391, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x76412c` | **INT_ADD** | `(unique, 0x10000531, 8)` | `(unique, 0x10000529, 8), (const, 0x4, 8)` | Integer addition |
| 121 | `0x76412c` | **CAST** | `(unique, 0x10000529, 8)` | `(unique, 0x100003c9, 8)` | Type cast without changing bit representation |
| 122 | `0x76412c` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000531, 8)` | Type cast without changing bit representation |
| 123 | `0x764130` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x6, 4)` | Store value to memory address |
| 124 | `0x764130` | **PTRADD** | `(unique, 0x100001d1, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 125 | `0x764130` | **PTRSUB** | `(unique, 0x100001d9, 8)` | `(unique, 0x100001d1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x764130` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001d9, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x764134` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 128 | `0x764134` | **CBRANCH** | `` | `(ram, 0x764074, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 129 | `0x76413c` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x10000539, 8), (unique, 0x10000541, 8)` | Direct function call |
| 130 | `0x76413c` | **CAST** | `(unique, 0x10000539, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 131 | `0x76413c` | **CAST** | `(unique, 0x10000541, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 132 | `0x764140` | **BRANCH** | `` | `(ram, 0x764074, 1)` | Unconditional jump to target address |
| 133 | `0x764148` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x28, 8)` | Direct function call |
| 134 | `0x764160` | **CALL** | `` | `(ram, 0x322130, 8), (unique, 0x10000549, 8), (const, 0x2710, 4), (con...` | Direct function call |
| 135 | `0x764160` | **CAST** | `(unique, 0x10000549, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 136 | `0x764164` | **BRANCH** | `` | `(ram, 0x764074, 1)` | Unconditional jump to target address |
| 137 | `0x764168` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 138 | `0x764168` | **PTRSUB** | `(unique, 0x100001e9, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x764168` | **PTRSUB** | `(unique, 0x10000319, 8)` | `(unique, 0x100001e9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x764168` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000319, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x764170` | **PTRSUB** | `(unique, 0x10000421, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x764170` | **PTRADD** | `(unique, 0x10000429, 8)` | `(unique, 0x10000421, 8), (const, 0x0, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 143 | `0x764170` | **PTRSUB** | `(unique, 0x10000431, 8)` | `(unique, 0x10000429, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x764170` | **PTRSUB** | `(unique, 0x10000439, 8)` | `(unique, 0x10000431, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x764170` | **PTRSUB** | `(unique, 0x10000441, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x764170` | **PTRADD** | `(unique, 0x10000449, 8)` | `(unique, 0x10000441, 8), (const, 0x0, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 147 | `0x764170` | **PTRSUB** | `(unique, 0x10000451, 8)` | `(unique, 0x10000449, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x764170` | **PTRSUB** | `(unique, 0x10000459, 8)` | `(unique, 0x10000451, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x764170` | **PIECE** | `(register, 0x4048, 8)` | `(register, 0x404c, 4), (register, 0x4048, 4)` | Concatenate two values into a larger one |
| 150 | `0x764170` | **LOAD** | `(register, 0x4048, 4)` | `(const, 0x1b1, 4), (unique, 0x10000439, 8)` | Load value from memory address |
| 151 | `0x764170` | **LOAD** | `(register, 0x404c, 4)` | `(const, 0x1b1, 4), (unique, 0x10000459, 8)` | Load value from memory address |
| 152 | `0x764178` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000209, 8)` | Load value from memory address |
| 153 | `0x764178` | **PTRSUB** | `(unique, 0x10000209, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x764180` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Signed integer less-than (<) |
| 155 | `0x764180` | **CBRANCH** | `` | `(ram, 0x7641b8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 156 | `0x764184` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 157 | `0x764188` | **PTRSUB** | `(unique, 0x10000211, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x764188` | **PTRADD** | `(register, 0x4050, 8)` | `(unique, 0x10000341, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 159 | `0x76418c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 160 | `0x76418c` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 161 | `0x76418c` | **PTRSUB** | `(unique, 0x10000221, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x76418c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000221, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x76418c` | **MULTIEQUAL** | `(unique, 0x10000341, 8)` | `(unique, 0x10000211, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 164 | `0x764190` | **PTRSUB** | `(unique, 0x10000461, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x764190` | **PTRSUB** | `(unique, 0x10000469, 8)` | `(unique, 0x10000461, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x764190` | **PTRSUB** | `(unique, 0x10000471, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x764190` | **PTRSUB** | `(unique, 0x10000479, 8)` | `(unique, 0x10000471, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x764190` | **LOAD** | `(unique, 0x10000481, 4)` | `(const, 0x1b1, 4), (unique, 0x10000469, 8)` | Load value from memory address |
| 169 | `0x764190` | **LOAD** | `(unique, 0x10000485, 4)` | `(const, 0x1b1, 4), (unique, 0x10000479, 8)` | Load value from memory address |
| 170 | `0x764194` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 171 | `0x764198` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 172 | `0x764198` | **PTRADD** | `(unique, 0x10000239, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 173 | `0x764198` | **PTRSUB** | `(unique, 0x10000241, 8)` | `(unique, 0x10000239, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x764198` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x10000241, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x76419c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000499, 8), (unique, 0x10000481, 4)` | Store value to memory address |
| 176 | `0x76419c` | **PTRADD** | `(unique, 0x10000489, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 177 | `0x76419c` | **PTRSUB** | `(unique, 0x10000491, 8)` | `(unique, 0x10000489, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x76419c` | **PTRSUB** | `(unique, 0x10000499, 8)` | `(unique, 0x10000491, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x76419c` | **PTRADD** | `(unique, 0x100004a1, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 180 | `0x76419c` | **PTRSUB** | `(unique, 0x100004a9, 8)` | `(unique, 0x100004a1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x76419c` | **PTRSUB** | `(unique, 0x100004b1, 8)` | `(unique, 0x100004a9, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x76419c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004b1, 8), (unique, 0x10000485, 4)` | Store value to memory address |
| 183 | `0x7641a0` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000261, 8)` | Load value from memory address |
| 184 | `0x7641a0` | **INT_SEXT** | `(register, 0x4058, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 185 | `0x7641a0` | **PTRSUB** | `(unique, 0x10000261, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x7641a8` | **INT_SUB** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (const, 0x1, 8)` | Integer subtraction |
| 187 | `0x7641b0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (unique, 0x100004b9, 8)` | Signed integer less-than (<) |
| 188 | `0x7641b0` | **CBRANCH** | `` | `(ram, 0x76418c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 189 | `0x7641b0` | **CAST** | `(unique, 0x100004b9, 8)` | `(register, 0x4058, 8)` | Type cast without changing bit representation |
| 190 | `0x7641b8` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer subtraction |
| 191 | `0x7641b8` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 192 | `0x7641bc` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (register, 0x4058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 193 | `0x7641c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000271, 8), (register, 0x4058, 4)` | Store value to memory address |
| 194 | `0x7641c0` | **SUBPIECE** | `(register, 0x4058, 4)` | `(register, 0x4058, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 195 | `0x7641c0` | **PTRSUB** | `(unique, 0x10000271, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x7641c4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x38, 8)` | Direct function call |
| 197 | `0x7641c4` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(register, 0x4048, 8), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x7641c4` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x48f00, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x7641cc` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 200 | `0x7641cc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x7641e4` | **CALL** | `` | `(ram, 0x324dc0, 8), (register, 0x4000, 8), (register, 0x4008, 4), (un...` | Direct function call |
| 202 | `0x7641e4` | **INT_SEXT** | `(register, 0x4008, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 203 | `0x7641e4` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x7641e4` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x7641e4` | **CAST** | `(unique, 0x100004c1, 8)` | `(register, 0x8, 8)` | Type cast without changing bit representation |
| 206 | `0x7641e8` | **BRANCH** | `` | `(ram, 0x764074, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| INT_SLESS | Signed integer less-than (<) |
| CALL | Direct function call |
| CAST | Type cast without changing bit representation |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |
| INT_AND | Bitwise AND |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_OR | Bitwise OR |
| INT_ADD | Integer addition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| PIECE | Concatenate two values into a larger one |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_SUB | Integer subtraction |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 959 | 1018 | 59 |
| local_40 | (register, 0x4048, 8) | ? | — | 882 | 1078 | 196 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 882 | 883 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 883 | 883 | 0 |
| iTaskType | (register, 0x4008, 4) | ? | — | 44 | 136 | 92 |
| pPed | (register, 0x4010, 8) | ? | — | — | — | — |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 218 | 861 | 643 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 28 | 1074 | 1046 |
| lVar4 | (unique, 0x23700, 8) | ? | — | 309 | 662 | 353 |
| lVar4 | (register, 0x4048, 8) | ? | — | 309 | 662 | 353 |
| lVar4 | (register, 0x4048, 8) | ? | — | 293 | 662 | 369 |
| RVar2 | (unique, 0x10000485, 4) | ? | — | 1086 | 1093 | 7 |
| ppAddress | (register, 0x4008, 8) | ? | — | 211 | 1110 | 899 |
| this_00 | (register, 0x4000, 8) | ? | — | 71 | 1112 | 1041 |
| this_00 | (register, 0x4000, 8) | ? | — | 105 | 1111 | 1006 |
| this_00 | (register, 0x4000, 8) | ? | — | 186 | 1097 | 911 |
| this_00 | (register, 0x4000, 8) | ? | — | 348 | 702 | 354 |
| this_00 | (register, 0x4098, 8) | ? | — | 76 | 702 | 626 |
| this_00 | (register, 0x4098, 8) | ? | — | 41 | 702 | 661 |
| this_00 | (register, 0x4098, 8) | ? | — | 370 | 702 | 332 |
| this_01 | (register, 0x40a0, 8) | ? | — | 188 | 1109 | 921 |
| pCVar5 | (unique, 0x10000211, 8) | ? | — | 1005 | 1043 | 38 |
| pCVar5 | (unique, 0x10000341, 8) | ? | — | 1043 | 1062 | 19 |
| pCVar5 | (register, 0x4050, 8) | ? | — | 1007 | 1090 | 83 |
| uVar6 | (register, 0x4058, 8) | ? | — | 677 | 689 | 12 |
| uVar6 | (register, 0x4058, 8) | ? | — | 369 | 689 | 320 |
| uVar6 | (register, 0x4058, 8) | ? | — | 329 | 1094 | 765 |
| RVar7 | (unique, 0x10000481, 4) | ? | — | 318 | 1085 | 767 |
| RVar7 | (register, 0x5100, 4) | ? | — | 245 | 857 | 612 |
| RVar7 | (register, 0x5100, 4) | ? | — | 810 | 857 | 47 |
| RVar7 | (register, 0x5100, 4) | ? | — | 857 | 858 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexFollowPedFootsteps * | 1 |
| iTaskType | int | 1 |
| pPed | CPed * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar4 | (register, 0x4048, 8) | 0x76418c | INT_ADD@0x764194 |
| this_00 | (register, 0x4098, 8) | 0x764074 | COPY@0x764074 |
| pCVar5 | (unique, 0x10000341, 8) | 0x76418c | PTRADD@0x764188 |
| uVar6 | (register, 0x4058, 8) | 0x7641bc | SUBPIECE@0x7641c0 |
| RVar7 | (register, 0x5100, 4) | 0x7640b8 | STORE@0x76411c |

### SSA Def-Use Graph

Nodes: 31 | Edges: 103

## Decompiler AST

Nodes: 435 | Edges: 434

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x764018 | — |
| block_1 | BlockNode | B1 | 0x764038 | — |
| block_2 | BlockNode | B2 | 0x764070 | — |
| block_3 | BlockNode | B3 | 0x764040 | — |
| block_4 | BlockNode | B4 | 0x76408c | — |
| block_5 | BlockNode | B5 | 0x764168 | — |
| block_6 | BlockNode | B6 | 0x7641b8 | — |
| block_7 | BlockNode | B7 | 0x764184 | — |
| block_8 | BlockNode | B8 | 0x76418c | — |
| block_9 | BlockNode | B9 | 0x7641bc | — |
| block_10 | BlockNode | B10 | 0x764094 | — |
| block_11 | BlockNode | B11 | 0x76409c | — |
| block_12 | BlockNode | B12 | 0x7640b4 | — |
| block_13 | BlockNode | B13 | 0x7640b8 | — |
| block_14 | BlockNode | B14 | 0x764138 | — |
| block_15 | BlockNode | B15 | 0x76404c | — |
| block_16 | BlockNode | B16 | 0x764144 | — |
| block_17 | BlockNode | B17 | 0x764054 | — |
| block_18 | BlockNode | B18 | 0x76405c | — |
| block_19 | BlockNode | B19 | 0x764074 | — |
| stmt_0 | StmtNode | assignment | 0x764018 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_2 | StmtNode | load | 0x764030 | 1 |
| expr_3 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x764030 | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x764034 | 3 |
| expr_7 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x764034 | 4 |
| expr_9 | ExprNode | None (ram, 0x764070, 1), (unique, 0x31600, 1) | — | — |
| stmt_10 | StmtNode | load | 0x764038 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x764038 | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x76403c | 7 |
| expr_15 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | branch | 0x76403c | 8 |
| expr_17 | ExprNode | None (ram, 0x764070, 1), (unique, 0x31600, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x764044 | 9 |
| expr_19 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x764048 | 10 |
| expr_21 | ExprNode | (unique, 0x2800, 1) (register, 0x4008, 4), (const, 0x384, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x764048 | 11 |
| expr_23 | ExprNode | None (ram, 0x76408c, 1), (unique, 0x2800, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x76404c | 12 |
| expr_25 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0xcb, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x764050 | 13 |
| expr_27 | ExprNode | None (ram, 0x764144, 1), (register, 0x108, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x764054 | 14 |
| expr_29 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x1f4, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x764058 | 15 |
| expr_31 | ExprNode | None (ram, 0x764074, 1), (register, 0x108, 1) | — | — |
| stmt_32 | StmtNode | call | 0x764060 | 16 |
| expr_33 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x20, 8) | — | — |
| stmt_34 | StmtNode | call | 0x764068 | 17 |
| expr_35 | ExprNode | None (ram, 0x323ae0, 8), (unique, 0x10000551, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x764068 | 18 |
| expr_37 | ExprNode | (unique, 0x10000551, 8) (register, 0x4000, 8) | — | — |
| stmt_38 | StmtNode | branch | 0x76406c | 19 |
| expr_39 | ExprNode | None (ram, 0x764074, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x764070 | 20 |
| expr_41 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x764074 | 21 |
| expr_43 | ExprNode | (register, 0x4000, 8) (register, 0x4098, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x764074 | 22 |
| expr_45 | ExprNode | (register, 0x4098, 8) (register, 0x4098, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_46 | StmtNode | return | 0x764088 | 23 |
| expr_47 | ExprNode | None (const, 0x0, 8), (unique, 0x10000559, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x764088 | 24 |
| expr_49 | ExprNode | (unique, 0x10000559, 8) (register, 0x4000, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x76408c | 25 |
| expr_51 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x384, 4) | — | — |
| stmt_52 | StmtNode | branch | 0x764090 | 26 |
| expr_53 | ExprNode | None (ram, 0x764168, 1), (register, 0x108, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x764094 | 27 |
| expr_55 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x38b, 4) | — | — |
| stmt_56 | StmtNode | branch | 0x764098 | 28 |
| expr_57 | ExprNode | None (ram, 0x764074, 1), (register, 0x108, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x76409c | 29 |
| expr_59 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x584, 8) | — | — |
| stmt_60 | StmtNode | load | 0x7640a0 | 30 |
| expr_61 | ExprNode | (unique, 0x100003e1, 16) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x7640b0 | 31 |
| expr_63 | ExprNode | (unique, 0x7e500, 8) (unique, 0x100004c9, 16), (const, 0x100, 16) | — | — |
| stmt_64 | StmtNode | assignment | 0x7640b0 | 32 |
| expr_65 | ExprNode | (register, 0x108, 1) (unique, 0x7e500, 8), (const, 0x0, 16) | — | — |
| stmt_66 | StmtNode | assignment | 0x7640b0 | 33 |
| expr_67 | ExprNode | (unique, 0x100004c9, 16) (unique, 0x100003e1, 16) | — | — |
| stmt_68 | StmtNode | branch | 0x7640b4 | 34 |
| expr_69 | ExprNode | None (ram, 0x7640b8, 1), (register, 0x108, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x7640b4 | 35 |
| expr_71 | ExprNode | (register, 0x5100, 4) (const, 0x40800000, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x7640b4 | 36 |
| expr_73 | ExprNode | (register, 0x5100, 4) (const, 0x3f800000, 4) | — | — |
| stmt_74 | StmtNode | call | 0x7640b8 | 37 |
| expr_75 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x60, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x7640b8 | 38 |
| expr_77 | ExprNode | (register, 0x5100, 4) (register, 0x5100, 4), (register, 0x5100, 4) | — | — |
| stmt_78 | StmtNode | load | 0x7640bc | 39 |
| expr_79 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x7640bc | 40 |
| expr_81 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_82 | StmtNode | call | 0x7640c4 | 41 |
| expr_83 | ExprNode | None (ram, 0x329ba0, 8), (unique, 0x100004d9, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x7640c4 | 42 |
| expr_85 | ExprNode | (unique, 0x100004d9, 8) (register, 0x4000, 8) | — | — |
| stmt_86 | StmtNode | store | 0x7640e0 | 43 |
| expr_87 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000349, 8), (unique, 0x100004e9, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x7640e0 | 44 |
| expr_89 | ExprNode | (unique, 0x10000089, 8) (const, 0x0, 8), (const, 0x92bdc8, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x7640e0 | 45 |
| expr_91 | ExprNode | (unique, 0x100000c1, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x7640e0 | 46 |
| expr_93 | ExprNode | (unique, 0x100004e1, 8) (unique, 0x100000c1, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x7640e0 | 47 |
| expr_95 | ExprNode | (unique, 0x10000349, 8) (unique, 0x10000281, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x7640e0 | 48 |
| expr_97 | ExprNode | (unique, 0x10000281, 8) (unique, 0x100004e1, 8), (const, 0x0, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x7640e0 | 49 |
| expr_99 | ExprNode | (unique, 0x100004e9, 8) (unique, 0x10000089, 8) | — | — |
| stmt_100 | StmtNode | store | 0x7640e8 | 50 |
| expr_101 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x100004f9, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x7640e8 | 51 |
| expr_103 | ExprNode | (unique, 0x100000c9, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x7640e8 | 52 |
| expr_105 | ExprNode | (unique, 0x10000289, 8) (unique, 0x100000c9, 8), (const, 0x14, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x7640e8 | 53 |
| expr_107 | ExprNode | (unique, 0x10000351, 8) (unique, 0x10000289, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x7640e8 | 54 |
| expr_109 | ExprNode | (unique, 0x100004f1, 8) (unique, 0x10000351, 8), (const, 0x4, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x7640e8 | 55 |
| expr_111 | ExprNode | (register, 0x4008, 8) (unique, 0x100004f1, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x7640e8 | 56 |
| expr_113 | ExprNode | (unique, 0x100004f9, 8) (register, 0x40a0, 8) | — | — |
| stmt_114 | StmtNode | store | 0x7640ec | 57 |
| expr_115 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000401, 8), (const, 0x40000000, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x7640ec | 58 |
| expr_117 | ExprNode | (unique, 0x100003f1, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x7640ec | 59 |
| expr_119 | ExprNode | (unique, 0x100003f9, 8) (unique, 0x100003f1, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x7640ec | 60 |
| expr_121 | ExprNode | (unique, 0x10000401, 8) (unique, 0x100003f9, 8), (const, 0x4, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x7640ec | 61 |
| expr_123 | ExprNode | (unique, 0x10000409, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x7640ec | 62 |
| expr_125 | ExprNode | (unique, 0x10000411, 8) (unique, 0x10000409, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x7640ec | 63 |
| expr_127 | ExprNode | (unique, 0x10000419, 8) (unique, 0x10000411, 8), (const, 0x8, 8) | — | — |
| stmt_128 | StmtNode | store | 0x7640ec | 64 |
| expr_129 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000419, 8), (const, 0x0, 4) | — | — |
| stmt_130 | StmtNode | store | 0x7640f0 | 65 |
| expr_131 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000501, 8), (const, 0x40000000, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x7640f0 | 66 |
| expr_133 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x7640f0 | 67 |
| expr_135 | ExprNode | (unique, 0x10000501, 8) (unique, 0xc000, 8) | — | — |
| stmt_136 | StmtNode | load | 0x7640f4 | 68 |
| expr_137 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x7640f4 | 69 |
| expr_139 | ExprNode | (unique, 0x100000f1, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x7640f4 | 70 |
| expr_141 | ExprNode | (unique, 0x100000f9, 8) (unique, 0x100000f1, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x7640f4 | 71 |
| expr_143 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000f9, 8), (const, 0x24, 8) | — | — |
| stmt_144 | StmtNode | store | 0x7640f8 | 72 |
| expr_145 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000509, 8), (const, 0x3e80000c350, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x7640f8 | 73 |
| expr_147 | ExprNode | (unique, 0x10000109, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x7640f8 | 74 |
| expr_149 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000109, 8), (const, 0x20, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x7640f8 | 75 |
| expr_151 | ExprNode | (unique, 0x10000509, 8) (unique, 0xc200, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x764104 | 76 |
| expr_153 | ExprNode | (unique, 0x24300, 1) (unique, 0x4a100, 1), (const, 0xf0, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x764108 | 77 |
| expr_155 | ExprNode | (unique, 0x59b00, 1) (unique, 0x24300, 1), (const, 0x3, 1) | — | — |
| stmt_156 | StmtNode | store | 0x76410c | 78 |
| expr_157 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x76410c | 79 |
| expr_159 | ExprNode | (unique, 0x10000121, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x76410c | 80 |
| expr_161 | ExprNode | (unique, 0x10000129, 8) (unique, 0x10000121, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x76410c | 81 |
| expr_163 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000129, 8), (const, 0x24, 8) | — | — |
| stmt_164 | StmtNode | store | 0x764118 | 82 |
| expr_165 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000511, 8), (unique, 0x10000091, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x764118 | 83 |
| expr_167 | ExprNode | (unique, 0x10000091, 8) (const, 0x0, 8), (const, 0x92be40, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x764118 | 84 |
| expr_169 | ExprNode | (unique, 0x10000139, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x764118 | 85 |
| expr_171 | ExprNode | (unique, 0x10000141, 8) (unique, 0x10000139, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x764118 | 86 |
| expr_173 | ExprNode | (unique, 0x100002c1, 8) (unique, 0x10000141, 8), (const, 0x14, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x764118 | 87 |
| expr_175 | ExprNode | (unique, 0x10000369, 8) (unique, 0x100002c1, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x764118 | 88 |
| expr_177 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000369, 8), (const, 0x4, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x764118 | 89 |
| expr_179 | ExprNode | (unique, 0x10000511, 8) (unique, 0xc200, 8) | — | — |
| stmt_180 | StmtNode | store | 0x76411c | 90 |
| expr_181 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002d1, 8), (register, 0x5100, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x76411c | 91 |
| expr_183 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x76411c | 92 |
| expr_185 | ExprNode | (unique, 0x10000161, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x76411c | 93 |
| expr_187 | ExprNode | (unique, 0x100002d1, 8) (unique, 0x10000161, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | store | 0x764120 | 94 |
| expr_189 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000519, 8), (const, 0x0, 2) | — | — |
| stmt_190 | StmtNode | assignment | 0x764120 | 95 |
| expr_191 | ExprNode | (unique, 0x10000169, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x764120 | 96 |
| expr_193 | ExprNode | (unique, 0x10000171, 8) (unique, 0x10000169, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x764120 | 97 |
| expr_195 | ExprNode | (unique, 0x100002d9, 8) (unique, 0x10000171, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x764120 | 98 |
| expr_197 | ExprNode | (unique, 0x10000379, 8) (unique, 0x100002d9, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x764120 | 99 |
| expr_199 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000379, 8), (const, 0x8, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x764120 | 100 |
| expr_201 | ExprNode | (unique, 0x10000519, 8) (unique, 0xbe00, 8) | — | — |
| stmt_202 | StmtNode | store | 0x764124 | 101 |
| expr_203 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003c1, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x764124 | 102 |
| expr_205 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x764124 | 103 |
| expr_207 | ExprNode | (unique, 0x10000191, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x764124 | 104 |
| expr_209 | ExprNode | (unique, 0x100002e9, 8) (unique, 0x10000191, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x764124 | 105 |
| expr_211 | ExprNode | (unique, 0x10000389, 8) (unique, 0x100002e9, 8), (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x764124 | 106 |
| expr_213 | ExprNode | (unique, 0x100003c1, 8) (unique, 0x10000389, 8), (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | store | 0x764128 | 107 |
| expr_215 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000521, 8), (const, 0x0, 2) | — | — |
| stmt_216 | StmtNode | assignment | 0x764128 | 108 |
| expr_217 | ExprNode | (unique, 0x10000199, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x764128 | 109 |
| expr_219 | ExprNode | (unique, 0x100001a1, 8) (unique, 0x10000199, 8), (const, 0x0, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x764128 | 110 |
| expr_221 | ExprNode | (unique, 0x100001b1, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x764128 | 111 |
| expr_223 | ExprNode | (unique, 0x100002f1, 8) (unique, 0x100001b1, 8), (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x764128 | 112 |
| expr_225 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100001a1, 8), (const, 0x14, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x764128 | 113 |
| expr_227 | ExprNode | (unique, 0x10000521, 8) (unique, 0x100002f1, 8) | — | — |
| stmt_228 | StmtNode | store | 0x76412c | 114 |
| expr_229 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x76412c | 115 |
| expr_231 | ExprNode | (unique, 0x100001b9, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x76412c | 116 |
| expr_233 | ExprNode | (unique, 0x100001c1, 8) (unique, 0x100001b9, 8), (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x76412c | 117 |
| expr_235 | ExprNode | (unique, 0x10000301, 8) (unique, 0x100001c1, 8), (const, 0x0, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x76412c | 118 |
| expr_237 | ExprNode | (unique, 0x10000391, 8) (unique, 0x10000301, 8), (const, 0x0, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x76412c | 119 |
| expr_239 | ExprNode | (unique, 0x100003c9, 8) (unique, 0x10000391, 8), (const, 0x8, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x76412c | 120 |
| expr_241 | ExprNode | (unique, 0x10000531, 8) (unique, 0x10000529, 8), (const, 0x4, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x76412c | 121 |
| expr_243 | ExprNode | (unique, 0x10000529, 8) (unique, 0x100003c9, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x76412c | 122 |
| expr_245 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000531, 8) | — | — |
| stmt_246 | StmtNode | store | 0x764130 | 123 |
| expr_247 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x6, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x764130 | 124 |
| expr_249 | ExprNode | (unique, 0x100001d1, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x764130 | 125 |
| expr_251 | ExprNode | (unique, 0x100001d9, 8) (unique, 0x100001d1, 8), (const, 0x0, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x764130 | 126 |
| expr_253 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001d9, 8), (const, 0x20, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x764134 | 127 |
| expr_255 | ExprNode | (unique, 0x31600, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_256 | StmtNode | branch | 0x764134 | 128 |
| expr_257 | ExprNode | None (ram, 0x764074, 1), (unique, 0x31600, 1) | — | — |
| stmt_258 | StmtNode | call | 0x76413c | 129 |
| expr_259 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x10000539, 8), (unique, 0x10000541, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x76413c | 130 |
| expr_261 | ExprNode | (unique, 0x10000539, 8) (register, 0x40a0, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x76413c | 131 |
| expr_263 | ExprNode | (unique, 0x10000541, 8) (register, 0x4008, 8) | — | — |
| stmt_264 | StmtNode | branch | 0x764140 | 132 |
| expr_265 | ExprNode | None (ram, 0x764074, 1) | — | — |
| stmt_266 | StmtNode | call | 0x764148 | 133 |
| expr_267 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x28, 8) | — | — |
| stmt_268 | StmtNode | call | 0x764160 | 134 |
| expr_269 | ExprNode | None (ram, 0x322130, 8), (unique, 0x10000549, 8), (const, 0x2710, 4), (const,... | — | — |
| stmt_270 | StmtNode | assignment | 0x764160 | 135 |
| expr_271 | ExprNode | (unique, 0x10000549, 8) (register, 0x4000, 8) | — | — |
| stmt_272 | StmtNode | branch | 0x764164 | 136 |
| expr_273 | ExprNode | None (ram, 0x764074, 1) | — | — |
| stmt_274 | StmtNode | load | 0x764168 | 137 |
| expr_275 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x764168 | 138 |
| expr_277 | ExprNode | (unique, 0x100001e9, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x764168 | 139 |
| expr_279 | ExprNode | (unique, 0x10000319, 8) (unique, 0x100001e9, 8), (const, 0x0, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x764168 | 140 |
| expr_281 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000319, 8), (const, 0x8, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x764170 | 141 |
| expr_283 | ExprNode | (unique, 0x10000421, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x764170 | 142 |
| expr_285 | ExprNode | (unique, 0x10000429, 8) (unique, 0x10000421, 8), (const, 0x0, 8), (const, 0xc... | — | — |
| stmt_286 | StmtNode | assignment | 0x764170 | 143 |
| expr_287 | ExprNode | (unique, 0x10000431, 8) (unique, 0x10000429, 8), (const, 0x0, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x764170 | 144 |
| expr_289 | ExprNode | (unique, 0x10000439, 8) (unique, 0x10000431, 8), (const, 0x0, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x764170 | 145 |
| expr_291 | ExprNode | (unique, 0x10000441, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x764170 | 146 |
| expr_293 | ExprNode | (unique, 0x10000449, 8) (unique, 0x10000441, 8), (const, 0x0, 8), (const, 0xc... | — | — |
| stmt_294 | StmtNode | assignment | 0x764170 | 147 |
| expr_295 | ExprNode | (unique, 0x10000451, 8) (unique, 0x10000449, 8), (const, 0x0, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x764170 | 148 |
| expr_297 | ExprNode | (unique, 0x10000459, 8) (unique, 0x10000451, 8), (const, 0x4, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x764170 | 149 |
| expr_299 | ExprNode | (register, 0x4048, 8) (register, 0x404c, 4), (register, 0x4048, 4) | — | — |
| stmt_300 | StmtNode | load | 0x764170 | 150 |
| expr_301 | ExprNode | (register, 0x4048, 4) (const, 0x1b1, 4), (unique, 0x10000439, 8) | — | — |
| stmt_302 | StmtNode | load | 0x764170 | 151 |
| expr_303 | ExprNode | (register, 0x404c, 4) (const, 0x1b1, 4), (unique, 0x10000459, 8) | — | — |
| stmt_304 | StmtNode | load | 0x764178 | 152 |
| expr_305 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000209, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x764178 | 153 |
| expr_307 | ExprNode | (unique, 0x10000209, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x764180 | 154 |
| expr_309 | ExprNode | (unique, 0x2400, 1) (unique, 0x48f00, 4), (const, 0x2, 4) | — | — |
| stmt_310 | StmtNode | branch | 0x764180 | 155 |
| expr_311 | ExprNode | None (ram, 0x7641b8, 1), (unique, 0x2400, 1) | — | — |
| stmt_312 | StmtNode | assignment | 0x764184 | 156 |
| expr_313 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x764188 | 157 |
| expr_315 | ExprNode | (unique, 0x10000211, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x764188 | 158 |
| expr_317 | ExprNode | (register, 0x4050, 8) (unique, 0x10000341, 8), (const, 0x1, 8), (const, 0xc, 8) | — | — |
| stmt_318 | StmtNode | load | 0x76418c | 159 |
| expr_319 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x76418c | 160 |
| expr_321 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x76418c | 161 |
| expr_323 | ExprNode | (unique, 0x10000221, 8) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x76418c | 162 |
| expr_325 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000221, 8), (const, 0x8, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x76418c | 163 |
| expr_327 | ExprNode | (unique, 0x10000341, 8) (unique, 0x10000211, 8), (register, 0x4050, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x764190 | 164 |
| expr_329 | ExprNode | (unique, 0x10000461, 8) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x764190 | 165 |
| expr_331 | ExprNode | (unique, 0x10000469, 8) (unique, 0x10000461, 8), (const, 0x0, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x764190 | 166 |
| expr_333 | ExprNode | (unique, 0x10000471, 8) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x764190 | 167 |
| expr_335 | ExprNode | (unique, 0x10000479, 8) (unique, 0x10000471, 8), (const, 0x4, 8) | — | — |
| stmt_336 | StmtNode | load | 0x764190 | 168 |
| expr_337 | ExprNode | (unique, 0x10000481, 4) (const, 0x1b1, 4), (unique, 0x10000469, 8) | — | — |
| stmt_338 | StmtNode | load | 0x764190 | 169 |
| expr_339 | ExprNode | (unique, 0x10000485, 4) (const, 0x1b1, 4), (unique, 0x10000479, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x764194 | 170 |
| expr_341 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_342 | StmtNode | store | 0x764198 | 171 |
| expr_343 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x48f00, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x764198 | 172 |
| expr_345 | ExprNode | (unique, 0x10000239, 8) (register, 0x4050, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_346 | StmtNode | assignment | 0x764198 | 173 |
| expr_347 | ExprNode | (unique, 0x10000241, 8) (unique, 0x10000239, 8), (const, 0x0, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x764198 | 174 |
| expr_349 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000241, 8), (const, 0x8, 8) | — | — |
| stmt_350 | StmtNode | store | 0x76419c | 175 |
| expr_351 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000499, 8), (unique, 0x10000481, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x76419c | 176 |
| expr_353 | ExprNode | (unique, 0x10000489, 8) (register, 0x4050, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_354 | StmtNode | assignment | 0x76419c | 177 |
| expr_355 | ExprNode | (unique, 0x10000491, 8) (unique, 0x10000489, 8), (const, 0x0, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x76419c | 178 |
| expr_357 | ExprNode | (unique, 0x10000499, 8) (unique, 0x10000491, 8), (const, 0x0, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x76419c | 179 |
| expr_359 | ExprNode | (unique, 0x100004a1, 8) (register, 0x4050, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_360 | StmtNode | assignment | 0x76419c | 180 |
| expr_361 | ExprNode | (unique, 0x100004a9, 8) (unique, 0x100004a1, 8), (const, 0x0, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x76419c | 181 |
| expr_363 | ExprNode | (unique, 0x100004b1, 8) (unique, 0x100004a9, 8), (const, 0x4, 8) | — | — |
| stmt_364 | StmtNode | store | 0x76419c | 182 |
| expr_365 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004b1, 8), (unique, 0x10000485, 4) | — | — |
| stmt_366 | StmtNode | load | 0x7641a0 | 183 |
| expr_367 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0x10000261, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x7641a0 | 184 |
| expr_369 | ExprNode | (register, 0x4058, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x7641a0 | 185 |
| expr_371 | ExprNode | (unique, 0x10000261, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x7641a8 | 186 |
| expr_373 | ExprNode | (register, 0x4058, 8) (register, 0x4058, 8), (const, 0x1, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x7641b0 | 187 |
| expr_375 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (unique, 0x100004b9, 8) | — | — |
| stmt_376 | StmtNode | branch | 0x7641b0 | 188 |
| expr_377 | ExprNode | None (ram, 0x76418c, 1), (unique, 0x2400, 1) | — | — |
| stmt_378 | StmtNode | assignment | 0x7641b0 | 189 |
| expr_379 | ExprNode | (unique, 0x100004b9, 8) (register, 0x4058, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x7641b8 | 190 |
| expr_381 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x7641b8 | 191 |
| expr_383 | ExprNode | (register, 0x4058, 8) (unique, 0x78c00, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x7641bc | 192 |
| expr_385 | ExprNode | (register, 0x4058, 8) (register, 0x4058, 8), (register, 0x4058, 8) | — | — |
| stmt_386 | StmtNode | store | 0x7641c0 | 193 |
| expr_387 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000271, 8), (register, 0x4058, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x7641c0 | 194 |
| expr_389 | ExprNode | (register, 0x4058, 4) (register, 0x4058, 8), (const, 0x0, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x7641c0 | 195 |
| expr_391 | ExprNode | (unique, 0x10000271, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_392 | StmtNode | call | 0x7641c4 | 196 |
| expr_393 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x38, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x7641c4 | 197 |
| expr_395 | ExprNode | (stack, 0xffffffffffffffc0, 8) (register, 0x4048, 8), (const, 0x15c, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x7641c4 | 198 |
| expr_397 | ExprNode | (stack, 0xffffffffffffffc8, 4) (unique, 0x48f00, 4), (const, 0x15c, 4) | — | — |
| stmt_398 | StmtNode | load | 0x7641cc | 199 |
| expr_399 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x7641cc | 200 |
| expr_401 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_402 | StmtNode | call | 0x7641e4 | 201 |
| expr_403 | ExprNode | None (ram, 0x324dc0, 8), (register, 0x4000, 8), (register, 0x4008, 4), (uniqu... | — | — |
| stmt_404 | StmtNode | assignment | 0x7641e4 | 202 |
| expr_405 | ExprNode | (register, 0x4008, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_406 | StmtNode | assignment | 0x7641e4 | 203 |
| expr_407 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x16e, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x7641e4 | 204 |
| expr_409 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x16e, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x7641e4 | 205 |
| expr_411 | ExprNode | (unique, 0x100004c1, 8) (register, 0x8, 8) | — | — |
| stmt_412 | StmtNode | branch | 0x7641e8 | 206 |
| expr_413 | ExprNode | None (ram, 0x764074, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x764018 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 1 | 0x764030 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 2 | 0x764030 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 3 | 0x764034 | (unique, 0x31600, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 4 | 0x764034 | if ((unique, 0x31600, 1)) goto (ram, 0x764070, 1) |  | (ram, 0x764070, 1), (unique, 0x31600, 1) | inferred |
| 5 | 0x764038 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x764038 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 7 | 0x76403c | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 8 | 0x76403c | if ((unique, 0x31600, 1)) goto (ram, 0x764070, 1) |  | (ram, 0x764070, 1), (unique, 0x31600, 1) | inferred |
| 9 | 0x764044 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 10 | 0x764048 | (unique, 0x2800, 1) = int_sless((register, 0x4008, 4), (const, 0x384, 4)) | (unique, 0x2800, 1) | (register, 0x4008, 4), (const, 0x384, 4) | inferred |
| 11 | 0x764048 | if ((unique, 0x2800, 1)) goto (ram, 0x76408c, 1) |  | (ram, 0x76408c, 1), (unique, 0x2800, 1) | inferred |
| 12 | 0x76404c | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0xcb, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0xcb, 4) | inferred |
| 13 | 0x764050 | if ((register, 0x108, 1)) goto (ram, 0x764144, 1) |  | (ram, 0x764144, 1), (register, 0x108, 1) | inferred |
| 14 | 0x764054 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x1f4, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x1f4, 4) | inferred |
| 15 | 0x764058 | if ((register, 0x108, 1)) goto (ram, 0x764074, 1) |  | (ram, 0x764074, 1), (register, 0x108, 1) | inferred |
| 16 | 0x764060 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x20, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x20, 8) | inferred |
| 17 | 0x764068 | (ram, 0x323ae0, 8)((unique, 0x10000551, 8)) |  | (ram, 0x323ae0, 8), (unique, 0x10000551, 8) | inferred |
| 18 | 0x764068 | (unique, 0x10000551, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000551, 8) | (register, 0x4000, 8) | inferred |
| 19 | 0x76406c | branch((ram, 0x764074, 1)) |  | (ram, 0x764074, 1) | inferred |
| 20 | 0x764070 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 21 | 0x764074 | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 22 | 0x764074 | (register, 0x4098, 8) = phi((register, 0x4098, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4098, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4098, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (register, 0x4000, 8), (register, 0x4000, 8)... | inferred |
| 23 | 0x764088 | return (unique, 0x10000559, 8) |  | (const, 0x0, 8), (unique, 0x10000559, 8) | inferred |
| 24 | 0x764088 | (unique, 0x10000559, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000559, 8) | (register, 0x4000, 8) | inferred |
| 25 | 0x76408c | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x384, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x384, 4) | inferred |
| 26 | 0x764090 | if ((register, 0x108, 1)) goto (ram, 0x764168, 1) |  | (ram, 0x764168, 1), (register, 0x108, 1) | inferred |
| 27 | 0x764094 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x38b, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x38b, 4) | inferred |
| 28 | 0x764098 | if ((register, 0x108, 1)) goto (ram, 0x764074, 1) |  | (ram, 0x764074, 1), (register, 0x108, 1) | inferred |
| 29 | 0x76409c | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x584, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x584, 8) | inferred |
| 30 | 0x7640a0 | (unique, 0x100003e1, 16) = *((const, 0x1b1, 4)) | (unique, 0x100003e1, 16) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 31 | 0x7640b0 | (unique, 0x7e500, 8) = int_and((unique, 0x100004c9, 16), (const, 0x100, 16)) | (unique, 0x7e500, 8) | (unique, 0x100004c9, 16), (const, 0x100, 16) | inferred |
| 32 | 0x7640b0 | (register, 0x108, 1) = int_equal((unique, 0x7e500, 8), (const, 0x0, 16)) | (register, 0x108, 1) | (unique, 0x7e500, 8), (const, 0x0, 16) | inferred |
| 33 | 0x7640b0 | (unique, 0x100004c9, 16) = cast((unique, 0x100003e1, 16)) | (unique, 0x100004c9, 16) | (unique, 0x100003e1, 16) | inferred |
| 34 | 0x7640b4 | if ((register, 0x108, 1)) goto (ram, 0x7640b8, 1) |  | (ram, 0x7640b8, 1), (register, 0x108, 1) | inferred |
| 35 | 0x7640b4 | (register, 0x5100, 4) = copy((const, 0x40800000, 4)) | (register, 0x5100, 4) | (const, 0x40800000, 4) | inferred |
| 36 | 0x7640b4 | (register, 0x5100, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5100, 4) | (const, 0x3f800000, 4) | inferred |
| 37 | 0x7640b8 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x60, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x60, 8) | inferred |
| 38 | 0x7640b8 | (register, 0x5100, 4) = phi((register, 0x5100, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5100, 4) | inferred |
| 39 | 0x7640bc | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 40 | 0x7640bc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 41 | 0x7640c4 | (ram, 0x329ba0, 8)((unique, 0x100004d9, 8)) |  | (ram, 0x329ba0, 8), (unique, 0x100004d9, 8) | inferred |
| 42 | 0x7640c4 | (unique, 0x100004d9, 8) = cast((register, 0x4000, 8)) | (unique, 0x100004d9, 8) | (register, 0x4000, 8) | inferred |
| 43 | 0x7640e0 | *((unique, 0x10000349, 8)) = (unique, 0x100004e9, 8) |  | (const, 0x1b1, 4), (unique, 0x10000349, 8), (unique, 0x100004e9, 8) | exact |
| 44 | 0x7640e0 | (unique, 0x10000089, 8) = ptrsub((const, 0x0, 8), (const, 0x92bdc8, 8)) | (unique, 0x10000089, 8) | (const, 0x0, 8), (const, 0x92bdc8, 8) | inferred |
| 45 | 0x7640e0 | (unique, 0x100000c1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000c1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 46 | 0x7640e0 | (unique, 0x100004e1, 8) = ptrsub((unique, 0x100000c1, 8), (const, 0x0, 8)) | (unique, 0x100004e1, 8) | (unique, 0x100000c1, 8), (const, 0x0, 8) | inferred |
| 47 | 0x7640e0 | (unique, 0x10000349, 8) = ptrsub((unique, 0x10000281, 8), (const, 0x0, 8)) | (unique, 0x10000349, 8) | (unique, 0x10000281, 8), (const, 0x0, 8) | inferred |
| 48 | 0x7640e0 | (unique, 0x10000281, 8) = ptrsub((unique, 0x100004e1, 8), (const, 0x0, 4)) | (unique, 0x10000281, 8) | (unique, 0x100004e1, 8), (const, 0x0, 4) | inferred |
| 49 | 0x7640e0 | (unique, 0x100004e9, 8) = cast((unique, 0x10000089, 8)) | (unique, 0x100004e9, 8) | (unique, 0x10000089, 8) | inferred |
| 50 | 0x7640e8 | *((register, 0x4008, 8)) = (unique, 0x100004f9, 8) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x100004f9, 8) | exact |
| 51 | 0x7640e8 | (unique, 0x100000c9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000c9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 52 | 0x7640e8 | (unique, 0x10000289, 8) = ptrsub((unique, 0x100000c9, 8), (const, 0x14, 8)) | (unique, 0x10000289, 8) | (unique, 0x100000c9, 8), (const, 0x14, 8) | inferred |
| 53 | 0x7640e8 | (unique, 0x10000351, 8) = ptrsub((unique, 0x10000289, 8), (const, 0x0, 8)) | (unique, 0x10000351, 8) | (unique, 0x10000289, 8), (const, 0x0, 8) | inferred |
| 54 | 0x7640e8 | (unique, 0x100004f1, 8) = ptrsub((unique, 0x10000351, 8), (const, 0x4, 8)) | (unique, 0x100004f1, 8) | (unique, 0x10000351, 8), (const, 0x4, 8) | inferred |
| 55 | 0x7640e8 | (register, 0x4008, 8) = cast((unique, 0x100004f1, 8)) | (register, 0x4008, 8) | (unique, 0x100004f1, 8) | inferred |
| 56 | 0x7640e8 | (unique, 0x100004f9, 8) = cast((register, 0x40a0, 8)) | (unique, 0x100004f9, 8) | (register, 0x40a0, 8) | inferred |
| 57 | 0x7640ec | *((unique, 0x10000401, 8)) = (const, 0x40000000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000401, 8), (const, 0x40000000, 4) | exact |
| 58 | 0x7640ec | (unique, 0x100003f1, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x100003f1, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 59 | 0x7640ec | (unique, 0x100003f9, 8) = ptrsub((unique, 0x100003f1, 8), (const, 0x0, 8)) | (unique, 0x100003f9, 8) | (unique, 0x100003f1, 8), (const, 0x0, 8) | inferred |
| 60 | 0x7640ec | (unique, 0x10000401, 8) = ptrsub((unique, 0x100003f9, 8), (const, 0x4, 8)) | (unique, 0x10000401, 8) | (unique, 0x100003f9, 8), (const, 0x4, 8) | inferred |
| 61 | 0x7640ec | (unique, 0x10000409, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x10000409, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 62 | 0x7640ec | (unique, 0x10000411, 8) = ptrsub((unique, 0x10000409, 8), (const, 0x0, 8)) | (unique, 0x10000411, 8) | (unique, 0x10000409, 8), (const, 0x0, 8) | inferred |
| 63 | 0x7640ec | (unique, 0x10000419, 8) = ptrsub((unique, 0x10000411, 8), (const, 0x8, 8)) | (unique, 0x10000419, 8) | (unique, 0x10000411, 8), (const, 0x8, 8) | inferred |
| 64 | 0x7640ec | *((unique, 0x10000419, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000419, 8), (const, 0x0, 4) | exact |
| 65 | 0x7640f0 | *((unique, 0x10000501, 8)) = (const, 0x40000000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000501, 8), (const, 0x40000000, 4) | exact |
| 66 | 0x7640f0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 67 | 0x7640f0 | (unique, 0x10000501, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000501, 8) | (unique, 0xc000, 8) | inferred |
| 68 | 0x7640f4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 69 | 0x7640f4 | (unique, 0x100000f1, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8)) | (unique, 0x100000f1, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8) | inferred |
| 70 | 0x7640f4 | (unique, 0x100000f9, 8) = ptrsub((unique, 0x100000f1, 8), (const, 0x0, 8)) | (unique, 0x100000f9, 8) | (unique, 0x100000f1, 8), (const, 0x0, 8) | inferred |
| 71 | 0x7640f4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000f9, 8), (const, 0x24, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000f9, 8), (const, 0x24, 8) | inferred |
| 72 | 0x7640f8 | *((unique, 0x10000509, 8)) = (const, 0x3e80000c350, 8) |  | (const, 0x1b1, 4), (unique, 0x10000509, 8), (const, 0x3e80000c350, 8) | exact |
| 73 | 0x7640f8 | (unique, 0x10000109, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000109, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 74 | 0x7640f8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000109, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x10000109, 8), (const, 0x20, 8) | inferred |
| 75 | 0x7640f8 | (unique, 0x10000509, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000509, 8) | (unique, 0xc200, 8) | inferred |
| 76 | 0x764104 | (unique, 0x24300, 1) = int_and((unique, 0x4a100, 1), (const, 0xf0, 1)) | (unique, 0x24300, 1) | (unique, 0x4a100, 1), (const, 0xf0, 1) | inferred |
| 77 | 0x764108 | (unique, 0x59b00, 1) = int_or((unique, 0x24300, 1), (const, 0x3, 1)) | (unique, 0x59b00, 1) | (unique, 0x24300, 1), (const, 0x3, 1) | inferred |
| 78 | 0x76410c | *((unique, 0xbc00, 8)) = (unique, 0x59b00, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1) | exact |
| 79 | 0x76410c | (unique, 0x10000121, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8)) | (unique, 0x10000121, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8) | inferred |
| 80 | 0x76410c | (unique, 0x10000129, 8) = ptrsub((unique, 0x10000121, 8), (const, 0x0, 8)) | (unique, 0x10000129, 8) | (unique, 0x10000121, 8), (const, 0x0, 8) | inferred |
| 81 | 0x76410c | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000129, 8), (const, 0x24, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000129, 8), (const, 0x24, 8) | inferred |
| 82 | 0x764118 | *((unique, 0x10000511, 8)) = (unique, 0x10000091, 8) |  | (const, 0x1b1, 4), (unique, 0x10000511, 8), (unique, 0x10000091, 8) | exact |
| 83 | 0x764118 | (unique, 0x10000091, 8) = ptrsub((const, 0x0, 8), (const, 0x92be40, 8)) | (unique, 0x10000091, 8) | (const, 0x0, 8), (const, 0x92be40, 8) | inferred |
| 84 | 0x764118 | (unique, 0x10000139, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8)) | (unique, 0x10000139, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8) | inferred |
| 85 | 0x764118 | (unique, 0x10000141, 8) = ptrsub((unique, 0x10000139, 8), (const, 0x0, 8)) | (unique, 0x10000141, 8) | (unique, 0x10000139, 8), (const, 0x0, 8) | inferred |
| 86 | 0x764118 | (unique, 0x100002c1, 8) = ptrsub((unique, 0x10000141, 8), (const, 0x14, 8)) | (unique, 0x100002c1, 8) | (unique, 0x10000141, 8), (const, 0x14, 8) | inferred |
| 87 | 0x764118 | (unique, 0x10000369, 8) = ptrsub((unique, 0x100002c1, 8), (const, 0x0, 8)) | (unique, 0x10000369, 8) | (unique, 0x100002c1, 8), (const, 0x0, 8) | inferred |
| 88 | 0x764118 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000369, 8), (const, 0x4, 8)) | (unique, 0xc200, 8) | (unique, 0x10000369, 8), (const, 0x4, 8) | inferred |
| 89 | 0x764118 | (unique, 0x10000511, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000511, 8) | (unique, 0xc200, 8) | inferred |
| 90 | 0x76411c | *((unique, 0x100002d1, 8)) = (register, 0x5100, 4) |  | (const, 0x1b1, 4), (unique, 0x100002d1, 8), (register, 0x5100, 4) | exact |
| 91 | 0x76411c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 92 | 0x76411c | (unique, 0x10000161, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000161, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 93 | 0x76411c | (unique, 0x100002d1, 8) = ptrsub((unique, 0x10000161, 8), (const, 0x0, 8)) | (unique, 0x100002d1, 8) | (unique, 0x10000161, 8), (const, 0x0, 8) | inferred |
| 94 | 0x764120 | *((unique, 0x10000519, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x10000519, 8), (const, 0x0, 2) | exact |
| 95 | 0x764120 | (unique, 0x10000169, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8)) | (unique, 0x10000169, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8) | inferred |
| 96 | 0x764120 | (unique, 0x10000171, 8) = ptrsub((unique, 0x10000169, 8), (const, 0x0, 8)) | (unique, 0x10000171, 8) | (unique, 0x10000169, 8), (const, 0x0, 8) | inferred |
| 97 | 0x764120 | (unique, 0x100002d9, 8) = ptrsub((unique, 0x10000171, 8), (const, 0x0, 8)) | (unique, 0x100002d9, 8) | (unique, 0x10000171, 8), (const, 0x0, 8) | inferred |
| 98 | 0x764120 | (unique, 0x10000379, 8) = ptrsub((unique, 0x100002d9, 8), (const, 0x0, 8)) | (unique, 0x10000379, 8) | (unique, 0x100002d9, 8), (const, 0x0, 8) | inferred |
| 99 | 0x764120 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000379, 8), (const, 0x8, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000379, 8), (const, 0x8, 8) | inferred |
| 100 | 0x764120 | (unique, 0x10000519, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x10000519, 8) | (unique, 0xbe00, 8) | inferred |
| 101 | 0x764124 | *((unique, 0x100003c1, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100003c1, 8), (const, 0x0, 8) | exact |
| 102 | 0x764124 | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8) | inferred |
| 103 | 0x764124 | (unique, 0x10000191, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000191, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 104 | 0x764124 | (unique, 0x100002e9, 8) = ptrsub((unique, 0x10000191, 8), (const, 0x0, 8)) | (unique, 0x100002e9, 8) | (unique, 0x10000191, 8), (const, 0x0, 8) | inferred |
| 105 | 0x764124 | (unique, 0x10000389, 8) = ptrsub((unique, 0x100002e9, 8), (const, 0x0, 8)) | (unique, 0x10000389, 8) | (unique, 0x100002e9, 8), (const, 0x0, 8) | inferred |
| 106 | 0x764124 | (unique, 0x100003c1, 8) = ptrsub((unique, 0x10000389, 8), (const, 0x0, 8)) | (unique, 0x100003c1, 8) | (unique, 0x10000389, 8), (const, 0x0, 8) | inferred |
| 107 | 0x764128 | *((unique, 0x10000521, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x10000521, 8), (const, 0x0, 2) | exact |
| 108 | 0x764128 | (unique, 0x10000199, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8)) | (unique, 0x10000199, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8) | inferred |
| 109 | 0x764128 | (unique, 0x100001a1, 8) = ptrsub((unique, 0x10000199, 8), (const, 0x0, 8)) | (unique, 0x100001a1, 8) | (unique, 0x10000199, 8), (const, 0x0, 8) | inferred |
| 110 | 0x764128 | (unique, 0x100001b1, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x100001b1, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 111 | 0x764128 | (unique, 0x100002f1, 8) = ptrsub((unique, 0x100001b1, 8), (const, 0x0, 8)) | (unique, 0x100002f1, 8) | (unique, 0x100001b1, 8), (const, 0x0, 8) | inferred |
| 112 | 0x764128 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100001a1, 8), (const, 0x14, 8)) | (unique, 0xbe00, 8) | (unique, 0x100001a1, 8), (const, 0x14, 8) | inferred |
| 113 | 0x764128 | (unique, 0x10000521, 8) = cast((unique, 0x100002f1, 8)) | (unique, 0x10000521, 8) | (unique, 0x100002f1, 8) | inferred |
| 114 | 0x76412c | *((unique, 0xcb00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | exact |
| 115 | 0x76412c | (unique, 0x100001b9, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8)) | (unique, 0x100001b9, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8) | inferred |
| 116 | 0x76412c | (unique, 0x100001c1, 8) = ptrsub((unique, 0x100001b9, 8), (const, 0x0, 8)) | (unique, 0x100001c1, 8) | (unique, 0x100001b9, 8), (const, 0x0, 8) | inferred |
| 117 | 0x76412c | (unique, 0x10000301, 8) = ptrsub((unique, 0x100001c1, 8), (const, 0x0, 8)) | (unique, 0x10000301, 8) | (unique, 0x100001c1, 8), (const, 0x0, 8) | inferred |
| 118 | 0x76412c | (unique, 0x10000391, 8) = ptrsub((unique, 0x10000301, 8), (const, 0x0, 8)) | (unique, 0x10000391, 8) | (unique, 0x10000301, 8), (const, 0x0, 8) | inferred |
| 119 | 0x76412c | (unique, 0x100003c9, 8) = ptrsub((unique, 0x10000391, 8), (const, 0x8, 8)) | (unique, 0x100003c9, 8) | (unique, 0x10000391, 8), (const, 0x8, 8) | inferred |
| 120 | 0x76412c | (unique, 0x10000531, 8) = (unique, 0x10000529, 8) + (const, 0x4, 8) | (unique, 0x10000531, 8) | (unique, 0x10000529, 8), (const, 0x4, 8) | exact |
| 121 | 0x76412c | (unique, 0x10000529, 8) = cast((unique, 0x100003c9, 8)) | (unique, 0x10000529, 8) | (unique, 0x100003c9, 8) | inferred |
| 122 | 0x76412c | (unique, 0xcb00, 8) = cast((unique, 0x10000531, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000531, 8) | inferred |
| 123 | 0x764130 | *((unique, 0xc000, 8)) = (const, 0x6, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x6, 4) | exact |
| 124 | 0x764130 | (unique, 0x100001d1, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8)) | (unique, 0x100001d1, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8) | inferred |
| 125 | 0x764130 | (unique, 0x100001d9, 8) = ptrsub((unique, 0x100001d1, 8), (const, 0x0, 8)) | (unique, 0x100001d9, 8) | (unique, 0x100001d1, 8), (const, 0x0, 8) | inferred |
| 126 | 0x764130 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001d9, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x100001d9, 8), (const, 0x20, 8) | inferred |
| 127 | 0x764134 | (unique, 0x31600, 1) = int_notequal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 128 | 0x764134 | if ((unique, 0x31600, 1)) goto (ram, 0x764074, 1) |  | (ram, 0x764074, 1), (unique, 0x31600, 1) | inferred |
| 129 | 0x76413c | (ram, 0x325aa0, 8)((unique, 0x10000539, 8), (unique, 0x10000541, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x10000539, 8), (unique, 0x10000541, 8) | inferred |
| 130 | 0x76413c | (unique, 0x10000539, 8) = cast((register, 0x40a0, 8)) | (unique, 0x10000539, 8) | (register, 0x40a0, 8) | inferred |
| 131 | 0x76413c | (unique, 0x10000541, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000541, 8) | (register, 0x4008, 8) | inferred |
| 132 | 0x764140 | branch((ram, 0x764074, 1)) |  | (ram, 0x764074, 1) | inferred |
| 133 | 0x764148 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x28, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x28, 8) | inferred |
| 134 | 0x764160 | (ram, 0x322130, 8)((unique, 0x10000549, 8), (const, 0x2710, 4), (const, 0x0, 1), (const, 0x0, 1), (const, 0x41000000, 4)) |  | (ram, 0x322130, 8), (unique, 0x10000549, 8), (const, 0x2710, 4), (c... | inferred |
| 135 | 0x764160 | (unique, 0x10000549, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000549, 8) | (register, 0x4000, 8) | inferred |
| 136 | 0x764164 | branch((ram, 0x764074, 1)) |  | (ram, 0x764074, 1) | inferred |
| 137 | 0x764168 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 138 | 0x764168 | (unique, 0x100001e9, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x100001e9, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 139 | 0x764168 | (unique, 0x10000319, 8) = ptrsub((unique, 0x100001e9, 8), (const, 0x0, 8)) | (unique, 0x10000319, 8) | (unique, 0x100001e9, 8), (const, 0x0, 8) | inferred |
| 140 | 0x764168 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000319, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000319, 8), (const, 0x8, 8) | inferred |
| 141 | 0x764170 | (unique, 0x10000421, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x10000421, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 142 | 0x764170 | (unique, 0x10000429, 8) = ptradd((unique, 0x10000421, 8), (const, 0x0, 8), (const, 0xc, 8)) | (unique, 0x10000429, 8) | (unique, 0x10000421, 8), (const, 0x0, 8), (const, 0xc, 8) | inferred |
| 143 | 0x764170 | (unique, 0x10000431, 8) = ptrsub((unique, 0x10000429, 8), (const, 0x0, 8)) | (unique, 0x10000431, 8) | (unique, 0x10000429, 8), (const, 0x0, 8) | inferred |
| 144 | 0x764170 | (unique, 0x10000439, 8) = ptrsub((unique, 0x10000431, 8), (const, 0x0, 8)) | (unique, 0x10000439, 8) | (unique, 0x10000431, 8), (const, 0x0, 8) | inferred |
| 145 | 0x764170 | (unique, 0x10000441, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x10000441, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 146 | 0x764170 | (unique, 0x10000449, 8) = ptradd((unique, 0x10000441, 8), (const, 0x0, 8), (const, 0xc, 8)) | (unique, 0x10000449, 8) | (unique, 0x10000441, 8), (const, 0x0, 8), (const, 0xc, 8) | inferred |
| 147 | 0x764170 | (unique, 0x10000451, 8) = ptrsub((unique, 0x10000449, 8), (const, 0x0, 8)) | (unique, 0x10000451, 8) | (unique, 0x10000449, 8), (const, 0x0, 8) | inferred |
| 148 | 0x764170 | (unique, 0x10000459, 8) = ptrsub((unique, 0x10000451, 8), (const, 0x4, 8)) | (unique, 0x10000459, 8) | (unique, 0x10000451, 8), (const, 0x4, 8) | inferred |
| 149 | 0x764170 | (register, 0x4048, 8) = piece((register, 0x404c, 4), (register, 0x4048, 4)) | (register, 0x4048, 8) | (register, 0x404c, 4), (register, 0x4048, 4) | inferred |
| 150 | 0x764170 | (register, 0x4048, 4) = *((const, 0x1b1, 4)) | (register, 0x4048, 4) | (const, 0x1b1, 4), (unique, 0x10000439, 8) | exact |
| 151 | 0x764170 | (register, 0x404c, 4) = *((const, 0x1b1, 4)) | (register, 0x404c, 4) | (const, 0x1b1, 4), (unique, 0x10000459, 8) | exact |
| 152 | 0x764178 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000209, 8) | exact |
| 153 | 0x764178 | (unique, 0x10000209, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000209, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 154 | 0x764180 | (unique, 0x2400, 1) = int_sless((unique, 0x48f00, 4), (const, 0x2, 4)) | (unique, 0x2400, 1) | (unique, 0x48f00, 4), (const, 0x2, 4) | inferred |
| 155 | 0x764180 | if ((unique, 0x2400, 1)) goto (ram, 0x7641b8, 1) |  | (ram, 0x7641b8, 1), (unique, 0x2400, 1) | inferred |
| 156 | 0x764184 | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 157 | 0x764188 | (unique, 0x10000211, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x10000211, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 158 | 0x764188 | (register, 0x4050, 8) = ptradd((unique, 0x10000341, 8), (const, 0x1, 8), (const, 0xc, 8)) | (register, 0x4050, 8) | (unique, 0x10000341, 8), (const, 0x1, 8), (const, 0xc, 8) | inferred |
| 159 | 0x76418c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 160 | 0x76418c | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 161 | 0x76418c | (unique, 0x10000221, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x10000221, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 162 | 0x76418c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000221, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000221, 8), (const, 0x8, 8) | inferred |
| 163 | 0x76418c | (unique, 0x10000341, 8) = phi((unique, 0x10000211, 8), (register, 0x4050, 8)) | (unique, 0x10000341, 8) | (unique, 0x10000211, 8), (register, 0x4050, 8) | inferred |
| 164 | 0x764190 | (unique, 0x10000461, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x10000461, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 165 | 0x764190 | (unique, 0x10000469, 8) = ptrsub((unique, 0x10000461, 8), (const, 0x0, 8)) | (unique, 0x10000469, 8) | (unique, 0x10000461, 8), (const, 0x0, 8) | inferred |
| 166 | 0x764190 | (unique, 0x10000471, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x10000471, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 167 | 0x764190 | (unique, 0x10000479, 8) = ptrsub((unique, 0x10000471, 8), (const, 0x4, 8)) | (unique, 0x10000479, 8) | (unique, 0x10000471, 8), (const, 0x4, 8) | inferred |
| 168 | 0x764190 | (unique, 0x10000481, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000481, 4) | (const, 0x1b1, 4), (unique, 0x10000469, 8) | exact |
| 169 | 0x764190 | (unique, 0x10000485, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000485, 4) | (const, 0x1b1, 4), (unique, 0x10000479, 8) | exact |
| 170 | 0x764194 | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 171 | 0x764198 | *((unique, 0xcb00, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x48f00, 4) | exact |
| 172 | 0x764198 | (unique, 0x10000239, 8) = ptradd((register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0xc, 8)) | (unique, 0x10000239, 8) | (register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0xc, 8) | inferred |
| 173 | 0x764198 | (unique, 0x10000241, 8) = ptrsub((unique, 0x10000239, 8), (const, 0x0, 8)) | (unique, 0x10000241, 8) | (unique, 0x10000239, 8), (const, 0x0, 8) | inferred |
| 174 | 0x764198 | (unique, 0xcb00, 8) = ptrsub((unique, 0x10000241, 8), (const, 0x8, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000241, 8), (const, 0x8, 8) | inferred |
| 175 | 0x76419c | *((unique, 0x10000499, 8)) = (unique, 0x10000481, 4) |  | (const, 0x1b1, 4), (unique, 0x10000499, 8), (unique, 0x10000481, 4) | exact |
| 176 | 0x76419c | (unique, 0x10000489, 8) = ptradd((register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0xc, 8)) | (unique, 0x10000489, 8) | (register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0xc, 8) | inferred |
| 177 | 0x76419c | (unique, 0x10000491, 8) = ptrsub((unique, 0x10000489, 8), (const, 0x0, 8)) | (unique, 0x10000491, 8) | (unique, 0x10000489, 8), (const, 0x0, 8) | inferred |
| 178 | 0x76419c | (unique, 0x10000499, 8) = ptrsub((unique, 0x10000491, 8), (const, 0x0, 8)) | (unique, 0x10000499, 8) | (unique, 0x10000491, 8), (const, 0x0, 8) | inferred |
| 179 | 0x76419c | (unique, 0x100004a1, 8) = ptradd((register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0xc, 8)) | (unique, 0x100004a1, 8) | (register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0xc, 8) | inferred |
| 180 | 0x76419c | (unique, 0x100004a9, 8) = ptrsub((unique, 0x100004a1, 8), (const, 0x0, 8)) | (unique, 0x100004a9, 8) | (unique, 0x100004a1, 8), (const, 0x0, 8) | inferred |
| 181 | 0x76419c | (unique, 0x100004b1, 8) = ptrsub((unique, 0x100004a9, 8), (const, 0x4, 8)) | (unique, 0x100004b1, 8) | (unique, 0x100004a9, 8), (const, 0x4, 8) | inferred |
| 182 | 0x76419c | *((unique, 0x100004b1, 8)) = (unique, 0x10000485, 4) |  | (const, 0x1b1, 4), (unique, 0x100004b1, 8), (unique, 0x10000485, 4) | exact |
| 183 | 0x7641a0 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0x10000261, 8) | exact |
| 184 | 0x7641a0 | (register, 0x4058, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4058, 8) | (unique, 0x4cd00, 4) | inferred |
| 185 | 0x7641a0 | (unique, 0x10000261, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000261, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 186 | 0x7641a8 | (register, 0x4058, 8) = (register, 0x4058, 8) - (const, 0x1, 8) | (register, 0x4058, 8) | (register, 0x4058, 8), (const, 0x1, 8) | exact |
| 187 | 0x7641b0 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (unique, 0x100004b9, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (unique, 0x100004b9, 8) | inferred |
| 188 | 0x7641b0 | if ((unique, 0x2400, 1)) goto (ram, 0x76418c, 1) |  | (ram, 0x76418c, 1), (unique, 0x2400, 1) | inferred |
| 189 | 0x7641b0 | (unique, 0x100004b9, 8) = cast((register, 0x4058, 8)) | (unique, 0x100004b9, 8) | (register, 0x4058, 8) | inferred |
| 190 | 0x7641b8 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 191 | 0x7641b8 | (register, 0x4058, 8) = int_zext((unique, 0x78c00, 4)) | (register, 0x4058, 8) | (unique, 0x78c00, 4) | inferred |
| 192 | 0x7641bc | (register, 0x4058, 8) = phi((register, 0x4058, 8), (register, 0x4058, 8)) | (register, 0x4058, 8) | (register, 0x4058, 8), (register, 0x4058, 8) | inferred |
| 193 | 0x7641c0 | *((unique, 0x10000271, 8)) = (register, 0x4058, 4) |  | (const, 0x1b1, 4), (unique, 0x10000271, 8), (register, 0x4058, 4) | exact |
| 194 | 0x7641c0 | (register, 0x4058, 4) = subpiece((register, 0x4058, 8), (const, 0x0, 4)) | (register, 0x4058, 4) | (register, 0x4058, 8), (const, 0x0, 4) | inferred |
| 195 | 0x7641c0 | (unique, 0x10000271, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000271, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 196 | 0x7641c4 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x38, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x38, 8) | inferred |
| 197 | 0x7641c4 | (stack, 0xffffffffffffffc0, 8) = indirect((register, 0x4048, 8), (const, 0x15c, 4)) | (stack, 0xffffffffffffffc0, 8) | (register, 0x4048, 8), (const, 0x15c, 4) | inferred |
| 198 | 0x7641c4 | (stack, 0xffffffffffffffc8, 4) = indirect((unique, 0x48f00, 4), (const, 0x15c, 4)) | (stack, 0xffffffffffffffc8, 4) | (unique, 0x48f00, 4), (const, 0x15c, 4) | inferred |
| 199 | 0x7641cc | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 200 | 0x7641cc | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 201 | 0x7641e4 | (ram, 0x324dc0, 8)((register, 0x4000, 8), (register, 0x4008, 4), (unique, 0x100004c1, 8), (const, 0x3c23d70a, 4), (const, 0x0, 1), (const, 0x0, 1)) |  | (ram, 0x324dc0, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 202 | 0x7641e4 | (register, 0x4008, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4008, 4) | (unique, 0x4bb00, 2) | inferred |
| 203 | 0x7641e4 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x16e, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x16e, 4) | inferred |
| 204 | 0x7641e4 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x16e, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x16e, 4) | inferred |
| 205 | 0x7641e4 | (unique, 0x100004c1, 8) = cast((register, 0x8, 8)) | (unique, 0x100004c1, 8) | (register, 0x8, 8) | inferred |
| 206 | 0x7641e8 | branch((ram, 0x764074, 1)) |  | (ram, 0x764074, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined4 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 20 | **Edges:** 30

```mermaid
flowchart TD
    BB0["Block 0\n0x764018\n0x764034"]
    BB1["Block 1\n0x764038\n0x76403c"]
    BB2["Block 2\n0x764070\n0x764070"]
    BB3["Block 3\n0x764040\n0x764048"]
    BB4["Block 4\n0x76408c\n0x764090"]
    BB5["Block 5\n0x764168\n0x764180"]
    BB6["Block 6\n0x7641b8\n0x7641b8"]
    BB7["Block 7\n0x764184\n0x764188"]
    BB8["Block 8\n0x76418c\n0x7641b0"]
    BB9["Block 9\n0x7641bc\n0x7641e8"]
    BB10["Block 10\n0x764094\n0x764098"]
    BB11["Block 11\n0x76409c\n0x7640b4"]
    BB12["Block 12\n0x7640b4\n0x7640b4"]
    BB13["Block 13\n0x7640b8\n0x764134"]
    BB14["Block 14\n0x764138\n0x764140"]
    BB15["Block 15\n0x76404c\n0x764050"]
    BB16["Block 16\n0x764144\n0x764164"]
    BB17["Block 17\n0x764054\n0x764058"]
    BB18["Block 18\n0x76405c\n0x76406c"]
    BB19["Block 19\n0x764074\n0x764088"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB19
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB15
    BB4 -->|"branch false"| BB10
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB9
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB8
    BB9 -->|"fallthrough"| BB19
    BB10 -->|"branch false"| BB19
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB19
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB19
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB19
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x764018 | 0x764034 | 0 | 2 |
| 1 | 0x764038 | 0x76403c | 1 | 2 |
| 2 | 0x764070 | 0x764070 | 2 | 1 |
| 3 | 0x764040 | 0x764048 | 1 | 2 |
| 4 | 0x76408c | 0x764090 | 1 | 2 |
| 5 | 0x764168 | 0x764180 | 1 | 2 |
| 6 | 0x7641b8 | 0x7641b8 | 1 | 1 |
| 7 | 0x764184 | 0x764188 | 1 | 1 |
| 8 | 0x76418c | 0x7641b0 | 2 | 2 |
| 9 | 0x7641bc | 0x7641e8 | 2 | 1 |
| 10 | 0x764094 | 0x764098 | 1 | 2 |
| 11 | 0x76409c | 0x7640b4 | 1 | 2 |
| 12 | 0x7640b4 | 0x7640b4 | 1 | 1 |
| 13 | 0x7640b8 | 0x764134 | 2 | 2 |
| 14 | 0x764138 | 0x764140 | 1 | 1 |
| 15 | 0x76404c | 0x764050 | 1 | 2 |
| 16 | 0x764144 | 0x764164 | 1 | 1 |
| 17 | 0x764054 | 0x764058 | 1 | 2 |
| 18 | 0x76405c | 0x76406c | 1 | 1 |
| 19 | 0x764074 | 0x764088 | 8 | 0 |

## Assembly CFG

**Basic Blocks:** 19 | **Edges:** 28

```mermaid
flowchart TD
    BB0["Block 0\n0x764018\n0x764037"]
    BB1["Block 1\n0x764038\n0x76403f"]
    BB2["Block 2\n0x764040\n0x76404b"]
    BB3["Block 3\n0x76404c\n0x764053"]
    BB4["Block 4\n0x764054\n0x76405b"]
    BB5["Block 5\n0x76405c\n0x76406f"]
    BB6["Block 6\n0x764070\n0x764073"]
    BB7["Block 7\n0x764074\n0x76408b"]
    BB8["Block 8\n0x76408c\n0x764093"]
    BB9["Block 9\n0x764094\n0x76409b"]
    BB10["Block 10\n0x76409c\n0x764137"]
    BB11["Block 11\n0x764138\n0x764143"]
    BB12["Block 12\n0x764144\n0x764167"]
    BB13["Block 13\n0x764168\n0x764183"]
    BB14["Block 14\n0x764184\n0x76418b"]
    BB15["Block 15\n0x76418c\n0x7641b3"]
    BB16["Block 16\n0x7641b4\n0x7641b7"]
    BB17["Block 17\n0x7641b8\n0x7641bb"]
    BB18["Block 18\n0x7641bc\n0x7641eb"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB8
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB12
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB7
    BB6 -->|"FALL THROUGH"| BB7
    BB8 -->|"CONDITIONAL JUMP"| BB13
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB7
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB7
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB7
    BB12 -->|"UNCONDITIONAL JUMP"| BB7
    BB13 -->|"CONDITIONAL JUMP"| BB17
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"UNCONDITIONAL JUMP"| BB18
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"UNCONDITIONAL JUMP"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x764018 | 0x764037 | 8 |
| 1 | 0x764038 | 0x76403f | 2 |
| 2 | 0x764040 | 0x76404b | 3 |
| 3 | 0x76404c | 0x764053 | 2 |
| 4 | 0x764054 | 0x76405b | 2 |
| 5 | 0x76405c | 0x76406f | 5 |
| 6 | 0x764070 | 0x764073 | 1 |
| 7 | 0x764074 | 0x76408b | 6 |
| 8 | 0x76408c | 0x764093 | 2 |
| 9 | 0x764094 | 0x76409b | 2 |
| 10 | 0x76409c | 0x764137 | 39 |
| 11 | 0x764138 | 0x764143 | 3 |
| 12 | 0x764144 | 0x764167 | 9 |
| 13 | 0x764168 | 0x764183 | 7 |
| 14 | 0x764184 | 0x76418b | 2 |
| 15 | 0x76418c | 0x7641b3 | 10 |
| 16 | 0x7641b4 | 0x7641b7 | 1 |
| 17 | 0x7641b8 | 0x7641bb | 1 |
| 18 | 0x7641bc | 0x7641eb | 12 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 1 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 5 | 7 |
| 7 | 8 |
| 5 | 9 |
| 4 | 10 |
| 10 | 11 |
| 11 | 12 |
| 11 | 13 |
| 13 | 14 |
| 3 | 15 |
| 15 | 16 |
| 15 | 17 |
| 17 | 18 |
| 0 | 19 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexFollowPedFootsteps * |
| parameter | iTaskType | int |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x323ae0, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x10000559 |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0x10000349, 8) |
| global_write | addr: (register, 0x4008, 8) |
| global_write | addr: (unique, 0x10000401, 8) |
| global_write | addr: (unique, 0x10000419, 8) |
| global_write | addr: (unique, 0x10000501, 8) |
| global_write | addr: (unique, 0x10000509, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000511, 8) |
| global_write | addr: (unique, 0x100002d1, 8) |
| global_write | addr: (unique, 0x10000519, 8) |
| global_write | addr: (unique, 0x100003c1, 8) |
| global_write | addr: (unique, 0x10000521, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x322130, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0x10000499, 8) |
| global_write | addr: (unique, 0x100004b1, 8) |
| global_write | addr: (unique, 0x10000271, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x324dc0, 8) |

## Call Graph

```mermaid
flowchart LR
    CreateSubTask["CreateSubTask"]
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    CTaskSimpleHitHead_callee["CTaskSimpleHitHead"]
    CreateSubTask -->|"call"| CTaskSimpleHitHead_callee
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    CTaskComplex_callee["CTaskComplex"]
    CreateSubTask -->|"call"| CTaskComplex_callee
    RegisterReference_callee["RegisterReference"]
    CreateSubTask -->|"call"| RegisterReference_callee
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    CTaskSimpleStandStill_callee["CTaskSimpleStandStill"]
    CreateSubTask -->|"call"| CTaskSimpleStandStill_callee
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    CTaskSimpleGoToPoint_callee["CTaskSimpleGoToPoint"]
    CreateSubTask -->|"call"| CTaskSimpleGoToPoint_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `CTask` | `0x32c460` | `0x764060` | No | Yes | operator_new |
| `CTaskSimpleHitHead` | `CTaskSimpleHitHead` | `0x323ae0` | `0x764068` | No | Yes | CTaskSimpleHitHead |
| `operator_new` | `CTask` | `0x32c460` | `0x7640b8` | No | Yes | operator_new |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x7640c4` | No | Yes | CTaskComplex |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x76413c` | No | Yes | RegisterReference |
| `operator_new` | `CTask` | `0x32c460` | `0x764148` | No | Yes | operator_new |
| `CTaskSimpleStandStill` | `CTaskSimpleStandStill` | `0x322130` | `0x764160` | No | Yes | CTaskSimpleStandStill |
| `operator_new` | `CTask` | `0x32c460` | `0x7641c4` | No | Yes | operator_new |
| `CTaskSimpleGoToPoint` | `CTaskSimpleGoToPoint` | `0x324dc0` | `0x7641e4` | No | Yes | CTaskSimpleGoToPoint |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8842a8` | — | — | INDIRECTION | No | Yes |
| `0x900d50` | — | — | DATA | No | Yes |
| `0x93b5c8` | — | — | DATA | No | Yes |

## Class Context: `CTaskComplexFollowPedFootsteps`

```mermaid
classDiagram
    class CTaskComplexFollowPedFootsteps {
        CTaskComplex super_CTaskComplex
        CPed * m_pTargetPed
        uint32 m_LastTime
        uint32 m_LastLosTime
        CPointRoute * m_PointRoute
        CTaskComplexFollowPedFootsteps()
        CTaskComplexFollowPedFootsteps()
        virtual ~CTaskComplexFollowPedFootsteps()
        virtual ~CTaskComplexFollowPedFootsteps()
        virtual MakeAbortable()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93b550`
