# Function: `CreateNextSubTask`

> **Qualified Name:** `CTaskComplexInvestigateDisturbance::CreateNextSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x73d9ec` |
| **Signature** | `CTask * CreateNextSubTask(CTaskComplexInvestigateDisturbance * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexInvestigateDisturbance` |
| **Class** | `CTaskComplexInvestigateDisturbance` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 145 |
| **Body Range** | `0x73d9ec` .. `0x73dc2f` |

## Function Metadata

**Comment:**

TaskGoTo.cpp:6973
DWARF DIE: fce39a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * CreateNextSubTask(CTaskComplexInvestigateDisturbance * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x73d9ec
 * Qualified namespace: CTaskComplexInvestigateDisturbance
 * Class / struct (namespace): CTaskComplexInvestigateDisturbance
 * Signature: CTask * CreateNextSubTask(CTaskComplexInvestigateDisturbance * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskSimpleRunAnim @ 0x32ee80 | CTaskSimpleRunAnim
 * CALLEE: Say @ 0x325d10 | CPed
 * CALLEE: CTaskSimpleRunAnim @ 0x328580 | CTaskSimpleRunAnim
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: CPed * | CPed
 * TYPE: CEntity * | CEntity
 * TYPE: CTask * | CTask
 * TYPE: CTaskComplex * | CTaskComplex
 * TYPE: CTaskComplexInvestigateDisturbance * | CTaskComplexInvestigateDisturbance
 * TYPE: CTaskSimpleRunAnim * | CTaskSimpleRunAnim
 * TYPE: int | int
 * TYPE: undefined1 * | undefined1
 * TYPE: byte | byte
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WARNING: Struct "CTaskSimpleRunAnim": ignoring overlapping field "m_animGroup" */
/* TaskGoTo.cpp:6973
   DWARF DIE: fce39a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * CreateNextSubTask(CTaskComplexInvestigateDisturbance * this,
   CPed * pPed) */

CTask * __thiscall
CTaskComplexInvestigateDisturbance::CreateNextSubTask
          (CTaskComplexInvestigateDisturbance *this,CPed *pPed)

{
  byte bVar1;
  undefined1 *puVar2;
  int iVar3;
  CTaskSimpleRunAnim *pCVar4;
  CTaskComplex *pCVar5;
  CTask *pCVar6;
  CEntity *this_00;
  
                    /* Unresolved local var: CTask * p@[???] */
  iVar3 = (*((this->super_CTaskComplex).m_pSubTask)->_vptr_CTask[5])();
  if (iVar3 < 0x38b) {
    if (iVar3 == 400) {
      CPed::Say(pPed,0xce,0,1.0,'\0','\0','\0');
      pCVar4 = CTask::operator_new(0x30);
                    /* Begin: inline void CTaskSimpleScratchHead(CTaskSimpleScratchHead * this) */
      CTaskSimpleRunAnim::CTaskSimpleRunAnim
                (pCVar4,ANIM_STD_PED,ANIM_STD_XPRESS_SCRATCH,4.0,0x1a5,"ScratchHead",false);
      (pCVar4->super_CTaskSimpleAnim).super_CTaskSimple.super_CTask._vptr_CTask =
           (_func_int **)&PTR__CTaskSimpleAnim_0092c180;
      return (CTask *)pCVar4;
    }
    if (iVar3 != 0x387) {
      return (CTask *)0x0;
    }
  }
  else {
    if (iVar3 == 0x398) {
      if (this->m_pSourceEntity != (CEntity *)0x0) {
                    /* Begin: lexical_block_1
                       Unresolved local var: CEntitySeekPosCalculatorFixedPos
                       seekPosCalculator@[???] */
        pCVar5 = CTask::operator_new(0x70);
        this_00 = this->m_pSourceEntity;
                    /* Begin: inline void
                       CTaskComplexSeekEntity(CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos>
                       * this, CEntity * pEntity, int iMaxSeekTime, int iPeriod, float
                       fTargetRadius, float fSlowDownDistance, float
                       fFollowNodeThresholdHeightChange, bool8 bPlayTiredAnim, bool8
                       bFaceEntityWhenDone) */
        CTaskComplex::CTaskComplex(pCVar5);
        (pCVar5->super_CTask)._vptr_CTask = (_func_int **)&PTR__CTaskComplexSeekEntity_00931b30;
                    /* Begin: inline void
                       CEntitySeekPosCalculatorFixedPos(CEntitySeekPosCalculatorFixedPos * this) */
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
        pCVar5[1].super_CTask._vptr_CTask = (_func_int **)this_00;
        pCVar5[1].super_CTask.m_pParent = (CTask *)0x3e80000c350;
                    /* Begin: inline void CTaskTimer(CTaskTimer * this) */
        *(undefined2 *)&pCVar5[2].m_pSubTask = 0;
        pCVar5[2].super_CTask.m_pParent = (CTask *)0x0;
                    /* Begin: inline void CTaskTimer(CTaskTimer * this) */
        *(undefined2 *)((long)&pCVar5[3].super_CTask._vptr_CTask + 4) = 0;
        *(undefined8 *)((long)&pCVar5[2].m_pSubTask + 4) = 0;
        pCVar5[3].super_CTask.m_pParent = (CTask *)&PTR_ComputeEntitySeekPos_0093b658;
        pCVar5[2].super_CTask._vptr_CTask = (_func_int **)0x4000000000000000;
        pCVar5[1].m_pSubTask = (CTask *)0x400000003f000000;
        pCVar5[3].m_pSubTask = (CTask *)0x0;
        bVar1 = *(undefined1 *)((long)&pCVar5[4].super_CTask.m_pParent + 4);
        *(undefined4 *)&pCVar5[4].super_CTask._vptr_CTask = 0;
        *(byte *)((long)&pCVar5[4].super_CTask.m_pParent + 4) = bVar1 & 0xf0 | 3;
        *(undefined4 *)&pCVar5[4].super_CTask.m_pParent = 6;
        if (this_00 != (CEntity *)0x0) {
          CEntity::RegisterReference(this_00,(CEntity **)(pCVar5 + 1));
        }
                    /* Begin: inline void
                       SetEntitySeekPosCalculator(CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos>
                       * this, CEntitySeekPosCalculatorFixedPos * seekPosCalculator)
                       Begin: inline CEntitySeekPosCalculatorFixedPos *
                       operator=(CEntitySeekPosCalculatorFixedPos * this,
                       CEntitySeekPosCalculatorFixedPos * ) */
        pCVar6 = *(CTask **)&(this->m_vTargetPos).super_RwV3d;
        *(RwReal *)&pCVar5[4].super_CTask._vptr_CTask = (this->m_vTargetPos).super_RwV3d.z;
        pCVar5[3].m_pSubTask = pCVar6;
        return &pCVar5->super_CTask;
      }
      pCVar5 = CTask::operator_new(0x38);
                    /* Begin: inline void
                       CTaskComplexGoToPointAndStandStill(CTaskComplexGoToPointAndStandStill * this,
                       int iMoveState, CVector * vTarget, float fTargetRadius, float
                       fSlowDownDistance, bool bMustOvershootTarget, bool bStopExactly) */
      CTaskComplex::CTaskComplex(pCVar5);
      (pCVar5->super_CTask)._vptr_CTask =
           (_func_int **)&PTR__CTaskComplexGoToPointAndStandStill_00939050;
      bVar1 = *(byte *)&pCVar5[2].super_CTask._vptr_CTask & 0xe4;
                    /* Begin: inline void SetTarget(CTaskComplexGoToPointAndStandStill * this,
                       CVector * vTarget, float fTargetRadius, float fSlowDownDistance, bool bForce)
                       Begin: inline bool operator!=(CVector * v1, CVector * v2)
                       Begin: inline bool operator==(CVector * v1, CVector * v2) */
      *(undefined4 *)&pCVar5[1].super_CTask._vptr_CTask = 4;
      *(byte *)&pCVar5[2].super_CTask._vptr_CTask = bVar1;
      puVar2 = (undefined1 *)((long)&pCVar5[1].super_CTask._vptr_CTask + 4);
      if ((((*(float *)puVar2 == (this->m_vTargetPos).super_RwV3d.x) &&
           (*(float *)&pCVar5[1].super_CTask.m_pParent == (this->m_vTargetPos).super_RwV3d.y)) &&
          (*(float *)((long)&pCVar5[1].super_CTask.m_pParent + 4) ==
           (this->m_vTargetPos).super_RwV3d.z)) &&
         (*(float *)((long)&pCVar5[1].m_pSubTask + 4) == 2.0)) {
        return &pCVar5->super_CTask;
      }
      *(RwReal *)((long)&pCVar5[1].super_CTask.m_pParent + 4) = (this->m_vTargetPos).super_RwV3d.z;
      *(undefined8 *)puVar2 = *(undefined8 *)&(this->m_vTargetPos).super_RwV3d;
      pCVar5[1].m_pSubTask = (CTask *)0x400000003f000000;
      *(byte *)&pCVar5[2].super_CTask._vptr_CTask = bVar1 | 4;
      return &pCVar5->super_CTask;
    }
    if (iVar3 != 0x38b) {
      return (CTask *)0x0;
    }
  }
  pCVar4 = CTask::operator_new(0x30);
  CTaskSimpleRunAnim::CTaskSimpleRunAnim
            (pCVar4,pPed->m_motionAnimGroup,ANIM_STD_ROADCROSS,4.0,false);
  return (CTask *)pCVar4;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x73da00` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x73da00` | **PTRSUB** | `(unique, 0x100000ca, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x73da00` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000ca, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x73da08` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000e2, 8)` | Load value from memory address |
| 4 | `0x73da08` | **PTRSUB** | `(unique, 0x100000e2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x73da0c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x73da0c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x73da10` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 8 | `0x73da1c` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x4000, 4), (const, 0x38b, 4)` | Signed integer less-than (<) |
| 9 | `0x73da1c` | **CBRANCH** | `` | `(ram, 0x73da34, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 10 | `0x73da20` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x190, 4)` | Integer equality comparison (==) |
| 11 | `0x73da24` | **CBRANCH** | `` | `(ram, 0x73da68, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 12 | `0x73da28` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x387, 4)` | Integer inequality comparison (!=) |
| 13 | `0x73da2c` | **CBRANCH** | `` | `(ram, 0x73da44, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 14 | `0x73da34` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x398, 4)` | Integer equality comparison (==) |
| 15 | `0x73da38` | **CBRANCH** | `` | `(ram, 0x73dac8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 16 | `0x73da3c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x38b, 4)` | Integer inequality comparison (!=) |
| 17 | `0x73da40` | **CBRANCH** | `` | `(ram, 0x73dc1c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 18 | `0x73da48` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x30, 8)` | Direct function call |
| 19 | `0x73da4c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 20 | `0x73da4c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x630, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x73da60` | **CALL** | `` | `(ram, 0x32ee80, 8), (register, 0x4000, 8), (unique, 0x48f00, 4), (con...` | Direct function call |
| 22 | `0x73da84` | **CALL** | `` | `(ram, 0x325d10, 8), (register, 0x4008, 8), (const, 0xce, 2), (const, ...` | Direct function call |
| 23 | `0x73da8c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x30, 8)` | Direct function call |
| 24 | `0x73dab0` | **CALL** | `` | `(ram, 0x328580, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0...` | Direct function call |
| 25 | `0x73dab0` | **COPY** | `(unique, 0x100000a2, 8)` | `(const, 0x843c84, 8)` | Direct copy/assignment of a value |
| 26 | `0x73dac0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004fe, 8), (unique, 0x100008bb, 8)` | Store value to memory address |
| 27 | `0x73dac0` | **PTRSUB** | `(unique, 0x100000aa, 8)` | `(const, 0x0, 8), (const, 0x92c180, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x73dac0` | **PTRSUB** | `(unique, 0x100000f2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x73dac0` | **PTRSUB** | `(unique, 0x10000462, 8)` | `(unique, 0x100000f2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x73dac0` | **PTRSUB** | `(unique, 0x100004b6, 8)` | `(unique, 0x10000462, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x73dac0` | **PTRSUB** | `(unique, 0x100004fe, 8)` | `(unique, 0x100004b6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x73dac0` | **CAST** | `(unique, 0x100008bb, 8)` | `(unique, 0x100000aa, 8)` | Type cast without changing bit representation |
| 33 | `0x73dac8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 34 | `0x73dac8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x73dacc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 36 | `0x73dacc` | **CBRANCH** | `` | `(ram, 0x73db78, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 37 | `0x73dad4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x70, 8)` | Direct function call |
| 38 | `0x73dad8` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 39 | `0x73dad8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x73dae0` | **CALL** | `` | `(ram, 0x329ba0, 8), (register, 0x4000, 8)` | Direct function call |
| 41 | `0x73dafc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000046a, 8), (unique, 0x1000082b, 8)` | Store value to memory address |
| 42 | `0x73dafc` | **PTRSUB** | `(unique, 0x100000b2, 8)` | `(const, 0x0, 8), (const, 0x931b30, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x73dafc` | **PTRSUB** | `(unique, 0x1000010a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x73dafc` | **PTRSUB** | `(unique, 0x1000046a, 8)` | `(unique, 0x1000010a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x73dafc` | **CAST** | `(unique, 0x1000082b, 8)` | `(unique, 0x100000b2, 8)` | Type cast without changing bit representation |
| 46 | `0x73db18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000783, 8), (unique, 0x10000833, 8)` | Store value to memory address |
| 47 | `0x73db18` | **PTRSUB** | `(unique, 0x10000546, 8)` | `(unique, 0x10000112, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x73db18` | **PTRADD** | `(unique, 0x10000112, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 49 | `0x73db18` | **PTRSUB** | `(unique, 0x10000783, 8)` | `(unique, 0x10000546, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x73db18` | **CAST** | `(unique, 0x10000833, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 51 | `0x73db1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x3e80000c350, 8)` | Store value to memory address |
| 52 | `0x73db1c` | **PTRADD** | `(unique, 0x10000556, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 53 | `0x73db1c` | **PTRSUB** | `(unique, 0x1000055e, 8)` | `(unique, 0x10000556, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x73db1c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000055e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x73db20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000083b, 8), (const, 0x0, 2)` | Store value to memory address |
| 56 | `0x73db20` | **PTRADD** | `(unique, 0x1000057e, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 57 | `0x73db20` | **PTRSUB** | `(unique, 0x1000013a, 8)` | `(unique, 0x1000057e, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x73db20` | **CAST** | `(unique, 0x1000083b, 8)` | `(unique, 0x1000013a, 8)` | Type cast without changing bit representation |
| 59 | `0x73db24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000016a, 8), (const, 0x0, 8)` | Store value to memory address |
| 60 | `0x73db24` | **PTRSUB** | `(unique, 0x1000015a, 8)` | `(unique, 0x10000152, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x73db24` | **PTRADD** | `(unique, 0x10000152, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 62 | `0x73db24` | **PTRSUB** | `(unique, 0x1000016a, 8)` | `(unique, 0x1000015a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x73db28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000019a, 8), (const, 0x0, 2)` | Store value to memory address |
| 64 | `0x73db28` | **PTRADD** | `(unique, 0x100005a6, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 65 | `0x73db28` | **PTRSUB** | `(unique, 0x100005ae, 8)` | `(unique, 0x100005a6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x73db28` | **PTRSUB** | `(unique, 0x100005be, 8)` | `(unique, 0x100005ae, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x73db28` | **INT_ADD** | `(unique, 0x1000084b, 8)` | `(unique, 0x10000843, 8), (const, 0x4, 8)` | Integer addition |
| 68 | `0x73db28` | **CAST** | `(unique, 0x10000843, 8)` | `(unique, 0x100005be, 8)` | Type cast without changing bit representation |
| 69 | `0x73db28` | **CAST** | `(unique, 0x1000019a, 8)` | `(unique, 0x1000084b, 8)` | Type cast without changing bit representation |
| 70 | `0x73db2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001ba, 8), (const, 0x0, 8)` | Store value to memory address |
| 71 | `0x73db2c` | **PTRADD** | `(unique, 0x100005d6, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 72 | `0x73db2c` | **PTRSUB** | `(unique, 0x100005de, 8)` | `(unique, 0x100005d6, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x73db2c` | **INT_ADD** | `(unique, 0x1000085b, 8)` | `(unique, 0x10000853, 8), (const, 0x4, 8)` | Integer addition |
| 74 | `0x73db2c` | **CAST** | `(unique, 0x10000853, 8)` | `(unique, 0x100005de, 8)` | Type cast without changing bit representation |
| 75 | `0x73db2c` | **CAST** | `(unique, 0x100001ba, 8)` | `(unique, 0x1000085b, 8)` | Type cast without changing bit representation |
| 76 | `0x73db30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000863, 8)` | Store value to memory address |
| 77 | `0x73db30` | **PTRSUB** | `(unique, 0x100000c2, 8)` | `(const, 0x0, 8), (const, 0x93b658, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x73db30` | **PTRADD** | `(unique, 0x100005ee, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 79 | `0x73db30` | **PTRSUB** | `(unique, 0x100005f6, 8)` | `(unique, 0x100005ee, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x73db30` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100005f6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x73db30` | **CAST** | `(unique, 0x10000863, 8)` | `(unique, 0x100000c2, 8)` | Type cast without changing bit representation |
| 82 | `0x73db34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000472, 8), (const, 0x400000000000000...` | Store value to memory address |
| 83 | `0x73db34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x400000003f000000, 8)` | Store value to memory address |
| 84 | `0x73db34` | **PTRSUB** | `(unique, 0x100001f2, 8)` | `(unique, 0x1000006b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x73db34` | **PTRSUB** | `(unique, 0x10000472, 8)` | `(unique, 0x100001f2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x73db34` | **PTRADD** | `(unique, 0x1000060e, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 87 | `0x73db34` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x1000060e, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x73db34` | **PTRADD** | `(unique, 0x1000006b, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 89 | `0x73db38` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40b0, 8), (const, 0x0, 8)` | Store value to memory address |
| 90 | `0x73db38` | **PTRADD** | `(unique, 0x10000626, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 91 | `0x73db38` | **PTRSUB** | `(register, 0x40b0, 8)` | `(unique, 0x10000626, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x73db3c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x1000022a, 8)` | Load value from memory address |
| 93 | `0x73db3c` | **PTRSUB** | `(unique, 0x1000021a, 8)` | `(unique, 0x10000212, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x73db3c` | **PTRADD** | `(unique, 0x10000212, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 95 | `0x73db3c` | **PTRSUB** | `(unique, 0x1000063e, 8)` | `(unique, 0x1000021a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x73db3c` | **INT_ADD** | `(unique, 0x10000873, 8)` | `(unique, 0x1000086b, 8), (const, 0x4, 8)` | Integer addition |
| 97 | `0x73db3c` | **CAST** | `(unique, 0x1000086b, 8)` | `(unique, 0x1000063e, 8)` | Type cast without changing bit representation |
| 98 | `0x73db3c` | **CAST** | `(unique, 0x1000022a, 8)` | `(unique, 0x10000873, 8)` | Type cast without changing bit representation |
| 99 | `0x73db40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000087b, 8), (const, 0x0, 4)` | Store value to memory address |
| 100 | `0x73db40` | **PTRSUB** | `(unique, 0x10000262, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x73db40` | **PTRSUB** | `(unique, 0x1000047a, 8)` | `(unique, 0x10000262, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x73db40` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 103 | `0x73db40` | **CAST** | `(unique, 0x1000087b, 8)` | `(unique, 0x1000047a, 8)` | Type cast without changing bit representation |
| 104 | `0x73db44` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0xf0, 1)` | Bitwise AND |
| 105 | `0x73db48` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x24300, 1), (const, 0x3, 1)` | Bitwise OR |
| 106 | `0x73db4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000282, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 107 | `0x73db4c` | **PTRSUB** | `(unique, 0x10000272, 8)` | `(unique, 0x1000026a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x73db4c` | **PTRADD** | `(unique, 0x1000026a, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 109 | `0x73db4c` | **PTRSUB** | `(unique, 0x1000065e, 8)` | `(unique, 0x10000272, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x73db4c` | **INT_ADD** | `(unique, 0x1000088b, 8)` | `(unique, 0x10000883, 8), (const, 0x4, 8)` | Integer addition |
| 111 | `0x73db4c` | **CAST** | `(unique, 0x10000883, 8)` | `(unique, 0x1000065e, 8)` | Type cast without changing bit representation |
| 112 | `0x73db4c` | **CAST** | `(unique, 0x10000282, 8)` | `(unique, 0x1000088b, 8)` | Type cast without changing bit representation |
| 113 | `0x73db54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000893, 8), (const, 0x6, 4)` | Store value to memory address |
| 114 | `0x73db54` | **PTRSUB** | `(unique, 0x100002ba, 8)` | `(unique, 0x100002b2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x73db54` | **PTRADD** | `(unique, 0x100002b2, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 116 | `0x73db54` | **PTRSUB** | `(unique, 0x100002ca, 8)` | `(unique, 0x100002ba, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x73db54` | **CAST** | `(unique, 0x10000893, 8)` | `(unique, 0x100002ca, 8)` | Type cast without changing bit representation |
| 118 | `0x73db58` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 119 | `0x73db58` | **CBRANCH** | `` | `(ram, 0x73db64, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 120 | `0x73db60` | **CALL** | `` | `(ram, 0x325aa0, 8), (register, 0x40a8, 8), (unique, 0x1000089b, 8)` | Direct function call |
| 121 | `0x73db60` | **CAST** | `(unique, 0x1000089b, 8)` | `(unique, 0x10000112, 8)` | Type cast without changing bit representation |
| 122 | `0x73db64` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 123 | `0x73db64` | **PTRSUB** | `(unique, 0x100002f2, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x73db64` | **PTRSUB** | `(unique, 0x10000302, 8)` | `(unique, 0x100002f2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x73db64` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000302, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x73db68` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100008a3, 8)` | Load value from memory address |
| 127 | `0x73db68` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x73db68` | **PTRSUB** | `(unique, 0x10000322, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x73db68` | **CAST** | `(unique, 0x100008a3, 8)` | `(unique, 0x10000322, 8)` | Type cast without changing bit representation |
| 130 | `0x73db6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100008ab, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 131 | `0x73db6c` | **PTRSUB** | `(unique, 0x10000332, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x73db6c` | **PTRSUB** | `(unique, 0x10000482, 8)` | `(unique, 0x10000332, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x73db6c` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 134 | `0x73db6c` | **CAST** | `(unique, 0x100008ab, 8)` | `(unique, 0x10000482, 8)` | Type cast without changing bit representation |
| 135 | `0x73db70` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40b0, 8), (register, 0x4048, 8)` | Store value to memory address |
| 136 | `0x73db7c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x38, 8)` | Direct function call |
| 137 | `0x73db84` | **CALL** | `` | `(ram, 0x329ba0, 8), (register, 0x4000, 8)` | Direct function call |
| 138 | `0x73db90` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000793, 8)` | Load value from memory address |
| 139 | `0x73db90` | **PTRSUB** | `(unique, 0x10000342, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x73db90` | **PTRSUB** | `(unique, 0x1000048a, 8)` | `(unique, 0x10000342, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x73db90` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 142 | `0x73db90` | **CAST** | `(unique, 0x10000793, 8)` | `(unique, 0x1000048a, 8)` | Type cast without changing bit representation |
| 143 | `0x73dba0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000492, 8), (unique, 0x1000079b, 8)` | Store value to memory address |
| 144 | `0x73dba0` | **PTRSUB** | `(unique, 0x100000ba, 8)` | `(const, 0x0, 8), (const, 0x939050, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x73dba0` | **PTRSUB** | `(unique, 0x1000034a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x73dba0` | **PTRSUB** | `(unique, 0x10000492, 8)` | `(unique, 0x1000034a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x73dba0` | **CAST** | `(unique, 0x1000079b, 8)` | `(unique, 0x100000ba, 8)` | Type cast without changing bit representation |
| 148 | `0x73dba4` | **INT_AND** | `(unique, 0x24900, 1)` | `(unique, 0x4a100, 1), (const, 0xe4, 1)` | Bitwise AND |
| 149 | `0x73dbb0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007a3, 8), (const, 0x4, 4)` | Store value to memory address |
| 150 | `0x73dbb0` | **PTRSUB** | `(unique, 0x1000068e, 8)` | `(unique, 0x10000352, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x73dbb0` | **PTRADD** | `(unique, 0x10000352, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 152 | `0x73dbb0` | **PTRSUB** | `(unique, 0x1000078b, 8)` | `(unique, 0x1000068e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x73dbb0` | **CAST** | `(unique, 0x100007a3, 8)` | `(unique, 0x1000078b, 8)` | Type cast without changing bit representation |
| 154 | `0x73dbb4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007ab, 8), (unique, 0x24900, 1)` | Store value to memory address |
| 155 | `0x73dbb4` | **PTRSUB** | `(unique, 0x10000372, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x73dbb4` | **PTRSUB** | `(unique, 0x1000049a, 8)` | `(unique, 0x10000372, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x73dbb4` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 158 | `0x73dbb4` | **CAST** | `(unique, 0x100007ab, 8)` | `(unique, 0x1000049a, 8)` | Type cast without changing bit representation |
| 159 | `0x73dbb8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100004a2, 8)` | Load value from memory address |
| 160 | `0x73dbb8` | **PTRSUB** | `(register, 0x4050, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x73dbb8` | **PTRSUB** | `(unique, 0x10000382, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x73dbb8` | **PTRSUB** | `(unique, 0x100004a2, 8)` | `(unique, 0x10000382, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x73dbbc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100007c3, 8)` | Load value from memory address |
| 164 | `0x73dbbc` | **PTRADD** | `(unique, 0x100006ae, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 165 | `0x73dbbc` | **PTRSUB** | `(unique, 0x100006b6, 8)` | `(unique, 0x100006ae, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x73dbbc` | **PTRSUB** | `(unique, 0x100006c6, 8)` | `(unique, 0x100006b6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x73dbbc` | **INT_ADD** | `(unique, 0x100007bb, 8)` | `(unique, 0x100007b3, 8), (const, 0x4, 8)` | Integer addition |
| 168 | `0x73dbbc` | **CAST** | `(unique, 0x100007b3, 8)` | `(unique, 0x100006c6, 8)` | Type cast without changing bit representation |
| 169 | `0x73dbbc` | **CAST** | `(unique, 0x1000038a, 8)` | `(unique, 0x100007bb, 8)` | Type cast without changing bit representation |
| 170 | `0x73dbbc` | **CAST** | `(unique, 0x100007c3, 8)` | `(unique, 0x1000038a, 8)` | Type cast without changing bit representation |
| 171 | `0x73dbc0` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point equality comparison |
| 172 | `0x73dbc4` | **CBRANCH** | `` | `(ram, 0x73dbf8, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 173 | `0x73dbc8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100007cb, 8)` | Load value from memory address |
| 174 | `0x73dbc8` | **PTRADD** | `(unique, 0x100006d6, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 175 | `0x73dbc8` | **PTRSUB** | `(unique, 0x100006de, 8)` | `(unique, 0x100006d6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x73dbc8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100006de, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x73dbc8` | **CAST** | `(unique, 0x100007cb, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 178 | `0x73dbcc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 179 | `0x73dbcc` | **PTRSUB** | `(unique, 0x100003aa, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x73dbcc` | **PTRSUB** | `(unique, 0x100003ba, 8)` | `(unique, 0x100003aa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x73dbcc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003ba, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x73dbd0` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point equality comparison |
| 183 | `0x73dbd4` | **CBRANCH** | `` | `(ram, 0x73dbf8, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 184 | `0x73dbd8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 185 | `0x73dbd8` | **PTRADD** | `(unique, 0x100006f6, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 186 | `0x73dbd8` | **PTRSUB** | `(unique, 0x100006fe, 8)` | `(unique, 0x100006f6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x73dbd8` | **PTRSUB** | `(unique, 0x1000070e, 8)` | `(unique, 0x100006fe, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x73dbd8` | **INT_ADD** | `(unique, 0x100007db, 8)` | `(unique, 0x100007d3, 8), (const, 0x4, 8)` | Integer addition |
| 189 | `0x73dbd8` | **CAST** | `(unique, 0x100007d3, 8)` | `(unique, 0x1000070e, 8)` | Type cast without changing bit representation |
| 190 | `0x73dbd8` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100007db, 8)` | Type cast without changing bit representation |
| 191 | `0x73dbdc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 192 | `0x73dbdc` | **PTRSUB** | `(unique, 0x100003da, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x73dbdc` | **PTRSUB** | `(unique, 0x100003ea, 8)` | `(unique, 0x100003da, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x73dbdc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003ea, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x73dbe0` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point equality comparison |
| 196 | `0x73dbe4` | **CBRANCH** | `` | `(ram, 0x73dbf8, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 197 | `0x73dbe8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 198 | `0x73dbe8` | **PTRADD** | `(unique, 0x1000071e, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 199 | `0x73dbe8` | **PTRSUB** | `(unique, 0x10000726, 8)` | `(unique, 0x1000071e, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x73dbe8` | **INT_ADD** | `(unique, 0x100007eb, 8)` | `(unique, 0x100007e3, 8), (const, 0x4, 8)` | Integer addition |
| 201 | `0x73dbe8` | **CAST** | `(unique, 0x100007e3, 8)` | `(unique, 0x10000726, 8)` | Type cast without changing bit representation |
| 202 | `0x73dbe8` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100007eb, 8)` | Type cast without changing bit representation |
| 203 | `0x73dbf0` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x40000000, 4)` | Floating-point equality comparison |
| 204 | `0x73dbf4` | **CBRANCH** | `` | `(ram, 0x73dc1c, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 205 | `0x73dbf8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 206 | `0x73dbf8` | **PTRSUB** | `(unique, 0x1000040a, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x73dbf8` | **PTRSUB** | `(unique, 0x1000041a, 8)` | `(unique, 0x1000040a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x73dbf8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000041a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x73dbfc` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x24900, 1), (const, 0x4, 1)` | Bitwise OR |
| 210 | `0x73dc00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 211 | `0x73dc00` | **PTRADD** | `(unique, 0x10000736, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 212 | `0x73dc00` | **PTRSUB** | `(unique, 0x1000073e, 8)` | `(unique, 0x10000736, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x73dc00` | **PTRSUB** | `(unique, 0x1000074e, 8)` | `(unique, 0x1000073e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x73dc00` | **INT_ADD** | `(unique, 0x100007fb, 8)` | `(unique, 0x100007f3, 8), (const, 0x4, 8)` | Integer addition |
| 215 | `0x73dc00` | **CAST** | `(unique, 0x100007f3, 8)` | `(unique, 0x1000074e, 8)` | Type cast without changing bit representation |
| 216 | `0x73dc00` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100007fb, 8)` | Type cast without changing bit representation |
| 217 | `0x73dc04` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x10000803, 8)` | Load value from memory address |
| 218 | `0x73dc04` | **PTRSUB** | `(unique, 0x1000043a, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x73dc04` | **CAST** | `(unique, 0x10000803, 8)` | `(unique, 0x1000043a, 8)` | Type cast without changing bit representation |
| 220 | `0x73dc10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000080b, 8), (register, 0x4050, 8)` | Store value to memory address |
| 221 | `0x73dc10` | **CAST** | `(unique, 0x1000080b, 8)` | `(unique, 0x1000038a, 8)` | Type cast without changing bit representation |
| 222 | `0x73dc14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x400000003f000000, 8)` | Store value to memory address |
| 223 | `0x73dc14` | **PTRADD** | `(unique, 0x10000766, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 224 | `0x73dc14` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000766, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x73dc18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000813, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 226 | `0x73dc18` | **PTRSUB** | `(unique, 0x10000452, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 227 | `0x73dc18` | **PTRSUB** | `(unique, 0x100004aa, 8)` | `(unique, 0x10000452, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 228 | `0x73dc18` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 229 | `0x73dc18` | **CAST** | `(unique, 0x10000813, 8)` | `(unique, 0x100004aa, 8)` | Type cast without changing bit representation |
| 230 | `0x73dc1c` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 231 | `0x73dc1c` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 232 | `0x73dc1c` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 233 | `0x73dc1c` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 234 | `0x73dc1c` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 235 | `0x73dc1c` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 236 | `0x73dc1c` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 237 | `0x73dc2c` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x100008cb, 8)` | Return from current function |
| 238 | `0x73dc2c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 239 | `0x73dc2c` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x1000081b, 8)` | Return from current function |
| 240 | `0x73dc2c` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000823, 8)` | Return from current function |
| 241 | `0x73dc2c` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x100008b3, 8)` | Return from current function |
| 242 | `0x73dc2c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 243 | `0x73dc2c` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x100008c3, 8)` | Return from current function |
| 244 | `0x73dc2c` | **PTRSUB** | `(unique, 0x1000081b, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 245 | `0x73dc2c` | **PTRSUB** | `(unique, 0x10000823, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 246 | `0x73dc2c` | **PTRSUB** | `(unique, 0x100008b3, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 247 | `0x73dc2c` | **CAST** | `(unique, 0x100008c3, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 248 | `0x73dc2c` | **CAST** | `(unique, 0x100008cb, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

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
| CALL | Direct function call |
| COPY | Direct copy/assignment of a value |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| INT_ADD | Integer addition |
| INT_AND | Bitwise AND |
| INT_OR | Bitwise OR |
| FLOAT_EQUAL | Floating-point equality comparison |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pPed | (register, 0x4008, 8) | ? | — | 132 | 1223 | 1091 |
| this_00 | (register, 0x40a8, 8) | ? | — | 206 | 1482 | 1276 |
| pCVar6 | (register, 0x4048, 8) | ? | — | 297 | 301 | 4 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 307 | 1454 | 1147 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 204 | 1423 | 1219 |
| this | (register, 0x4000, 8) | ? | — | 1219 | 1323 | 104 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 137 | 1382 | 1245 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 74 | 114 | 40 |
| iVar3 | (register, 0x4000, 4) | ? | — | 35 | 189 | 154 |
| puVar2 | (unique, 0x1000038a, 8) | ? | — | 1467 | 1477 | 10 |
| bVar1 | (unique, 0x24900, 1) | ? | — | 336 | 1087 | 751 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 271 | 1070 | 799 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CTaskComplexInvestigateDisturbance * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pCVar5 | CTaskComplex * | (register, 0x4000, 8) |
| pCVar5 | CTaskComplex * | (register, 0x4000, 8) |
| this | CTaskComplexInvestigateDisturbance * | (register, 0x4000, 8) |
| pCVar4 | CTaskSimpleRunAnim * | (register, 0x4000, 8) |
| pCVar4 | CTaskSimpleRunAnim * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 12 | Edges: 72

## Decompiler AST

Nodes: 518 | Edges: 517

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x73d9ec | — |
| block_1 | BlockNode | B1 | 0x73da34 | — |
| block_2 | BlockNode | B2 | 0x73dac8 | — |
| block_3 | BlockNode | B3 | 0x73db78 | — |
| block_4 | BlockNode | B4 | 0x73dbc8 | — |
| block_5 | BlockNode | B5 | 0x73dbd8 | — |
| block_6 | BlockNode | B6 | 0x73dbe8 | — |
| block_7 | BlockNode | B7 | 0x73dbf8 | — |
| block_8 | BlockNode | B8 | 0x73dc1c | — |
| block_9 | BlockNode | B9 | 0x73dad0 | — |
| block_10 | BlockNode | B10 | 0x73db5c | — |
| block_11 | BlockNode | B11 | 0x73db64 | — |
| block_12 | BlockNode | B12 | 0x73da3c | — |
| block_13 | BlockNode | B13 | 0x73dc1c | — |
| block_14 | BlockNode | B14 | 0x73da20 | — |
| block_15 | BlockNode | B15 | 0x73da68 | — |
| block_16 | BlockNode | B16 | 0x73da28 | — |
| block_17 | BlockNode | B17 | 0x73dc1c | — |
| block_18 | BlockNode | B18 | 0x73da44 | — |
| stmt_0 | StmtNode | load | 0x73da00 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x73da00 | 1 |
| expr_3 | ExprNode | (unique, 0x100000ca, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x73da00 | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000ca, 8), (const, 0x10, 8) | — | — |
| stmt_6 | StmtNode | load | 0x73da08 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000e2, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x73da08 | 4 |
| expr_9 | ExprNode | (unique, 0x100000e2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | load | 0x73da0c | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x73da0c | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_14 | StmtNode | call | 0x73da10 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x73da1c | 8 |
| expr_17 | ExprNode | (unique, 0x2800, 1) (register, 0x4000, 4), (const, 0x38b, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x73da1c | 9 |
| expr_19 | ExprNode | None (ram, 0x73da34, 1), (unique, 0x2800, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x73da20 | 10 |
| expr_21 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x190, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x73da24 | 11 |
| expr_23 | ExprNode | None (ram, 0x73da68, 1), (register, 0x108, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x73da28 | 12 |
| expr_25 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x387, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x73da2c | 13 |
| expr_27 | ExprNode | None (ram, 0x73da44, 1), (register, 0x108, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x73da34 | 14 |
| expr_29 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x398, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x73da38 | 15 |
| expr_31 | ExprNode | None (ram, 0x73dac8, 1), (register, 0x108, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x73da3c | 16 |
| expr_33 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x38b, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x73da40 | 17 |
| expr_35 | ExprNode | None (ram, 0x73dc1c, 1), (register, 0x108, 1) | — | — |
| stmt_36 | StmtNode | call | 0x73da48 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x30, 8) | — | — |
| stmt_38 | StmtNode | load | 0x73da4c | 19 |
| expr_39 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x73da4c | 20 |
| expr_41 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x630, 8) | — | — |
| stmt_42 | StmtNode | call | 0x73da60 | 21 |
| expr_43 | ExprNode | None (ram, 0x32ee80, 8), (register, 0x4000, 8), (unique, 0x48f00, 4), (const,... | — | — |
| stmt_44 | StmtNode | call | 0x73da84 | 22 |
| expr_45 | ExprNode | None (ram, 0x325d10, 8), (register, 0x4008, 8), (const, 0xce, 2), (const, 0x0... | — | — |
| stmt_46 | StmtNode | call | 0x73da8c | 23 |
| expr_47 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x30, 8) | — | — |
| stmt_48 | StmtNode | call | 0x73dab0 | 24 |
| expr_49 | ExprNode | None (ram, 0x328580, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0x87... | — | — |
| stmt_50 | StmtNode | assignment | 0x73dab0 | 25 |
| expr_51 | ExprNode | (unique, 0x100000a2, 8) (const, 0x843c84, 8) | — | — |
| stmt_52 | StmtNode | store | 0x73dac0 | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004fe, 8), (unique, 0x100008bb, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x73dac0 | 27 |
| expr_55 | ExprNode | (unique, 0x100000aa, 8) (const, 0x0, 8), (const, 0x92c180, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x73dac0 | 28 |
| expr_57 | ExprNode | (unique, 0x100000f2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x73dac0 | 29 |
| expr_59 | ExprNode | (unique, 0x10000462, 8) (unique, 0x100000f2, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x73dac0 | 30 |
| expr_61 | ExprNode | (unique, 0x100004b6, 8) (unique, 0x10000462, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x73dac0 | 31 |
| expr_63 | ExprNode | (unique, 0x100004fe, 8) (unique, 0x100004b6, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x73dac0 | 32 |
| expr_65 | ExprNode | (unique, 0x100008bb, 8) (unique, 0x100000aa, 8) | — | — |
| stmt_66 | StmtNode | load | 0x73dac8 | 33 |
| expr_67 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x73dac8 | 34 |
| expr_69 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x73dacc | 35 |
| expr_71 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | branch | 0x73dacc | 36 |
| expr_73 | ExprNode | None (ram, 0x73db78, 1), (unique, 0x31600, 1) | — | — |
| stmt_74 | StmtNode | call | 0x73dad4 | 37 |
| expr_75 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x70, 8) | — | — |
| stmt_76 | StmtNode | load | 0x73dad8 | 38 |
| expr_77 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x73dad8 | 39 |
| expr_79 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_80 | StmtNode | call | 0x73dae0 | 40 |
| expr_81 | ExprNode | None (ram, 0x329ba0, 8), (register, 0x4000, 8) | — | — |
| stmt_82 | StmtNode | store | 0x73dafc | 41 |
| expr_83 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000046a, 8), (unique, 0x1000082b, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x73dafc | 42 |
| expr_85 | ExprNode | (unique, 0x100000b2, 8) (const, 0x0, 8), (const, 0x931b30, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x73dafc | 43 |
| expr_87 | ExprNode | (unique, 0x1000010a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x73dafc | 44 |
| expr_89 | ExprNode | (unique, 0x1000046a, 8) (unique, 0x1000010a, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x73dafc | 45 |
| expr_91 | ExprNode | (unique, 0x1000082b, 8) (unique, 0x100000b2, 8) | — | — |
| stmt_92 | StmtNode | store | 0x73db18 | 46 |
| expr_93 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000783, 8), (unique, 0x10000833, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x73db18 | 47 |
| expr_95 | ExprNode | (unique, 0x10000546, 8) (unique, 0x10000112, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x73db18 | 48 |
| expr_97 | ExprNode | (unique, 0x10000112, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x73db18 | 49 |
| expr_99 | ExprNode | (unique, 0x10000783, 8) (unique, 0x10000546, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x73db18 | 50 |
| expr_101 | ExprNode | (unique, 0x10000833, 8) (register, 0x40a8, 8) | — | — |
| stmt_102 | StmtNode | store | 0x73db1c | 51 |
| expr_103 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x3e80000c350, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x73db1c | 52 |
| expr_105 | ExprNode | (unique, 0x10000556, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x73db1c | 53 |
| expr_107 | ExprNode | (unique, 0x1000055e, 8) (unique, 0x10000556, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x73db1c | 54 |
| expr_109 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000055e, 8), (const, 0x8, 8) | — | — |
| stmt_110 | StmtNode | store | 0x73db20 | 55 |
| expr_111 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000083b, 8), (const, 0x0, 2) | — | — |
| stmt_112 | StmtNode | assignment | 0x73db20 | 56 |
| expr_113 | ExprNode | (unique, 0x1000057e, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x73db20 | 57 |
| expr_115 | ExprNode | (unique, 0x1000013a, 8) (unique, 0x1000057e, 8), (const, 0x10, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x73db20 | 58 |
| expr_117 | ExprNode | (unique, 0x1000083b, 8) (unique, 0x1000013a, 8) | — | — |
| stmt_118 | StmtNode | store | 0x73db24 | 59 |
| expr_119 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000016a, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x73db24 | 60 |
| expr_121 | ExprNode | (unique, 0x1000015a, 8) (unique, 0x10000152, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x73db24 | 61 |
| expr_123 | ExprNode | (unique, 0x10000152, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x73db24 | 62 |
| expr_125 | ExprNode | (unique, 0x1000016a, 8) (unique, 0x1000015a, 8), (const, 0x8, 8) | — | — |
| stmt_126 | StmtNode | store | 0x73db28 | 63 |
| expr_127 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000019a, 8), (const, 0x0, 2) | — | — |
| stmt_128 | StmtNode | assignment | 0x73db28 | 64 |
| expr_129 | ExprNode | (unique, 0x100005a6, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x73db28 | 65 |
| expr_131 | ExprNode | (unique, 0x100005ae, 8) (unique, 0x100005a6, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x73db28 | 66 |
| expr_133 | ExprNode | (unique, 0x100005be, 8) (unique, 0x100005ae, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x73db28 | 67 |
| expr_135 | ExprNode | (unique, 0x1000084b, 8) (unique, 0x10000843, 8), (const, 0x4, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x73db28 | 68 |
| expr_137 | ExprNode | (unique, 0x10000843, 8) (unique, 0x100005be, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x73db28 | 69 |
| expr_139 | ExprNode | (unique, 0x1000019a, 8) (unique, 0x1000084b, 8) | — | — |
| stmt_140 | StmtNode | store | 0x73db2c | 70 |
| expr_141 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001ba, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x73db2c | 71 |
| expr_143 | ExprNode | (unique, 0x100005d6, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x73db2c | 72 |
| expr_145 | ExprNode | (unique, 0x100005de, 8) (unique, 0x100005d6, 8), (const, 0x10, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x73db2c | 73 |
| expr_147 | ExprNode | (unique, 0x1000085b, 8) (unique, 0x10000853, 8), (const, 0x4, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x73db2c | 74 |
| expr_149 | ExprNode | (unique, 0x10000853, 8) (unique, 0x100005de, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x73db2c | 75 |
| expr_151 | ExprNode | (unique, 0x100001ba, 8) (unique, 0x1000085b, 8) | — | — |
| stmt_152 | StmtNode | store | 0x73db30 | 76 |
| expr_153 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000863, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x73db30 | 77 |
| expr_155 | ExprNode | (unique, 0x100000c2, 8) (const, 0x0, 8), (const, 0x93b658, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x73db30 | 78 |
| expr_157 | ExprNode | (unique, 0x100005ee, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x73db30 | 79 |
| expr_159 | ExprNode | (unique, 0x100005f6, 8) (unique, 0x100005ee, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x73db30 | 80 |
| expr_161 | ExprNode | (unique, 0xc200, 8) (unique, 0x100005f6, 8), (const, 0x8, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x73db30 | 81 |
| expr_163 | ExprNode | (unique, 0x10000863, 8) (unique, 0x100000c2, 8) | — | — |
| stmt_164 | StmtNode | store | 0x73db34 | 82 |
| expr_165 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000472, 8), (const, 0x4000000000000000, 8) | — | — |
| stmt_166 | StmtNode | store | 0x73db34 | 83 |
| expr_167 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x400000003f000000, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x73db34 | 84 |
| expr_169 | ExprNode | (unique, 0x100001f2, 8) (unique, 0x1000006b, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x73db34 | 85 |
| expr_171 | ExprNode | (unique, 0x10000472, 8) (unique, 0x100001f2, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x73db34 | 86 |
| expr_173 | ExprNode | (unique, 0x1000060e, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x73db34 | 87 |
| expr_175 | ExprNode | (unique, 0xcb00, 8) (unique, 0x1000060e, 8), (const, 0x10, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x73db34 | 88 |
| expr_177 | ExprNode | (unique, 0x1000006b, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_178 | StmtNode | store | 0x73db38 | 89 |
| expr_179 | ExprNode | None (const, 0x1b1, 4), (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x73db38 | 90 |
| expr_181 | ExprNode | (unique, 0x10000626, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x73db38 | 91 |
| expr_183 | ExprNode | (register, 0x40b0, 8) (unique, 0x10000626, 8), (const, 0x10, 8) | — | — |
| stmt_184 | StmtNode | load | 0x73db3c | 92 |
| expr_185 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x1000022a, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x73db3c | 93 |
| expr_187 | ExprNode | (unique, 0x1000021a, 8) (unique, 0x10000212, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x73db3c | 94 |
| expr_189 | ExprNode | (unique, 0x10000212, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x73db3c | 95 |
| expr_191 | ExprNode | (unique, 0x1000063e, 8) (unique, 0x1000021a, 8), (const, 0x8, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x73db3c | 96 |
| expr_193 | ExprNode | (unique, 0x10000873, 8) (unique, 0x1000086b, 8), (const, 0x4, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x73db3c | 97 |
| expr_195 | ExprNode | (unique, 0x1000086b, 8) (unique, 0x1000063e, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x73db3c | 98 |
| expr_197 | ExprNode | (unique, 0x1000022a, 8) (unique, 0x10000873, 8) | — | — |
| stmt_198 | StmtNode | store | 0x73db40 | 99 |
| expr_199 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000087b, 8), (const, 0x0, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x73db40 | 100 |
| expr_201 | ExprNode | (unique, 0x10000262, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x73db40 | 101 |
| expr_203 | ExprNode | (unique, 0x1000047a, 8) (unique, 0x10000262, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x73db40 | 102 |
| expr_205 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x73db40 | 103 |
| expr_207 | ExprNode | (unique, 0x1000087b, 8) (unique, 0x1000047a, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x73db44 | 104 |
| expr_209 | ExprNode | (unique, 0x24300, 1) (unique, 0x4a100, 1), (const, 0xf0, 1) | — | — |
| stmt_210 | StmtNode | assignment | 0x73db48 | 105 |
| expr_211 | ExprNode | (unique, 0x59b00, 1) (unique, 0x24300, 1), (const, 0x3, 1) | — | — |
| stmt_212 | StmtNode | store | 0x73db4c | 106 |
| expr_213 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000282, 8), (unique, 0x59b00, 1) | — | — |
| stmt_214 | StmtNode | assignment | 0x73db4c | 107 |
| expr_215 | ExprNode | (unique, 0x10000272, 8) (unique, 0x1000026a, 8), (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x73db4c | 108 |
| expr_217 | ExprNode | (unique, 0x1000026a, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x73db4c | 109 |
| expr_219 | ExprNode | (unique, 0x1000065e, 8) (unique, 0x10000272, 8), (const, 0x8, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x73db4c | 110 |
| expr_221 | ExprNode | (unique, 0x1000088b, 8) (unique, 0x10000883, 8), (const, 0x4, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x73db4c | 111 |
| expr_223 | ExprNode | (unique, 0x10000883, 8) (unique, 0x1000065e, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x73db4c | 112 |
| expr_225 | ExprNode | (unique, 0x10000282, 8) (unique, 0x1000088b, 8) | — | — |
| stmt_226 | StmtNode | store | 0x73db54 | 113 |
| expr_227 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000893, 8), (const, 0x6, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x73db54 | 114 |
| expr_229 | ExprNode | (unique, 0x100002ba, 8) (unique, 0x100002b2, 8), (const, 0x0, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x73db54 | 115 |
| expr_231 | ExprNode | (unique, 0x100002b2, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x73db54 | 116 |
| expr_233 | ExprNode | (unique, 0x100002ca, 8) (unique, 0x100002ba, 8), (const, 0x8, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x73db54 | 117 |
| expr_235 | ExprNode | (unique, 0x10000893, 8) (unique, 0x100002ca, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x73db58 | 118 |
| expr_237 | ExprNode | (unique, 0x31600, 1) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_238 | StmtNode | branch | 0x73db58 | 119 |
| expr_239 | ExprNode | None (ram, 0x73db64, 1), (unique, 0x31600, 1) | — | — |
| stmt_240 | StmtNode | call | 0x73db60 | 120 |
| expr_241 | ExprNode | None (ram, 0x325aa0, 8), (register, 0x40a8, 8), (unique, 0x1000089b, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x73db60 | 121 |
| expr_243 | ExprNode | (unique, 0x1000089b, 8) (unique, 0x10000112, 8) | — | — |
| stmt_244 | StmtNode | load | 0x73db64 | 122 |
| expr_245 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x73db64 | 123 |
| expr_247 | ExprNode | (unique, 0x100002f2, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x73db64 | 124 |
| expr_249 | ExprNode | (unique, 0x10000302, 8) (unique, 0x100002f2, 8), (const, 0x0, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x73db64 | 125 |
| expr_251 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000302, 8), (const, 0x8, 8) | — | — |
| stmt_252 | StmtNode | load | 0x73db68 | 126 |
| expr_253 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x100008a3, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x73db68 | 127 |
| expr_255 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x73db68 | 128 |
| expr_257 | ExprNode | (unique, 0x10000322, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x73db68 | 129 |
| expr_259 | ExprNode | (unique, 0x100008a3, 8) (unique, 0x10000322, 8) | — | — |
| stmt_260 | StmtNode | store | 0x73db6c | 130 |
| expr_261 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100008ab, 8), (unique, 0x48f00, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x73db6c | 131 |
| expr_263 | ExprNode | (unique, 0x10000332, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x73db6c | 132 |
| expr_265 | ExprNode | (unique, 0x10000482, 8) (unique, 0x10000332, 8), (const, 0x0, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x73db6c | 133 |
| expr_267 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x73db6c | 134 |
| expr_269 | ExprNode | (unique, 0x100008ab, 8) (unique, 0x10000482, 8) | — | — |
| stmt_270 | StmtNode | store | 0x73db70 | 135 |
| expr_271 | ExprNode | None (const, 0x1b1, 4), (register, 0x40b0, 8), (register, 0x4048, 8) | — | — |
| stmt_272 | StmtNode | call | 0x73db7c | 136 |
| expr_273 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x38, 8) | — | — |
| stmt_274 | StmtNode | call | 0x73db84 | 137 |
| expr_275 | ExprNode | None (ram, 0x329ba0, 8), (register, 0x4000, 8) | — | — |
| stmt_276 | StmtNode | load | 0x73db90 | 138 |
| expr_277 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x10000793, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x73db90 | 139 |
| expr_279 | ExprNode | (unique, 0x10000342, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x73db90 | 140 |
| expr_281 | ExprNode | (unique, 0x1000048a, 8) (unique, 0x10000342, 8), (const, 0x0, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x73db90 | 141 |
| expr_283 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x73db90 | 142 |
| expr_285 | ExprNode | (unique, 0x10000793, 8) (unique, 0x1000048a, 8) | — | — |
| stmt_286 | StmtNode | store | 0x73dba0 | 143 |
| expr_287 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000492, 8), (unique, 0x1000079b, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x73dba0 | 144 |
| expr_289 | ExprNode | (unique, 0x100000ba, 8) (const, 0x0, 8), (const, 0x939050, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x73dba0 | 145 |
| expr_291 | ExprNode | (unique, 0x1000034a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x73dba0 | 146 |
| expr_293 | ExprNode | (unique, 0x10000492, 8) (unique, 0x1000034a, 8), (const, 0x0, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x73dba0 | 147 |
| expr_295 | ExprNode | (unique, 0x1000079b, 8) (unique, 0x100000ba, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x73dba4 | 148 |
| expr_297 | ExprNode | (unique, 0x24900, 1) (unique, 0x4a100, 1), (const, 0xe4, 1) | — | — |
| stmt_298 | StmtNode | store | 0x73dbb0 | 149 |
| expr_299 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100007a3, 8), (const, 0x4, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x73dbb0 | 150 |
| expr_301 | ExprNode | (unique, 0x1000068e, 8) (unique, 0x10000352, 8), (const, 0x0, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x73dbb0 | 151 |
| expr_303 | ExprNode | (unique, 0x10000352, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x73dbb0 | 152 |
| expr_305 | ExprNode | (unique, 0x1000078b, 8) (unique, 0x1000068e, 8), (const, 0x0, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x73dbb0 | 153 |
| expr_307 | ExprNode | (unique, 0x100007a3, 8) (unique, 0x1000078b, 8) | — | — |
| stmt_308 | StmtNode | store | 0x73dbb4 | 154 |
| expr_309 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100007ab, 8), (unique, 0x24900, 1) | — | — |
| stmt_310 | StmtNode | assignment | 0x73dbb4 | 155 |
| expr_311 | ExprNode | (unique, 0x10000372, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x73dbb4 | 156 |
| expr_313 | ExprNode | (unique, 0x1000049a, 8) (unique, 0x10000372, 8), (const, 0x0, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x73dbb4 | 157 |
| expr_315 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x73dbb4 | 158 |
| expr_317 | ExprNode | (unique, 0x100007ab, 8) (unique, 0x1000049a, 8) | — | — |
| stmt_318 | StmtNode | load | 0x73dbb8 | 159 |
| expr_319 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100004a2, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x73dbb8 | 160 |
| expr_321 | ExprNode | (register, 0x4050, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x73dbb8 | 161 |
| expr_323 | ExprNode | (unique, 0x10000382, 8) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x73dbb8 | 162 |
| expr_325 | ExprNode | (unique, 0x100004a2, 8) (unique, 0x10000382, 8), (const, 0x0, 8) | — | — |
| stmt_326 | StmtNode | load | 0x73dbbc | 163 |
| expr_327 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x100007c3, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x73dbbc | 164 |
| expr_329 | ExprNode | (unique, 0x100006ae, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x73dbbc | 165 |
| expr_331 | ExprNode | (unique, 0x100006b6, 8) (unique, 0x100006ae, 8), (const, 0x0, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x73dbbc | 166 |
| expr_333 | ExprNode | (unique, 0x100006c6, 8) (unique, 0x100006b6, 8), (const, 0x0, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x73dbbc | 167 |
| expr_335 | ExprNode | (unique, 0x100007bb, 8) (unique, 0x100007b3, 8), (const, 0x4, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x73dbbc | 168 |
| expr_337 | ExprNode | (unique, 0x100007b3, 8) (unique, 0x100006c6, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x73dbbc | 169 |
| expr_339 | ExprNode | (unique, 0x1000038a, 8) (unique, 0x100007bb, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x73dbbc | 170 |
| expr_341 | ExprNode | (unique, 0x100007c3, 8) (unique, 0x1000038a, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x73dbc0 | 171 |
| expr_343 | ExprNode | (register, 0x101, 1) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_344 | StmtNode | branch | 0x73dbc4 | 172 |
| expr_345 | ExprNode | None (ram, 0x73dbf8, 1), (register, 0x101, 1) | — | — |
| stmt_346 | StmtNode | load | 0x73dbc8 | 173 |
| expr_347 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100007cb, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x73dbc8 | 174 |
| expr_349 | ExprNode | (unique, 0x100006d6, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x73dbc8 | 175 |
| expr_351 | ExprNode | (unique, 0x100006de, 8) (unique, 0x100006d6, 8), (const, 0x0, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x73dbc8 | 176 |
| expr_353 | ExprNode | (unique, 0xc000, 8) (unique, 0x100006de, 8), (const, 0x8, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x73dbc8 | 177 |
| expr_355 | ExprNode | (unique, 0x100007cb, 8) (unique, 0xc000, 8) | — | — |
| stmt_356 | StmtNode | load | 0x73dbcc | 178 |
| expr_357 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x73dbcc | 179 |
| expr_359 | ExprNode | (unique, 0x100003aa, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x73dbcc | 180 |
| expr_361 | ExprNode | (unique, 0x100003ba, 8) (unique, 0x100003aa, 8), (const, 0x0, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x73dbcc | 181 |
| expr_363 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003ba, 8), (const, 0x4, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x73dbd0 | 182 |
| expr_365 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_366 | StmtNode | branch | 0x73dbd4 | 183 |
| expr_367 | ExprNode | None (ram, 0x73dbf8, 1), (register, 0x101, 1) | — | — |
| stmt_368 | StmtNode | load | 0x73dbd8 | 184 |
| expr_369 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x73dbd8 | 185 |
| expr_371 | ExprNode | (unique, 0x100006f6, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x73dbd8 | 186 |
| expr_373 | ExprNode | (unique, 0x100006fe, 8) (unique, 0x100006f6, 8), (const, 0x0, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x73dbd8 | 187 |
| expr_375 | ExprNode | (unique, 0x1000070e, 8) (unique, 0x100006fe, 8), (const, 0x8, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x73dbd8 | 188 |
| expr_377 | ExprNode | (unique, 0x100007db, 8) (unique, 0x100007d3, 8), (const, 0x4, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x73dbd8 | 189 |
| expr_379 | ExprNode | (unique, 0x100007d3, 8) (unique, 0x1000070e, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x73dbd8 | 190 |
| expr_381 | ExprNode | (unique, 0xc000, 8) (unique, 0x100007db, 8) | — | — |
| stmt_382 | StmtNode | load | 0x73dbdc | 191 |
| expr_383 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x73dbdc | 192 |
| expr_385 | ExprNode | (unique, 0x100003da, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x73dbdc | 193 |
| expr_387 | ExprNode | (unique, 0x100003ea, 8) (unique, 0x100003da, 8), (const, 0x0, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x73dbdc | 194 |
| expr_389 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003ea, 8), (const, 0x8, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x73dbe0 | 195 |
| expr_391 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_392 | StmtNode | branch | 0x73dbe4 | 196 |
| expr_393 | ExprNode | None (ram, 0x73dbf8, 1), (register, 0x101, 1) | — | — |
| stmt_394 | StmtNode | load | 0x73dbe8 | 197 |
| expr_395 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x73dbe8 | 198 |
| expr_397 | ExprNode | (unique, 0x1000071e, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x73dbe8 | 199 |
| expr_399 | ExprNode | (unique, 0x10000726, 8) (unique, 0x1000071e, 8), (const, 0x10, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x73dbe8 | 200 |
| expr_401 | ExprNode | (unique, 0x100007eb, 8) (unique, 0x100007e3, 8), (const, 0x4, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x73dbe8 | 201 |
| expr_403 | ExprNode | (unique, 0x100007e3, 8) (unique, 0x10000726, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x73dbe8 | 202 |
| expr_405 | ExprNode | (unique, 0xc000, 8) (unique, 0x100007eb, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x73dbf0 | 203 |
| expr_407 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (const, 0x40000000, 4) | — | — |
| stmt_408 | StmtNode | branch | 0x73dbf4 | 204 |
| expr_409 | ExprNode | None (ram, 0x73dc1c, 1), (register, 0x101, 1) | — | — |
| stmt_410 | StmtNode | load | 0x73dbf8 | 205 |
| expr_411 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x73dbf8 | 206 |
| expr_413 | ExprNode | (unique, 0x1000040a, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x73dbf8 | 207 |
| expr_415 | ExprNode | (unique, 0x1000041a, 8) (unique, 0x1000040a, 8), (const, 0x0, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x73dbf8 | 208 |
| expr_417 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000041a, 8), (const, 0x8, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x73dbfc | 209 |
| expr_419 | ExprNode | (unique, 0x59b00, 1) (unique, 0x24900, 1), (const, 0x4, 1) | — | — |
| stmt_420 | StmtNode | store | 0x73dc00 | 210 |
| expr_421 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x73dc00 | 211 |
| expr_423 | ExprNode | (unique, 0x10000736, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x73dc00 | 212 |
| expr_425 | ExprNode | (unique, 0x1000073e, 8) (unique, 0x10000736, 8), (const, 0x0, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x73dc00 | 213 |
| expr_427 | ExprNode | (unique, 0x1000074e, 8) (unique, 0x1000073e, 8), (const, 0x8, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x73dc00 | 214 |
| expr_429 | ExprNode | (unique, 0x100007fb, 8) (unique, 0x100007f3, 8), (const, 0x4, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x73dc00 | 215 |
| expr_431 | ExprNode | (unique, 0x100007f3, 8) (unique, 0x1000074e, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x73dc00 | 216 |
| expr_433 | ExprNode | (unique, 0xc000, 8) (unique, 0x100007fb, 8) | — | — |
| stmt_434 | StmtNode | load | 0x73dc04 | 217 |
| expr_435 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x10000803, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x73dc04 | 218 |
| expr_437 | ExprNode | (unique, 0x1000043a, 8) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x73dc04 | 219 |
| expr_439 | ExprNode | (unique, 0x10000803, 8) (unique, 0x1000043a, 8) | — | — |
| stmt_440 | StmtNode | store | 0x73dc10 | 220 |
| expr_441 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000080b, 8), (register, 0x4050, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x73dc10 | 221 |
| expr_443 | ExprNode | (unique, 0x1000080b, 8) (unique, 0x1000038a, 8) | — | — |
| stmt_444 | StmtNode | store | 0x73dc14 | 222 |
| expr_445 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x400000003f000000, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x73dc14 | 223 |
| expr_447 | ExprNode | (unique, 0x10000766, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x73dc14 | 224 |
| expr_449 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000766, 8), (const, 0x10, 8) | — | — |
| stmt_450 | StmtNode | store | 0x73dc18 | 225 |
| expr_451 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000813, 8), (unique, 0x59b00, 1) | — | — |
| stmt_452 | StmtNode | assignment | 0x73dc18 | 226 |
| expr_453 | ExprNode | (unique, 0x10000452, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x73dc18 | 227 |
| expr_455 | ExprNode | (unique, 0x100004aa, 8) (unique, 0x10000452, 8), (const, 0x0, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x73dc18 | 228 |
| expr_457 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_458 | StmtNode | assignment | 0x73dc18 | 229 |
| expr_459 | ExprNode | (unique, 0x10000813, 8) (unique, 0x100004aa, 8) | — | — |
| stmt_460 | StmtNode | assignment | 0x73dc1c | 230 |
| expr_461 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_462 | StmtNode | assignment | 0x73dc1c | 231 |
| expr_463 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_464 | StmtNode | assignment | 0x73dc1c | 232 |
| expr_465 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_466 | StmtNode | assignment | 0x73dc1c | 233 |
| expr_467 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_468 | StmtNode | assignment | 0x73dc1c | 234 |
| expr_469 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_470 | StmtNode | assignment | 0x73dc1c | 235 |
| expr_471 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_472 | StmtNode | assignment | 0x73dc1c | 236 |
| expr_473 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_474 | StmtNode | return | 0x73dc2c | 237 |
| expr_475 | ExprNode | None (const, 0x0, 8), (unique, 0x100008cb, 8) | — | — |
| stmt_476 | StmtNode | return | 0x73dc2c | 238 |
| expr_477 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_478 | StmtNode | return | 0x73dc2c | 239 |
| expr_479 | ExprNode | None (const, 0x0, 8), (unique, 0x1000081b, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x73da00 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x73da00 | (unique, 0x100000ca, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000ca, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x73da00 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000ca, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x100000ca, 8), (const, 0x10, 8) | inferred |
| 3 | 0x73da08 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000e2, 8) | exact |
| 4 | 0x73da08 | (unique, 0x100000e2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000e2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x73da0c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x73da0c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 7 | 0x73da10 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 8 | 0x73da1c | (unique, 0x2800, 1) = int_sless((register, 0x4000, 4), (const, 0x38b, 4)) | (unique, 0x2800, 1) | (register, 0x4000, 4), (const, 0x38b, 4) | inferred |
| 9 | 0x73da1c | if ((unique, 0x2800, 1)) goto (ram, 0x73da34, 1) |  | (ram, 0x73da34, 1), (unique, 0x2800, 1) | inferred |
| 10 | 0x73da20 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x190, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x190, 4) | inferred |
| 11 | 0x73da24 | if ((register, 0x108, 1)) goto (ram, 0x73da68, 1) |  | (ram, 0x73da68, 1), (register, 0x108, 1) | inferred |
| 12 | 0x73da28 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x387, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x387, 4) | inferred |
| 13 | 0x73da2c | if ((register, 0x108, 1)) goto (ram, 0x73da44, 1) |  | (ram, 0x73da44, 1), (register, 0x108, 1) | inferred |
| 14 | 0x73da34 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x398, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x398, 4) | inferred |
| 15 | 0x73da38 | if ((register, 0x108, 1)) goto (ram, 0x73dac8, 1) |  | (ram, 0x73dac8, 1), (register, 0x108, 1) | inferred |
| 16 | 0x73da3c | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x38b, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x38b, 4) | inferred |
| 17 | 0x73da40 | if ((register, 0x108, 1)) goto (ram, 0x73dc1c, 1) |  | (ram, 0x73dc1c, 1), (register, 0x108, 1) | inferred |
| 18 | 0x73da48 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x30, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x30, 8) | inferred |
| 19 | 0x73da4c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 20 | 0x73da4c | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x630, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x630, 8) | inferred |
| 21 | 0x73da60 | (ram, 0x32ee80, 8)((register, 0x4000, 8), (unique, 0x48f00, 4), (const, 0x4, 4), (const, 0x40800000, 4), (const, 0x0, 1)) |  | (ram, 0x32ee80, 8), (register, 0x4000, 8), (unique, 0x48f00, 4), (c... | inferred |
| 22 | 0x73da84 | (ram, 0x325d10, 8)((register, 0x4008, 8), (const, 0xce, 2), (const, 0x0, 4), (const, 0x3f800000, 4), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1)) |  | (ram, 0x325d10, 8), (register, 0x4008, 8), (const, 0xce, 2), (const... | inferred |
| 23 | 0x73da8c | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x30, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x30, 8) | inferred |
| 24 | 0x73dab0 | (ram, 0x328580, 8)((register, 0x4000, 8), (const, 0x0, 4), (const, 0x87, 4), (const, 0x40800000, 4), (const, 0x1a5, 4), (unique, 0x100000a2, 8), (const, 0x0, 1)) |  | (ram, 0x328580, 8), (register, 0x4000, 8), (const, 0x0, 4), (const,... | inferred |
| 25 | 0x73dab0 | (unique, 0x100000a2, 8) = copy((const, 0x843c84, 8)) | (unique, 0x100000a2, 8) | (const, 0x843c84, 8) | inferred |
| 26 | 0x73dac0 | *((unique, 0x100004fe, 8)) = (unique, 0x100008bb, 8) |  | (const, 0x1b1, 4), (unique, 0x100004fe, 8), (unique, 0x100008bb, 8) | exact |
| 27 | 0x73dac0 | (unique, 0x100000aa, 8) = ptrsub((const, 0x0, 8), (const, 0x92c180, 8)) | (unique, 0x100000aa, 8) | (const, 0x0, 8), (const, 0x92c180, 8) | inferred |
| 28 | 0x73dac0 | (unique, 0x100000f2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000f2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 29 | 0x73dac0 | (unique, 0x10000462, 8) = ptrsub((unique, 0x100000f2, 8), (const, 0x0, 8)) | (unique, 0x10000462, 8) | (unique, 0x100000f2, 8), (const, 0x0, 8) | inferred |
| 30 | 0x73dac0 | (unique, 0x100004b6, 8) = ptrsub((unique, 0x10000462, 8), (const, 0x0, 8)) | (unique, 0x100004b6, 8) | (unique, 0x10000462, 8), (const, 0x0, 8) | inferred |
| 31 | 0x73dac0 | (unique, 0x100004fe, 8) = ptrsub((unique, 0x100004b6, 8), (const, 0x0, 8)) | (unique, 0x100004fe, 8) | (unique, 0x100004b6, 8), (const, 0x0, 8) | inferred |
| 32 | 0x73dac0 | (unique, 0x100008bb, 8) = cast((unique, 0x100000aa, 8)) | (unique, 0x100008bb, 8) | (unique, 0x100000aa, 8) | inferred |
| 33 | 0x73dac8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 34 | 0x73dac8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 35 | 0x73dacc | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 36 | 0x73dacc | if ((unique, 0x31600, 1)) goto (ram, 0x73db78, 1) |  | (ram, 0x73db78, 1), (unique, 0x31600, 1) | inferred |
| 37 | 0x73dad4 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x70, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x70, 8) | inferred |
| 38 | 0x73dad8 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 39 | 0x73dad8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 40 | 0x73dae0 | (ram, 0x329ba0, 8)((register, 0x4000, 8)) |  | (ram, 0x329ba0, 8), (register, 0x4000, 8) | inferred |
| 41 | 0x73dafc | *((unique, 0x1000046a, 8)) = (unique, 0x1000082b, 8) |  | (const, 0x1b1, 4), (unique, 0x1000046a, 8), (unique, 0x1000082b, 8) | exact |
| 42 | 0x73dafc | (unique, 0x100000b2, 8) = ptrsub((const, 0x0, 8), (const, 0x931b30, 8)) | (unique, 0x100000b2, 8) | (const, 0x0, 8), (const, 0x931b30, 8) | inferred |
| 43 | 0x73dafc | (unique, 0x1000010a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000010a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 44 | 0x73dafc | (unique, 0x1000046a, 8) = ptrsub((unique, 0x1000010a, 8), (const, 0x0, 8)) | (unique, 0x1000046a, 8) | (unique, 0x1000010a, 8), (const, 0x0, 8) | inferred |
| 45 | 0x73dafc | (unique, 0x1000082b, 8) = cast((unique, 0x100000b2, 8)) | (unique, 0x1000082b, 8) | (unique, 0x100000b2, 8) | inferred |
| 46 | 0x73db18 | *((unique, 0x10000783, 8)) = (unique, 0x10000833, 8) |  | (const, 0x1b1, 4), (unique, 0x10000783, 8), (unique, 0x10000833, 8) | exact |
| 47 | 0x73db18 | (unique, 0x10000546, 8) = ptrsub((unique, 0x10000112, 8), (const, 0x0, 8)) | (unique, 0x10000546, 8) | (unique, 0x10000112, 8), (const, 0x0, 8) | inferred |
| 48 | 0x73db18 | (unique, 0x10000112, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x10000112, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 49 | 0x73db18 | (unique, 0x10000783, 8) = ptrsub((unique, 0x10000546, 8), (const, 0x0, 8)) | (unique, 0x10000783, 8) | (unique, 0x10000546, 8), (const, 0x0, 8) | inferred |
| 50 | 0x73db18 | (unique, 0x10000833, 8) = cast((register, 0x40a8, 8)) | (unique, 0x10000833, 8) | (register, 0x40a8, 8) | inferred |
| 51 | 0x73db1c | *((unique, 0xc200, 8)) = (const, 0x3e80000c350, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x3e80000c350, 8) | exact |
| 52 | 0x73db1c | (unique, 0x10000556, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x10000556, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 53 | 0x73db1c | (unique, 0x1000055e, 8) = ptrsub((unique, 0x10000556, 8), (const, 0x0, 8)) | (unique, 0x1000055e, 8) | (unique, 0x10000556, 8), (const, 0x0, 8) | inferred |
| 54 | 0x73db1c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000055e, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000055e, 8), (const, 0x8, 8) | inferred |
| 55 | 0x73db20 | *((unique, 0x1000083b, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x1000083b, 8), (const, 0x0, 2) | exact |
| 56 | 0x73db20 | (unique, 0x1000057e, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x1000057e, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 57 | 0x73db20 | (unique, 0x1000013a, 8) = ptrsub((unique, 0x1000057e, 8), (const, 0x10, 8)) | (unique, 0x1000013a, 8) | (unique, 0x1000057e, 8), (const, 0x10, 8) | inferred |
| 58 | 0x73db20 | (unique, 0x1000083b, 8) = cast((unique, 0x1000013a, 8)) | (unique, 0x1000083b, 8) | (unique, 0x1000013a, 8) | inferred |
| 59 | 0x73db24 | *((unique, 0x1000016a, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x1000016a, 8), (const, 0x0, 8) | exact |
| 60 | 0x73db24 | (unique, 0x1000015a, 8) = ptrsub((unique, 0x10000152, 8), (const, 0x0, 8)) | (unique, 0x1000015a, 8) | (unique, 0x10000152, 8), (const, 0x0, 8) | inferred |
| 61 | 0x73db24 | (unique, 0x10000152, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x10000152, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 62 | 0x73db24 | (unique, 0x1000016a, 8) = ptrsub((unique, 0x1000015a, 8), (const, 0x8, 8)) | (unique, 0x1000016a, 8) | (unique, 0x1000015a, 8), (const, 0x8, 8) | inferred |
| 63 | 0x73db28 | *((unique, 0x1000019a, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x1000019a, 8), (const, 0x0, 2) | exact |
| 64 | 0x73db28 | (unique, 0x100005a6, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)) | (unique, 0x100005a6, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | inferred |
| 65 | 0x73db28 | (unique, 0x100005ae, 8) = ptrsub((unique, 0x100005a6, 8), (const, 0x0, 8)) | (unique, 0x100005ae, 8) | (unique, 0x100005a6, 8), (const, 0x0, 8) | inferred |
| 66 | 0x73db28 | (unique, 0x100005be, 8) = ptrsub((unique, 0x100005ae, 8), (const, 0x0, 8)) | (unique, 0x100005be, 8) | (unique, 0x100005ae, 8), (const, 0x0, 8) | inferred |
| 67 | 0x73db28 | (unique, 0x1000084b, 8) = (unique, 0x10000843, 8) + (const, 0x4, 8) | (unique, 0x1000084b, 8) | (unique, 0x10000843, 8), (const, 0x4, 8) | exact |
| 68 | 0x73db28 | (unique, 0x10000843, 8) = cast((unique, 0x100005be, 8)) | (unique, 0x10000843, 8) | (unique, 0x100005be, 8) | inferred |
| 69 | 0x73db28 | (unique, 0x1000019a, 8) = cast((unique, 0x1000084b, 8)) | (unique, 0x1000019a, 8) | (unique, 0x1000084b, 8) | inferred |
| 70 | 0x73db2c | *((unique, 0x100001ba, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100001ba, 8), (const, 0x0, 8) | exact |
| 71 | 0x73db2c | (unique, 0x100005d6, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x100005d6, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 72 | 0x73db2c | (unique, 0x100005de, 8) = ptrsub((unique, 0x100005d6, 8), (const, 0x10, 8)) | (unique, 0x100005de, 8) | (unique, 0x100005d6, 8), (const, 0x10, 8) | inferred |
| 73 | 0x73db2c | (unique, 0x1000085b, 8) = (unique, 0x10000853, 8) + (const, 0x4, 8) | (unique, 0x1000085b, 8) | (unique, 0x10000853, 8), (const, 0x4, 8) | exact |
| 74 | 0x73db2c | (unique, 0x10000853, 8) = cast((unique, 0x100005de, 8)) | (unique, 0x10000853, 8) | (unique, 0x100005de, 8) | inferred |
| 75 | 0x73db2c | (unique, 0x100001ba, 8) = cast((unique, 0x1000085b, 8)) | (unique, 0x100001ba, 8) | (unique, 0x1000085b, 8) | inferred |
| 76 | 0x73db30 | *((unique, 0xc200, 8)) = (unique, 0x10000863, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000863, 8) | exact |
| 77 | 0x73db30 | (unique, 0x100000c2, 8) = ptrsub((const, 0x0, 8), (const, 0x93b658, 8)) | (unique, 0x100000c2, 8) | (const, 0x0, 8), (const, 0x93b658, 8) | inferred |
| 78 | 0x73db30 | (unique, 0x100005ee, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)) | (unique, 0x100005ee, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | inferred |
| 79 | 0x73db30 | (unique, 0x100005f6, 8) = ptrsub((unique, 0x100005ee, 8), (const, 0x0, 8)) | (unique, 0x100005f6, 8) | (unique, 0x100005ee, 8), (const, 0x0, 8) | inferred |
| 80 | 0x73db30 | (unique, 0xc200, 8) = ptrsub((unique, 0x100005f6, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100005f6, 8), (const, 0x8, 8) | inferred |
| 81 | 0x73db30 | (unique, 0x10000863, 8) = cast((unique, 0x100000c2, 8)) | (unique, 0x10000863, 8) | (unique, 0x100000c2, 8) | inferred |
| 82 | 0x73db34 | *((unique, 0x10000472, 8)) = (const, 0x4000000000000000, 8) |  | (const, 0x1b1, 4), (unique, 0x10000472, 8), (const, 0x4000000000000... | exact |
| 83 | 0x73db34 | *((unique, 0xcb00, 8)) = (const, 0x400000003f000000, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x400000003f000000, 8) | exact |
| 84 | 0x73db34 | (unique, 0x100001f2, 8) = ptrsub((unique, 0x1000006b, 8), (const, 0x0, 8)) | (unique, 0x100001f2, 8) | (unique, 0x1000006b, 8), (const, 0x0, 8) | inferred |
| 85 | 0x73db34 | (unique, 0x10000472, 8) = ptrsub((unique, 0x100001f2, 8), (const, 0x0, 8)) | (unique, 0x10000472, 8) | (unique, 0x100001f2, 8), (const, 0x0, 8) | inferred |
| 86 | 0x73db34 | (unique, 0x1000060e, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x1000060e, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 87 | 0x73db34 | (unique, 0xcb00, 8) = ptrsub((unique, 0x1000060e, 8), (const, 0x10, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000060e, 8), (const, 0x10, 8) | inferred |
| 88 | 0x73db34 | (unique, 0x1000006b, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x1000006b, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 89 | 0x73db38 | *((register, 0x40b0, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (register, 0x40b0, 8), (const, 0x0, 8) | exact |
| 90 | 0x73db38 | (unique, 0x10000626, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)) | (unique, 0x10000626, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | inferred |
| 91 | 0x73db38 | (register, 0x40b0, 8) = ptrsub((unique, 0x10000626, 8), (const, 0x10, 8)) | (register, 0x40b0, 8) | (unique, 0x10000626, 8), (const, 0x10, 8) | inferred |
| 92 | 0x73db3c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x1000022a, 8) | exact |
| 93 | 0x73db3c | (unique, 0x1000021a, 8) = ptrsub((unique, 0x10000212, 8), (const, 0x0, 8)) | (unique, 0x1000021a, 8) | (unique, 0x10000212, 8), (const, 0x0, 8) | inferred |
| 94 | 0x73db3c | (unique, 0x10000212, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)) | (unique, 0x10000212, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8) | inferred |
| 95 | 0x73db3c | (unique, 0x1000063e, 8) = ptrsub((unique, 0x1000021a, 8), (const, 0x8, 8)) | (unique, 0x1000063e, 8) | (unique, 0x1000021a, 8), (const, 0x8, 8) | inferred |
| 96 | 0x73db3c | (unique, 0x10000873, 8) = (unique, 0x1000086b, 8) + (const, 0x4, 8) | (unique, 0x10000873, 8) | (unique, 0x1000086b, 8), (const, 0x4, 8) | exact |
| 97 | 0x73db3c | (unique, 0x1000086b, 8) = cast((unique, 0x1000063e, 8)) | (unique, 0x1000086b, 8) | (unique, 0x1000063e, 8) | inferred |
| 98 | 0x73db3c | (unique, 0x1000022a, 8) = cast((unique, 0x10000873, 8)) | (unique, 0x1000022a, 8) | (unique, 0x10000873, 8) | inferred |
| 99 | 0x73db40 | *((unique, 0x1000087b, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000087b, 8), (const, 0x0, 4) | exact |
| 100 | 0x73db40 | (unique, 0x10000262, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000262, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 101 | 0x73db40 | (unique, 0x1000047a, 8) = ptrsub((unique, 0x10000262, 8), (const, 0x0, 8)) | (unique, 0x1000047a, 8) | (unique, 0x10000262, 8), (const, 0x0, 8) | inferred |
| 102 | 0x73db40 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8) | inferred |
| 103 | 0x73db40 | (unique, 0x1000087b, 8) = cast((unique, 0x1000047a, 8)) | (unique, 0x1000087b, 8) | (unique, 0x1000047a, 8) | inferred |
| 104 | 0x73db44 | (unique, 0x24300, 1) = int_and((unique, 0x4a100, 1), (const, 0xf0, 1)) | (unique, 0x24300, 1) | (unique, 0x4a100, 1), (const, 0xf0, 1) | inferred |
| 105 | 0x73db48 | (unique, 0x59b00, 1) = int_or((unique, 0x24300, 1), (const, 0x3, 1)) | (unique, 0x59b00, 1) | (unique, 0x24300, 1), (const, 0x3, 1) | inferred |
| 106 | 0x73db4c | *((unique, 0x10000282, 8)) = (unique, 0x59b00, 1) |  | (const, 0x1b1, 4), (unique, 0x10000282, 8), (unique, 0x59b00, 1) | exact |
| 107 | 0x73db4c | (unique, 0x10000272, 8) = ptrsub((unique, 0x1000026a, 8), (const, 0x0, 8)) | (unique, 0x10000272, 8) | (unique, 0x1000026a, 8), (const, 0x0, 8) | inferred |
| 108 | 0x73db4c | (unique, 0x1000026a, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)) | (unique, 0x1000026a, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8) | inferred |
| 109 | 0x73db4c | (unique, 0x1000065e, 8) = ptrsub((unique, 0x10000272, 8), (const, 0x8, 8)) | (unique, 0x1000065e, 8) | (unique, 0x10000272, 8), (const, 0x8, 8) | inferred |
| 110 | 0x73db4c | (unique, 0x1000088b, 8) = (unique, 0x10000883, 8) + (const, 0x4, 8) | (unique, 0x1000088b, 8) | (unique, 0x10000883, 8), (const, 0x4, 8) | exact |
| 111 | 0x73db4c | (unique, 0x10000883, 8) = cast((unique, 0x1000065e, 8)) | (unique, 0x10000883, 8) | (unique, 0x1000065e, 8) | inferred |
| 112 | 0x73db4c | (unique, 0x10000282, 8) = cast((unique, 0x1000088b, 8)) | (unique, 0x10000282, 8) | (unique, 0x1000088b, 8) | inferred |
| 113 | 0x73db54 | *((unique, 0x10000893, 8)) = (const, 0x6, 4) |  | (const, 0x1b1, 4), (unique, 0x10000893, 8), (const, 0x6, 4) | exact |
| 114 | 0x73db54 | (unique, 0x100002ba, 8) = ptrsub((unique, 0x100002b2, 8), (const, 0x0, 8)) | (unique, 0x100002ba, 8) | (unique, 0x100002b2, 8), (const, 0x0, 8) | inferred |
| 115 | 0x73db54 | (unique, 0x100002b2, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)) | (unique, 0x100002b2, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8) | inferred |
| 116 | 0x73db54 | (unique, 0x100002ca, 8) = ptrsub((unique, 0x100002ba, 8), (const, 0x8, 8)) | (unique, 0x100002ca, 8) | (unique, 0x100002ba, 8), (const, 0x8, 8) | inferred |
| 117 | 0x73db54 | (unique, 0x10000893, 8) = cast((unique, 0x100002ca, 8)) | (unique, 0x10000893, 8) | (unique, 0x100002ca, 8) | inferred |
| 118 | 0x73db58 | (unique, 0x31600, 1) = int_notequal((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 119 | 0x73db58 | if ((unique, 0x31600, 1)) goto (ram, 0x73db64, 1) |  | (ram, 0x73db64, 1), (unique, 0x31600, 1) | inferred |
| 120 | 0x73db60 | (ram, 0x325aa0, 8)((register, 0x40a8, 8), (unique, 0x1000089b, 8)) |  | (ram, 0x325aa0, 8), (register, 0x40a8, 8), (unique, 0x1000089b, 8) | inferred |
| 121 | 0x73db60 | (unique, 0x1000089b, 8) = cast((unique, 0x10000112, 8)) | (unique, 0x1000089b, 8) | (unique, 0x10000112, 8) | inferred |
| 122 | 0x73db64 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 123 | 0x73db64 | (unique, 0x100002f2, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x100002f2, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 124 | 0x73db64 | (unique, 0x10000302, 8) = ptrsub((unique, 0x100002f2, 8), (const, 0x0, 8)) | (unique, 0x10000302, 8) | (unique, 0x100002f2, 8), (const, 0x0, 8) | inferred |
| 125 | 0x73db64 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000302, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000302, 8), (const, 0x8, 8) | inferred |
| 126 | 0x73db68 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x100008a3, 8) | exact |
| 127 | 0x73db68 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 128 | 0x73db68 | (unique, 0x10000322, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000322, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 129 | 0x73db68 | (unique, 0x100008a3, 8) = cast((unique, 0x10000322, 8)) | (unique, 0x100008a3, 8) | (unique, 0x10000322, 8) | inferred |
| 130 | 0x73db6c | *((unique, 0x100008ab, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x100008ab, 8), (unique, 0x48f00, 4) | exact |
| 131 | 0x73db6c | (unique, 0x10000332, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000332, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 132 | 0x73db6c | (unique, 0x10000482, 8) = ptrsub((unique, 0x10000332, 8), (const, 0x0, 8)) | (unique, 0x10000482, 8) | (unique, 0x10000332, 8), (const, 0x0, 8) | inferred |
| 133 | 0x73db6c | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8) | inferred |
| 134 | 0x73db6c | (unique, 0x100008ab, 8) = cast((unique, 0x10000482, 8)) | (unique, 0x100008ab, 8) | (unique, 0x10000482, 8) | inferred |
| 135 | 0x73db70 | *((register, 0x40b0, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (register, 0x40b0, 8), (register, 0x4048, 8) | exact |
| 136 | 0x73db7c | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x38, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x38, 8) | inferred |
| 137 | 0x73db84 | (ram, 0x329ba0, 8)((register, 0x4000, 8)) |  | (ram, 0x329ba0, 8), (register, 0x4000, 8) | inferred |
| 138 | 0x73db90 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000793, 8) | exact |
| 139 | 0x73db90 | (unique, 0x10000342, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x10000342, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 140 | 0x73db90 | (unique, 0x1000048a, 8) = ptrsub((unique, 0x10000342, 8), (const, 0x0, 8)) | (unique, 0x1000048a, 8) | (unique, 0x10000342, 8), (const, 0x0, 8) | inferred |
| 141 | 0x73db90 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 142 | 0x73db90 | (unique, 0x10000793, 8) = cast((unique, 0x1000048a, 8)) | (unique, 0x10000793, 8) | (unique, 0x1000048a, 8) | inferred |
| 143 | 0x73dba0 | *((unique, 0x10000492, 8)) = (unique, 0x1000079b, 8) |  | (const, 0x1b1, 4), (unique, 0x10000492, 8), (unique, 0x1000079b, 8) | exact |
| 144 | 0x73dba0 | (unique, 0x100000ba, 8) = ptrsub((const, 0x0, 8), (const, 0x939050, 8)) | (unique, 0x100000ba, 8) | (const, 0x0, 8), (const, 0x939050, 8) | inferred |
| 145 | 0x73dba0 | (unique, 0x1000034a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000034a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 146 | 0x73dba0 | (unique, 0x10000492, 8) = ptrsub((unique, 0x1000034a, 8), (const, 0x0, 8)) | (unique, 0x10000492, 8) | (unique, 0x1000034a, 8), (const, 0x0, 8) | inferred |
| 147 | 0x73dba0 | (unique, 0x1000079b, 8) = cast((unique, 0x100000ba, 8)) | (unique, 0x1000079b, 8) | (unique, 0x100000ba, 8) | inferred |
| 148 | 0x73dba4 | (unique, 0x24900, 1) = int_and((unique, 0x4a100, 1), (const, 0xe4, 1)) | (unique, 0x24900, 1) | (unique, 0x4a100, 1), (const, 0xe4, 1) | inferred |
| 149 | 0x73dbb0 | *((unique, 0x100007a3, 8)) = (const, 0x4, 4) |  | (const, 0x1b1, 4), (unique, 0x100007a3, 8), (const, 0x4, 4) | exact |
| 150 | 0x73dbb0 | (unique, 0x1000068e, 8) = ptrsub((unique, 0x10000352, 8), (const, 0x0, 8)) | (unique, 0x1000068e, 8) | (unique, 0x10000352, 8), (const, 0x0, 8) | inferred |
| 151 | 0x73dbb0 | (unique, 0x10000352, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x10000352, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 152 | 0x73dbb0 | (unique, 0x1000078b, 8) = ptrsub((unique, 0x1000068e, 8), (const, 0x0, 8)) | (unique, 0x1000078b, 8) | (unique, 0x1000068e, 8), (const, 0x0, 8) | inferred |
| 153 | 0x73dbb0 | (unique, 0x100007a3, 8) = cast((unique, 0x1000078b, 8)) | (unique, 0x100007a3, 8) | (unique, 0x1000078b, 8) | inferred |
| 154 | 0x73dbb4 | *((unique, 0x100007ab, 8)) = (unique, 0x24900, 1) |  | (const, 0x1b1, 4), (unique, 0x100007ab, 8), (unique, 0x24900, 1) | exact |
| 155 | 0x73dbb4 | (unique, 0x10000372, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x10000372, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 156 | 0x73dbb4 | (unique, 0x1000049a, 8) = ptrsub((unique, 0x10000372, 8), (const, 0x0, 8)) | (unique, 0x1000049a, 8) | (unique, 0x10000372, 8), (const, 0x0, 8) | inferred |
| 157 | 0x73dbb4 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 158 | 0x73dbb4 | (unique, 0x100007ab, 8) = cast((unique, 0x1000049a, 8)) | (unique, 0x100007ab, 8) | (unique, 0x1000049a, 8) | inferred |
| 159 | 0x73dbb8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100004a2, 8) | exact |
| 160 | 0x73dbb8 | (register, 0x4050, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (register, 0x4050, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 161 | 0x73dbb8 | (unique, 0x10000382, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x10000382, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 162 | 0x73dbb8 | (unique, 0x100004a2, 8) = ptrsub((unique, 0x10000382, 8), (const, 0x0, 8)) | (unique, 0x100004a2, 8) | (unique, 0x10000382, 8), (const, 0x0, 8) | inferred |
| 163 | 0x73dbbc | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100007c3, 8) | exact |
| 164 | 0x73dbbc | (unique, 0x100006ae, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x100006ae, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 165 | 0x73dbbc | (unique, 0x100006b6, 8) = ptrsub((unique, 0x100006ae, 8), (const, 0x0, 8)) | (unique, 0x100006b6, 8) | (unique, 0x100006ae, 8), (const, 0x0, 8) | inferred |
| 166 | 0x73dbbc | (unique, 0x100006c6, 8) = ptrsub((unique, 0x100006b6, 8), (const, 0x0, 8)) | (unique, 0x100006c6, 8) | (unique, 0x100006b6, 8), (const, 0x0, 8) | inferred |
| 167 | 0x73dbbc | (unique, 0x100007bb, 8) = (unique, 0x100007b3, 8) + (const, 0x4, 8) | (unique, 0x100007bb, 8) | (unique, 0x100007b3, 8), (const, 0x4, 8) | exact |
| 168 | 0x73dbbc | (unique, 0x100007b3, 8) = cast((unique, 0x100006c6, 8)) | (unique, 0x100007b3, 8) | (unique, 0x100006c6, 8) | inferred |
| 169 | 0x73dbbc | (unique, 0x1000038a, 8) = cast((unique, 0x100007bb, 8)) | (unique, 0x1000038a, 8) | (unique, 0x100007bb, 8) | inferred |
| 170 | 0x73dbbc | (unique, 0x100007c3, 8) = cast((unique, 0x1000038a, 8)) | (unique, 0x100007c3, 8) | (unique, 0x1000038a, 8) | inferred |
| 171 | 0x73dbc0 | (register, 0x101, 1) = float_equal((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x101, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 172 | 0x73dbc4 | if ((register, 0x101, 1)) goto (ram, 0x73dbf8, 1) |  | (ram, 0x73dbf8, 1), (register, 0x101, 1) | inferred |
| 173 | 0x73dbc8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100007cb, 8) | exact |
| 174 | 0x73dbc8 | (unique, 0x100006d6, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x100006d6, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 175 | 0x73dbc8 | (unique, 0x100006de, 8) = ptrsub((unique, 0x100006d6, 8), (const, 0x0, 8)) | (unique, 0x100006de, 8) | (unique, 0x100006d6, 8), (const, 0x0, 8) | inferred |
| 176 | 0x73dbc8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100006de, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100006de, 8), (const, 0x8, 8) | inferred |
| 177 | 0x73dbc8 | (unique, 0x100007cb, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100007cb, 8) | (unique, 0xc000, 8) | inferred |
| 178 | 0x73dbcc | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 179 | 0x73dbcc | (unique, 0x100003aa, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x100003aa, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 180 | 0x73dbcc | (unique, 0x100003ba, 8) = ptrsub((unique, 0x100003aa, 8), (const, 0x0, 8)) | (unique, 0x100003ba, 8) | (unique, 0x100003aa, 8), (const, 0x0, 8) | inferred |
| 181 | 0x73dbcc | (unique, 0xc000, 8) = ptrsub((unique, 0x100003ba, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100003ba, 8), (const, 0x4, 8) | inferred |
| 182 | 0x73dbd0 | (register, 0x101, 1) = float_equal((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 183 | 0x73dbd4 | if ((register, 0x101, 1)) goto (ram, 0x73dbf8, 1) |  | (ram, 0x73dbf8, 1), (register, 0x101, 1) | inferred |
| 184 | 0x73dbd8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 185 | 0x73dbd8 | (unique, 0x100006f6, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x100006f6, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 186 | 0x73dbd8 | (unique, 0x100006fe, 8) = ptrsub((unique, 0x100006f6, 8), (const, 0x0, 8)) | (unique, 0x100006fe, 8) | (unique, 0x100006f6, 8), (const, 0x0, 8) | inferred |
| 187 | 0x73dbd8 | (unique, 0x1000070e, 8) = ptrsub((unique, 0x100006fe, 8), (const, 0x8, 8)) | (unique, 0x1000070e, 8) | (unique, 0x100006fe, 8), (const, 0x8, 8) | inferred |
| 188 | 0x73dbd8 | (unique, 0x100007db, 8) = (unique, 0x100007d3, 8) + (const, 0x4, 8) | (unique, 0x100007db, 8) | (unique, 0x100007d3, 8), (const, 0x4, 8) | exact |
| 189 | 0x73dbd8 | (unique, 0x100007d3, 8) = cast((unique, 0x1000070e, 8)) | (unique, 0x100007d3, 8) | (unique, 0x1000070e, 8) | inferred |
| 190 | 0x73dbd8 | (unique, 0xc000, 8) = cast((unique, 0x100007db, 8)) | (unique, 0xc000, 8) | (unique, 0x100007db, 8) | inferred |
| 191 | 0x73dbdc | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 192 | 0x73dbdc | (unique, 0x100003da, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x100003da, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 193 | 0x73dbdc | (unique, 0x100003ea, 8) = ptrsub((unique, 0x100003da, 8), (const, 0x0, 8)) | (unique, 0x100003ea, 8) | (unique, 0x100003da, 8), (const, 0x0, 8) | inferred |
| 194 | 0x73dbdc | (unique, 0xc000, 8) = ptrsub((unique, 0x100003ea, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100003ea, 8), (const, 0x8, 8) | inferred |
| 195 | 0x73dbe0 | (register, 0x101, 1) = float_equal((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 196 | 0x73dbe4 | if ((register, 0x101, 1)) goto (ram, 0x73dbf8, 1) |  | (ram, 0x73dbf8, 1), (register, 0x101, 1) | inferred |
| 197 | 0x73dbe8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 198 | 0x73dbe8 | (unique, 0x1000071e, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x1000071e, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 199 | 0x73dbe8 | (unique, 0x10000726, 8) = ptrsub((unique, 0x1000071e, 8), (const, 0x10, 8)) | (unique, 0x10000726, 8) | (unique, 0x1000071e, 8), (const, 0x10, 8) | inferred |
| 200 | 0x73dbe8 | (unique, 0x100007eb, 8) = (unique, 0x100007e3, 8) + (const, 0x4, 8) | (unique, 0x100007eb, 8) | (unique, 0x100007e3, 8), (const, 0x4, 8) | exact |
| 201 | 0x73dbe8 | (unique, 0x100007e3, 8) = cast((unique, 0x10000726, 8)) | (unique, 0x100007e3, 8) | (unique, 0x10000726, 8) | inferred |
| 202 | 0x73dbe8 | (unique, 0xc000, 8) = cast((unique, 0x100007eb, 8)) | (unique, 0xc000, 8) | (unique, 0x100007eb, 8) | inferred |
| 203 | 0x73dbf0 | (register, 0x101, 1) = float_equal((register, 0x5000, 4), (const, 0x40000000, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (const, 0x40000000, 4) | inferred |
| 204 | 0x73dbf4 | if ((register, 0x101, 1)) goto (ram, 0x73dc1c, 1) |  | (ram, 0x73dc1c, 1), (register, 0x101, 1) | inferred |
| 205 | 0x73dbf8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 206 | 0x73dbf8 | (unique, 0x1000040a, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x1000040a, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 207 | 0x73dbf8 | (unique, 0x1000041a, 8) = ptrsub((unique, 0x1000040a, 8), (const, 0x0, 8)) | (unique, 0x1000041a, 8) | (unique, 0x1000040a, 8), (const, 0x0, 8) | inferred |
| 208 | 0x73dbf8 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000041a, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000041a, 8), (const, 0x8, 8) | inferred |
| 209 | 0x73dbfc | (unique, 0x59b00, 1) = int_or((unique, 0x24900, 1), (const, 0x4, 1)) | (unique, 0x59b00, 1) | (unique, 0x24900, 1), (const, 0x4, 1) | inferred |
| 210 | 0x73dc00 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 211 | 0x73dc00 | (unique, 0x10000736, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x10000736, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 212 | 0x73dc00 | (unique, 0x1000073e, 8) = ptrsub((unique, 0x10000736, 8), (const, 0x0, 8)) | (unique, 0x1000073e, 8) | (unique, 0x10000736, 8), (const, 0x0, 8) | inferred |
| 213 | 0x73dc00 | (unique, 0x1000074e, 8) = ptrsub((unique, 0x1000073e, 8), (const, 0x8, 8)) | (unique, 0x1000074e, 8) | (unique, 0x1000073e, 8), (const, 0x8, 8) | inferred |
| 214 | 0x73dc00 | (unique, 0x100007fb, 8) = (unique, 0x100007f3, 8) + (const, 0x4, 8) | (unique, 0x100007fb, 8) | (unique, 0x100007f3, 8), (const, 0x4, 8) | exact |
| 215 | 0x73dc00 | (unique, 0x100007f3, 8) = cast((unique, 0x1000074e, 8)) | (unique, 0x100007f3, 8) | (unique, 0x1000074e, 8) | inferred |
| 216 | 0x73dc00 | (unique, 0xc000, 8) = cast((unique, 0x100007fb, 8)) | (unique, 0xc000, 8) | (unique, 0x100007fb, 8) | inferred |
| 217 | 0x73dc04 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x10000803, 8) | exact |
| 218 | 0x73dc04 | (unique, 0x1000043a, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x1000043a, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 219 | 0x73dc04 | (unique, 0x10000803, 8) = cast((unique, 0x1000043a, 8)) | (unique, 0x10000803, 8) | (unique, 0x1000043a, 8) | inferred |
| 220 | 0x73dc10 | *((unique, 0x1000080b, 8)) = (register, 0x4050, 8) |  | (const, 0x1b1, 4), (unique, 0x1000080b, 8), (register, 0x4050, 8) | exact |
| 221 | 0x73dc10 | (unique, 0x1000080b, 8) = cast((unique, 0x1000038a, 8)) | (unique, 0x1000080b, 8) | (unique, 0x1000038a, 8) | inferred |
| 222 | 0x73dc14 | *((unique, 0xc200, 8)) = (const, 0x400000003f000000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x400000003f000000, 8) | exact |
| 223 | 0x73dc14 | (unique, 0x10000766, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x10000766, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 224 | 0x73dc14 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000766, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000766, 8), (const, 0x10, 8) | inferred |
| 225 | 0x73dc18 | *((unique, 0x10000813, 8)) = (unique, 0x59b00, 1) |  | (const, 0x1b1, 4), (unique, 0x10000813, 8), (unique, 0x59b00, 1) | exact |
| 226 | 0x73dc18 | (unique, 0x10000452, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x10000452, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 227 | 0x73dc18 | (unique, 0x100004aa, 8) = ptrsub((unique, 0x10000452, 8), (const, 0x0, 8)) | (unique, 0x100004aa, 8) | (unique, 0x10000452, 8), (const, 0x0, 8) | inferred |
| 228 | 0x73dc18 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 229 | 0x73dc18 | (unique, 0x10000813, 8) = cast((unique, 0x100004aa, 8)) | (unique, 0x10000813, 8) | (unique, 0x100004aa, 8) | inferred |
| 230 | 0x73dc1c | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 231 | 0x73dc1c | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 232 | 0x73dc1c | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 233 | 0x73dc1c | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 234 | 0x73dc1c | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 235 | 0x73dc1c | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 236 | 0x73dc1c | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 237 | 0x73dc2c | return (unique, 0x100008cb, 8) |  | (const, 0x0, 8), (unique, 0x100008cb, 8) | inferred |
| 238 | 0x73dc2c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 239 | 0x73dc2c | return (unique, 0x1000081b, 8) |  | (const, 0x0, 8), (unique, 0x1000081b, 8) | inferred |
| 240 | 0x73dc2c | return (unique, 0x10000823, 8) |  | (const, 0x0, 8), (unique, 0x10000823, 8) | inferred |
| 241 | 0x73dc2c | return (unique, 0x100008b3, 8) |  | (const, 0x0, 8), (unique, 0x100008b3, 8) | inferred |
| 242 | 0x73dc2c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 243 | 0x73dc2c | return (unique, 0x100008c3, 8) |  | (const, 0x0, 8), (unique, 0x100008c3, 8) | inferred |
| 244 | 0x73dc2c | (unique, 0x1000081b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000081b, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 245 | 0x73dc2c | (unique, 0x10000823, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000823, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 246 | 0x73dc2c | (unique, 0x100008b3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100008b3, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 247 | 0x73dc2c | (unique, 0x100008c3, 8) = cast((register, 0x4000, 8)) | (unique, 0x100008c3, 8) | (register, 0x4000, 8) | inferred |
| 248 | 0x73dc2c | (unique, 0x100008cb, 8) = cast((register, 0x4000, 8)) | (unique, 0x100008cb, 8) | (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 19 | **Edges:** 23

```mermaid
flowchart TD
    BB0["Block 0\n0x73d9ec\n0x73da1c"]
    BB1["Block 1\n0x73da34\n0x73da38"]
    BB2["Block 2\n0x73dac8\n0x73dacc"]
    BB3["Block 3\n0x73db78\n0x73dbc4"]
    BB4["Block 4\n0x73dbc8\n0x73dbd4"]
    BB5["Block 5\n0x73dbd8\n0x73dbe4"]
    BB6["Block 6\n0x73dbe8\n0x73dbf4"]
    BB7["Block 7\n0x73dbf8\n0x73dc2c"]
    BB8["Block 8\n0x73dc1c\n0x73dc2c"]
    BB9["Block 9\n0x73dad0\n0x73db58"]
    BB10["Block 10\n0x73db5c\n0x73db60"]
    BB11["Block 11\n0x73db64\n0x73dc2c"]
    BB12["Block 12\n0x73da3c\n0x73da40"]
    BB13["Block 13\n0x73dc1c\n0x73dc2c"]
    BB14["Block 14\n0x73da20\n0x73da24"]
    BB15["Block 15\n0x73da68\n0x73dc2c"]
    BB16["Block 16\n0x73da28\n0x73da2c"]
    BB17["Block 17\n0x73dc1c\n0x73dc2c"]
    BB18["Block 18\n0x73da44\n0x73dc2c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB14
    BB1 -->|"branch false"| BB12
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB9
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB17
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB12 -->|"branch false"| BB18
    BB12 -->|"branch true"| BB17
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x73d9ec | 0x73da1c | 0 | 2 |
| 1 | 0x73da34 | 0x73da38 | 1 | 2 |
| 2 | 0x73dac8 | 0x73dacc | 1 | 2 |
| 3 | 0x73db78 | 0x73dbc4 | 1 | 2 |
| 4 | 0x73dbc8 | 0x73dbd4 | 1 | 2 |
| 5 | 0x73dbd8 | 0x73dbe4 | 1 | 2 |
| 6 | 0x73dbe8 | 0x73dbf4 | 1 | 2 |
| 7 | 0x73dbf8 | 0x73dc2c | 4 | 0 |
| 8 | 0x73dc1c | 0x73dc2c | 1 | 0 |
| 9 | 0x73dad0 | 0x73db58 | 1 | 2 |
| 10 | 0x73db5c | 0x73db60 | 1 | 1 |
| 11 | 0x73db64 | 0x73dc2c | 2 | 0 |
| 12 | 0x73da3c | 0x73da40 | 1 | 2 |
| 13 | 0x73dc1c | 0x73dc2c | 1 | 0 |
| 14 | 0x73da20 | 0x73da24 | 1 | 2 |
| 15 | 0x73da68 | 0x73dc2c | 1 | 0 |
| 16 | 0x73da28 | 0x73da2c | 1 | 2 |
| 17 | 0x73dc1c | 0x73dc2c | 1 | 0 |
| 18 | 0x73da44 | 0x73dc2c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 18 | **Edges:** 28

```mermaid
flowchart TD
    BB0["Block 0\n0x73d9ec\n0x73da1f"]
    BB1["Block 1\n0x73da20\n0x73da27"]
    BB2["Block 2\n0x73da28\n0x73da2f"]
    BB3["Block 3\n0x73da30\n0x73da33"]
    BB4["Block 4\n0x73da34\n0x73da3b"]
    BB5["Block 5\n0x73da3c\n0x73da43"]
    BB6["Block 6\n0x73da44\n0x73da67"]
    BB7["Block 7\n0x73da68\n0x73dac7"]
    BB8["Block 8\n0x73dac8\n0x73dacf"]
    BB9["Block 9\n0x73dad0\n0x73db5b"]
    BB10["Block 10\n0x73db5c\n0x73db63"]
    BB11["Block 11\n0x73db64\n0x73db77"]
    BB12["Block 12\n0x73db78\n0x73dbc7"]
    BB13["Block 13\n0x73dbc8\n0x73dbd7"]
    BB14["Block 14\n0x73dbd8\n0x73dbe7"]
    BB15["Block 15\n0x73dbe8\n0x73dbf7"]
    BB16["Block 16\n0x73dbf8\n0x73dc1b"]
    BB17["Block 17\n0x73dc1c\n0x73dc2f"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB7
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB17
    BB4 -->|"CONDITIONAL JUMP"| BB8
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB17
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB17
    BB7 -->|"UNCONDITIONAL JUMP"| BB17
    BB8 -->|"CONDITIONAL JUMP"| BB12
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB17
    BB12 -->|"CONDITIONAL JUMP"| BB16
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB16
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x73d9ec | 0x73da1f | 13 |
| 1 | 0x73da20 | 0x73da27 | 2 |
| 2 | 0x73da28 | 0x73da2f | 2 |
| 3 | 0x73da30 | 0x73da33 | 1 |
| 4 | 0x73da34 | 0x73da3b | 2 |
| 5 | 0x73da3c | 0x73da43 | 2 |
| 6 | 0x73da44 | 0x73da67 | 9 |
| 7 | 0x73da68 | 0x73dac7 | 24 |
| 8 | 0x73dac8 | 0x73dacf | 2 |
| 9 | 0x73dad0 | 0x73db5b | 35 |
| 10 | 0x73db5c | 0x73db63 | 2 |
| 11 | 0x73db64 | 0x73db77 | 5 |
| 12 | 0x73db78 | 0x73dbc7 | 20 |
| 13 | 0x73dbc8 | 0x73dbd7 | 4 |
| 14 | 0x73dbd8 | 0x73dbe7 | 4 |
| 15 | 0x73dbe8 | 0x73dbf7 | 4 |
| 16 | 0x73dbf8 | 0x73dc1b | 9 |
| 17 | 0x73dc1c | 0x73dc2f | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 3 | 7 |
| 2 | 9 |
| 9 | 10 |
| 9 | 11 |
| 1 | 12 |
| 0 | 14 |
| 14 | 15 |
| 14 | 16 |
| 0 | 17 |
| 0 | 18 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CTaskComplexInvestigateDisturbance * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32ee80, 8) |
| call_arg | callee: (ram, 0x325d10, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x328580, 8) |
| global_write | addr: (unique, 0x100004fe, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0x1000046a, 8) |
| global_write | addr: (unique, 0x10000783, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x1000083b, 8) |
| global_write | addr: (unique, 0x1000016a, 8) |
| global_write | addr: (unique, 0x1000019a, 8) |
| global_write | addr: (unique, 0x100001ba, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000472, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (register, 0x40b0, 8) |
| global_write | addr: (unique, 0x1000087b, 8) |
| global_write | addr: (unique, 0x10000282, 8) |
| global_write | addr: (unique, 0x10000893, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| global_write | addr: (unique, 0x100008ab, 8) |
| global_write | addr: (register, 0x40b0, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0x10000492, 8) |
| global_write | addr: (unique, 0x100007a3, 8) |

## Call Graph

```mermaid
flowchart LR
    CreateNextSubTask["CreateNextSubTask"]
    None_callee[""]
    CreateNextSubTask --->|"indirect"| None_callee
    operator_new_callee["operator_new"]
    CreateNextSubTask -->|"call"| operator_new_callee
    CTaskSimpleRunAnim_callee["CTaskSimpleRunAnim"]
    CreateNextSubTask -->|"call"| CTaskSimpleRunAnim_callee
    Say_callee["Say"]
    CreateNextSubTask -->|"call"| Say_callee
    operator_new_callee["operator_new"]
    CreateNextSubTask -->|"call"| operator_new_callee
    CTaskSimpleRunAnim_callee["CTaskSimpleRunAnim"]
    CreateNextSubTask -->|"call"| CTaskSimpleRunAnim_callee
    operator_new_callee["operator_new"]
    CreateNextSubTask -->|"call"| operator_new_callee
    CTaskComplex_callee["CTaskComplex"]
    CreateNextSubTask -->|"call"| CTaskComplex_callee
    RegisterReference_callee["RegisterReference"]
    CreateNextSubTask -->|"call"| RegisterReference_callee
    operator_new_callee["operator_new"]
    CreateNextSubTask -->|"call"| operator_new_callee
    CTaskComplex_callee["CTaskComplex"]
    CreateNextSubTask -->|"call"| CTaskComplex_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x73da10` | Yes | No |  |
| `operator_new` | `CTask` | `0x32c460` | `0x73da48` | No | Yes | operator_new |
| `CTaskSimpleRunAnim` | `CTaskSimpleRunAnim` | `0x32ee80` | `0x73da60` | No | Yes | CTaskSimpleRunAnim |
| `Say` | `CPed` | `0x325d10` | `0x73da84` | No | Yes | Say |
| `operator_new` | `CTask` | `0x32c460` | `0x73da8c` | No | Yes | operator_new |
| `CTaskSimpleRunAnim` | `CTaskSimpleRunAnim` | `0x328580` | `0x73dab0` | No | Yes | CTaskSimpleRunAnim |
| `operator_new` | `CTask` | `0x32c460` | `0x73dad4` | No | Yes | operator_new |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x73dae0` | No | Yes | CTaskComplex |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x73db60` | No | Yes | RegisterReference |
| `operator_new` | `CTask` | `0x32c460` | `0x73db7c` | No | Yes | operator_new |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x73db84` | No | Yes | CTaskComplex |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x882e60` | — | — | INDIRECTION | No | Yes |
| `0x8fb800` | — | — | DATA | No | Yes |
| `0x939850` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskComplexInvestigateDisturbance::CreateNextSubTask | CTaskComplexInvestigateDisturbance | WRITE | Yes | Yes |

## Class Context: `CTaskComplexInvestigateDisturbance`

```mermaid
classDiagram
    class CTaskComplexInvestigateDisturbance {
        CTaskComplex super_CTaskComplex
        CVector m_vTargetPos
        CEntity * m_pSourceEntity
        CTaskComplexInvestigateDisturbance()
        CTaskComplexInvestigateDisturbance()
        virtual ~CTaskComplexInvestigateDisturbance()
        virtual ~CTaskComplexInvestigateDisturbance()
        virtual MakeAbortable()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9397f0`
