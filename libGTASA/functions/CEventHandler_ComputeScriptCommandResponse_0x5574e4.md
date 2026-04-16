# Function: `ComputeScriptCommandResponse`

> **Qualified Name:** `CEventHandler::ComputeScriptCommandResponse`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5574e4` |
| **Signature** | `void ComputeScriptCommandResponse(CEventHandler * this, CEvent * pEvent, CTask * pTaskActive, CTask * pTaskActiveSimplest)` |
| **Return Type** | `void` |
| **Namespace** | `CEventHandler` |
| **Class** | `CEventHandler` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 93 |
| **Body Range** | `0x5574e4` .. `0x557657` |

## Function Metadata

**Comment:**

EventHandler.cpp:5719
DWARF DIE: 7eb1f5
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ComputeScriptCommandResponse(CEventHandler * this, CEvent * pEvent, CTask * pTaskActive, CTask * pTaskActiveSimplest)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5574e4
 * Qualified namespace: CEventHandler
 * Class / struct (namespace): CEventHandler
 * Signature: void ComputeScriptCommandResponse(CEventHandler * this, CEvent * pEvent, CTask * pTaskActive, CTask * pTaskActiveSimplest)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4048, 8) | (global)
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: ClearTaskEventResponse @ 0x320880 | CTaskManager
 * CALLEE: SetTask @ 0x324b30 | CTaskManager
 * CALLEE: GetRecordAssociatedWithEvent @ 0x32e920 | CPedScriptedTaskRecord
 * CALLEE: AssociateWithTask @ 0x31ef50 | CPedScriptedTaskRecordData
 * CALLEE: Add @ 0x3196e0 | CEventGroup
 * CALLEE: AssociateWithEvent @ 0x31cc50 | CPedScriptedTaskRecordData
 * TYPE: CEventHandler * | CEventHandler
 * TYPE: uint | uint
 * TYPE: CPedScriptedTaskRecordData * | CPedScriptedTaskRecordData
 * TYPE: CEventScriptCommand * | CEventScriptCommand
 * TYPE: int | int
 * TYPE: CPed * | CPed
 * TYPE: CTask * | CTask
 * TYPE: CEvent * | CEvent
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* EventHandler.cpp:5719
   DWARF DIE: 7eb1f5
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ComputeScriptCommandResponse(CEventHandler * this, CEvent *
   pEvent, CTask * pTaskActive, CTask * pTaskActiveSimplest) */

void __thiscall
CEventHandler::ComputeScriptCommandResponse
          (CEventHandler *this,CEvent *pEvent,CTask *pTaskActive,CTask *pTaskActiveSimplest)

{
  uint uVar1;
  CPedScriptedTaskRecordData *pCVar2;
  CEventScriptCommand *p;
  int iPriority;
  CPed *pCVar3;
  CTask *pCVar4;
  
                    /* Unresolved local var: int iPriority@[???]
                       Unresolved local var: CEventScriptCommand * pEventScriptCommand@[???] */
  pCVar3 = this->m_pPed;
                    /* Begin: lexical_block_1 - Disjoint
                       Unresolved local var: CTask * pTaskPrimary@[???] */
  if (*(int *)&pEvent[1]._vptr_CEvent == 3) {
    pCVar4 = (pCVar3->m_pPedIntelligence->m_taskManager).m_tasks[3];
    if ((pCVar4 != (CTask *)0x0) &&
       (uVar1 = (*pCVar4->_vptr_CTask[7])(pCVar4,pCVar3,1,pEvent), (uVar1 & 1) == 0)) {
LAB_005575f0:
      (*pCVar4->_vptr_CTask[7])(pCVar4,this->m_pPed,0,pEvent);
                    /* Begin: lexical_block_1_3
                       Unresolved local var: CPedScriptedTaskRecordData * pTaskRecordData@[???]
                       Unresolved local var: CEventScriptCommand * pClonedEvent@[???]
                       Begin: inline CEvent * AddEvent(CPedIntelligence * this, CEvent * rEvent,
                       bool bForcePersistence) */
      p = (CEventScriptCommand *)
          CEventGroup::Add(&this->m_pPed->m_pPedIntelligence->m_eventGroup,pEvent,false);
      pCVar2 = CPedScriptedTaskRecord::GetRecordAssociatedWithEvent((CEventScriptCommand *)pEvent);
      if (pCVar2 == (CPedScriptedTaskRecordData *)0x0) {
        return;
      }
      CPedScriptedTaskRecordData::AssociateWithEvent(pCVar2,p);
      return;
    }
                    /* Begin: lexical_block_1_2
                       Unresolved local var: CTask * pScriptTask@[???]
                       Unresolved local var: CPedScriptedTaskRecordData * pTaskRecordData@[???] */
    uVar1 = (*pEvent->_vptr_CEvent[0x11])(pEvent);
                    /* Begin: inline void ClearTaskEventResponse(CPedIntelligence * this) */
    CTaskManager::ClearTaskEventResponse(&this->m_pPed->m_pPedIntelligence->m_taskManager);
    pCVar3 = this->m_pPed;
                    /* Begin: inline void AddTaskPrimary(CPedIntelligence * this, CTask * pTask,
                       bool bForce) */
    iPriority = 3;
  }
  else {
                    /* Begin: lexical_block_2
                       Unresolved local var: CTask * pTaskDefault@[???] */
    pCVar4 = (pCVar3->m_pPedIntelligence->m_taskManager).m_tasks[4];
    if ((pCVar4 != (CTask *)0x0) &&
       (uVar1 = (*pCVar4->_vptr_CTask[7])(pCVar4,pCVar3,1,pEvent), (uVar1 & 1) == 0))
    goto LAB_005575f0;
                    /* Begin: lexical_block_2_1
                       Unresolved local var: CTask * pScriptTask@[???]
                       Unresolved local var: CPedScriptedTaskRecordData * pTaskRecordData@[???] */
    uVar1 = (*pEvent->_vptr_CEvent[0x11])(pEvent);
                    /* Begin: inline void ClearTaskEventResponse(CPedIntelligence * this) */
    CTaskManager::ClearTaskEventResponse(&this->m_pPed->m_pPedIntelligence->m_taskManager);
    pCVar3 = this->m_pPed;
    iPriority = 4;
  }
                    /* Begin: inline CPedIntelligence * GetPedIntelligence(CPed * this) */
  CTaskManager::SetTask
            (&pCVar3->m_pPedIntelligence->m_taskManager,(CTask *)(ulong)uVar1,iPriority,true);
  pCVar2 = CPedScriptedTaskRecord::GetRecordAssociatedWithEvent((CEventScriptCommand *)pEvent);
  if (pCVar2 == (CPedScriptedTaskRecordData *)0x0) {
    return;
  }
  CPedScriptedTaskRecordData::AssociateWithTask(pCVar2,(CTask *)(ulong)uVar1);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5574f8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000007d, 8)` | Load value from memory address |
| 1 | `0x5574f8` | **PTRSUB** | `(unique, 0x1000007d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x557500` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100001af, 8)` | Load value from memory address |
| 3 | `0x557500` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 4 | `0x557500` | **PTRSUB** | `(unique, 0x1000008d, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x557500` | **CAST** | `(unique, 0x100001af, 8)` | `(unique, 0x1000008d, 8)` | Type cast without changing bit representation |
| 6 | `0x557504` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7 | `0x557504` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x557508` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 9 | `0x55750c` | **CBRANCH** | `` | `(ram, 0x557568, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 10 | `0x557510` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 11 | `0x557510` | **PTRSUB** | `(unique, 0x100000df, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x557510` | **PTRSUB** | `(unique, 0x10000167, 8)` | `(unique, 0x100000df, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x557510` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000167, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x557514` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 15 | `0x557514` | **CBRANCH** | `` | `(ram, 0x557538, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 16 | `0x557518` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100000ef, 8)` | Load value from memory address |
| 17 | `0x557518` | **PTRSUB** | `(unique, 0x100000ef, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x557528` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 19 | `0x557528` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x557530` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4048, 8), (register, 0x40a8, 8), (register, 0x4040, 8), ...` | Indirect (virtual/computed) function call |
| 21 | `0x557534` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 22 | `0x557534` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 23 | `0x557534` | **CBRANCH** | `` | `(ram, 0x5575f0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 24 | `0x557538` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000095, 8)` | Load value from memory address |
| 25 | `0x557538` | **PTRSUB** | `(unique, 0x10000095, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x557540` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 27 | `0x557540` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x11, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 28 | `0x557544` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 29 | `0x557544` | **INT_ZEXT** | `(unique, 0x100001c7, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 30 | `0x557544` | **CAST** | `(register, 0x40a8, 8)` | `(unique, 0x100001c7, 8)` | Type cast without changing bit representation |
| 31 | `0x557548` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000009d, 8)` | Load value from memory address |
| 32 | `0x557548` | **PTRSUB** | `(unique, 0x1000009d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x557550` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 34 | `0x557550` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x557554` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x557558` | **CALL** | `` | `(ram, 0x320880, 8), (unique, 0x23700, 8)` | Direct function call |
| 37 | `0x55755c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000a5, 8)` | Load value from memory address |
| 38 | `0x55755c` | **PTRSUB** | `(unique, 0x100000a5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x557560` | **COPY** | `(register, 0x4010, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 40 | `0x557564` | **BRANCH** | `` | `(ram, 0x5575bc, 1)` | Unconditional jump to target address |
| 41 | `0x557568` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 42 | `0x557568` | **PTRSUB** | `(unique, 0x1000010f, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x557568` | **PTRSUB** | `(unique, 0x1000017f, 8)` | `(unique, 0x1000010f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x557568` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000017f, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 45 | `0x55756c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 46 | `0x55756c` | **CBRANCH** | `` | `(ram, 0x557590, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 47 | `0x557570` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x1000011f, 8)` | Load value from memory address |
| 48 | `0x557570` | **PTRSUB** | `(unique, 0x1000011f, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x557580` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 50 | `0x557580` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 51 | `0x557588` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4048, 8), (register, 0x40a8, 8), (register, 0x4040, 8), ...` | Indirect (virtual/computed) function call |
| 52 | `0x55758c` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 53 | `0x55758c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 54 | `0x55758c` | **CBRANCH** | `` | `(ram, 0x5575f0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 55 | `0x557590` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000ad, 8)` | Load value from memory address |
| 56 | `0x557590` | **PTRSUB** | `(unique, 0x100000ad, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x557598` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 58 | `0x557598` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x11, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 59 | `0x55759c` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 60 | `0x5575a0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000b5, 8)` | Load value from memory address |
| 61 | `0x5575a0` | **PTRSUB** | `(unique, 0x100000b5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x5575a8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 63 | `0x5575a8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x5575ac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x5575b0` | **CALL** | `` | `(ram, 0x320880, 8), (unique, 0x23700, 8)` | Direct function call |
| 66 | `0x5575b4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000bd, 8)` | Load value from memory address |
| 67 | `0x5575b4` | **PTRSUB** | `(unique, 0x100000bd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x5575b8` | **COPY** | `(register, 0x4010, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 69 | `0x5575bc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 70 | `0x5575bc` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x5575bc` | **MULTIEQUAL** | `(register, 0x4010, 4)` | `(register, 0x4010, 4), (register, 0x4010, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x5575bc` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x5575bc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x5575c0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x5575cc` | **CALL** | `` | `(ram, 0x324b30, 8), (unique, 0x23700, 8), (register, 0x40a8, 8), (reg...` | Direct function call |
| 76 | `0x5575d4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32e920, 8), (unique, 0x100001cf, 8)` | Direct function call |
| 77 | `0x5575d4` | **CAST** | `(unique, 0x100001cf, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 78 | `0x5575d8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 79 | `0x5575d8` | **CBRANCH** | `` | `(ram, 0x557648, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 80 | `0x5575ec` | **CALL** | `` | `(ram, 0x31ef50, 8), (register, 0x4000, 8), (register, 0x40a8, 8)` | Direct function call |
| 81 | `0x5575ec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 82 | `0x5575f0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000014f, 8)` | Load value from memory address |
| 83 | `0x5575f0` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x5575f0` | **PTRSUB** | `(unique, 0x1000014f, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x5575f4` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0x100000c5, 8)` | Load value from memory address |
| 86 | `0x5575f4` | **PTRSUB** | `(unique, 0x100000c5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x557600` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 88 | `0x557600` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 89 | `0x557608` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x40a8, 8), (register, 0x4008, 8), ...` | Indirect (virtual/computed) function call |
| 90 | `0x55760c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000cd, 8)` | Load value from memory address |
| 91 | `0x55760c` | **PTRSUB** | `(unique, 0x100000cd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x557618` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 93 | `0x557618` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x55761c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x557620` | **CALL** | `(unique, 0x100001b7, 8)` | `(ram, 0x3196e0, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (con...` | Direct function call |
| 96 | `0x557620` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100001b7, 8)` | Type cast without changing bit representation |
| 97 | `0x55762c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32e920, 8), (unique, 0x100001bf, 8)` | Direct function call |
| 98 | `0x55762c` | **CAST** | `(unique, 0x100001bf, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 99 | `0x557630` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 100 | `0x557630` | **CBRANCH** | `` | `(ram, 0x557648, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 101 | `0x557644` | **CALL** | `` | `(ram, 0x31cc50, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | Direct function call |
| 102 | `0x557644` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 103 | `0x557654` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 104 | `0x557654` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALLIND | Indirect (virtual/computed) function call |
| INT_AND | Bitwise AND |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CALL | Direct function call |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 738 | 748 | 10 |
| uVar1 | (register, 0x4000, 4) | ? | — | 211 | 213 | 2 |
| uVar1 | (register, 0x4000, 4) | ? | — | 487 | 642 | 155 |
| uVar1 | (register, 0x4000, 4) | ? | — | 70 | 642 | 572 |
| uVar1 | (register, 0x4000, 4) | ? | — | 224 | 642 | 418 |
| uVar1 | (register, 0x4000, 4) | ? | — | 57 | 59 | 2 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 176 | 195 | 19 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 106 | 125 | 19 |
| p | (register, 0x4000, 8) | ? | — | 195 | 779 | 584 |
| iPriority | (register, 0x4010, 4) | ? | — | 103 | 637 | 534 |
| iPriority | (register, 0x4010, 4) | ? | — | 636 | 637 | 1 |
| iPriority | (register, 0x4010, 4) | ? | — | 637 | 638 | 1 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 24 | 751 | 727 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 582 | 764 | 182 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 86 | 582 | 496 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 240 | 582 | 342 |
| pCVar4 | (register, 0x40a8, 8) | ? | — | 156 | 766 | 610 |
| pCVar4 | (register, 0x40a8, 8) | ? | — | 44 | 754 | 710 |
| pCVar4 | (register, 0x40a8, 8) | ? | — | 198 | 760 | 562 |
| pEvent | (register, 0x4008, 8) | ? | — | 57 | 782 | 725 |
| pTaskActiveSimplest | (register, 0x4018, 8) | ? | — | — | — | — |
| pTaskActive | (register, 0x4010, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CEventHandler * | 1 |
| pEvent | CEvent * | 1 |
| pTaskActiveSimplest | CTask * | 1 |
| pTaskActive | CTask * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar1 | (register, 0x4000, 4) | 0x5575bc | INT_ZEXT@0x557544 |
| iPriority | (register, 0x4010, 4) | 0x5575bc | CALL@0x5575cc |
| pCVar3 | (register, 0x4040, 8) | 0x5575bc | PTRSUB@0x5575bc |
| pCVar4 | (register, 0x40a8, 8) | 0x5575f0 | PTRSUB@0x5575f0, CALLIND@0x557608 |

### SSA Def-Use Graph

Nodes: 22 | Edges: 65

## Decompiler AST

Nodes: 224 | Edges: 223

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5574e4 | — |
| block_1 | BlockNode | B1 | 0x557568 | — |
| block_2 | BlockNode | B2 | 0x557570 | — |
| block_3 | BlockNode | B3 | 0x557590 | — |
| block_4 | BlockNode | B4 | 0x557510 | — |
| block_5 | BlockNode | B5 | 0x557518 | — |
| block_6 | BlockNode | B6 | 0x5575f0 | — |
| block_7 | BlockNode | B7 | 0x557634 | — |
| block_8 | BlockNode | B8 | 0x557648 | — |
| block_9 | BlockNode | B9 | 0x557538 | — |
| block_10 | BlockNode | B10 | 0x5575bc | — |
| block_11 | BlockNode | B11 | 0x5575dc | — |
| block_12 | BlockNode | B12 | 0x557648 | — |
| stmt_0 | StmtNode | load | 0x5574f8 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000007d, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5574f8 | 1 |
| expr_3 | ExprNode | (unique, 0x1000007d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | load | 0x557500 | 2 |
| expr_5 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100001af, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x557500 | 3 |
| expr_7 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x557500 | 4 |
| expr_9 | ExprNode | (unique, 0x1000008d, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x557500 | 5 |
| expr_11 | ExprNode | (unique, 0x100001af, 8) (unique, 0x1000008d, 8) | — | — |
| stmt_12 | StmtNode | load | 0x557504 | 6 |
| expr_13 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x557504 | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x538, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x557508 | 8 |
| expr_17 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x3, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x55750c | 9 |
| expr_19 | ExprNode | None (ram, 0x557568, 1), (register, 0x108, 1) | — | — |
| stmt_20 | StmtNode | load | 0x557510 | 10 |
| expr_21 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x557510 | 11 |
| expr_23 | ExprNode | (unique, 0x100000df, 8) (register, 0x4048, 8), (const, 0x8, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x557510 | 12 |
| expr_25 | ExprNode | (unique, 0x10000167, 8) (unique, 0x100000df, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x557510 | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000167, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x557514 | 14 |
| expr_29 | ExprNode | (unique, 0x31600, 1) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | branch | 0x557514 | 15 |
| expr_31 | ExprNode | None (ram, 0x557538, 1), (unique, 0x31600, 1) | — | — |
| stmt_32 | StmtNode | load | 0x557518 | 16 |
| expr_33 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x100000ef, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x557518 | 17 |
| expr_35 | ExprNode | (unique, 0x100000ef, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | load | 0x557528 | 18 |
| expr_37 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x557528 | 19 |
| expr_39 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_40 | StmtNode | call | 0x557530 | 20 |
| expr_41 | ExprNode | (register, 0x4000, 4) (register, 0x4048, 8), (register, 0x40a8, 8), (register... | — | — |
| stmt_42 | StmtNode | assignment | 0x557534 | 21 |
| expr_43 | ExprNode | (unique, 0x30a00, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x557534 | 22 |
| expr_45 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_46 | StmtNode | branch | 0x557534 | 23 |
| expr_47 | ExprNode | None (ram, 0x5575f0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_48 | StmtNode | load | 0x557538 | 24 |
| expr_49 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000095, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x557538 | 25 |
| expr_51 | ExprNode | (unique, 0x10000095, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | load | 0x557540 | 26 |
| expr_53 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x557540 | 27 |
| expr_55 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x11, 8), (const, 0x8, 8) | — | — |
| stmt_56 | StmtNode | call | 0x557544 | 28 |
| expr_57 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x557544 | 29 |
| expr_59 | ExprNode | (unique, 0x100001c7, 8) (register, 0x4000, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x557544 | 30 |
| expr_61 | ExprNode | (register, 0x40a8, 8) (unique, 0x100001c7, 8) | — | — |
| stmt_62 | StmtNode | load | 0x557548 | 31 |
| expr_63 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000009d, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x557548 | 32 |
| expr_65 | ExprNode | (unique, 0x1000009d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | load | 0x557550 | 33 |
| expr_67 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x557550 | 34 |
| expr_69 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x538, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x557554 | 35 |
| expr_71 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_72 | StmtNode | call | 0x557558 | 36 |
| expr_73 | ExprNode | None (ram, 0x320880, 8), (unique, 0x23700, 8) | — | — |
| stmt_74 | StmtNode | load | 0x55755c | 37 |
| expr_75 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000a5, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x55755c | 38 |
| expr_77 | ExprNode | (unique, 0x100000a5, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x557560 | 39 |
| expr_79 | ExprNode | (register, 0x4010, 4) (const, 0x3, 4) | — | — |
| stmt_80 | StmtNode | branch | 0x557564 | 40 |
| expr_81 | ExprNode | None (ram, 0x5575bc, 1) | — | — |
| stmt_82 | StmtNode | load | 0x557568 | 41 |
| expr_83 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x557568 | 42 |
| expr_85 | ExprNode | (unique, 0x1000010f, 8) (register, 0x4048, 8), (const, 0x8, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x557568 | 43 |
| expr_87 | ExprNode | (unique, 0x1000017f, 8) (unique, 0x1000010f, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x557568 | 44 |
| expr_89 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000017f, 8), (const, 0x4, 8), (const, 0x8, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x55756c | 45 |
| expr_91 | ExprNode | (unique, 0x31600, 1) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | branch | 0x55756c | 46 |
| expr_93 | ExprNode | None (ram, 0x557590, 1), (unique, 0x31600, 1) | — | — |
| stmt_94 | StmtNode | load | 0x557570 | 47 |
| expr_95 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x1000011f, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x557570 | 48 |
| expr_97 | ExprNode | (unique, 0x1000011f, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | load | 0x557580 | 49 |
| expr_99 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x557580 | 50 |
| expr_101 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_102 | StmtNode | call | 0x557588 | 51 |
| expr_103 | ExprNode | (register, 0x4000, 4) (register, 0x4048, 8), (register, 0x40a8, 8), (register... | — | — |
| stmt_104 | StmtNode | assignment | 0x55758c | 52 |
| expr_105 | ExprNode | (unique, 0x30a00, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x55758c | 53 |
| expr_107 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_108 | StmtNode | branch | 0x55758c | 54 |
| expr_109 | ExprNode | None (ram, 0x5575f0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_110 | StmtNode | load | 0x557590 | 55 |
| expr_111 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000ad, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x557590 | 56 |
| expr_113 | ExprNode | (unique, 0x100000ad, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | load | 0x557598 | 57 |
| expr_115 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x557598 | 58 |
| expr_117 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x11, 8), (const, 0x8, 8) | — | — |
| stmt_118 | StmtNode | call | 0x55759c | 59 |
| expr_119 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_120 | StmtNode | load | 0x5575a0 | 60 |
| expr_121 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000b5, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x5575a0 | 61 |
| expr_123 | ExprNode | (unique, 0x100000b5, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | load | 0x5575a8 | 62 |
| expr_125 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x5575a8 | 63 |
| expr_127 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x538, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x5575ac | 64 |
| expr_129 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_130 | StmtNode | call | 0x5575b0 | 65 |
| expr_131 | ExprNode | None (ram, 0x320880, 8), (unique, 0x23700, 8) | — | — |
| stmt_132 | StmtNode | load | 0x5575b4 | 66 |
| expr_133 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000bd, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x5575b4 | 67 |
| expr_135 | ExprNode | (unique, 0x100000bd, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x5575b8 | 68 |
| expr_137 | ExprNode | (register, 0x4010, 4) (const, 0x4, 4) | — | — |
| stmt_138 | StmtNode | load | 0x5575bc | 69 |
| expr_139 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x5575bc | 70 |
| expr_141 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x5575bc | 71 |
| expr_143 | ExprNode | (register, 0x4010, 4) (register, 0x4010, 4), (register, 0x4010, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x5575bc | 72 |
| expr_145 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (register, 0x4000, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x5575bc | 73 |
| expr_147 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x538, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x5575c0 | 74 |
| expr_149 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_150 | StmtNode | call | 0x5575cc | 75 |
| expr_151 | ExprNode | None (ram, 0x324b30, 8), (unique, 0x23700, 8), (register, 0x40a8, 8), (regist... | — | — |
| stmt_152 | StmtNode | call | 0x5575d4 | 76 |
| expr_153 | ExprNode | (register, 0x4000, 8) (ram, 0x32e920, 8), (unique, 0x100001cf, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x5575d4 | 77 |
| expr_155 | ExprNode | (unique, 0x100001cf, 8) (register, 0x4008, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x5575d8 | 78 |
| expr_157 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | branch | 0x5575d8 | 79 |
| expr_159 | ExprNode | None (ram, 0x557648, 1), (unique, 0x31600, 1) | — | — |
| stmt_160 | StmtNode | call | 0x5575ec | 80 |
| expr_161 | ExprNode | None (ram, 0x31ef50, 8), (register, 0x4000, 8), (register, 0x40a8, 8) | — | — |
| stmt_162 | StmtNode | return | 0x5575ec | 81 |
| expr_163 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | load | 0x5575f0 | 82 |
| expr_165 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000014f, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x5575f0 | 83 |
| expr_167 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (register, 0x40a8, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x5575f0 | 84 |
| expr_169 | ExprNode | (unique, 0x1000014f, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | load | 0x5575f4 | 85 |
| expr_171 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0x100000c5, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x5575f4 | 86 |
| expr_173 | ExprNode | (unique, 0x100000c5, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | load | 0x557600 | 87 |
| expr_175 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x557600 | 88 |
| expr_177 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_178 | StmtNode | call | 0x557608 | 89 |
| expr_179 | ExprNode | None (register, 0x4040, 8), (register, 0x40a8, 8), (register, 0x4008, 8), (co... | — | — |
| stmt_180 | StmtNode | load | 0x55760c | 90 |
| expr_181 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000cd, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x55760c | 91 |
| expr_183 | ExprNode | (unique, 0x100000cd, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | load | 0x557618 | 92 |
| expr_185 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x557618 | 93 |
| expr_187 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x538, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x55761c | 94 |
| expr_189 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0xc8, 8) | — | — |
| stmt_190 | StmtNode | call | 0x557620 | 95 |
| expr_191 | ExprNode | (unique, 0x100001b7, 8) (ram, 0x3196e0, 8), (unique, 0x23700, 8), (register, ... | — | — |
| stmt_192 | StmtNode | assignment | 0x557620 | 96 |
| expr_193 | ExprNode | (register, 0x4000, 8) (unique, 0x100001b7, 8) | — | — |
| stmt_194 | StmtNode | call | 0x55762c | 97 |
| expr_195 | ExprNode | (register, 0x4000, 8) (ram, 0x32e920, 8), (unique, 0x100001bf, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x55762c | 98 |
| expr_197 | ExprNode | (unique, 0x100001bf, 8) (register, 0x4008, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x557630 | 99 |
| expr_199 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | branch | 0x557630 | 100 |
| expr_201 | ExprNode | None (ram, 0x557648, 1), (unique, 0x31600, 1) | — | — |
| stmt_202 | StmtNode | call | 0x557644 | 101 |
| expr_203 | ExprNode | None (ram, 0x31cc50, 8), (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_204 | StmtNode | return | 0x557644 | 102 |
| expr_205 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | return | 0x557654 | 103 |
| expr_207 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | return | 0x557654 | 104 |
| expr_209 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5574f8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000007d, 8) | exact |
| 1 | 0x5574f8 | (unique, 0x1000007d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000007d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x557500 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100001af, 8) | exact |
| 3 | 0x557500 | (unique, 0xc000, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 4 | 0x557500 | (unique, 0x1000008d, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000008d, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x557500 | (unique, 0x100001af, 8) = cast((unique, 0x1000008d, 8)) | (unique, 0x100001af, 8) | (unique, 0x1000008d, 8) | inferred |
| 6 | 0x557504 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 7 | 0x557504 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x538, 8) | inferred |
| 8 | 0x557508 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x3, 4) | inferred |
| 9 | 0x55750c | if ((register, 0x108, 1)) goto (ram, 0x557568, 1) |  | (ram, 0x557568, 1), (register, 0x108, 1) | inferred |
| 10 | 0x557510 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 11 | 0x557510 | (unique, 0x100000df, 8) = ptrsub((register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0x100000df, 8) | (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 12 | 0x557510 | (unique, 0x10000167, 8) = ptrsub((unique, 0x100000df, 8), (const, 0x0, 8)) | (unique, 0x10000167, 8) | (unique, 0x100000df, 8), (const, 0x0, 8) | inferred |
| 13 | 0x557510 | (unique, 0xc200, 8) = ptradd((unique, 0x10000167, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000167, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 14 | 0x557514 | (unique, 0x31600, 1) = int_notequal((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 15 | 0x557514 | if ((unique, 0x31600, 1)) goto (ram, 0x557538, 1) |  | (ram, 0x557538, 1), (unique, 0x31600, 1) | inferred |
| 16 | 0x557518 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x100000ef, 8) | exact |
| 17 | 0x557518 | (unique, 0x100000ef, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x100000ef, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 18 | 0x557528 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 19 | 0x557528 | (unique, 0xc200, 8) = ptradd((register, 0x4048, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 20 | 0x557530 | (register, 0x4000, 4) = (register, 0x4048, 8)((register, 0x40a8, 8), (register, 0x4040, 8), (const, 0x1, 8), (register, 0x4008, 8)) | (register, 0x4000, 4) | (register, 0x4048, 8), (register, 0x40a8, 8), (register, 0x4040, 8)... | inferred |
| 21 | 0x557534 | (unique, 0x30a00, 4) = int_and((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 22 | 0x557534 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 23 | 0x557534 | if ((unique, 0x30c00, 1)) goto (ram, 0x5575f0, 1) |  | (ram, 0x5575f0, 1), (unique, 0x30c00, 1) | inferred |
| 24 | 0x557538 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000095, 8) | exact |
| 25 | 0x557538 | (unique, 0x10000095, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000095, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 26 | 0x557540 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 27 | 0x557540 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x11, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x11, 8), (const, 0x8, 8) | inferred |
| 28 | 0x557544 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4008, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 29 | 0x557544 | (unique, 0x100001c7, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x100001c7, 8) | (register, 0x4000, 4) | inferred |
| 30 | 0x557544 | (register, 0x40a8, 8) = cast((unique, 0x100001c7, 8)) | (register, 0x40a8, 8) | (unique, 0x100001c7, 8) | inferred |
| 31 | 0x557548 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000009d, 8) | exact |
| 32 | 0x557548 | (unique, 0x1000009d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000009d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 33 | 0x557550 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 34 | 0x557550 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x538, 8) | inferred |
| 35 | 0x557554 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 36 | 0x557558 | (ram, 0x320880, 8)((unique, 0x23700, 8)) |  | (ram, 0x320880, 8), (unique, 0x23700, 8) | inferred |
| 37 | 0x55755c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000a5, 8) | exact |
| 38 | 0x55755c | (unique, 0x100000a5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000a5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 39 | 0x557560 | (register, 0x4010, 4) = copy((const, 0x3, 4)) | (register, 0x4010, 4) | (const, 0x3, 4) | inferred |
| 40 | 0x557564 | branch((ram, 0x5575bc, 1)) |  | (ram, 0x5575bc, 1) | inferred |
| 41 | 0x557568 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 42 | 0x557568 | (unique, 0x1000010f, 8) = ptrsub((register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0x1000010f, 8) | (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 43 | 0x557568 | (unique, 0x1000017f, 8) = ptrsub((unique, 0x1000010f, 8), (const, 0x0, 8)) | (unique, 0x1000017f, 8) | (unique, 0x1000010f, 8), (const, 0x0, 8) | inferred |
| 44 | 0x557568 | (unique, 0xc200, 8) = ptradd((unique, 0x1000017f, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000017f, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 45 | 0x55756c | (unique, 0x31600, 1) = int_notequal((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 46 | 0x55756c | if ((unique, 0x31600, 1)) goto (ram, 0x557590, 1) |  | (ram, 0x557590, 1), (unique, 0x31600, 1) | inferred |
| 47 | 0x557570 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x1000011f, 8) | exact |
| 48 | 0x557570 | (unique, 0x1000011f, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x1000011f, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 49 | 0x557580 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 50 | 0x557580 | (unique, 0xc200, 8) = ptradd((register, 0x4048, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 51 | 0x557588 | (register, 0x4000, 4) = (register, 0x4048, 8)((register, 0x40a8, 8), (register, 0x4040, 8), (const, 0x1, 8), (register, 0x4008, 8)) | (register, 0x4000, 4) | (register, 0x4048, 8), (register, 0x40a8, 8), (register, 0x4040, 8)... | inferred |
| 52 | 0x55758c | (unique, 0x30a00, 4) = int_and((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 53 | 0x55758c | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 54 | 0x55758c | if ((unique, 0x30c00, 1)) goto (ram, 0x5575f0, 1) |  | (ram, 0x5575f0, 1), (unique, 0x30c00, 1) | inferred |
| 55 | 0x557590 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000ad, 8) | exact |
| 56 | 0x557590 | (unique, 0x100000ad, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000ad, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 57 | 0x557598 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 58 | 0x557598 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x11, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x11, 8), (const, 0x8, 8) | inferred |
| 59 | 0x55759c | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4008, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 60 | 0x5575a0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000b5, 8) | exact |
| 61 | 0x5575a0 | (unique, 0x100000b5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000b5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 62 | 0x5575a8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 63 | 0x5575a8 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x538, 8) | inferred |
| 64 | 0x5575ac | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 65 | 0x5575b0 | (ram, 0x320880, 8)((unique, 0x23700, 8)) |  | (ram, 0x320880, 8), (unique, 0x23700, 8) | inferred |
| 66 | 0x5575b4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000bd, 8) | exact |
| 67 | 0x5575b4 | (unique, 0x100000bd, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000bd, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 68 | 0x5575b8 | (register, 0x4010, 4) = copy((const, 0x4, 4)) | (register, 0x4010, 4) | (const, 0x4, 4) | inferred |
| 69 | 0x5575bc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 70 | 0x5575bc | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 71 | 0x5575bc | (register, 0x4010, 4) = phi((register, 0x4010, 4), (register, 0x4010, 4)) | (register, 0x4010, 4) | (register, 0x4010, 4), (register, 0x4010, 4) | inferred |
| 72 | 0x5575bc | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 73 | 0x5575bc | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x538, 8) | inferred |
| 74 | 0x5575c0 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 75 | 0x5575cc | (ram, 0x324b30, 8)((unique, 0x23700, 8), (register, 0x40a8, 8), (register, 0x4010, 4), (const, 0x1, 1)) |  | (ram, 0x324b30, 8), (unique, 0x23700, 8), (register, 0x40a8, 8), (r... | inferred |
| 76 | 0x5575d4 | (register, 0x4000, 8) = (ram, 0x32e920, 8)((unique, 0x100001cf, 8)) | (register, 0x4000, 8) | (ram, 0x32e920, 8), (unique, 0x100001cf, 8) | inferred |
| 77 | 0x5575d4 | (unique, 0x100001cf, 8) = cast((register, 0x4008, 8)) | (unique, 0x100001cf, 8) | (register, 0x4008, 8) | inferred |
| 78 | 0x5575d8 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 79 | 0x5575d8 | if ((unique, 0x31600, 1)) goto (ram, 0x557648, 1) |  | (ram, 0x557648, 1), (unique, 0x31600, 1) | inferred |
| 80 | 0x5575ec | (ram, 0x31ef50, 8)((register, 0x4000, 8), (register, 0x40a8, 8)) |  | (ram, 0x31ef50, 8), (register, 0x4000, 8), (register, 0x40a8, 8) | inferred |
| 81 | 0x5575ec | return  |  | (const, 0x0, 8) | inferred |
| 82 | 0x5575f0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000014f, 8) | exact |
| 83 | 0x5575f0 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (register, 0x40a8, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (register, 0x40a8, 8) | inferred |
| 84 | 0x5575f0 | (unique, 0x1000014f, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x1000014f, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 85 | 0x5575f4 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0x100000c5, 8) | exact |
| 86 | 0x5575f4 | (unique, 0x100000c5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000c5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 87 | 0x557600 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 88 | 0x557600 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 89 | 0x557608 | (register, 0x4040, 8)((register, 0x40a8, 8), (register, 0x4008, 8), (const, 0x0, 8), (register, 0x4008, 8)) |  | (register, 0x4040, 8), (register, 0x40a8, 8), (register, 0x4008, 8)... | inferred |
| 90 | 0x55760c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000cd, 8) | exact |
| 91 | 0x55760c | (unique, 0x100000cd, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000cd, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 92 | 0x557618 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 93 | 0x557618 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x538, 8) | inferred |
| 94 | 0x55761c | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0xc8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0xc8, 8) | inferred |
| 95 | 0x557620 | (unique, 0x100001b7, 8) = (ram, 0x3196e0, 8)((unique, 0x23700, 8), (register, 0x4008, 8), (const, 0x0, 1)) | (unique, 0x100001b7, 8) | (ram, 0x3196e0, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (c... | inferred |
| 96 | 0x557620 | (register, 0x4000, 8) = cast((unique, 0x100001b7, 8)) | (register, 0x4000, 8) | (unique, 0x100001b7, 8) | inferred |
| 97 | 0x55762c | (register, 0x4000, 8) = (ram, 0x32e920, 8)((unique, 0x100001bf, 8)) | (register, 0x4000, 8) | (ram, 0x32e920, 8), (unique, 0x100001bf, 8) | inferred |
| 98 | 0x55762c | (unique, 0x100001bf, 8) = cast((register, 0x4008, 8)) | (unique, 0x100001bf, 8) | (register, 0x4008, 8) | inferred |
| 99 | 0x557630 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 100 | 0x557630 | if ((unique, 0x31600, 1)) goto (ram, 0x557648, 1) |  | (ram, 0x557648, 1), (unique, 0x31600, 1) | inferred |
| 101 | 0x557644 | (ram, 0x31cc50, 8)((register, 0x4000, 8), (register, 0x4000, 8)) |  | (ram, 0x31cc50, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 102 | 0x557644 | return  |  | (const, 0x0, 8) | inferred |
| 103 | 0x557654 | return  |  | (const, 0x0, 8) | inferred |
| 104 | 0x557654 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x5574e4\n0x55750c"]
    BB1["Block 1\n0x557568\n0x55756c"]
    BB2["Block 2\n0x557570\n0x55758c"]
    BB3["Block 3\n0x557590\n0x5575b8"]
    BB4["Block 4\n0x557510\n0x557514"]
    BB5["Block 5\n0x557518\n0x557534"]
    BB6["Block 6\n0x5575f0\n0x557630"]
    BB7["Block 7\n0x557634\n0x557644"]
    BB8["Block 8\n0x557648\n0x557654"]
    BB9["Block 9\n0x557538\n0x557564"]
    BB10["Block 10\n0x5575bc\n0x5575d8"]
    BB11["Block 11\n0x5575dc\n0x5575ec"]
    BB12["Block 12\n0x557648\n0x557654"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB4
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB6
    BB3 -->|"fallthrough"| BB10
    BB4 -->|"branch false"| BB9
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB9
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB12
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5574e4 | 0x55750c | 0 | 2 |
| 1 | 0x557568 | 0x55756c | 1 | 2 |
| 2 | 0x557570 | 0x55758c | 1 | 2 |
| 3 | 0x557590 | 0x5575b8 | 2 | 1 |
| 4 | 0x557510 | 0x557514 | 1 | 2 |
| 5 | 0x557518 | 0x557534 | 1 | 2 |
| 6 | 0x5575f0 | 0x557630 | 2 | 2 |
| 7 | 0x557634 | 0x557644 | 1 | 0 |
| 8 | 0x557648 | 0x557654 | 1 | 0 |
| 9 | 0x557538 | 0x557564 | 2 | 1 |
| 10 | 0x5575bc | 0x5575d8 | 2 | 2 |
| 11 | 0x5575dc | 0x5575ec | 1 | 0 |
| 12 | 0x557648 | 0x557654 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 12 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x5574e4\n0x55750f"]
    BB1["Block 1\n0x557510\n0x557517"]
    BB2["Block 2\n0x557518\n0x557537"]
    BB3["Block 3\n0x557538\n0x557567"]
    BB4["Block 4\n0x557568\n0x55756f"]
    BB5["Block 5\n0x557570\n0x55758f"]
    BB6["Block 6\n0x557590\n0x5575bb"]
    BB7["Block 7\n0x5575bc\n0x5575db"]
    BB8["Block 8\n0x5575dc\n0x5575ef"]
    BB9["Block 9\n0x5575f0\n0x557633"]
    BB10["Block 10\n0x557634\n0x557647"]
    BB11["Block 11\n0x557648\n0x557657"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB9
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB7
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB9
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB11
    BB7 -->|"FALL THROUGH"| BB8
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5574e4 | 0x55750f | 11 |
| 1 | 0x557510 | 0x557517 | 2 |
| 2 | 0x557518 | 0x557537 | 8 |
| 3 | 0x557538 | 0x557567 | 12 |
| 4 | 0x557568 | 0x55756f | 2 |
| 5 | 0x557570 | 0x55758f | 8 |
| 6 | 0x557590 | 0x5575bb | 11 |
| 7 | 0x5575bc | 0x5575db | 8 |
| 8 | 0x5575dc | 0x5575ef | 5 |
| 9 | 0x5575f0 | 0x557633 | 17 |
| 10 | 0x557634 | 0x557647 | 5 |
| 11 | 0x557648 | 0x557657 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 0 | 4 |
| 4 | 5 |
| 0 | 6 |
| 6 | 7 |
| 4 | 9 |
| 0 | 10 |
| 10 | 11 |
| 0 | 12 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEventHandler * |
| parameter | pEvent | CEvent * |
| parameter | pTaskActiveSimplest | CTask * |
| parameter | pTaskActive | CTask * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4048, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x320880, 8) |
| call_arg | callee: (register, 0x4048, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x320880, 8) |
| call_arg | callee: (ram, 0x324b30, 8) |
| call_arg | callee: (ram, 0x32e920, 8) |
| call_arg | callee: (ram, 0x31ef50, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x3196e0, 8) |
| call_arg | callee: (ram, 0x32e920, 8) |
| call_arg | callee: (ram, 0x31cc50, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ComputeScriptCommandResponse["ComputeScriptCommandResponse"]
    ComputeEventResponseTask_caller["ComputeEventResponseTask"]
    ComputeEventResponseTask_caller --> ComputeScriptCommandResponse
    None_callee[""]
    ComputeScriptCommandResponse --->|"indirect"| None_callee
    None_callee[""]
    ComputeScriptCommandResponse --->|"indirect"| None_callee
    ClearTaskEventResponse_callee["ClearTaskEventResponse"]
    ComputeScriptCommandResponse -->|"call"| ClearTaskEventResponse_callee
    None_callee[""]
    ComputeScriptCommandResponse --->|"indirect"| None_callee
    None_callee[""]
    ComputeScriptCommandResponse --->|"indirect"| None_callee
    ClearTaskEventResponse_callee["ClearTaskEventResponse"]
    ComputeScriptCommandResponse -->|"call"| ClearTaskEventResponse_callee
    SetTask_callee["SetTask"]
    ComputeScriptCommandResponse -->|"call"| SetTask_callee
    GetRecordAssociatedWithEvent_callee["GetRecordAssociatedWithEvent"]
    ComputeScriptCommandResponse -->|"call"| GetRecordAssociatedWithEvent_callee
    AssociateWithTask_callee["AssociateWithTask"]
    ComputeScriptCommandResponse -->|"call"| AssociateWithTask_callee
    None_callee[""]
    ComputeScriptCommandResponse --->|"indirect"| None_callee
    Add_callee["Add"]
    ComputeScriptCommandResponse -->|"call"| Add_callee
    GetRecordAssociatedWithEvent_callee["GetRecordAssociatedWithEvent"]
    ComputeScriptCommandResponse -->|"call"| GetRecordAssociatedWithEvent_callee
    AssociateWithEvent_callee["AssociateWithEvent"]
    ComputeScriptCommandResponse -->|"call"| AssociateWithEvent_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ComputeEventResponseTask` | `CEventHandler` | `0x550bf4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4048, 8)` | `—` | `(register, 0x4048, 8)` | `0x557530` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x557544` | Yes | No |  |
| `ClearTaskEventResponse` | `CTaskManager` | `0x320880` | `0x557558` | No | Yes | ClearTaskEventResponse |
| `(register, 0x4048, 8)` | `—` | `(register, 0x4048, 8)` | `0x557588` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x55759c` | Yes | No |  |
| `ClearTaskEventResponse` | `CTaskManager` | `0x320880` | `0x5575b0` | No | Yes | ClearTaskEventResponse |
| `SetTask` | `CTaskManager` | `0x324b30` | `0x5575cc` | No | Yes | SetTask |
| `GetRecordAssociatedWithEvent` | `CPedScriptedTaskRecord` | `0x32e920` | `0x5575d4` | No | Yes | GetRecordAssociatedWithEvent |
| `AssociateWithTask` | `CPedScriptedTaskRecordData` | `0x31ef50` | `0x5575ec` | No | Yes | AssociateWithTask |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x557608` | Yes | No |  |
| `Add` | `CEventGroup` | `0x3196e0` | `0x557620` | No | Yes | Add |
| `GetRecordAssociatedWithEvent` | `CPedScriptedTaskRecord` | `0x32e920` | `0x55762c` | No | Yes | GetRecordAssociatedWithEvent |
| `AssociateWithEvent` | `CPedScriptedTaskRecordData` | `0x31cc50` | `0x557644` | No | Yes | AssociateWithEvent |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x875268` | — | — | INDIRECTION | No | Yes |
| `0x8c2900` | — | — | DATA | No | Yes |
| `0x5512d0` | CEventHandler::ComputeEventResponseTask | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CEventHandler::ComputeScriptCommandResponse | CEventHandler | WRITE | Yes | Yes |

## Class Context: `CEventHandler`

```mermaid
classDiagram
    class CEventHandler {
        CPed * m_pPed
        CEventHandlerHistory m_history
        CTask * m_pTaskPhysResponse
        CTask * m_pTaskEventResponse
        CTaskSimple * m_pTaskSecondaryAim
        ~CEventHandler()
        IsTemporaryEvent()
        CEventHandler()
        ComputeEventResponseTask()
        RegisterKill()
    }
    note "No inheritance relations found"
```

