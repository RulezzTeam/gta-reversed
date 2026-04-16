# Function: `AllocateDefaultTasks`

> **Qualified Name:** `CPedGroupDefaultTaskAllocatorStandStill::AllocateDefaultTasks`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6abec0` |
| **Signature** | `void AllocateDefaultTasks(CPedGroupDefaultTaskAllocatorStandStill * this, CPedGroup * pPedGroup, CPed * pPed)` |
| **Return Type** | `void` |
| **Namespace** | `CPedGroupDefaultTaskAllocatorStandStill` |
| **Class** | `CPedGroupDefaultTaskAllocatorStandStill` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 146 |
| **Body Range** | `0x6abec0` .. `0x6ac107` |

## Function Metadata

**Comment:**

PedGroup.cpp:510
DWARF DIE: db000e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void AllocateDefaultTasks(CPedGroupDefaultTaskAllocatorStandStill * this, CPedGroup * pPedGroup, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6abec0
 * Qualified namespace: CPedGroupDefaultTaskAllocatorStandStill
 * Class / struct (namespace): CPedGroupDefaultTaskAllocatorStandStill
 * Signature: void AllocateDefaultTasks(CPedGroupDefaultTaskAllocatorStandStill * this, CPedGroup * pPedGroup, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * TYPE: CPedGroup * | CPedGroup
 * TYPE: CPed * | CPed
 * TYPE: CTaskComplex * | CTaskComplex
 * TYPE: CPedGroupDefaultTaskAllocatorStandStill * | CPedGroupDefaultTaskAllocatorStandStill
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PedGroup.cpp:510
   DWARF DIE: db000e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void AllocateDefaultTasks(CPedGroupDefaultTaskAllocatorStandStill *
   this, CPedGroup * pPedGroup, CPed * pPed) */

void __thiscall
CPedGroupDefaultTaskAllocatorStandStill::AllocateDefaultTasks
          (CPedGroupDefaultTaskAllocatorStandStill *this,CPedGroup *pPedGroup,CPed *pPed)

{
  CTaskComplex *pCVar1;
  CPed *pCVar2;
  
                    /* Unresolved local var: CPedGroupIntelligence * pGroupIntelligence@[???]
                       Unresolved local var: int i@[???]
                       Unresolved local var: CPedGroupMembership * membership@[???] */
  pCVar2 = (pPedGroup->m_intelligence).m_defaultPedTaskPairs[0].m_pPed;
  if ((pCVar2 != (CPed *)0x0) && (pPed == (CPed *)0x0 || pCVar2 == pPed)) {
    pCVar1 = CTask::operator_new(0x18);
                    /* Begin: inline void CTaskComplexBeStill(CTaskComplexBeStill * this) */
    CTaskComplex::CTaskComplex(pCVar1);
    (pCVar1->super_CTask)._vptr_CTask = (_func_int **)&PTR__CTaskComplex_00935af0;
    (pPedGroup->m_intelligence).m_defaultPedTaskPairs[0].m_pTask = &pCVar1->super_CTask;
  }
  pCVar2 = (pPedGroup->m_intelligence).m_defaultPedTaskPairs[1].m_pPed;
  if ((pCVar2 != (CPed *)0x0) && (pPed == (CPed *)0x0 || pCVar2 == pPed)) {
    pCVar1 = CTask::operator_new(0x18);
    CTaskComplex::CTaskComplex(pCVar1);
    (pCVar1->super_CTask)._vptr_CTask = (_func_int **)&PTR__CTaskComplex_00935af0;
    (pPedGroup->m_intelligence).m_defaultPedTaskPairs[1].m_pTask = &pCVar1->super_CTask;
  }
  pCVar2 = (pPedGroup->m_intelligence).m_defaultPedTaskPairs[2].m_pPed;
  if ((pCVar2 != (CPed *)0x0) && (pPed == (CPed *)0x0 || pCVar2 == pPed)) {
    pCVar1 = CTask::operator_new(0x18);
    CTaskComplex::CTaskComplex(pCVar1);
    (pCVar1->super_CTask)._vptr_CTask = (_func_int **)&PTR__CTaskComplex_00935af0;
    (pPedGroup->m_intelligence).m_defaultPedTaskPairs[2].m_pTask = &pCVar1->super_CTask;
  }
  pCVar2 = (pPedGroup->m_intelligence).m_defaultPedTaskPairs[3].m_pPed;
  if ((pCVar2 != (CPed *)0x0) && (pPed == (CPed *)0x0 || pCVar2 == pPed)) {
    pCVar1 = CTask::operator_new(0x18);
    CTaskComplex::CTaskComplex(pCVar1);
    (pCVar1->super_CTask)._vptr_CTask = (_func_int **)&PTR__CTaskComplex_00935af0;
    (pPedGroup->m_intelligence).m_defaultPedTaskPairs[3].m_pTask = &pCVar1->super_CTask;
  }
  pCVar2 = (pPedGroup->m_intelligence).m_defaultPedTaskPairs[4].m_pPed;
  if ((pCVar2 != (CPed *)0x0) && (pPed == (CPed *)0x0 || pCVar2 == pPed)) {
    pCVar1 = CTask::operator_new(0x18);
    CTaskComplex::CTaskComplex(pCVar1);
    (pCVar1->super_CTask)._vptr_CTask = (_func_int **)&PTR__CTaskComplex_00935af0;
    (pPedGroup->m_intelligence).m_defaultPedTaskPairs[4].m_pTask = &pCVar1->super_CTask;
  }
  pCVar2 = (pPedGroup->m_intelligence).m_defaultPedTaskPairs[5].m_pPed;
  if ((pCVar2 != (CPed *)0x0) && (pPed == (CPed *)0x0 || pCVar2 == pPed)) {
    pCVar1 = CTask::operator_new(0x18);
    CTaskComplex::CTaskComplex(pCVar1);
    (pCVar1->super_CTask)._vptr_CTask = (_func_int **)&PTR__CTaskComplex_00935af0;
    (pPedGroup->m_intelligence).m_defaultPedTaskPairs[5].m_pTask = &pCVar1->super_CTask;
  }
  pCVar2 = (pPedGroup->m_intelligence).m_defaultPedTaskPairs[6].m_pPed;
  if ((pCVar2 != (CPed *)0x0) && (pPed == (CPed *)0x0 || pCVar2 == pPed)) {
    pCVar1 = CTask::operator_new(0x18);
    CTaskComplex::CTaskComplex(pCVar1);
    (pCVar1->super_CTask)._vptr_CTask = (_func_int **)&PTR__CTaskComplex_00935af0;
    (pPedGroup->m_intelligence).m_defaultPedTaskPairs[6].m_pTask = &pCVar1->super_CTask;
  }
  pCVar2 = (pPedGroup->m_intelligence).m_defaultPedTaskPairs[7].m_pPed;
  if ((pCVar2 != (CPed *)0x0) && (pPed == (CPed *)0x0 || pCVar2 == pPed)) {
    pCVar1 = CTask::operator_new(0x18);
                    /* Begin: inline void CTaskComplexBeStill(CTaskComplexBeStill * this) */
    CTaskComplex::CTaskComplex(pCVar1);
    (pCVar1->super_CTask)._vptr_CTask = (_func_int **)&PTR__CTaskComplex_00935af0;
    (pPedGroup->m_intelligence).m_defaultPedTaskPairs[7].m_pTask = &pCVar1->super_CTask;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6abed4` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x100001ae, 8)` | Load value from memory address |
| 1 | `0x6abed4` | **PTRSUB** | `(unique, 0x1000019e, 8)` | `(register, 0x4008, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6abed4` | **PTRSUB** | `(unique, 0x100001ae, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6abed4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000019e, 8), (const, 0x318, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6abedc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 5 | `0x6abee4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (register, 0x4010, 8)` | Integer equality comparison (==) |
| 6 | `0x6abeec` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 7 | `0x6abeec` | **CBRANCH** | `` | `(ram, 0x6abf1c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 8 | `0x6abef4` | **CBRANCH** | `` | `(ram, 0x6abf1c, 1), (unique, 0x1000013f, 1)` | Conditional branch based on boolean condition |
| 9 | `0x6abef4` | **BOOL_OR** | `(unique, 0x1000013f, 1)` | `(register, 0x108, 1), (register, 0x108, 1)` | Boolean OR |
| 10 | `0x6abefc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x18, 8)` | Direct function call |
| 11 | `0x6abf04` | **CALL** | `` | `(ram, 0x329ba0, 8), (register, 0x4000, 8)` | Direct function call |
| 12 | `0x6abf14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000326, 8), (unique, 0x10000506, 8)` | Store value to memory address |
| 13 | `0x6abf14` | **PTRSUB** | `(unique, 0x1000015e, 8)` | `(const, 0x0, 8), (const, 0x935af0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x6abf14` | **PTRSUB** | `(unique, 0x100001b6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x6abf14` | **PTRSUB** | `(unique, 0x10000326, 8)` | `(unique, 0x100001b6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x6abf14` | **CAST** | `(unique, 0x10000506, 8)` | `(unique, 0x1000015e, 8)` | Type cast without changing bit representation |
| 17 | `0x6abf18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000050e, 8)` | Store value to memory address |
| 18 | `0x6abf18` | **PTRSUB** | `(unique, 0x100001be, 8)` | `(register, 0x4008, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x6abf18` | **PTRSUB** | `(unique, 0x1000032e, 8)` | `(unique, 0x100001be, 8), (const, 0x318, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x6abf18` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000032e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x6abf18` | **PTRSUB** | `(unique, 0x1000050e, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 22 | `0x6abf1c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x100001de, 8)` | Load value from memory address |
| 23 | `0x6abf1c` | **PTRSUB** | `(unique, 0x100001ce, 8)` | `(register, 0x4008, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x6abf1c` | **PTRSUB** | `(unique, 0x100001de, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x6abf1c` | **PTRSUB** | `(unique, 0x1000033e, 8)` | `(unique, 0x100001ce, 8), (const, 0x318, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x6abf1c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000033e, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x6abf20` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 28 | `0x6abf28` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (register, 0x4010, 8)` | Integer equality comparison (==) |
| 29 | `0x6abf30` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 30 | `0x6abf30` | **CBRANCH** | `` | `(ram, 0x6abf60, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 31 | `0x6abf38` | **CBRANCH** | `` | `(ram, 0x6abf60, 1), (unique, 0x10000143, 1)` | Conditional branch based on boolean condition |
| 32 | `0x6abf38` | **BOOL_OR** | `(unique, 0x10000143, 1)` | `(register, 0x108, 1), (register, 0x108, 1)` | Boolean OR |
| 33 | `0x6abf40` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x18, 8)` | Direct function call |
| 34 | `0x6abf48` | **CALL** | `` | `(ram, 0x329ba0, 8), (register, 0x4000, 8)` | Direct function call |
| 35 | `0x6abf58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000034e, 8), (unique, 0x10000516, 8)` | Store value to memory address |
| 36 | `0x6abf58` | **PTRSUB** | `(unique, 0x10000166, 8)` | `(const, 0x0, 8), (const, 0x935af0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x6abf58` | **PTRSUB** | `(unique, 0x100001e6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x6abf58` | **PTRSUB** | `(unique, 0x1000034e, 8)` | `(unique, 0x100001e6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x6abf58` | **CAST** | `(unique, 0x10000516, 8)` | `(unique, 0x10000166, 8)` | Type cast without changing bit representation |
| 40 | `0x6abf5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000051e, 8)` | Store value to memory address |
| 41 | `0x6abf5c` | **PTRSUB** | `(unique, 0x100001ee, 8)` | `(register, 0x4008, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x6abf5c` | **PTRSUB** | `(unique, 0x10000356, 8)` | `(unique, 0x100001ee, 8), (const, 0x318, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x6abf5c` | **PTRADD** | `(unique, 0x10000466, 8)` | `(unique, 0x10000356, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 44 | `0x6abf5c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000466, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x6abf5c` | **PTRSUB** | `(unique, 0x1000051e, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 46 | `0x6abf60` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x1000020e, 8)` | Load value from memory address |
| 47 | `0x6abf60` | **PTRSUB** | `(unique, 0x100001fe, 8)` | `(register, 0x4008, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x6abf60` | **PTRSUB** | `(unique, 0x1000020e, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x6abf60` | **PTRSUB** | `(unique, 0x10000366, 8)` | `(unique, 0x100001fe, 8), (const, 0x318, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x6abf60` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000366, 8), (const, 0x2, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 51 | `0x6abf64` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 52 | `0x6abf6c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (register, 0x4010, 8)` | Integer equality comparison (==) |
| 53 | `0x6abf74` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 54 | `0x6abf74` | **CBRANCH** | `` | `(ram, 0x6abfa4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 55 | `0x6abf7c` | **CBRANCH** | `` | `(ram, 0x6abfa4, 1), (unique, 0x10000147, 1)` | Conditional branch based on boolean condition |
| 56 | `0x6abf7c` | **BOOL_OR** | `(unique, 0x10000147, 1)` | `(register, 0x108, 1), (register, 0x108, 1)` | Boolean OR |
| 57 | `0x6abf84` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x18, 8)` | Direct function call |
| 58 | `0x6abf8c` | **CALL** | `` | `(ram, 0x329ba0, 8), (register, 0x4000, 8)` | Direct function call |
| 59 | `0x6abf9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000376, 8), (unique, 0x10000526, 8)` | Store value to memory address |
| 60 | `0x6abf9c` | **PTRSUB** | `(unique, 0x1000016e, 8)` | `(const, 0x0, 8), (const, 0x935af0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x6abf9c` | **PTRSUB** | `(unique, 0x10000216, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x6abf9c` | **PTRSUB** | `(unique, 0x10000376, 8)` | `(unique, 0x10000216, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x6abf9c` | **CAST** | `(unique, 0x10000526, 8)` | `(unique, 0x1000016e, 8)` | Type cast without changing bit representation |
| 64 | `0x6abfa0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000052e, 8)` | Store value to memory address |
| 65 | `0x6abfa0` | **PTRSUB** | `(unique, 0x1000021e, 8)` | `(register, 0x4008, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x6abfa0` | **PTRSUB** | `(unique, 0x1000037e, 8)` | `(unique, 0x1000021e, 8), (const, 0x318, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x6abfa0` | **PTRADD** | `(unique, 0x1000047e, 8)` | `(unique, 0x1000037e, 8), (const, 0x2, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 68 | `0x6abfa0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000047e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x6abfa0` | **PTRSUB** | `(unique, 0x1000052e, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 70 | `0x6abfa4` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x1000023e, 8)` | Load value from memory address |
| 71 | `0x6abfa4` | **PTRSUB** | `(unique, 0x1000022e, 8)` | `(register, 0x4008, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x6abfa4` | **PTRSUB** | `(unique, 0x1000023e, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x6abfa4` | **PTRSUB** | `(unique, 0x1000038e, 8)` | `(unique, 0x1000022e, 8), (const, 0x318, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x6abfa4` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000038e, 8), (const, 0x3, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 75 | `0x6abfa8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 76 | `0x6abfb0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (register, 0x4010, 8)` | Integer equality comparison (==) |
| 77 | `0x6abfb8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 78 | `0x6abfb8` | **CBRANCH** | `` | `(ram, 0x6abfe8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 79 | `0x6abfc0` | **CBRANCH** | `` | `(ram, 0x6abfe8, 1), (unique, 0x1000014b, 1)` | Conditional branch based on boolean condition |
| 80 | `0x6abfc0` | **BOOL_OR** | `(unique, 0x1000014b, 1)` | `(register, 0x108, 1), (register, 0x108, 1)` | Boolean OR |
| 81 | `0x6abfc8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x18, 8)` | Direct function call |
| 82 | `0x6abfd0` | **CALL** | `` | `(ram, 0x329ba0, 8), (register, 0x4000, 8)` | Direct function call |
| 83 | `0x6abfe0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000039e, 8), (unique, 0x10000536, 8)` | Store value to memory address |
| 84 | `0x6abfe0` | **PTRSUB** | `(unique, 0x10000176, 8)` | `(const, 0x0, 8), (const, 0x935af0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x6abfe0` | **PTRSUB** | `(unique, 0x10000246, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x6abfe0` | **PTRSUB** | `(unique, 0x1000039e, 8)` | `(unique, 0x10000246, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x6abfe0` | **CAST** | `(unique, 0x10000536, 8)` | `(unique, 0x10000176, 8)` | Type cast without changing bit representation |
| 88 | `0x6abfe4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000053e, 8)` | Store value to memory address |
| 89 | `0x6abfe4` | **PTRSUB** | `(unique, 0x1000024e, 8)` | `(register, 0x4008, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x6abfe4` | **PTRSUB** | `(unique, 0x100003a6, 8)` | `(unique, 0x1000024e, 8), (const, 0x318, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x6abfe4` | **PTRADD** | `(unique, 0x10000496, 8)` | `(unique, 0x100003a6, 8), (const, 0x3, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 92 | `0x6abfe4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000496, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x6abfe4` | **PTRSUB** | `(unique, 0x1000053e, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 94 | `0x6abfe8` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x1000026e, 8)` | Load value from memory address |
| 95 | `0x6abfe8` | **PTRSUB** | `(unique, 0x1000025e, 8)` | `(register, 0x4008, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x6abfe8` | **PTRSUB** | `(unique, 0x1000026e, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x6abfe8` | **PTRSUB** | `(unique, 0x100003b6, 8)` | `(unique, 0x1000025e, 8), (const, 0x318, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x6abfe8` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100003b6, 8), (const, 0x4, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 99 | `0x6abfec` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 100 | `0x6abff4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (register, 0x4010, 8)` | Integer equality comparison (==) |
| 101 | `0x6abffc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 102 | `0x6abffc` | **CBRANCH** | `` | `(ram, 0x6ac02c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 103 | `0x6ac004` | **CBRANCH** | `` | `(ram, 0x6ac02c, 1), (unique, 0x1000014f, 1)` | Conditional branch based on boolean condition |
| 104 | `0x6ac004` | **BOOL_OR** | `(unique, 0x1000014f, 1)` | `(register, 0x108, 1), (register, 0x108, 1)` | Boolean OR |
| 105 | `0x6ac00c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x18, 8)` | Direct function call |
| 106 | `0x6ac014` | **CALL** | `` | `(ram, 0x329ba0, 8), (register, 0x4000, 8)` | Direct function call |
| 107 | `0x6ac024` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003c6, 8), (unique, 0x10000546, 8)` | Store value to memory address |
| 108 | `0x6ac024` | **PTRSUB** | `(unique, 0x1000017e, 8)` | `(const, 0x0, 8), (const, 0x935af0, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x6ac024` | **PTRSUB** | `(unique, 0x10000276, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x6ac024` | **PTRSUB** | `(unique, 0x100003c6, 8)` | `(unique, 0x10000276, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x6ac024` | **CAST** | `(unique, 0x10000546, 8)` | `(unique, 0x1000017e, 8)` | Type cast without changing bit representation |
| 112 | `0x6ac028` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000054e, 8)` | Store value to memory address |
| 113 | `0x6ac028` | **PTRSUB** | `(unique, 0x1000027e, 8)` | `(register, 0x4008, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x6ac028` | **PTRSUB** | `(unique, 0x100003ce, 8)` | `(unique, 0x1000027e, 8), (const, 0x318, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x6ac028` | **PTRADD** | `(unique, 0x100004ae, 8)` | `(unique, 0x100003ce, 8), (const, 0x4, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 116 | `0x6ac028` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100004ae, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x6ac028` | **PTRSUB** | `(unique, 0x1000054e, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 118 | `0x6ac02c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x1000029e, 8)` | Load value from memory address |
| 119 | `0x6ac02c` | **PTRSUB** | `(unique, 0x1000028e, 8)` | `(register, 0x4008, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x6ac02c` | **PTRSUB** | `(unique, 0x1000029e, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x6ac02c` | **PTRSUB** | `(unique, 0x100003de, 8)` | `(unique, 0x1000028e, 8), (const, 0x318, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x6ac02c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100003de, 8), (const, 0x5, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 123 | `0x6ac030` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 124 | `0x6ac038` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (register, 0x4010, 8)` | Integer equality comparison (==) |
| 125 | `0x6ac040` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 126 | `0x6ac040` | **CBRANCH** | `` | `(ram, 0x6ac070, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 127 | `0x6ac048` | **CBRANCH** | `` | `(ram, 0x6ac070, 1), (unique, 0x10000153, 1)` | Conditional branch based on boolean condition |
| 128 | `0x6ac048` | **BOOL_OR** | `(unique, 0x10000153, 1)` | `(register, 0x108, 1), (register, 0x108, 1)` | Boolean OR |
| 129 | `0x6ac050` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x18, 8)` | Direct function call |
| 130 | `0x6ac058` | **CALL** | `` | `(ram, 0x329ba0, 8), (register, 0x4000, 8)` | Direct function call |
| 131 | `0x6ac068` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003ee, 8), (unique, 0x10000556, 8)` | Store value to memory address |
| 132 | `0x6ac068` | **PTRSUB** | `(unique, 0x10000186, 8)` | `(const, 0x0, 8), (const, 0x935af0, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x6ac068` | **PTRSUB** | `(unique, 0x100002a6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x6ac068` | **PTRSUB** | `(unique, 0x100003ee, 8)` | `(unique, 0x100002a6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x6ac068` | **CAST** | `(unique, 0x10000556, 8)` | `(unique, 0x10000186, 8)` | Type cast without changing bit representation |
| 136 | `0x6ac06c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000055e, 8)` | Store value to memory address |
| 137 | `0x6ac06c` | **PTRSUB** | `(unique, 0x100002ae, 8)` | `(register, 0x4008, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x6ac06c` | **PTRSUB** | `(unique, 0x100003f6, 8)` | `(unique, 0x100002ae, 8), (const, 0x318, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x6ac06c` | **PTRADD** | `(unique, 0x100004c6, 8)` | `(unique, 0x100003f6, 8), (const, 0x5, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 140 | `0x6ac06c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100004c6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x6ac06c` | **PTRSUB** | `(unique, 0x1000055e, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 142 | `0x6ac070` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x100002ce, 8)` | Load value from memory address |
| 143 | `0x6ac070` | **PTRSUB** | `(unique, 0x100002be, 8)` | `(register, 0x4008, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x6ac070` | **PTRSUB** | `(unique, 0x100002ce, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x6ac070` | **PTRSUB** | `(unique, 0x10000406, 8)` | `(unique, 0x100002be, 8), (const, 0x318, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x6ac070` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000406, 8), (const, 0x6, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 147 | `0x6ac074` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 148 | `0x6ac07c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (register, 0x4010, 8)` | Integer equality comparison (==) |
| 149 | `0x6ac084` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 150 | `0x6ac084` | **CBRANCH** | `` | `(ram, 0x6ac0b4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 151 | `0x6ac08c` | **CBRANCH** | `` | `(ram, 0x6ac0b4, 1), (unique, 0x10000157, 1)` | Conditional branch based on boolean condition |
| 152 | `0x6ac08c` | **BOOL_OR** | `(unique, 0x10000157, 1)` | `(register, 0x108, 1), (register, 0x108, 1)` | Boolean OR |
| 153 | `0x6ac094` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x18, 8)` | Direct function call |
| 154 | `0x6ac09c` | **CALL** | `` | `(ram, 0x329ba0, 8), (register, 0x4000, 8)` | Direct function call |
| 155 | `0x6ac0ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000416, 8), (unique, 0x10000566, 8)` | Store value to memory address |
| 156 | `0x6ac0ac` | **PTRSUB** | `(unique, 0x1000018e, 8)` | `(const, 0x0, 8), (const, 0x935af0, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x6ac0ac` | **PTRSUB** | `(unique, 0x100002d6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x6ac0ac` | **PTRSUB** | `(unique, 0x10000416, 8)` | `(unique, 0x100002d6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x6ac0ac` | **CAST** | `(unique, 0x10000566, 8)` | `(unique, 0x1000018e, 8)` | Type cast without changing bit representation |
| 160 | `0x6ac0b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000056e, 8)` | Store value to memory address |
| 161 | `0x6ac0b0` | **PTRSUB** | `(unique, 0x100002de, 8)` | `(register, 0x4008, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x6ac0b0` | **PTRSUB** | `(unique, 0x1000041e, 8)` | `(unique, 0x100002de, 8), (const, 0x318, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x6ac0b0` | **PTRADD** | `(unique, 0x100004de, 8)` | `(unique, 0x1000041e, 8), (const, 0x6, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 164 | `0x6ac0b0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100004de, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x6ac0b0` | **PTRSUB** | `(unique, 0x1000056e, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 166 | `0x6ac0b4` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x100002fe, 8)` | Load value from memory address |
| 167 | `0x6ac0b4` | **PTRSUB** | `(unique, 0x100002ee, 8)` | `(register, 0x4008, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x6ac0b4` | **PTRSUB** | `(unique, 0x100002fe, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x6ac0b4` | **PTRSUB** | `(unique, 0x1000042e, 8)` | `(unique, 0x100002ee, 8), (const, 0x318, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x6ac0b4` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000042e, 8), (const, 0x7, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 171 | `0x6ac0b8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 172 | `0x6ac0c0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (register, 0x4010, 8)` | Integer equality comparison (==) |
| 173 | `0x6ac0c8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 174 | `0x6ac0c8` | **CBRANCH** | `` | `(ram, 0x6ac0f8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 175 | `0x6ac0d0` | **CBRANCH** | `` | `(ram, 0x6ac0f8, 1), (unique, 0x1000015b, 1)` | Conditional branch based on boolean condition |
| 176 | `0x6ac0d0` | **BOOL_OR** | `(unique, 0x1000015b, 1)` | `(register, 0x108, 1), (register, 0x108, 1)` | Boolean OR |
| 177 | `0x6ac0d8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x18, 8)` | Direct function call |
| 178 | `0x6ac0e0` | **CALL** | `` | `(ram, 0x329ba0, 8), (register, 0x4000, 8)` | Direct function call |
| 179 | `0x6ac0f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000043e, 8), (unique, 0x10000576, 8)` | Store value to memory address |
| 180 | `0x6ac0f0` | **PTRSUB** | `(unique, 0x10000196, 8)` | `(const, 0x0, 8), (const, 0x935af0, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x6ac0f0` | **PTRSUB** | `(unique, 0x10000306, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x6ac0f0` | **PTRSUB** | `(unique, 0x1000043e, 8)` | `(unique, 0x10000306, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x6ac0f0` | **CAST** | `(unique, 0x10000576, 8)` | `(unique, 0x10000196, 8)` | Type cast without changing bit representation |
| 184 | `0x6ac0f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000057e, 8)` | Store value to memory address |
| 185 | `0x6ac0f4` | **PTRSUB** | `(unique, 0x1000030e, 8)` | `(register, 0x4008, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x6ac0f4` | **PTRSUB** | `(unique, 0x10000446, 8)` | `(unique, 0x1000030e, 8), (const, 0x318, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x6ac0f4` | **PTRADD** | `(unique, 0x100004f6, 8)` | `(unique, 0x10000446, 8), (const, 0x7, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 188 | `0x6ac0f4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100004f6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x6ac0f4` | **PTRSUB** | `(unique, 0x1000057e, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 190 | `0x6ac104` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| BOOL_OR | Boolean OR |
| CALL | Direct function call |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pPedGroup | (register, 0x4008, 8) | ? | — | 1181 | 1227 | 46 |
| pPed | (register, 0x4010, 8) | ? | — | 31 | 401 | 370 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 57 | 1291 | 1234 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 111 | 1293 | 1182 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 162 | 1295 | 1133 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 213 | 1297 | 1084 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 264 | 1299 | 1035 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 315 | 1301 | 986 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 366 | 1303 | 937 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 420 | 1305 | 885 |
| pCVar2 | (register, 0x4050, 8) | ? | — | 24 | 47 | 23 |
| pCVar2 | (register, 0x4050, 8) | ? | — | 76 | 98 | 22 |
| pCVar2 | (register, 0x4050, 8) | ? | — | 130 | 152 | 22 |
| pCVar2 | (register, 0x4050, 8) | ? | — | 181 | 203 | 22 |
| pCVar2 | (register, 0x4050, 8) | ? | — | 232 | 254 | 22 |
| pCVar2 | (register, 0x4050, 8) | ? | — | 283 | 305 | 22 |
| pCVar2 | (register, 0x4050, 8) | ? | — | 334 | 356 | 22 |
| pCVar2 | (register, 0x4050, 8) | ? | — | 385 | 407 | 22 |
| this | (register, 0x4000, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPedGroup | CPedGroup * | 1 |
| pPed | CPed * | 1 |
| this | CPedGroupDefaultTaskAllocatorStandStill * | 1 |

### SSA Def-Use Graph

Nodes: 19 | Edges: 88

## Decompiler AST

Nodes: 408 | Edges: 407

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6abec0 | — |
| block_1 | BlockNode | B1 | 0x6abef0 | — |
| block_2 | BlockNode | B2 | 0x6abef8 | — |
| block_3 | BlockNode | B3 | 0x6abf1c | — |
| block_4 | BlockNode | B4 | 0x6abf34 | — |
| block_5 | BlockNode | B5 | 0x6abf3c | — |
| block_6 | BlockNode | B6 | 0x6abf60 | — |
| block_7 | BlockNode | B7 | 0x6abf78 | — |
| block_8 | BlockNode | B8 | 0x6abf80 | — |
| block_9 | BlockNode | B9 | 0x6abfa4 | — |
| block_10 | BlockNode | B10 | 0x6abfbc | — |
| block_11 | BlockNode | B11 | 0x6abfc4 | — |
| block_12 | BlockNode | B12 | 0x6abfe8 | — |
| block_13 | BlockNode | B13 | 0x6ac000 | — |
| block_14 | BlockNode | B14 | 0x6ac008 | — |
| block_15 | BlockNode | B15 | 0x6ac02c | — |
| block_16 | BlockNode | B16 | 0x6ac044 | — |
| block_17 | BlockNode | B17 | 0x6ac04c | — |
| block_18 | BlockNode | B18 | 0x6ac070 | — |
| block_19 | BlockNode | B19 | 0x6ac088 | — |
| block_20 | BlockNode | B20 | 0x6ac090 | — |
| block_21 | BlockNode | B21 | 0x6ac0b4 | — |
| block_22 | BlockNode | B22 | 0x6ac0cc | — |
| block_23 | BlockNode | B23 | 0x6ac0d4 | — |
| block_24 | BlockNode | B24 | 0x6ac0f8 | — |
| stmt_0 | StmtNode | load | 0x6abed4 | 0 |
| expr_1 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x100001ae, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6abed4 | 1 |
| expr_3 | ExprNode | (unique, 0x1000019e, 8) (register, 0x4008, 8), (const, 0x60, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6abed4 | 2 |
| expr_5 | ExprNode | (unique, 0x100001ae, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6abed4 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000019e, 8), (const, 0x318, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6abedc | 4 |
| expr_9 | ExprNode | (register, 0x108, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6abee4 | 5 |
| expr_11 | ExprNode | (register, 0x108, 1) (register, 0x4050, 8), (register, 0x4010, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6abeec | 6 |
| expr_13 | ExprNode | (unique, 0x31600, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x6abeec | 7 |
| expr_15 | ExprNode | None (ram, 0x6abf1c, 1), (unique, 0x31600, 1) | — | — |
| stmt_16 | StmtNode | branch | 0x6abef4 | 8 |
| expr_17 | ExprNode | None (ram, 0x6abf1c, 1), (unique, 0x1000013f, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x6abef4 | 9 |
| expr_19 | ExprNode | (unique, 0x1000013f, 1) (register, 0x108, 1), (register, 0x108, 1) | — | — |
| stmt_20 | StmtNode | call | 0x6abefc | 10 |
| expr_21 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x18, 8) | — | — |
| stmt_22 | StmtNode | call | 0x6abf04 | 11 |
| expr_23 | ExprNode | None (ram, 0x329ba0, 8), (register, 0x4000, 8) | — | — |
| stmt_24 | StmtNode | store | 0x6abf14 | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000326, 8), (unique, 0x10000506, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6abf14 | 13 |
| expr_27 | ExprNode | (unique, 0x1000015e, 8) (const, 0x0, 8), (const, 0x935af0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6abf14 | 14 |
| expr_29 | ExprNode | (unique, 0x100001b6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6abf14 | 15 |
| expr_31 | ExprNode | (unique, 0x10000326, 8) (unique, 0x100001b6, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6abf14 | 16 |
| expr_33 | ExprNode | (unique, 0x10000506, 8) (unique, 0x1000015e, 8) | — | — |
| stmt_34 | StmtNode | store | 0x6abf18 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000050e, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6abf18 | 18 |
| expr_37 | ExprNode | (unique, 0x100001be, 8) (register, 0x4008, 8), (const, 0x60, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6abf18 | 19 |
| expr_39 | ExprNode | (unique, 0x1000032e, 8) (unique, 0x100001be, 8), (const, 0x318, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6abf18 | 20 |
| expr_41 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000032e, 8), (const, 0x8, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6abf18 | 21 |
| expr_43 | ExprNode | (unique, 0x1000050e, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_44 | StmtNode | load | 0x6abf1c | 22 |
| expr_45 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x100001de, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6abf1c | 23 |
| expr_47 | ExprNode | (unique, 0x100001ce, 8) (register, 0x4008, 8), (const, 0x60, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6abf1c | 24 |
| expr_49 | ExprNode | (unique, 0x100001de, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6abf1c | 25 |
| expr_51 | ExprNode | (unique, 0x1000033e, 8) (unique, 0x100001ce, 8), (const, 0x318, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6abf1c | 26 |
| expr_53 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000033e, 8), (const, 0x1, 8), (const, 0x20, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6abf20 | 27 |
| expr_55 | ExprNode | (register, 0x108, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6abf28 | 28 |
| expr_57 | ExprNode | (register, 0x108, 1) (register, 0x4050, 8), (register, 0x4010, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6abf30 | 29 |
| expr_59 | ExprNode | (unique, 0x31600, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | branch | 0x6abf30 | 30 |
| expr_61 | ExprNode | None (ram, 0x6abf60, 1), (unique, 0x31600, 1) | — | — |
| stmt_62 | StmtNode | branch | 0x6abf38 | 31 |
| expr_63 | ExprNode | None (ram, 0x6abf60, 1), (unique, 0x10000143, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x6abf38 | 32 |
| expr_65 | ExprNode | (unique, 0x10000143, 1) (register, 0x108, 1), (register, 0x108, 1) | — | — |
| stmt_66 | StmtNode | call | 0x6abf40 | 33 |
| expr_67 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x18, 8) | — | — |
| stmt_68 | StmtNode | call | 0x6abf48 | 34 |
| expr_69 | ExprNode | None (ram, 0x329ba0, 8), (register, 0x4000, 8) | — | — |
| stmt_70 | StmtNode | store | 0x6abf58 | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000034e, 8), (unique, 0x10000516, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6abf58 | 36 |
| expr_73 | ExprNode | (unique, 0x10000166, 8) (const, 0x0, 8), (const, 0x935af0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x6abf58 | 37 |
| expr_75 | ExprNode | (unique, 0x100001e6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x6abf58 | 38 |
| expr_77 | ExprNode | (unique, 0x1000034e, 8) (unique, 0x100001e6, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x6abf58 | 39 |
| expr_79 | ExprNode | (unique, 0x10000516, 8) (unique, 0x10000166, 8) | — | — |
| stmt_80 | StmtNode | store | 0x6abf5c | 40 |
| expr_81 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000051e, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x6abf5c | 41 |
| expr_83 | ExprNode | (unique, 0x100001ee, 8) (register, 0x4008, 8), (const, 0x60, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x6abf5c | 42 |
| expr_85 | ExprNode | (unique, 0x10000356, 8) (unique, 0x100001ee, 8), (const, 0x318, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x6abf5c | 43 |
| expr_87 | ExprNode | (unique, 0x10000466, 8) (unique, 0x10000356, 8), (const, 0x1, 8), (const, 0x2... | — | — |
| stmt_88 | StmtNode | assignment | 0x6abf5c | 44 |
| expr_89 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000466, 8), (const, 0x8, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x6abf5c | 45 |
| expr_91 | ExprNode | (unique, 0x1000051e, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_92 | StmtNode | load | 0x6abf60 | 46 |
| expr_93 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x1000020e, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x6abf60 | 47 |
| expr_95 | ExprNode | (unique, 0x100001fe, 8) (register, 0x4008, 8), (const, 0x60, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x6abf60 | 48 |
| expr_97 | ExprNode | (unique, 0x1000020e, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x6abf60 | 49 |
| expr_99 | ExprNode | (unique, 0x10000366, 8) (unique, 0x100001fe, 8), (const, 0x318, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x6abf60 | 50 |
| expr_101 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000366, 8), (const, 0x2, 8), (const, 0x20, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x6abf64 | 51 |
| expr_103 | ExprNode | (register, 0x108, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x6abf6c | 52 |
| expr_105 | ExprNode | (register, 0x108, 1) (register, 0x4050, 8), (register, 0x4010, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x6abf74 | 53 |
| expr_107 | ExprNode | (unique, 0x31600, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | branch | 0x6abf74 | 54 |
| expr_109 | ExprNode | None (ram, 0x6abfa4, 1), (unique, 0x31600, 1) | — | — |
| stmt_110 | StmtNode | branch | 0x6abf7c | 55 |
| expr_111 | ExprNode | None (ram, 0x6abfa4, 1), (unique, 0x10000147, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x6abf7c | 56 |
| expr_113 | ExprNode | (unique, 0x10000147, 1) (register, 0x108, 1), (register, 0x108, 1) | — | — |
| stmt_114 | StmtNode | call | 0x6abf84 | 57 |
| expr_115 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x18, 8) | — | — |
| stmt_116 | StmtNode | call | 0x6abf8c | 58 |
| expr_117 | ExprNode | None (ram, 0x329ba0, 8), (register, 0x4000, 8) | — | — |
| stmt_118 | StmtNode | store | 0x6abf9c | 59 |
| expr_119 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000376, 8), (unique, 0x10000526, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x6abf9c | 60 |
| expr_121 | ExprNode | (unique, 0x1000016e, 8) (const, 0x0, 8), (const, 0x935af0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x6abf9c | 61 |
| expr_123 | ExprNode | (unique, 0x10000216, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x6abf9c | 62 |
| expr_125 | ExprNode | (unique, 0x10000376, 8) (unique, 0x10000216, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x6abf9c | 63 |
| expr_127 | ExprNode | (unique, 0x10000526, 8) (unique, 0x1000016e, 8) | — | — |
| stmt_128 | StmtNode | store | 0x6abfa0 | 64 |
| expr_129 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000052e, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x6abfa0 | 65 |
| expr_131 | ExprNode | (unique, 0x1000021e, 8) (register, 0x4008, 8), (const, 0x60, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x6abfa0 | 66 |
| expr_133 | ExprNode | (unique, 0x1000037e, 8) (unique, 0x1000021e, 8), (const, 0x318, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x6abfa0 | 67 |
| expr_135 | ExprNode | (unique, 0x1000047e, 8) (unique, 0x1000037e, 8), (const, 0x2, 8), (const, 0x2... | — | — |
| stmt_136 | StmtNode | assignment | 0x6abfa0 | 68 |
| expr_137 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000047e, 8), (const, 0x8, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x6abfa0 | 69 |
| expr_139 | ExprNode | (unique, 0x1000052e, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_140 | StmtNode | load | 0x6abfa4 | 70 |
| expr_141 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x1000023e, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x6abfa4 | 71 |
| expr_143 | ExprNode | (unique, 0x1000022e, 8) (register, 0x4008, 8), (const, 0x60, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x6abfa4 | 72 |
| expr_145 | ExprNode | (unique, 0x1000023e, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x6abfa4 | 73 |
| expr_147 | ExprNode | (unique, 0x1000038e, 8) (unique, 0x1000022e, 8), (const, 0x318, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x6abfa4 | 74 |
| expr_149 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000038e, 8), (const, 0x3, 8), (const, 0x20, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x6abfa8 | 75 |
| expr_151 | ExprNode | (register, 0x108, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x6abfb0 | 76 |
| expr_153 | ExprNode | (register, 0x108, 1) (register, 0x4050, 8), (register, 0x4010, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x6abfb8 | 77 |
| expr_155 | ExprNode | (unique, 0x31600, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | branch | 0x6abfb8 | 78 |
| expr_157 | ExprNode | None (ram, 0x6abfe8, 1), (unique, 0x31600, 1) | — | — |
| stmt_158 | StmtNode | branch | 0x6abfc0 | 79 |
| expr_159 | ExprNode | None (ram, 0x6abfe8, 1), (unique, 0x1000014b, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x6abfc0 | 80 |
| expr_161 | ExprNode | (unique, 0x1000014b, 1) (register, 0x108, 1), (register, 0x108, 1) | — | — |
| stmt_162 | StmtNode | call | 0x6abfc8 | 81 |
| expr_163 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x18, 8) | — | — |
| stmt_164 | StmtNode | call | 0x6abfd0 | 82 |
| expr_165 | ExprNode | None (ram, 0x329ba0, 8), (register, 0x4000, 8) | — | — |
| stmt_166 | StmtNode | store | 0x6abfe0 | 83 |
| expr_167 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000039e, 8), (unique, 0x10000536, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x6abfe0 | 84 |
| expr_169 | ExprNode | (unique, 0x10000176, 8) (const, 0x0, 8), (const, 0x935af0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x6abfe0 | 85 |
| expr_171 | ExprNode | (unique, 0x10000246, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x6abfe0 | 86 |
| expr_173 | ExprNode | (unique, 0x1000039e, 8) (unique, 0x10000246, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x6abfe0 | 87 |
| expr_175 | ExprNode | (unique, 0x10000536, 8) (unique, 0x10000176, 8) | — | — |
| stmt_176 | StmtNode | store | 0x6abfe4 | 88 |
| expr_177 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000053e, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x6abfe4 | 89 |
| expr_179 | ExprNode | (unique, 0x1000024e, 8) (register, 0x4008, 8), (const, 0x60, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x6abfe4 | 90 |
| expr_181 | ExprNode | (unique, 0x100003a6, 8) (unique, 0x1000024e, 8), (const, 0x318, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x6abfe4 | 91 |
| expr_183 | ExprNode | (unique, 0x10000496, 8) (unique, 0x100003a6, 8), (const, 0x3, 8), (const, 0x2... | — | — |
| stmt_184 | StmtNode | assignment | 0x6abfe4 | 92 |
| expr_185 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000496, 8), (const, 0x8, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x6abfe4 | 93 |
| expr_187 | ExprNode | (unique, 0x1000053e, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_188 | StmtNode | load | 0x6abfe8 | 94 |
| expr_189 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x1000026e, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x6abfe8 | 95 |
| expr_191 | ExprNode | (unique, 0x1000025e, 8) (register, 0x4008, 8), (const, 0x60, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x6abfe8 | 96 |
| expr_193 | ExprNode | (unique, 0x1000026e, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x6abfe8 | 97 |
| expr_195 | ExprNode | (unique, 0x100003b6, 8) (unique, 0x1000025e, 8), (const, 0x318, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x6abfe8 | 98 |
| expr_197 | ExprNode | (unique, 0xc200, 8) (unique, 0x100003b6, 8), (const, 0x4, 8), (const, 0x20, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x6abfec | 99 |
| expr_199 | ExprNode | (register, 0x108, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x6abff4 | 100 |
| expr_201 | ExprNode | (register, 0x108, 1) (register, 0x4050, 8), (register, 0x4010, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x6abffc | 101 |
| expr_203 | ExprNode | (unique, 0x31600, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | branch | 0x6abffc | 102 |
| expr_205 | ExprNode | None (ram, 0x6ac02c, 1), (unique, 0x31600, 1) | — | — |
| stmt_206 | StmtNode | branch | 0x6ac004 | 103 |
| expr_207 | ExprNode | None (ram, 0x6ac02c, 1), (unique, 0x1000014f, 1) | — | — |
| stmt_208 | StmtNode | assignment | 0x6ac004 | 104 |
| expr_209 | ExprNode | (unique, 0x1000014f, 1) (register, 0x108, 1), (register, 0x108, 1) | — | — |
| stmt_210 | StmtNode | call | 0x6ac00c | 105 |
| expr_211 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x18, 8) | — | — |
| stmt_212 | StmtNode | call | 0x6ac014 | 106 |
| expr_213 | ExprNode | None (ram, 0x329ba0, 8), (register, 0x4000, 8) | — | — |
| stmt_214 | StmtNode | store | 0x6ac024 | 107 |
| expr_215 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003c6, 8), (unique, 0x10000546, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x6ac024 | 108 |
| expr_217 | ExprNode | (unique, 0x1000017e, 8) (const, 0x0, 8), (const, 0x935af0, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x6ac024 | 109 |
| expr_219 | ExprNode | (unique, 0x10000276, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x6ac024 | 110 |
| expr_221 | ExprNode | (unique, 0x100003c6, 8) (unique, 0x10000276, 8), (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x6ac024 | 111 |
| expr_223 | ExprNode | (unique, 0x10000546, 8) (unique, 0x1000017e, 8) | — | — |
| stmt_224 | StmtNode | store | 0x6ac028 | 112 |
| expr_225 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000054e, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x6ac028 | 113 |
| expr_227 | ExprNode | (unique, 0x1000027e, 8) (register, 0x4008, 8), (const, 0x60, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x6ac028 | 114 |
| expr_229 | ExprNode | (unique, 0x100003ce, 8) (unique, 0x1000027e, 8), (const, 0x318, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x6ac028 | 115 |
| expr_231 | ExprNode | (unique, 0x100004ae, 8) (unique, 0x100003ce, 8), (const, 0x4, 8), (const, 0x2... | — | — |
| stmt_232 | StmtNode | assignment | 0x6ac028 | 116 |
| expr_233 | ExprNode | (unique, 0xc200, 8) (unique, 0x100004ae, 8), (const, 0x8, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x6ac028 | 117 |
| expr_235 | ExprNode | (unique, 0x1000054e, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_236 | StmtNode | load | 0x6ac02c | 118 |
| expr_237 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x1000029e, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x6ac02c | 119 |
| expr_239 | ExprNode | (unique, 0x1000028e, 8) (register, 0x4008, 8), (const, 0x60, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x6ac02c | 120 |
| expr_241 | ExprNode | (unique, 0x1000029e, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x6ac02c | 121 |
| expr_243 | ExprNode | (unique, 0x100003de, 8) (unique, 0x1000028e, 8), (const, 0x318, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x6ac02c | 122 |
| expr_245 | ExprNode | (unique, 0xc200, 8) (unique, 0x100003de, 8), (const, 0x5, 8), (const, 0x20, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x6ac030 | 123 |
| expr_247 | ExprNode | (register, 0x108, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x6ac038 | 124 |
| expr_249 | ExprNode | (register, 0x108, 1) (register, 0x4050, 8), (register, 0x4010, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x6ac040 | 125 |
| expr_251 | ExprNode | (unique, 0x31600, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_252 | StmtNode | branch | 0x6ac040 | 126 |
| expr_253 | ExprNode | None (ram, 0x6ac070, 1), (unique, 0x31600, 1) | — | — |
| stmt_254 | StmtNode | branch | 0x6ac048 | 127 |
| expr_255 | ExprNode | None (ram, 0x6ac070, 1), (unique, 0x10000153, 1) | — | — |
| stmt_256 | StmtNode | assignment | 0x6ac048 | 128 |
| expr_257 | ExprNode | (unique, 0x10000153, 1) (register, 0x108, 1), (register, 0x108, 1) | — | — |
| stmt_258 | StmtNode | call | 0x6ac050 | 129 |
| expr_259 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x18, 8) | — | — |
| stmt_260 | StmtNode | call | 0x6ac058 | 130 |
| expr_261 | ExprNode | None (ram, 0x329ba0, 8), (register, 0x4000, 8) | — | — |
| stmt_262 | StmtNode | store | 0x6ac068 | 131 |
| expr_263 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003ee, 8), (unique, 0x10000556, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x6ac068 | 132 |
| expr_265 | ExprNode | (unique, 0x10000186, 8) (const, 0x0, 8), (const, 0x935af0, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x6ac068 | 133 |
| expr_267 | ExprNode | (unique, 0x100002a6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x6ac068 | 134 |
| expr_269 | ExprNode | (unique, 0x100003ee, 8) (unique, 0x100002a6, 8), (const, 0x0, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x6ac068 | 135 |
| expr_271 | ExprNode | (unique, 0x10000556, 8) (unique, 0x10000186, 8) | — | — |
| stmt_272 | StmtNode | store | 0x6ac06c | 136 |
| expr_273 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000055e, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x6ac06c | 137 |
| expr_275 | ExprNode | (unique, 0x100002ae, 8) (register, 0x4008, 8), (const, 0x60, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x6ac06c | 138 |
| expr_277 | ExprNode | (unique, 0x100003f6, 8) (unique, 0x100002ae, 8), (const, 0x318, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x6ac06c | 139 |
| expr_279 | ExprNode | (unique, 0x100004c6, 8) (unique, 0x100003f6, 8), (const, 0x5, 8), (const, 0x2... | — | — |
| stmt_280 | StmtNode | assignment | 0x6ac06c | 140 |
| expr_281 | ExprNode | (unique, 0xc200, 8) (unique, 0x100004c6, 8), (const, 0x8, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x6ac06c | 141 |
| expr_283 | ExprNode | (unique, 0x1000055e, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_284 | StmtNode | load | 0x6ac070 | 142 |
| expr_285 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x100002ce, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x6ac070 | 143 |
| expr_287 | ExprNode | (unique, 0x100002be, 8) (register, 0x4008, 8), (const, 0x60, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x6ac070 | 144 |
| expr_289 | ExprNode | (unique, 0x100002ce, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x6ac070 | 145 |
| expr_291 | ExprNode | (unique, 0x10000406, 8) (unique, 0x100002be, 8), (const, 0x318, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x6ac070 | 146 |
| expr_293 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000406, 8), (const, 0x6, 8), (const, 0x20, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x6ac074 | 147 |
| expr_295 | ExprNode | (register, 0x108, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x6ac07c | 148 |
| expr_297 | ExprNode | (register, 0x108, 1) (register, 0x4050, 8), (register, 0x4010, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x6ac084 | 149 |
| expr_299 | ExprNode | (unique, 0x31600, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_300 | StmtNode | branch | 0x6ac084 | 150 |
| expr_301 | ExprNode | None (ram, 0x6ac0b4, 1), (unique, 0x31600, 1) | — | — |
| stmt_302 | StmtNode | branch | 0x6ac08c | 151 |
| expr_303 | ExprNode | None (ram, 0x6ac0b4, 1), (unique, 0x10000157, 1) | — | — |
| stmt_304 | StmtNode | assignment | 0x6ac08c | 152 |
| expr_305 | ExprNode | (unique, 0x10000157, 1) (register, 0x108, 1), (register, 0x108, 1) | — | — |
| stmt_306 | StmtNode | call | 0x6ac094 | 153 |
| expr_307 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x18, 8) | — | — |
| stmt_308 | StmtNode | call | 0x6ac09c | 154 |
| expr_309 | ExprNode | None (ram, 0x329ba0, 8), (register, 0x4000, 8) | — | — |
| stmt_310 | StmtNode | store | 0x6ac0ac | 155 |
| expr_311 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000416, 8), (unique, 0x10000566, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x6ac0ac | 156 |
| expr_313 | ExprNode | (unique, 0x1000018e, 8) (const, 0x0, 8), (const, 0x935af0, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x6ac0ac | 157 |
| expr_315 | ExprNode | (unique, 0x100002d6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x6ac0ac | 158 |
| expr_317 | ExprNode | (unique, 0x10000416, 8) (unique, 0x100002d6, 8), (const, 0x0, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x6ac0ac | 159 |
| expr_319 | ExprNode | (unique, 0x10000566, 8) (unique, 0x1000018e, 8) | — | — |
| stmt_320 | StmtNode | store | 0x6ac0b0 | 160 |
| expr_321 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000056e, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x6ac0b0 | 161 |
| expr_323 | ExprNode | (unique, 0x100002de, 8) (register, 0x4008, 8), (const, 0x60, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x6ac0b0 | 162 |
| expr_325 | ExprNode | (unique, 0x1000041e, 8) (unique, 0x100002de, 8), (const, 0x318, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x6ac0b0 | 163 |
| expr_327 | ExprNode | (unique, 0x100004de, 8) (unique, 0x1000041e, 8), (const, 0x6, 8), (const, 0x2... | — | — |
| stmt_328 | StmtNode | assignment | 0x6ac0b0 | 164 |
| expr_329 | ExprNode | (unique, 0xc200, 8) (unique, 0x100004de, 8), (const, 0x8, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x6ac0b0 | 165 |
| expr_331 | ExprNode | (unique, 0x1000056e, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_332 | StmtNode | load | 0x6ac0b4 | 166 |
| expr_333 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x100002fe, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x6ac0b4 | 167 |
| expr_335 | ExprNode | (unique, 0x100002ee, 8) (register, 0x4008, 8), (const, 0x60, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x6ac0b4 | 168 |
| expr_337 | ExprNode | (unique, 0x100002fe, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x6ac0b4 | 169 |
| expr_339 | ExprNode | (unique, 0x1000042e, 8) (unique, 0x100002ee, 8), (const, 0x318, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x6ac0b4 | 170 |
| expr_341 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000042e, 8), (const, 0x7, 8), (const, 0x20, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x6ac0b8 | 171 |
| expr_343 | ExprNode | (register, 0x108, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x6ac0c0 | 172 |
| expr_345 | ExprNode | (register, 0x108, 1) (register, 0x4050, 8), (register, 0x4010, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x6ac0c8 | 173 |
| expr_347 | ExprNode | (unique, 0x31600, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_348 | StmtNode | branch | 0x6ac0c8 | 174 |
| expr_349 | ExprNode | None (ram, 0x6ac0f8, 1), (unique, 0x31600, 1) | — | — |
| stmt_350 | StmtNode | branch | 0x6ac0d0 | 175 |
| expr_351 | ExprNode | None (ram, 0x6ac0f8, 1), (unique, 0x1000015b, 1) | — | — |
| stmt_352 | StmtNode | assignment | 0x6ac0d0 | 176 |
| expr_353 | ExprNode | (unique, 0x1000015b, 1) (register, 0x108, 1), (register, 0x108, 1) | — | — |
| stmt_354 | StmtNode | call | 0x6ac0d8 | 177 |
| expr_355 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x18, 8) | — | — |
| stmt_356 | StmtNode | call | 0x6ac0e0 | 178 |
| expr_357 | ExprNode | None (ram, 0x329ba0, 8), (register, 0x4000, 8) | — | — |
| stmt_358 | StmtNode | store | 0x6ac0f0 | 179 |
| expr_359 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000043e, 8), (unique, 0x10000576, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x6ac0f0 | 180 |
| expr_361 | ExprNode | (unique, 0x10000196, 8) (const, 0x0, 8), (const, 0x935af0, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x6ac0f0 | 181 |
| expr_363 | ExprNode | (unique, 0x10000306, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x6ac0f0 | 182 |
| expr_365 | ExprNode | (unique, 0x1000043e, 8) (unique, 0x10000306, 8), (const, 0x0, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x6ac0f0 | 183 |
| expr_367 | ExprNode | (unique, 0x10000576, 8) (unique, 0x10000196, 8) | — | — |
| stmt_368 | StmtNode | store | 0x6ac0f4 | 184 |
| expr_369 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000057e, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x6ac0f4 | 185 |
| expr_371 | ExprNode | (unique, 0x1000030e, 8) (register, 0x4008, 8), (const, 0x60, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x6ac0f4 | 186 |
| expr_373 | ExprNode | (unique, 0x10000446, 8) (unique, 0x1000030e, 8), (const, 0x318, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x6ac0f4 | 187 |
| expr_375 | ExprNode | (unique, 0x100004f6, 8) (unique, 0x10000446, 8), (const, 0x7, 8), (const, 0x2... | — | — |
| stmt_376 | StmtNode | assignment | 0x6ac0f4 | 188 |
| expr_377 | ExprNode | (unique, 0xc200, 8) (unique, 0x100004f6, 8), (const, 0x8, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x6ac0f4 | 189 |
| expr_379 | ExprNode | (unique, 0x1000057e, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_380 | StmtNode | return | 0x6ac104 | 190 |
| expr_381 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6abed4 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x100001ae, 8) | exact |
| 1 | 0x6abed4 | (unique, 0x1000019e, 8) = ptrsub((register, 0x4008, 8), (const, 0x60, 8)) | (unique, 0x1000019e, 8) | (register, 0x4008, 8), (const, 0x60, 8) | inferred |
| 2 | 0x6abed4 | (unique, 0x100001ae, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100001ae, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 3 | 0x6abed4 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000019e, 8), (const, 0x318, 8)) | (unique, 0xc200, 8) | (unique, 0x1000019e, 8), (const, 0x318, 8) | inferred |
| 4 | 0x6abedc | (register, 0x108, 1) = int_equal((register, 0x4010, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 5 | 0x6abee4 | (register, 0x108, 1) = int_equal((register, 0x4050, 8), (register, 0x4010, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (register, 0x4010, 8) | inferred |
| 6 | 0x6abeec | (unique, 0x31600, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 7 | 0x6abeec | if ((unique, 0x31600, 1)) goto (ram, 0x6abf1c, 1) |  | (ram, 0x6abf1c, 1), (unique, 0x31600, 1) | inferred |
| 8 | 0x6abef4 | if ((unique, 0x1000013f, 1)) goto (ram, 0x6abf1c, 1) |  | (ram, 0x6abf1c, 1), (unique, 0x1000013f, 1) | inferred |
| 9 | 0x6abef4 | (unique, 0x1000013f, 1) = bool_or((register, 0x108, 1), (register, 0x108, 1)) | (unique, 0x1000013f, 1) | (register, 0x108, 1), (register, 0x108, 1) | inferred |
| 10 | 0x6abefc | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x18, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x18, 8) | inferred |
| 11 | 0x6abf04 | (ram, 0x329ba0, 8)((register, 0x4000, 8)) |  | (ram, 0x329ba0, 8), (register, 0x4000, 8) | inferred |
| 12 | 0x6abf14 | *((unique, 0x10000326, 8)) = (unique, 0x10000506, 8) |  | (const, 0x1b1, 4), (unique, 0x10000326, 8), (unique, 0x10000506, 8) | exact |
| 13 | 0x6abf14 | (unique, 0x1000015e, 8) = ptrsub((const, 0x0, 8), (const, 0x935af0, 8)) | (unique, 0x1000015e, 8) | (const, 0x0, 8), (const, 0x935af0, 8) | inferred |
| 14 | 0x6abf14 | (unique, 0x100001b6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001b6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 15 | 0x6abf14 | (unique, 0x10000326, 8) = ptrsub((unique, 0x100001b6, 8), (const, 0x0, 8)) | (unique, 0x10000326, 8) | (unique, 0x100001b6, 8), (const, 0x0, 8) | inferred |
| 16 | 0x6abf14 | (unique, 0x10000506, 8) = cast((unique, 0x1000015e, 8)) | (unique, 0x10000506, 8) | (unique, 0x1000015e, 8) | inferred |
| 17 | 0x6abf18 | *((unique, 0xc200, 8)) = (unique, 0x1000050e, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000050e, 8) | exact |
| 18 | 0x6abf18 | (unique, 0x100001be, 8) = ptrsub((register, 0x4008, 8), (const, 0x60, 8)) | (unique, 0x100001be, 8) | (register, 0x4008, 8), (const, 0x60, 8) | inferred |
| 19 | 0x6abf18 | (unique, 0x1000032e, 8) = ptrsub((unique, 0x100001be, 8), (const, 0x318, 8)) | (unique, 0x1000032e, 8) | (unique, 0x100001be, 8), (const, 0x318, 8) | inferred |
| 20 | 0x6abf18 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000032e, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000032e, 8), (const, 0x8, 8) | inferred |
| 21 | 0x6abf18 | (unique, 0x1000050e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000050e, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 22 | 0x6abf1c | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x100001de, 8) | exact |
| 23 | 0x6abf1c | (unique, 0x100001ce, 8) = ptrsub((register, 0x4008, 8), (const, 0x60, 8)) | (unique, 0x100001ce, 8) | (register, 0x4008, 8), (const, 0x60, 8) | inferred |
| 24 | 0x6abf1c | (unique, 0x100001de, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100001de, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 25 | 0x6abf1c | (unique, 0x1000033e, 8) = ptrsub((unique, 0x100001ce, 8), (const, 0x318, 8)) | (unique, 0x1000033e, 8) | (unique, 0x100001ce, 8), (const, 0x318, 8) | inferred |
| 26 | 0x6abf1c | (unique, 0xc200, 8) = ptradd((unique, 0x1000033e, 8), (const, 0x1, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x1000033e, 8), (const, 0x1, 8), (const, 0x20, 8) | inferred |
| 27 | 0x6abf20 | (register, 0x108, 1) = int_equal((register, 0x4010, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 28 | 0x6abf28 | (register, 0x108, 1) = int_equal((register, 0x4050, 8), (register, 0x4010, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (register, 0x4010, 8) | inferred |
| 29 | 0x6abf30 | (unique, 0x31600, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 30 | 0x6abf30 | if ((unique, 0x31600, 1)) goto (ram, 0x6abf60, 1) |  | (ram, 0x6abf60, 1), (unique, 0x31600, 1) | inferred |
| 31 | 0x6abf38 | if ((unique, 0x10000143, 1)) goto (ram, 0x6abf60, 1) |  | (ram, 0x6abf60, 1), (unique, 0x10000143, 1) | inferred |
| 32 | 0x6abf38 | (unique, 0x10000143, 1) = bool_or((register, 0x108, 1), (register, 0x108, 1)) | (unique, 0x10000143, 1) | (register, 0x108, 1), (register, 0x108, 1) | inferred |
| 33 | 0x6abf40 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x18, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x18, 8) | inferred |
| 34 | 0x6abf48 | (ram, 0x329ba0, 8)((register, 0x4000, 8)) |  | (ram, 0x329ba0, 8), (register, 0x4000, 8) | inferred |
| 35 | 0x6abf58 | *((unique, 0x1000034e, 8)) = (unique, 0x10000516, 8) |  | (const, 0x1b1, 4), (unique, 0x1000034e, 8), (unique, 0x10000516, 8) | exact |
| 36 | 0x6abf58 | (unique, 0x10000166, 8) = ptrsub((const, 0x0, 8), (const, 0x935af0, 8)) | (unique, 0x10000166, 8) | (const, 0x0, 8), (const, 0x935af0, 8) | inferred |
| 37 | 0x6abf58 | (unique, 0x100001e6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001e6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 38 | 0x6abf58 | (unique, 0x1000034e, 8) = ptrsub((unique, 0x100001e6, 8), (const, 0x0, 8)) | (unique, 0x1000034e, 8) | (unique, 0x100001e6, 8), (const, 0x0, 8) | inferred |
| 39 | 0x6abf58 | (unique, 0x10000516, 8) = cast((unique, 0x10000166, 8)) | (unique, 0x10000516, 8) | (unique, 0x10000166, 8) | inferred |
| 40 | 0x6abf5c | *((unique, 0xc200, 8)) = (unique, 0x1000051e, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000051e, 8) | exact |
| 41 | 0x6abf5c | (unique, 0x100001ee, 8) = ptrsub((register, 0x4008, 8), (const, 0x60, 8)) | (unique, 0x100001ee, 8) | (register, 0x4008, 8), (const, 0x60, 8) | inferred |
| 42 | 0x6abf5c | (unique, 0x10000356, 8) = ptrsub((unique, 0x100001ee, 8), (const, 0x318, 8)) | (unique, 0x10000356, 8) | (unique, 0x100001ee, 8), (const, 0x318, 8) | inferred |
| 43 | 0x6abf5c | (unique, 0x10000466, 8) = ptradd((unique, 0x10000356, 8), (const, 0x1, 8), (const, 0x20, 8)) | (unique, 0x10000466, 8) | (unique, 0x10000356, 8), (const, 0x1, 8), (const, 0x20, 8) | inferred |
| 44 | 0x6abf5c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000466, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000466, 8), (const, 0x8, 8) | inferred |
| 45 | 0x6abf5c | (unique, 0x1000051e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000051e, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 46 | 0x6abf60 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x1000020e, 8) | exact |
| 47 | 0x6abf60 | (unique, 0x100001fe, 8) = ptrsub((register, 0x4008, 8), (const, 0x60, 8)) | (unique, 0x100001fe, 8) | (register, 0x4008, 8), (const, 0x60, 8) | inferred |
| 48 | 0x6abf60 | (unique, 0x1000020e, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x1000020e, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 49 | 0x6abf60 | (unique, 0x10000366, 8) = ptrsub((unique, 0x100001fe, 8), (const, 0x318, 8)) | (unique, 0x10000366, 8) | (unique, 0x100001fe, 8), (const, 0x318, 8) | inferred |
| 50 | 0x6abf60 | (unique, 0xc200, 8) = ptradd((unique, 0x10000366, 8), (const, 0x2, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x10000366, 8), (const, 0x2, 8), (const, 0x20, 8) | inferred |
| 51 | 0x6abf64 | (register, 0x108, 1) = int_equal((register, 0x4010, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 52 | 0x6abf6c | (register, 0x108, 1) = int_equal((register, 0x4050, 8), (register, 0x4010, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (register, 0x4010, 8) | inferred |
| 53 | 0x6abf74 | (unique, 0x31600, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 54 | 0x6abf74 | if ((unique, 0x31600, 1)) goto (ram, 0x6abfa4, 1) |  | (ram, 0x6abfa4, 1), (unique, 0x31600, 1) | inferred |
| 55 | 0x6abf7c | if ((unique, 0x10000147, 1)) goto (ram, 0x6abfa4, 1) |  | (ram, 0x6abfa4, 1), (unique, 0x10000147, 1) | inferred |
| 56 | 0x6abf7c | (unique, 0x10000147, 1) = bool_or((register, 0x108, 1), (register, 0x108, 1)) | (unique, 0x10000147, 1) | (register, 0x108, 1), (register, 0x108, 1) | inferred |
| 57 | 0x6abf84 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x18, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x18, 8) | inferred |
| 58 | 0x6abf8c | (ram, 0x329ba0, 8)((register, 0x4000, 8)) |  | (ram, 0x329ba0, 8), (register, 0x4000, 8) | inferred |
| 59 | 0x6abf9c | *((unique, 0x10000376, 8)) = (unique, 0x10000526, 8) |  | (const, 0x1b1, 4), (unique, 0x10000376, 8), (unique, 0x10000526, 8) | exact |
| 60 | 0x6abf9c | (unique, 0x1000016e, 8) = ptrsub((const, 0x0, 8), (const, 0x935af0, 8)) | (unique, 0x1000016e, 8) | (const, 0x0, 8), (const, 0x935af0, 8) | inferred |
| 61 | 0x6abf9c | (unique, 0x10000216, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000216, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 62 | 0x6abf9c | (unique, 0x10000376, 8) = ptrsub((unique, 0x10000216, 8), (const, 0x0, 8)) | (unique, 0x10000376, 8) | (unique, 0x10000216, 8), (const, 0x0, 8) | inferred |
| 63 | 0x6abf9c | (unique, 0x10000526, 8) = cast((unique, 0x1000016e, 8)) | (unique, 0x10000526, 8) | (unique, 0x1000016e, 8) | inferred |
| 64 | 0x6abfa0 | *((unique, 0xc200, 8)) = (unique, 0x1000052e, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000052e, 8) | exact |
| 65 | 0x6abfa0 | (unique, 0x1000021e, 8) = ptrsub((register, 0x4008, 8), (const, 0x60, 8)) | (unique, 0x1000021e, 8) | (register, 0x4008, 8), (const, 0x60, 8) | inferred |
| 66 | 0x6abfa0 | (unique, 0x1000037e, 8) = ptrsub((unique, 0x1000021e, 8), (const, 0x318, 8)) | (unique, 0x1000037e, 8) | (unique, 0x1000021e, 8), (const, 0x318, 8) | inferred |
| 67 | 0x6abfa0 | (unique, 0x1000047e, 8) = ptradd((unique, 0x1000037e, 8), (const, 0x2, 8), (const, 0x20, 8)) | (unique, 0x1000047e, 8) | (unique, 0x1000037e, 8), (const, 0x2, 8), (const, 0x20, 8) | inferred |
| 68 | 0x6abfa0 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000047e, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000047e, 8), (const, 0x8, 8) | inferred |
| 69 | 0x6abfa0 | (unique, 0x1000052e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000052e, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 70 | 0x6abfa4 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x1000023e, 8) | exact |
| 71 | 0x6abfa4 | (unique, 0x1000022e, 8) = ptrsub((register, 0x4008, 8), (const, 0x60, 8)) | (unique, 0x1000022e, 8) | (register, 0x4008, 8), (const, 0x60, 8) | inferred |
| 72 | 0x6abfa4 | (unique, 0x1000023e, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x1000023e, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 73 | 0x6abfa4 | (unique, 0x1000038e, 8) = ptrsub((unique, 0x1000022e, 8), (const, 0x318, 8)) | (unique, 0x1000038e, 8) | (unique, 0x1000022e, 8), (const, 0x318, 8) | inferred |
| 74 | 0x6abfa4 | (unique, 0xc200, 8) = ptradd((unique, 0x1000038e, 8), (const, 0x3, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x1000038e, 8), (const, 0x3, 8), (const, 0x20, 8) | inferred |
| 75 | 0x6abfa8 | (register, 0x108, 1) = int_equal((register, 0x4010, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 76 | 0x6abfb0 | (register, 0x108, 1) = int_equal((register, 0x4050, 8), (register, 0x4010, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (register, 0x4010, 8) | inferred |
| 77 | 0x6abfb8 | (unique, 0x31600, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 78 | 0x6abfb8 | if ((unique, 0x31600, 1)) goto (ram, 0x6abfe8, 1) |  | (ram, 0x6abfe8, 1), (unique, 0x31600, 1) | inferred |
| 79 | 0x6abfc0 | if ((unique, 0x1000014b, 1)) goto (ram, 0x6abfe8, 1) |  | (ram, 0x6abfe8, 1), (unique, 0x1000014b, 1) | inferred |
| 80 | 0x6abfc0 | (unique, 0x1000014b, 1) = bool_or((register, 0x108, 1), (register, 0x108, 1)) | (unique, 0x1000014b, 1) | (register, 0x108, 1), (register, 0x108, 1) | inferred |
| 81 | 0x6abfc8 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x18, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x18, 8) | inferred |
| 82 | 0x6abfd0 | (ram, 0x329ba0, 8)((register, 0x4000, 8)) |  | (ram, 0x329ba0, 8), (register, 0x4000, 8) | inferred |
| 83 | 0x6abfe0 | *((unique, 0x1000039e, 8)) = (unique, 0x10000536, 8) |  | (const, 0x1b1, 4), (unique, 0x1000039e, 8), (unique, 0x10000536, 8) | exact |
| 84 | 0x6abfe0 | (unique, 0x10000176, 8) = ptrsub((const, 0x0, 8), (const, 0x935af0, 8)) | (unique, 0x10000176, 8) | (const, 0x0, 8), (const, 0x935af0, 8) | inferred |
| 85 | 0x6abfe0 | (unique, 0x10000246, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000246, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 86 | 0x6abfe0 | (unique, 0x1000039e, 8) = ptrsub((unique, 0x10000246, 8), (const, 0x0, 8)) | (unique, 0x1000039e, 8) | (unique, 0x10000246, 8), (const, 0x0, 8) | inferred |
| 87 | 0x6abfe0 | (unique, 0x10000536, 8) = cast((unique, 0x10000176, 8)) | (unique, 0x10000536, 8) | (unique, 0x10000176, 8) | inferred |
| 88 | 0x6abfe4 | *((unique, 0xc200, 8)) = (unique, 0x1000053e, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000053e, 8) | exact |
| 89 | 0x6abfe4 | (unique, 0x1000024e, 8) = ptrsub((register, 0x4008, 8), (const, 0x60, 8)) | (unique, 0x1000024e, 8) | (register, 0x4008, 8), (const, 0x60, 8) | inferred |
| 90 | 0x6abfe4 | (unique, 0x100003a6, 8) = ptrsub((unique, 0x1000024e, 8), (const, 0x318, 8)) | (unique, 0x100003a6, 8) | (unique, 0x1000024e, 8), (const, 0x318, 8) | inferred |
| 91 | 0x6abfe4 | (unique, 0x10000496, 8) = ptradd((unique, 0x100003a6, 8), (const, 0x3, 8), (const, 0x20, 8)) | (unique, 0x10000496, 8) | (unique, 0x100003a6, 8), (const, 0x3, 8), (const, 0x20, 8) | inferred |
| 92 | 0x6abfe4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000496, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000496, 8), (const, 0x8, 8) | inferred |
| 93 | 0x6abfe4 | (unique, 0x1000053e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000053e, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 94 | 0x6abfe8 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x1000026e, 8) | exact |
| 95 | 0x6abfe8 | (unique, 0x1000025e, 8) = ptrsub((register, 0x4008, 8), (const, 0x60, 8)) | (unique, 0x1000025e, 8) | (register, 0x4008, 8), (const, 0x60, 8) | inferred |
| 96 | 0x6abfe8 | (unique, 0x1000026e, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x1000026e, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 97 | 0x6abfe8 | (unique, 0x100003b6, 8) = ptrsub((unique, 0x1000025e, 8), (const, 0x318, 8)) | (unique, 0x100003b6, 8) | (unique, 0x1000025e, 8), (const, 0x318, 8) | inferred |
| 98 | 0x6abfe8 | (unique, 0xc200, 8) = ptradd((unique, 0x100003b6, 8), (const, 0x4, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x100003b6, 8), (const, 0x4, 8), (const, 0x20, 8) | inferred |
| 99 | 0x6abfec | (register, 0x108, 1) = int_equal((register, 0x4010, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 100 | 0x6abff4 | (register, 0x108, 1) = int_equal((register, 0x4050, 8), (register, 0x4010, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (register, 0x4010, 8) | inferred |
| 101 | 0x6abffc | (unique, 0x31600, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 102 | 0x6abffc | if ((unique, 0x31600, 1)) goto (ram, 0x6ac02c, 1) |  | (ram, 0x6ac02c, 1), (unique, 0x31600, 1) | inferred |
| 103 | 0x6ac004 | if ((unique, 0x1000014f, 1)) goto (ram, 0x6ac02c, 1) |  | (ram, 0x6ac02c, 1), (unique, 0x1000014f, 1) | inferred |
| 104 | 0x6ac004 | (unique, 0x1000014f, 1) = bool_or((register, 0x108, 1), (register, 0x108, 1)) | (unique, 0x1000014f, 1) | (register, 0x108, 1), (register, 0x108, 1) | inferred |
| 105 | 0x6ac00c | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x18, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x18, 8) | inferred |
| 106 | 0x6ac014 | (ram, 0x329ba0, 8)((register, 0x4000, 8)) |  | (ram, 0x329ba0, 8), (register, 0x4000, 8) | inferred |
| 107 | 0x6ac024 | *((unique, 0x100003c6, 8)) = (unique, 0x10000546, 8) |  | (const, 0x1b1, 4), (unique, 0x100003c6, 8), (unique, 0x10000546, 8) | exact |
| 108 | 0x6ac024 | (unique, 0x1000017e, 8) = ptrsub((const, 0x0, 8), (const, 0x935af0, 8)) | (unique, 0x1000017e, 8) | (const, 0x0, 8), (const, 0x935af0, 8) | inferred |
| 109 | 0x6ac024 | (unique, 0x10000276, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000276, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 110 | 0x6ac024 | (unique, 0x100003c6, 8) = ptrsub((unique, 0x10000276, 8), (const, 0x0, 8)) | (unique, 0x100003c6, 8) | (unique, 0x10000276, 8), (const, 0x0, 8) | inferred |
| 111 | 0x6ac024 | (unique, 0x10000546, 8) = cast((unique, 0x1000017e, 8)) | (unique, 0x10000546, 8) | (unique, 0x1000017e, 8) | inferred |
| 112 | 0x6ac028 | *((unique, 0xc200, 8)) = (unique, 0x1000054e, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000054e, 8) | exact |
| 113 | 0x6ac028 | (unique, 0x1000027e, 8) = ptrsub((register, 0x4008, 8), (const, 0x60, 8)) | (unique, 0x1000027e, 8) | (register, 0x4008, 8), (const, 0x60, 8) | inferred |
| 114 | 0x6ac028 | (unique, 0x100003ce, 8) = ptrsub((unique, 0x1000027e, 8), (const, 0x318, 8)) | (unique, 0x100003ce, 8) | (unique, 0x1000027e, 8), (const, 0x318, 8) | inferred |
| 115 | 0x6ac028 | (unique, 0x100004ae, 8) = ptradd((unique, 0x100003ce, 8), (const, 0x4, 8), (const, 0x20, 8)) | (unique, 0x100004ae, 8) | (unique, 0x100003ce, 8), (const, 0x4, 8), (const, 0x20, 8) | inferred |
| 116 | 0x6ac028 | (unique, 0xc200, 8) = ptrsub((unique, 0x100004ae, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100004ae, 8), (const, 0x8, 8) | inferred |
| 117 | 0x6ac028 | (unique, 0x1000054e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000054e, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 118 | 0x6ac02c | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x1000029e, 8) | exact |
| 119 | 0x6ac02c | (unique, 0x1000028e, 8) = ptrsub((register, 0x4008, 8), (const, 0x60, 8)) | (unique, 0x1000028e, 8) | (register, 0x4008, 8), (const, 0x60, 8) | inferred |
| 120 | 0x6ac02c | (unique, 0x1000029e, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x1000029e, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 121 | 0x6ac02c | (unique, 0x100003de, 8) = ptrsub((unique, 0x1000028e, 8), (const, 0x318, 8)) | (unique, 0x100003de, 8) | (unique, 0x1000028e, 8), (const, 0x318, 8) | inferred |
| 122 | 0x6ac02c | (unique, 0xc200, 8) = ptradd((unique, 0x100003de, 8), (const, 0x5, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x100003de, 8), (const, 0x5, 8), (const, 0x20, 8) | inferred |
| 123 | 0x6ac030 | (register, 0x108, 1) = int_equal((register, 0x4010, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 124 | 0x6ac038 | (register, 0x108, 1) = int_equal((register, 0x4050, 8), (register, 0x4010, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (register, 0x4010, 8) | inferred |
| 125 | 0x6ac040 | (unique, 0x31600, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 126 | 0x6ac040 | if ((unique, 0x31600, 1)) goto (ram, 0x6ac070, 1) |  | (ram, 0x6ac070, 1), (unique, 0x31600, 1) | inferred |
| 127 | 0x6ac048 | if ((unique, 0x10000153, 1)) goto (ram, 0x6ac070, 1) |  | (ram, 0x6ac070, 1), (unique, 0x10000153, 1) | inferred |
| 128 | 0x6ac048 | (unique, 0x10000153, 1) = bool_or((register, 0x108, 1), (register, 0x108, 1)) | (unique, 0x10000153, 1) | (register, 0x108, 1), (register, 0x108, 1) | inferred |
| 129 | 0x6ac050 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x18, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x18, 8) | inferred |
| 130 | 0x6ac058 | (ram, 0x329ba0, 8)((register, 0x4000, 8)) |  | (ram, 0x329ba0, 8), (register, 0x4000, 8) | inferred |
| 131 | 0x6ac068 | *((unique, 0x100003ee, 8)) = (unique, 0x10000556, 8) |  | (const, 0x1b1, 4), (unique, 0x100003ee, 8), (unique, 0x10000556, 8) | exact |
| 132 | 0x6ac068 | (unique, 0x10000186, 8) = ptrsub((const, 0x0, 8), (const, 0x935af0, 8)) | (unique, 0x10000186, 8) | (const, 0x0, 8), (const, 0x935af0, 8) | inferred |
| 133 | 0x6ac068 | (unique, 0x100002a6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002a6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 134 | 0x6ac068 | (unique, 0x100003ee, 8) = ptrsub((unique, 0x100002a6, 8), (const, 0x0, 8)) | (unique, 0x100003ee, 8) | (unique, 0x100002a6, 8), (const, 0x0, 8) | inferred |
| 135 | 0x6ac068 | (unique, 0x10000556, 8) = cast((unique, 0x10000186, 8)) | (unique, 0x10000556, 8) | (unique, 0x10000186, 8) | inferred |
| 136 | 0x6ac06c | *((unique, 0xc200, 8)) = (unique, 0x1000055e, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000055e, 8) | exact |
| 137 | 0x6ac06c | (unique, 0x100002ae, 8) = ptrsub((register, 0x4008, 8), (const, 0x60, 8)) | (unique, 0x100002ae, 8) | (register, 0x4008, 8), (const, 0x60, 8) | inferred |
| 138 | 0x6ac06c | (unique, 0x100003f6, 8) = ptrsub((unique, 0x100002ae, 8), (const, 0x318, 8)) | (unique, 0x100003f6, 8) | (unique, 0x100002ae, 8), (const, 0x318, 8) | inferred |
| 139 | 0x6ac06c | (unique, 0x100004c6, 8) = ptradd((unique, 0x100003f6, 8), (const, 0x5, 8), (const, 0x20, 8)) | (unique, 0x100004c6, 8) | (unique, 0x100003f6, 8), (const, 0x5, 8), (const, 0x20, 8) | inferred |
| 140 | 0x6ac06c | (unique, 0xc200, 8) = ptrsub((unique, 0x100004c6, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100004c6, 8), (const, 0x8, 8) | inferred |
| 141 | 0x6ac06c | (unique, 0x1000055e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000055e, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 142 | 0x6ac070 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x100002ce, 8) | exact |
| 143 | 0x6ac070 | (unique, 0x100002be, 8) = ptrsub((register, 0x4008, 8), (const, 0x60, 8)) | (unique, 0x100002be, 8) | (register, 0x4008, 8), (const, 0x60, 8) | inferred |
| 144 | 0x6ac070 | (unique, 0x100002ce, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100002ce, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 145 | 0x6ac070 | (unique, 0x10000406, 8) = ptrsub((unique, 0x100002be, 8), (const, 0x318, 8)) | (unique, 0x10000406, 8) | (unique, 0x100002be, 8), (const, 0x318, 8) | inferred |
| 146 | 0x6ac070 | (unique, 0xc200, 8) = ptradd((unique, 0x10000406, 8), (const, 0x6, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x10000406, 8), (const, 0x6, 8), (const, 0x20, 8) | inferred |
| 147 | 0x6ac074 | (register, 0x108, 1) = int_equal((register, 0x4010, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 148 | 0x6ac07c | (register, 0x108, 1) = int_equal((register, 0x4050, 8), (register, 0x4010, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (register, 0x4010, 8) | inferred |
| 149 | 0x6ac084 | (unique, 0x31600, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 150 | 0x6ac084 | if ((unique, 0x31600, 1)) goto (ram, 0x6ac0b4, 1) |  | (ram, 0x6ac0b4, 1), (unique, 0x31600, 1) | inferred |
| 151 | 0x6ac08c | if ((unique, 0x10000157, 1)) goto (ram, 0x6ac0b4, 1) |  | (ram, 0x6ac0b4, 1), (unique, 0x10000157, 1) | inferred |
| 152 | 0x6ac08c | (unique, 0x10000157, 1) = bool_or((register, 0x108, 1), (register, 0x108, 1)) | (unique, 0x10000157, 1) | (register, 0x108, 1), (register, 0x108, 1) | inferred |
| 153 | 0x6ac094 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x18, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x18, 8) | inferred |
| 154 | 0x6ac09c | (ram, 0x329ba0, 8)((register, 0x4000, 8)) |  | (ram, 0x329ba0, 8), (register, 0x4000, 8) | inferred |
| 155 | 0x6ac0ac | *((unique, 0x10000416, 8)) = (unique, 0x10000566, 8) |  | (const, 0x1b1, 4), (unique, 0x10000416, 8), (unique, 0x10000566, 8) | exact |
| 156 | 0x6ac0ac | (unique, 0x1000018e, 8) = ptrsub((const, 0x0, 8), (const, 0x935af0, 8)) | (unique, 0x1000018e, 8) | (const, 0x0, 8), (const, 0x935af0, 8) | inferred |
| 157 | 0x6ac0ac | (unique, 0x100002d6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002d6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 158 | 0x6ac0ac | (unique, 0x10000416, 8) = ptrsub((unique, 0x100002d6, 8), (const, 0x0, 8)) | (unique, 0x10000416, 8) | (unique, 0x100002d6, 8), (const, 0x0, 8) | inferred |
| 159 | 0x6ac0ac | (unique, 0x10000566, 8) = cast((unique, 0x1000018e, 8)) | (unique, 0x10000566, 8) | (unique, 0x1000018e, 8) | inferred |
| 160 | 0x6ac0b0 | *((unique, 0xc200, 8)) = (unique, 0x1000056e, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000056e, 8) | exact |
| 161 | 0x6ac0b0 | (unique, 0x100002de, 8) = ptrsub((register, 0x4008, 8), (const, 0x60, 8)) | (unique, 0x100002de, 8) | (register, 0x4008, 8), (const, 0x60, 8) | inferred |
| 162 | 0x6ac0b0 | (unique, 0x1000041e, 8) = ptrsub((unique, 0x100002de, 8), (const, 0x318, 8)) | (unique, 0x1000041e, 8) | (unique, 0x100002de, 8), (const, 0x318, 8) | inferred |
| 163 | 0x6ac0b0 | (unique, 0x100004de, 8) = ptradd((unique, 0x1000041e, 8), (const, 0x6, 8), (const, 0x20, 8)) | (unique, 0x100004de, 8) | (unique, 0x1000041e, 8), (const, 0x6, 8), (const, 0x20, 8) | inferred |
| 164 | 0x6ac0b0 | (unique, 0xc200, 8) = ptrsub((unique, 0x100004de, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100004de, 8), (const, 0x8, 8) | inferred |
| 165 | 0x6ac0b0 | (unique, 0x1000056e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000056e, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 166 | 0x6ac0b4 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x100002fe, 8) | exact |
| 167 | 0x6ac0b4 | (unique, 0x100002ee, 8) = ptrsub((register, 0x4008, 8), (const, 0x60, 8)) | (unique, 0x100002ee, 8) | (register, 0x4008, 8), (const, 0x60, 8) | inferred |
| 168 | 0x6ac0b4 | (unique, 0x100002fe, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100002fe, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 169 | 0x6ac0b4 | (unique, 0x1000042e, 8) = ptrsub((unique, 0x100002ee, 8), (const, 0x318, 8)) | (unique, 0x1000042e, 8) | (unique, 0x100002ee, 8), (const, 0x318, 8) | inferred |
| 170 | 0x6ac0b4 | (unique, 0xc200, 8) = ptradd((unique, 0x1000042e, 8), (const, 0x7, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x1000042e, 8), (const, 0x7, 8), (const, 0x20, 8) | inferred |
| 171 | 0x6ac0b8 | (register, 0x108, 1) = int_equal((register, 0x4010, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 172 | 0x6ac0c0 | (register, 0x108, 1) = int_equal((register, 0x4050, 8), (register, 0x4010, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (register, 0x4010, 8) | inferred |
| 173 | 0x6ac0c8 | (unique, 0x31600, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 174 | 0x6ac0c8 | if ((unique, 0x31600, 1)) goto (ram, 0x6ac0f8, 1) |  | (ram, 0x6ac0f8, 1), (unique, 0x31600, 1) | inferred |
| 175 | 0x6ac0d0 | if ((unique, 0x1000015b, 1)) goto (ram, 0x6ac0f8, 1) |  | (ram, 0x6ac0f8, 1), (unique, 0x1000015b, 1) | inferred |
| 176 | 0x6ac0d0 | (unique, 0x1000015b, 1) = bool_or((register, 0x108, 1), (register, 0x108, 1)) | (unique, 0x1000015b, 1) | (register, 0x108, 1), (register, 0x108, 1) | inferred |
| 177 | 0x6ac0d8 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x18, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x18, 8) | inferred |
| 178 | 0x6ac0e0 | (ram, 0x329ba0, 8)((register, 0x4000, 8)) |  | (ram, 0x329ba0, 8), (register, 0x4000, 8) | inferred |
| 179 | 0x6ac0f0 | *((unique, 0x1000043e, 8)) = (unique, 0x10000576, 8) |  | (const, 0x1b1, 4), (unique, 0x1000043e, 8), (unique, 0x10000576, 8) | exact |
| 180 | 0x6ac0f0 | (unique, 0x10000196, 8) = ptrsub((const, 0x0, 8), (const, 0x935af0, 8)) | (unique, 0x10000196, 8) | (const, 0x0, 8), (const, 0x935af0, 8) | inferred |
| 181 | 0x6ac0f0 | (unique, 0x10000306, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000306, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 182 | 0x6ac0f0 | (unique, 0x1000043e, 8) = ptrsub((unique, 0x10000306, 8), (const, 0x0, 8)) | (unique, 0x1000043e, 8) | (unique, 0x10000306, 8), (const, 0x0, 8) | inferred |
| 183 | 0x6ac0f0 | (unique, 0x10000576, 8) = cast((unique, 0x10000196, 8)) | (unique, 0x10000576, 8) | (unique, 0x10000196, 8) | inferred |
| 184 | 0x6ac0f4 | *((unique, 0xc200, 8)) = (unique, 0x1000057e, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000057e, 8) | exact |
| 185 | 0x6ac0f4 | (unique, 0x1000030e, 8) = ptrsub((register, 0x4008, 8), (const, 0x60, 8)) | (unique, 0x1000030e, 8) | (register, 0x4008, 8), (const, 0x60, 8) | inferred |
| 186 | 0x6ac0f4 | (unique, 0x10000446, 8) = ptrsub((unique, 0x1000030e, 8), (const, 0x318, 8)) | (unique, 0x10000446, 8) | (unique, 0x1000030e, 8), (const, 0x318, 8) | inferred |
| 187 | 0x6ac0f4 | (unique, 0x100004f6, 8) = ptradd((unique, 0x10000446, 8), (const, 0x7, 8), (const, 0x20, 8)) | (unique, 0x100004f6, 8) | (unique, 0x10000446, 8), (const, 0x7, 8), (const, 0x20, 8) | inferred |
| 188 | 0x6ac0f4 | (unique, 0xc200, 8) = ptrsub((unique, 0x100004f6, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100004f6, 8), (const, 0x8, 8) | inferred |
| 189 | 0x6ac0f4 | (unique, 0x1000057e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000057e, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 190 | 0x6ac104 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 25 | **Edges:** 40

```mermaid
flowchart TD
    BB0["Block 0\n0x6abec0\n0x6abeec"]
    BB1["Block 1\n0x6abef0\n0x6abef4"]
    BB2["Block 2\n0x6abef8\n0x6abf18"]
    BB3["Block 3\n0x6abf1c\n0x6abf30"]
    BB4["Block 4\n0x6abf34\n0x6abf38"]
    BB5["Block 5\n0x6abf3c\n0x6abf5c"]
    BB6["Block 6\n0x6abf60\n0x6abf74"]
    BB7["Block 7\n0x6abf78\n0x6abf7c"]
    BB8["Block 8\n0x6abf80\n0x6abfa0"]
    BB9["Block 9\n0x6abfa4\n0x6abfb8"]
    BB10["Block 10\n0x6abfbc\n0x6abfc0"]
    BB11["Block 11\n0x6abfc4\n0x6abfe4"]
    BB12["Block 12\n0x6abfe8\n0x6abffc"]
    BB13["Block 13\n0x6ac000\n0x6ac004"]
    BB14["Block 14\n0x6ac008\n0x6ac028"]
    BB15["Block 15\n0x6ac02c\n0x6ac040"]
    BB16["Block 16\n0x6ac044\n0x6ac048"]
    BB17["Block 17\n0x6ac04c\n0x6ac06c"]
    BB18["Block 18\n0x6ac070\n0x6ac084"]
    BB19["Block 19\n0x6ac088\n0x6ac08c"]
    BB20["Block 20\n0x6ac090\n0x6ac0b0"]
    BB21["Block 21\n0x6ac0b4\n0x6ac0c8"]
    BB22["Block 22\n0x6ac0cc\n0x6ac0d0"]
    BB23["Block 23\n0x6ac0d4\n0x6ac0f4"]
    BB24["Block 24\n0x6ac0f8\n0x6ac104"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB15
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB18
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB21
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB24
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6abec0 | 0x6abeec | 0 | 2 |
| 1 | 0x6abef0 | 0x6abef4 | 1 | 2 |
| 2 | 0x6abef8 | 0x6abf18 | 1 | 1 |
| 3 | 0x6abf1c | 0x6abf30 | 3 | 2 |
| 4 | 0x6abf34 | 0x6abf38 | 1 | 2 |
| 5 | 0x6abf3c | 0x6abf5c | 1 | 1 |
| 6 | 0x6abf60 | 0x6abf74 | 3 | 2 |
| 7 | 0x6abf78 | 0x6abf7c | 1 | 2 |
| 8 | 0x6abf80 | 0x6abfa0 | 1 | 1 |
| 9 | 0x6abfa4 | 0x6abfb8 | 3 | 2 |
| 10 | 0x6abfbc | 0x6abfc0 | 1 | 2 |
| 11 | 0x6abfc4 | 0x6abfe4 | 1 | 1 |
| 12 | 0x6abfe8 | 0x6abffc | 3 | 2 |
| 13 | 0x6ac000 | 0x6ac004 | 1 | 2 |
| 14 | 0x6ac008 | 0x6ac028 | 1 | 1 |
| 15 | 0x6ac02c | 0x6ac040 | 3 | 2 |
| 16 | 0x6ac044 | 0x6ac048 | 1 | 2 |
| 17 | 0x6ac04c | 0x6ac06c | 1 | 1 |
| 18 | 0x6ac070 | 0x6ac084 | 3 | 2 |
| 19 | 0x6ac088 | 0x6ac08c | 1 | 2 |
| 20 | 0x6ac090 | 0x6ac0b0 | 1 | 1 |
| 21 | 0x6ac0b4 | 0x6ac0c8 | 3 | 2 |
| 22 | 0x6ac0cc | 0x6ac0d0 | 1 | 2 |
| 23 | 0x6ac0d4 | 0x6ac0f4 | 1 | 1 |
| 24 | 0x6ac0f8 | 0x6ac104 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 25 | **Edges:** 40

```mermaid
flowchart TD
    BB0["Block 0\n0x6abec0\n0x6abeef"]
    BB1["Block 1\n0x6abef0\n0x6abef7"]
    BB2["Block 2\n0x6abef8\n0x6abf1b"]
    BB3["Block 3\n0x6abf1c\n0x6abf33"]
    BB4["Block 4\n0x6abf34\n0x6abf3b"]
    BB5["Block 5\n0x6abf3c\n0x6abf5f"]
    BB6["Block 6\n0x6abf60\n0x6abf77"]
    BB7["Block 7\n0x6abf78\n0x6abf7f"]
    BB8["Block 8\n0x6abf80\n0x6abfa3"]
    BB9["Block 9\n0x6abfa4\n0x6abfbb"]
    BB10["Block 10\n0x6abfbc\n0x6abfc3"]
    BB11["Block 11\n0x6abfc4\n0x6abfe7"]
    BB12["Block 12\n0x6abfe8\n0x6abfff"]
    BB13["Block 13\n0x6ac000\n0x6ac007"]
    BB14["Block 14\n0x6ac008\n0x6ac02b"]
    BB15["Block 15\n0x6ac02c\n0x6ac043"]
    BB16["Block 16\n0x6ac044\n0x6ac04b"]
    BB17["Block 17\n0x6ac04c\n0x6ac06f"]
    BB18["Block 18\n0x6ac070\n0x6ac087"]
    BB19["Block 19\n0x6ac088\n0x6ac08f"]
    BB20["Block 20\n0x6ac090\n0x6ac0b3"]
    BB21["Block 21\n0x6ac0b4\n0x6ac0cb"]
    BB22["Block 22\n0x6ac0cc\n0x6ac0d3"]
    BB23["Block 23\n0x6ac0d4\n0x6ac0f7"]
    BB24["Block 24\n0x6ac0f8\n0x6ac107"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB12
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB15
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB18
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB21
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB21
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB24
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB24
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"FALL THROUGH"| BB24
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6abec0 | 0x6abeef | 12 |
| 1 | 0x6abef0 | 0x6abef7 | 2 |
| 2 | 0x6abef8 | 0x6abf1b | 9 |
| 3 | 0x6abf1c | 0x6abf33 | 6 |
| 4 | 0x6abf34 | 0x6abf3b | 2 |
| 5 | 0x6abf3c | 0x6abf5f | 9 |
| 6 | 0x6abf60 | 0x6abf77 | 6 |
| 7 | 0x6abf78 | 0x6abf7f | 2 |
| 8 | 0x6abf80 | 0x6abfa3 | 9 |
| 9 | 0x6abfa4 | 0x6abfbb | 6 |
| 10 | 0x6abfbc | 0x6abfc3 | 2 |
| 11 | 0x6abfc4 | 0x6abfe7 | 9 |
| 12 | 0x6abfe8 | 0x6abfff | 6 |
| 13 | 0x6ac000 | 0x6ac007 | 2 |
| 14 | 0x6ac008 | 0x6ac02b | 9 |
| 15 | 0x6ac02c | 0x6ac043 | 6 |
| 16 | 0x6ac044 | 0x6ac04b | 2 |
| 17 | 0x6ac04c | 0x6ac06f | 9 |
| 18 | 0x6ac070 | 0x6ac087 | 6 |
| 19 | 0x6ac088 | 0x6ac08f | 2 |
| 20 | 0x6ac090 | 0x6ac0b3 | 9 |
| 21 | 0x6ac0b4 | 0x6ac0cb | 6 |
| 22 | 0x6ac0cc | 0x6ac0d3 | 2 |
| 23 | 0x6ac0d4 | 0x6ac0f7 | 9 |
| 24 | 0x6ac0f8 | 0x6ac107 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 3 | 4 |
| 4 | 5 |
| 3 | 6 |
| 6 | 7 |
| 7 | 8 |
| 6 | 9 |
| 9 | 10 |
| 10 | 11 |
| 9 | 12 |
| 12 | 13 |
| 13 | 14 |
| 12 | 15 |
| 15 | 16 |
| 16 | 17 |
| 15 | 18 |
| 18 | 19 |
| 19 | 20 |
| 18 | 21 |
| 21 | 22 |
| 22 | 23 |
| 21 | 24 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPedGroup | CPedGroup * |
| parameter | pPed | CPed * |
| parameter | this | CPedGroupDefaultTaskAllocatorStandSti... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0x10000326, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0x1000034e, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0x10000376, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0x1000039e, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0x100003c6, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0x100003ee, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0x10000416, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x329ba0, 8) |

## Call Graph

```mermaid
flowchart LR
    AllocateDefaultTasks["AllocateDefaultTasks"]
    operator_new_callee["operator_new"]
    AllocateDefaultTasks -->|"call"| operator_new_callee
    CTaskComplex_callee["CTaskComplex"]
    AllocateDefaultTasks -->|"call"| CTaskComplex_callee
    operator_new_callee["operator_new"]
    AllocateDefaultTasks -->|"call"| operator_new_callee
    CTaskComplex_callee["CTaskComplex"]
    AllocateDefaultTasks -->|"call"| CTaskComplex_callee
    operator_new_callee["operator_new"]
    AllocateDefaultTasks -->|"call"| operator_new_callee
    CTaskComplex_callee["CTaskComplex"]
    AllocateDefaultTasks -->|"call"| CTaskComplex_callee
    operator_new_callee["operator_new"]
    AllocateDefaultTasks -->|"call"| operator_new_callee
    CTaskComplex_callee["CTaskComplex"]
    AllocateDefaultTasks -->|"call"| CTaskComplex_callee
    operator_new_callee["operator_new"]
    AllocateDefaultTasks -->|"call"| operator_new_callee
    CTaskComplex_callee["CTaskComplex"]
    AllocateDefaultTasks -->|"call"| CTaskComplex_callee
    operator_new_callee["operator_new"]
    AllocateDefaultTasks -->|"call"| operator_new_callee
    CTaskComplex_callee["CTaskComplex"]
    AllocateDefaultTasks -->|"call"| CTaskComplex_callee
    operator_new_callee["operator_new"]
    AllocateDefaultTasks -->|"call"| operator_new_callee
    CTaskComplex_callee["CTaskComplex"]
    AllocateDefaultTasks -->|"call"| CTaskComplex_callee
    operator_new_callee["operator_new"]
    AllocateDefaultTasks -->|"call"| operator_new_callee
    CTaskComplex_callee["CTaskComplex"]
    AllocateDefaultTasks -->|"call"| CTaskComplex_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `CTask` | `0x32c460` | `0x6abefc` | No | Yes | operator_new |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x6abf04` | No | Yes | CTaskComplex |
| `operator_new` | `CTask` | `0x32c460` | `0x6abf40` | No | Yes | operator_new |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x6abf48` | No | Yes | CTaskComplex |
| `operator_new` | `CTask` | `0x32c460` | `0x6abf84` | No | Yes | operator_new |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x6abf8c` | No | Yes | CTaskComplex |
| `operator_new` | `CTask` | `0x32c460` | `0x6abfc8` | No | Yes | operator_new |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x6abfd0` | No | Yes | CTaskComplex |
| `operator_new` | `CTask` | `0x32c460` | `0x6ac00c` | No | Yes | operator_new |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x6ac014` | No | Yes | CTaskComplex |
| `operator_new` | `CTask` | `0x32c460` | `0x6ac050` | No | Yes | operator_new |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x6ac058` | No | Yes | CTaskComplex |
| `operator_new` | `CTask` | `0x32c460` | `0x6ac094` | No | Yes | operator_new |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x6ac09c` | No | Yes | CTaskComplex |
| `operator_new` | `CTask` | `0x32c460` | `0x6ac0d8` | No | Yes | operator_new |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x6ac0e0` | No | Yes | CTaskComplex |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87d480` | — | — | INDIRECTION | No | Yes |
| `0x8e4778` | — | — | DATA | No | Yes |
| `0x932780` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CPedGroupDefaultTaskAllocatorStandStill::AllocateDefaultTasks | CPedGroupDefaultTaskAllocatorStandStill | WRITE | Yes | Yes |

## Class Context: `CPedGroupDefaultTaskAllocatorStandStill`

```mermaid
classDiagram
    class CPedGroupDefaultTaskAllocatorStandStill {
        CPedGroupDefaultTaskAllocator super_CPedGroupDefaultTaskAllocator
        virtual AllocateDefaultTasks()
        virtual GetType()
        virtual 0x0()
        virtual AllocateDefaultTasks()
        virtual GetType()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x932770`
