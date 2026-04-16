# Function: `ProcessPed`

> **Qualified Name:** `CTaskSimpleDuckToggle::ProcessPed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6efa84` |
| **Signature** | `bool ProcessPed(CTaskSimpleDuckToggle * this, CPed * pPed)` |
| **Return Type** | `bool` |
| **Namespace** | `CTaskSimpleDuckToggle` |
| **Class** | `CTaskSimpleDuckToggle` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 117 |
| **Body Range** | `0x6efa84` .. `0x6efc57` |

## Function Metadata

**Comment:**

TaskBasic.cpp:220
DWARF DIE: ed1778
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool ProcessPed(CTaskSimpleDuckToggle * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6efa84
 * Qualified namespace: CTaskSimpleDuckToggle
 * Class / struct (namespace): CTaskSimpleDuckToggle
 * Signature: bool ProcessPed(CTaskSimpleDuckToggle * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetTaskDuck @ 0x31c0a0 | CPedIntelligence
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: GetSimplestActiveTask @ 0x31ac20 | CTaskManager
 * CALLEE: AbortBecauseOfOtherDuck @ 0x324f40 | CTaskSimpleDuck
 * CALLEE: SetControlType @ 0x324f20 | CTaskSimpleDuck
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskSimpleDuck @ 0x327410 | CTaskSimpleDuck
 * CALLEE: SetTaskSecondary @ 0x31dab0 | CTaskManager
 * CALLEE: GetTaskUseGun @ 0x322720 | CPedIntelligence
 * CALLEE: ClearAnim @ 0x32d5d0 | CTaskSimpleUseGun
 * TYPE: CPedIntelligence * | CPedIntelligence
 * TYPE: CPed * | CPed
 * TYPE: int | int
 * TYPE: bool | bool
 * TYPE: CTaskSimpleDuckToggle * | CTaskSimpleDuckToggle
 * TYPE: CTaskSimpleUseGun * | CTaskSimpleUseGun
 * TYPE: CTaskSimpleDuck * | CTaskSimpleDuck
 * TYPE: CTask * | CTask
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskBasic.cpp:220
   DWARF DIE: ed1778
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool ProcessPed(CTaskSimpleDuckToggle * this, CPed * pPed) */

bool __thiscall CTaskSimpleDuckToggle::ProcessPed(CTaskSimpleDuckToggle *this,CPed *pPed)

{
  bool bVar1;
  int iVar2;
  CTaskSimpleDuck *pCVar3;
  CTask *pCVar4;
  CTaskSimpleDuck *pCVar5;
  CTaskSimpleUseGun *pCVar6;
  CPedIntelligence *pCVar7;
  
  iVar2 = this->m_nToggleType;
  if (iVar2 + 1U < 2) {
    pCVar3 = CPedIntelligence::GetTaskDuck(pPed->m_pPedIntelligence,false);
    if (pCVar3 != (CTaskSimpleDuck *)0x0) {
      pCVar3 = CPedIntelligence::GetTaskDuck(pPed->m_pPedIntelligence,false);
      (*(pCVar3->super_CTaskSimple).super_CTask._vptr_CTask[7])(pCVar3,pPed,0,0);
      goto LAB_006efc28;
    }
    iVar2 = this->m_nToggleType;
  }
  if ((iVar2 != 1) && (iVar2 != -1)) {
    return true;
  }
                    /* Begin: lexical_block_4
                       Unresolved local var: CTaskSimpleDuck * pUncontrolledDuck@[???] */
                    /* Begin: inline CTask * GetTaskActiveSimplest(CPedIntelligence * this) */
  pCVar4 = CTaskManager::GetSimplestActiveTask(&pPed->m_pPedIntelligence->m_taskManager);
  if (pCVar4 == (CTask *)0x0) {
LAB_006efb3c:
    pCVar3 = (CTaskSimpleDuck *)0x0;
  }
  else {
                    /* Begin: inline CTask * GetTaskActiveSimplest(CPedIntelligence * this) */
    pCVar4 = CTaskManager::GetSimplestActiveTask(&pPed->m_pPedIntelligence->m_taskManager);
    iVar2 = (*pCVar4->_vptr_CTask[5])();
    if (iVar2 != 0x19f) goto LAB_006efb3c;
                    /* Begin: inline CTask * GetTaskActiveSimplest(CPedIntelligence * this) */
    pCVar3 = (CTaskSimpleDuck *)
             CTaskManager::GetSimplestActiveTask(&pPed->m_pPedIntelligence->m_taskManager);
  }
  pCVar5 = CPedIntelligence::GetTaskDuck(pPed->m_pPedIntelligence,true);
  if (pCVar5 != (CTaskSimpleDuck *)0x0) {
    pCVar5 = CPedIntelligence::GetTaskDuck(pPed->m_pPedIntelligence,true);
    if (pCVar5->m_nDuckControlType == '\x04') {
      return true;
    }
    if (pCVar3 != (CTaskSimpleDuck *)0x0) {
      CTaskSimpleDuck::AbortBecauseOfOtherDuck(pCVar3,pPed);
    }
    pCVar3 = CPedIntelligence::GetTaskDuck(pPed->m_pPedIntelligence,true);
    bVar1 = CTaskSimpleDuck::SetControlType(pCVar3,'\x04');
    if (bVar1) {
      return true;
    }
    pCVar3 = CPedIntelligence::GetTaskDuck(pPed->m_pPedIntelligence,true);
    CTaskSimpleDuck::AbortBecauseOfOtherDuck(pCVar3,pPed);
    pCVar7 = pPed->m_pPedIntelligence;
    pCVar3 = CTask::operator_new(0x38);
    CTaskSimpleDuck::CTaskSimpleDuck(pCVar3,'\x04',0,-1);
                    /* Begin: inline void AddTaskSecondaryDuck(CPedIntelligence * this, CTask *
                       pTask) */
    CTaskManager::SetTaskSecondary(&pCVar7->m_taskManager,(CTask *)pCVar3,1);
    return true;
  }
  if (pCVar3 != (CTaskSimpleDuck *)0x0) {
    (*(pCVar3->super_CTaskSimple).super_CTask._vptr_CTask[7])(pCVar3,pPed,1,0);
  }
  pCVar7 = pPed->m_pPedIntelligence;
  pCVar3 = CTask::operator_new(0x38);
  CTaskSimpleDuck::CTaskSimpleDuck(pCVar3,'\x04',0,-1);
                    /* Begin: inline void AddTaskSecondaryDuck(CPedIntelligence * this, CTask *
                       pTask) */
  CTaskManager::SetTaskSecondary(&pCVar7->m_taskManager,(CTask *)pCVar3,1);
LAB_006efc28:
                    /* Begin: inline CPedIntelligence * GetPedIntelligence(CPed * this) */
  pCVar6 = CPedIntelligence::GetTaskUseGun(pPed->m_pPedIntelligence);
  if (pCVar6 != (CTaskSimpleUseGun *)0x0) {
                    /* Begin: inline CPedIntelligence * GetPedIntelligence(CPed * this) */
    pCVar6 = CPedIntelligence::GetTaskUseGun(pPed->m_pPedIntelligence);
    CTaskSimpleUseGun::ClearAnim(pCVar6,pPed);
  }
  return true;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6efa98` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x6efa98` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6efaa0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 3 | `0x6efaa8` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x22f00, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 4 | `0x6efaa8` | **CBRANCH** | `` | `(ram, 0x6efae8, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 5 | `0x6efaac` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x6efaac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6efab4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31c0a0, 8), (register, 0x4000, 8), (const, 0x0, 1)` | Direct function call |
| 8 | `0x6efab8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 9 | `0x6efab8` | **CBRANCH** | `` | `(ram, 0x6efae4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 10 | `0x6efabc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 11 | `0x6efabc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x6efac4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31c0a0, 8), (register, 0x4000, 8), (const, 0x0, 1)` | Direct function call |
| 13 | `0x6efac8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001cb, 8)` | Load value from memory address |
| 14 | `0x6efac8` | **PTRSUB** | `(unique, 0x10000107, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x6efac8` | **PTRSUB** | `(unique, 0x100001b3, 8)` | `(unique, 0x10000107, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x6efac8` | **PTRSUB** | `(unique, 0x100001cb, 8)` | `(unique, 0x100001b3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x6efad8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 18 | `0x6efad8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x6efadc` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), ...` | Indirect (virtual/computed) function call |
| 20 | `0x6efae0` | **BRANCH** | `` | `(ram, 0x6efc28, 1)` | Unconditional jump to target address |
| 21 | `0x6efae4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 22 | `0x6efae4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x6efae8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 24 | `0x6efae8` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x6efaec` | **CBRANCH** | `` | `(ram, 0x6efaf8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 26 | `0x6efaf0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 27 | `0x6efaf4` | **CBRANCH** | `` | `(ram, 0x6efc44, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 28 | `0x6efaf8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 29 | `0x6efaf8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x6efafc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x6efb00` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31ac20, 8), (unique, 0x23700, 8)` | Direct function call |
| 32 | `0x6efb04` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 33 | `0x6efb04` | **CBRANCH** | `` | `(ram, 0x6efb3c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 34 | `0x6efb08` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 35 | `0x6efb08` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x6efb0c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x6efb10` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31ac20, 8), (unique, 0x23700, 8)` | Direct function call |
| 38 | `0x6efb14` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000137, 8)` | Load value from memory address |
| 39 | `0x6efb14` | **PTRSUB** | `(unique, 0x10000137, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x6efb18` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 41 | `0x6efb18` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 42 | `0x6efb1c` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 43 | `0x6efb20` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x19f, 4)` | Integer inequality comparison (!=) |
| 44 | `0x6efb24` | **CBRANCH** | `` | `(ram, 0x6efb3c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 45 | `0x6efb28` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 46 | `0x6efb28` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x6efb2c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x6efb30` | **CALL** | `(unique, 0x100001eb, 8)` | `(ram, 0x31ac20, 8), (unique, 0x23700, 8)` | Direct function call |
| 49 | `0x6efb30` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100001eb, 8)` | Type cast without changing bit representation |
| 50 | `0x6efb38` | **BRANCH** | `` | `(ram, 0x6efb40, 1)` | Unconditional jump to target address |
| 51 | `0x6efb3c` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 52 | `0x6efb40` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 53 | `0x6efb40` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x4000, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x6efb40` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x6efb48` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31c0a0, 8), (register, 0x4000, 8), (const, 0x1, 1)` | Direct function call |
| 56 | `0x6efb4c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 57 | `0x6efb4c` | **CBRANCH** | `` | `(ram, 0x6efbd8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 58 | `0x6efb50` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 59 | `0x6efb50` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x6efb58` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31c0a0, 8), (register, 0x4000, 8), (const, 0x1, 1)` | Direct function call |
| 61 | `0x6efb5c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 62 | `0x6efb5c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x6efb60` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 1)` | Integer equality comparison (==) |
| 64 | `0x6efb64` | **CBRANCH** | `` | `(ram, 0x6efc44, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 65 | `0x6efb68` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 66 | `0x6efb68` | **CBRANCH** | `` | `(ram, 0x6efb78, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 67 | `0x6efb74` | **CALL** | `` | `(ram, 0x324f40, 8), (register, 0x40a0, 8), (register, 0x4008, 8)` | Direct function call |
| 68 | `0x6efb78` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 69 | `0x6efb78` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x6efb80` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31c0a0, 8), (register, 0x4000, 8), (const, 0x1, 1)` | Direct function call |
| 71 | `0x6efb88` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x324f20, 8), (register, 0x4000, 8), (const, 0x4, 1)` | Direct function call |
| 72 | `0x6efb8c` | **CBRANCH** | `` | `(ram, 0x6efc44, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 73 | `0x6efb90` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 74 | `0x6efb90` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x6efb98` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31c0a0, 8), (register, 0x4000, 8), (const, 0x1, 1)` | Direct function call |
| 76 | `0x6efba0` | **CALL** | `` | `(ram, 0x324f40, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 77 | `0x6efba4` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 78 | `0x6efba4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x6efbac` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x38, 8)` | Direct function call |
| 80 | `0x6efbc0` | **CALL** | `` | `(ram, 0x327410, 8), (register, 0x4000, 8), (const, 0x4, 1), (const, 0...` | Direct function call |
| 81 | `0x6efbc4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x6efbd0` | **CALL** | `` | `(ram, 0x31dab0, 8), (unique, 0x23700, 8), (unique, 0x100001f3, 8), (c...` | Direct function call |
| 83 | `0x6efbd0` | **CAST** | `(unique, 0x100001f3, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 84 | `0x6efbd8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 85 | `0x6efbd8` | **CBRANCH** | `` | `(ram, 0x6efbf8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 86 | `0x6efbdc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001d3, 8)` | Load value from memory address |
| 87 | `0x6efbdc` | **PTRSUB** | `(unique, 0x10000187, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x6efbdc` | **PTRSUB** | `(unique, 0x100001c3, 8)` | `(unique, 0x10000187, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x6efbdc` | **PTRSUB** | `(unique, 0x100001d3, 8)` | `(unique, 0x100001c3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x6efbec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 91 | `0x6efbec` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 92 | `0x6efbf4` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x40a0, 8), (register, 0x4008, 8), ...` | Indirect (virtual/computed) function call |
| 93 | `0x6efbf8` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 94 | `0x6efbf8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x6efc00` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x38, 8)` | Direct function call |
| 96 | `0x6efc14` | **CALL** | `` | `(ram, 0x327410, 8), (register, 0x4000, 8), (const, 0x4, 1), (const, 0...` | Direct function call |
| 97 | `0x6efc18` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x6efc24` | **CALL** | `` | `(ram, 0x31dab0, 8), (unique, 0x23700, 8), (unique, 0x100001fb, 8), (c...` | Direct function call |
| 99 | `0x6efc24` | **CAST** | `(unique, 0x100001fb, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 100 | `0x6efc28` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 101 | `0x6efc28` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x6efc2c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322720, 8), (register, 0x4000, 8)` | Direct function call |
| 103 | `0x6efc30` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 104 | `0x6efc30` | **CBRANCH** | `` | `(ram, 0x6efc44, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 105 | `0x6efc34` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 106 | `0x6efc34` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x6efc38` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322720, 8), (register, 0x4000, 8)` | Direct function call |
| 108 | `0x6efc40` | **CALL** | `` | `(ram, 0x32d5d0, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 109 | `0x6efc54` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 110 | `0x6efc54` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 111 | `0x6efc54` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 112 | `0x6efc54` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 113 | `0x6efc54` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 114 | `0x6efc54` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 115 | `0x6efc54` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 116 | `0x6efc54` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 117 | `0x6efc54` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 118 | `0x6efc54` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ADD | Integer addition |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_EQUAL | Integer equality comparison (==) |
| CAST | Type cast without changing bit representation |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar7 | (register, 0x40a0, 8) | ? | — | 240 | 1152 | 912 |
| pCVar7 | (register, 0x40a8, 8) | ? | — | 281 | 1155 | 874 |
| pPed | (register, 0x4008, 8) | ? | — | 71 | 1157 | 1086 |
| iVar2 | (unique, 0x48f00, 4) | ? | — | 24 | 949 | 925 |
| iVar2 | (unique, 0x48f00, 4) | ? | — | 105 | 949 | 844 |
| iVar2 | (register, 0x4000, 4) | ? | — | 160 | 166 | 6 |
| iVar2 | (register, 0x4040, 4) | ? | — | 112 | 949 | 837 |
| bVar1 | (register, 0x4000, 1) | ? | — | 225 | 230 | 5 |
| this | (register, 0x4000, 8) | ? | — | 1134 | 1138 | 4 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 76 | 77 | 1 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 82 | 85 | 3 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 190 | 191 | 1 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 197 | 1148 | 951 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 140 | 141 | 1 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 153 | 1143 | 990 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 52 | 53 | 1 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 938 | 1169 | 231 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 222 | 225 | 3 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 235 | 238 | 3 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 245 | 1170 | 925 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 286 | 1171 | 885 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 60 | 1137 | 1077 |
| pCVar3 | (register, 0x40a0, 8) | ? | — | 212 | 1153 | 941 |
| pCVar3 | (register, 0x40a0, 8) | ? | — | 307 | 938 | 631 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CTaskSimpleDuckToggle * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar2 | (register, 0x4040, 4) | 0x6efae8 | INT_NOTEQUAL@0x6efae8, INT_NOTEQUAL@0x6efaf0 |
| pCVar3 | (register, 0x40a0, 8) | 0x6efb40 | INT_NOTEQUAL@0x6efb68, CALL@0x6efb74, INT_NOTEQUAL@0x6efbd8, PTRSUB@0x6efbdc, CALLIND@0... |

### SSA Def-Use Graph

Nodes: 24 | Edges: 73

## Decompiler AST

Nodes: 264 | Edges: 263

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6efa84 | — |
| block_1 | BlockNode | B1 | 0x6efaac | — |
| block_2 | BlockNode | B2 | 0x6efae4 | — |
| block_3 | BlockNode | B3 | 0x6efae8 | — |
| block_4 | BlockNode | B4 | 0x6efaf0 | — |
| block_5 | BlockNode | B5 | 0x6efc44 | — |
| block_6 | BlockNode | B6 | 0x6efaf8 | — |
| block_7 | BlockNode | B7 | 0x6efb08 | — |
| block_8 | BlockNode | B8 | 0x6efb3c | — |
| block_9 | BlockNode | B9 | 0x6efb28 | — |
| block_10 | BlockNode | B10 | 0x6efb40 | — |
| block_11 | BlockNode | B11 | 0x6efb50 | — |
| block_12 | BlockNode | B12 | 0x6efb68 | — |
| block_13 | BlockNode | B13 | 0x6efb6c | — |
| block_14 | BlockNode | B14 | 0x6efb78 | — |
| block_15 | BlockNode | B15 | 0x6efb90 | — |
| block_16 | BlockNode | B16 | 0x6efc44 | — |
| block_17 | BlockNode | B17 | 0x6efc44 | — |
| block_18 | BlockNode | B18 | 0x6efbd8 | — |
| block_19 | BlockNode | B19 | 0x6efbdc | — |
| block_20 | BlockNode | B20 | 0x6efbf8 | — |
| block_21 | BlockNode | B21 | 0x6efabc | — |
| block_22 | BlockNode | B22 | 0x6efc28 | — |
| block_23 | BlockNode | B23 | 0x6efc34 | — |
| block_24 | BlockNode | B24 | 0x6efc44 | — |
| stmt_0 | StmtNode | load | 0x6efa98 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6efa98 | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6efaa0 | 2 |
| expr_5 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x6efaa8 | 3 |
| expr_7 | ExprNode | (unique, 0x1d00, 1) (unique, 0x22f00, 4), (const, 0x2, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x6efaa8 | 4 |
| expr_9 | ExprNode | None (ram, 0x6efae8, 1), (unique, 0x1d00, 1) | — | — |
| stmt_10 | StmtNode | load | 0x6efaac | 5 |
| expr_11 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6efaac | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_14 | StmtNode | call | 0x6efab4 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 8) (ram, 0x31c0a0, 8), (register, 0x4000, 8), (const, 0x0, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x6efab8 | 8 |
| expr_17 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x6efab8 | 9 |
| expr_19 | ExprNode | None (ram, 0x6efae4, 1), (unique, 0x31600, 1) | — | — |
| stmt_20 | StmtNode | load | 0x6efabc | 10 |
| expr_21 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6efabc | 11 |
| expr_23 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_24 | StmtNode | call | 0x6efac4 | 12 |
| expr_25 | ExprNode | (register, 0x4000, 8) (ram, 0x31c0a0, 8), (register, 0x4000, 8), (const, 0x0, 1) | — | — |
| stmt_26 | StmtNode | load | 0x6efac8 | 13 |
| expr_27 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100001cb, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6efac8 | 14 |
| expr_29 | ExprNode | (unique, 0x10000107, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6efac8 | 15 |
| expr_31 | ExprNode | (unique, 0x100001b3, 8) (unique, 0x10000107, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6efac8 | 16 |
| expr_33 | ExprNode | (unique, 0x100001cb, 8) (unique, 0x100001b3, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | load | 0x6efad8 | 17 |
| expr_35 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6efad8 | 18 |
| expr_37 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_38 | StmtNode | call | 0x6efadc | 19 |
| expr_39 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co... | — | — |
| stmt_40 | StmtNode | branch | 0x6efae0 | 20 |
| expr_41 | ExprNode | None (ram, 0x6efc28, 1) | — | — |
| stmt_42 | StmtNode | load | 0x6efae4 | 21 |
| expr_43 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6efae4 | 22 |
| expr_45 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6efae8 | 23 |
| expr_47 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (const, 0x1, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x6efae8 | 24 |
| expr_49 | ExprNode | (register, 0x4040, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_50 | StmtNode | branch | 0x6efaec | 25 |
| expr_51 | ExprNode | None (ram, 0x6efaf8, 1), (register, 0x108, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x6efaf0 | 26 |
| expr_53 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (const, 0xffffffff, 4) | — | — |
| stmt_54 | StmtNode | branch | 0x6efaf4 | 27 |
| expr_55 | ExprNode | None (ram, 0x6efc44, 1), (register, 0x108, 1) | — | — |
| stmt_56 | StmtNode | load | 0x6efaf8 | 28 |
| expr_57 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6efaf8 | 29 |
| expr_59 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6efafc | 30 |
| expr_61 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_62 | StmtNode | call | 0x6efb00 | 31 |
| expr_63 | ExprNode | (register, 0x4000, 8) (ram, 0x31ac20, 8), (unique, 0x23700, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6efb04 | 32 |
| expr_65 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | branch | 0x6efb04 | 33 |
| expr_67 | ExprNode | None (ram, 0x6efb3c, 1), (unique, 0x31600, 1) | — | — |
| stmt_68 | StmtNode | load | 0x6efb08 | 34 |
| expr_69 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6efb08 | 35 |
| expr_71 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6efb0c | 36 |
| expr_73 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_74 | StmtNode | call | 0x6efb10 | 37 |
| expr_75 | ExprNode | (register, 0x4000, 8) (ram, 0x31ac20, 8), (unique, 0x23700, 8) | — | — |
| stmt_76 | StmtNode | load | 0x6efb14 | 38 |
| expr_77 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000137, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x6efb14 | 39 |
| expr_79 | ExprNode | (unique, 0x10000137, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | load | 0x6efb18 | 40 |
| expr_81 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x6efb18 | 41 |
| expr_83 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_84 | StmtNode | call | 0x6efb1c | 42 |
| expr_85 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x6efb20 | 43 |
| expr_87 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x19f, 4) | — | — |
| stmt_88 | StmtNode | branch | 0x6efb24 | 44 |
| expr_89 | ExprNode | None (ram, 0x6efb3c, 1), (register, 0x108, 1) | — | — |
| stmt_90 | StmtNode | load | 0x6efb28 | 45 |
| expr_91 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x6efb28 | 46 |
| expr_93 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x6efb2c | 47 |
| expr_95 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_96 | StmtNode | call | 0x6efb30 | 48 |
| expr_97 | ExprNode | (unique, 0x100001eb, 8) (ram, 0x31ac20, 8), (unique, 0x23700, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x6efb30 | 49 |
| expr_99 | ExprNode | (register, 0x4000, 8) (unique, 0x100001eb, 8) | — | — |
| stmt_100 | StmtNode | branch | 0x6efb38 | 50 |
| expr_101 | ExprNode | None (ram, 0x6efb40, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x6efb3c | 51 |
| expr_103 | ExprNode | (register, 0x40a0, 8) (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | load | 0x6efb40 | 52 |
| expr_105 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x6efb40 | 53 |
| expr_107 | ExprNode | (register, 0x40a0, 8) (register, 0x4000, 8), (register, 0x40a0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x6efb40 | 54 |
| expr_109 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_110 | StmtNode | call | 0x6efb48 | 55 |
| expr_111 | ExprNode | (register, 0x4000, 8) (ram, 0x31c0a0, 8), (register, 0x4000, 8), (const, 0x1, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x6efb4c | 56 |
| expr_113 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | branch | 0x6efb4c | 57 |
| expr_115 | ExprNode | None (ram, 0x6efbd8, 1), (unique, 0x31600, 1) | — | — |
| stmt_116 | StmtNode | load | 0x6efb50 | 58 |
| expr_117 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x6efb50 | 59 |
| expr_119 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_120 | StmtNode | call | 0x6efb58 | 60 |
| expr_121 | ExprNode | (register, 0x4000, 8) (ram, 0x31c0a0, 8), (register, 0x4000, 8), (const, 0x1, 1) | — | — |
| stmt_122 | StmtNode | load | 0x6efb5c | 61 |
| expr_123 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x6efb5c | 62 |
| expr_125 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x6efb60 | 63 |
| expr_127 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x4, 1) | — | — |
| stmt_128 | StmtNode | branch | 0x6efb64 | 64 |
| expr_129 | ExprNode | None (ram, 0x6efc44, 1), (register, 0x108, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x6efb68 | 65 |
| expr_131 | ExprNode | (unique, 0x31600, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | branch | 0x6efb68 | 66 |
| expr_133 | ExprNode | None (ram, 0x6efb78, 1), (unique, 0x31600, 1) | — | — |
| stmt_134 | StmtNode | call | 0x6efb74 | 67 |
| expr_135 | ExprNode | None (ram, 0x324f40, 8), (register, 0x40a0, 8), (register, 0x4008, 8) | — | — |
| stmt_136 | StmtNode | load | 0x6efb78 | 68 |
| expr_137 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x6efb78 | 69 |
| expr_139 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_140 | StmtNode | call | 0x6efb80 | 70 |
| expr_141 | ExprNode | (register, 0x4000, 8) (ram, 0x31c0a0, 8), (register, 0x4000, 8), (const, 0x1, 1) | — | — |
| stmt_142 | StmtNode | call | 0x6efb88 | 71 |
| expr_143 | ExprNode | (register, 0x4000, 1) (ram, 0x324f20, 8), (register, 0x4000, 8), (const, 0x4, 1) | — | — |
| stmt_144 | StmtNode | branch | 0x6efb8c | 72 |
| expr_145 | ExprNode | None (ram, 0x6efc44, 1), (register, 0x4000, 1) | — | — |
| stmt_146 | StmtNode | load | 0x6efb90 | 73 |
| expr_147 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x6efb90 | 74 |
| expr_149 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_150 | StmtNode | call | 0x6efb98 | 75 |
| expr_151 | ExprNode | (register, 0x4000, 8) (ram, 0x31c0a0, 8), (register, 0x4000, 8), (const, 0x1, 1) | — | — |
| stmt_152 | StmtNode | call | 0x6efba0 | 76 |
| expr_153 | ExprNode | None (ram, 0x324f40, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_154 | StmtNode | load | 0x6efba4 | 77 |
| expr_155 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x6efba4 | 78 |
| expr_157 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_158 | StmtNode | call | 0x6efbac | 79 |
| expr_159 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x38, 8) | — | — |
| stmt_160 | StmtNode | call | 0x6efbc0 | 80 |
| expr_161 | ExprNode | None (ram, 0x327410, 8), (register, 0x4000, 8), (const, 0x4, 1), (const, 0x0,... | — | — |
| stmt_162 | StmtNode | assignment | 0x6efbc4 | 81 |
| expr_163 | ExprNode | (unique, 0x23700, 8) (register, 0x40a0, 8), (const, 0x8, 8) | — | — |
| stmt_164 | StmtNode | call | 0x6efbd0 | 82 |
| expr_165 | ExprNode | None (ram, 0x31dab0, 8), (unique, 0x23700, 8), (unique, 0x100001f3, 8), (cons... | — | — |
| stmt_166 | StmtNode | assignment | 0x6efbd0 | 83 |
| expr_167 | ExprNode | (unique, 0x100001f3, 8) (register, 0x4000, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x6efbd8 | 84 |
| expr_169 | ExprNode | (unique, 0x31600, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | branch | 0x6efbd8 | 85 |
| expr_171 | ExprNode | None (ram, 0x6efbf8, 1), (unique, 0x31600, 1) | — | — |
| stmt_172 | StmtNode | load | 0x6efbdc | 86 |
| expr_173 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100001d3, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x6efbdc | 87 |
| expr_175 | ExprNode | (unique, 0x10000187, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x6efbdc | 88 |
| expr_177 | ExprNode | (unique, 0x100001c3, 8) (unique, 0x10000187, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x6efbdc | 89 |
| expr_179 | ExprNode | (unique, 0x100001d3, 8) (unique, 0x100001c3, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | load | 0x6efbec | 90 |
| expr_181 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x6efbec | 91 |
| expr_183 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_184 | StmtNode | call | 0x6efbf4 | 92 |
| expr_185 | ExprNode | None (register, 0x4040, 8), (register, 0x40a0, 8), (register, 0x4008, 8), (co... | — | — |
| stmt_186 | StmtNode | load | 0x6efbf8 | 93 |
| expr_187 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x6efbf8 | 94 |
| expr_189 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_190 | StmtNode | call | 0x6efc00 | 95 |
| expr_191 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x38, 8) | — | — |
| stmt_192 | StmtNode | call | 0x6efc14 | 96 |
| expr_193 | ExprNode | None (ram, 0x327410, 8), (register, 0x4000, 8), (const, 0x4, 1), (const, 0x0,... | — | — |
| stmt_194 | StmtNode | assignment | 0x6efc18 | 97 |
| expr_195 | ExprNode | (unique, 0x23700, 8) (register, 0x40a8, 8), (const, 0x8, 8) | — | — |
| stmt_196 | StmtNode | call | 0x6efc24 | 98 |
| expr_197 | ExprNode | None (ram, 0x31dab0, 8), (unique, 0x23700, 8), (unique, 0x100001fb, 8), (cons... | — | — |
| stmt_198 | StmtNode | assignment | 0x6efc24 | 99 |
| expr_199 | ExprNode | (unique, 0x100001fb, 8) (register, 0x4000, 8) | — | — |
| stmt_200 | StmtNode | load | 0x6efc28 | 100 |
| expr_201 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x6efc28 | 101 |
| expr_203 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_204 | StmtNode | call | 0x6efc2c | 102 |
| expr_205 | ExprNode | (register, 0x4000, 8) (ram, 0x322720, 8), (register, 0x4000, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x6efc30 | 103 |
| expr_207 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | branch | 0x6efc30 | 104 |
| expr_209 | ExprNode | None (ram, 0x6efc44, 1), (unique, 0x31600, 1) | — | — |
| stmt_210 | StmtNode | load | 0x6efc34 | 105 |
| expr_211 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x6efc34 | 106 |
| expr_213 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_214 | StmtNode | call | 0x6efc38 | 107 |
| expr_215 | ExprNode | (register, 0x4000, 8) (ram, 0x322720, 8), (register, 0x4000, 8) | — | — |
| stmt_216 | StmtNode | call | 0x6efc40 | 108 |
| expr_217 | ExprNode | None (ram, 0x32d5d0, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_218 | StmtNode | return | 0x6efc54 | 109 |
| expr_219 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_220 | StmtNode | assignment | 0x6efc54 | 110 |
| expr_221 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_222 | StmtNode | assignment | 0x6efc54 | 111 |
| expr_223 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_224 | StmtNode | return | 0x6efc54 | 112 |
| expr_225 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_226 | StmtNode | assignment | 0x6efc54 | 113 |
| expr_227 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_228 | StmtNode | return | 0x6efc54 | 114 |
| expr_229 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_230 | StmtNode | assignment | 0x6efc54 | 115 |
| expr_231 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_232 | StmtNode | return | 0x6efc54 | 116 |
| expr_233 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_234 | StmtNode | assignment | 0x6efc54 | 117 |
| expr_235 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_236 | StmtNode | return | 0x6efc54 | 118 |
| expr_237 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6efa98 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x6efa98 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 2 | 0x6efaa0 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 3 | 0x6efaa8 | (unique, 0x1d00, 1) = int_less((unique, 0x22f00, 4), (const, 0x2, 4)) | (unique, 0x1d00, 1) | (unique, 0x22f00, 4), (const, 0x2, 4) | inferred |
| 4 | 0x6efaa8 | if ((unique, 0x1d00, 1)) goto (ram, 0x6efae8, 1) |  | (ram, 0x6efae8, 1), (unique, 0x1d00, 1) | inferred |
| 5 | 0x6efaac | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x6efaac | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 7 | 0x6efab4 | (register, 0x4000, 8) = (ram, 0x31c0a0, 8)((register, 0x4000, 8), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x31c0a0, 8), (register, 0x4000, 8), (const, 0x0, 1) | inferred |
| 8 | 0x6efab8 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x6efab8 | if ((unique, 0x31600, 1)) goto (ram, 0x6efae4, 1) |  | (ram, 0x6efae4, 1), (unique, 0x31600, 1) | inferred |
| 10 | 0x6efabc | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 11 | 0x6efabc | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 12 | 0x6efac4 | (register, 0x4000, 8) = (ram, 0x31c0a0, 8)((register, 0x4000, 8), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x31c0a0, 8), (register, 0x4000, 8), (const, 0x0, 1) | inferred |
| 13 | 0x6efac8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001cb, 8) | exact |
| 14 | 0x6efac8 | (unique, 0x10000107, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000107, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 15 | 0x6efac8 | (unique, 0x100001b3, 8) = ptrsub((unique, 0x10000107, 8), (const, 0x0, 8)) | (unique, 0x100001b3, 8) | (unique, 0x10000107, 8), (const, 0x0, 8) | inferred |
| 16 | 0x6efac8 | (unique, 0x100001cb, 8) = ptrsub((unique, 0x100001b3, 8), (const, 0x0, 8)) | (unique, 0x100001cb, 8) | (unique, 0x100001b3, 8), (const, 0x0, 8) | inferred |
| 17 | 0x6efad8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 18 | 0x6efad8 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 19 | 0x6efadc | (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x0, 8), (const, 0x0, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8)... | inferred |
| 20 | 0x6efae0 | branch((ram, 0x6efc28, 1)) |  | (ram, 0x6efc28, 1) | inferred |
| 21 | 0x6efae4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 22 | 0x6efae4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 23 | 0x6efae8 | (register, 0x108, 1) = int_notequal((register, 0x4040, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (const, 0x1, 4) | inferred |
| 24 | 0x6efae8 | (register, 0x4040, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x4040, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 25 | 0x6efaec | if ((register, 0x108, 1)) goto (ram, 0x6efaf8, 1) |  | (ram, 0x6efaf8, 1), (register, 0x108, 1) | inferred |
| 26 | 0x6efaf0 | (register, 0x108, 1) = int_notequal((register, 0x4040, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (const, 0xffffffff, 4) | inferred |
| 27 | 0x6efaf4 | if ((register, 0x108, 1)) goto (ram, 0x6efc44, 1) |  | (ram, 0x6efc44, 1), (register, 0x108, 1) | inferred |
| 28 | 0x6efaf8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 29 | 0x6efaf8 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 30 | 0x6efafc | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 31 | 0x6efb00 | (register, 0x4000, 8) = (ram, 0x31ac20, 8)((unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x31ac20, 8), (unique, 0x23700, 8) | inferred |
| 32 | 0x6efb04 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 33 | 0x6efb04 | if ((unique, 0x31600, 1)) goto (ram, 0x6efb3c, 1) |  | (ram, 0x6efb3c, 1), (unique, 0x31600, 1) | inferred |
| 34 | 0x6efb08 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 35 | 0x6efb08 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 36 | 0x6efb0c | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 37 | 0x6efb10 | (register, 0x4000, 8) = (ram, 0x31ac20, 8)((unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x31ac20, 8), (unique, 0x23700, 8) | inferred |
| 38 | 0x6efb14 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000137, 8) | exact |
| 39 | 0x6efb14 | (unique, 0x10000137, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000137, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 40 | 0x6efb18 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 41 | 0x6efb18 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 42 | 0x6efb1c | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 43 | 0x6efb20 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x19f, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x19f, 4) | inferred |
| 44 | 0x6efb24 | if ((register, 0x108, 1)) goto (ram, 0x6efb3c, 1) |  | (ram, 0x6efb3c, 1), (register, 0x108, 1) | inferred |
| 45 | 0x6efb28 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 46 | 0x6efb28 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 47 | 0x6efb2c | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 48 | 0x6efb30 | (unique, 0x100001eb, 8) = (ram, 0x31ac20, 8)((unique, 0x23700, 8)) | (unique, 0x100001eb, 8) | (ram, 0x31ac20, 8), (unique, 0x23700, 8) | inferred |
| 49 | 0x6efb30 | (register, 0x4000, 8) = cast((unique, 0x100001eb, 8)) | (register, 0x4000, 8) | (unique, 0x100001eb, 8) | inferred |
| 50 | 0x6efb38 | branch((ram, 0x6efb40, 1)) |  | (ram, 0x6efb40, 1) | inferred |
| 51 | 0x6efb3c | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 52 | 0x6efb40 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 53 | 0x6efb40 | (register, 0x40a0, 8) = phi((register, 0x4000, 8), (register, 0x40a0, 8)) | (register, 0x40a0, 8) | (register, 0x4000, 8), (register, 0x40a0, 8) | inferred |
| 54 | 0x6efb40 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 55 | 0x6efb48 | (register, 0x4000, 8) = (ram, 0x31c0a0, 8)((register, 0x4000, 8), (const, 0x1, 1)) | (register, 0x4000, 8) | (ram, 0x31c0a0, 8), (register, 0x4000, 8), (const, 0x1, 1) | inferred |
| 56 | 0x6efb4c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 57 | 0x6efb4c | if ((unique, 0x31600, 1)) goto (ram, 0x6efbd8, 1) |  | (ram, 0x6efbd8, 1), (unique, 0x31600, 1) | inferred |
| 58 | 0x6efb50 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 59 | 0x6efb50 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 60 | 0x6efb58 | (register, 0x4000, 8) = (ram, 0x31c0a0, 8)((register, 0x4000, 8), (const, 0x1, 1)) | (register, 0x4000, 8) | (ram, 0x31c0a0, 8), (register, 0x4000, 8), (const, 0x1, 1) | inferred |
| 61 | 0x6efb5c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 62 | 0x6efb5c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 63 | 0x6efb60 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x4, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x4, 1) | inferred |
| 64 | 0x6efb64 | if ((register, 0x108, 1)) goto (ram, 0x6efc44, 1) |  | (ram, 0x6efc44, 1), (register, 0x108, 1) | inferred |
| 65 | 0x6efb68 | (unique, 0x31600, 1) = int_notequal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 66 | 0x6efb68 | if ((unique, 0x31600, 1)) goto (ram, 0x6efb78, 1) |  | (ram, 0x6efb78, 1), (unique, 0x31600, 1) | inferred |
| 67 | 0x6efb74 | (ram, 0x324f40, 8)((register, 0x40a0, 8), (register, 0x4008, 8)) |  | (ram, 0x324f40, 8), (register, 0x40a0, 8), (register, 0x4008, 8) | inferred |
| 68 | 0x6efb78 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 69 | 0x6efb78 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 70 | 0x6efb80 | (register, 0x4000, 8) = (ram, 0x31c0a0, 8)((register, 0x4000, 8), (const, 0x1, 1)) | (register, 0x4000, 8) | (ram, 0x31c0a0, 8), (register, 0x4000, 8), (const, 0x1, 1) | inferred |
| 71 | 0x6efb88 | (register, 0x4000, 1) = (ram, 0x324f20, 8)((register, 0x4000, 8), (const, 0x4, 1)) | (register, 0x4000, 1) | (ram, 0x324f20, 8), (register, 0x4000, 8), (const, 0x4, 1) | inferred |
| 72 | 0x6efb8c | if ((register, 0x4000, 1)) goto (ram, 0x6efc44, 1) |  | (ram, 0x6efc44, 1), (register, 0x4000, 1) | inferred |
| 73 | 0x6efb90 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 74 | 0x6efb90 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 75 | 0x6efb98 | (register, 0x4000, 8) = (ram, 0x31c0a0, 8)((register, 0x4000, 8), (const, 0x1, 1)) | (register, 0x4000, 8) | (ram, 0x31c0a0, 8), (register, 0x4000, 8), (const, 0x1, 1) | inferred |
| 76 | 0x6efba0 | (ram, 0x324f40, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x324f40, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 77 | 0x6efba4 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 78 | 0x6efba4 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 79 | 0x6efbac | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x38, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x38, 8) | inferred |
| 80 | 0x6efbc0 | (ram, 0x327410, 8)((register, 0x4000, 8), (const, 0x4, 1), (const, 0x0, 2), (const, 0xffff, 2)) |  | (ram, 0x327410, 8), (register, 0x4000, 8), (const, 0x4, 1), (const,... | inferred |
| 81 | 0x6efbc4 | (unique, 0x23700, 8) = ptrsub((register, 0x40a0, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x40a0, 8), (const, 0x8, 8) | inferred |
| 82 | 0x6efbd0 | (ram, 0x31dab0, 8)((unique, 0x23700, 8), (unique, 0x100001f3, 8), (const, 0x1, 4)) |  | (ram, 0x31dab0, 8), (unique, 0x23700, 8), (unique, 0x100001f3, 8), ... | inferred |
| 83 | 0x6efbd0 | (unique, 0x100001f3, 8) = cast((register, 0x4000, 8)) | (unique, 0x100001f3, 8) | (register, 0x4000, 8) | inferred |
| 84 | 0x6efbd8 | (unique, 0x31600, 1) = int_notequal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 85 | 0x6efbd8 | if ((unique, 0x31600, 1)) goto (ram, 0x6efbf8, 1) |  | (ram, 0x6efbf8, 1), (unique, 0x31600, 1) | inferred |
| 86 | 0x6efbdc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001d3, 8) | exact |
| 87 | 0x6efbdc | (unique, 0x10000187, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x10000187, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 88 | 0x6efbdc | (unique, 0x100001c3, 8) = ptrsub((unique, 0x10000187, 8), (const, 0x0, 8)) | (unique, 0x100001c3, 8) | (unique, 0x10000187, 8), (const, 0x0, 8) | inferred |
| 89 | 0x6efbdc | (unique, 0x100001d3, 8) = ptrsub((unique, 0x100001c3, 8), (const, 0x0, 8)) | (unique, 0x100001d3, 8) | (unique, 0x100001c3, 8), (const, 0x0, 8) | inferred |
| 90 | 0x6efbec | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 91 | 0x6efbec | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 92 | 0x6efbf4 | (register, 0x4040, 8)((register, 0x40a0, 8), (register, 0x4008, 8), (const, 0x1, 8), (const, 0x0, 8)) |  | (register, 0x4040, 8), (register, 0x40a0, 8), (register, 0x4008, 8)... | inferred |
| 93 | 0x6efbf8 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 94 | 0x6efbf8 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 95 | 0x6efc00 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x38, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x38, 8) | inferred |
| 96 | 0x6efc14 | (ram, 0x327410, 8)((register, 0x4000, 8), (const, 0x4, 1), (const, 0x0, 2), (const, 0xffff, 2)) |  | (ram, 0x327410, 8), (register, 0x4000, 8), (const, 0x4, 1), (const,... | inferred |
| 97 | 0x6efc18 | (unique, 0x23700, 8) = ptrsub((register, 0x40a8, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x8, 8) | inferred |
| 98 | 0x6efc24 | (ram, 0x31dab0, 8)((unique, 0x23700, 8), (unique, 0x100001fb, 8), (const, 0x1, 4)) |  | (ram, 0x31dab0, 8), (unique, 0x23700, 8), (unique, 0x100001fb, 8), ... | inferred |
| 99 | 0x6efc24 | (unique, 0x100001fb, 8) = cast((register, 0x4000, 8)) | (unique, 0x100001fb, 8) | (register, 0x4000, 8) | inferred |
| 100 | 0x6efc28 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 101 | 0x6efc28 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 102 | 0x6efc2c | (register, 0x4000, 8) = (ram, 0x322720, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x322720, 8), (register, 0x4000, 8) | inferred |
| 103 | 0x6efc30 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 104 | 0x6efc30 | if ((unique, 0x31600, 1)) goto (ram, 0x6efc44, 1) |  | (ram, 0x6efc44, 1), (unique, 0x31600, 1) | inferred |
| 105 | 0x6efc34 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 106 | 0x6efc34 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 107 | 0x6efc38 | (register, 0x4000, 8) = (ram, 0x322720, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x322720, 8), (register, 0x4000, 8) | inferred |
| 108 | 0x6efc40 | (ram, 0x32d5d0, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x32d5d0, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 109 | 0x6efc54 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 110 | 0x6efc54 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 111 | 0x6efc54 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 112 | 0x6efc54 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 113 | 0x6efc54 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 114 | 0x6efc54 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 115 | 0x6efc54 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 116 | 0x6efc54 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 117 | 0x6efc54 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 118 | 0x6efc54 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 25 | **Edges:** 32

```mermaid
flowchart TD
    BB0["Block 0\n0x6efa84\n0x6efaa8"]
    BB1["Block 1\n0x6efaac\n0x6efab8"]
    BB2["Block 2\n0x6efae4\n0x6efae4"]
    BB3["Block 3\n0x6efae8\n0x6efaec"]
    BB4["Block 4\n0x6efaf0\n0x6efaf4"]
    BB5["Block 5\n0x6efc44\n0x6efc54"]
    BB6["Block 6\n0x6efaf8\n0x6efb04"]
    BB7["Block 7\n0x6efb08\n0x6efb24"]
    BB8["Block 8\n0x6efb3c\n0x6efb3c"]
    BB9["Block 9\n0x6efb28\n0x6efb38"]
    BB10["Block 10\n0x6efb40\n0x6efb4c"]
    BB11["Block 11\n0x6efb50\n0x6efb64"]
    BB12["Block 12\n0x6efb68\n0x6efb68"]
    BB13["Block 13\n0x6efb6c\n0x6efb74"]
    BB14["Block 14\n0x6efb78\n0x6efb8c"]
    BB15["Block 15\n0x6efb90\n0x6efc54"]
    BB16["Block 16\n0x6efc44\n0x6efc54"]
    BB17["Block 17\n0x6efc44\n0x6efc54"]
    BB18["Block 18\n0x6efbd8\n0x6efbd8"]
    BB19["Block 19\n0x6efbdc\n0x6efbf4"]
    BB20["Block 20\n0x6efbf8\n0x6efc24"]
    BB21["Block 21\n0x6efabc\n0x6efae0"]
    BB22["Block 22\n0x6efc28\n0x6efc30"]
    BB23["Block 23\n0x6efc34\n0x6efc40"]
    BB24["Block 24\n0x6efc44\n0x6efc54"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB21
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB24
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB18
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB24
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB24
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"fallthrough"| BB22
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6efa84 | 0x6efaa8 | 0 | 2 |
| 1 | 0x6efaac | 0x6efab8 | 1 | 2 |
| 2 | 0x6efae4 | 0x6efae4 | 1 | 1 |
| 3 | 0x6efae8 | 0x6efaec | 2 | 2 |
| 4 | 0x6efaf0 | 0x6efaf4 | 1 | 2 |
| 5 | 0x6efc44 | 0x6efc54 | 1 | 0 |
| 6 | 0x6efaf8 | 0x6efb04 | 2 | 2 |
| 7 | 0x6efb08 | 0x6efb24 | 1 | 2 |
| 8 | 0x6efb3c | 0x6efb3c | 2 | 1 |
| 9 | 0x6efb28 | 0x6efb38 | 1 | 1 |
| 10 | 0x6efb40 | 0x6efb4c | 2 | 2 |
| 11 | 0x6efb50 | 0x6efb64 | 1 | 2 |
| 12 | 0x6efb68 | 0x6efb68 | 1 | 2 |
| 13 | 0x6efb6c | 0x6efb74 | 1 | 1 |
| 14 | 0x6efb78 | 0x6efb8c | 2 | 2 |
| 15 | 0x6efb90 | 0x6efc54 | 1 | 0 |
| 16 | 0x6efc44 | 0x6efc54 | 1 | 0 |
| 17 | 0x6efc44 | 0x6efc54 | 1 | 0 |
| 18 | 0x6efbd8 | 0x6efbd8 | 1 | 2 |
| 19 | 0x6efbdc | 0x6efbf4 | 1 | 1 |
| 20 | 0x6efbf8 | 0x6efc24 | 2 | 1 |
| 21 | 0x6efabc | 0x6efae0 | 1 | 1 |
| 22 | 0x6efc28 | 0x6efc30 | 2 | 2 |
| 23 | 0x6efc34 | 0x6efc40 | 1 | 1 |
| 24 | 0x6efc44 | 0x6efc54 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 22 | **Edges:** 33

```mermaid
flowchart TD
    BB0["Block 0\n0x6efa84\n0x6efaab"]
    BB1["Block 1\n0x6efaac\n0x6efabb"]
    BB2["Block 2\n0x6efabc\n0x6efae3"]
    BB3["Block 3\n0x6efae4\n0x6efae7"]
    BB4["Block 4\n0x6efae8\n0x6efaef"]
    BB5["Block 5\n0x6efaf0\n0x6efaf7"]
    BB6["Block 6\n0x6efaf8\n0x6efb07"]
    BB7["Block 7\n0x6efb08\n0x6efb27"]
    BB8["Block 8\n0x6efb28\n0x6efb3b"]
    BB9["Block 9\n0x6efb3c\n0x6efb3f"]
    BB10["Block 10\n0x6efb40\n0x6efb4f"]
    BB11["Block 11\n0x6efb50\n0x6efb67"]
    BB12["Block 12\n0x6efb68\n0x6efb6b"]
    BB13["Block 13\n0x6efb6c\n0x6efb77"]
    BB14["Block 14\n0x6efb78\n0x6efb8f"]
    BB15["Block 15\n0x6efb90\n0x6efbd7"]
    BB16["Block 16\n0x6efbd8\n0x6efbdb"]
    BB17["Block 17\n0x6efbdc\n0x6efbf7"]
    BB18["Block 18\n0x6efbf8\n0x6efc27"]
    BB19["Block 19\n0x6efc28\n0x6efc33"]
    BB20["Block 20\n0x6efc34\n0x6efc43"]
    BB21["Block 21\n0x6efc44\n0x6efc57"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB19
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB21
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB10
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB16
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB21
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB21
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"UNCONDITIONAL JUMP"| BB21
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB21
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6efa84 | 0x6efaab | 10 |
| 1 | 0x6efaac | 0x6efabb | 4 |
| 2 | 0x6efabc | 0x6efae3 | 10 |
| 3 | 0x6efae4 | 0x6efae7 | 1 |
| 4 | 0x6efae8 | 0x6efaef | 2 |
| 5 | 0x6efaf0 | 0x6efaf7 | 2 |
| 6 | 0x6efaf8 | 0x6efb07 | 4 |
| 7 | 0x6efb08 | 0x6efb27 | 8 |
| 8 | 0x6efb28 | 0x6efb3b | 5 |
| 9 | 0x6efb3c | 0x6efb3f | 1 |
| 10 | 0x6efb40 | 0x6efb4f | 4 |
| 11 | 0x6efb50 | 0x6efb67 | 6 |
| 12 | 0x6efb68 | 0x6efb6b | 1 |
| 13 | 0x6efb6c | 0x6efb77 | 3 |
| 14 | 0x6efb78 | 0x6efb8f | 6 |
| 15 | 0x6efb90 | 0x6efbd7 | 18 |
| 16 | 0x6efbd8 | 0x6efbdb | 1 |
| 17 | 0x6efbdc | 0x6efbf7 | 7 |
| 18 | 0x6efbf8 | 0x6efc27 | 12 |
| 19 | 0x6efc28 | 0x6efc33 | 3 |
| 20 | 0x6efc34 | 0x6efc43 | 4 |
| 21 | 0x6efc44 | 0x6efc57 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 3 | 4 |
| 3 | 6 |
| 6 | 7 |
| 6 | 8 |
| 7 | 9 |
| 6 | 10 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 12 | 14 |
| 14 | 15 |
| 10 | 18 |
| 18 | 19 |
| 18 | 20 |
| 1 | 21 |
| 0 | 22 |
| 22 | 23 |
| 0 | 24 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CTaskSimpleDuckToggle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31c0a0, 8) |
| call_arg | callee: (ram, 0x31c0a0, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x31ac20, 8) |
| call_arg | callee: (ram, 0x31ac20, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x31ac20, 8) |
| call_arg | callee: (ram, 0x31c0a0, 8) |
| call_arg | callee: (ram, 0x31c0a0, 8) |
| call_arg | callee: (ram, 0x324f40, 8) |
| call_arg | callee: (ram, 0x31c0a0, 8) |
| call_arg | callee: (ram, 0x324f20, 8) |
| call_arg | callee: (ram, 0x31c0a0, 8) |
| call_arg | callee: (ram, 0x324f40, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x327410, 8) |
| call_arg | callee: (ram, 0x31dab0, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x327410, 8) |
| call_arg | callee: (ram, 0x31dab0, 8) |
| call_arg | callee: (ram, 0x322720, 8) |
| call_arg | callee: (ram, 0x322720, 8) |
| call_arg | callee: (ram, 0x32d5d0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ProcessPed["ProcessPed"]
    GetTaskDuck_callee["GetTaskDuck"]
    ProcessPed -->|"call"| GetTaskDuck_callee
    GetTaskDuck_callee["GetTaskDuck"]
    ProcessPed -->|"call"| GetTaskDuck_callee
    None_callee[""]
    ProcessPed --->|"indirect"| None_callee
    GetSimplestActiveTask_callee["GetSimplestActiveTask"]
    ProcessPed -->|"call"| GetSimplestActiveTask_callee
    GetSimplestActiveTask_callee["GetSimplestActiveTask"]
    ProcessPed -->|"call"| GetSimplestActiveTask_callee
    None_callee[""]
    ProcessPed --->|"indirect"| None_callee
    GetSimplestActiveTask_callee["GetSimplestActiveTask"]
    ProcessPed -->|"call"| GetSimplestActiveTask_callee
    GetTaskDuck_callee["GetTaskDuck"]
    ProcessPed -->|"call"| GetTaskDuck_callee
    GetTaskDuck_callee["GetTaskDuck"]
    ProcessPed -->|"call"| GetTaskDuck_callee
    AbortBecauseOfOtherDuck_callee["AbortBecauseOfOtherDuck"]
    ProcessPed -->|"call"| AbortBecauseOfOtherDuck_callee
    GetTaskDuck_callee["GetTaskDuck"]
    ProcessPed -->|"call"| GetTaskDuck_callee
    SetControlType_callee["SetControlType"]
    ProcessPed -->|"call"| SetControlType_callee
    GetTaskDuck_callee["GetTaskDuck"]
    ProcessPed -->|"call"| GetTaskDuck_callee
    AbortBecauseOfOtherDuck_callee["AbortBecauseOfOtherDuck"]
    ProcessPed -->|"call"| AbortBecauseOfOtherDuck_callee
    operator_new_callee["operator_new"]
    ProcessPed -->|"call"| operator_new_callee
    CTaskSimpleDuck_callee["CTaskSimpleDuck"]
    ProcessPed -->|"call"| CTaskSimpleDuck_callee
    SetTaskSecondary_callee["SetTaskSecondary"]
    ProcessPed -->|"call"| SetTaskSecondary_callee
    None_callee[""]
    ProcessPed --->|"indirect"| None_callee
    operator_new_callee["operator_new"]
    ProcessPed -->|"call"| operator_new_callee
    CTaskSimpleDuck_callee["CTaskSimpleDuck"]
    ProcessPed -->|"call"| CTaskSimpleDuck_callee
    SetTaskSecondary_callee["SetTaskSecondary"]
    ProcessPed -->|"call"| SetTaskSecondary_callee
    GetTaskUseGun_callee["GetTaskUseGun"]
    ProcessPed -->|"call"| GetTaskUseGun_callee
    GetTaskUseGun_callee["GetTaskUseGun"]
    ProcessPed -->|"call"| GetTaskUseGun_callee
    ClearAnim_callee["ClearAnim"]
    ProcessPed -->|"call"| ClearAnim_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetTaskDuck` | `CPedIntelligence` | `0x31c0a0` | `0x6efab4` | No | Yes | GetTaskDuck |
| `GetTaskDuck` | `CPedIntelligence` | `0x31c0a0` | `0x6efac4` | No | Yes | GetTaskDuck |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6efadc` | Yes | No |  |
| `GetSimplestActiveTask` | `CTaskManager` | `0x31ac20` | `0x6efb00` | No | Yes | GetSimplestActiveTask |
| `GetSimplestActiveTask` | `CTaskManager` | `0x31ac20` | `0x6efb10` | No | Yes | GetSimplestActiveTask |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6efb1c` | Yes | No |  |
| `GetSimplestActiveTask` | `CTaskManager` | `0x31ac20` | `0x6efb30` | No | Yes | GetSimplestActiveTask |
| `GetTaskDuck` | `CPedIntelligence` | `0x31c0a0` | `0x6efb48` | No | Yes | GetTaskDuck |
| `GetTaskDuck` | `CPedIntelligence` | `0x31c0a0` | `0x6efb58` | No | Yes | GetTaskDuck |
| `AbortBecauseOfOtherDuck` | `CTaskSimpleDuck` | `0x324f40` | `0x6efb74` | No | Yes | AbortBecauseOfOtherDuck |
| `GetTaskDuck` | `CPedIntelligence` | `0x31c0a0` | `0x6efb80` | No | Yes | GetTaskDuck |
| `SetControlType` | `CTaskSimpleDuck` | `0x324f20` | `0x6efb88` | No | Yes | SetControlType |
| `GetTaskDuck` | `CPedIntelligence` | `0x31c0a0` | `0x6efb98` | No | Yes | GetTaskDuck |
| `AbortBecauseOfOtherDuck` | `CTaskSimpleDuck` | `0x324f40` | `0x6efba0` | No | Yes | AbortBecauseOfOtherDuck |
| `operator_new` | `CTask` | `0x32c460` | `0x6efbac` | No | Yes | operator_new |
| `CTaskSimpleDuck` | `CTaskSimpleDuck` | `0x327410` | `0x6efbc0` | No | Yes | CTaskSimpleDuck |
| `SetTaskSecondary` | `CTaskManager` | `0x31dab0` | `0x6efbd0` | No | Yes | SetTaskSecondary |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6efbf4` | Yes | No |  |
| `operator_new` | `CTask` | `0x32c460` | `0x6efc00` | No | Yes | operator_new |
| `CTaskSimpleDuck` | `CTaskSimpleDuck` | `0x327410` | `0x6efc14` | No | Yes | CTaskSimpleDuck |
| `SetTaskSecondary` | `CTaskManager` | `0x31dab0` | `0x6efc24` | No | Yes | SetTaskSecondary |
| `GetTaskUseGun` | `CPedIntelligence` | `0x322720` | `0x6efc2c` | No | Yes | GetTaskUseGun |
| `GetTaskUseGun` | `CPedIntelligence` | `0x322720` | `0x6efc38` | No | Yes | GetTaskUseGun |
| `ClearAnim` | `CTaskSimpleUseGun` | `0x32d5d0` | `0x6efc40` | No | Yes | ClearAnim |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87f578` | — | — | INDIRECTION | No | Yes |
| `0x8ed1a0` | — | — | DATA | No | Yes |
| `0x934588` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskSimpleDuckToggle::ProcessPed | CTaskSimpleDuckToggle | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleDuckToggle`

```mermaid
classDiagram
    class CTaskSimpleDuckToggle {
        CTaskSimple super_CTaskSimple
        int m_nToggleType
        CTaskSimpleDuckToggle()
        CTaskSimpleDuckToggle()
        virtual ~CTaskSimpleDuckToggle()
        virtual ~CTaskSimpleDuckToggle()
        virtual ProcessPed()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x934530`
