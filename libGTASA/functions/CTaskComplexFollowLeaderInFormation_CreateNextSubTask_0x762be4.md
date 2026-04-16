# Function: `CreateNextSubTask`

> **Qualified Name:** `CTaskComplexFollowLeaderInFormation::CreateNextSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x762be4` |
| **Signature** | `CTask * CreateNextSubTask(CTaskComplexFollowLeaderInFormation * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexFollowLeaderInFormation` |
| **Class** | `CTaskComplexFollowLeaderInFormation` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 107 |
| **Body Range** | `0x762be4` .. `0x762d8f` |

## Function Metadata

**Comment:**

TaskSeekEntity.cpp:231
DWARF DIE: 1077a53
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * CreateNextSubTask(CTaskComplexFollowLeaderInFormation * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x762be4
 * Qualified namespace: CTaskComplexFollowLeaderInFormation
 * Class / struct (namespace): CTaskComplexFollowLeaderInFormation
 * Signature: CTask * CreateNextSubTask(CTaskComplexFollowLeaderInFormation * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: ? @ (register, 0x4010, 8) | (global)
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskSimpleStandStill @ 0x322130 | CTaskSimpleStandStill
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * CALLEE: CTaskSimple @ 0x32b7f0 | CTaskSimple
 * TYPE: CPed * | CPed
 * TYPE: CTask * | CTask
 * TYPE: CTaskComplex * | CTaskComplex
 * TYPE: CTaskSimpleStandStill * | CTaskSimpleStandStill
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: byte | byte
 * TYPE: eMoveState | eMoveState
 * TYPE: CTaskComplexFollowLeaderInFormation * | CTaskComplexFollowLeaderInFormation
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskSeekEntity.cpp:231
   DWARF DIE: 1077a53
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * CreateNextSubTask(CTaskComplexFollowLeaderInFormation * this,
   CPed * pPed) */

CTask * __thiscall
CTaskComplexFollowLeaderInFormation::CreateNextSubTask
          (CTaskComplexFollowLeaderInFormation *this,CPed *pPed)

{
  eMoveState eVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  CTaskSimpleStandStill *this_00;
  CTaskComplex *this_01;
  CTask *pCVar5;
  CPed *this_02;
  
                    /* Unresolved local var: eMoveState eLeaderMoveState@[???]
                       Unresolved local var: CTask * pNextSubTask@[???] */
  eVar1 = this->m_pLeader->m_eMoveState;
  iVar3 = (*((this->super_CTaskComplex).m_pSubTask)->_vptr_CTask[5])();
  if (iVar3 < 0x2c0) {
    if (iVar3 == 0xca) {
                    /* Begin: inline CTask * CreateSubTask(CTaskComplexFollowLeaderInFormation *
                       this, int iSubTaskType, CPed * pPed)
                       Unresolved local var: CTask * pSubTask@[???] */
      pCVar5 = CTask::operator_new(0x20);
                    /* Begin: inline void CTaskSimplePause(CTaskSimplePause * this, int iPauseTime)
                        */
      CTaskSimple::CTaskSimple((CTaskSimple *)pCVar5);
                    /* Begin: inline void CTaskTimer(CTaskTimer * this) */
      *(undefined2 *)&pCVar5[1].m_pParent = 0;
      ((CTask *)&pCVar5[1]._vptr_CTask)->_vptr_CTask = (_func_int **)0x0;
      ((CTask *)&pCVar5->_vptr_CTask)->_vptr_CTask = (_func_int **)&PTR__CTask_0092bf60;
      *(undefined4 *)((long)&pCVar5[1].m_pParent + 4) = 2000;
      return pCVar5;
    }
    if (iVar3 != 0xcb) {
      if (iVar3 != 700) {
        return (CTask *)0x0;
      }
                    /* WARNING: Could not recover jumptable at 0x00762c54. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar4 = (*(this->super_CTaskComplex).super_CTask._vptr_CTask[0xb])(this,pPed);
      return (CTask *)(ulong)uVar4;
    }
  }
  else if ((iVar3 != 0x2c0) && (iVar3 != 0x2c5)) {
    if (iVar3 != 0x38b) {
      return (CTask *)0x0;
    }
    if (eVar1 < PEDMOVE_TURN_L) {
                    /* Begin: inline CTask * CreateSubTask(CTaskComplexFollowLeaderInFormation *
                       this, int iSubTaskType, CPed * pPed)
                       Unresolved local var: CTask * pSubTask@[???] */
      this_00 = CTask::operator_new(0x28);
      CTaskSimpleStandStill::CTaskSimpleStandStill(this_00,500,false,false,8.0);
      return (CTask *)this_00;
    }
  }
                    /* Begin: inline CTask * CreateSubTask(CTaskComplexFollowLeaderInFormation *
                       this, int iSubTaskType, CPed * pPed)
                       Unresolved local var: CTask * pSubTask@[???] */
  this_01 = CTask::operator_new(0x70);
  this_02 = this->m_pLeader;
                    /* Begin: inline void
                       CTaskComplexSeekEntity(CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset>
                       * this, CEntity * pEntity, int iMaxSeekTime, int iPeriod, float
                       fTargetRadius, float fSlowDownDistance, float
                       fFollowNodeThresholdHeightChange, bool8 bPlayTiredAnim, bool8
                       bFaceEntityWhenDone) */
  CTaskComplex::CTaskComplex(this_01);
  (this_01->super_CTask)._vptr_CTask = (_func_int **)&PTR__CTaskComplexSeekEntity_00931950;
                    /* Begin: inline void
                       CEntitySeekPosCalculatorXYOffset(CEntitySeekPosCalculatorXYOffset * this) */
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
  this_01[1].super_CTask._vptr_CTask = (_func_int **)this_02;
  this_01[1].super_CTask.m_pParent = (CTask *)0x3e80000c350;
                    /* Begin: inline void CTaskTimer(CTaskTimer * this) */
  *(undefined2 *)&this_01[2].m_pSubTask = 0;
  this_01[2].super_CTask.m_pParent = (CTask *)0x0;
                    /* Begin: inline void CTaskTimer(CTaskTimer * this) */
  *(undefined2 *)((long)&this_01[3].super_CTask._vptr_CTask + 4) = 0;
  *(undefined8 *)((long)&this_01[2].m_pSubTask + 4) = 0;
  this_01[3].super_CTask.m_pParent = (CTask *)&PTR_ComputeEntitySeekPos_0093b5f8;
  this_01[2].super_CTask._vptr_CTask = (_func_int **)0x4000000000000000;
  this_01[1].m_pSubTask = (CTask *)0x400000003f800000;
  this_01[3].m_pSubTask = (CTask *)0x0;
  bVar2 = *(byte *)((long)&this_01[4].super_CTask.m_pParent + 4);
  *(undefined4 *)&this_01[4].super_CTask._vptr_CTask = 0;
  *(byte *)((long)&this_01[4].super_CTask.m_pParent + 4) = bVar2 & 0xf0 | 2;
  *(undefined4 *)&this_01[4].super_CTask.m_pParent = 6;
  if (this_02 != (CPed *)0x0) {
    CEntity::RegisterReference((CEntity *)this_02,(CEntity **)(this_01 + 1));
  }
                    /* Begin: inline void
                       SetEntitySeekPosCalculator(CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset>
                       * this, CEntitySeekPosCalculatorXYOffset * seekPosCalculator)
                       Begin: inline CEntitySeekPosCalculatorXYOffset *
                       operator=(CEntitySeekPosCalculatorXYOffset * this,
                       CEntitySeekPosCalculatorXYOffset * ) */
  pCVar5 = *(CTask **)&(this->m_vOffset).super_RwV3d;
                    /* Begin: inline void
                       SetMaximumMoveState(CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset>
                       * this, int m) */
  *(RwReal *)&this_01[4].super_CTask._vptr_CTask = (this->m_vOffset).super_RwV3d.z;
  this_01[3].m_pSubTask = pCVar5;
  *(undefined4 *)&this_01[4].super_CTask.m_pParent = 7;
  return &this_01->super_CTask;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x762bf8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x762bf8` | **PTRSUB** | `(unique, 0x1000009f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x762bf8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000009f, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x762bfc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4 | `0x762bfc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x762c04` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100000b7, 8)` | Load value from memory address |
| 6 | `0x762c04` | **PTRSUB** | `(unique, 0x100000b7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x762c08` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 8 | `0x762c08` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x550, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x762c0c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 10 | `0x762c0c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x762c10` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 12 | `0x762c1c` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x4000, 4), (const, 0x2c0, 4)` | Signed integer less-than (<) |
| 13 | `0x762c1c` | **CBRANCH** | `` | `(ram, 0x762c58, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 14 | `0x762c20` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xca, 4)` | Integer equality comparison (==) |
| 15 | `0x762c24` | **CBRANCH** | `` | `(ram, 0x762d4c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 16 | `0x762c28` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xcb, 4)` | Integer inequality comparison (!=) |
| 17 | `0x762c2c` | **CBRANCH** | `` | `(ram, 0x762c9c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 18 | `0x762c30` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x2bc, 4)` | Integer inequality comparison (!=) |
| 19 | `0x762c34` | **CBRANCH** | `` | `(ram, 0x762d7c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 20 | `0x762c38` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000340, 8)` | Load value from memory address |
| 21 | `0x762c38` | **PTRSUB** | `(unique, 0x100000c7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x762c38` | **PTRSUB** | `(unique, 0x10000298, 8)` | `(unique, 0x100000c7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x762c38` | **PTRSUB** | `(unique, 0x10000340, 8)` | `(unique, 0x10000298, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x762c48` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 25 | `0x762c48` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x762c54` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4010, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 27 | `0x762c54` | **RETURN** | `` | `(const, 0x1, 4), (register, 0x4000, 8)` | Return from current function |
| 28 | `0x762c54` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 29 | `0x762c54` | **INT_ZEXT** | `(unique, 0x10000398, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 30 | `0x762c54` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000398, 8)` | Type cast without changing bit representation |
| 31 | `0x762c58` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x2c0, 4)` | Integer inequality comparison (!=) |
| 32 | `0x762c5c` | **CBRANCH** | `` | `(ram, 0x762c9c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 33 | `0x762c60` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x2c5, 4)` | Integer inequality comparison (!=) |
| 34 | `0x762c64` | **CBRANCH** | `` | `(ram, 0x762c9c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 35 | `0x762c68` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x38b, 4)` | Integer inequality comparison (!=) |
| 36 | `0x762c6c` | **CBRANCH** | `` | `(ram, 0x762d7c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 37 | `0x762c74` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 38 | `0x762c74` | **CBRANCH** | `` | `(ram, 0x762c9c, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 39 | `0x762c7c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x28, 8)` | Direct function call |
| 40 | `0x762c94` | **CALL** | `` | `(ram, 0x322130, 8), (register, 0x4000, 8), (const, 0x1f4, 4), (const,...` | Direct function call |
| 41 | `0x762ca0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x70, 8)` | Direct function call |
| 42 | `0x762ca4` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 43 | `0x762ca4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x762cac` | **CALL** | `` | `(ram, 0x329ba0, 8), (register, 0x4000, 8)` | Direct function call |
| 45 | `0x762cc8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002a0, 8), (unique, 0x100003a0, 8)` | Store value to memory address |
| 46 | `0x762cc8` | **PTRSUB** | `(unique, 0x1000008f, 8)` | `(const, 0x0, 8), (const, 0x931950, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x762cc8` | **PTRSUB** | `(unique, 0x100000d7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x762cc8` | **PTRSUB** | `(unique, 0x100002a0, 8)` | `(unique, 0x100000d7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x762cc8` | **CAST** | `(unique, 0x100003a0, 8)` | `(unique, 0x1000008f, 8)` | Type cast without changing bit representation |
| 50 | `0x762ce4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002a8, 8), (unique, 0x100003a8, 8)` | Store value to memory address |
| 51 | `0x762ce4` | **PTRADD** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 52 | `0x762ce4` | **PTRSUB** | `(unique, 0x100000e7, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x762ce4` | **PTRSUB** | `(unique, 0x100002a8, 8)` | `(unique, 0x100000e7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x762ce4` | **CAST** | `(unique, 0x100003a8, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 55 | `0x762ce8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x3e80000c350, 8)` | Store value to memory address |
| 56 | `0x762ce8` | **PTRADD** | `(unique, 0x100000ef, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 57 | `0x762ce8` | **PTRSUB** | `(unique, 0x100000f7, 8)` | `(unique, 0x100000ef, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x762ce8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000f7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x762cec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003b0, 8), (const, 0x0, 2)` | Store value to memory address |
| 60 | `0x762cec` | **PTRADD** | `(unique, 0x10000107, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 61 | `0x762cec` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000107, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x762cec` | **CAST** | `(unique, 0x100003b0, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 63 | `0x762cf0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 64 | `0x762cf0` | **PTRADD** | `(unique, 0x10000117, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 65 | `0x762cf0` | **PTRSUB** | `(unique, 0x1000011f, 8)` | `(unique, 0x10000117, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x762cf0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000011f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x762cf4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 68 | `0x762cf4` | **PTRADD** | `(unique, 0x1000012f, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 69 | `0x762cf4` | **PTRSUB** | `(unique, 0x10000137, 8)` | `(unique, 0x1000012f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x762cf4` | **PTRSUB** | `(unique, 0x100002c0, 8)` | `(unique, 0x10000137, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x762cf4` | **INT_ADD** | `(unique, 0x100003c0, 8)` | `(unique, 0x100003b8, 8), (const, 0x4, 8)` | Integer addition |
| 72 | `0x762cf4` | **CAST** | `(unique, 0x100003b8, 8)` | `(unique, 0x100002c0, 8)` | Type cast without changing bit representation |
| 73 | `0x762cf4` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x100003c0, 8)` | Type cast without changing bit representation |
| 74 | `0x762cf8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8)` | Store value to memory address |
| 75 | `0x762cf8` | **PTRADD** | `(unique, 0x10000147, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 76 | `0x762cf8` | **PTRSUB** | `(unique, 0x1000014f, 8)` | `(unique, 0x10000147, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x762cf8` | **INT_ADD** | `(unique, 0x100003d0, 8)` | `(unique, 0x100003c8, 8), (const, 0x4, 8)` | Integer addition |
| 78 | `0x762cf8` | **CAST** | `(unique, 0x100003c8, 8)` | `(unique, 0x1000014f, 8)` | Type cast without changing bit representation |
| 79 | `0x762cf8` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100003d0, 8)` | Type cast without changing bit representation |
| 80 | `0x762cfc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100003d8, 8)` | Store value to memory address |
| 81 | `0x762cfc` | **PTRSUB** | `(unique, 0x10000097, 8)` | `(const, 0x0, 8), (const, 0x93b5f8, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x762cfc` | **PTRADD** | `(unique, 0x1000015f, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 83 | `0x762cfc` | **PTRSUB** | `(unique, 0x10000167, 8)` | `(unique, 0x1000015f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x762cfc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000167, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x762cfc` | **CAST** | `(unique, 0x100003d8, 8)` | `(unique, 0x10000097, 8)` | Type cast without changing bit representation |
| 86 | `0x762d00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002d8, 8), (const, 0x400000000000000...` | Store value to memory address |
| 87 | `0x762d00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x400000003f800000, 8)` | Store value to memory address |
| 88 | `0x762d00` | **PTRADD** | `(unique, 0x10000177, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 89 | `0x762d00` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x10000177, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x762d00` | **PTRSUB** | `(unique, 0x10000187, 8)` | `(unique, 0x10000059, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x762d00` | **PTRADD** | `(unique, 0x10000059, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 92 | `0x762d00` | **PTRSUB** | `(unique, 0x100002d8, 8)` | `(unique, 0x10000187, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x762d04` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40b0, 8), (const, 0x0, 8)` | Store value to memory address |
| 94 | `0x762d04` | **PTRADD** | `(unique, 0x10000197, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 95 | `0x762d04` | **PTRSUB** | `(register, 0x40b0, 8)` | `(unique, 0x10000197, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x762d08` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 97 | `0x762d08` | **PTRADD** | `(unique, 0x100001a7, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 98 | `0x762d08` | **PTRSUB** | `(unique, 0x100001af, 8)` | `(unique, 0x100001a7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x762d08` | **PTRSUB** | `(unique, 0x100002e0, 8)` | `(unique, 0x100001af, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x762d08` | **INT_ADD** | `(unique, 0x100003e8, 8)` | `(unique, 0x100003e0, 8), (const, 0x4, 8)` | Integer addition |
| 101 | `0x762d08` | **CAST** | `(unique, 0x100003e0, 8)` | `(unique, 0x100002e0, 8)` | Type cast without changing bit representation |
| 102 | `0x762d08` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100003e8, 8)` | Type cast without changing bit representation |
| 103 | `0x762d0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003f0, 8), (const, 0x0, 4)` | Store value to memory address |
| 104 | `0x762d0c` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 105 | `0x762d0c` | **PTRSUB** | `(unique, 0x100001c7, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x762d0c` | **PTRSUB** | `(unique, 0x100002f0, 8)` | `(unique, 0x100001c7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x762d0c` | **CAST** | `(unique, 0x100003f0, 8)` | `(unique, 0x100002f0, 8)` | Type cast without changing bit representation |
| 108 | `0x762d10` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0xf0, 1)` | Bitwise AND |
| 109 | `0x762d14` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Bitwise OR |
| 110 | `0x762d18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 111 | `0x762d18` | **PTRADD** | `(unique, 0x100001cf, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 112 | `0x762d18` | **PTRSUB** | `(unique, 0x100001d7, 8)` | `(unique, 0x100001cf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x762d18` | **PTRSUB** | `(unique, 0x100002f8, 8)` | `(unique, 0x100001d7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x762d18` | **INT_ADD** | `(unique, 0x10000400, 8)` | `(unique, 0x100003f8, 8), (const, 0x4, 8)` | Integer addition |
| 115 | `0x762d18` | **CAST** | `(unique, 0x100003f8, 8)` | `(unique, 0x100002f8, 8)` | Type cast without changing bit representation |
| 116 | `0x762d18` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000400, 8)` | Type cast without changing bit representation |
| 117 | `0x762d20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000408, 8), (const, 0x6, 4)` | Store value to memory address |
| 118 | `0x762d20` | **PTRADD** | `(unique, 0x100001e7, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 119 | `0x762d20` | **PTRSUB** | `(unique, 0x100001ef, 8)` | `(unique, 0x100001e7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x762d20` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001ef, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x762d20` | **CAST** | `(unique, 0x10000408, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 122 | `0x762d24` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 123 | `0x762d24` | **CBRANCH** | `` | `(ram, 0x762d30, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 124 | `0x762d2c` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x10000410, 8), (unique, 0x10000418, 8)` | Direct function call |
| 125 | `0x762d2c` | **CAST** | `(unique, 0x10000410, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 126 | `0x762d2c` | **CAST** | `(unique, 0x10000418, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 127 | `0x762d30` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 128 | `0x762d30` | **PTRSUB** | `(unique, 0x100001ff, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x762d30` | **PTRSUB** | `(unique, 0x10000310, 8)` | `(unique, 0x100001ff, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x762d30` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000310, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x762d34` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000420, 8)` | Load value from memory address |
| 132 | `0x762d34` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x762d34` | **PTRSUB** | `(unique, 0x10000217, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x762d34` | **CAST** | `(unique, 0x10000420, 8)` | `(unique, 0x10000217, 8)` | Type cast without changing bit representation |
| 135 | `0x762d3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000428, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 136 | `0x762d3c` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 137 | `0x762d3c` | **PTRSUB** | `(unique, 0x10000227, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x762d3c` | **PTRSUB** | `(unique, 0x10000320, 8)` | `(unique, 0x10000227, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x762d3c` | **CAST** | `(unique, 0x10000428, 8)` | `(unique, 0x10000320, 8)` | Type cast without changing bit representation |
| 140 | `0x762d40` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40b0, 8), (register, 0x4048, 8)` | Store value to memory address |
| 141 | `0x762d44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000430, 8), (const, 0x7, 4)` | Store value to memory address |
| 142 | `0x762d44` | **PTRADD** | `(unique, 0x1000022f, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 143 | `0x762d44` | **PTRSUB** | `(unique, 0x10000237, 8)` | `(unique, 0x1000022f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x762d44` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000237, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x762d44` | **CAST** | `(unique, 0x10000430, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 146 | `0x762d50` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x20, 8)` | Direct function call |
| 147 | `0x762d58` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x10000360, 8)` | Direct function call |
| 148 | `0x762d58` | **CAST** | `(unique, 0x10000360, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 149 | `0x762d68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000368, 8), (const, 0x0, 2)` | Store value to memory address |
| 150 | `0x762d68` | **PTRADD** | `(unique, 0x10000247, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 151 | `0x762d68` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000247, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x762d68` | **CAST** | `(unique, 0x10000368, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 153 | `0x762d6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000330, 8), (const, 0x0, 8)` | Store value to memory address |
| 154 | `0x762d6c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 155 | `0x762d6c` | **PTRSUB** | `(unique, 0x10000370, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x762d6c` | **PTRSUB** | `(unique, 0x10000330, 8)` | `(unique, 0x1000025f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x762d6c` | **CAST** | `(unique, 0x1000025f, 8)` | `(unique, 0x10000370, 8)` | Type cast without changing bit representation |
| 158 | `0x762d74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000338, 8), (unique, 0x10000380, 8)` | Store value to memory address |
| 159 | `0x762d74` | **PTRSUB** | `(unique, 0x10000087, 8)` | `(const, 0x0, 8), (const, 0x92bf60, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x762d74` | **PTRSUB** | `(unique, 0x10000378, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x762d74` | **PTRSUB** | `(unique, 0x10000338, 8)` | `(unique, 0x10000267, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x762d74` | **CAST** | `(unique, 0x10000267, 8)` | `(unique, 0x10000378, 8)` | Type cast without changing bit representation |
| 163 | `0x762d74` | **CAST** | `(unique, 0x10000380, 8)` | `(unique, 0x10000087, 8)` | Type cast without changing bit representation |
| 164 | `0x762d78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x7d0, 4)` | Store value to memory address |
| 165 | `0x762d78` | **PTRADD** | `(unique, 0x1000026f, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 166 | `0x762d78` | **PTRSUB** | `(unique, 0x10000277, 8)` | `(unique, 0x1000026f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x762d78` | **INT_ADD** | `(unique, 0x10000390, 8)` | `(unique, 0x10000388, 8), (const, 0x4, 8)` | Integer addition |
| 168 | `0x762d78` | **CAST** | `(unique, 0x10000388, 8)` | `(unique, 0x10000277, 8)` | Type cast without changing bit representation |
| 169 | `0x762d78` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000390, 8)` | Type cast without changing bit representation |
| 170 | `0x762d7c` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 171 | `0x762d7c` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 172 | `0x762d7c` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 173 | `0x762d7c` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 174 | `0x762d7c` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 175 | `0x762d8c` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000438, 8)` | Return from current function |
| 176 | `0x762d8c` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000358, 8)` | Return from current function |
| 177 | `0x762d8c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 178 | `0x762d8c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 179 | `0x762d8c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 180 | `0x762d8c` | **CAST** | `(unique, 0x10000358, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 181 | `0x762d8c` | **PTRSUB** | `(unique, 0x10000438, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| INT_LESS | Unsigned integer less-than (<) |
| CALL | Direct function call |
| STORE | Store value to memory address |
| INT_ADD | Integer addition |
| INT_AND | Bitwise AND |
| INT_OR | Bitwise OR |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this_02 | (register, 0x40a8, 8) | ? | — | 145 | 903 | 758 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 249 | 881 | 632 |
| pCVar5 | (register, 0x4048, 8) | ? | — | 236 | 243 | 7 |
| this_01 | (register, 0x4000, 8) | ? | — | 117 | 842 | 725 |
| this_00 | (register, 0x4000, 8) | ? | — | 324 | 778 | 454 |
| uVar4 | (register, 0x4000, 4) | ? | — | 116 | 535 | 419 |
| iVar3 | (register, 0x4000, 4) | ? | — | 40 | 302 | 262 |
| bVar2 | (unique, 0x4a100, 1) | ? | — | 210 | 693 | 483 |
| pPed | (register, 0x4008, 8) | ? | — | 116 | 116 | 0 |
| eVar1 | (unique, 0x48f00, 4) | ? | — | 34 | 320 | 286 |
| this | (register, 0x4000, 8) | ? | — | 116 | 838 | 722 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CTaskComplexFollowLeaderInFormation * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pCVar5 | CTask * | (register, 0x4000, 8) |
| this_01 | CTaskComplex * | (register, 0x4000, 8) |
| this_00 | CTaskSimpleStandStill * | (register, 0x4000, 8) |
| this | CTaskComplexFollowLeaderInFormation * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 11 | Edges: 58

## Decompiler AST

Nodes: 381 | Edges: 380

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x762be4 | — |
| block_1 | BlockNode | B1 | 0x762c58 | — |
| block_2 | BlockNode | B2 | 0x762c60 | — |
| block_3 | BlockNode | B3 | 0x762c68 | — |
| block_4 | BlockNode | B4 | 0x762d7c | — |
| block_5 | BlockNode | B5 | 0x762c70 | — |
| block_6 | BlockNode | B6 | 0x762c78 | — |
| block_7 | BlockNode | B7 | 0x762c20 | — |
| block_8 | BlockNode | B8 | 0x762d4c | — |
| block_9 | BlockNode | B9 | 0x762c28 | — |
| block_10 | BlockNode | B10 | 0x762c30 | — |
| block_11 | BlockNode | B11 | 0x762c38 | — |
| block_12 | BlockNode | B12 | 0x762d7c | — |
| block_13 | BlockNode | B13 | 0x762c9c | — |
| block_14 | BlockNode | B14 | 0x762d28 | — |
| block_15 | BlockNode | B15 | 0x762d30 | — |
| stmt_0 | StmtNode | load | 0x762bf8 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x762bf8 | 1 |
| expr_3 | ExprNode | (unique, 0x1000009f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x762bf8 | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000009f, 8), (const, 0x10, 8) | — | — |
| stmt_6 | StmtNode | load | 0x762bfc | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x762bfc | 4 |
| expr_9 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_10 | StmtNode | load | 0x762c04 | 5 |
| expr_11 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x100000b7, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x762c04 | 6 |
| expr_13 | ExprNode | (unique, 0x100000b7, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | load | 0x762c08 | 7 |
| expr_15 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x762c08 | 8 |
| expr_17 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x550, 8) | — | — |
| stmt_18 | StmtNode | load | 0x762c0c | 9 |
| expr_19 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x762c0c | 10 |
| expr_21 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_22 | StmtNode | call | 0x762c10 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x762c1c | 12 |
| expr_25 | ExprNode | (unique, 0x2800, 1) (register, 0x4000, 4), (const, 0x2c0, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x762c1c | 13 |
| expr_27 | ExprNode | None (ram, 0x762c58, 1), (unique, 0x2800, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x762c20 | 14 |
| expr_29 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xca, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x762c24 | 15 |
| expr_31 | ExprNode | None (ram, 0x762d4c, 1), (register, 0x108, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x762c28 | 16 |
| expr_33 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xcb, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x762c2c | 17 |
| expr_35 | ExprNode | None (ram, 0x762c9c, 1), (register, 0x108, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x762c30 | 18 |
| expr_37 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x2bc, 4) | — | — |
| stmt_38 | StmtNode | branch | 0x762c34 | 19 |
| expr_39 | ExprNode | None (ram, 0x762d7c, 1), (register, 0x108, 1) | — | — |
| stmt_40 | StmtNode | load | 0x762c38 | 20 |
| expr_41 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000340, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x762c38 | 21 |
| expr_43 | ExprNode | (unique, 0x100000c7, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x762c38 | 22 |
| expr_45 | ExprNode | (unique, 0x10000298, 8) (unique, 0x100000c7, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x762c38 | 23 |
| expr_47 | ExprNode | (unique, 0x10000340, 8) (unique, 0x10000298, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | load | 0x762c48 | 24 |
| expr_49 | ExprNode | (register, 0x4010, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x762c48 | 25 |
| expr_51 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8) | — | — |
| stmt_52 | StmtNode | call | 0x762c54 | 26 |
| expr_53 | ExprNode | (register, 0x4000, 4) (register, 0x4010, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_54 | StmtNode | return | 0x762c54 | 27 |
| expr_55 | ExprNode | None (const, 0x1, 4), (register, 0x4000, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x762c54 | 28 |
| expr_57 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x762c54 | 29 |
| expr_59 | ExprNode | (unique, 0x10000398, 8) (register, 0x4000, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x762c54 | 30 |
| expr_61 | ExprNode | (register, 0x4000, 8) (unique, 0x10000398, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x762c58 | 31 |
| expr_63 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x2c0, 4) | — | — |
| stmt_64 | StmtNode | branch | 0x762c5c | 32 |
| expr_65 | ExprNode | None (ram, 0x762c9c, 1), (register, 0x108, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x762c60 | 33 |
| expr_67 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x2c5, 4) | — | — |
| stmt_68 | StmtNode | branch | 0x762c64 | 34 |
| expr_69 | ExprNode | None (ram, 0x762c9c, 1), (register, 0x108, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x762c68 | 35 |
| expr_71 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x38b, 4) | — | — |
| stmt_72 | StmtNode | branch | 0x762c6c | 36 |
| expr_73 | ExprNode | None (ram, 0x762d7c, 1), (register, 0x108, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x762c74 | 37 |
| expr_75 | ExprNode | (unique, 0x1d00, 1) (unique, 0x48f00, 4), (const, 0x2, 4) | — | — |
| stmt_76 | StmtNode | branch | 0x762c74 | 38 |
| expr_77 | ExprNode | None (ram, 0x762c9c, 1), (unique, 0x1d00, 1) | — | — |
| stmt_78 | StmtNode | call | 0x762c7c | 39 |
| expr_79 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x28, 8) | — | — |
| stmt_80 | StmtNode | call | 0x762c94 | 40 |
| expr_81 | ExprNode | None (ram, 0x322130, 8), (register, 0x4000, 8), (const, 0x1f4, 4), (const, 0x... | — | — |
| stmt_82 | StmtNode | call | 0x762ca0 | 41 |
| expr_83 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x70, 8) | — | — |
| stmt_84 | StmtNode | load | 0x762ca4 | 42 |
| expr_85 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x762ca4 | 43 |
| expr_87 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_88 | StmtNode | call | 0x762cac | 44 |
| expr_89 | ExprNode | None (ram, 0x329ba0, 8), (register, 0x4000, 8) | — | — |
| stmt_90 | StmtNode | store | 0x762cc8 | 45 |
| expr_91 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002a0, 8), (unique, 0x100003a0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x762cc8 | 46 |
| expr_93 | ExprNode | (unique, 0x1000008f, 8) (const, 0x0, 8), (const, 0x931950, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x762cc8 | 47 |
| expr_95 | ExprNode | (unique, 0x100000d7, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x762cc8 | 48 |
| expr_97 | ExprNode | (unique, 0x100002a0, 8) (unique, 0x100000d7, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x762cc8 | 49 |
| expr_99 | ExprNode | (unique, 0x100003a0, 8) (unique, 0x1000008f, 8) | — | — |
| stmt_100 | StmtNode | store | 0x762ce4 | 50 |
| expr_101 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002a8, 8), (unique, 0x100003a8, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x762ce4 | 51 |
| expr_103 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x762ce4 | 52 |
| expr_105 | ExprNode | (unique, 0x100000e7, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x762ce4 | 53 |
| expr_107 | ExprNode | (unique, 0x100002a8, 8) (unique, 0x100000e7, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x762ce4 | 54 |
| expr_109 | ExprNode | (unique, 0x100003a8, 8) (register, 0x40a8, 8) | — | — |
| stmt_110 | StmtNode | store | 0x762ce8 | 55 |
| expr_111 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x3e80000c350, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x762ce8 | 56 |
| expr_113 | ExprNode | (unique, 0x100000ef, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x762ce8 | 57 |
| expr_115 | ExprNode | (unique, 0x100000f7, 8) (unique, 0x100000ef, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x762ce8 | 58 |
| expr_117 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000f7, 8), (const, 0x8, 8) | — | — |
| stmt_118 | StmtNode | store | 0x762cec | 59 |
| expr_119 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003b0, 8), (const, 0x0, 2) | — | — |
| stmt_120 | StmtNode | assignment | 0x762cec | 60 |
| expr_121 | ExprNode | (unique, 0x10000107, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x762cec | 61 |
| expr_123 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000107, 8), (const, 0x10, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x762cec | 62 |
| expr_125 | ExprNode | (unique, 0x100003b0, 8) (unique, 0xbe00, 8) | — | — |
| stmt_126 | StmtNode | store | 0x762cf0 | 63 |
| expr_127 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x762cf0 | 64 |
| expr_129 | ExprNode | (unique, 0x10000117, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x762cf0 | 65 |
| expr_131 | ExprNode | (unique, 0x1000011f, 8) (unique, 0x10000117, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x762cf0 | 66 |
| expr_133 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000011f, 8), (const, 0x8, 8) | — | — |
| stmt_134 | StmtNode | store | 0x762cf4 | 67 |
| expr_135 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | — | — |
| stmt_136 | StmtNode | assignment | 0x762cf4 | 68 |
| expr_137 | ExprNode | (unique, 0x1000012f, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x762cf4 | 69 |
| expr_139 | ExprNode | (unique, 0x10000137, 8) (unique, 0x1000012f, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x762cf4 | 70 |
| expr_141 | ExprNode | (unique, 0x100002c0, 8) (unique, 0x10000137, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x762cf4 | 71 |
| expr_143 | ExprNode | (unique, 0x100003c0, 8) (unique, 0x100003b8, 8), (const, 0x4, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x762cf4 | 72 |
| expr_145 | ExprNode | (unique, 0x100003b8, 8) (unique, 0x100002c0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x762cf4 | 73 |
| expr_147 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100003c0, 8) | — | — |
| stmt_148 | StmtNode | store | 0x762cf8 | 74 |
| expr_149 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x762cf8 | 75 |
| expr_151 | ExprNode | (unique, 0x10000147, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x762cf8 | 76 |
| expr_153 | ExprNode | (unique, 0x1000014f, 8) (unique, 0x10000147, 8), (const, 0x10, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x762cf8 | 77 |
| expr_155 | ExprNode | (unique, 0x100003d0, 8) (unique, 0x100003c8, 8), (const, 0x4, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x762cf8 | 78 |
| expr_157 | ExprNode | (unique, 0x100003c8, 8) (unique, 0x1000014f, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x762cf8 | 79 |
| expr_159 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100003d0, 8) | — | — |
| stmt_160 | StmtNode | store | 0x762cfc | 80 |
| expr_161 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100003d8, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x762cfc | 81 |
| expr_163 | ExprNode | (unique, 0x10000097, 8) (const, 0x0, 8), (const, 0x93b5f8, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x762cfc | 82 |
| expr_165 | ExprNode | (unique, 0x1000015f, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x762cfc | 83 |
| expr_167 | ExprNode | (unique, 0x10000167, 8) (unique, 0x1000015f, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x762cfc | 84 |
| expr_169 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000167, 8), (const, 0x8, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x762cfc | 85 |
| expr_171 | ExprNode | (unique, 0x100003d8, 8) (unique, 0x10000097, 8) | — | — |
| stmt_172 | StmtNode | store | 0x762d00 | 86 |
| expr_173 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002d8, 8), (const, 0x4000000000000000, 8) | — | — |
| stmt_174 | StmtNode | store | 0x762d00 | 87 |
| expr_175 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x400000003f800000, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x762d00 | 88 |
| expr_177 | ExprNode | (unique, 0x10000177, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x762d00 | 89 |
| expr_179 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000177, 8), (const, 0x10, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x762d00 | 90 |
| expr_181 | ExprNode | (unique, 0x10000187, 8) (unique, 0x10000059, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x762d00 | 91 |
| expr_183 | ExprNode | (unique, 0x10000059, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x762d00 | 92 |
| expr_185 | ExprNode | (unique, 0x100002d8, 8) (unique, 0x10000187, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | store | 0x762d04 | 93 |
| expr_187 | ExprNode | None (const, 0x1b1, 4), (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x762d04 | 94 |
| expr_189 | ExprNode | (unique, 0x10000197, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x762d04 | 95 |
| expr_191 | ExprNode | (register, 0x40b0, 8) (unique, 0x10000197, 8), (const, 0x10, 8) | — | — |
| stmt_192 | StmtNode | load | 0x762d08 | 96 |
| expr_193 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x762d08 | 97 |
| expr_195 | ExprNode | (unique, 0x100001a7, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x762d08 | 98 |
| expr_197 | ExprNode | (unique, 0x100001af, 8) (unique, 0x100001a7, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x762d08 | 99 |
| expr_199 | ExprNode | (unique, 0x100002e0, 8) (unique, 0x100001af, 8), (const, 0x8, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x762d08 | 100 |
| expr_201 | ExprNode | (unique, 0x100003e8, 8) (unique, 0x100003e0, 8), (const, 0x4, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x762d08 | 101 |
| expr_203 | ExprNode | (unique, 0x100003e0, 8) (unique, 0x100002e0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x762d08 | 102 |
| expr_205 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100003e8, 8) | — | — |
| stmt_206 | StmtNode | store | 0x762d0c | 103 |
| expr_207 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003f0, 8), (const, 0x0, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x762d0c | 104 |
| expr_209 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x762d0c | 105 |
| expr_211 | ExprNode | (unique, 0x100001c7, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x762d0c | 106 |
| expr_213 | ExprNode | (unique, 0x100002f0, 8) (unique, 0x100001c7, 8), (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x762d0c | 107 |
| expr_215 | ExprNode | (unique, 0x100003f0, 8) (unique, 0x100002f0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x762d10 | 108 |
| expr_217 | ExprNode | (unique, 0x24300, 1) (unique, 0x4a100, 1), (const, 0xf0, 1) | — | — |
| stmt_218 | StmtNode | assignment | 0x762d14 | 109 |
| expr_219 | ExprNode | (unique, 0x59b00, 1) (unique, 0x24300, 1), (const, 0x2, 1) | — | — |
| stmt_220 | StmtNode | store | 0x762d18 | 110 |
| expr_221 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1) | — | — |
| stmt_222 | StmtNode | assignment | 0x762d18 | 111 |
| expr_223 | ExprNode | (unique, 0x100001cf, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x762d18 | 112 |
| expr_225 | ExprNode | (unique, 0x100001d7, 8) (unique, 0x100001cf, 8), (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x762d18 | 113 |
| expr_227 | ExprNode | (unique, 0x100002f8, 8) (unique, 0x100001d7, 8), (const, 0x8, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x762d18 | 114 |
| expr_229 | ExprNode | (unique, 0x10000400, 8) (unique, 0x100003f8, 8), (const, 0x4, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x762d18 | 115 |
| expr_231 | ExprNode | (unique, 0x100003f8, 8) (unique, 0x100002f8, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x762d18 | 116 |
| expr_233 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000400, 8) | — | — |
| stmt_234 | StmtNode | store | 0x762d20 | 117 |
| expr_235 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000408, 8), (const, 0x6, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x762d20 | 118 |
| expr_237 | ExprNode | (unique, 0x100001e7, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x762d20 | 119 |
| expr_239 | ExprNode | (unique, 0x100001ef, 8) (unique, 0x100001e7, 8), (const, 0x0, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x762d20 | 120 |
| expr_241 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001ef, 8), (const, 0x8, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x762d20 | 121 |
| expr_243 | ExprNode | (unique, 0x10000408, 8) (unique, 0xc000, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x762d24 | 122 |
| expr_245 | ExprNode | (unique, 0x31600, 1) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_246 | StmtNode | branch | 0x762d24 | 123 |
| expr_247 | ExprNode | None (ram, 0x762d30, 1), (unique, 0x31600, 1) | — | — |
| stmt_248 | StmtNode | call | 0x762d2c | 124 |
| expr_249 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x10000410, 8), (unique, 0x10000418, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x762d2c | 125 |
| expr_251 | ExprNode | (unique, 0x10000410, 8) (register, 0x40a8, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x762d2c | 126 |
| expr_253 | ExprNode | (unique, 0x10000418, 8) (register, 0x4008, 8) | — | — |
| stmt_254 | StmtNode | load | 0x762d30 | 127 |
| expr_255 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x762d30 | 128 |
| expr_257 | ExprNode | (unique, 0x100001ff, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x762d30 | 129 |
| expr_259 | ExprNode | (unique, 0x10000310, 8) (unique, 0x100001ff, 8), (const, 0x0, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x762d30 | 130 |
| expr_261 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000310, 8), (const, 0x8, 8) | — | — |
| stmt_262 | StmtNode | load | 0x762d34 | 131 |
| expr_263 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000420, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x762d34 | 132 |
| expr_265 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x762d34 | 133 |
| expr_267 | ExprNode | (unique, 0x10000217, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x762d34 | 134 |
| expr_269 | ExprNode | (unique, 0x10000420, 8) (unique, 0x10000217, 8) | — | — |
| stmt_270 | StmtNode | store | 0x762d3c | 135 |
| expr_271 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000428, 8), (unique, 0x48f00, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x762d3c | 136 |
| expr_273 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x762d3c | 137 |
| expr_275 | ExprNode | (unique, 0x10000227, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x762d3c | 138 |
| expr_277 | ExprNode | (unique, 0x10000320, 8) (unique, 0x10000227, 8), (const, 0x0, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x762d3c | 139 |
| expr_279 | ExprNode | (unique, 0x10000428, 8) (unique, 0x10000320, 8) | — | — |
| stmt_280 | StmtNode | store | 0x762d40 | 140 |
| expr_281 | ExprNode | None (const, 0x1b1, 4), (register, 0x40b0, 8), (register, 0x4048, 8) | — | — |
| stmt_282 | StmtNode | store | 0x762d44 | 141 |
| expr_283 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000430, 8), (const, 0x7, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x762d44 | 142 |
| expr_285 | ExprNode | (unique, 0x1000022f, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x762d44 | 143 |
| expr_287 | ExprNode | (unique, 0x10000237, 8) (unique, 0x1000022f, 8), (const, 0x0, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x762d44 | 144 |
| expr_289 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000237, 8), (const, 0x8, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x762d44 | 145 |
| expr_291 | ExprNode | (unique, 0x10000430, 8) (unique, 0xc000, 8) | — | — |
| stmt_292 | StmtNode | call | 0x762d50 | 146 |
| expr_293 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x20, 8) | — | — |
| stmt_294 | StmtNode | call | 0x762d58 | 147 |
| expr_295 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x10000360, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x762d58 | 148 |
| expr_297 | ExprNode | (unique, 0x10000360, 8) (register, 0x4000, 8) | — | — |
| stmt_298 | StmtNode | store | 0x762d68 | 149 |
| expr_299 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000368, 8), (const, 0x0, 2) | — | — |
| stmt_300 | StmtNode | assignment | 0x762d68 | 150 |
| expr_301 | ExprNode | (unique, 0x10000247, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x762d68 | 151 |
| expr_303 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000247, 8), (const, 0x8, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x762d68 | 152 |
| expr_305 | ExprNode | (unique, 0x10000368, 8) (unique, 0xbe00, 8) | — | — |
| stmt_306 | StmtNode | store | 0x762d6c | 153 |
| expr_307 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000330, 8), (const, 0x0, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x762d6c | 154 |
| expr_309 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x762d6c | 155 |
| expr_311 | ExprNode | (unique, 0x10000370, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x762d6c | 156 |
| expr_313 | ExprNode | (unique, 0x10000330, 8) (unique, 0x1000025f, 8), (const, 0x0, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x762d6c | 157 |
| expr_315 | ExprNode | (unique, 0x1000025f, 8) (unique, 0x10000370, 8) | — | — |
| stmt_316 | StmtNode | store | 0x762d74 | 158 |
| expr_317 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000338, 8), (unique, 0x10000380, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x762d74 | 159 |
| expr_319 | ExprNode | (unique, 0x10000087, 8) (const, 0x0, 8), (const, 0x92bf60, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x762d74 | 160 |
| expr_321 | ExprNode | (unique, 0x10000378, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x762d74 | 161 |
| expr_323 | ExprNode | (unique, 0x10000338, 8) (unique, 0x10000267, 8), (const, 0x0, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x762d74 | 162 |
| expr_325 | ExprNode | (unique, 0x10000267, 8) (unique, 0x10000378, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x762d74 | 163 |
| expr_327 | ExprNode | (unique, 0x10000380, 8) (unique, 0x10000087, 8) | — | — |
| stmt_328 | StmtNode | store | 0x762d78 | 164 |
| expr_329 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x7d0, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x762d78 | 165 |
| expr_331 | ExprNode | (unique, 0x1000026f, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x762d78 | 166 |
| expr_333 | ExprNode | (unique, 0x10000277, 8) (unique, 0x1000026f, 8), (const, 0x8, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x762d78 | 167 |
| expr_335 | ExprNode | (unique, 0x10000390, 8) (unique, 0x10000388, 8), (const, 0x4, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x762d78 | 168 |
| expr_337 | ExprNode | (unique, 0x10000388, 8) (unique, 0x10000277, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x762d78 | 169 |
| expr_339 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000390, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x762d7c | 170 |
| expr_341 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x762d7c | 171 |
| expr_343 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x762d7c | 172 |
| expr_345 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x762d7c | 173 |
| expr_347 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x762d7c | 174 |
| expr_349 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_350 | StmtNode | return | 0x762d8c | 175 |
| expr_351 | ExprNode | None (const, 0x0, 8), (unique, 0x10000438, 8) | — | — |
| stmt_352 | StmtNode | return | 0x762d8c | 176 |
| expr_353 | ExprNode | None (const, 0x0, 8), (unique, 0x10000358, 8) | — | — |
| stmt_354 | StmtNode | return | 0x762d8c | 177 |
| expr_355 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_356 | StmtNode | return | 0x762d8c | 178 |
| expr_357 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_358 | StmtNode | return | 0x762d8c | 179 |
| expr_359 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x762d8c | 180 |
| expr_361 | ExprNode | (unique, 0x10000358, 8) (register, 0x4000, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x762d8c | 181 |
| expr_363 | ExprNode | (unique, 0x10000438, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x762bf8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x762bf8 | (unique, 0x1000009f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000009f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x762bf8 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000009f, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x1000009f, 8), (const, 0x10, 8) | inferred |
| 3 | 0x762bfc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 4 | 0x762bfc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 5 | 0x762c04 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x100000b7, 8) | exact |
| 6 | 0x762c04 | (unique, 0x100000b7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000b7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x762c08 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 8 | 0x762c08 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x550, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x550, 8) | inferred |
| 9 | 0x762c0c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 10 | 0x762c0c | (unique, 0xc200, 8) = ptradd((register, 0x4048, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 11 | 0x762c10 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 12 | 0x762c1c | (unique, 0x2800, 1) = int_sless((register, 0x4000, 4), (const, 0x2c0, 4)) | (unique, 0x2800, 1) | (register, 0x4000, 4), (const, 0x2c0, 4) | inferred |
| 13 | 0x762c1c | if ((unique, 0x2800, 1)) goto (ram, 0x762c58, 1) |  | (ram, 0x762c58, 1), (unique, 0x2800, 1) | inferred |
| 14 | 0x762c20 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0xca, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xca, 4) | inferred |
| 15 | 0x762c24 | if ((register, 0x108, 1)) goto (ram, 0x762d4c, 1) |  | (ram, 0x762d4c, 1), (register, 0x108, 1) | inferred |
| 16 | 0x762c28 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0xcb, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xcb, 4) | inferred |
| 17 | 0x762c2c | if ((register, 0x108, 1)) goto (ram, 0x762c9c, 1) |  | (ram, 0x762c9c, 1), (register, 0x108, 1) | inferred |
| 18 | 0x762c30 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x2bc, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x2bc, 4) | inferred |
| 19 | 0x762c34 | if ((register, 0x108, 1)) goto (ram, 0x762d7c, 1) |  | (ram, 0x762d7c, 1), (register, 0x108, 1) | inferred |
| 20 | 0x762c38 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000340, 8) | exact |
| 21 | 0x762c38 | (unique, 0x100000c7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000c7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 22 | 0x762c38 | (unique, 0x10000298, 8) = ptrsub((unique, 0x100000c7, 8), (const, 0x0, 8)) | (unique, 0x10000298, 8) | (unique, 0x100000c7, 8), (const, 0x0, 8) | inferred |
| 23 | 0x762c38 | (unique, 0x10000340, 8) = ptrsub((unique, 0x10000298, 8), (const, 0x0, 8)) | (unique, 0x10000340, 8) | (unique, 0x10000298, 8), (const, 0x0, 8) | inferred |
| 24 | 0x762c48 | (register, 0x4010, 8) = *((const, 0x1b1, 4)) | (register, 0x4010, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 25 | 0x762c48 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8) | inferred |
| 26 | 0x762c54 | (register, 0x4000, 4) = (register, 0x4010, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 4) | (register, 0x4010, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 27 | 0x762c54 | return (register, 0x4000, 8) |  | (const, 0x1, 4), (register, 0x4000, 8) | inferred |
| 28 | 0x762c54 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 29 | 0x762c54 | (unique, 0x10000398, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x10000398, 8) | (register, 0x4000, 4) | inferred |
| 30 | 0x762c54 | (register, 0x4000, 8) = cast((unique, 0x10000398, 8)) | (register, 0x4000, 8) | (unique, 0x10000398, 8) | inferred |
| 31 | 0x762c58 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x2c0, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x2c0, 4) | inferred |
| 32 | 0x762c5c | if ((register, 0x108, 1)) goto (ram, 0x762c9c, 1) |  | (ram, 0x762c9c, 1), (register, 0x108, 1) | inferred |
| 33 | 0x762c60 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x2c5, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x2c5, 4) | inferred |
| 34 | 0x762c64 | if ((register, 0x108, 1)) goto (ram, 0x762c9c, 1) |  | (ram, 0x762c9c, 1), (register, 0x108, 1) | inferred |
| 35 | 0x762c68 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x38b, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x38b, 4) | inferred |
| 36 | 0x762c6c | if ((register, 0x108, 1)) goto (ram, 0x762d7c, 1) |  | (ram, 0x762d7c, 1), (register, 0x108, 1) | inferred |
| 37 | 0x762c74 | (unique, 0x1d00, 1) = int_less((unique, 0x48f00, 4), (const, 0x2, 4)) | (unique, 0x1d00, 1) | (unique, 0x48f00, 4), (const, 0x2, 4) | inferred |
| 38 | 0x762c74 | if ((unique, 0x1d00, 1)) goto (ram, 0x762c9c, 1) |  | (ram, 0x762c9c, 1), (unique, 0x1d00, 1) | inferred |
| 39 | 0x762c7c | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x28, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x28, 8) | inferred |
| 40 | 0x762c94 | (ram, 0x322130, 8)((register, 0x4000, 8), (const, 0x1f4, 4), (const, 0x0, 1), (const, 0x0, 1), (const, 0x41000000, 4)) |  | (ram, 0x322130, 8), (register, 0x4000, 8), (const, 0x1f4, 4), (cons... | inferred |
| 41 | 0x762ca0 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x70, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x70, 8) | inferred |
| 42 | 0x762ca4 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 43 | 0x762ca4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 44 | 0x762cac | (ram, 0x329ba0, 8)((register, 0x4000, 8)) |  | (ram, 0x329ba0, 8), (register, 0x4000, 8) | inferred |
| 45 | 0x762cc8 | *((unique, 0x100002a0, 8)) = (unique, 0x100003a0, 8) |  | (const, 0x1b1, 4), (unique, 0x100002a0, 8), (unique, 0x100003a0, 8) | exact |
| 46 | 0x762cc8 | (unique, 0x1000008f, 8) = ptrsub((const, 0x0, 8), (const, 0x931950, 8)) | (unique, 0x1000008f, 8) | (const, 0x0, 8), (const, 0x931950, 8) | inferred |
| 47 | 0x762cc8 | (unique, 0x100000d7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000d7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 48 | 0x762cc8 | (unique, 0x100002a0, 8) = ptrsub((unique, 0x100000d7, 8), (const, 0x0, 8)) | (unique, 0x100002a0, 8) | (unique, 0x100000d7, 8), (const, 0x0, 8) | inferred |
| 49 | 0x762cc8 | (unique, 0x100003a0, 8) = cast((unique, 0x1000008f, 8)) | (unique, 0x100003a0, 8) | (unique, 0x1000008f, 8) | inferred |
| 50 | 0x762ce4 | *((unique, 0x100002a8, 8)) = (unique, 0x100003a8, 8) |  | (const, 0x1b1, 4), (unique, 0x100002a8, 8), (unique, 0x100003a8, 8) | exact |
| 51 | 0x762ce4 | (register, 0x4008, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 52 | 0x762ce4 | (unique, 0x100000e7, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000e7, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 53 | 0x762ce4 | (unique, 0x100002a8, 8) = ptrsub((unique, 0x100000e7, 8), (const, 0x0, 8)) | (unique, 0x100002a8, 8) | (unique, 0x100000e7, 8), (const, 0x0, 8) | inferred |
| 54 | 0x762ce4 | (unique, 0x100003a8, 8) = cast((register, 0x40a8, 8)) | (unique, 0x100003a8, 8) | (register, 0x40a8, 8) | inferred |
| 55 | 0x762ce8 | *((unique, 0xc200, 8)) = (const, 0x3e80000c350, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x3e80000c350, 8) | exact |
| 56 | 0x762ce8 | (unique, 0x100000ef, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x100000ef, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 57 | 0x762ce8 | (unique, 0x100000f7, 8) = ptrsub((unique, 0x100000ef, 8), (const, 0x0, 8)) | (unique, 0x100000f7, 8) | (unique, 0x100000ef, 8), (const, 0x0, 8) | inferred |
| 58 | 0x762ce8 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000f7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000f7, 8), (const, 0x8, 8) | inferred |
| 59 | 0x762cec | *((unique, 0x100003b0, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x100003b0, 8), (const, 0x0, 2) | exact |
| 60 | 0x762cec | (unique, 0x10000107, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x10000107, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 61 | 0x762cec | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000107, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000107, 8), (const, 0x10, 8) | inferred |
| 62 | 0x762cec | (unique, 0x100003b0, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x100003b0, 8) | (unique, 0xbe00, 8) | inferred |
| 63 | 0x762cf0 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 64 | 0x762cf0 | (unique, 0x10000117, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x10000117, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 65 | 0x762cf0 | (unique, 0x1000011f, 8) = ptrsub((unique, 0x10000117, 8), (const, 0x0, 8)) | (unique, 0x1000011f, 8) | (unique, 0x10000117, 8), (const, 0x0, 8) | inferred |
| 66 | 0x762cf0 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000011f, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000011f, 8), (const, 0x8, 8) | inferred |
| 67 | 0x762cf4 | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 68 | 0x762cf4 | (unique, 0x1000012f, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)) | (unique, 0x1000012f, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | inferred |
| 69 | 0x762cf4 | (unique, 0x10000137, 8) = ptrsub((unique, 0x1000012f, 8), (const, 0x0, 8)) | (unique, 0x10000137, 8) | (unique, 0x1000012f, 8), (const, 0x0, 8) | inferred |
| 70 | 0x762cf4 | (unique, 0x100002c0, 8) = ptrsub((unique, 0x10000137, 8), (const, 0x0, 8)) | (unique, 0x100002c0, 8) | (unique, 0x10000137, 8), (const, 0x0, 8) | inferred |
| 71 | 0x762cf4 | (unique, 0x100003c0, 8) = (unique, 0x100003b8, 8) + (const, 0x4, 8) | (unique, 0x100003c0, 8) | (unique, 0x100003b8, 8), (const, 0x4, 8) | exact |
| 72 | 0x762cf4 | (unique, 0x100003b8, 8) = cast((unique, 0x100002c0, 8)) | (unique, 0x100003b8, 8) | (unique, 0x100002c0, 8) | inferred |
| 73 | 0x762cf4 | (unique, 0xbe00, 8) = cast((unique, 0x100003c0, 8)) | (unique, 0xbe00, 8) | (unique, 0x100003c0, 8) | inferred |
| 74 | 0x762cf8 | *((unique, 0xcb00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | exact |
| 75 | 0x762cf8 | (unique, 0x10000147, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x10000147, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 76 | 0x762cf8 | (unique, 0x1000014f, 8) = ptrsub((unique, 0x10000147, 8), (const, 0x10, 8)) | (unique, 0x1000014f, 8) | (unique, 0x10000147, 8), (const, 0x10, 8) | inferred |
| 77 | 0x762cf8 | (unique, 0x100003d0, 8) = (unique, 0x100003c8, 8) + (const, 0x4, 8) | (unique, 0x100003d0, 8) | (unique, 0x100003c8, 8), (const, 0x4, 8) | exact |
| 78 | 0x762cf8 | (unique, 0x100003c8, 8) = cast((unique, 0x1000014f, 8)) | (unique, 0x100003c8, 8) | (unique, 0x1000014f, 8) | inferred |
| 79 | 0x762cf8 | (unique, 0xcb00, 8) = cast((unique, 0x100003d0, 8)) | (unique, 0xcb00, 8) | (unique, 0x100003d0, 8) | inferred |
| 80 | 0x762cfc | *((unique, 0xc200, 8)) = (unique, 0x100003d8, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100003d8, 8) | exact |
| 81 | 0x762cfc | (unique, 0x10000097, 8) = ptrsub((const, 0x0, 8), (const, 0x93b5f8, 8)) | (unique, 0x10000097, 8) | (const, 0x0, 8), (const, 0x93b5f8, 8) | inferred |
| 82 | 0x762cfc | (unique, 0x1000015f, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)) | (unique, 0x1000015f, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | inferred |
| 83 | 0x762cfc | (unique, 0x10000167, 8) = ptrsub((unique, 0x1000015f, 8), (const, 0x0, 8)) | (unique, 0x10000167, 8) | (unique, 0x1000015f, 8), (const, 0x0, 8) | inferred |
| 84 | 0x762cfc | (unique, 0xc200, 8) = ptrsub((unique, 0x10000167, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000167, 8), (const, 0x8, 8) | inferred |
| 85 | 0x762cfc | (unique, 0x100003d8, 8) = cast((unique, 0x10000097, 8)) | (unique, 0x100003d8, 8) | (unique, 0x10000097, 8) | inferred |
| 86 | 0x762d00 | *((unique, 0x100002d8, 8)) = (const, 0x4000000000000000, 8) |  | (const, 0x1b1, 4), (unique, 0x100002d8, 8), (const, 0x4000000000000... | exact |
| 87 | 0x762d00 | *((unique, 0xcb00, 8)) = (const, 0x400000003f800000, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x400000003f800000, 8) | exact |
| 88 | 0x762d00 | (unique, 0x10000177, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x10000177, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 89 | 0x762d00 | (unique, 0xcb00, 8) = ptrsub((unique, 0x10000177, 8), (const, 0x10, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000177, 8), (const, 0x10, 8) | inferred |
| 90 | 0x762d00 | (unique, 0x10000187, 8) = ptrsub((unique, 0x10000059, 8), (const, 0x0, 8)) | (unique, 0x10000187, 8) | (unique, 0x10000059, 8), (const, 0x0, 8) | inferred |
| 91 | 0x762d00 | (unique, 0x10000059, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x10000059, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 92 | 0x762d00 | (unique, 0x100002d8, 8) = ptrsub((unique, 0x10000187, 8), (const, 0x0, 8)) | (unique, 0x100002d8, 8) | (unique, 0x10000187, 8), (const, 0x0, 8) | inferred |
| 93 | 0x762d04 | *((register, 0x40b0, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (register, 0x40b0, 8), (const, 0x0, 8) | exact |
| 94 | 0x762d04 | (unique, 0x10000197, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)) | (unique, 0x10000197, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | inferred |
| 95 | 0x762d04 | (register, 0x40b0, 8) = ptrsub((unique, 0x10000197, 8), (const, 0x10, 8)) | (register, 0x40b0, 8) | (unique, 0x10000197, 8), (const, 0x10, 8) | inferred |
| 96 | 0x762d08 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 97 | 0x762d08 | (unique, 0x100001a7, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)) | (unique, 0x100001a7, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8) | inferred |
| 98 | 0x762d08 | (unique, 0x100001af, 8) = ptrsub((unique, 0x100001a7, 8), (const, 0x0, 8)) | (unique, 0x100001af, 8) | (unique, 0x100001a7, 8), (const, 0x0, 8) | inferred |
| 99 | 0x762d08 | (unique, 0x100002e0, 8) = ptrsub((unique, 0x100001af, 8), (const, 0x8, 8)) | (unique, 0x100002e0, 8) | (unique, 0x100001af, 8), (const, 0x8, 8) | inferred |
| 100 | 0x762d08 | (unique, 0x100003e8, 8) = (unique, 0x100003e0, 8) + (const, 0x4, 8) | (unique, 0x100003e8, 8) | (unique, 0x100003e0, 8), (const, 0x4, 8) | exact |
| 101 | 0x762d08 | (unique, 0x100003e0, 8) = cast((unique, 0x100002e0, 8)) | (unique, 0x100003e0, 8) | (unique, 0x100002e0, 8) | inferred |
| 102 | 0x762d08 | (unique, 0xbc00, 8) = cast((unique, 0x100003e8, 8)) | (unique, 0xbc00, 8) | (unique, 0x100003e8, 8) | inferred |
| 103 | 0x762d0c | *((unique, 0x100003f0, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100003f0, 8), (const, 0x0, 4) | exact |
| 104 | 0x762d0c | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8) | inferred |
| 105 | 0x762d0c | (unique, 0x100001c7, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100001c7, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 106 | 0x762d0c | (unique, 0x100002f0, 8) = ptrsub((unique, 0x100001c7, 8), (const, 0x0, 8)) | (unique, 0x100002f0, 8) | (unique, 0x100001c7, 8), (const, 0x0, 8) | inferred |
| 107 | 0x762d0c | (unique, 0x100003f0, 8) = cast((unique, 0x100002f0, 8)) | (unique, 0x100003f0, 8) | (unique, 0x100002f0, 8) | inferred |
| 108 | 0x762d10 | (unique, 0x24300, 1) = int_and((unique, 0x4a100, 1), (const, 0xf0, 1)) | (unique, 0x24300, 1) | (unique, 0x4a100, 1), (const, 0xf0, 1) | inferred |
| 109 | 0x762d14 | (unique, 0x59b00, 1) = int_or((unique, 0x24300, 1), (const, 0x2, 1)) | (unique, 0x59b00, 1) | (unique, 0x24300, 1), (const, 0x2, 1) | inferred |
| 110 | 0x762d18 | *((unique, 0xbc00, 8)) = (unique, 0x59b00, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1) | exact |
| 111 | 0x762d18 | (unique, 0x100001cf, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)) | (unique, 0x100001cf, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8) | inferred |
| 112 | 0x762d18 | (unique, 0x100001d7, 8) = ptrsub((unique, 0x100001cf, 8), (const, 0x0, 8)) | (unique, 0x100001d7, 8) | (unique, 0x100001cf, 8), (const, 0x0, 8) | inferred |
| 113 | 0x762d18 | (unique, 0x100002f8, 8) = ptrsub((unique, 0x100001d7, 8), (const, 0x8, 8)) | (unique, 0x100002f8, 8) | (unique, 0x100001d7, 8), (const, 0x8, 8) | inferred |
| 114 | 0x762d18 | (unique, 0x10000400, 8) = (unique, 0x100003f8, 8) + (const, 0x4, 8) | (unique, 0x10000400, 8) | (unique, 0x100003f8, 8), (const, 0x4, 8) | exact |
| 115 | 0x762d18 | (unique, 0x100003f8, 8) = cast((unique, 0x100002f8, 8)) | (unique, 0x100003f8, 8) | (unique, 0x100002f8, 8) | inferred |
| 116 | 0x762d18 | (unique, 0xbc00, 8) = cast((unique, 0x10000400, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000400, 8) | inferred |
| 117 | 0x762d20 | *((unique, 0x10000408, 8)) = (const, 0x6, 4) |  | (const, 0x1b1, 4), (unique, 0x10000408, 8), (const, 0x6, 4) | exact |
| 118 | 0x762d20 | (unique, 0x100001e7, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)) | (unique, 0x100001e7, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8) | inferred |
| 119 | 0x762d20 | (unique, 0x100001ef, 8) = ptrsub((unique, 0x100001e7, 8), (const, 0x0, 8)) | (unique, 0x100001ef, 8) | (unique, 0x100001e7, 8), (const, 0x0, 8) | inferred |
| 120 | 0x762d20 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001ef, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001ef, 8), (const, 0x8, 8) | inferred |
| 121 | 0x762d20 | (unique, 0x10000408, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000408, 8) | (unique, 0xc000, 8) | inferred |
| 122 | 0x762d24 | (unique, 0x31600, 1) = int_notequal((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 123 | 0x762d24 | if ((unique, 0x31600, 1)) goto (ram, 0x762d30, 1) |  | (ram, 0x762d30, 1), (unique, 0x31600, 1) | inferred |
| 124 | 0x762d2c | (ram, 0x325aa0, 8)((unique, 0x10000410, 8), (unique, 0x10000418, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x10000410, 8), (unique, 0x10000418, 8) | inferred |
| 125 | 0x762d2c | (unique, 0x10000410, 8) = cast((register, 0x40a8, 8)) | (unique, 0x10000410, 8) | (register, 0x40a8, 8) | inferred |
| 126 | 0x762d2c | (unique, 0x10000418, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000418, 8) | (register, 0x4008, 8) | inferred |
| 127 | 0x762d30 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 128 | 0x762d30 | (unique, 0x100001ff, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x100001ff, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 129 | 0x762d30 | (unique, 0x10000310, 8) = ptrsub((unique, 0x100001ff, 8), (const, 0x0, 8)) | (unique, 0x10000310, 8) | (unique, 0x100001ff, 8), (const, 0x0, 8) | inferred |
| 130 | 0x762d30 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000310, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000310, 8), (const, 0x8, 8) | inferred |
| 131 | 0x762d34 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000420, 8) | exact |
| 132 | 0x762d34 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 133 | 0x762d34 | (unique, 0x10000217, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000217, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 134 | 0x762d34 | (unique, 0x10000420, 8) = cast((unique, 0x10000217, 8)) | (unique, 0x10000420, 8) | (unique, 0x10000217, 8) | inferred |
| 135 | 0x762d3c | *((unique, 0x10000428, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000428, 8), (unique, 0x48f00, 4) | exact |
| 136 | 0x762d3c | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8) | inferred |
| 137 | 0x762d3c | (unique, 0x10000227, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000227, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 138 | 0x762d3c | (unique, 0x10000320, 8) = ptrsub((unique, 0x10000227, 8), (const, 0x0, 8)) | (unique, 0x10000320, 8) | (unique, 0x10000227, 8), (const, 0x0, 8) | inferred |
| 139 | 0x762d3c | (unique, 0x10000428, 8) = cast((unique, 0x10000320, 8)) | (unique, 0x10000428, 8) | (unique, 0x10000320, 8) | inferred |
| 140 | 0x762d40 | *((register, 0x40b0, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (register, 0x40b0, 8), (register, 0x4048, 8) | exact |
| 141 | 0x762d44 | *((unique, 0x10000430, 8)) = (const, 0x7, 4) |  | (const, 0x1b1, 4), (unique, 0x10000430, 8), (const, 0x7, 4) | exact |
| 142 | 0x762d44 | (unique, 0x1000022f, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)) | (unique, 0x1000022f, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8) | inferred |
| 143 | 0x762d44 | (unique, 0x10000237, 8) = ptrsub((unique, 0x1000022f, 8), (const, 0x0, 8)) | (unique, 0x10000237, 8) | (unique, 0x1000022f, 8), (const, 0x0, 8) | inferred |
| 144 | 0x762d44 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000237, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000237, 8), (const, 0x8, 8) | inferred |
| 145 | 0x762d44 | (unique, 0x10000430, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000430, 8) | (unique, 0xc000, 8) | inferred |
| 146 | 0x762d50 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x20, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x20, 8) | inferred |
| 147 | 0x762d58 | (ram, 0x32b7f0, 8)((unique, 0x10000360, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x10000360, 8) | inferred |
| 148 | 0x762d58 | (unique, 0x10000360, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000360, 8) | (register, 0x4000, 8) | inferred |
| 149 | 0x762d68 | *((unique, 0x10000368, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x10000368, 8), (const, 0x0, 2) | exact |
| 150 | 0x762d68 | (unique, 0x10000247, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000247, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 151 | 0x762d68 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000247, 8), (const, 0x8, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000247, 8), (const, 0x8, 8) | inferred |
| 152 | 0x762d68 | (unique, 0x10000368, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x10000368, 8) | (unique, 0xbe00, 8) | inferred |
| 153 | 0x762d6c | *((unique, 0x10000330, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000330, 8), (const, 0x0, 8) | exact |
| 154 | 0x762d6c | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 155 | 0x762d6c | (unique, 0x10000370, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000370, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 156 | 0x762d6c | (unique, 0x10000330, 8) = ptrsub((unique, 0x1000025f, 8), (const, 0x0, 8)) | (unique, 0x10000330, 8) | (unique, 0x1000025f, 8), (const, 0x0, 8) | inferred |
| 157 | 0x762d6c | (unique, 0x1000025f, 8) = cast((unique, 0x10000370, 8)) | (unique, 0x1000025f, 8) | (unique, 0x10000370, 8) | inferred |
| 158 | 0x762d74 | *((unique, 0x10000338, 8)) = (unique, 0x10000380, 8) |  | (const, 0x1b1, 4), (unique, 0x10000338, 8), (unique, 0x10000380, 8) | exact |
| 159 | 0x762d74 | (unique, 0x10000087, 8) = ptrsub((const, 0x0, 8), (const, 0x92bf60, 8)) | (unique, 0x10000087, 8) | (const, 0x0, 8), (const, 0x92bf60, 8) | inferred |
| 160 | 0x762d74 | (unique, 0x10000378, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000378, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 161 | 0x762d74 | (unique, 0x10000338, 8) = ptrsub((unique, 0x10000267, 8), (const, 0x0, 8)) | (unique, 0x10000338, 8) | (unique, 0x10000267, 8), (const, 0x0, 8) | inferred |
| 162 | 0x762d74 | (unique, 0x10000267, 8) = cast((unique, 0x10000378, 8)) | (unique, 0x10000267, 8) | (unique, 0x10000378, 8) | inferred |
| 163 | 0x762d74 | (unique, 0x10000380, 8) = cast((unique, 0x10000087, 8)) | (unique, 0x10000380, 8) | (unique, 0x10000087, 8) | inferred |
| 164 | 0x762d78 | *((unique, 0xc000, 8)) = (const, 0x7d0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x7d0, 4) | exact |
| 165 | 0x762d78 | (unique, 0x1000026f, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x1000026f, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 166 | 0x762d78 | (unique, 0x10000277, 8) = ptrsub((unique, 0x1000026f, 8), (const, 0x8, 8)) | (unique, 0x10000277, 8) | (unique, 0x1000026f, 8), (const, 0x8, 8) | inferred |
| 167 | 0x762d78 | (unique, 0x10000390, 8) = (unique, 0x10000388, 8) + (const, 0x4, 8) | (unique, 0x10000390, 8) | (unique, 0x10000388, 8), (const, 0x4, 8) | exact |
| 168 | 0x762d78 | (unique, 0x10000388, 8) = cast((unique, 0x10000277, 8)) | (unique, 0x10000388, 8) | (unique, 0x10000277, 8) | inferred |
| 169 | 0x762d78 | (unique, 0xc000, 8) = cast((unique, 0x10000390, 8)) | (unique, 0xc000, 8) | (unique, 0x10000390, 8) | inferred |
| 170 | 0x762d7c | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 171 | 0x762d7c | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 172 | 0x762d7c | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 173 | 0x762d7c | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 174 | 0x762d7c | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 175 | 0x762d8c | return (unique, 0x10000438, 8) |  | (const, 0x0, 8), (unique, 0x10000438, 8) | inferred |
| 176 | 0x762d8c | return (unique, 0x10000358, 8) |  | (const, 0x0, 8), (unique, 0x10000358, 8) | inferred |
| 177 | 0x762d8c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 178 | 0x762d8c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 179 | 0x762d8c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 180 | 0x762d8c | (unique, 0x10000358, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000358, 8) | (register, 0x4000, 8) | inferred |
| 181 | 0x762d8c | (unique, 0x10000438, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000438, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 16 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x762be4\n0x762c1c"]
    BB1["Block 1\n0x762c58\n0x762c5c"]
    BB2["Block 2\n0x762c60\n0x762c64"]
    BB3["Block 3\n0x762c68\n0x762c6c"]
    BB4["Block 4\n0x762d7c\n0x762d8c"]
    BB5["Block 5\n0x762c70\n0x762c74"]
    BB6["Block 6\n0x762c78\n0x762d8c"]
    BB7["Block 7\n0x762c20\n0x762c24"]
    BB8["Block 8\n0x762d4c\n0x762d8c"]
    BB9["Block 9\n0x762c28\n0x762c2c"]
    BB10["Block 10\n0x762c30\n0x762c34"]
    BB11["Block 11\n0x762c38\n0x762c54"]
    BB12["Block 12\n0x762d7c\n0x762d8c"]
    BB13["Block 13\n0x762c9c\n0x762d24"]
    BB14["Block 14\n0x762d28\n0x762d2c"]
    BB15["Block 15\n0x762d30\n0x762d8c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB7
    BB1 -->|"branch false"| BB13
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB13
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB12
    BB5 -->|"branch false"| BB13
    BB5 -->|"branch true"| BB6
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB9 -->|"branch false"| BB13
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x762be4 | 0x762c1c | 0 | 2 |
| 1 | 0x762c58 | 0x762c5c | 1 | 2 |
| 2 | 0x762c60 | 0x762c64 | 1 | 2 |
| 3 | 0x762c68 | 0x762c6c | 1 | 2 |
| 4 | 0x762d7c | 0x762d8c | 1 | 0 |
| 5 | 0x762c70 | 0x762c74 | 1 | 2 |
| 6 | 0x762c78 | 0x762d8c | 1 | 0 |
| 7 | 0x762c20 | 0x762c24 | 1 | 2 |
| 8 | 0x762d4c | 0x762d8c | 1 | 0 |
| 9 | 0x762c28 | 0x762c2c | 1 | 2 |
| 10 | 0x762c30 | 0x762c34 | 1 | 2 |
| 11 | 0x762c38 | 0x762c54 | 1 | 0 |
| 12 | 0x762d7c | 0x762d8c | 1 | 0 |
| 13 | 0x762c9c | 0x762d24 | 4 | 2 |
| 14 | 0x762d28 | 0x762d2c | 1 | 1 |
| 15 | 0x762d30 | 0x762d8c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 15 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x762be4\n0x762c1f"]
    BB1["Block 1\n0x762c20\n0x762c27"]
    BB2["Block 2\n0x762c28\n0x762c2f"]
    BB3["Block 3\n0x762c30\n0x762c37"]
    BB4["Block 4\n0x762c38\n0x762c57"]
    BB5["Block 5\n0x762c58\n0x762c5f"]
    BB6["Block 6\n0x762c60\n0x762c67"]
    BB7["Block 7\n0x762c68\n0x762c6f"]
    BB8["Block 8\n0x762c70\n0x762c77"]
    BB9["Block 9\n0x762c78\n0x762c9b"]
    BB10["Block 10\n0x762c9c\n0x762d27"]
    BB11["Block 11\n0x762d28\n0x762d2f"]
    BB12["Block 12\n0x762d30\n0x762d4b"]
    BB13["Block 13\n0x762d4c\n0x762d7b"]
    BB14["Block 14\n0x762d7c\n0x762d8f"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB13
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB10
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB14
    BB3 -->|"FALL THROUGH"| BB4
    BB5 -->|"CONDITIONAL JUMP"| BB10
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB10
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB14
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB14
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB14
    BB13 -->|"FALL THROUGH"| BB14
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x762be4 | 0x762c1f | 15 |
| 1 | 0x762c20 | 0x762c27 | 2 |
| 2 | 0x762c28 | 0x762c2f | 2 |
| 3 | 0x762c30 | 0x762c37 | 2 |
| 4 | 0x762c38 | 0x762c57 | 8 |
| 5 | 0x762c58 | 0x762c5f | 2 |
| 6 | 0x762c60 | 0x762c67 | 2 |
| 7 | 0x762c68 | 0x762c6f | 2 |
| 8 | 0x762c70 | 0x762c77 | 2 |
| 9 | 0x762c78 | 0x762c9b | 9 |
| 10 | 0x762c9c | 0x762d27 | 35 |
| 11 | 0x762d28 | 0x762d2f | 2 |
| 12 | 0x762d30 | 0x762d4b | 7 |
| 13 | 0x762d4c | 0x762d7b | 12 |
| 14 | 0x762d7c | 0x762d8f | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 5 |
| 5 | 6 |
| 0 | 7 |
| 7 | 8 |
| 7 | 9 |
| 9 | 10 |
| 10 | 11 |
| 0 | 12 |
| 0 | 13 |
| 13 | 14 |
| 13 | 15 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CTaskComplexFollowLeaderInFormation * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4010, 8) |
| return | ['(const, 0x1, 4)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x322130, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0x100002a0, 8) |
| global_write | addr: (unique, 0x100002a8, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x100003b0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x100002d8, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (register, 0x40b0, 8) |
| global_write | addr: (unique, 0x100003f0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000408, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| global_write | addr: (unique, 0x10000428, 8) |
| global_write | addr: (register, 0x40b0, 8) |
| global_write | addr: (unique, 0x10000430, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| global_write | addr: (unique, 0x10000368, 8) |
| global_write | addr: (unique, 0x10000330, 8) |
| global_write | addr: (unique, 0x10000338, 8) |

## Call Graph

```mermaid
flowchart LR
    CreateNextSubTask["CreateNextSubTask"]
    None_callee[""]
    CreateNextSubTask --->|"indirect"| None_callee
    None_callee[""]
    CreateNextSubTask --->|"indirect"| None_callee
    operator_new_callee["operator_new"]
    CreateNextSubTask -->|"call"| operator_new_callee
    CTaskSimpleStandStill_callee["CTaskSimpleStandStill"]
    CreateNextSubTask -->|"call"| CTaskSimpleStandStill_callee
    operator_new_callee["operator_new"]
    CreateNextSubTask -->|"call"| operator_new_callee
    CTaskComplex_callee["CTaskComplex"]
    CreateNextSubTask -->|"call"| CTaskComplex_callee
    RegisterReference_callee["RegisterReference"]
    CreateNextSubTask -->|"call"| RegisterReference_callee
    operator_new_callee["operator_new"]
    CreateNextSubTask -->|"call"| operator_new_callee
    CTaskSimple_callee["CTaskSimple"]
    CreateNextSubTask -->|"call"| CTaskSimple_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x762c10` | Yes | No |  |
| `(register, 0x4010, 8)` | `—` | `(register, 0x4010, 8)` | `0x762c54` | Yes | No |  |
| `operator_new` | `CTask` | `0x32c460` | `0x762c7c` | No | Yes | operator_new |
| `CTaskSimpleStandStill` | `CTaskSimpleStandStill` | `0x322130` | `0x762c94` | No | Yes | CTaskSimpleStandStill |
| `operator_new` | `CTask` | `0x32c460` | `0x762ca0` | No | Yes | operator_new |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x762cac` | No | Yes | CTaskComplex |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x762d2c` | No | Yes | RegisterReference |
| `operator_new` | `CTask` | `0x32c460` | `0x762d50` | No | Yes | operator_new |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x762d58` | No | Yes | CTaskSimple |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x884200` | — | — | INDIRECTION | No | Yes |
| `0x900a78` | — | — | DATA | No | Yes |
| `0x93b448` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskComplexFollowLeaderInFormation::CreateNextSubTask | CTaskComplexFollowLeaderInFormation | WRITE | Yes | Yes |

## Class Context: `CTaskComplexFollowLeaderInFormation`

```mermaid
classDiagram
    class CTaskComplexFollowLeaderInFormation {
        CTaskComplex super_CTaskComplex
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CTaskComplexFollowLeaderInFormation()
        CTaskComplexFollowLeaderInFormation()
        CTaskComplexFollowLeaderInFormation()
        virtual ~CTaskComplexFollowLeaderInFormation()
        virtual ~CTaskComplexFollowLeaderInFormation()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93b3e8`
