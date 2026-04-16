# Function: `FlushImmediately`

> **Qualified Name:** `CPedIntelligence::FlushImmediately`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6bd2d0` |
| **Signature** | `void FlushImmediately(CPedIntelligence * this, bool bRestartDefaultTasks)` |
| **Return Type** | `void` |
| **Namespace** | `CPedIntelligence` |
| **Class** | `CPedIntelligence` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 188 |
| **Body Range** | `0x6bd2d0` .. `0x6bd5bf` |

## Function Metadata

**Comment:**

PedIntelligence.cpp:4498
DWARF DIE: de8739
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void FlushImmediately(CPedIntelligence * this, bool bRestartDefaultTasks)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6bd2d0
 * Qualified namespace: CPedIntelligence
 * Class / struct (namespace): CPedIntelligence
 * Signature: void FlushImmediately(CPedIntelligence * this, bool bRestartDefaultTasks)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: GetTaskSecondary @ 0x31d590 | CTaskManager
 * CALLEE: Flush @ 0x32e930 | CEventGroup
 * CALLEE: FlushImmediately @ 0x3240a0 | CEventHandler
 * CALLEE: FlushImmediately @ 0x322710 | CTaskManager
 * CALLEE: Process @ 0x326cf0 | CPedScriptedTaskRecord
 * CALLEE: GetPedsGroup @ 0x31a3b0 | CPedGroups
 * CALLEE: IsPlayer @ 0x328750 | CPed
 * CALLEE: SetTaskSecondary @ 0x31dab0 | CTaskManager
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskSimplePlayerOnFoot @ 0x328e90 | CTaskSimplePlayerOnFoot
 * CALLEE: CTaskSimpleStandStill @ 0x322130 | CTaskSimpleStandStill
 * CALLEE: ComputeDefaultTasks @ 0x320750 | CPedGroupIntelligence
 * CALLEE: SetTask @ 0x324b30 | CTaskManager
 * CALLEE: GetWanderTaskByPedType @ 0x31f900 | CTaskComplexWander
 * TYPE: bool | bool
 * TYPE: _func_int * | _func_int
 * TYPE: ulong | ulong
 * TYPE: CTaskManager * | CTaskManager
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: CPedIntelligence * | CPedIntelligence
 * TYPE: CPedGroup * | CPedGroup
 * TYPE: CTaskSimplePlayerOnFoot * | CTaskSimplePlayerOnFoot
 * TYPE: CTask * | CTask
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PedIntelligence.cpp:4498
   DWARF DIE: de8739
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void FlushImmediately(CPedIntelligence * this, bool
   bRestartDefaultTasks) */

void __thiscall CPedIntelligence::FlushImmediately(CPedIntelligence *this,bool bRestartDefaultTasks)

{
  CTaskManager *this_00;
  bool bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  CTask *pCVar5;
  CTask *pCVar6;
  CTask *pCVar7;
  CPedGroup *pCVar8;
  CTaskSimplePlayerOnFoot *this_01;
  _func_int **pp_Var9;
  CTask *pCVar10;
  _func_int *p_Var11;
  ulong uVar12;
  
                    /* Unresolved local var: CTask * pTask@[???]
                       Unresolved local var: CTask * pTaskGroup@[???]
                       Unresolved local var: int32 objCreatedBy@[???]
                       Unresolved local var: CTask * pTaskHold@[???]
                       Unresolved local var: CTask * pTaskFacial@[???]
                       Unresolved local var: bool bVisible@[???] */
                    /* Begin: inline CTask * GetTaskPrimary(CPedIntelligence * this)
                       Begin: inline CTask * GetTask(CTaskManager * this, int iTaskPriority) */
  pCVar10 = (this->m_taskManager).m_tasks[3];
  if ((pCVar10 == (CTask *)0x0) || (iVar2 = (*pCVar10->_vptr_CTask[5])(pCVar10), iVar2 != 0xf3)) {
    pCVar10 = (CTask *)0x0;
  }
  else {
    uVar3 = (*pCVar10->_vptr_CTask[2])(pCVar10);
    pCVar10 = (CTask *)(ulong)uVar3;
  }
                    /* Begin: inline CTaskSimpleHoldEntity * GetTaskHold(CPedIntelligence * this,
                       bool bOnlyReturnSecondaryTask) */
  this_00 = &this->m_taskManager;
  pCVar5 = CTaskManager::GetTaskSecondary(this_00,4);
  if (pCVar5 == (CTask *)0x0) {
LAB_006bd3cc:
    pCVar5 = (CTask *)0x0;
  }
  else {
    pCVar5 = CTaskManager::GetTaskSecondary(this_00,4);
    iVar2 = (*pCVar5->_vptr_CTask[5])();
    if (iVar2 != 0x133) goto LAB_006bd3cc;
    pCVar6 = CTaskManager::GetTaskSecondary(this_00,4);
    pCVar5 = (CTask *)0x0;
    if (pCVar6 != (CTask *)0x0) {
      iVar2 = (*pCVar6->_vptr_CTask[5])(pCVar6);
                    /* Begin: lexical_block_2 - Disjoint
                       Unresolved local var: CTaskSimpleHoldEntity * pHoldEntityTask@[???] */
      if ((iVar2 != 0x133) || (pp_Var9 = pCVar6[1]._vptr_CTask, pp_Var9 == (_func_int **)0x0))
      goto LAB_006bd3cc;
                    /* Begin: inline bool GetIsTypeObject(CEntity * this) */
      if ((*(byte *)((long)pp_Var9 + 0x5a) & 7) == 4) {
        uVar3 = (uint)*(byte *)(pp_Var9 + 0x34);
        p_Var11 = pp_Var9[5];
        uVar4 = (*pCVar6->_vptr_CTask[2])(pCVar6);
        pCVar5 = (CTask *)(ulong)uVar4;
        uVar12 = (ulong)p_Var11 & 0x80;
        goto LAB_006bd3d8;
      }
      uVar3 = (*pCVar6->_vptr_CTask[2])(pCVar6);
      pCVar5 = (CTask *)(ulong)uVar3;
    }
  }
  uVar12 = 0;
  uVar3 = 0xffffffff;
LAB_006bd3d8:
                    /* Begin: inline CTask * GetTaskSecondaryFacialComplex(CPedIntelligence * this)
                        */
  pCVar7 = CTaskManager::GetTaskSecondary(this_00,3);
  pCVar6 = (CTask *)0x0;
  if (pCVar7 != (CTask *)0x0) {
    iVar2 = (*pCVar7->_vptr_CTask[5])(pCVar7);
    if (iVar2 == 0x131) {
      uVar4 = (*pCVar7->_vptr_CTask[2])(pCVar7);
      pCVar6 = (CTask *)(ulong)uVar4;
    }
    else {
      pCVar6 = (CTask *)0x0;
    }
  }
  CEventGroup::Flush(&this->m_eventGroup,true);
  CEventHandler::FlushImmediately(&this->m_eventHandler);
  CTaskManager::FlushImmediately(this_00);
  CPedScriptedTaskRecord::Process();
  if (pCVar10 != (CTask *)0x0) {
                    /* Begin: lexical_block_7 - Disjoint
                       Unresolved local var: CPedGroup * pPedGroup@[???] */
    pCVar8 = CPedGroups::GetPedsGroup(this->m_pPed);
    if ((pCVar8 == (CPedGroup *)0x0) || (bVar1 = CPed::IsPlayer(this->m_pPed), bVar1)) {
      (*pCVar10->_vptr_CTask[1])(pCVar10);
    }
    else {
      CPedGroupIntelligence::ComputeDefaultTasks(&pCVar8->m_intelligence,this->m_pPed);
                    /* Begin: inline void AddTaskPrimary(CPedIntelligence * this, CTask * pTask,
                       bool bForce) */
      CTaskManager::SetTask(this_00,pCVar10,3,false);
    }
  }
  if (pCVar5 != (CTask *)0x0) {
    if (uVar3 != 0xffffffff) {
      *(char *)(pCVar5[1]._vptr_CTask + 0x34) = (char)uVar3;
      pCVar5[1]._vptr_CTask[5] =
           (_func_int *)((ulong)pCVar5[1]._vptr_CTask[5] & 0xffffffffffffff7f | uVar12);
    }
                    /* Begin: inline void AddTaskSecondaryPartialAnim(CPedIntelligence * this, CTask
                       * pTask) */
    CTaskManager::SetTaskSecondary(this_00,pCVar5,4);
    (*pCVar5->_vptr_CTask[9])(pCVar5,this->m_pPed);
  }
  if (pCVar6 != (CTask *)0x0) {
                    /* Begin: inline void AddTaskSecondaryFacialComplex(CPedIntelligence * this,
                       CTask * pTask) */
    CTaskManager::SetTaskSecondary(this_00,pCVar6,3);
  }
  if (bRestartDefaultTasks) {
    bVar1 = CPed::IsPlayer(this->m_pPed);
    if (bVar1) {
      this_01 = CTask::operator_new(0x48);
      CTaskSimplePlayerOnFoot::CTaskSimplePlayerOnFoot(this_01);
    }
    else if (this->m_pPed->CharCreatedBy == '\x02') {
      this_01 = CTask::operator_new(0x28);
      CTaskSimpleStandStill::CTaskSimpleStandStill
                ((CTaskSimpleStandStill *)this_01,0,true,false,8.0);
    }
    else {
      this_01 = (CTaskSimplePlayerOnFoot *)CTaskComplexWander::GetWanderTaskByPedType(this->m_pPed);
                    /* Begin: inline void AddTaskDefault(CPedIntelligence * this, CTask * pTask,
                       bool bForce) */
    }
    CTaskManager::SetTask(this_00,(CTask *)this_01,4,false);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6bd2f0` | **LOAD** | `(register, 0x4098, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x6bd2f0` | **PTRSUB** | `(unique, 0x1000014d, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6bd2f0` | **PTRSUB** | `(unique, 0x10000238, 8)` | `(unique, 0x1000014d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6bd2f0` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000238, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 4 | `0x6bd2f8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 5 | `0x6bd2f8` | **CBRANCH** | `` | `(ram, 0x6bd32c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 6 | `0x6bd2fc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000015d, 8)` | Load value from memory address |
| 7 | `0x6bd2fc` | **PTRSUB** | `(unique, 0x1000015d, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6bd304` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 9 | `0x6bd304` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 10 | `0x6bd308` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4098, 8)` | Indirect (virtual/computed) function call |
| 11 | `0x6bd30c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xf3, 4)` | Integer inequality comparison (!=) |
| 12 | `0x6bd310` | **CBRANCH** | `` | `(ram, 0x6bd32c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 13 | `0x6bd314` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000165, 8)` | Load value from memory address |
| 14 | `0x6bd314` | **PTRSUB** | `(unique, 0x10000165, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x6bd31c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 16 | `0x6bd31c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x6bd320` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4098, 8)` | Indirect (virtual/computed) function call |
| 18 | `0x6bd320` | **INT_ZEXT** | `(unique, 0x100002d3, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 19 | `0x6bd320` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100002d3, 8)` | Type cast without changing bit representation |
| 20 | `0x6bd328` | **BRANCH** | `` | `(ram, 0x6bd330, 1)` | Unconditional jump to target address |
| 21 | `0x6bd32c` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 22 | `0x6bd330` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x4000, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x6bd330` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x6bd33c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 25 | `0x6bd340` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 26 | `0x6bd340` | **CBRANCH** | `` | `(ram, 0x6bd3cc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 27 | `0x6bd34c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 28 | `0x6bd350` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000175, 8)` | Load value from memory address |
| 29 | `0x6bd350` | **PTRSUB** | `(unique, 0x10000175, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x6bd354` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 31 | `0x6bd354` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 32 | `0x6bd358` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 33 | `0x6bd35c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x133, 4)` | Integer inequality comparison (!=) |
| 34 | `0x6bd360` | **CBRANCH** | `` | `(ram, 0x6bd3cc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 35 | `0x6bd36c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 36 | `0x6bd374` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 37 | `0x6bd374` | **CBRANCH** | `` | `(ram, 0x6bd3d0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 38 | `0x6bd374` | **COPY** | `(unique, 0x1000013d, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 39 | `0x6bd378` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000017d, 8)` | Load value from memory address |
| 40 | `0x6bd378` | **PTRSUB** | `(unique, 0x1000017d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x6bd380` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 42 | `0x6bd380` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 43 | `0x6bd384` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 44 | `0x6bd388` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x133, 4)` | Integer inequality comparison (!=) |
| 45 | `0x6bd38c` | **CBRANCH** | `` | `(ram, 0x6bd3cc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 46 | `0x6bd390` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000018d, 8)` | Load value from memory address |
| 47 | `0x6bd390` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 48 | `0x6bd390` | **PTRSUB** | `(unique, 0x1000018d, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x6bd394` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 50 | `0x6bd394` | **CBRANCH** | `` | `(ram, 0x6bd3cc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 51 | `0x6bd398` | **INT_ADD** | `(unique, 0x100002e3, 8)` | `(unique, 0x100002db, 8), (const, 0x5a, 8)` | Integer addition |
| 52 | `0x6bd398` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 53 | `0x6bd398` | **CAST** | `(unique, 0x100002db, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 54 | `0x6bd398` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100002e3, 8)` | Type cast without changing bit representation |
| 55 | `0x6bd39c` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0x7, 1)` | Bitwise AND |
| 56 | `0x6bd3a0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x4, 1)` | Integer equality comparison (==) |
| 57 | `0x6bd3a4` | **CBRANCH** | `` | `(ram, 0x6bd5a8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 58 | `0x6bd3a8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000195, 8)` | Load value from memory address |
| 59 | `0x6bd3a8` | **PTRSUB** | `(unique, 0x10000195, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x6bd3ac` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x100002f3, 8)` | Load value from memory address |
| 61 | `0x6bd3ac` | **INT_ZEXT** | `(register, 0x40d8, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 62 | `0x6bd3ac` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x34, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 63 | `0x6bd3ac` | **CAST** | `(unique, 0x100002f3, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 64 | `0x6bd3b0` | **LOAD** | `(register, 0x40c0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 65 | `0x6bd3b0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 66 | `0x6bd3b8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 67 | `0x6bd3b8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 68 | `0x6bd3bc` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 69 | `0x6bd3bc` | **INT_ZEXT** | `(unique, 0x100002fb, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 70 | `0x6bd3bc` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100002fb, 8)` | Type cast without changing bit representation |
| 71 | `0x6bd3c4` | **INT_AND** | `(register, 0x40d0, 8)` | `(unique, 0x10000303, 8), (const, 0x80, 8)` | Bitwise AND |
| 72 | `0x6bd3c4` | **CAST** | `(unique, 0x10000303, 8)` | `(register, 0x40c0, 8)` | Type cast without changing bit representation |
| 73 | `0x6bd3c8` | **BRANCH** | `` | `(ram, 0x6bd3d8, 1)` | Unconditional jump to target address |
| 74 | `0x6bd3cc` | **COPY** | `(register, 0x40b8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 75 | `0x6bd3d0` | **COPY** | `(register, 0x40d0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 76 | `0x6bd3d0` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(unique, 0x1000013d, 8), (register, 0x4000, 8), (register, 0x40b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x6bd3d4` | **COPY** | `(register, 0x40d8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 78 | `0x6bd3d8` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x4000, 8), (register, 0x40b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x6bd3d8` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x40d0, 8), (register, 0x40d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x6bd3d8` | **MULTIEQUAL** | `(register, 0x40d8, 4)` | `(register, 0x40d8, 4), (register, 0x40d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x6bd3e0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x3, 4)` | Direct function call |
| 82 | `0x6bd3e8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 83 | `0x6bd3e8` | **CBRANCH** | `` | `(ram, 0x6bd420, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 84 | `0x6bd3e8` | **COPY** | `(unique, 0x10000145, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 85 | `0x6bd3ec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000019d, 8)` | Load value from memory address |
| 86 | `0x6bd3ec` | **PTRSUB** | `(unique, 0x1000019d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x6bd3f4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 88 | `0x6bd3f4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 89 | `0x6bd3f8` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 90 | `0x6bd3fc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x131, 4)` | Integer equality comparison (==) |
| 91 | `0x6bd400` | **CBRANCH** | `` | `(ram, 0x6bd41c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 92 | `0x6bd404` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001a5, 8)` | Load value from memory address |
| 93 | `0x6bd404` | **PTRSUB** | `(unique, 0x100001a5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x6bd40c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 95 | `0x6bd40c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 96 | `0x6bd410` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 97 | `0x6bd410` | **INT_ZEXT** | `(unique, 0x1000030b, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 98 | `0x6bd410` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000030b, 8)` | Type cast without changing bit representation |
| 99 | `0x6bd418` | **BRANCH** | `` | `(ram, 0x6bd420, 1)` | Unconditional jump to target address |
| 100 | `0x6bd41c` | **COPY** | `(register, 0x40c0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 101 | `0x6bd420` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(unique, 0x10000145, 8), (register, 0x4000, 8), (register, 0x40c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 102 | `0x6bd420` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x6bd428` | **CALL** | `` | `(ram, 0x32e930, 8), (unique, 0x23700, 8), (const, 0x1, 1)` | Direct function call |
| 104 | `0x6bd42c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x6bd430` | **CALL** | `` | `(ram, 0x3240a0, 8), (unique, 0x23700, 8)` | Direct function call |
| 106 | `0x6bd438` | **CALL** | `` | `(ram, 0x322710, 8), (unique, 0x23700, 8)` | Direct function call |
| 107 | `0x6bd43c` | **CALL** | `` | `(ram, 0x326cf0, 8)` | Direct function call |
| 108 | `0x6bd440` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 109 | `0x6bd440` | **CBRANCH** | `` | `(ram, 0x6bd470, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 110 | `0x6bd444` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x100001bd, 8)` | Load value from memory address |
| 111 | `0x6bd444` | **PTRSUB** | `(unique, 0x100001bd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x6bd448` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31a3b0, 8), (register, 0x4000, 8)` | Direct function call |
| 113 | `0x6bd450` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 114 | `0x6bd450` | **CBRANCH** | `` | `(ram, 0x6bd460, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 115 | `0x6bd454` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x100001c5, 8)` | Load value from memory address |
| 116 | `0x6bd454` | **PTRSUB** | `(unique, 0x100001c5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x6bd458` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4000, 8)` | Direct function call |
| 118 | `0x6bd45c` | **CBRANCH** | `` | `(ram, 0x6bd550, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 119 | `0x6bd460` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001cd, 8)` | Load value from memory address |
| 120 | `0x6bd460` | **PTRSUB** | `(unique, 0x100001cd, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x6bd468` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 122 | `0x6bd468` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 123 | `0x6bd46c` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x40b0, 8)` | Indirect (virtual/computed) function call |
| 124 | `0x6bd470` | **INT_NOTEQUAL** | `(unique, 0x100002c0, 1)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 125 | `0x6bd470` | **CBRANCH** | `` | `(ram, 0x6bd4bc, 1), (unique, 0x100002c0, 1)` | Conditional branch based on boolean condition |
| 126 | `0x6bd474` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40d8, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 127 | `0x6bd478` | **CBRANCH** | `` | `(ram, 0x6bd498, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 128 | `0x6bd47c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001dd, 8)` | Load value from memory address |
| 129 | `0x6bd47c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x40b8, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 130 | `0x6bd47c` | **PTRSUB** | `(unique, 0x100001dd, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x6bd480` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000313, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 132 | `0x6bd480` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x40d8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 133 | `0x6bd480` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x34, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 134 | `0x6bd480` | **CAST** | `(unique, 0x10000313, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 135 | `0x6bd484` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001ed, 8)` | Load value from memory address |
| 136 | `0x6bd484` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x40b8, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 137 | `0x6bd484` | **PTRSUB** | `(unique, 0x100001ed, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x6bd488` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 139 | `0x6bd488` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 140 | `0x6bd48c` | **INT_AND** | `(register, 0x4048, 8)` | `(unique, 0x1000031b, 8), (const, 0xffffffffffffff7f, 8)` | Bitwise AND |
| 141 | `0x6bd48c` | **CAST** | `(unique, 0x1000031b, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 142 | `0x6bd490` | **INT_OR** | `(unique, 0x10000323, 8)` | `(register, 0x4048, 8), (register, 0x40d0, 8)` | Bitwise OR |
| 143 | `0x6bd490` | **CAST** | `(register, 0x4048, 8)` | `(unique, 0x10000323, 8)` | Type cast without changing bit representation |
| 144 | `0x6bd494` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8)` | Store value to memory address |
| 145 | `0x6bd494` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 146 | `0x6bd4a4` | **CALL** | `` | `(ram, 0x31dab0, 8), (unique, 0x23700, 8), (register, 0x40b8, 8), (con...` | Direct function call |
| 147 | `0x6bd4a8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001f5, 8)` | Load value from memory address |
| 148 | `0x6bd4a8` | **PTRSUB** | `(unique, 0x100001f5, 8)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x6bd4ac` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0x100001fd, 8)` | Load value from memory address |
| 150 | `0x6bd4ac` | **PTRSUB** | `(unique, 0x100001fd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x6bd4b4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 152 | `0x6bd4b4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x9, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 153 | `0x6bd4b8` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x40b8, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 154 | `0x6bd4bc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 155 | `0x6bd4bc` | **CBRANCH** | `` | `(ram, 0x6bd4d0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 156 | `0x6bd4cc` | **CALL** | `` | `(ram, 0x31dab0, 8), (unique, 0x23700, 8), (register, 0x40c0, 8), (con...` | Direct function call |
| 157 | `0x6bd4d0` | **CBRANCH** | `` | `(ram, 0x6bd4f4, 1), (register, 0x4008, 1)` | Conditional branch based on boolean condition |
| 158 | `0x6bd4d4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000205, 8)` | Load value from memory address |
| 159 | `0x6bd4d4` | **PTRSUB** | `(unique, 0x10000205, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x6bd4d8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4000, 8)` | Direct function call |
| 161 | `0x6bd4dc` | **CBRANCH** | `` | `(ram, 0x6bd510, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 162 | `0x6bd4e4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x48, 8)` | Direct function call |
| 163 | `0x6bd4ec` | **CALL** | `` | `(ram, 0x328e90, 8), (register, 0x4000, 8)` | Direct function call |
| 164 | `0x6bd4f0` | **BRANCH** | `` | `(ram, 0x6bd540, 1)` | Unconditional jump to target address |
| 165 | `0x6bd50c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 166 | `0x6bd510` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x1000020d, 8)` | Load value from memory address |
| 167 | `0x6bd510` | **PTRSUB** | `(unique, 0x1000020d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x6bd514` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 169 | `0x6bd514` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x548, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x6bd518` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 171 | `0x6bd51c` | **CBRANCH** | `` | `(ram, 0x6bd578, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 172 | `0x6bd524` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x28, 8)` | Direct function call |
| 173 | `0x6bd53c` | **CALL** | `` | `(ram, 0x322130, 8), (unique, 0x10000333, 8), (const, 0x0, 4), (const,...` | Direct function call |
| 174 | `0x6bd53c` | **CAST** | `(unique, 0x10000333, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 175 | `0x6bd550` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0x1000021d, 8)` | Load value from memory address |
| 176 | `0x6bd550` | **PTRSUB** | `(unique, 0x1000021d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x6bd554` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x6bd558` | **CALL** | `` | `(ram, 0x320750, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 179 | `0x6bd56c` | **CALL** | `` | `(ram, 0x324b30, 8), (unique, 0x23700, 8), (register, 0x40b0, 8), (con...` | Direct function call |
| 180 | `0x6bd578` | **CALL** | `(unique, 0x1000032b, 8)` | `(ram, 0x31f900, 8), (register, 0x4000, 8)` | Direct function call |
| 181 | `0x6bd578` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000032b, 8)` | Type cast without changing bit representation |
| 182 | `0x6bd588` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 183 | `0x6bd5a4` | **CALL** | `` | `(ram, 0x324b30, 8), (unique, 0x23700, 8), (unique, 0x1000033b, 8), (c...` | Direct function call |
| 184 | `0x6bd5a4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 185 | `0x6bd5a4` | **CAST** | `(unique, 0x1000033b, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 186 | `0x6bd5a8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000022d, 8)` | Load value from memory address |
| 187 | `0x6bd5a8` | **PTRSUB** | `(unique, 0x1000022d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x6bd5b0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 189 | `0x6bd5b0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 190 | `0x6bd5b4` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 191 | `0x6bd5b4` | **INT_ZEXT** | `(unique, 0x100002eb, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 192 | `0x6bd5b4` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100002eb, 8)` | Type cast without changing bit representation |
| 193 | `0x6bd5bc` | **BRANCH** | `` | `(ram, 0x6bd3d0, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CALLIND | Indirect (virtual/computed) function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALL | Direct function call |
| INT_ADD | Integer addition |
| INT_AND | Bitwise AND |
| STORE | Store value to memory address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_OR | Bitwise OR |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bRestartDefaultTasks | (register, 0x4008, 1) | ? | — | 319 | 319 | 0 |
| p_Var11 | (register, 0x40c0, 8) | ? | — | 166 | 2229 | 2063 |
| uVar12 | (register, 0x40d0, 8) | ? | — | 288 | 1403 | 1115 |
| uVar12 | (register, 0x40d0, 8) | ? | — | 174 | 1403 | 1229 |
| uVar12 | (register, 0x40d0, 8) | ? | — | 484 | 1403 | 919 |
| this_00 | (unique, 0x23700, 8) | ? | — | 86 | 2166 | 2080 |
| bVar1 | (register, 0x4000, 1) | ? | — | 251 | 256 | 5 |
| bVar1 | (register, 0x4000, 1) | ? | — | 323 | 328 | 5 |
| iVar2 | (register, 0x4000, 4) | ? | — | 53 | 59 | 6 |
| iVar2 | (register, 0x4000, 4) | ? | — | 99 | 105 | 6 |
| iVar2 | (register, 0x4000, 4) | ? | — | 126 | 132 | 6 |
| iVar2 | (register, 0x4000, 4) | ? | — | 192 | 198 | 6 |
| uVar3 | (register, 0x4000, 4) | ? | — | 73 | 1093 | 1020 |
| uVar3 | (register, 0x4000, 4) | ? | — | 481 | 1109 | 628 |
| uVar3 | (register, 0x40d8, 4) | ? | — | 272 | 1659 | 1387 |
| uVar3 | (register, 0x40d8, 4) | ? | — | 1657 | 1659 | 2 |
| uVar3 | (register, 0x40d8, 4) | ? | — | 1658 | 1659 | 1 |
| this | (register, 0x4000, 8) | ? | — | 2162 | 2188 | 26 |
| pCVar8 | (register, 0x4000, 8) | ? | — | 244 | 2189 | 1945 |
| this_01 | (register, 0x4000, 8) | ? | — | 1185 | 2234 | 1049 |
| this_01 | (register, 0x4000, 8) | ? | — | 331 | 1185 | 854 |
| this_01 | (register, 0x4000, 8) | ? | — | 396 | 2235 | 1839 |
| this_01 | (register, 0x4008, 8) | ? | — | 1185 | 2236 | 1051 |
| pp_Var9 | (register, 0x4040, 8) | ? | — | 140 | 2224 | 2084 |
| pCVar10 | (register, 0x4000, 8) | ? | — | 1394 | 2223 | 829 |
| pCVar10 | (register, 0x4098, 8) | ? | — | 42 | 2165 | 2123 |
| pCVar10 | (register, 0x40b0, 8) | ? | — | 239 | 2178 | 1939 |
| pCVar10 | (register, 0x40b0, 8) | ? | — | 487 | 1394 | 907 |
| uVar4 | (register, 0x4000, 4) | ? | — | 172 | 1099 | 927 |
| uVar4 | (register, 0x4000, 4) | ? | — | 212 | 1103 | 891 |
| pCVar5 | (unique, 0x1000013d, 8) | ? | — | 1395 | 2160 | 765 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 86 | 87 | 1 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 92 | 2167 | 2075 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 1396 | 2228 | 832 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 1395 | 2226 | 831 |
| pCVar5 | (register, 0x40b8, 8) | ? | — | 265 | 2183 | 1918 |
| pCVar5 | (register, 0x40b8, 8) | ? | — | 1395 | 1396 | 1 |
| pCVar5 | (register, 0x40b8, 8) | ? | — | 486 | 1395 | 909 |
| pCVar6 | (unique, 0x10000145, 8) | ? | — | 1399 | 2161 | 762 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 115 | 2190 | 2075 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 1399 | 2230 | 831 |
| pCVar6 | (register, 0x40c0, 8) | ? | — | 306 | 1399 | 1093 |
| pCVar6 | (register, 0x40c0, 8) | ? | — | 473 | 1399 | 926 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 181 | 2173 | 1992 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bRestartDefaultTasks | bool | 1 |
| this | CPedIntelligence * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar12 | (register, 0x40d0, 8) | 0x6bd3d8 | INT_OR@0x6bd490 |
| uVar3 | (register, 0x40d8, 4) | 0x6bd3d8 | INT_NOTEQUAL@0x6bd474, SUBPIECE@0x6bd480 |
| this_01 | (register, 0x4008, 8) | 0x6bd588 | CAST@0x6bd5a4 |
| pCVar10 | (register, 0x40b0, 8) | 0x6bd330 | INT_NOTEQUAL@0x6bd440, CALL@0x6bd56c, PTRSUB@0x6bd460, CALLIND@0x6bd46c |
| pCVar5 | (register, 0x40b8, 8) | 0x6bd3d8 | INT_NOTEQUAL@0x6bd470, PTRADD@0x6bd47c, PTRADD@0x6bd484, CALL@0x6bd4a4, PTRSUB@0x6bd4a8... |
| pCVar5 | (register, 0x40b8, 8) | 0x6bd3d0 | MULTIEQUAL@0x6bd3d8 |
| pCVar6 | (register, 0x40c0, 8) | 0x6bd420 | INT_NOTEQUAL@0x6bd4bc, CALL@0x6bd4cc |

### SSA Def-Use Graph

Nodes: 44 | Edges: 134

## Decompiler AST

Nodes: 426 | Edges: 425

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6bd2d0 | — |
| block_1 | BlockNode | B1 | 0x6bd2fc | — |
| block_2 | BlockNode | B2 | 0x6bd32c | — |
| block_3 | BlockNode | B3 | 0x6bd314 | — |
| block_4 | BlockNode | B4 | 0x6bd330 | — |
| block_5 | BlockNode | B5 | 0x6bd344 | — |
| block_6 | BlockNode | B6 | 0x6bd364 | — |
| block_7 | BlockNode | B7 | 0x6bd378 | — |
| block_8 | BlockNode | B8 | 0x6bd390 | — |
| block_9 | BlockNode | B9 | 0x6bd3cc | — |
| block_10 | BlockNode | B10 | 0x6bd398 | — |
| block_11 | BlockNode | B11 | 0x6bd5a8 | — |
| block_12 | BlockNode | B12 | 0x6bd3d0 | — |
| block_13 | BlockNode | B13 | 0x6bd3a8 | — |
| block_14 | BlockNode | B14 | 0x6bd3d8 | — |
| block_15 | BlockNode | B15 | 0x6bd3ec | — |
| block_16 | BlockNode | B16 | 0x6bd41c | — |
| block_17 | BlockNode | B17 | 0x6bd404 | — |
| block_18 | BlockNode | B18 | 0x6bd420 | — |
| block_19 | BlockNode | B19 | 0x6bd444 | — |
| block_20 | BlockNode | B20 | 0x6bd454 | — |
| block_21 | BlockNode | B21 | 0x6bd550 | — |
| block_22 | BlockNode | B22 | 0x6bd460 | — |
| block_23 | BlockNode | B23 | 0x6bd470 | — |
| block_24 | BlockNode | B24 | 0x6bd474 | — |
| block_25 | BlockNode | B25 | 0x6bd47c | — |
| block_26 | BlockNode | B26 | 0x6bd498 | — |
| block_27 | BlockNode | B27 | 0x6bd4bc | — |
| block_28 | BlockNode | B28 | 0x6bd4c0 | — |
| block_29 | BlockNode | B29 | 0x6bd4d0 | — |
| block_30 | BlockNode | B30 | 0x6bd4f4 | — |
| block_31 | BlockNode | B31 | 0x6bd4d4 | — |
| block_32 | BlockNode | B32 | 0x6bd510 | — |
| block_33 | BlockNode | B33 | 0x6bd578 | — |
| block_34 | BlockNode | B34 | 0x6bd520 | — |
| block_35 | BlockNode | B35 | 0x6bd4e0 | — |
| block_36 | BlockNode | B36 | 0x6bd588 | — |
| stmt_0 | StmtNode | load | 0x6bd2f0 | 0 |
| expr_1 | ExprNode | (register, 0x4098, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6bd2f0 | 1 |
| expr_3 | ExprNode | (unique, 0x1000014d, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6bd2f0 | 2 |
| expr_5 | ExprNode | (unique, 0x10000238, 8) (unique, 0x1000014d, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6bd2f0 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000238, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6bd2f8 | 4 |
| expr_9 | ExprNode | (unique, 0x31600, 1) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x6bd2f8 | 5 |
| expr_11 | ExprNode | None (ram, 0x6bd32c, 1), (unique, 0x31600, 1) | — | — |
| stmt_12 | StmtNode | load | 0x6bd2fc | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000015d, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6bd2fc | 7 |
| expr_15 | ExprNode | (unique, 0x1000015d, 8) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | load | 0x6bd304 | 8 |
| expr_17 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6bd304 | 9 |
| expr_19 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_20 | StmtNode | call | 0x6bd308 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4098, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6bd30c | 11 |
| expr_23 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xf3, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x6bd310 | 12 |
| expr_25 | ExprNode | None (ram, 0x6bd32c, 1), (register, 0x108, 1) | — | — |
| stmt_26 | StmtNode | load | 0x6bd314 | 13 |
| expr_27 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000165, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6bd314 | 14 |
| expr_29 | ExprNode | (unique, 0x10000165, 8) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | load | 0x6bd31c | 15 |
| expr_31 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6bd31c | 16 |
| expr_33 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_34 | StmtNode | call | 0x6bd320 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4098, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6bd320 | 18 |
| expr_37 | ExprNode | (unique, 0x100002d3, 8) (register, 0x4000, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x6bd320 | 19 |
| expr_39 | ExprNode | (register, 0x4000, 8) (unique, 0x100002d3, 8) | — | — |
| stmt_40 | StmtNode | branch | 0x6bd328 | 20 |
| expr_41 | ExprNode | None (ram, 0x6bd330, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x6bd32c | 21 |
| expr_43 | ExprNode | (register, 0x40b0, 8) (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6bd330 | 22 |
| expr_45 | ExprNode | (register, 0x40b0, 8) (register, 0x4000, 8), (register, 0x40b0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6bd330 | 23 |
| expr_47 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_48 | StmtNode | call | 0x6bd33c | 24 |
| expr_49 | ExprNode | (register, 0x4000, 8) (ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x4, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x6bd340 | 25 |
| expr_51 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | branch | 0x6bd340 | 26 |
| expr_53 | ExprNode | None (ram, 0x6bd3cc, 1), (unique, 0x31600, 1) | — | — |
| stmt_54 | StmtNode | call | 0x6bd34c | 27 |
| expr_55 | ExprNode | (register, 0x4000, 8) (ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x4, 4) | — | — |
| stmt_56 | StmtNode | load | 0x6bd350 | 28 |
| expr_57 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000175, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6bd350 | 29 |
| expr_59 | ExprNode | (unique, 0x10000175, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | load | 0x6bd354 | 30 |
| expr_61 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6bd354 | 31 |
| expr_63 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_64 | StmtNode | call | 0x6bd358 | 32 |
| expr_65 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6bd35c | 33 |
| expr_67 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x133, 4) | — | — |
| stmt_68 | StmtNode | branch | 0x6bd360 | 34 |
| expr_69 | ExprNode | None (ram, 0x6bd3cc, 1), (register, 0x108, 1) | — | — |
| stmt_70 | StmtNode | call | 0x6bd36c | 35 |
| expr_71 | ExprNode | (register, 0x4000, 8) (ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x4, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x6bd374 | 36 |
| expr_73 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | branch | 0x6bd374 | 37 |
| expr_75 | ExprNode | None (ram, 0x6bd3d0, 1), (unique, 0x31600, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x6bd374 | 38 |
| expr_77 | ExprNode | (unique, 0x1000013d, 8) (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | load | 0x6bd378 | 39 |
| expr_79 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000017d, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x6bd378 | 40 |
| expr_81 | ExprNode | (unique, 0x1000017d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | load | 0x6bd380 | 41 |
| expr_83 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x6bd380 | 42 |
| expr_85 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_86 | StmtNode | call | 0x6bd384 | 43 |
| expr_87 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x6bd388 | 44 |
| expr_89 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x133, 4) | — | — |
| stmt_90 | StmtNode | branch | 0x6bd38c | 45 |
| expr_91 | ExprNode | None (ram, 0x6bd3cc, 1), (register, 0x108, 1) | — | — |
| stmt_92 | StmtNode | load | 0x6bd390 | 46 |
| expr_93 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000018d, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x6bd390 | 47 |
| expr_95 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x6bd390 | 48 |
| expr_97 | ExprNode | (unique, 0x1000018d, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x6bd394 | 49 |
| expr_99 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | branch | 0x6bd394 | 50 |
| expr_101 | ExprNode | None (ram, 0x6bd3cc, 1), (unique, 0x31600, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x6bd398 | 51 |
| expr_103 | ExprNode | (unique, 0x100002e3, 8) (unique, 0x100002db, 8), (const, 0x5a, 8) | — | — |
| stmt_104 | StmtNode | load | 0x6bd398 | 52 |
| expr_105 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x6bd398 | 53 |
| expr_107 | ExprNode | (unique, 0x100002db, 8) (register, 0x4040, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x6bd398 | 54 |
| expr_109 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100002e3, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x6bd39c | 55 |
| expr_111 | ExprNode | (unique, 0x24300, 1) (unique, 0x4a100, 1), (const, 0x7, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x6bd3a0 | 56 |
| expr_113 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x4, 1) | — | — |
| stmt_114 | StmtNode | branch | 0x6bd3a4 | 57 |
| expr_115 | ExprNode | None (ram, 0x6bd5a8, 1), (register, 0x108, 1) | — | — |
| stmt_116 | StmtNode | load | 0x6bd3a8 | 58 |
| expr_117 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000195, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x6bd3a8 | 59 |
| expr_119 | ExprNode | (unique, 0x10000195, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | load | 0x6bd3ac | 60 |
| expr_121 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x100002f3, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x6bd3ac | 61 |
| expr_123 | ExprNode | (register, 0x40d8, 4) (unique, 0x4a100, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x6bd3ac | 62 |
| expr_125 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x34, 8), (const, 0x8, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x6bd3ac | 63 |
| expr_127 | ExprNode | (unique, 0x100002f3, 8) (unique, 0xbc00, 8) | — | — |
| stmt_128 | StmtNode | load | 0x6bd3b0 | 64 |
| expr_129 | ExprNode | (register, 0x40c0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x6bd3b0 | 65 |
| expr_131 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_132 | StmtNode | load | 0x6bd3b8 | 66 |
| expr_133 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x6bd3b8 | 67 |
| expr_135 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_136 | StmtNode | call | 0x6bd3bc | 68 |
| expr_137 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x6bd3bc | 69 |
| expr_139 | ExprNode | (unique, 0x100002fb, 8) (register, 0x4000, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x6bd3bc | 70 |
| expr_141 | ExprNode | (register, 0x4000, 8) (unique, 0x100002fb, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x6bd3c4 | 71 |
| expr_143 | ExprNode | (register, 0x40d0, 8) (unique, 0x10000303, 8), (const, 0x80, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x6bd3c4 | 72 |
| expr_145 | ExprNode | (unique, 0x10000303, 8) (register, 0x40c0, 8) | — | — |
| stmt_146 | StmtNode | branch | 0x6bd3c8 | 73 |
| expr_147 | ExprNode | None (ram, 0x6bd3d8, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x6bd3cc | 74 |
| expr_149 | ExprNode | (register, 0x40b8, 8) (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x6bd3d0 | 75 |
| expr_151 | ExprNode | (register, 0x40d0, 8) (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x6bd3d0 | 76 |
| expr_153 | ExprNode | (register, 0x40b8, 8) (unique, 0x1000013d, 8), (register, 0x4000, 8), (regist... | — | — |
| stmt_154 | StmtNode | assignment | 0x6bd3d4 | 77 |
| expr_155 | ExprNode | (register, 0x40d8, 4) (const, 0xffffffff, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x6bd3d8 | 78 |
| expr_157 | ExprNode | (register, 0x40b8, 8) (register, 0x4000, 8), (register, 0x40b8, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x6bd3d8 | 79 |
| expr_159 | ExprNode | (register, 0x40d0, 8) (register, 0x40d0, 8), (register, 0x40d0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x6bd3d8 | 80 |
| expr_161 | ExprNode | (register, 0x40d8, 4) (register, 0x40d8, 4), (register, 0x40d8, 4) | — | — |
| stmt_162 | StmtNode | call | 0x6bd3e0 | 81 |
| expr_163 | ExprNode | (register, 0x4000, 8) (ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x3, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x6bd3e8 | 82 |
| expr_165 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | branch | 0x6bd3e8 | 83 |
| expr_167 | ExprNode | None (ram, 0x6bd420, 1), (unique, 0x31600, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x6bd3e8 | 84 |
| expr_169 | ExprNode | (unique, 0x10000145, 8) (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | load | 0x6bd3ec | 85 |
| expr_171 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000019d, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x6bd3ec | 86 |
| expr_173 | ExprNode | (unique, 0x1000019d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | load | 0x6bd3f4 | 87 |
| expr_175 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x6bd3f4 | 88 |
| expr_177 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_178 | StmtNode | call | 0x6bd3f8 | 89 |
| expr_179 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x6bd3fc | 90 |
| expr_181 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x131, 4) | — | — |
| stmt_182 | StmtNode | branch | 0x6bd400 | 91 |
| expr_183 | ExprNode | None (ram, 0x6bd41c, 1), (register, 0x108, 1) | — | — |
| stmt_184 | StmtNode | load | 0x6bd404 | 92 |
| expr_185 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100001a5, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x6bd404 | 93 |
| expr_187 | ExprNode | (unique, 0x100001a5, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | load | 0x6bd40c | 94 |
| expr_189 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x6bd40c | 95 |
| expr_191 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_192 | StmtNode | call | 0x6bd410 | 96 |
| expr_193 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x6bd410 | 97 |
| expr_195 | ExprNode | (unique, 0x1000030b, 8) (register, 0x4000, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x6bd410 | 98 |
| expr_197 | ExprNode | (register, 0x4000, 8) (unique, 0x1000030b, 8) | — | — |
| stmt_198 | StmtNode | branch | 0x6bd418 | 99 |
| expr_199 | ExprNode | None (ram, 0x6bd420, 1) | — | — |
| stmt_200 | StmtNode | assignment | 0x6bd41c | 100 |
| expr_201 | ExprNode | (register, 0x40c0, 8) (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x6bd420 | 101 |
| expr_203 | ExprNode | (register, 0x40c0, 8) (unique, 0x10000145, 8), (register, 0x4000, 8), (regist... | — | — |
| stmt_204 | StmtNode | assignment | 0x6bd420 | 102 |
| expr_205 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0xc8, 8) | — | — |
| stmt_206 | StmtNode | call | 0x6bd428 | 103 |
| expr_207 | ExprNode | None (ram, 0x32e930, 8), (unique, 0x23700, 8), (const, 0x1, 1) | — | — |
| stmt_208 | StmtNode | assignment | 0x6bd42c | 104 |
| expr_209 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_210 | StmtNode | call | 0x6bd430 | 105 |
| expr_211 | ExprNode | None (ram, 0x3240a0, 8), (unique, 0x23700, 8) | — | — |
| stmt_212 | StmtNode | call | 0x6bd438 | 106 |
| expr_213 | ExprNode | None (ram, 0x322710, 8), (unique, 0x23700, 8) | — | — |
| stmt_214 | StmtNode | call | 0x6bd43c | 107 |
| expr_215 | ExprNode | None (ram, 0x326cf0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x6bd440 | 108 |
| expr_217 | ExprNode | (unique, 0x31600, 1) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | branch | 0x6bd440 | 109 |
| expr_219 | ExprNode | None (ram, 0x6bd470, 1), (unique, 0x31600, 1) | — | — |
| stmt_220 | StmtNode | load | 0x6bd444 | 110 |
| expr_221 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x100001bd, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x6bd444 | 111 |
| expr_223 | ExprNode | (unique, 0x100001bd, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | call | 0x6bd448 | 112 |
| expr_225 | ExprNode | (register, 0x4000, 8) (ram, 0x31a3b0, 8), (register, 0x4000, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x6bd450 | 113 |
| expr_227 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | branch | 0x6bd450 | 114 |
| expr_229 | ExprNode | None (ram, 0x6bd460, 1), (unique, 0x31600, 1) | — | — |
| stmt_230 | StmtNode | load | 0x6bd454 | 115 |
| expr_231 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x100001c5, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x6bd454 | 116 |
| expr_233 | ExprNode | (unique, 0x100001c5, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | call | 0x6bd458 | 117 |
| expr_235 | ExprNode | (register, 0x4000, 1) (ram, 0x328750, 8), (register, 0x4000, 8) | — | — |
| stmt_236 | StmtNode | branch | 0x6bd45c | 118 |
| expr_237 | ExprNode | None (ram, 0x6bd550, 1), (register, 0x4000, 1) | — | — |
| stmt_238 | StmtNode | load | 0x6bd460 | 119 |
| expr_239 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100001cd, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x6bd460 | 120 |
| expr_241 | ExprNode | (unique, 0x100001cd, 8) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_242 | StmtNode | load | 0x6bd468 | 121 |
| expr_243 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x6bd468 | 122 |
| expr_245 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_246 | StmtNode | call | 0x6bd46c | 123 |
| expr_247 | ExprNode | None (register, 0x4040, 8), (register, 0x40b0, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x6bd470 | 124 |
| expr_249 | ExprNode | (unique, 0x100002c0, 1) (register, 0x40b8, 8), (const, 0x0, 8) | — | — |
| stmt_250 | StmtNode | branch | 0x6bd470 | 125 |
| expr_251 | ExprNode | None (ram, 0x6bd4bc, 1), (unique, 0x100002c0, 1) | — | — |
| stmt_252 | StmtNode | assignment | 0x6bd474 | 126 |
| expr_253 | ExprNode | (register, 0x108, 1) (register, 0x40d8, 4), (const, 0xffffffff, 4) | — | — |
| stmt_254 | StmtNode | branch | 0x6bd478 | 127 |
| expr_255 | ExprNode | None (ram, 0x6bd498, 1), (register, 0x108, 1) | — | — |
| stmt_256 | StmtNode | load | 0x6bd47c | 128 |
| expr_257 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100001dd, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x6bd47c | 129 |
| expr_259 | ExprNode | (unique, 0xc200, 8) (register, 0x40b8, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x6bd47c | 130 |
| expr_261 | ExprNode | (unique, 0x100001dd, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_262 | StmtNode | store | 0x6bd480 | 131 |
| expr_263 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000313, 8), (unique, 0x74700, 1) | — | — |
| stmt_264 | StmtNode | assignment | 0x6bd480 | 132 |
| expr_265 | ExprNode | (unique, 0x74700, 1) (register, 0x40d8, 4), (const, 0x0, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x6bd480 | 133 |
| expr_267 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x34, 8), (const, 0x8, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x6bd480 | 134 |
| expr_269 | ExprNode | (unique, 0x10000313, 8) (unique, 0xbc00, 8) | — | — |
| stmt_270 | StmtNode | load | 0x6bd484 | 135 |
| expr_271 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100001ed, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x6bd484 | 136 |
| expr_273 | ExprNode | (unique, 0xc200, 8) (register, 0x40b8, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x6bd484 | 137 |
| expr_275 | ExprNode | (unique, 0x100001ed, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_276 | StmtNode | load | 0x6bd488 | 138 |
| expr_277 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x6bd488 | 139 |
| expr_279 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x6bd48c | 140 |
| expr_281 | ExprNode | (register, 0x4048, 8) (unique, 0x1000031b, 8), (const, 0xffffffffffffff7f, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x6bd48c | 141 |
| expr_283 | ExprNode | (unique, 0x1000031b, 8) (register, 0x4048, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x6bd490 | 142 |
| expr_285 | ExprNode | (unique, 0x10000323, 8) (register, 0x4048, 8), (register, 0x40d0, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x6bd490 | 143 |
| expr_287 | ExprNode | (register, 0x4048, 8) (unique, 0x10000323, 8) | — | — |
| stmt_288 | StmtNode | store | 0x6bd494 | 144 |
| expr_289 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x6bd494 | 145 |
| expr_291 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_292 | StmtNode | call | 0x6bd4a4 | 146 |
| expr_293 | ExprNode | None (ram, 0x31dab0, 8), (unique, 0x23700, 8), (register, 0x40b8, 8), (const,... | — | — |
| stmt_294 | StmtNode | load | 0x6bd4a8 | 147 |
| expr_295 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100001f5, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x6bd4a8 | 148 |
| expr_297 | ExprNode | (unique, 0x100001f5, 8) (register, 0x40b8, 8), (const, 0x0, 8) | — | — |
| stmt_298 | StmtNode | load | 0x6bd4ac | 149 |
| expr_299 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0x100001fd, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x6bd4ac | 150 |
| expr_301 | ExprNode | (unique, 0x100001fd, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_302 | StmtNode | load | 0x6bd4b4 | 151 |
| expr_303 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x6bd4b4 | 152 |
| expr_305 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x9, 8), (const, 0x8, 8) | — | — |
| stmt_306 | StmtNode | call | 0x6bd4b8 | 153 |
| expr_307 | ExprNode | None (register, 0x4040, 8), (register, 0x40b8, 8), (register, 0x4008, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x6bd4bc | 154 |
| expr_309 | ExprNode | (unique, 0x31600, 1) (register, 0x40c0, 8), (const, 0x0, 8) | — | — |
| stmt_310 | StmtNode | branch | 0x6bd4bc | 155 |
| expr_311 | ExprNode | None (ram, 0x6bd4d0, 1), (unique, 0x31600, 1) | — | — |
| stmt_312 | StmtNode | call | 0x6bd4cc | 156 |
| expr_313 | ExprNode | None (ram, 0x31dab0, 8), (unique, 0x23700, 8), (register, 0x40c0, 8), (const,... | — | — |
| stmt_314 | StmtNode | branch | 0x6bd4d0 | 157 |
| expr_315 | ExprNode | None (ram, 0x6bd4f4, 1), (register, 0x4008, 1) | — | — |
| stmt_316 | StmtNode | load | 0x6bd4d4 | 158 |
| expr_317 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x10000205, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x6bd4d4 | 159 |
| expr_319 | ExprNode | (unique, 0x10000205, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_320 | StmtNode | call | 0x6bd4d8 | 160 |
| expr_321 | ExprNode | (register, 0x4000, 1) (ram, 0x328750, 8), (register, 0x4000, 8) | — | — |
| stmt_322 | StmtNode | branch | 0x6bd4dc | 161 |
| expr_323 | ExprNode | None (ram, 0x6bd510, 1), (register, 0x4000, 1) | — | — |
| stmt_324 | StmtNode | call | 0x6bd4e4 | 162 |
| expr_325 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x48, 8) | — | — |
| stmt_326 | StmtNode | call | 0x6bd4ec | 163 |
| expr_327 | ExprNode | None (ram, 0x328e90, 8), (register, 0x4000, 8) | — | — |
| stmt_328 | StmtNode | branch | 0x6bd4f0 | 164 |
| expr_329 | ExprNode | None (ram, 0x6bd540, 1) | — | — |
| stmt_330 | StmtNode | return | 0x6bd50c | 165 |
| expr_331 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_332 | StmtNode | load | 0x6bd510 | 166 |
| expr_333 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x1000020d, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x6bd510 | 167 |
| expr_335 | ExprNode | (unique, 0x1000020d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_336 | StmtNode | load | 0x6bd514 | 168 |
| expr_337 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x6bd514 | 169 |
| expr_339 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x548, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x6bd518 | 170 |
| expr_341 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x2, 1) | — | — |
| stmt_342 | StmtNode | branch | 0x6bd51c | 171 |
| expr_343 | ExprNode | None (ram, 0x6bd578, 1), (register, 0x108, 1) | — | — |
| stmt_344 | StmtNode | call | 0x6bd524 | 172 |
| expr_345 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x28, 8) | — | — |
| stmt_346 | StmtNode | call | 0x6bd53c | 173 |
| expr_347 | ExprNode | None (ram, 0x322130, 8), (unique, 0x10000333, 8), (const, 0x0, 4), (const, 0x... | — | — |
| stmt_348 | StmtNode | assignment | 0x6bd53c | 174 |
| expr_349 | ExprNode | (unique, 0x10000333, 8) (register, 0x4000, 8) | — | — |
| stmt_350 | StmtNode | load | 0x6bd550 | 175 |
| expr_351 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0x1000021d, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x6bd550 | 176 |
| expr_353 | ExprNode | (unique, 0x1000021d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x6bd554 | 177 |
| expr_355 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_356 | StmtNode | call | 0x6bd558 | 178 |
| expr_357 | ExprNode | None (ram, 0x320750, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | — | — |
| stmt_358 | StmtNode | call | 0x6bd56c | 179 |
| expr_359 | ExprNode | None (ram, 0x324b30, 8), (unique, 0x23700, 8), (register, 0x40b0, 8), (const,... | — | — |
| stmt_360 | StmtNode | call | 0x6bd578 | 180 |
| expr_361 | ExprNode | (unique, 0x1000032b, 8) (ram, 0x31f900, 8), (register, 0x4000, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x6bd578 | 181 |
| expr_363 | ExprNode | (register, 0x4000, 8) (unique, 0x1000032b, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x6bd588 | 182 |
| expr_365 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_366 | StmtNode | call | 0x6bd5a4 | 183 |
| expr_367 | ExprNode | None (ram, 0x324b30, 8), (unique, 0x23700, 8), (unique, 0x1000033b, 8), (cons... | — | — |
| stmt_368 | StmtNode | return | 0x6bd5a4 | 184 |
| expr_369 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x6bd5a4 | 185 |
| expr_371 | ExprNode | (unique, 0x1000033b, 8) (register, 0x4008, 8) | — | — |
| stmt_372 | StmtNode | load | 0x6bd5a8 | 186 |
| expr_373 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000022d, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x6bd5a8 | 187 |
| expr_375 | ExprNode | (unique, 0x1000022d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_376 | StmtNode | load | 0x6bd5b0 | 188 |
| expr_377 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x6bd5b0 | 189 |
| expr_379 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_380 | StmtNode | call | 0x6bd5b4 | 190 |
| expr_381 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x6bd5b4 | 191 |
| expr_383 | ExprNode | (unique, 0x100002eb, 8) (register, 0x4000, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x6bd5b4 | 192 |
| expr_385 | ExprNode | (register, 0x4000, 8) (unique, 0x100002eb, 8) | — | — |
| stmt_386 | StmtNode | branch | 0x6bd5bc | 193 |
| expr_387 | ExprNode | None (ram, 0x6bd3d0, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6bd2f0 | (register, 0x4098, 8) = *((const, 0x1b1, 4)) | (register, 0x4098, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x6bd2f0 | (unique, 0x1000014d, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x1000014d, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 2 | 0x6bd2f0 | (unique, 0x10000238, 8) = ptrsub((unique, 0x1000014d, 8), (const, 0x0, 8)) | (unique, 0x10000238, 8) | (unique, 0x1000014d, 8), (const, 0x0, 8) | inferred |
| 3 | 0x6bd2f0 | (unique, 0xc200, 8) = ptradd((unique, 0x10000238, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000238, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 4 | 0x6bd2f8 | (unique, 0x31600, 1) = int_equal((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 5 | 0x6bd2f8 | if ((unique, 0x31600, 1)) goto (ram, 0x6bd32c, 1) |  | (ram, 0x6bd32c, 1), (unique, 0x31600, 1) | inferred |
| 6 | 0x6bd2fc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000015d, 8) | exact |
| 7 | 0x6bd2fc | (unique, 0x1000015d, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x1000015d, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 8 | 0x6bd304 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 9 | 0x6bd304 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 10 | 0x6bd308 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4098, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4098, 8) | inferred |
| 11 | 0x6bd30c | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0xf3, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xf3, 4) | inferred |
| 12 | 0x6bd310 | if ((register, 0x108, 1)) goto (ram, 0x6bd32c, 1) |  | (ram, 0x6bd32c, 1), (register, 0x108, 1) | inferred |
| 13 | 0x6bd314 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000165, 8) | exact |
| 14 | 0x6bd314 | (unique, 0x10000165, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x10000165, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 15 | 0x6bd31c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 16 | 0x6bd31c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 17 | 0x6bd320 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4098, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4098, 8) | inferred |
| 18 | 0x6bd320 | (unique, 0x100002d3, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x100002d3, 8) | (register, 0x4000, 4) | inferred |
| 19 | 0x6bd320 | (register, 0x4000, 8) = cast((unique, 0x100002d3, 8)) | (register, 0x4000, 8) | (unique, 0x100002d3, 8) | inferred |
| 20 | 0x6bd328 | branch((ram, 0x6bd330, 1)) |  | (ram, 0x6bd330, 1) | inferred |
| 21 | 0x6bd32c | (register, 0x40b0, 8) = copy((const, 0x0, 8)) | (register, 0x40b0, 8) | (const, 0x0, 8) | inferred |
| 22 | 0x6bd330 | (register, 0x40b0, 8) = phi((register, 0x4000, 8), (register, 0x40b0, 8)) | (register, 0x40b0, 8) | (register, 0x4000, 8), (register, 0x40b0, 8) | inferred |
| 23 | 0x6bd330 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 24 | 0x6bd33c | (register, 0x4000, 8) = (ram, 0x31d590, 8)((unique, 0x23700, 8), (const, 0x4, 4)) | (register, 0x4000, 8) | (ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x4, 4) | inferred |
| 25 | 0x6bd340 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 26 | 0x6bd340 | if ((unique, 0x31600, 1)) goto (ram, 0x6bd3cc, 1) |  | (ram, 0x6bd3cc, 1), (unique, 0x31600, 1) | inferred |
| 27 | 0x6bd34c | (register, 0x4000, 8) = (ram, 0x31d590, 8)((unique, 0x23700, 8), (const, 0x4, 4)) | (register, 0x4000, 8) | (ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x4, 4) | inferred |
| 28 | 0x6bd350 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000175, 8) | exact |
| 29 | 0x6bd350 | (unique, 0x10000175, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000175, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 30 | 0x6bd354 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 31 | 0x6bd354 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 32 | 0x6bd358 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 33 | 0x6bd35c | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x133, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x133, 4) | inferred |
| 34 | 0x6bd360 | if ((register, 0x108, 1)) goto (ram, 0x6bd3cc, 1) |  | (ram, 0x6bd3cc, 1), (register, 0x108, 1) | inferred |
| 35 | 0x6bd36c | (register, 0x4000, 8) = (ram, 0x31d590, 8)((unique, 0x23700, 8), (const, 0x4, 4)) | (register, 0x4000, 8) | (ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x4, 4) | inferred |
| 36 | 0x6bd374 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 37 | 0x6bd374 | if ((unique, 0x31600, 1)) goto (ram, 0x6bd3d0, 1) |  | (ram, 0x6bd3d0, 1), (unique, 0x31600, 1) | inferred |
| 38 | 0x6bd374 | (unique, 0x1000013d, 8) = copy((const, 0x0, 8)) | (unique, 0x1000013d, 8) | (const, 0x0, 8) | inferred |
| 39 | 0x6bd378 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000017d, 8) | exact |
| 40 | 0x6bd378 | (unique, 0x1000017d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000017d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 41 | 0x6bd380 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 42 | 0x6bd380 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 43 | 0x6bd384 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 44 | 0x6bd388 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x133, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x133, 4) | inferred |
| 45 | 0x6bd38c | if ((register, 0x108, 1)) goto (ram, 0x6bd3cc, 1) |  | (ram, 0x6bd3cc, 1), (register, 0x108, 1) | inferred |
| 46 | 0x6bd390 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000018d, 8) | exact |
| 47 | 0x6bd390 | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 48 | 0x6bd390 | (unique, 0x1000018d, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x1000018d, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 49 | 0x6bd394 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 50 | 0x6bd394 | if ((unique, 0x31600, 1)) goto (ram, 0x6bd3cc, 1) |  | (ram, 0x6bd3cc, 1), (unique, 0x31600, 1) | inferred |
| 51 | 0x6bd398 | (unique, 0x100002e3, 8) = (unique, 0x100002db, 8) + (const, 0x5a, 8) | (unique, 0x100002e3, 8) | (unique, 0x100002db, 8), (const, 0x5a, 8) | exact |
| 52 | 0x6bd398 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 53 | 0x6bd398 | (unique, 0x100002db, 8) = cast((register, 0x4040, 8)) | (unique, 0x100002db, 8) | (register, 0x4040, 8) | inferred |
| 54 | 0x6bd398 | (unique, 0xbc00, 8) = cast((unique, 0x100002e3, 8)) | (unique, 0xbc00, 8) | (unique, 0x100002e3, 8) | inferred |
| 55 | 0x6bd39c | (unique, 0x24300, 1) = int_and((unique, 0x4a100, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x4a100, 1), (const, 0x7, 1) | inferred |
| 56 | 0x6bd3a0 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x4, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x4, 1) | inferred |
| 57 | 0x6bd3a4 | if ((register, 0x108, 1)) goto (ram, 0x6bd5a8, 1) |  | (ram, 0x6bd5a8, 1), (register, 0x108, 1) | inferred |
| 58 | 0x6bd3a8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000195, 8) | exact |
| 59 | 0x6bd3a8 | (unique, 0x10000195, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000195, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 60 | 0x6bd3ac | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x100002f3, 8) | exact |
| 61 | 0x6bd3ac | (register, 0x40d8, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x40d8, 4) | (unique, 0x4a100, 1) | inferred |
| 62 | 0x6bd3ac | (unique, 0xbc00, 8) = ptradd((register, 0x4040, 8), (const, 0x34, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x34, 8), (const, 0x8, 8) | inferred |
| 63 | 0x6bd3ac | (unique, 0x100002f3, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x100002f3, 8) | (unique, 0xbc00, 8) | inferred |
| 64 | 0x6bd3b0 | (register, 0x40c0, 8) = *((const, 0x1b1, 4)) | (register, 0x40c0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 65 | 0x6bd3b0 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 66 | 0x6bd3b8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 67 | 0x6bd3b8 | (unique, 0xc200, 8) = ptradd((register, 0x4048, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 68 | 0x6bd3bc | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 69 | 0x6bd3bc | (unique, 0x100002fb, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x100002fb, 8) | (register, 0x4000, 4) | inferred |
| 70 | 0x6bd3bc | (register, 0x4000, 8) = cast((unique, 0x100002fb, 8)) | (register, 0x4000, 8) | (unique, 0x100002fb, 8) | inferred |
| 71 | 0x6bd3c4 | (register, 0x40d0, 8) = int_and((unique, 0x10000303, 8), (const, 0x80, 8)) | (register, 0x40d0, 8) | (unique, 0x10000303, 8), (const, 0x80, 8) | inferred |
| 72 | 0x6bd3c4 | (unique, 0x10000303, 8) = cast((register, 0x40c0, 8)) | (unique, 0x10000303, 8) | (register, 0x40c0, 8) | inferred |
| 73 | 0x6bd3c8 | branch((ram, 0x6bd3d8, 1)) |  | (ram, 0x6bd3d8, 1) | inferred |
| 74 | 0x6bd3cc | (register, 0x40b8, 8) = copy((const, 0x0, 8)) | (register, 0x40b8, 8) | (const, 0x0, 8) | inferred |
| 75 | 0x6bd3d0 | (register, 0x40d0, 8) = copy((const, 0x0, 8)) | (register, 0x40d0, 8) | (const, 0x0, 8) | inferred |
| 76 | 0x6bd3d0 | (register, 0x40b8, 8) = phi((unique, 0x1000013d, 8), (register, 0x4000, 8), (register, 0x40b8, 8)) | (register, 0x40b8, 8) | (unique, 0x1000013d, 8), (register, 0x4000, 8), (register, 0x40b8, 8) | inferred |
| 77 | 0x6bd3d4 | (register, 0x40d8, 4) = copy((const, 0xffffffff, 4)) | (register, 0x40d8, 4) | (const, 0xffffffff, 4) | inferred |
| 78 | 0x6bd3d8 | (register, 0x40b8, 8) = phi((register, 0x4000, 8), (register, 0x40b8, 8)) | (register, 0x40b8, 8) | (register, 0x4000, 8), (register, 0x40b8, 8) | inferred |
| 79 | 0x6bd3d8 | (register, 0x40d0, 8) = phi((register, 0x40d0, 8), (register, 0x40d0, 8)) | (register, 0x40d0, 8) | (register, 0x40d0, 8), (register, 0x40d0, 8) | inferred |
| 80 | 0x6bd3d8 | (register, 0x40d8, 4) = phi((register, 0x40d8, 4), (register, 0x40d8, 4)) | (register, 0x40d8, 4) | (register, 0x40d8, 4), (register, 0x40d8, 4) | inferred |
| 81 | 0x6bd3e0 | (register, 0x4000, 8) = (ram, 0x31d590, 8)((unique, 0x23700, 8), (const, 0x3, 4)) | (register, 0x4000, 8) | (ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x3, 4) | inferred |
| 82 | 0x6bd3e8 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 83 | 0x6bd3e8 | if ((unique, 0x31600, 1)) goto (ram, 0x6bd420, 1) |  | (ram, 0x6bd420, 1), (unique, 0x31600, 1) | inferred |
| 84 | 0x6bd3e8 | (unique, 0x10000145, 8) = copy((const, 0x0, 8)) | (unique, 0x10000145, 8) | (const, 0x0, 8) | inferred |
| 85 | 0x6bd3ec | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000019d, 8) | exact |
| 86 | 0x6bd3ec | (unique, 0x1000019d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000019d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 87 | 0x6bd3f4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 88 | 0x6bd3f4 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 89 | 0x6bd3f8 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 90 | 0x6bd3fc | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x131, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x131, 4) | inferred |
| 91 | 0x6bd400 | if ((register, 0x108, 1)) goto (ram, 0x6bd41c, 1) |  | (ram, 0x6bd41c, 1), (register, 0x108, 1) | inferred |
| 92 | 0x6bd404 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001a5, 8) | exact |
| 93 | 0x6bd404 | (unique, 0x100001a5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001a5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 94 | 0x6bd40c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 95 | 0x6bd40c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 96 | 0x6bd410 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 97 | 0x6bd410 | (unique, 0x1000030b, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x1000030b, 8) | (register, 0x4000, 4) | inferred |
| 98 | 0x6bd410 | (register, 0x4000, 8) = cast((unique, 0x1000030b, 8)) | (register, 0x4000, 8) | (unique, 0x1000030b, 8) | inferred |
| 99 | 0x6bd418 | branch((ram, 0x6bd420, 1)) |  | (ram, 0x6bd420, 1) | inferred |
| 100 | 0x6bd41c | (register, 0x40c0, 8) = copy((const, 0x0, 8)) | (register, 0x40c0, 8) | (const, 0x0, 8) | inferred |
| 101 | 0x6bd420 | (register, 0x40c0, 8) = phi((unique, 0x10000145, 8), (register, 0x4000, 8), (register, 0x40c0, 8)) | (register, 0x40c0, 8) | (unique, 0x10000145, 8), (register, 0x4000, 8), (register, 0x40c0, 8) | inferred |
| 102 | 0x6bd420 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0xc8, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0xc8, 8) | inferred |
| 103 | 0x6bd428 | (ram, 0x32e930, 8)((unique, 0x23700, 8), (const, 0x1, 1)) |  | (ram, 0x32e930, 8), (unique, 0x23700, 8), (const, 0x1, 1) | inferred |
| 104 | 0x6bd42c | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 105 | 0x6bd430 | (ram, 0x3240a0, 8)((unique, 0x23700, 8)) |  | (ram, 0x3240a0, 8), (unique, 0x23700, 8) | inferred |
| 106 | 0x6bd438 | (ram, 0x322710, 8)((unique, 0x23700, 8)) |  | (ram, 0x322710, 8), (unique, 0x23700, 8) | inferred |
| 107 | 0x6bd43c | (ram, 0x326cf0, 8)() |  | (ram, 0x326cf0, 8) | inferred |
| 108 | 0x6bd440 | (unique, 0x31600, 1) = int_notequal((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 109 | 0x6bd440 | if ((unique, 0x31600, 1)) goto (ram, 0x6bd470, 1) |  | (ram, 0x6bd470, 1), (unique, 0x31600, 1) | inferred |
| 110 | 0x6bd444 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x100001bd, 8) | exact |
| 111 | 0x6bd444 | (unique, 0x100001bd, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001bd, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 112 | 0x6bd448 | (register, 0x4000, 8) = (ram, 0x31a3b0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x31a3b0, 8), (register, 0x4000, 8) | inferred |
| 113 | 0x6bd450 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 114 | 0x6bd450 | if ((unique, 0x31600, 1)) goto (ram, 0x6bd460, 1) |  | (ram, 0x6bd460, 1), (unique, 0x31600, 1) | inferred |
| 115 | 0x6bd454 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x100001c5, 8) | exact |
| 116 | 0x6bd454 | (unique, 0x100001c5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001c5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 117 | 0x6bd458 | (register, 0x4000, 1) = (ram, 0x328750, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (register, 0x4000, 8) | inferred |
| 118 | 0x6bd45c | if ((register, 0x4000, 1)) goto (ram, 0x6bd550, 1) |  | (ram, 0x6bd550, 1), (register, 0x4000, 1) | inferred |
| 119 | 0x6bd460 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001cd, 8) | exact |
| 120 | 0x6bd460 | (unique, 0x100001cd, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x100001cd, 8) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 121 | 0x6bd468 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 122 | 0x6bd468 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 123 | 0x6bd46c | (register, 0x4040, 8)((register, 0x40b0, 8)) |  | (register, 0x4040, 8), (register, 0x40b0, 8) | inferred |
| 124 | 0x6bd470 | (unique, 0x100002c0, 1) = int_notequal((register, 0x40b8, 8), (const, 0x0, 8)) | (unique, 0x100002c0, 1) | (register, 0x40b8, 8), (const, 0x0, 8) | inferred |
| 125 | 0x6bd470 | if ((unique, 0x100002c0, 1)) goto (ram, 0x6bd4bc, 1) |  | (ram, 0x6bd4bc, 1), (unique, 0x100002c0, 1) | inferred |
| 126 | 0x6bd474 | (register, 0x108, 1) = int_notequal((register, 0x40d8, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (register, 0x40d8, 4), (const, 0xffffffff, 4) | inferred |
| 127 | 0x6bd478 | if ((register, 0x108, 1)) goto (ram, 0x6bd498, 1) |  | (ram, 0x6bd498, 1), (register, 0x108, 1) | inferred |
| 128 | 0x6bd47c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001dd, 8) | exact |
| 129 | 0x6bd47c | (unique, 0xc200, 8) = ptradd((register, 0x40b8, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x40b8, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 130 | 0x6bd47c | (unique, 0x100001dd, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100001dd, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 131 | 0x6bd480 | *((unique, 0x10000313, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0x10000313, 8), (unique, 0x74700, 1) | exact |
| 132 | 0x6bd480 | (unique, 0x74700, 1) = subpiece((register, 0x40d8, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x40d8, 4), (const, 0x0, 4) | inferred |
| 133 | 0x6bd480 | (unique, 0xbc00, 8) = ptradd((register, 0x4040, 8), (const, 0x34, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x34, 8), (const, 0x8, 8) | inferred |
| 134 | 0x6bd480 | (unique, 0x10000313, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x10000313, 8) | (unique, 0xbc00, 8) | inferred |
| 135 | 0x6bd484 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001ed, 8) | exact |
| 136 | 0x6bd484 | (unique, 0xc200, 8) = ptradd((register, 0x40b8, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x40b8, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 137 | 0x6bd484 | (unique, 0x100001ed, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100001ed, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 138 | 0x6bd488 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 139 | 0x6bd488 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 140 | 0x6bd48c | (register, 0x4048, 8) = int_and((unique, 0x1000031b, 8), (const, 0xffffffffffffff7f, 8)) | (register, 0x4048, 8) | (unique, 0x1000031b, 8), (const, 0xffffffffffffff7f, 8) | inferred |
| 141 | 0x6bd48c | (unique, 0x1000031b, 8) = cast((register, 0x4048, 8)) | (unique, 0x1000031b, 8) | (register, 0x4048, 8) | inferred |
| 142 | 0x6bd490 | (unique, 0x10000323, 8) = int_or((register, 0x4048, 8), (register, 0x40d0, 8)) | (unique, 0x10000323, 8) | (register, 0x4048, 8), (register, 0x40d0, 8) | inferred |
| 143 | 0x6bd490 | (register, 0x4048, 8) = cast((unique, 0x10000323, 8)) | (register, 0x4048, 8) | (unique, 0x10000323, 8) | inferred |
| 144 | 0x6bd494 | *((unique, 0xc200, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | exact |
| 145 | 0x6bd494 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 146 | 0x6bd4a4 | (ram, 0x31dab0, 8)((unique, 0x23700, 8), (register, 0x40b8, 8), (const, 0x4, 4)) |  | (ram, 0x31dab0, 8), (unique, 0x23700, 8), (register, 0x40b8, 8), (c... | inferred |
| 147 | 0x6bd4a8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001f5, 8) | exact |
| 148 | 0x6bd4a8 | (unique, 0x100001f5, 8) = ptrsub((register, 0x40b8, 8), (const, 0x0, 8)) | (unique, 0x100001f5, 8) | (register, 0x40b8, 8), (const, 0x0, 8) | inferred |
| 149 | 0x6bd4ac | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0x100001fd, 8) | exact |
| 150 | 0x6bd4ac | (unique, 0x100001fd, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001fd, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 151 | 0x6bd4b4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 152 | 0x6bd4b4 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x9, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x9, 8), (const, 0x8, 8) | inferred |
| 153 | 0x6bd4b8 | (register, 0x4040, 8)((register, 0x40b8, 8), (register, 0x4008, 8)) |  | (register, 0x4040, 8), (register, 0x40b8, 8), (register, 0x4008, 8) | inferred |
| 154 | 0x6bd4bc | (unique, 0x31600, 1) = int_notequal((register, 0x40c0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40c0, 8), (const, 0x0, 8) | inferred |
| 155 | 0x6bd4bc | if ((unique, 0x31600, 1)) goto (ram, 0x6bd4d0, 1) |  | (ram, 0x6bd4d0, 1), (unique, 0x31600, 1) | inferred |
| 156 | 0x6bd4cc | (ram, 0x31dab0, 8)((unique, 0x23700, 8), (register, 0x40c0, 8), (const, 0x3, 4)) |  | (ram, 0x31dab0, 8), (unique, 0x23700, 8), (register, 0x40c0, 8), (c... | inferred |
| 157 | 0x6bd4d0 | if ((register, 0x4008, 1)) goto (ram, 0x6bd4f4, 1) |  | (ram, 0x6bd4f4, 1), (register, 0x4008, 1) | inferred |
| 158 | 0x6bd4d4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x10000205, 8) | exact |
| 159 | 0x6bd4d4 | (unique, 0x10000205, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000205, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 160 | 0x6bd4d8 | (register, 0x4000, 1) = (ram, 0x328750, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (register, 0x4000, 8) | inferred |
| 161 | 0x6bd4dc | if ((register, 0x4000, 1)) goto (ram, 0x6bd510, 1) |  | (ram, 0x6bd510, 1), (register, 0x4000, 1) | inferred |
| 162 | 0x6bd4e4 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x48, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x48, 8) | inferred |
| 163 | 0x6bd4ec | (ram, 0x328e90, 8)((register, 0x4000, 8)) |  | (ram, 0x328e90, 8), (register, 0x4000, 8) | inferred |
| 164 | 0x6bd4f0 | branch((ram, 0x6bd540, 1)) |  | (ram, 0x6bd540, 1) | inferred |
| 165 | 0x6bd50c | return  |  | (const, 0x0, 8) | inferred |
| 166 | 0x6bd510 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x1000020d, 8) | exact |
| 167 | 0x6bd510 | (unique, 0x1000020d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000020d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 168 | 0x6bd514 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 169 | 0x6bd514 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x548, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x548, 8) | inferred |
| 170 | 0x6bd518 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x2, 1) | inferred |
| 171 | 0x6bd51c | if ((register, 0x108, 1)) goto (ram, 0x6bd578, 1) |  | (ram, 0x6bd578, 1), (register, 0x108, 1) | inferred |
| 172 | 0x6bd524 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x28, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x28, 8) | inferred |
| 173 | 0x6bd53c | (ram, 0x322130, 8)((unique, 0x10000333, 8), (const, 0x0, 4), (const, 0x1, 1), (const, 0x0, 1), (const, 0x41000000, 4)) |  | (ram, 0x322130, 8), (unique, 0x10000333, 8), (const, 0x0, 4), (cons... | inferred |
| 174 | 0x6bd53c | (unique, 0x10000333, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000333, 8) | (register, 0x4000, 8) | inferred |
| 175 | 0x6bd550 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0x1000021d, 8) | exact |
| 176 | 0x6bd550 | (unique, 0x1000021d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000021d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 177 | 0x6bd554 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 178 | 0x6bd558 | (ram, 0x320750, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x320750, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 179 | 0x6bd56c | (ram, 0x324b30, 8)((unique, 0x23700, 8), (register, 0x40b0, 8), (const, 0x3, 4), (const, 0x0, 1)) |  | (ram, 0x324b30, 8), (unique, 0x23700, 8), (register, 0x40b0, 8), (c... | inferred |
| 180 | 0x6bd578 | (unique, 0x1000032b, 8) = (ram, 0x31f900, 8)((register, 0x4000, 8)) | (unique, 0x1000032b, 8) | (ram, 0x31f900, 8), (register, 0x4000, 8) | inferred |
| 181 | 0x6bd578 | (register, 0x4000, 8) = cast((unique, 0x1000032b, 8)) | (register, 0x4000, 8) | (unique, 0x1000032b, 8) | inferred |
| 182 | 0x6bd588 | (register, 0x4008, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 183 | 0x6bd5a4 | (ram, 0x324b30, 8)((unique, 0x23700, 8), (unique, 0x1000033b, 8), (const, 0x4, 4), (const, 0x0, 1)) |  | (ram, 0x324b30, 8), (unique, 0x23700, 8), (unique, 0x1000033b, 8), ... | inferred |
| 184 | 0x6bd5a4 | return  |  | (const, 0x0, 8) | inferred |
| 185 | 0x6bd5a4 | (unique, 0x1000033b, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000033b, 8) | (register, 0x4008, 8) | inferred |
| 186 | 0x6bd5a8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000022d, 8) | exact |
| 187 | 0x6bd5a8 | (unique, 0x1000022d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000022d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 188 | 0x6bd5b0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 189 | 0x6bd5b0 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 190 | 0x6bd5b4 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 191 | 0x6bd5b4 | (unique, 0x100002eb, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x100002eb, 8) | (register, 0x4000, 4) | inferred |
| 192 | 0x6bd5b4 | (register, 0x4000, 8) = cast((unique, 0x100002eb, 8)) | (register, 0x4000, 8) | (unique, 0x100002eb, 8) | inferred |
| 193 | 0x6bd5bc | branch((ram, 0x6bd3d0, 1)) |  | (ram, 0x6bd3d0, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 37 | **Edges:** 54

```mermaid
flowchart TD
    BB0["Block 0\n0x6bd2d0\n0x6bd2f8"]
    BB1["Block 1\n0x6bd2fc\n0x6bd310"]
    BB2["Block 2\n0x6bd32c\n0x6bd32c"]
    BB3["Block 3\n0x6bd314\n0x6bd328"]
    BB4["Block 4\n0x6bd330\n0x6bd340"]
    BB5["Block 5\n0x6bd344\n0x6bd360"]
    BB6["Block 6\n0x6bd364\n0x6bd374"]
    BB7["Block 7\n0x6bd378\n0x6bd38c"]
    BB8["Block 8\n0x6bd390\n0x6bd394"]
    BB9["Block 9\n0x6bd3cc\n0x6bd3cc"]
    BB10["Block 10\n0x6bd398\n0x6bd3a4"]
    BB11["Block 11\n0x6bd5a8\n0x6bd5bc"]
    BB12["Block 12\n0x6bd3d0\n0x6bd3d4"]
    BB13["Block 13\n0x6bd3a8\n0x6bd3c8"]
    BB14["Block 14\n0x6bd3d8\n0x6bd3e8"]
    BB15["Block 15\n0x6bd3ec\n0x6bd400"]
    BB16["Block 16\n0x6bd41c\n0x6bd41c"]
    BB17["Block 17\n0x6bd404\n0x6bd418"]
    BB18["Block 18\n0x6bd420\n0x6bd440"]
    BB19["Block 19\n0x6bd444\n0x6bd450"]
    BB20["Block 20\n0x6bd454\n0x6bd45c"]
    BB21["Block 21\n0x6bd550\n0x6bd570"]
    BB22["Block 22\n0x6bd460\n0x6bd46c"]
    BB23["Block 23\n0x6bd470\n0x6bd470"]
    BB24["Block 24\n0x6bd474\n0x6bd478"]
    BB25["Block 25\n0x6bd47c\n0x6bd494"]
    BB26["Block 26\n0x6bd498\n0x6bd4b8"]
    BB27["Block 27\n0x6bd4bc\n0x6bd4bc"]
    BB28["Block 28\n0x6bd4c0\n0x6bd4cc"]
    BB29["Block 29\n0x6bd4d0\n0x6bd4d0"]
    BB30["Block 30\n0x6bd4f4\n0x6bd50c"]
    BB31["Block 31\n0x6bd4d4\n0x6bd4dc"]
    BB32["Block 32\n0x6bd510\n0x6bd51c"]
    BB33["Block 33\n0x6bd578\n0x6bd584"]
    BB34["Block 34\n0x6bd520\n0x6bd53c"]
    BB35["Block 35\n0x6bd4e0\n0x6bd4f0"]
    BB36["Block 36\n0x6bd588\n0x6bd5a4"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB9
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB9
    BB6 -->|"branch false"| BB12
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB12
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB13
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"fallthrough"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB18
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB17
    BB16 -->|"fallthrough"| BB18
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB23
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB22
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB22
    BB21 -->|"fallthrough"| BB23
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB27
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB35
    BB32 -->|"branch false"| BB33
    BB32 -->|"branch true"| BB34
    BB33 -->|"fallthrough"| BB36
    BB34 -->|"fallthrough"| BB36
    BB35 -->|"fallthrough"| BB36
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6bd2d0 | 0x6bd2f8 | 0 | 2 |
| 1 | 0x6bd2fc | 0x6bd310 | 1 | 2 |
| 2 | 0x6bd32c | 0x6bd32c | 2 | 1 |
| 3 | 0x6bd314 | 0x6bd328 | 1 | 1 |
| 4 | 0x6bd330 | 0x6bd340 | 2 | 2 |
| 5 | 0x6bd344 | 0x6bd360 | 1 | 2 |
| 6 | 0x6bd364 | 0x6bd374 | 1 | 2 |
| 7 | 0x6bd378 | 0x6bd38c | 1 | 2 |
| 8 | 0x6bd390 | 0x6bd394 | 1 | 2 |
| 9 | 0x6bd3cc | 0x6bd3cc | 4 | 1 |
| 10 | 0x6bd398 | 0x6bd3a4 | 1 | 2 |
| 11 | 0x6bd5a8 | 0x6bd5bc | 1 | 1 |
| 12 | 0x6bd3d0 | 0x6bd3d4 | 3 | 1 |
| 13 | 0x6bd3a8 | 0x6bd3c8 | 1 | 1 |
| 14 | 0x6bd3d8 | 0x6bd3e8 | 2 | 2 |
| 15 | 0x6bd3ec | 0x6bd400 | 1 | 2 |
| 16 | 0x6bd41c | 0x6bd41c | 1 | 1 |
| 17 | 0x6bd404 | 0x6bd418 | 1 | 1 |
| 18 | 0x6bd420 | 0x6bd440 | 3 | 2 |
| 19 | 0x6bd444 | 0x6bd450 | 1 | 2 |
| 20 | 0x6bd454 | 0x6bd45c | 1 | 2 |
| 21 | 0x6bd550 | 0x6bd570 | 1 | 1 |
| 22 | 0x6bd460 | 0x6bd46c | 2 | 1 |
| 23 | 0x6bd470 | 0x6bd470 | 3 | 2 |
| 24 | 0x6bd474 | 0x6bd478 | 1 | 2 |
| 25 | 0x6bd47c | 0x6bd494 | 1 | 1 |
| 26 | 0x6bd498 | 0x6bd4b8 | 2 | 1 |
| 27 | 0x6bd4bc | 0x6bd4bc | 2 | 2 |
| 28 | 0x6bd4c0 | 0x6bd4cc | 1 | 1 |
| 29 | 0x6bd4d0 | 0x6bd4d0 | 2 | 2 |
| 30 | 0x6bd4f4 | 0x6bd50c | 1 | 0 |
| 31 | 0x6bd4d4 | 0x6bd4dc | 1 | 2 |
| 32 | 0x6bd510 | 0x6bd51c | 1 | 2 |
| 33 | 0x6bd578 | 0x6bd584 | 1 | 1 |
| 34 | 0x6bd520 | 0x6bd53c | 1 | 1 |
| 35 | 0x6bd4e0 | 0x6bd4f0 | 1 | 1 |
| 36 | 0x6bd588 | 0x6bd5a4 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 39 | **Edges:** 57

```mermaid
flowchart TD
    BB0["Block 0\n0x6bd2d0\n0x6bd2fb"]
    BB1["Block 1\n0x6bd2fc\n0x6bd313"]
    BB2["Block 2\n0x6bd314\n0x6bd32b"]
    BB3["Block 3\n0x6bd32c\n0x6bd32f"]
    BB4["Block 4\n0x6bd330\n0x6bd343"]
    BB5["Block 5\n0x6bd344\n0x6bd363"]
    BB6["Block 6\n0x6bd364\n0x6bd377"]
    BB7["Block 7\n0x6bd378\n0x6bd38f"]
    BB8["Block 8\n0x6bd390\n0x6bd397"]
    BB9["Block 9\n0x6bd398\n0x6bd3a7"]
    BB10["Block 10\n0x6bd3a8\n0x6bd3cb"]
    BB11["Block 11\n0x6bd3cc\n0x6bd3cf"]
    BB12["Block 12\n0x6bd3d0\n0x6bd3d7"]
    BB13["Block 13\n0x6bd3d8\n0x6bd3eb"]
    BB14["Block 14\n0x6bd3ec\n0x6bd403"]
    BB15["Block 15\n0x6bd404\n0x6bd41b"]
    BB16["Block 16\n0x6bd41c\n0x6bd41f"]
    BB17["Block 17\n0x6bd420\n0x6bd443"]
    BB18["Block 18\n0x6bd444\n0x6bd453"]
    BB19["Block 19\n0x6bd454\n0x6bd45f"]
    BB20["Block 20\n0x6bd460\n0x6bd46f"]
    BB21["Block 21\n0x6bd470\n0x6bd473"]
    BB22["Block 22\n0x6bd474\n0x6bd47b"]
    BB23["Block 23\n0x6bd47c\n0x6bd497"]
    BB24["Block 24\n0x6bd498\n0x6bd4bb"]
    BB25["Block 25\n0x6bd4bc\n0x6bd4bf"]
    BB26["Block 26\n0x6bd4c0\n0x6bd4cf"]
    BB27["Block 27\n0x6bd4d0\n0x6bd4d3"]
    BB28["Block 28\n0x6bd4d4\n0x6bd4df"]
    BB29["Block 29\n0x6bd4e0\n0x6bd4f3"]
    BB30["Block 30\n0x6bd4f4\n0x6bd50f"]
    BB31["Block 31\n0x6bd510\n0x6bd51f"]
    BB32["Block 32\n0x6bd520\n0x6bd53f"]
    BB33["Block 33\n0x6bd540\n0x6bd54f"]
    BB34["Block 34\n0x6bd550\n0x6bd573"]
    BB35["Block 35\n0x6bd574\n0x6bd577"]
    BB36["Block 36\n0x6bd578\n0x6bd587"]
    BB37["Block 37\n0x6bd588\n0x6bd5a7"]
    BB38["Block 38\n0x6bd5a8\n0x6bd5bf"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB4
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB11
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB11
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB12
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB11
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB11
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB38
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB17
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"UNCONDITIONAL JUMP"| BB17
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB21
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB34
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB25
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB24
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB27
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB30
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB31
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"UNCONDITIONAL JUMP"| BB33
    BB31 -->|"CONDITIONAL JUMP"| BB36
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"UNCONDITIONAL JUMP"| BB37
    BB34 -->|"CONDITIONAL JUMP"| BB22
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"UNCONDITIONAL JUMP"| BB25
    BB36 -->|"FALL THROUGH"| BB37
    BB38 -->|"UNCONDITIONAL JUMP"| BB12
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6bd2d0 | 0x6bd2fb | 11 |
| 1 | 0x6bd2fc | 0x6bd313 | 6 |
| 2 | 0x6bd314 | 0x6bd32b | 6 |
| 3 | 0x6bd32c | 0x6bd32f | 1 |
| 4 | 0x6bd330 | 0x6bd343 | 5 |
| 5 | 0x6bd344 | 0x6bd363 | 8 |
| 6 | 0x6bd364 | 0x6bd377 | 5 |
| 7 | 0x6bd378 | 0x6bd38f | 6 |
| 8 | 0x6bd390 | 0x6bd397 | 2 |
| 9 | 0x6bd398 | 0x6bd3a7 | 4 |
| 10 | 0x6bd3a8 | 0x6bd3cb | 9 |
| 11 | 0x6bd3cc | 0x6bd3cf | 1 |
| 12 | 0x6bd3d0 | 0x6bd3d7 | 2 |
| 13 | 0x6bd3d8 | 0x6bd3eb | 5 |
| 14 | 0x6bd3ec | 0x6bd403 | 6 |
| 15 | 0x6bd404 | 0x6bd41b | 6 |
| 16 | 0x6bd41c | 0x6bd41f | 1 |
| 17 | 0x6bd420 | 0x6bd443 | 9 |
| 18 | 0x6bd444 | 0x6bd453 | 4 |
| 19 | 0x6bd454 | 0x6bd45f | 3 |
| 20 | 0x6bd460 | 0x6bd46f | 4 |
| 21 | 0x6bd470 | 0x6bd473 | 1 |
| 22 | 0x6bd474 | 0x6bd47b | 2 |
| 23 | 0x6bd47c | 0x6bd497 | 7 |
| 24 | 0x6bd498 | 0x6bd4bb | 9 |
| 25 | 0x6bd4bc | 0x6bd4bf | 1 |
| 26 | 0x6bd4c0 | 0x6bd4cf | 4 |
| 27 | 0x6bd4d0 | 0x6bd4d3 | 1 |
| 28 | 0x6bd4d4 | 0x6bd4df | 3 |
| 29 | 0x6bd4e0 | 0x6bd4f3 | 5 |
| 30 | 0x6bd4f4 | 0x6bd50f | 7 |
| 31 | 0x6bd510 | 0x6bd51f | 4 |
| 32 | 0x6bd520 | 0x6bd53f | 8 |
| 33 | 0x6bd540 | 0x6bd54f | 4 |
| 34 | 0x6bd550 | 0x6bd573 | 9 |
| 35 | 0x6bd574 | 0x6bd577 | 1 |
| 36 | 0x6bd578 | 0x6bd587 | 4 |
| 37 | 0x6bd588 | 0x6bd5a7 | 8 |
| 38 | 0x6bd5a8 | 0x6bd5bf | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 1 | 3 |
| 0 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 4 | 9 |
| 8 | 10 |
| 10 | 11 |
| 4 | 12 |
| 10 | 13 |
| 4 | 14 |
| 14 | 15 |
| 15 | 16 |
| 15 | 17 |
| 14 | 18 |
| 18 | 19 |
| 19 | 20 |
| 20 | 21 |
| 19 | 22 |
| 18 | 23 |
| 23 | 24 |
| 24 | 25 |
| 24 | 26 |
| 23 | 27 |
| 27 | 28 |
| 27 | 29 |
| 29 | 30 |
| 29 | 31 |
| 31 | 32 |
| 32 | 33 |
| 32 | 34 |
| 31 | 35 |
| 31 | 36 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | bRestartDefaultTasks | bool |
| parameter | this | CPedIntelligence * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x31d590, 8) |
| call_arg | callee: (ram, 0x31d590, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x31d590, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x31d590, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x32e930, 8) |
| call_arg | callee: (ram, 0x3240a0, 8) |
| call_arg | callee: (ram, 0x322710, 8) |
| call_arg | callee: (ram, 0x326cf0, 8) |
| call_arg | callee: (ram, 0x31a3b0, 8) |
| call_arg | callee: (ram, 0x328750, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0x10000313, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x31dab0, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x31dab0, 8) |
| call_arg | callee: (ram, 0x328750, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x328e90, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x322130, 8) |
| call_arg | callee: (ram, 0x320750, 8) |

## Call Graph

```mermaid
flowchart LR
    FlushImmediately["FlushImmediately"]
    FlushImmediately_caller["FlushImmediately"]
    FlushImmediately_caller --> FlushImmediately
    None_callee[""]
    FlushImmediately --->|"indirect"| None_callee
    None_callee[""]
    FlushImmediately --->|"indirect"| None_callee
    GetTaskSecondary_callee["GetTaskSecondary"]
    FlushImmediately -->|"call"| GetTaskSecondary_callee
    GetTaskSecondary_callee["GetTaskSecondary"]
    FlushImmediately -->|"call"| GetTaskSecondary_callee
    None_callee[""]
    FlushImmediately --->|"indirect"| None_callee
    GetTaskSecondary_callee["GetTaskSecondary"]
    FlushImmediately -->|"call"| GetTaskSecondary_callee
    None_callee[""]
    FlushImmediately --->|"indirect"| None_callee
    None_callee[""]
    FlushImmediately --->|"indirect"| None_callee
    GetTaskSecondary_callee["GetTaskSecondary"]
    FlushImmediately -->|"call"| GetTaskSecondary_callee
    None_callee[""]
    FlushImmediately --->|"indirect"| None_callee
    None_callee[""]
    FlushImmediately --->|"indirect"| None_callee
    Flush_callee["Flush"]
    FlushImmediately -->|"call"| Flush_callee
    FlushImmediately_callee["FlushImmediately"]
    FlushImmediately -->|"call"| FlushImmediately_callee
    FlushImmediately_callee["FlushImmediately"]
    FlushImmediately -->|"call"| FlushImmediately_callee
    Process_callee["Process"]
    FlushImmediately -->|"call"| Process_callee
    GetPedsGroup_callee["GetPedsGroup"]
    FlushImmediately -->|"call"| GetPedsGroup_callee
    IsPlayer_callee["IsPlayer"]
    FlushImmediately -->|"call"| IsPlayer_callee
    None_callee[""]
    FlushImmediately --->|"indirect"| None_callee
    SetTaskSecondary_callee["SetTaskSecondary"]
    FlushImmediately -->|"call"| SetTaskSecondary_callee
    None_callee[""]
    FlushImmediately --->|"indirect"| None_callee
    SetTaskSecondary_callee["SetTaskSecondary"]
    FlushImmediately -->|"call"| SetTaskSecondary_callee
    IsPlayer_callee["IsPlayer"]
    FlushImmediately -->|"call"| IsPlayer_callee
    operator_new_callee["operator_new"]
    FlushImmediately -->|"call"| operator_new_callee
    CTaskSimplePlayerOnFoot_callee["CTaskSimplePlayerOnFoot"]
    FlushImmediately -->|"call"| CTaskSimplePlayerOnFoot_callee
    operator_new_callee["operator_new"]
    FlushImmediately -->|"call"| operator_new_callee
    CTaskSimpleStandStill_callee["CTaskSimpleStandStill"]
    FlushImmediately -->|"call"| CTaskSimpleStandStill_callee
    ComputeDefaultTasks_callee["ComputeDefaultTasks"]
    FlushImmediately -->|"call"| ComputeDefaultTasks_callee
    SetTask_callee["SetTask"]
    FlushImmediately -->|"call"| SetTask_callee
    GetWanderTaskByPedType_callee["GetWanderTaskByPedType"]
    FlushImmediately -->|"call"| GetWanderTaskByPedType_callee
    SetTask_callee["SetTask"]
    FlushImmediately -->|"call"| SetTask_callee
    None_callee[""]
    FlushImmediately --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FlushImmediately` | `CPedIntelligence` | `0x3309a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6bd308` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6bd320` | Yes | No |  |
| `GetTaskSecondary` | `CTaskManager` | `0x31d590` | `0x6bd33c` | No | Yes | GetTaskSecondary |
| `GetTaskSecondary` | `CTaskManager` | `0x31d590` | `0x6bd34c` | No | Yes | GetTaskSecondary |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6bd358` | Yes | No |  |
| `GetTaskSecondary` | `CTaskManager` | `0x31d590` | `0x6bd36c` | No | Yes | GetTaskSecondary |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6bd384` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6bd3bc` | Yes | No |  |
| `GetTaskSecondary` | `CTaskManager` | `0x31d590` | `0x6bd3e0` | No | Yes | GetTaskSecondary |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6bd3f8` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6bd410` | Yes | No |  |
| `Flush` | `CEventGroup` | `0x32e930` | `0x6bd428` | No | Yes | Flush |
| `FlushImmediately` | `CEventHandler` | `0x3240a0` | `0x6bd430` | No | Yes | FlushImmediately |
| `FlushImmediately` | `CTaskManager` | `0x322710` | `0x6bd438` | No | Yes | FlushImmediately |
| `Process` | `CPedScriptedTaskRecord` | `0x326cf0` | `0x6bd43c` | No | Yes | Process |
| `GetPedsGroup` | `CPedGroups` | `0x31a3b0` | `0x6bd448` | No | Yes | GetPedsGroup |
| `IsPlayer` | `CPed` | `0x328750` | `0x6bd458` | No | Yes | IsPlayer |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6bd46c` | Yes | No |  |
| `SetTaskSecondary` | `CTaskManager` | `0x31dab0` | `0x6bd4a4` | No | Yes | SetTaskSecondary |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6bd4b8` | Yes | No |  |
| `SetTaskSecondary` | `CTaskManager` | `0x31dab0` | `0x6bd4cc` | No | Yes | SetTaskSecondary |
| `IsPlayer` | `CPed` | `0x328750` | `0x6bd4d8` | No | Yes | IsPlayer |
| `operator_new` | `CTask` | `0x32c460` | `0x6bd4e4` | No | Yes | operator_new |
| `CTaskSimplePlayerOnFoot` | `CTaskSimplePlayerOnFoot` | `0x328e90` | `0x6bd4ec` | No | Yes | CTaskSimplePlayerOnFoot |
| `operator_new` | `CTask` | `0x32c460` | `0x6bd524` | No | Yes | operator_new |
| `CTaskSimpleStandStill` | `CTaskSimpleStandStill` | `0x322130` | `0x6bd53c` | No | Yes | CTaskSimpleStandStill |
| `ComputeDefaultTasks` | `CPedGroupIntelligence` | `0x320750` | `0x6bd558` | No | Yes | ComputeDefaultTasks |
| `SetTask` | `CTaskManager` | `0x324b30` | `0x6bd56c` | No | Yes | SetTask |
| `GetWanderTaskByPedType` | `CTaskComplexWander` | `0x31f900` | `0x6bd578` | No | Yes | GetWanderTaskByPedType |
| `SetTask` | `CTaskManager` | `0x324b30` | `0x6bd5a4` | No | Yes | SetTask |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6bd5b4` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x949580` | — | — | DATA | No | Yes |
| `0x3309ac` | CPedIntelligence::FlushImmediately | CPedIntelligence | COMPUTED_CALL | Yes | Yes |
| `0x87dbb8` | — | — | INDIRECTION | No | Yes |
| `0x8e6700` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffa0` | — | CPedIntelligence::FlushImmediately | CPedIntelligence | WRITE | Yes | Yes |

## Class Context: `CPedIntelligence`

```mermaid
classDiagram
    class CPedIntelligence {
        CPed * m_pPed
        CTaskManager m_taskManager
        CEventHandler m_eventHandler
        CEventGroup m_eventGroup
        int m_iDecisionMakerType
        GetUsingParachute()
        TestForStealthKill()
        GetEffectInUse()
        IsInSeeingRange()
        SetSeeingRange()
    }
    note "No inheritance relations found"
```

