# Function: `CreateNextSubTask`

> **Qualified Name:** `CTaskComplexSeekEntityAiming::CreateNextSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x763b38` |
| **Signature** | `CTask * CreateNextSubTask(CTaskComplexSeekEntityAiming * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexSeekEntityAiming` |
| **Class** | `CTaskComplexSeekEntityAiming` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 69 |
| **Body Range** | `0x763b38` .. `0x763c4b` |

## Function Metadata

**Comment:**

TaskSeekEntity.cpp:716
DWARF DIE: 1079799
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * CreateNextSubTask(CTaskComplexSeekEntityAiming * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x763b38
 * Qualified namespace: CTaskComplexSeekEntityAiming
 * Class / struct (namespace): CTaskComplexSeekEntityAiming
 * Signature: CTask * CreateNextSubTask(CTaskComplexSeekEntityAiming * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskSimpleStandStill @ 0x322130 | CTaskSimpleStandStill
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: CTaskComplex * | CTaskComplex
 * TYPE: CTaskSimpleStandStill * | CTaskSimpleStandStill
 * TYPE: CEntity * | CEntity
 * TYPE: float | float
 * TYPE: CTaskComplexSeekEntityAiming * | CTaskComplexSeekEntityAiming
 * TYPE: int | int
 * TYPE: byte | byte
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskSeekEntity.cpp:716
   DWARF DIE: 1079799
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * CreateNextSubTask(CTaskComplexSeekEntityAiming * this, CPed *
   pPed) */

CTask * __thiscall
CTaskComplexSeekEntityAiming::CreateNextSubTask(CTaskComplexSeekEntityAiming *this,CPed *pPed)

{
  float fVar1;
  byte bVar2;
  int iVar3;
  CTaskSimpleStandStill *this_00;
  CTaskComplex *this_01;
  CEntity *this_02;
  
                    /* Unresolved local var: CTask * pNextSubTask@[???] */
  iVar3 = (*((this->super_CTaskComplex).m_pSubTask)->_vptr_CTask[5])();
  if (iVar3 == 0xcb) {
    if (this->m_pTargetEntity != (CEntity *)0x0) {
      this_01 = CTask::operator_new(0x60);
      this_02 = this->m_pTargetEntity;
      fVar1 = this->m_fSeekRadius;
                    /* Begin: inline void
                       CTaskComplexSeekEntity(CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard>
                       * this, CEntity * pEntity, int iMaxSeekTime, int iPeriod, float
                       fTargetRadius, float fSlowDownDistance, float
                       fFollowNodeThresholdHeightChange, bool8 bPlayTiredAnim, bool8
                       bFaceEntityWhenDone) */
      CTaskComplex::CTaskComplex(this_01);
                    /* Begin: inline void
                       CEntitySeekPosCalculatorStandard(CEntitySeekPosCalculatorStandard * this) */
      (this_01->super_CTask)._vptr_CTask = (_func_int **)&PTR__CTaskComplexSeekEntity_0092bdc8;
      this_01[1].super_CTask._vptr_CTask = (_func_int **)this_02;
      this_01[1].super_CTask.m_pParent = (CTask *)0x3e80000c350;
      *(float *)&this_01[1].m_pSubTask = fVar1;
      *(undefined8 *)((long)&this_01[1].m_pSubTask + 4) = 0x40000000;
      *(undefined4 *)((long)&this_01[2].super_CTask._vptr_CTask + 4) = 0x40000000;
      this_01[3].super_CTask.m_pParent = (CTask *)&PTR_ComputeEntitySeekPos_0092be40;
      bVar2 = *(byte *)((long)&this_01[3].m_pSubTask + 4);
                    /* Begin: inline void CTaskTimer(CTaskTimer * this) */
      *(undefined2 *)&this_01[2].m_pSubTask = 0;
      this_01[2].super_CTask.m_pParent = (CTask *)0x0;
                    /* Begin: inline void CTaskTimer(CTaskTimer * this) */
      *(undefined2 *)((long)&this_01[3].super_CTask._vptr_CTask + 4) = 0;
      *(undefined8 *)((long)&this_01[2].m_pSubTask + 4) = 0;
      *(byte *)((long)&this_01[3].m_pSubTask + 4) = bVar2 & 0xf0 | 3;
      *(undefined4 *)&this_01[3].m_pSubTask = 6;
      if (this_02 == (CEntity *)0x0) {
        return &this_01->super_CTask;
      }
      CEntity::RegisterReference(this_02,(CEntity **)(this_01 + 1));
      return &this_01->super_CTask;
    }
  }
  else if ((iVar3 == 0x38b) && (this->m_pTargetEntity != (CEntity *)0x0)) {
    this_00 = CTask::operator_new(0x28);
    CTaskSimpleStandStill::CTaskSimpleStandStill(this_00,2000,false,false,8.0);
    return (CTask *)this_00;
  }
  return (CTask *)0x0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x763b4c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x763b4c` | **PTRSUB** | `(unique, 0x10000052, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x763b4c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000052, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x763b50` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000062, 8)` | Load value from memory address |
| 4 | `0x763b50` | **PTRSUB** | `(unique, 0x10000062, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x763b54` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x763b54` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x763b58` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 8 | `0x763b5c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xcb, 4)` | Integer equality comparison (==) |
| 9 | `0x763b60` | **CBRANCH** | `` | `(ram, 0x763b98, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 10 | `0x763b64` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x38b, 4)` | Integer equality comparison (==) |
| 11 | `0x763b68` | **CBRANCH** | `` | `(ram, 0x763c34, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 12 | `0x763b6c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 13 | `0x763b6c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x763b70` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 15 | `0x763b70` | **CBRANCH** | `` | `(ram, 0x763c34, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 16 | `0x763b78` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x28, 8)` | Direct function call |
| 17 | `0x763b90` | **CALL** | `` | `(ram, 0x322130, 8), (register, 0x4000, 8), (const, 0x7d0, 4), (const,...` | Direct function call |
| 18 | `0x763b98` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 19 | `0x763b98` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x763b9c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 21 | `0x763b9c` | **CBRANCH** | `` | `(ram, 0x763c34, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 22 | `0x763ba4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x60, 8)` | Direct function call |
| 23 | `0x763ba8` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 24 | `0x763ba8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x763bac` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 26 | `0x763bac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x763bb4` | **CALL** | `` | `(ram, 0x329ba0, 8), (register, 0x4000, 8)` | Direct function call |
| 28 | `0x763bcc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001bb, 8), (unique, 0x10000203, 8)` | Store value to memory address |
| 29 | `0x763bcc` | **PTRSUB** | `(unique, 0x10000042, 8)` | `(const, 0x0, 8), (const, 0x92bdc8, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x763bcc` | **PTRSUB** | `(unique, 0x1000008a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x763bcc` | **PTRSUB** | `(unique, 0x100001bb, 8)` | `(unique, 0x1000008a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x763bcc` | **CAST** | `(unique, 0x10000203, 8)` | `(unique, 0x10000042, 8)` | Type cast without changing bit representation |
| 33 | `0x763bd8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001c3, 8), (unique, 0x1000020b, 8)` | Store value to memory address |
| 34 | `0x763bd8` | **PTRADD** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 35 | `0x763bd8` | **PTRSUB** | `(unique, 0x1000009a, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x763bd8` | **PTRSUB** | `(unique, 0x100001c3, 8)` | `(unique, 0x1000009a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x763bd8` | **CAST** | `(unique, 0x1000020b, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 38 | `0x763bdc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x3e80000c350, 8)` | Store value to memory address |
| 39 | `0x763bdc` | **PTRADD** | `(unique, 0x100000a2, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 40 | `0x763bdc` | **PTRSUB** | `(unique, 0x100000aa, 8)` | `(unique, 0x100000a2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x763bdc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000aa, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x763be0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000213, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 43 | `0x763be0` | **PTRADD** | `(unique, 0x100000ba, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 44 | `0x763be0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000ba, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x763be0` | **CAST** | `(unique, 0x10000213, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 46 | `0x763bec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x40000000, 8)` | Store value to memory address |
| 47 | `0x763bec` | **PTRADD** | `(unique, 0x100000ca, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 48 | `0x763bec` | **PTRSUB** | `(unique, 0x100000d2, 8)` | `(unique, 0x100000ca, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x763bec` | **INT_ADD** | `(unique, 0x10000223, 8)` | `(unique, 0x1000021b, 8), (const, 0x4, 8)` | Integer addition |
| 50 | `0x763bec` | **CAST** | `(unique, 0x1000021b, 8)` | `(unique, 0x100000d2, 8)` | Type cast without changing bit representation |
| 51 | `0x763bec` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000223, 8)` | Type cast without changing bit representation |
| 52 | `0x763bf0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x40000000, 4)` | Store value to memory address |
| 53 | `0x763bf0` | **PTRADD** | `(unique, 0x100000e2, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 54 | `0x763bf0` | **PTRSUB** | `(unique, 0x100000ea, 8)` | `(unique, 0x100000e2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x763bf0` | **PTRSUB** | `(unique, 0x100001d3, 8)` | `(unique, 0x100000ea, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x763bf0` | **INT_ADD** | `(unique, 0x10000233, 8)` | `(unique, 0x1000022b, 8), (const, 0x4, 8)` | Integer addition |
| 57 | `0x763bf0` | **CAST** | `(unique, 0x1000022b, 8)` | `(unique, 0x100001d3, 8)` | Type cast without changing bit representation |
| 58 | `0x763bf0` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000233, 8)` | Type cast without changing bit representation |
| 59 | `0x763bf8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000023b, 8)` | Store value to memory address |
| 60 | `0x763bf8` | **PTRSUB** | `(unique, 0x1000004a, 8)` | `(const, 0x0, 8), (const, 0x92be40, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x763bf8` | **PTRADD** | `(unique, 0x100000fa, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 62 | `0x763bf8` | **PTRSUB** | `(unique, 0x10000102, 8)` | `(unique, 0x100000fa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x763bf8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000102, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x763bf8` | **CAST** | `(unique, 0x1000023b, 8)` | `(unique, 0x1000004a, 8)` | Type cast without changing bit representation |
| 65 | `0x763bfc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 66 | `0x763bfc` | **PTRADD** | `(unique, 0x10000112, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 67 | `0x763bfc` | **PTRSUB** | `(unique, 0x1000011a, 8)` | `(unique, 0x10000112, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x763bfc` | **INT_ADD** | `(unique, 0x1000024b, 8)` | `(unique, 0x10000243, 8), (const, 0x4, 8)` | Integer addition |
| 69 | `0x763bfc` | **CAST** | `(unique, 0x10000243, 8)` | `(unique, 0x1000011a, 8)` | Type cast without changing bit representation |
| 70 | `0x763bfc` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x1000024b, 8)` | Type cast without changing bit representation |
| 71 | `0x763c04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000253, 8), (const, 0x0, 2)` | Store value to memory address |
| 72 | `0x763c04` | **PTRADD** | `(unique, 0x1000012a, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 73 | `0x763c04` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000012a, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x763c04` | **CAST** | `(unique, 0x10000253, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 75 | `0x763c08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 76 | `0x763c08` | **PTRADD** | `(unique, 0x1000013a, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 77 | `0x763c08` | **PTRSUB** | `(unique, 0x10000142, 8)` | `(unique, 0x1000013a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x763c08` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000142, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x763c0c` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0xf0, 1)` | Bitwise AND |
| 80 | `0x763c10` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x24300, 1), (const, 0x3, 1)` | Bitwise OR |
| 81 | `0x763c14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 82 | `0x763c14` | **PTRADD** | `(unique, 0x10000152, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 83 | `0x763c14` | **PTRSUB** | `(unique, 0x1000015a, 8)` | `(unique, 0x10000152, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x763c14` | **PTRSUB** | `(unique, 0x100001f3, 8)` | `(unique, 0x1000015a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x763c14` | **INT_ADD** | `(unique, 0x10000263, 8)` | `(unique, 0x1000025b, 8), (const, 0x4, 8)` | Integer addition |
| 86 | `0x763c14` | **CAST** | `(unique, 0x1000025b, 8)` | `(unique, 0x100001f3, 8)` | Type cast without changing bit representation |
| 87 | `0x763c14` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x10000263, 8)` | Type cast without changing bit representation |
| 88 | `0x763c18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8)` | Store value to memory address |
| 89 | `0x763c18` | **PTRADD** | `(unique, 0x1000016a, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 90 | `0x763c18` | **PTRSUB** | `(unique, 0x10000172, 8)` | `(unique, 0x1000016a, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x763c18` | **INT_ADD** | `(unique, 0x10000273, 8)` | `(unique, 0x1000026b, 8), (const, 0x4, 8)` | Integer addition |
| 92 | `0x763c18` | **CAST** | `(unique, 0x1000026b, 8)` | `(unique, 0x10000172, 8)` | Type cast without changing bit representation |
| 93 | `0x763c18` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000273, 8)` | Type cast without changing bit representation |
| 94 | `0x763c1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 95 | `0x763c1c` | **PTRADD** | `(unique, 0x10000182, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 96 | `0x763c1c` | **PTRSUB** | `(unique, 0x1000018a, 8)` | `(unique, 0x10000182, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x763c1c` | **INT_ADD** | `(unique, 0x10000283, 8)` | `(unique, 0x1000027b, 8), (const, 0x4, 8)` | Integer addition |
| 98 | `0x763c1c` | **CAST** | `(unique, 0x1000027b, 8)` | `(unique, 0x1000018a, 8)` | Type cast without changing bit representation |
| 99 | `0x763c1c` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000283, 8)` | Type cast without changing bit representation |
| 100 | `0x763c20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000028b, 8), (const, 0x6, 4)` | Store value to memory address |
| 101 | `0x763c20` | **PTRADD** | `(unique, 0x1000019a, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 102 | `0x763c20` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000019a, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x763c20` | **CAST** | `(unique, 0x1000028b, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 104 | `0x763c24` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 105 | `0x763c24` | **CBRANCH** | `` | `(ram, 0x763c38, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 106 | `0x763c2c` | **CALL** | `` | `(ram, 0x325aa0, 8), (register, 0x40a0, 8), (unique, 0x10000293, 8)` | Direct function call |
| 107 | `0x763c2c` | **CAST** | `(unique, 0x10000293, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 108 | `0x763c38` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 109 | `0x763c38` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 110 | `0x763c38` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 111 | `0x763c38` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 112 | `0x763c48` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 113 | `0x763c48` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x1000029b, 8)` | Return from current function |
| 114 | `0x763c48` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x100002a3, 8)` | Return from current function |
| 115 | `0x763c48` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x100002ab, 8)` | Return from current function |
| 116 | `0x763c48` | **PTRSUB** | `(unique, 0x1000029b, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 117 | `0x763c48` | **PTRSUB** | `(unique, 0x100002a3, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 118 | `0x763c48` | **CAST** | `(unique, 0x100002ab, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALL | Direct function call |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| INT_ADD | Integer addition |
| INT_AND | Bitwise AND |
| INT_OR | Bitwise OR |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this_01 | (register, 0x4000, 8) | ? | — | 103 | 513 | 410 |
| this_00 | (register, 0x4000, 8) | ? | — | 61 | 468 | 407 |
| this_02 | (register, 0x40a0, 8) | ? | — | 105 | 528 | 423 |
| fVar1 | (unique, 0x48f00, 4) | ? | — | 107 | 135 | 28 |
| this | (register, 0x4000, 8) | ? | — | 472 | 478 | 6 |
| iVar3 | (register, 0x4000, 4) | ? | — | 31 | 48 | 17 |
| bVar2 | (unique, 0x4a100, 1) | ? | — | 154 | 412 | 258 |
| pPed | (register, 0x4008, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexSeekEntityAiming * | 1 |
| pPed | CPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this_01 | CTaskComplex * | (register, 0x4000, 8) |
| this_00 | CTaskSimpleStandStill * | (register, 0x4000, 8) |
| this | CTaskComplexSeekEntityAiming * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 8 | Edges: 37

## Decompiler AST

Nodes: 248 | Edges: 247

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x763b38 | — |
| block_1 | BlockNode | B1 | 0x763b98 | — |
| block_2 | BlockNode | B2 | 0x763ba0 | — |
| block_3 | BlockNode | B3 | 0x763c28 | — |
| block_4 | BlockNode | B4 | 0x763c38 | — |
| block_5 | BlockNode | B5 | 0x763b64 | — |
| block_6 | BlockNode | B6 | 0x763b6c | — |
| block_7 | BlockNode | B7 | 0x763b74 | — |
| block_8 | BlockNode | B8 | 0x763c34 | — |
| stmt_0 | StmtNode | load | 0x763b4c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x763b4c | 1 |
| expr_3 | ExprNode | (unique, 0x10000052, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x763b4c | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000052, 8), (const, 0x10, 8) | — | — |
| stmt_6 | StmtNode | load | 0x763b50 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000062, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x763b50 | 4 |
| expr_9 | ExprNode | (unique, 0x10000062, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | load | 0x763b54 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x763b54 | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_14 | StmtNode | call | 0x763b58 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x763b5c | 8 |
| expr_17 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xcb, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x763b60 | 9 |
| expr_19 | ExprNode | None (ram, 0x763b98, 1), (register, 0x108, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x763b64 | 10 |
| expr_21 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x38b, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x763b68 | 11 |
| expr_23 | ExprNode | None (ram, 0x763c34, 1), (register, 0x108, 1) | — | — |
| stmt_24 | StmtNode | load | 0x763b6c | 12 |
| expr_25 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x763b6c | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x763b70 | 14 |
| expr_29 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | branch | 0x763b70 | 15 |
| expr_31 | ExprNode | None (ram, 0x763c34, 1), (unique, 0x31600, 1) | — | — |
| stmt_32 | StmtNode | call | 0x763b78 | 16 |
| expr_33 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x28, 8) | — | — |
| stmt_34 | StmtNode | call | 0x763b90 | 17 |
| expr_35 | ExprNode | None (ram, 0x322130, 8), (register, 0x4000, 8), (const, 0x7d0, 4), (const, 0x... | — | — |
| stmt_36 | StmtNode | load | 0x763b98 | 18 |
| expr_37 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x763b98 | 19 |
| expr_39 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x763b9c | 20 |
| expr_41 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | branch | 0x763b9c | 21 |
| expr_43 | ExprNode | None (ram, 0x763c34, 1), (unique, 0x31600, 1) | — | — |
| stmt_44 | StmtNode | call | 0x763ba4 | 22 |
| expr_45 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x60, 8) | — | — |
| stmt_46 | StmtNode | load | 0x763ba8 | 23 |
| expr_47 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x763ba8 | 24 |
| expr_49 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_50 | StmtNode | load | 0x763bac | 25 |
| expr_51 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x763bac | 26 |
| expr_53 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_54 | StmtNode | call | 0x763bb4 | 27 |
| expr_55 | ExprNode | None (ram, 0x329ba0, 8), (register, 0x4000, 8) | — | — |
| stmt_56 | StmtNode | store | 0x763bcc | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001bb, 8), (unique, 0x10000203, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x763bcc | 29 |
| expr_59 | ExprNode | (unique, 0x10000042, 8) (const, 0x0, 8), (const, 0x92bdc8, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x763bcc | 30 |
| expr_61 | ExprNode | (unique, 0x1000008a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x763bcc | 31 |
| expr_63 | ExprNode | (unique, 0x100001bb, 8) (unique, 0x1000008a, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x763bcc | 32 |
| expr_65 | ExprNode | (unique, 0x10000203, 8) (unique, 0x10000042, 8) | — | — |
| stmt_66 | StmtNode | store | 0x763bd8 | 33 |
| expr_67 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001c3, 8), (unique, 0x1000020b, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x763bd8 | 34 |
| expr_69 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x763bd8 | 35 |
| expr_71 | ExprNode | (unique, 0x1000009a, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x763bd8 | 36 |
| expr_73 | ExprNode | (unique, 0x100001c3, 8) (unique, 0x1000009a, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x763bd8 | 37 |
| expr_75 | ExprNode | (unique, 0x1000020b, 8) (register, 0x40a0, 8) | — | — |
| stmt_76 | StmtNode | store | 0x763bdc | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x3e80000c350, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x763bdc | 39 |
| expr_79 | ExprNode | (unique, 0x100000a2, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x763bdc | 40 |
| expr_81 | ExprNode | (unique, 0x100000aa, 8) (unique, 0x100000a2, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x763bdc | 41 |
| expr_83 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000aa, 8), (const, 0x8, 8) | — | — |
| stmt_84 | StmtNode | store | 0x763be0 | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000213, 8), (unique, 0x48f00, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x763be0 | 43 |
| expr_87 | ExprNode | (unique, 0x100000ba, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x763be0 | 44 |
| expr_89 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000ba, 8), (const, 0x10, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x763be0 | 45 |
| expr_91 | ExprNode | (unique, 0x10000213, 8) (unique, 0xc000, 8) | — | — |
| stmt_92 | StmtNode | store | 0x763bec | 46 |
| expr_93 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x40000000, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x763bec | 47 |
| expr_95 | ExprNode | (unique, 0x100000ca, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x763bec | 48 |
| expr_97 | ExprNode | (unique, 0x100000d2, 8) (unique, 0x100000ca, 8), (const, 0x10, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x763bec | 49 |
| expr_99 | ExprNode | (unique, 0x10000223, 8) (unique, 0x1000021b, 8), (const, 0x4, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x763bec | 50 |
| expr_101 | ExprNode | (unique, 0x1000021b, 8) (unique, 0x100000d2, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x763bec | 51 |
| expr_103 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000223, 8) | — | — |
| stmt_104 | StmtNode | store | 0x763bf0 | 52 |
| expr_105 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x40000000, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x763bf0 | 53 |
| expr_107 | ExprNode | (unique, 0x100000e2, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x763bf0 | 54 |
| expr_109 | ExprNode | (unique, 0x100000ea, 8) (unique, 0x100000e2, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x763bf0 | 55 |
| expr_111 | ExprNode | (unique, 0x100001d3, 8) (unique, 0x100000ea, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x763bf0 | 56 |
| expr_113 | ExprNode | (unique, 0x10000233, 8) (unique, 0x1000022b, 8), (const, 0x4, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x763bf0 | 57 |
| expr_115 | ExprNode | (unique, 0x1000022b, 8) (unique, 0x100001d3, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x763bf0 | 58 |
| expr_117 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000233, 8) | — | — |
| stmt_118 | StmtNode | store | 0x763bf8 | 59 |
| expr_119 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000023b, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x763bf8 | 60 |
| expr_121 | ExprNode | (unique, 0x1000004a, 8) (const, 0x0, 8), (const, 0x92be40, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x763bf8 | 61 |
| expr_123 | ExprNode | (unique, 0x100000fa, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x763bf8 | 62 |
| expr_125 | ExprNode | (unique, 0x10000102, 8) (unique, 0x100000fa, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x763bf8 | 63 |
| expr_127 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000102, 8), (const, 0x8, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x763bf8 | 64 |
| expr_129 | ExprNode | (unique, 0x1000023b, 8) (unique, 0x1000004a, 8) | — | — |
| stmt_130 | StmtNode | load | 0x763bfc | 65 |
| expr_131 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x763bfc | 66 |
| expr_133 | ExprNode | (unique, 0x10000112, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x763bfc | 67 |
| expr_135 | ExprNode | (unique, 0x1000011a, 8) (unique, 0x10000112, 8), (const, 0x10, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x763bfc | 68 |
| expr_137 | ExprNode | (unique, 0x1000024b, 8) (unique, 0x10000243, 8), (const, 0x4, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x763bfc | 69 |
| expr_139 | ExprNode | (unique, 0x10000243, 8) (unique, 0x1000011a, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x763bfc | 70 |
| expr_141 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000024b, 8) | — | — |
| stmt_142 | StmtNode | store | 0x763c04 | 71 |
| expr_143 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000253, 8), (const, 0x0, 2) | — | — |
| stmt_144 | StmtNode | assignment | 0x763c04 | 72 |
| expr_145 | ExprNode | (unique, 0x1000012a, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x763c04 | 73 |
| expr_147 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000012a, 8), (const, 0x10, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x763c04 | 74 |
| expr_149 | ExprNode | (unique, 0x10000253, 8) (unique, 0xbe00, 8) | — | — |
| stmt_150 | StmtNode | store | 0x763c08 | 75 |
| expr_151 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x763c08 | 76 |
| expr_153 | ExprNode | (unique, 0x1000013a, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x763c08 | 77 |
| expr_155 | ExprNode | (unique, 0x10000142, 8) (unique, 0x1000013a, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x763c08 | 78 |
| expr_157 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000142, 8), (const, 0x8, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x763c0c | 79 |
| expr_159 | ExprNode | (unique, 0x24300, 1) (unique, 0x4a100, 1), (const, 0xf0, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x763c10 | 80 |
| expr_161 | ExprNode | (unique, 0x59b00, 1) (unique, 0x24300, 1), (const, 0x3, 1) | — | — |
| stmt_162 | StmtNode | store | 0x763c14 | 81 |
| expr_163 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | — | — |
| stmt_164 | StmtNode | assignment | 0x763c14 | 82 |
| expr_165 | ExprNode | (unique, 0x10000152, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x763c14 | 83 |
| expr_167 | ExprNode | (unique, 0x1000015a, 8) (unique, 0x10000152, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x763c14 | 84 |
| expr_169 | ExprNode | (unique, 0x100001f3, 8) (unique, 0x1000015a, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x763c14 | 85 |
| expr_171 | ExprNode | (unique, 0x10000263, 8) (unique, 0x1000025b, 8), (const, 0x4, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x763c14 | 86 |
| expr_173 | ExprNode | (unique, 0x1000025b, 8) (unique, 0x100001f3, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x763c14 | 87 |
| expr_175 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000263, 8) | — | — |
| stmt_176 | StmtNode | store | 0x763c18 | 88 |
| expr_177 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x763c18 | 89 |
| expr_179 | ExprNode | (unique, 0x1000016a, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x763c18 | 90 |
| expr_181 | ExprNode | (unique, 0x10000172, 8) (unique, 0x1000016a, 8), (const, 0x10, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x763c18 | 91 |
| expr_183 | ExprNode | (unique, 0x10000273, 8) (unique, 0x1000026b, 8), (const, 0x4, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x763c18 | 92 |
| expr_185 | ExprNode | (unique, 0x1000026b, 8) (unique, 0x10000172, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x763c18 | 93 |
| expr_187 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000273, 8) | — | — |
| stmt_188 | StmtNode | store | 0x763c1c | 94 |
| expr_189 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1) | — | — |
| stmt_190 | StmtNode | assignment | 0x763c1c | 95 |
| expr_191 | ExprNode | (unique, 0x10000182, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x763c1c | 96 |
| expr_193 | ExprNode | (unique, 0x1000018a, 8) (unique, 0x10000182, 8), (const, 0x10, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x763c1c | 97 |
| expr_195 | ExprNode | (unique, 0x10000283, 8) (unique, 0x1000027b, 8), (const, 0x4, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x763c1c | 98 |
| expr_197 | ExprNode | (unique, 0x1000027b, 8) (unique, 0x1000018a, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x763c1c | 99 |
| expr_199 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000283, 8) | — | — |
| stmt_200 | StmtNode | store | 0x763c20 | 100 |
| expr_201 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000028b, 8), (const, 0x6, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x763c20 | 101 |
| expr_203 | ExprNode | (unique, 0x1000019a, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x763c20 | 102 |
| expr_205 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000019a, 8), (const, 0x10, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x763c20 | 103 |
| expr_207 | ExprNode | (unique, 0x1000028b, 8) (unique, 0xc000, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x763c24 | 104 |
| expr_209 | ExprNode | (unique, 0x31600, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | branch | 0x763c24 | 105 |
| expr_211 | ExprNode | None (ram, 0x763c38, 1), (unique, 0x31600, 1) | — | — |
| stmt_212 | StmtNode | call | 0x763c2c | 106 |
| expr_213 | ExprNode | None (ram, 0x325aa0, 8), (register, 0x40a0, 8), (unique, 0x10000293, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x763c2c | 107 |
| expr_215 | ExprNode | (unique, 0x10000293, 8) (register, 0x4008, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x763c38 | 108 |
| expr_217 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x763c38 | 109 |
| expr_219 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x763c38 | 110 |
| expr_221 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x763c38 | 111 |
| expr_223 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_224 | StmtNode | return | 0x763c48 | 112 |
| expr_225 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_226 | StmtNode | return | 0x763c48 | 113 |
| expr_227 | ExprNode | None (const, 0x0, 8), (unique, 0x1000029b, 8) | — | — |
| stmt_228 | StmtNode | return | 0x763c48 | 114 |
| expr_229 | ExprNode | None (const, 0x0, 8), (unique, 0x100002a3, 8) | — | — |
| stmt_230 | StmtNode | return | 0x763c48 | 115 |
| expr_231 | ExprNode | None (const, 0x0, 8), (unique, 0x100002ab, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x763c48 | 116 |
| expr_233 | ExprNode | (unique, 0x1000029b, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x763c48 | 117 |
| expr_235 | ExprNode | (unique, 0x100002a3, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x763c48 | 118 |
| expr_237 | ExprNode | (unique, 0x100002ab, 8) (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x763b4c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x763b4c | (unique, 0x10000052, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000052, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x763b4c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000052, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000052, 8), (const, 0x10, 8) | inferred |
| 3 | 0x763b50 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000062, 8) | exact |
| 4 | 0x763b50 | (unique, 0x10000062, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000062, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x763b54 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x763b54 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 7 | 0x763b58 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 8 | 0x763b5c | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0xcb, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xcb, 4) | inferred |
| 9 | 0x763b60 | if ((register, 0x108, 1)) goto (ram, 0x763b98, 1) |  | (ram, 0x763b98, 1), (register, 0x108, 1) | inferred |
| 10 | 0x763b64 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x38b, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x38b, 4) | inferred |
| 11 | 0x763b68 | if ((register, 0x108, 1)) goto (ram, 0x763c34, 1) |  | (ram, 0x763c34, 1), (register, 0x108, 1) | inferred |
| 12 | 0x763b6c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 13 | 0x763b6c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 14 | 0x763b70 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 15 | 0x763b70 | if ((unique, 0x31600, 1)) goto (ram, 0x763c34, 1) |  | (ram, 0x763c34, 1), (unique, 0x31600, 1) | inferred |
| 16 | 0x763b78 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x28, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x28, 8) | inferred |
| 17 | 0x763b90 | (ram, 0x322130, 8)((register, 0x4000, 8), (const, 0x7d0, 4), (const, 0x0, 1), (const, 0x0, 1), (const, 0x41000000, 4)) |  | (ram, 0x322130, 8), (register, 0x4000, 8), (const, 0x7d0, 4), (cons... | inferred |
| 18 | 0x763b98 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 19 | 0x763b98 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 20 | 0x763b9c | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 21 | 0x763b9c | if ((unique, 0x31600, 1)) goto (ram, 0x763c34, 1) |  | (ram, 0x763c34, 1), (unique, 0x31600, 1) | inferred |
| 22 | 0x763ba4 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x60, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x60, 8) | inferred |
| 23 | 0x763ba8 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 24 | 0x763ba8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 25 | 0x763bac | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 26 | 0x763bac | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 27 | 0x763bb4 | (ram, 0x329ba0, 8)((register, 0x4000, 8)) |  | (ram, 0x329ba0, 8), (register, 0x4000, 8) | inferred |
| 28 | 0x763bcc | *((unique, 0x100001bb, 8)) = (unique, 0x10000203, 8) |  | (const, 0x1b1, 4), (unique, 0x100001bb, 8), (unique, 0x10000203, 8) | exact |
| 29 | 0x763bcc | (unique, 0x10000042, 8) = ptrsub((const, 0x0, 8), (const, 0x92bdc8, 8)) | (unique, 0x10000042, 8) | (const, 0x0, 8), (const, 0x92bdc8, 8) | inferred |
| 30 | 0x763bcc | (unique, 0x1000008a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000008a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 31 | 0x763bcc | (unique, 0x100001bb, 8) = ptrsub((unique, 0x1000008a, 8), (const, 0x0, 8)) | (unique, 0x100001bb, 8) | (unique, 0x1000008a, 8), (const, 0x0, 8) | inferred |
| 32 | 0x763bcc | (unique, 0x10000203, 8) = cast((unique, 0x10000042, 8)) | (unique, 0x10000203, 8) | (unique, 0x10000042, 8) | inferred |
| 33 | 0x763bd8 | *((unique, 0x100001c3, 8)) = (unique, 0x1000020b, 8) |  | (const, 0x1b1, 4), (unique, 0x100001c3, 8), (unique, 0x1000020b, 8) | exact |
| 34 | 0x763bd8 | (register, 0x4008, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 35 | 0x763bd8 | (unique, 0x1000009a, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000009a, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 36 | 0x763bd8 | (unique, 0x100001c3, 8) = ptrsub((unique, 0x1000009a, 8), (const, 0x0, 8)) | (unique, 0x100001c3, 8) | (unique, 0x1000009a, 8), (const, 0x0, 8) | inferred |
| 37 | 0x763bd8 | (unique, 0x1000020b, 8) = cast((register, 0x40a0, 8)) | (unique, 0x1000020b, 8) | (register, 0x40a0, 8) | inferred |
| 38 | 0x763bdc | *((unique, 0xc200, 8)) = (const, 0x3e80000c350, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x3e80000c350, 8) | exact |
| 39 | 0x763bdc | (unique, 0x100000a2, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x100000a2, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 40 | 0x763bdc | (unique, 0x100000aa, 8) = ptrsub((unique, 0x100000a2, 8), (const, 0x0, 8)) | (unique, 0x100000aa, 8) | (unique, 0x100000a2, 8), (const, 0x0, 8) | inferred |
| 41 | 0x763bdc | (unique, 0xc200, 8) = ptrsub((unique, 0x100000aa, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000aa, 8), (const, 0x8, 8) | inferred |
| 42 | 0x763be0 | *((unique, 0x10000213, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000213, 8), (unique, 0x48f00, 4) | exact |
| 43 | 0x763be0 | (unique, 0x100000ba, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x100000ba, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 44 | 0x763be0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000ba, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x100000ba, 8), (const, 0x10, 8) | inferred |
| 45 | 0x763be0 | (unique, 0x10000213, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000213, 8) | (unique, 0xc000, 8) | inferred |
| 46 | 0x763bec | *((unique, 0xcb00, 8)) = (const, 0x40000000, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x40000000, 8) | exact |
| 47 | 0x763bec | (unique, 0x100000ca, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x100000ca, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 48 | 0x763bec | (unique, 0x100000d2, 8) = ptrsub((unique, 0x100000ca, 8), (const, 0x10, 8)) | (unique, 0x100000d2, 8) | (unique, 0x100000ca, 8), (const, 0x10, 8) | inferred |
| 49 | 0x763bec | (unique, 0x10000223, 8) = (unique, 0x1000021b, 8) + (const, 0x4, 8) | (unique, 0x10000223, 8) | (unique, 0x1000021b, 8), (const, 0x4, 8) | exact |
| 50 | 0x763bec | (unique, 0x1000021b, 8) = cast((unique, 0x100000d2, 8)) | (unique, 0x1000021b, 8) | (unique, 0x100000d2, 8) | inferred |
| 51 | 0x763bec | (unique, 0xcb00, 8) = cast((unique, 0x10000223, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000223, 8) | inferred |
| 52 | 0x763bf0 | *((unique, 0xc000, 8)) = (const, 0x40000000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x40000000, 4) | exact |
| 53 | 0x763bf0 | (unique, 0x100000e2, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x100000e2, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 54 | 0x763bf0 | (unique, 0x100000ea, 8) = ptrsub((unique, 0x100000e2, 8), (const, 0x0, 8)) | (unique, 0x100000ea, 8) | (unique, 0x100000e2, 8), (const, 0x0, 8) | inferred |
| 55 | 0x763bf0 | (unique, 0x100001d3, 8) = ptrsub((unique, 0x100000ea, 8), (const, 0x0, 8)) | (unique, 0x100001d3, 8) | (unique, 0x100000ea, 8), (const, 0x0, 8) | inferred |
| 56 | 0x763bf0 | (unique, 0x10000233, 8) = (unique, 0x1000022b, 8) + (const, 0x4, 8) | (unique, 0x10000233, 8) | (unique, 0x1000022b, 8), (const, 0x4, 8) | exact |
| 57 | 0x763bf0 | (unique, 0x1000022b, 8) = cast((unique, 0x100001d3, 8)) | (unique, 0x1000022b, 8) | (unique, 0x100001d3, 8) | inferred |
| 58 | 0x763bf0 | (unique, 0xc000, 8) = cast((unique, 0x10000233, 8)) | (unique, 0xc000, 8) | (unique, 0x10000233, 8) | inferred |
| 59 | 0x763bf8 | *((unique, 0xc200, 8)) = (unique, 0x1000023b, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000023b, 8) | exact |
| 60 | 0x763bf8 | (unique, 0x1000004a, 8) = ptrsub((const, 0x0, 8), (const, 0x92be40, 8)) | (unique, 0x1000004a, 8) | (const, 0x0, 8), (const, 0x92be40, 8) | inferred |
| 61 | 0x763bf8 | (unique, 0x100000fa, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)) | (unique, 0x100000fa, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | inferred |
| 62 | 0x763bf8 | (unique, 0x10000102, 8) = ptrsub((unique, 0x100000fa, 8), (const, 0x0, 8)) | (unique, 0x10000102, 8) | (unique, 0x100000fa, 8), (const, 0x0, 8) | inferred |
| 63 | 0x763bf8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000102, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000102, 8), (const, 0x8, 8) | inferred |
| 64 | 0x763bf8 | (unique, 0x1000023b, 8) = cast((unique, 0x1000004a, 8)) | (unique, 0x1000023b, 8) | (unique, 0x1000004a, 8) | inferred |
| 65 | 0x763bfc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 66 | 0x763bfc | (unique, 0x10000112, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)) | (unique, 0x10000112, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | inferred |
| 67 | 0x763bfc | (unique, 0x1000011a, 8) = ptrsub((unique, 0x10000112, 8), (const, 0x10, 8)) | (unique, 0x1000011a, 8) | (unique, 0x10000112, 8), (const, 0x10, 8) | inferred |
| 68 | 0x763bfc | (unique, 0x1000024b, 8) = (unique, 0x10000243, 8) + (const, 0x4, 8) | (unique, 0x1000024b, 8) | (unique, 0x10000243, 8), (const, 0x4, 8) | exact |
| 69 | 0x763bfc | (unique, 0x10000243, 8) = cast((unique, 0x1000011a, 8)) | (unique, 0x10000243, 8) | (unique, 0x1000011a, 8) | inferred |
| 70 | 0x763bfc | (unique, 0xbc00, 8) = cast((unique, 0x1000024b, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000024b, 8) | inferred |
| 71 | 0x763c04 | *((unique, 0x10000253, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x10000253, 8), (const, 0x0, 2) | exact |
| 72 | 0x763c04 | (unique, 0x1000012a, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x1000012a, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 73 | 0x763c04 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000012a, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000012a, 8), (const, 0x10, 8) | inferred |
| 74 | 0x763c04 | (unique, 0x10000253, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x10000253, 8) | (unique, 0xbe00, 8) | inferred |
| 75 | 0x763c08 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 76 | 0x763c08 | (unique, 0x1000013a, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x1000013a, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 77 | 0x763c08 | (unique, 0x10000142, 8) = ptrsub((unique, 0x1000013a, 8), (const, 0x0, 8)) | (unique, 0x10000142, 8) | (unique, 0x1000013a, 8), (const, 0x0, 8) | inferred |
| 78 | 0x763c08 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000142, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000142, 8), (const, 0x8, 8) | inferred |
| 79 | 0x763c0c | (unique, 0x24300, 1) = int_and((unique, 0x4a100, 1), (const, 0xf0, 1)) | (unique, 0x24300, 1) | (unique, 0x4a100, 1), (const, 0xf0, 1) | inferred |
| 80 | 0x763c10 | (unique, 0x59b00, 1) = int_or((unique, 0x24300, 1), (const, 0x3, 1)) | (unique, 0x59b00, 1) | (unique, 0x24300, 1), (const, 0x3, 1) | inferred |
| 81 | 0x763c14 | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 82 | 0x763c14 | (unique, 0x10000152, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)) | (unique, 0x10000152, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | inferred |
| 83 | 0x763c14 | (unique, 0x1000015a, 8) = ptrsub((unique, 0x10000152, 8), (const, 0x0, 8)) | (unique, 0x1000015a, 8) | (unique, 0x10000152, 8), (const, 0x0, 8) | inferred |
| 84 | 0x763c14 | (unique, 0x100001f3, 8) = ptrsub((unique, 0x1000015a, 8), (const, 0x0, 8)) | (unique, 0x100001f3, 8) | (unique, 0x1000015a, 8), (const, 0x0, 8) | inferred |
| 85 | 0x763c14 | (unique, 0x10000263, 8) = (unique, 0x1000025b, 8) + (const, 0x4, 8) | (unique, 0x10000263, 8) | (unique, 0x1000025b, 8), (const, 0x4, 8) | exact |
| 86 | 0x763c14 | (unique, 0x1000025b, 8) = cast((unique, 0x100001f3, 8)) | (unique, 0x1000025b, 8) | (unique, 0x100001f3, 8) | inferred |
| 87 | 0x763c14 | (unique, 0xbe00, 8) = cast((unique, 0x10000263, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000263, 8) | inferred |
| 88 | 0x763c18 | *((unique, 0xcb00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | exact |
| 89 | 0x763c18 | (unique, 0x1000016a, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x1000016a, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 90 | 0x763c18 | (unique, 0x10000172, 8) = ptrsub((unique, 0x1000016a, 8), (const, 0x10, 8)) | (unique, 0x10000172, 8) | (unique, 0x1000016a, 8), (const, 0x10, 8) | inferred |
| 91 | 0x763c18 | (unique, 0x10000273, 8) = (unique, 0x1000026b, 8) + (const, 0x4, 8) | (unique, 0x10000273, 8) | (unique, 0x1000026b, 8), (const, 0x4, 8) | exact |
| 92 | 0x763c18 | (unique, 0x1000026b, 8) = cast((unique, 0x10000172, 8)) | (unique, 0x1000026b, 8) | (unique, 0x10000172, 8) | inferred |
| 93 | 0x763c18 | (unique, 0xcb00, 8) = cast((unique, 0x10000273, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000273, 8) | inferred |
| 94 | 0x763c1c | *((unique, 0xbc00, 8)) = (unique, 0x59b00, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1) | exact |
| 95 | 0x763c1c | (unique, 0x10000182, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)) | (unique, 0x10000182, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | inferred |
| 96 | 0x763c1c | (unique, 0x1000018a, 8) = ptrsub((unique, 0x10000182, 8), (const, 0x10, 8)) | (unique, 0x1000018a, 8) | (unique, 0x10000182, 8), (const, 0x10, 8) | inferred |
| 97 | 0x763c1c | (unique, 0x10000283, 8) = (unique, 0x1000027b, 8) + (const, 0x4, 8) | (unique, 0x10000283, 8) | (unique, 0x1000027b, 8), (const, 0x4, 8) | exact |
| 98 | 0x763c1c | (unique, 0x1000027b, 8) = cast((unique, 0x1000018a, 8)) | (unique, 0x1000027b, 8) | (unique, 0x1000018a, 8) | inferred |
| 99 | 0x763c1c | (unique, 0xbc00, 8) = cast((unique, 0x10000283, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000283, 8) | inferred |
| 100 | 0x763c20 | *((unique, 0x1000028b, 8)) = (const, 0x6, 4) |  | (const, 0x1b1, 4), (unique, 0x1000028b, 8), (const, 0x6, 4) | exact |
| 101 | 0x763c20 | (unique, 0x1000019a, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)) | (unique, 0x1000019a, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | inferred |
| 102 | 0x763c20 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000019a, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x1000019a, 8), (const, 0x10, 8) | inferred |
| 103 | 0x763c20 | (unique, 0x1000028b, 8) = cast((unique, 0xc000, 8)) | (unique, 0x1000028b, 8) | (unique, 0xc000, 8) | inferred |
| 104 | 0x763c24 | (unique, 0x31600, 1) = int_equal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 105 | 0x763c24 | if ((unique, 0x31600, 1)) goto (ram, 0x763c38, 1) |  | (ram, 0x763c38, 1), (unique, 0x31600, 1) | inferred |
| 106 | 0x763c2c | (ram, 0x325aa0, 8)((register, 0x40a0, 8), (unique, 0x10000293, 8)) |  | (ram, 0x325aa0, 8), (register, 0x40a0, 8), (unique, 0x10000293, 8) | inferred |
| 107 | 0x763c2c | (unique, 0x10000293, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000293, 8) | (register, 0x4008, 8) | inferred |
| 108 | 0x763c38 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 109 | 0x763c38 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 110 | 0x763c38 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 111 | 0x763c38 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 112 | 0x763c48 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 113 | 0x763c48 | return (unique, 0x1000029b, 8) |  | (const, 0x0, 8), (unique, 0x1000029b, 8) | inferred |
| 114 | 0x763c48 | return (unique, 0x100002a3, 8) |  | (const, 0x0, 8), (unique, 0x100002a3, 8) | inferred |
| 115 | 0x763c48 | return (unique, 0x100002ab, 8) |  | (const, 0x0, 8), (unique, 0x100002ab, 8) | inferred |
| 116 | 0x763c48 | (unique, 0x1000029b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000029b, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 117 | 0x763c48 | (unique, 0x100002a3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100002a3, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 118 | 0x763c48 | (unique, 0x100002ab, 8) = cast((register, 0x4000, 8)) | (unique, 0x100002ab, 8) | (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x763b38\n0x763b60"]
    BB1["Block 1\n0x763b98\n0x763b9c"]
    BB2["Block 2\n0x763ba0\n0x763c24"]
    BB3["Block 3\n0x763c28\n0x763c48"]
    BB4["Block 4\n0x763c38\n0x763c48"]
    BB5["Block 5\n0x763b64\n0x763b68"]
    BB6["Block 6\n0x763b6c\n0x763b70"]
    BB7["Block 7\n0x763b74\n0x763c48"]
    BB8["Block 8\n0x763c34\n0x763c48"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB8
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x763b38 | 0x763b60 | 0 | 2 |
| 1 | 0x763b98 | 0x763b9c | 1 | 2 |
| 2 | 0x763ba0 | 0x763c24 | 1 | 2 |
| 3 | 0x763c28 | 0x763c48 | 1 | 0 |
| 4 | 0x763c38 | 0x763c48 | 1 | 0 |
| 5 | 0x763b64 | 0x763b68 | 1 | 2 |
| 6 | 0x763b6c | 0x763b70 | 1 | 2 |
| 7 | 0x763b74 | 0x763c48 | 1 | 0 |
| 8 | 0x763c34 | 0x763c48 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x763b38\n0x763b63"]
    BB1["Block 1\n0x763b64\n0x763b6b"]
    BB2["Block 2\n0x763b6c\n0x763b73"]
    BB3["Block 3\n0x763b74\n0x763b97"]
    BB4["Block 4\n0x763b98\n0x763b9f"]
    BB5["Block 5\n0x763ba0\n0x763c27"]
    BB6["Block 6\n0x763c28\n0x763c33"]
    BB7["Block 7\n0x763c34\n0x763c37"]
    BB8["Block 8\n0x763c38\n0x763c4b"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB7
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB7
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB8
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB8
    BB7 -->|"FALL THROUGH"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x763b38 | 0x763b63 | 11 |
| 1 | 0x763b64 | 0x763b6b | 2 |
| 2 | 0x763b6c | 0x763b73 | 2 |
| 3 | 0x763b74 | 0x763b97 | 9 |
| 4 | 0x763b98 | 0x763b9f | 2 |
| 5 | 0x763ba0 | 0x763c27 | 34 |
| 6 | 0x763c28 | 0x763c33 | 3 |
| 7 | 0x763c34 | 0x763c37 | 1 |
| 8 | 0x763c38 | 0x763c4b | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 0 | 5 |
| 5 | 6 |
| 6 | 7 |
| 0 | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexSeekEntityAiming * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x322130, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0x100001bb, 8) |
| global_write | addr: (unique, 0x100001c3, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000213, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000253, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x1000028b, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(unique, 0x1000029b |
| return | ['(const, 0x0, 8)', '(unique, 0x100002a3 |
| return | ['(const, 0x0, 8)', '(unique, 0x100002ab |

## Call Graph

```mermaid
flowchart LR
    CreateNextSubTask["CreateNextSubTask"]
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
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x763b58` | Yes | No |  |
| `operator_new` | `CTask` | `0x32c460` | `0x763b78` | No | Yes | operator_new |
| `CTaskSimpleStandStill` | `CTaskSimpleStandStill` | `0x322130` | `0x763b90` | No | Yes | CTaskSimpleStandStill |
| `operator_new` | `CTask` | `0x32c460` | `0x763ba4` | No | Yes | operator_new |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x763bb4` | No | Yes | CTaskComplex |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x763c2c` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x884270` | — | — | INDIRECTION | No | Yes |
| `0x900c70` | — | — | DATA | No | Yes |
| `0x93b538` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskComplexSeekEntityAiming::CreateNextSubTask | CTaskComplexSeekEntityAiming | WRITE | Yes | Yes |

## Class Context: `CTaskComplexSeekEntityAiming`

```mermaid
classDiagram
    class CTaskComplexSeekEntityAiming {
        CTaskComplex super_CTaskComplex
        CEntity * m_pTargetEntity
        float m_fSeekRadius
        float m_fAimRadius
        CTaskComplexSeekEntityAiming()
        CreateTask()
        CreateTask()
        CTaskComplexSeekEntityAiming()
        virtual ~CTaskComplexSeekEntityAiming()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93b4d8`
