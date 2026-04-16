# Function: `CreateSubTask`

> **Qualified Name:** `CTaskComplexGoToPointAndStandStillAndAchieveHeading::CreateSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x733734` |
| **Signature** | `CTask * CreateSubTask(CTaskComplexGoToPointAndStandStillAndAchieveHeading * this, int iSubTaskType)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexGoToPointAndStandStillAndAchieveHeading` |
| **Class** | `CTaskComplexGoToPointAndStandStillAndAchieveHeading` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 69 |
| **Body Range** | `0x733734` .. `0x733847` |

## Function Metadata

**Comment:**

TaskGoTo.cpp:1202
DWARF DIE: fbc154
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * CreateSubTask(CTaskComplexGoToPointAndStandStillAndAchieveHeading * this, int iSubTaskType)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x733734
 * Qualified namespace: CTaskComplexGoToPointAndStandStillAndAchieveHeading
 * Class / struct (namespace): CTaskComplexGoToPointAndStandStillAndAchieveHeading
 * Signature: CTask * CreateSubTask(CTaskComplexGoToPointAndStandStillAndAchieveHeading * this, int iSubTaskType)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskSimple @ 0x32b7f0 | CTaskSimple
 * CALLEE: CTaskSimpleStandStill @ 0x322130 | CTaskSimpleStandStill
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: byte | byte
 * TYPE: float | float
 * TYPE: CTaskSimpleStandStill * | CTaskSimpleStandStill
 * TYPE: int | int
 * TYPE: CTaskComplexGoToPointAndStandStillAndAchieveHeading * | CTaskComplexGoToPointAndStandStillAndAchieveHeading
 */

/* TaskGoTo.cpp:1202
   DWARF DIE: fbc154
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask *
   CreateSubTask(CTaskComplexGoToPointAndStandStillAndAchieveHeading * this, int iSubTaskType) */

CTask * __thiscall
CTaskComplexGoToPointAndStandStillAndAchieveHeading::CreateSubTask
          (CTaskComplexGoToPointAndStandStillAndAchieveHeading *this,int iSubTaskType)

{
  int iVar1;
  float fVar2;
  byte bVar3;
  byte bVar4;
  RwReal RVar5;
  RwReal RVar6;
  float fVar7;
  float fVar8;
  CTaskSimpleStandStill *this_00;
  
                    /* Unresolved local var: CTask * pSubTask@[???] */
  if (iSubTaskType == 0xcb) {
    this_00 = CTask::operator_new(0x28);
    CTaskSimpleStandStill::CTaskSimpleStandStill(this_00,0,false,false,8.0);
  }
  else if (iSubTaskType == 0x386) {
    this_00 = CTask::operator_new(0x20);
    fVar7 = this->m_fDesiredHeading;
    fVar8 = this->m_fHeadingChangeRateFrac;
    fVar2 = this->m_fHeadingTolerance;
                    /* Begin: inline void CTaskSimpleAchieveHeading(CTaskSimpleAchieveHeading *
                       this, float fDesiredHeading, float fHeadingChangeRateFrac, float
                       fHeadingTolerance) */
    CTaskSimple::CTaskSimple(&this_00->super_CTaskSimple);
    bVar3 = (this_00->m_timer).m_bIsActive;
                    /* Begin: inline void SetHeading(CTaskSimpleAchieveHeading * this, float
                       fDesiredHeading, float fHeadingChangeRateFrac, float fHeadingTolerance, bool
                       bForce) */
    this_00->m_iDuration = (int)fVar7;
    (this_00->m_timer).m_iStartTime = (int)fVar8;
    (this_00->m_timer).m_iDuration = (int)fVar2;
    (this_00->super_CTaskSimple).super_CTask._vptr_CTask =
         (_func_int **)&PTR__CTaskSimpleAchieveHeading_00938fe8;
    (this_00->m_timer).m_bIsActive = bVar3 & 0xfe;
  }
  else if (iSubTaskType == 900) {
    this_00 = CTask::operator_new(0x38);
    iVar1 = this->m_iMoveState;
    fVar2 = this->m_fTargetRadius;
                    /* Begin: inline void CTaskSimpleGoToPoint(CTaskSimpleGoToPoint * this, int
                       iMoveState, CVector * vTarget, float fTargetRadius, bool
                       bSlowSmoothlyApproachTarget, bool bMustOverShootTarget)
                       Begin: inline void CTaskSimpleGoTo(CTaskSimpleGoTo * this, int iMoveState,
                       CVector * vTarget, float fTargetRadius) */
    CTaskSimple::CTaskSimple(&this_00->super_CTaskSimple);
    this_00->m_iDuration = iVar1;
    bVar3 = *(byte *)&this_00->m_fIdleBlendDelta;
    (this_00->super_CTaskSimple).super_CTask._vptr_CTask =
         (_func_int **)&PTR__CTaskSimpleGoTo_00938f18;
    *(RwReal *)&(this_00->m_timer).m_bIsActive = (this->m_vTarget).super_RwV3d.z;
    RVar5 = (this->m_vTarget).super_RwV3d.x;
    RVar6 = (this->m_vTarget).super_RwV3d.y;
    *(float *)&this_00->m_bForever = fVar2;
    bVar4 = *(byte *)((long)&this_00->m_fIdleBlendDelta + 1);
    *(byte *)&this_00->m_fIdleBlendDelta = bVar3 & 0xc0;
    (this_00->m_timer).m_iStartTime = (int)RVar5;
    (this_00->m_timer).m_iDuration = (int)RVar6;
    (this_00->super_CTaskSimple).super_CTask._vptr_CTask =
         (_func_int **)&PTR__CTaskSimpleGoTo_00938f80;
    *(byte *)((long)&this_00->m_fIdleBlendDelta + 1) = bVar4 & 0xe0;
  }
  else {
    this_00 = (CTaskSimpleStandStill *)0x0;
  }
  return (CTask *)this_00;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x733744` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0xcb, 4)` | Integer equality comparison (==) |
| 1 | `0x73374c` | **CBRANCH** | `` | `(ram, 0x7337cc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2 | `0x733750` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x386, 4)` | Integer equality comparison (==) |
| 3 | `0x733754` | **CBRANCH** | `` | `(ram, 0x7337f0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4 | `0x733758` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x384, 4)` | Integer equality comparison (==) |
| 5 | `0x73375c` | **CBRANCH** | `` | `(ram, 0x733830, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 6 | `0x733764` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x38, 8)` | Direct function call |
| 7 | `0x733768` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 8 | `0x733768` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x73376c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 10 | `0x73376c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x733774` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x1000023e, 8)` | Direct function call |
| 12 | `0x733774` | **PTRSUB** | `(unique, 0x1000023e, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 13 | `0x733780` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 14 | `0x733780` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x733788` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000246, 8)` | Load value from memory address |
| 16 | `0x733788` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x733788` | **CAST** | `(unique, 0x10000246, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 18 | `0x733790` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000142, 8), (unique, 0x10000256, 8)` | Store value to memory address |
| 19 | `0x733790` | **PTRSUB** | `(unique, 0x10000042, 8)` | `(const, 0x0, 8), (const, 0x938f18, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x733790` | **PTRSUB** | `(unique, 0x1000024e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x733790` | **PTRSUB** | `(unique, 0x10000142, 8)` | `(unique, 0x1000007a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x733790` | **PTRSUB** | `(unique, 0x1000007a, 8)` | `(unique, 0x1000024e, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 23 | `0x733790` | **CAST** | `(unique, 0x10000256, 8)` | `(unique, 0x10000042, 8)` | Type cast without changing bit representation |
| 24 | `0x733794` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 25 | `0x733794` | **PTRSUB** | `(unique, 0x10000082, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x733794` | **PTRSUB** | `(unique, 0x1000014a, 8)` | `(unique, 0x10000082, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x733794` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000014a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x733798` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0xc0, 1)` | Bitwise AND |
| 29 | `0x73379c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000025e, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 30 | `0x73379c` | **PTRSUB** | `(unique, 0x10000092, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x73379c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000092, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x73379c` | **CAST** | `(unique, 0x1000025e, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 33 | `0x7337a0` | **PTRSUB** | `(unique, 0x1000019a, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x7337a0` | **PTRSUB** | `(unique, 0x100001a2, 8)` | `(unique, 0x1000019a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x7337a0` | **PTRSUB** | `(unique, 0x100001aa, 8)` | `(unique, 0x100001a2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x7337a0` | **PTRSUB** | `(unique, 0x100001b2, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x7337a0` | **PTRSUB** | `(unique, 0x100001ba, 8)` | `(unique, 0x100001b2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x7337a0` | **PTRSUB** | `(unique, 0x100001c2, 8)` | `(unique, 0x100001ba, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x7337a0` | **LOAD** | `(unique, 0x100001ca, 4)` | `(const, 0x1b1, 4), (unique, 0x100001aa, 8)` | Load value from memory address |
| 40 | `0x7337a0` | **LOAD** | `(unique, 0x100001ce, 4)` | `(const, 0x1b1, 4), (unique, 0x100001c2, 8)` | Load value from memory address |
| 41 | `0x7337a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000266, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 42 | `0x7337a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x7337a4` | **CAST** | `(unique, 0x10000266, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 44 | `0x7337a8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 45 | `0x7337a8` | **PTRSUB** | `(unique, 0x100000ba, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x7337a8` | **INT_ADD** | `(unique, 0x10000276, 8)` | `(unique, 0x1000026e, 8), (const, 0x1, 8)` | Integer addition |
| 47 | `0x7337a8` | **CAST** | `(unique, 0x1000026e, 8)` | `(unique, 0x100000ba, 8)` | Type cast without changing bit representation |
| 48 | `0x7337a8` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000276, 8)` | Type cast without changing bit representation |
| 49 | `0x7337b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000027e, 8), (unique, 0x24300, 1)` | Store value to memory address |
| 50 | `0x7337b0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x7337b0` | **CAST** | `(unique, 0x1000027e, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 52 | `0x7337b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001da, 8), (unique, 0x10000286, 4)` | Store value to memory address |
| 53 | `0x7337b4` | **PTRSUB** | `(unique, 0x100001d2, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x7337b4` | **PTRSUB** | `(unique, 0x100001da, 8)` | `(unique, 0x100001d2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x7337b4` | **PTRSUB** | `(unique, 0x100001e2, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x7337b4` | **PTRSUB** | `(unique, 0x100001ea, 8)` | `(unique, 0x100001e2, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x7337b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001ea, 8), (unique, 0x1000028a, 4)` | Store value to memory address |
| 58 | `0x7337b4` | **CAST** | `(unique, 0x10000286, 4)` | `(unique, 0x100001ca, 4)` | Type cast without changing bit representation |
| 59 | `0x7337b4` | **CAST** | `(unique, 0x1000028a, 4)` | `(unique, 0x100001ce, 4)` | Type cast without changing bit representation |
| 60 | `0x7337b8` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0xe0, 1)` | Bitwise AND |
| 61 | `0x7337c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000162, 8), (unique, 0x10000296, 8)` | Store value to memory address |
| 62 | `0x7337c0` | **PTRSUB** | `(unique, 0x1000004a, 8)` | `(const, 0x0, 8), (const, 0x938f80, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x7337c0` | **PTRSUB** | `(unique, 0x1000028e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x7337c0` | **PTRSUB** | `(unique, 0x10000162, 8)` | `(unique, 0x100000da, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x7337c0` | **PTRSUB** | `(unique, 0x100000da, 8)` | `(unique, 0x1000028e, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 66 | `0x7337c0` | **CAST** | `(unique, 0x10000296, 8)` | `(unique, 0x1000004a, 8)` | Type cast without changing bit representation |
| 67 | `0x7337c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24300, 1)` | Store value to memory address |
| 68 | `0x7337c4` | **PTRSUB** | `(unique, 0x100000e2, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x7337c4` | **INT_ADD** | `(unique, 0x100002a6, 8)` | `(unique, 0x1000029e, 8), (const, 0x1, 8)` | Integer addition |
| 70 | `0x7337c4` | **CAST** | `(unique, 0x1000029e, 8)` | `(unique, 0x100000e2, 8)` | Type cast without changing bit representation |
| 71 | `0x7337c4` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100002a6, 8)` | Type cast without changing bit representation |
| 72 | `0x7337c8` | **BRANCH** | `` | `(ram, 0x733834, 1)` | Unconditional jump to target address |
| 73 | `0x7337d0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x28, 8)` | Direct function call |
| 74 | `0x7337e8` | **CALL** | `` | `(ram, 0x322130, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0...` | Direct function call |
| 75 | `0x7337ec` | **BRANCH** | `` | `(ram, 0x733834, 1)` | Unconditional jump to target address |
| 76 | `0x7337f4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x20, 8)` | Direct function call |
| 77 | `0x7337f8` | **PTRSUB** | `(unique, 0x100001f2, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x7337f8` | **PTRSUB** | `(unique, 0x100001fa, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x7337f8` | **LOAD** | `(unique, 0x10000202, 4)` | `(const, 0x1b1, 4), (unique, 0x100001f2, 8)` | Load value from memory address |
| 80 | `0x7337f8` | **LOAD** | `(unique, 0x10000206, 4)` | `(const, 0x1b1, 4), (unique, 0x100001fa, 8)` | Load value from memory address |
| 81 | `0x7337fc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 82 | `0x7337fc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x733804` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x10000222, 8)` | Direct function call |
| 84 | `0x733804` | **PTRSUB** | `(unique, 0x10000222, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 85 | `0x733810` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 86 | `0x733810` | **PTRSUB** | `(unique, 0x10000102, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x733810` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000102, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x733814` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000020a, 8), (unique, 0x1000022a, 4)` | Store value to memory address |
| 89 | `0x733814` | **PTRSUB** | `(unique, 0x1000020a, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x733814` | **PTRSUB** | `(unique, 0x10000212, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x733814` | **PTRSUB** | `(unique, 0x1000021a, 8)` | `(unique, 0x10000212, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x733814` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000021a, 8), (unique, 0x1000022e, 4)` | Store value to memory address |
| 93 | `0x733814` | **CAST** | `(unique, 0x1000022a, 4)` | `(unique, 0x10000202, 4)` | Type cast without changing bit representation |
| 94 | `0x733814` | **CAST** | `(unique, 0x1000022e, 4)` | `(unique, 0x10000206, 4)` | Type cast without changing bit representation |
| 95 | `0x733818` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000232, 4)` | Store value to memory address |
| 96 | `0x733818` | **PTRSUB** | `(unique, 0x1000011a, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x733818` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000011a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x733818` | **CAST** | `(unique, 0x10000232, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 99 | `0x733820` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000192, 8), (unique, 0x10000236, 8)` | Store value to memory address |
| 100 | `0x733820` | **PTRSUB** | `(unique, 0x10000052, 8)` | `(const, 0x0, 8), (const, 0x938fe8, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x733820` | **PTRSUB** | `(unique, 0x1000012a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x733820` | **PTRSUB** | `(unique, 0x1000017a, 8)` | `(unique, 0x1000012a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x733820` | **PTRSUB** | `(unique, 0x10000192, 8)` | `(unique, 0x1000017a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x733820` | **CAST** | `(unique, 0x10000236, 8)` | `(unique, 0x10000052, 8)` | Type cast without changing bit representation |
| 105 | `0x733824` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0xfe, 1)` | Bitwise AND |
| 106 | `0x733828` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24300, 1)` | Store value to memory address |
| 107 | `0x733828` | **PTRSUB** | `(unique, 0x10000132, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x733828` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000132, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x73382c` | **BRANCH** | `` | `(ram, 0x733834, 1)` | Unconditional jump to target address |
| 110 | `0x733830` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 111 | `0x733834` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 112 | `0x733834` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4000, 8), (register, 0x4098, 8), (register, 0x4000, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 113 | `0x733844` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x100002ae, 8)` | Return from current function |
| 114 | `0x733844` | **CAST** | `(unique, 0x100002ae, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| INT_AND | Bitwise AND |
| INT_ADD | Integer addition |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| RVar5 | (unique, 0x100001ca, 4) | ? | — | 542 | 571 | 29 |
| bVar4 | (unique, 0x4a100, 1) | ? | — | 104 | 435 | 331 |
| bVar3 | (unique, 0x4a100, 1) | ? | — | 167 | 446 | 279 |
| bVar3 | (unique, 0x4a100, 1) | ? | — | 81 | 427 | 346 |
| fVar2 | (unique, 0x48f00, 4) | ? | — | 158 | 560 | 402 |
| fVar2 | (unique, 0x48f00, 4) | ? | — | 69 | 102 | 33 |
| this_00 | (register, 0x4000, 8) | ? | — | 64 | 562 | 498 |
| this_00 | (register, 0x4000, 8) | ? | — | 154 | 557 | 403 |
| this_00 | (register, 0x4000, 8) | ? | — | 190 | 376 | 186 |
| this_00 | (register, 0x4098, 8) | ? | — | 129 | 376 | 247 |
| this_00 | (register, 0x4098, 8) | ? | — | 151 | 376 | 225 |
| fVar8 | (unique, 0x10000206, 4) | ? | — | 552 | 559 | 7 |
| iSubTaskType | (register, 0x4008, 4) | ? | — | 30 | 53 | 23 |
| fVar7 | (unique, 0x10000202, 4) | ? | — | 551 | 558 | 7 |
| RVar6 | (unique, 0x100001ce, 4) | ? | — | 543 | 572 | 29 |
| this | (register, 0x4000, 8) | ? | — | 496 | 550 | 54 |
| iVar1 | (unique, 0x48f00, 4) | ? | — | 66 | 78 | 12 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| iSubTaskType | int | 1 |
| this | CTaskComplexGoToPointAndStandStillAndAchieveHeading * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| this_00 | (register, 0x4098, 8) | 0x733834 | COPY@0x733834 |

### SSA Def-Use Graph

Nodes: 17 | Edges: 61

## Decompiler AST

Nodes: 239 | Edges: 238

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x733734 | — |
| block_1 | BlockNode | B1 | 0x7337cc | — |
| block_2 | BlockNode | B2 | 0x733750 | — |
| block_3 | BlockNode | B3 | 0x7337f0 | — |
| block_4 | BlockNode | B4 | 0x733758 | — |
| block_5 | BlockNode | B5 | 0x733830 | — |
| block_6 | BlockNode | B6 | 0x733760 | — |
| block_7 | BlockNode | B7 | 0x733834 | — |
| stmt_0 | StmtNode | assignment | 0x733744 | 0 |
| expr_1 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0xcb, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x73374c | 1 |
| expr_3 | ExprNode | None (ram, 0x7337cc, 1), (register, 0x108, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x733750 | 2 |
| expr_5 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x386, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x733754 | 3 |
| expr_7 | ExprNode | None (ram, 0x7337f0, 1), (register, 0x108, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x733758 | 4 |
| expr_9 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x384, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x73375c | 5 |
| expr_11 | ExprNode | None (ram, 0x733830, 1), (register, 0x108, 1) | — | — |
| stmt_12 | StmtNode | call | 0x733764 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x38, 8) | — | — |
| stmt_14 | StmtNode | load | 0x733768 | 7 |
| expr_15 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x733768 | 8 |
| expr_17 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_18 | StmtNode | load | 0x73376c | 9 |
| expr_19 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x73376c | 10 |
| expr_21 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_22 | StmtNode | call | 0x733774 | 11 |
| expr_23 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x1000023e, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x733774 | 12 |
| expr_25 | ExprNode | (unique, 0x1000023e, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | store | 0x733780 | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x733780 | 14 |
| expr_29 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_30 | StmtNode | load | 0x733788 | 15 |
| expr_31 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x10000246, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x733788 | 16 |
| expr_33 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x733788 | 17 |
| expr_35 | ExprNode | (unique, 0x10000246, 8) (unique, 0xbc00, 8) | — | — |
| stmt_36 | StmtNode | store | 0x733790 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000142, 8), (unique, 0x10000256, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x733790 | 19 |
| expr_39 | ExprNode | (unique, 0x10000042, 8) (const, 0x0, 8), (const, 0x938f18, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x733790 | 20 |
| expr_41 | ExprNode | (unique, 0x1000024e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x733790 | 21 |
| expr_43 | ExprNode | (unique, 0x10000142, 8) (unique, 0x1000007a, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x733790 | 22 |
| expr_45 | ExprNode | (unique, 0x1000007a, 8) (unique, 0x1000024e, 8), (const, 0x0, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x733790 | 23 |
| expr_47 | ExprNode | (unique, 0x10000256, 8) (unique, 0x10000042, 8) | — | — |
| stmt_48 | StmtNode | load | 0x733794 | 24 |
| expr_49 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x733794 | 25 |
| expr_51 | ExprNode | (unique, 0x10000082, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x733794 | 26 |
| expr_53 | ExprNode | (unique, 0x1000014a, 8) (unique, 0x10000082, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x733794 | 27 |
| expr_55 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000014a, 8), (const, 0x8, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x733798 | 28 |
| expr_57 | ExprNode | (unique, 0x24300, 1) (unique, 0x4a100, 1), (const, 0xc0, 1) | — | — |
| stmt_58 | StmtNode | store | 0x73379c | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000025e, 8), (unique, 0x48f00, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x73379c | 30 |
| expr_61 | ExprNode | (unique, 0x10000092, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x73379c | 31 |
| expr_63 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000092, 8), (const, 0x8, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x73379c | 32 |
| expr_65 | ExprNode | (unique, 0x1000025e, 8) (unique, 0xc000, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x7337a0 | 33 |
| expr_67 | ExprNode | (unique, 0x1000019a, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x7337a0 | 34 |
| expr_69 | ExprNode | (unique, 0x100001a2, 8) (unique, 0x1000019a, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x7337a0 | 35 |
| expr_71 | ExprNode | (unique, 0x100001aa, 8) (unique, 0x100001a2, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x7337a0 | 36 |
| expr_73 | ExprNode | (unique, 0x100001b2, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x7337a0 | 37 |
| expr_75 | ExprNode | (unique, 0x100001ba, 8) (unique, 0x100001b2, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x7337a0 | 38 |
| expr_77 | ExprNode | (unique, 0x100001c2, 8) (unique, 0x100001ba, 8), (const, 0x4, 8) | — | — |
| stmt_78 | StmtNode | load | 0x7337a0 | 39 |
| expr_79 | ExprNode | (unique, 0x100001ca, 4) (const, 0x1b1, 4), (unique, 0x100001aa, 8) | — | — |
| stmt_80 | StmtNode | load | 0x7337a0 | 40 |
| expr_81 | ExprNode | (unique, 0x100001ce, 4) (const, 0x1b1, 4), (unique, 0x100001c2, 8) | — | — |
| stmt_82 | StmtNode | store | 0x7337a4 | 41 |
| expr_83 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000266, 8), (unique, 0x48f00, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x7337a4 | 42 |
| expr_85 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x7337a4 | 43 |
| expr_87 | ExprNode | (unique, 0x10000266, 8) (unique, 0xc000, 8) | — | — |
| stmt_88 | StmtNode | load | 0x7337a8 | 44 |
| expr_89 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x7337a8 | 45 |
| expr_91 | ExprNode | (unique, 0x100000ba, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x7337a8 | 46 |
| expr_93 | ExprNode | (unique, 0x10000276, 8) (unique, 0x1000026e, 8), (const, 0x1, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x7337a8 | 47 |
| expr_95 | ExprNode | (unique, 0x1000026e, 8) (unique, 0x100000ba, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x7337a8 | 48 |
| expr_97 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000276, 8) | — | — |
| stmt_98 | StmtNode | store | 0x7337b0 | 49 |
| expr_99 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000027e, 8), (unique, 0x24300, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x7337b0 | 50 |
| expr_101 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x7337b0 | 51 |
| expr_103 | ExprNode | (unique, 0x1000027e, 8) (unique, 0xbc00, 8) | — | — |
| stmt_104 | StmtNode | store | 0x7337b4 | 52 |
| expr_105 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001da, 8), (unique, 0x10000286, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x7337b4 | 53 |
| expr_107 | ExprNode | (unique, 0x100001d2, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x7337b4 | 54 |
| expr_109 | ExprNode | (unique, 0x100001da, 8) (unique, 0x100001d2, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x7337b4 | 55 |
| expr_111 | ExprNode | (unique, 0x100001e2, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x7337b4 | 56 |
| expr_113 | ExprNode | (unique, 0x100001ea, 8) (unique, 0x100001e2, 8), (const, 0x4, 8) | — | — |
| stmt_114 | StmtNode | store | 0x7337b4 | 57 |
| expr_115 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001ea, 8), (unique, 0x1000028a, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x7337b4 | 58 |
| expr_117 | ExprNode | (unique, 0x10000286, 4) (unique, 0x100001ca, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x7337b4 | 59 |
| expr_119 | ExprNode | (unique, 0x1000028a, 4) (unique, 0x100001ce, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x7337b8 | 60 |
| expr_121 | ExprNode | (unique, 0x24300, 1) (unique, 0x4a100, 1), (const, 0xe0, 1) | — | — |
| stmt_122 | StmtNode | store | 0x7337c0 | 61 |
| expr_123 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000162, 8), (unique, 0x10000296, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x7337c0 | 62 |
| expr_125 | ExprNode | (unique, 0x1000004a, 8) (const, 0x0, 8), (const, 0x938f80, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x7337c0 | 63 |
| expr_127 | ExprNode | (unique, 0x1000028e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x7337c0 | 64 |
| expr_129 | ExprNode | (unique, 0x10000162, 8) (unique, 0x100000da, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x7337c0 | 65 |
| expr_131 | ExprNode | (unique, 0x100000da, 8) (unique, 0x1000028e, 8), (const, 0x0, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x7337c0 | 66 |
| expr_133 | ExprNode | (unique, 0x10000296, 8) (unique, 0x1000004a, 8) | — | — |
| stmt_134 | StmtNode | store | 0x7337c4 | 67 |
| expr_135 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24300, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x7337c4 | 68 |
| expr_137 | ExprNode | (unique, 0x100000e2, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x7337c4 | 69 |
| expr_139 | ExprNode | (unique, 0x100002a6, 8) (unique, 0x1000029e, 8), (const, 0x1, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x7337c4 | 70 |
| expr_141 | ExprNode | (unique, 0x1000029e, 8) (unique, 0x100000e2, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x7337c4 | 71 |
| expr_143 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100002a6, 8) | — | — |
| stmt_144 | StmtNode | branch | 0x7337c8 | 72 |
| expr_145 | ExprNode | None (ram, 0x733834, 1) | — | — |
| stmt_146 | StmtNode | call | 0x7337d0 | 73 |
| expr_147 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x28, 8) | — | — |
| stmt_148 | StmtNode | call | 0x7337e8 | 74 |
| expr_149 | ExprNode | None (ram, 0x322130, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0x0,... | — | — |
| stmt_150 | StmtNode | branch | 0x7337ec | 75 |
| expr_151 | ExprNode | None (ram, 0x733834, 1) | — | — |
| stmt_152 | StmtNode | call | 0x7337f4 | 76 |
| expr_153 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x20, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x7337f8 | 77 |
| expr_155 | ExprNode | (unique, 0x100001f2, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x7337f8 | 78 |
| expr_157 | ExprNode | (unique, 0x100001fa, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_158 | StmtNode | load | 0x7337f8 | 79 |
| expr_159 | ExprNode | (unique, 0x10000202, 4) (const, 0x1b1, 4), (unique, 0x100001f2, 8) | — | — |
| stmt_160 | StmtNode | load | 0x7337f8 | 80 |
| expr_161 | ExprNode | (unique, 0x10000206, 4) (const, 0x1b1, 4), (unique, 0x100001fa, 8) | — | — |
| stmt_162 | StmtNode | load | 0x7337fc | 81 |
| expr_163 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x7337fc | 82 |
| expr_165 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_166 | StmtNode | call | 0x733804 | 83 |
| expr_167 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x10000222, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x733804 | 84 |
| expr_169 | ExprNode | (unique, 0x10000222, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_170 | StmtNode | load | 0x733810 | 85 |
| expr_171 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x733810 | 86 |
| expr_173 | ExprNode | (unique, 0x10000102, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x733810 | 87 |
| expr_175 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000102, 8), (const, 0x8, 8) | — | — |
| stmt_176 | StmtNode | store | 0x733814 | 88 |
| expr_177 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000020a, 8), (unique, 0x1000022a, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x733814 | 89 |
| expr_179 | ExprNode | (unique, 0x1000020a, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x733814 | 90 |
| expr_181 | ExprNode | (unique, 0x10000212, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x733814 | 91 |
| expr_183 | ExprNode | (unique, 0x1000021a, 8) (unique, 0x10000212, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | store | 0x733814 | 92 |
| expr_185 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000021a, 8), (unique, 0x1000022e, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x733814 | 93 |
| expr_187 | ExprNode | (unique, 0x1000022a, 4) (unique, 0x10000202, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x733814 | 94 |
| expr_189 | ExprNode | (unique, 0x1000022e, 4) (unique, 0x10000206, 4) | — | — |
| stmt_190 | StmtNode | store | 0x733818 | 95 |
| expr_191 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000232, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x733818 | 96 |
| expr_193 | ExprNode | (unique, 0x1000011a, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x733818 | 97 |
| expr_195 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000011a, 8), (const, 0x4, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x733818 | 98 |
| expr_197 | ExprNode | (unique, 0x10000232, 4) (unique, 0x48f00, 4) | — | — |
| stmt_198 | StmtNode | store | 0x733820 | 99 |
| expr_199 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000192, 8), (unique, 0x10000236, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x733820 | 100 |
| expr_201 | ExprNode | (unique, 0x10000052, 8) (const, 0x0, 8), (const, 0x938fe8, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x733820 | 101 |
| expr_203 | ExprNode | (unique, 0x1000012a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x733820 | 102 |
| expr_205 | ExprNode | (unique, 0x1000017a, 8) (unique, 0x1000012a, 8), (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x733820 | 103 |
| expr_207 | ExprNode | (unique, 0x10000192, 8) (unique, 0x1000017a, 8), (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x733820 | 104 |
| expr_209 | ExprNode | (unique, 0x10000236, 8) (unique, 0x10000052, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x733824 | 105 |
| expr_211 | ExprNode | (unique, 0x24300, 1) (unique, 0x4a100, 1), (const, 0xfe, 1) | — | — |
| stmt_212 | StmtNode | store | 0x733828 | 106 |
| expr_213 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24300, 1) | — | — |
| stmt_214 | StmtNode | assignment | 0x733828 | 107 |
| expr_215 | ExprNode | (unique, 0x10000132, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x733828 | 108 |
| expr_217 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000132, 8), (const, 0x8, 8) | — | — |
| stmt_218 | StmtNode | branch | 0x73382c | 109 |
| expr_219 | ExprNode | None (ram, 0x733834, 1) | — | — |
| stmt_220 | StmtNode | assignment | 0x733830 | 110 |
| expr_221 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x733834 | 111 |
| expr_223 | ExprNode | (register, 0x4000, 8) (register, 0x4098, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x733834 | 112 |
| expr_225 | ExprNode | (register, 0x4098, 8) (register, 0x4000, 8), (register, 0x4098, 8), (register... | — | — |
| stmt_226 | StmtNode | return | 0x733844 | 113 |
| expr_227 | ExprNode | None (const, 0x0, 8), (unique, 0x100002ae, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x733844 | 114 |
| expr_229 | ExprNode | (unique, 0x100002ae, 8) (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x733744 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0xcb, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0xcb, 4) | inferred |
| 1 | 0x73374c | if ((register, 0x108, 1)) goto (ram, 0x7337cc, 1) |  | (ram, 0x7337cc, 1), (register, 0x108, 1) | inferred |
| 2 | 0x733750 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x386, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x386, 4) | inferred |
| 3 | 0x733754 | if ((register, 0x108, 1)) goto (ram, 0x7337f0, 1) |  | (ram, 0x7337f0, 1), (register, 0x108, 1) | inferred |
| 4 | 0x733758 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x384, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x384, 4) | inferred |
| 5 | 0x73375c | if ((register, 0x108, 1)) goto (ram, 0x733830, 1) |  | (ram, 0x733830, 1), (register, 0x108, 1) | inferred |
| 6 | 0x733764 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x38, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x38, 8) | inferred |
| 7 | 0x733768 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 8 | 0x733768 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 9 | 0x73376c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 10 | 0x73376c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 11 | 0x733774 | (ram, 0x32b7f0, 8)((unique, 0x1000023e, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x1000023e, 8) | inferred |
| 12 | 0x733774 | (unique, 0x1000023e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000023e, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 13 | 0x733780 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 14 | 0x733780 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 15 | 0x733788 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000246, 8) | exact |
| 16 | 0x733788 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 17 | 0x733788 | (unique, 0x10000246, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x10000246, 8) | (unique, 0xbc00, 8) | inferred |
| 18 | 0x733790 | *((unique, 0x10000142, 8)) = (unique, 0x10000256, 8) |  | (const, 0x1b1, 4), (unique, 0x10000142, 8), (unique, 0x10000256, 8) | exact |
| 19 | 0x733790 | (unique, 0x10000042, 8) = ptrsub((const, 0x0, 8), (const, 0x938f18, 8)) | (unique, 0x10000042, 8) | (const, 0x0, 8), (const, 0x938f18, 8) | inferred |
| 20 | 0x733790 | (unique, 0x1000024e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000024e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 21 | 0x733790 | (unique, 0x10000142, 8) = ptrsub((unique, 0x1000007a, 8), (const, 0x0, 8)) | (unique, 0x10000142, 8) | (unique, 0x1000007a, 8), (const, 0x0, 8) | inferred |
| 22 | 0x733790 | (unique, 0x1000007a, 8) = ptrsub((unique, 0x1000024e, 8), (const, 0x0, 4)) | (unique, 0x1000007a, 8) | (unique, 0x1000024e, 8), (const, 0x0, 4) | inferred |
| 23 | 0x733790 | (unique, 0x10000256, 8) = cast((unique, 0x10000042, 8)) | (unique, 0x10000256, 8) | (unique, 0x10000042, 8) | inferred |
| 24 | 0x733794 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 25 | 0x733794 | (unique, 0x10000082, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0x10000082, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 26 | 0x733794 | (unique, 0x1000014a, 8) = ptrsub((unique, 0x10000082, 8), (const, 0x0, 8)) | (unique, 0x1000014a, 8) | (unique, 0x10000082, 8), (const, 0x0, 8) | inferred |
| 27 | 0x733794 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000014a, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000014a, 8), (const, 0x8, 8) | inferred |
| 28 | 0x733798 | (unique, 0x24300, 1) = int_and((unique, 0x4a100, 1), (const, 0xc0, 1)) | (unique, 0x24300, 1) | (unique, 0x4a100, 1), (const, 0xc0, 1) | inferred |
| 29 | 0x73379c | *((unique, 0x1000025e, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x1000025e, 8), (unique, 0x48f00, 4) | exact |
| 30 | 0x73379c | (unique, 0x10000092, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0x10000092, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 31 | 0x73379c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000092, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000092, 8), (const, 0x8, 8) | inferred |
| 32 | 0x73379c | (unique, 0x1000025e, 8) = cast((unique, 0xc000, 8)) | (unique, 0x1000025e, 8) | (unique, 0xc000, 8) | inferred |
| 33 | 0x7337a0 | (unique, 0x1000019a, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0x1000019a, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 34 | 0x7337a0 | (unique, 0x100001a2, 8) = ptrsub((unique, 0x1000019a, 8), (const, 0x0, 8)) | (unique, 0x100001a2, 8) | (unique, 0x1000019a, 8), (const, 0x0, 8) | inferred |
| 35 | 0x7337a0 | (unique, 0x100001aa, 8) = ptrsub((unique, 0x100001a2, 8), (const, 0x0, 8)) | (unique, 0x100001aa, 8) | (unique, 0x100001a2, 8), (const, 0x0, 8) | inferred |
| 36 | 0x7337a0 | (unique, 0x100001b2, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0x100001b2, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 37 | 0x7337a0 | (unique, 0x100001ba, 8) = ptrsub((unique, 0x100001b2, 8), (const, 0x0, 8)) | (unique, 0x100001ba, 8) | (unique, 0x100001b2, 8), (const, 0x0, 8) | inferred |
| 38 | 0x7337a0 | (unique, 0x100001c2, 8) = ptrsub((unique, 0x100001ba, 8), (const, 0x4, 8)) | (unique, 0x100001c2, 8) | (unique, 0x100001ba, 8), (const, 0x4, 8) | inferred |
| 39 | 0x7337a0 | (unique, 0x100001ca, 4) = *((const, 0x1b1, 4)) | (unique, 0x100001ca, 4) | (const, 0x1b1, 4), (unique, 0x100001aa, 8) | exact |
| 40 | 0x7337a0 | (unique, 0x100001ce, 4) = *((const, 0x1b1, 4)) | (unique, 0x100001ce, 4) | (const, 0x1b1, 4), (unique, 0x100001c2, 8) | exact |
| 41 | 0x7337a4 | *((unique, 0x10000266, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000266, 8), (unique, 0x48f00, 4) | exact |
| 42 | 0x7337a4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 43 | 0x7337a4 | (unique, 0x10000266, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000266, 8) | (unique, 0xc000, 8) | inferred |
| 44 | 0x7337a8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 45 | 0x7337a8 | (unique, 0x100000ba, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0x100000ba, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 46 | 0x7337a8 | (unique, 0x10000276, 8) = (unique, 0x1000026e, 8) + (const, 0x1, 8) | (unique, 0x10000276, 8) | (unique, 0x1000026e, 8), (const, 0x1, 8) | exact |
| 47 | 0x7337a8 | (unique, 0x1000026e, 8) = cast((unique, 0x100000ba, 8)) | (unique, 0x1000026e, 8) | (unique, 0x100000ba, 8) | inferred |
| 48 | 0x7337a8 | (unique, 0xbc00, 8) = cast((unique, 0x10000276, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000276, 8) | inferred |
| 49 | 0x7337b0 | *((unique, 0x1000027e, 8)) = (unique, 0x24300, 1) |  | (const, 0x1b1, 4), (unique, 0x1000027e, 8), (unique, 0x24300, 1) | exact |
| 50 | 0x7337b0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 51 | 0x7337b0 | (unique, 0x1000027e, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x1000027e, 8) | (unique, 0xbc00, 8) | inferred |
| 52 | 0x7337b4 | *((unique, 0x100001da, 8)) = (unique, 0x10000286, 4) |  | (const, 0x1b1, 4), (unique, 0x100001da, 8), (unique, 0x10000286, 4) | exact |
| 53 | 0x7337b4 | (unique, 0x100001d2, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0x100001d2, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 54 | 0x7337b4 | (unique, 0x100001da, 8) = ptrsub((unique, 0x100001d2, 8), (const, 0x0, 8)) | (unique, 0x100001da, 8) | (unique, 0x100001d2, 8), (const, 0x0, 8) | inferred |
| 55 | 0x7337b4 | (unique, 0x100001e2, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0x100001e2, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 56 | 0x7337b4 | (unique, 0x100001ea, 8) = ptrsub((unique, 0x100001e2, 8), (const, 0x4, 8)) | (unique, 0x100001ea, 8) | (unique, 0x100001e2, 8), (const, 0x4, 8) | inferred |
| 57 | 0x7337b4 | *((unique, 0x100001ea, 8)) = (unique, 0x1000028a, 4) |  | (const, 0x1b1, 4), (unique, 0x100001ea, 8), (unique, 0x1000028a, 4) | exact |
| 58 | 0x7337b4 | (unique, 0x10000286, 4) = cast((unique, 0x100001ca, 4)) | (unique, 0x10000286, 4) | (unique, 0x100001ca, 4) | inferred |
| 59 | 0x7337b4 | (unique, 0x1000028a, 4) = cast((unique, 0x100001ce, 4)) | (unique, 0x1000028a, 4) | (unique, 0x100001ce, 4) | inferred |
| 60 | 0x7337b8 | (unique, 0x24300, 1) = int_and((unique, 0x4a100, 1), (const, 0xe0, 1)) | (unique, 0x24300, 1) | (unique, 0x4a100, 1), (const, 0xe0, 1) | inferred |
| 61 | 0x7337c0 | *((unique, 0x10000162, 8)) = (unique, 0x10000296, 8) |  | (const, 0x1b1, 4), (unique, 0x10000162, 8), (unique, 0x10000296, 8) | exact |
| 62 | 0x7337c0 | (unique, 0x1000004a, 8) = ptrsub((const, 0x0, 8), (const, 0x938f80, 8)) | (unique, 0x1000004a, 8) | (const, 0x0, 8), (const, 0x938f80, 8) | inferred |
| 63 | 0x7337c0 | (unique, 0x1000028e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000028e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 64 | 0x7337c0 | (unique, 0x10000162, 8) = ptrsub((unique, 0x100000da, 8), (const, 0x0, 8)) | (unique, 0x10000162, 8) | (unique, 0x100000da, 8), (const, 0x0, 8) | inferred |
| 65 | 0x7337c0 | (unique, 0x100000da, 8) = ptrsub((unique, 0x1000028e, 8), (const, 0x0, 4)) | (unique, 0x100000da, 8) | (unique, 0x1000028e, 8), (const, 0x0, 4) | inferred |
| 66 | 0x7337c0 | (unique, 0x10000296, 8) = cast((unique, 0x1000004a, 8)) | (unique, 0x10000296, 8) | (unique, 0x1000004a, 8) | inferred |
| 67 | 0x7337c4 | *((unique, 0xbc00, 8)) = (unique, 0x24300, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24300, 1) | exact |
| 68 | 0x7337c4 | (unique, 0x100000e2, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0x100000e2, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 69 | 0x7337c4 | (unique, 0x100002a6, 8) = (unique, 0x1000029e, 8) + (const, 0x1, 8) | (unique, 0x100002a6, 8) | (unique, 0x1000029e, 8), (const, 0x1, 8) | exact |
| 70 | 0x7337c4 | (unique, 0x1000029e, 8) = cast((unique, 0x100000e2, 8)) | (unique, 0x1000029e, 8) | (unique, 0x100000e2, 8) | inferred |
| 71 | 0x7337c4 | (unique, 0xbc00, 8) = cast((unique, 0x100002a6, 8)) | (unique, 0xbc00, 8) | (unique, 0x100002a6, 8) | inferred |
| 72 | 0x7337c8 | branch((ram, 0x733834, 1)) |  | (ram, 0x733834, 1) | inferred |
| 73 | 0x7337d0 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x28, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x28, 8) | inferred |
| 74 | 0x7337e8 | (ram, 0x322130, 8)((register, 0x4000, 8), (const, 0x0, 4), (const, 0x0, 1), (const, 0x0, 1), (const, 0x41000000, 4)) |  | (ram, 0x322130, 8), (register, 0x4000, 8), (const, 0x0, 4), (const,... | inferred |
| 75 | 0x7337ec | branch((ram, 0x733834, 1)) |  | (ram, 0x733834, 1) | inferred |
| 76 | 0x7337f4 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x20, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x20, 8) | inferred |
| 77 | 0x7337f8 | (unique, 0x100001f2, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0x100001f2, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 78 | 0x7337f8 | (unique, 0x100001fa, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x100001fa, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 79 | 0x7337f8 | (unique, 0x10000202, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000202, 4) | (const, 0x1b1, 4), (unique, 0x100001f2, 8) | exact |
| 80 | 0x7337f8 | (unique, 0x10000206, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000206, 4) | (const, 0x1b1, 4), (unique, 0x100001fa, 8) | exact |
| 81 | 0x7337fc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 82 | 0x7337fc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 83 | 0x733804 | (ram, 0x32b7f0, 8)((unique, 0x10000222, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x10000222, 8) | inferred |
| 84 | 0x733804 | (unique, 0x10000222, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000222, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 85 | 0x733810 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 86 | 0x733810 | (unique, 0x10000102, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0x10000102, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 87 | 0x733810 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000102, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000102, 8), (const, 0x8, 8) | inferred |
| 88 | 0x733814 | *((unique, 0x1000020a, 8)) = (unique, 0x1000022a, 4) |  | (const, 0x1b1, 4), (unique, 0x1000020a, 8), (unique, 0x1000022a, 4) | exact |
| 89 | 0x733814 | (unique, 0x1000020a, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x1000020a, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 90 | 0x733814 | (unique, 0x10000212, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0x10000212, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 91 | 0x733814 | (unique, 0x1000021a, 8) = ptrsub((unique, 0x10000212, 8), (const, 0x0, 8)) | (unique, 0x1000021a, 8) | (unique, 0x10000212, 8), (const, 0x0, 8) | inferred |
| 92 | 0x733814 | *((unique, 0x1000021a, 8)) = (unique, 0x1000022e, 4) |  | (const, 0x1b1, 4), (unique, 0x1000021a, 8), (unique, 0x1000022e, 4) | exact |
| 93 | 0x733814 | (unique, 0x1000022a, 4) = cast((unique, 0x10000202, 4)) | (unique, 0x1000022a, 4) | (unique, 0x10000202, 4) | inferred |
| 94 | 0x733814 | (unique, 0x1000022e, 4) = cast((unique, 0x10000206, 4)) | (unique, 0x1000022e, 4) | (unique, 0x10000206, 4) | inferred |
| 95 | 0x733818 | *((unique, 0xc000, 8)) = (unique, 0x10000232, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000232, 4) | exact |
| 96 | 0x733818 | (unique, 0x1000011a, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0x1000011a, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 97 | 0x733818 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000011a, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000011a, 8), (const, 0x4, 8) | inferred |
| 98 | 0x733818 | (unique, 0x10000232, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000232, 4) | (unique, 0x48f00, 4) | inferred |
| 99 | 0x733820 | *((unique, 0x10000192, 8)) = (unique, 0x10000236, 8) |  | (const, 0x1b1, 4), (unique, 0x10000192, 8), (unique, 0x10000236, 8) | exact |
| 100 | 0x733820 | (unique, 0x10000052, 8) = ptrsub((const, 0x0, 8), (const, 0x938fe8, 8)) | (unique, 0x10000052, 8) | (const, 0x0, 8), (const, 0x938fe8, 8) | inferred |
| 101 | 0x733820 | (unique, 0x1000012a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000012a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 102 | 0x733820 | (unique, 0x1000017a, 8) = ptrsub((unique, 0x1000012a, 8), (const, 0x0, 8)) | (unique, 0x1000017a, 8) | (unique, 0x1000012a, 8), (const, 0x0, 8) | inferred |
| 103 | 0x733820 | (unique, 0x10000192, 8) = ptrsub((unique, 0x1000017a, 8), (const, 0x0, 8)) | (unique, 0x10000192, 8) | (unique, 0x1000017a, 8), (const, 0x0, 8) | inferred |
| 104 | 0x733820 | (unique, 0x10000236, 8) = cast((unique, 0x10000052, 8)) | (unique, 0x10000236, 8) | (unique, 0x10000052, 8) | inferred |
| 105 | 0x733824 | (unique, 0x24300, 1) = int_and((unique, 0x4a100, 1), (const, 0xfe, 1)) | (unique, 0x24300, 1) | (unique, 0x4a100, 1), (const, 0xfe, 1) | inferred |
| 106 | 0x733828 | *((unique, 0xbc00, 8)) = (unique, 0x24300, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24300, 1) | exact |
| 107 | 0x733828 | (unique, 0x10000132, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0x10000132, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 108 | 0x733828 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000132, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000132, 8), (const, 0x8, 8) | inferred |
| 109 | 0x73382c | branch((ram, 0x733834, 1)) |  | (ram, 0x733834, 1) | inferred |
| 110 | 0x733830 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 111 | 0x733834 | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 112 | 0x733834 | (register, 0x4098, 8) = phi((register, 0x4000, 8), (register, 0x4098, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4098, 8) | (register, 0x4000, 8), (register, 0x4098, 8), (register, 0x4000, 8)... | inferred |
| 113 | 0x733844 | return (unique, 0x100002ae, 8) |  | (const, 0x0, 8), (unique, 0x100002ae, 8) | inferred |
| 114 | 0x733844 | (unique, 0x100002ae, 8) = cast((register, 0x4000, 8)) | (unique, 0x100002ae, 8) | (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x733734\n0x73374c"]
    BB1["Block 1\n0x7337cc\n0x7337ec"]
    BB2["Block 2\n0x733750\n0x733754"]
    BB3["Block 3\n0x7337f0\n0x73382c"]
    BB4["Block 4\n0x733758\n0x73375c"]
    BB5["Block 5\n0x733830\n0x733830"]
    BB6["Block 6\n0x733760\n0x7337c8"]
    BB7["Block 7\n0x733834\n0x733844"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB7
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB7
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x733734 | 0x73374c | 0 | 2 |
| 1 | 0x7337cc | 0x7337ec | 1 | 1 |
| 2 | 0x733750 | 0x733754 | 1 | 2 |
| 3 | 0x7337f0 | 0x73382c | 1 | 1 |
| 4 | 0x733758 | 0x73375c | 1 | 2 |
| 5 | 0x733830 | 0x733830 | 1 | 1 |
| 6 | 0x733760 | 0x7337c8 | 1 | 1 |
| 7 | 0x733834 | 0x733844 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x733734\n0x73374f"]
    BB1["Block 1\n0x733750\n0x733757"]
    BB2["Block 2\n0x733758\n0x73375f"]
    BB3["Block 3\n0x733760\n0x7337cb"]
    BB4["Block 4\n0x7337cc\n0x7337ef"]
    BB5["Block 5\n0x7337f0\n0x73382f"]
    BB6["Block 6\n0x733830\n0x733833"]
    BB7["Block 7\n0x733834\n0x733847"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB7
    BB4 -->|"UNCONDITIONAL JUMP"| BB7
    BB5 -->|"UNCONDITIONAL JUMP"| BB7
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x733734 | 0x73374f | 7 |
| 1 | 0x733750 | 0x733757 | 2 |
| 2 | 0x733758 | 0x73375f | 2 |
| 3 | 0x733760 | 0x7337cb | 27 |
| 4 | 0x7337cc | 0x7337ef | 9 |
| 5 | 0x7337f0 | 0x73382f | 16 |
| 6 | 0x733830 | 0x733833 | 1 |
| 7 | 0x733834 | 0x733847 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |
| 0 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | iSubTaskType | int |
| parameter | this | CTaskComplexGoToPointAndStandStillAnd... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000142, 8) |
| global_write | addr: (unique, 0x1000025e, 8) |
| global_write | addr: (unique, 0x10000266, 8) |
| global_write | addr: (unique, 0x1000027e, 8) |
| global_write | addr: (unique, 0x100001da, 8) |
| global_write | addr: (unique, 0x100001ea, 8) |
| global_write | addr: (unique, 0x10000162, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x322130, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| global_write | addr: (unique, 0x1000020a, 8) |
| global_write | addr: (unique, 0x1000021a, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000192, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x100002ae |

## Call Graph

```mermaid
flowchart LR
    CreateSubTask["CreateSubTask"]
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> CreateSubTask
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
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateNextSubTask` | `CTaskComplexGoToPointAndStandStillAndAchieveHeading` | `0x7336c8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `CTask` | `0x32c460` | `0x733764` | No | Yes | operator_new |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x733774` | No | Yes | CTaskSimple |
| `operator_new` | `CTask` | `0x32c460` | `0x7337d0` | No | Yes | operator_new |
| `CTaskSimpleStandStill` | `CTaskSimpleStandStill` | `0x322130` | `0x7337e8` | No | Yes | CTaskSimpleStandStill |
| `operator_new` | `CTask` | `0x32c460` | `0x7337f4` | No | Yes | operator_new |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x733804` | No | Yes | CTaskSimple |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x882948` | — | — | INDIRECTION | No | Yes |
| `0x8fa1f0` | — | — | DATA | No | Yes |
| `0x733720` | CTaskComplexGoToPointAndStandStillAndAchieveHeading::CreateNextSubTask | CTaskComplexGoToPointAndStandStillAndAchieveHeading | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskComplexGoToPointAndStandStillAndAchieveHeading::CreateSubTask | CTaskComplexGoToPointAndStandStillAndAchieveHeading | WRITE | Yes | Yes |

## Class Context: `CTaskComplexGoToPointAndStandStillAndAchieveHeading`

```mermaid
classDiagram
    class CTaskComplexGoToPointAndStandStillAndAchieveHeading {
        CTaskComplex super_CTaskComplex
        int m_iMoveState
        CVector m_vTarget
        float m_fTargetRadius
        float m_fDesiredHeading
        CreateTask()
        CTaskComplexGoToPointAndStandStillAndAchieveHeading()
        CreateTask()
        CTaskComplexGoToPointAndStandStillAndAchieveHeading()
        virtual ~CTaskComplexGoToPointAndStandStillAndAchieveHeading()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9391a8`
