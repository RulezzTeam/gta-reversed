# Function: `HandleEvents`

> **Qualified Name:** `CEventHandler::HandleEvents`

| Property | Value |
| -------- | ----- |
| **Address** | `0x55084c` |
| **Signature** | `void HandleEvents(CEventHandler * this)` |
| **Return Type** | `void` |
| **Namespace** | `CEventHandler` |
| **Class** | `CEventHandler` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 234 |
| **Body Range** | `0x55084c` .. `0x550bf3` |

## Function Metadata

**Comment:**

EventHandler.cpp:458
DWARF DIE: 7df3db
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void HandleEvents(CEventHandler * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x55084c
 * Qualified namespace: CEventHandler
 * Class / struct (namespace): CEventHandler
 * Signature: void HandleEvents(CEventHandler * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetHighestPriorityEvent @ 0x32edf0 | CEventGroup
 * CALLEE: TickEvents @ 0x32bce0 | CEventGroup
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: Remove @ 0x31eff0 | CEventGroup
 * CALLEE: RemoveInvalidEvents @ 0x32ec50 | CEventGroup
 * CALLEE: Reorganise @ 0x32f520 | CEventGroup
 * CALLEE: GetActiveTask @ 0x32cb00 | CTaskManager
 * CALLEE: StopTimers @ 0x322fa0 | CTaskManager
 * CALLEE: ComputeEventResponseTask @ 0x550bf4 | CEventHandler
 * CALLEE: RecordCurrentEvent @ 0x5502f4 | CEventHandlerHistory
 * CALLEE: SetEventResponseTask @ 0x5506ac | CEventHandler
 * TYPE: CTask * | CTask
 * TYPE: CEventGroup * | CEventGroup
 * TYPE: CEventHandlerHistory * | CEventHandlerHistory
 * TYPE: CEventHandler * | CEventHandler
 * TYPE: CPed * | CPed
 * TYPE: CEvent * | CEvent
 * TYPE: CPedIntelligence * | CPedIntelligence
 * TYPE: bool | bool
 * TYPE: int | int
 * TYPE: uint | uint
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* EventHandler.cpp:458
   DWARF DIE: 7df3db
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void HandleEvents(CEventHandler * this) */

void __thiscall CEventHandler::HandleEvents(CEventHandler *this)

{
  CEventGroup *this_00;
  CEventHandlerHistory *this_01;
  CTask *pCVar1;
  CTask *pCVar2;
  CTask *pAbortedTaskEventResponse;
  CTask *pCVar3;
  bool bVar4;
  CPed *pPed;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  CEvent *pCVar9;
  CPed *extraout_x1;
  CPed *extraout_x1_00;
  CEvent *pCVar10;
  CTask *pCVar11;
  CPedIntelligence *pCVar12;
  CTask *pCVar13;
  
                    /* Unresolved local var: CTask * pAbortedTaskEventResponse@[???]
                       Unresolved local var: CPedIntelligence * pPedIntelligence@[???]
                       Unresolved local var: CTask * pTempTaskEventResponse@[???]
                       Unresolved local var: CEvent * pHighestPriorityEvent@[???]
                       Unresolved local var: CTask * pNonTempTaskEventResponse@[???]
                       Unresolved local var: CTask * pTaskEventResponse@[???] */
                    /* Begin: inline void TickStoredEvent(CEventHandlerHistory * this, CPed * pPed)
                        */
  pCVar10 = (this->m_history).m_pStoredEventActive;
  if ((pCVar10 != (CEvent *)0x0) && ((this->m_history).m_pCurrentEventPassive == (CEvent *)0x0)) {
    (this->m_history).m_pCurrentEventActive = pCVar10;
    (this->m_history).m_pStoredEventActive = (CEvent *)0x0;
  }
  pAbortedTaskEventResponse = (this->m_history).m_pAbortedTask;
  pCVar12 = this->m_pPed->m_pPedIntelligence;
                    /* Begin: inline CTask * GetTaskEventResponse(CPedIntelligence * this)
                       Unresolved local var: CTask * p@[???]
                       Begin: inline CTask * GetTask(CTaskManager * this, int iTaskPriority) */
  pCVar11 = (pCVar12->m_taskManager).m_tasks[0];
  pCVar3 = (pCVar12->m_taskManager).m_tasks[1];
  pCVar13 = pCVar11;
  if (pCVar11 == (CTask *)0x0) {
    pCVar13 = pCVar3;
    if (pCVar3 == (CTask *)0x0) {
      pCVar13 = (pCVar12->m_taskManager).m_tasks[2];
    }
                    /* Unresolved local var: CTask * p@[???] */
    pCVar11 = (pCVar12->m_taskManager).m_tasks[2];
  }
                    /* Begin: inline CEvent * GetHighestPriorityEvent(CPedIntelligence * this) */
  this_00 = &pCVar12->m_eventGroup;
  this_01 = &this->m_history;
  pCVar10 = CEventGroup::GetHighestPriorityEvent(this_00);
                    /* Begin: inline void TickEvents(CPedIntelligence * this) */
  CEventGroup::TickEvents(this_00);
  if (pAbortedTaskEventResponse != (CTask *)0x0) {
    pCVar1 = pCVar13;
    if (pAbortedTaskEventResponse != pCVar13) {
      pCVar1 = (CTask *)0x0;
    }
    pCVar2 = (CTask *)0x0;
    if (pCVar13 != (CTask *)0x0) {
      pCVar2 = pCVar1;
    }
    this_01->m_pAbortedTask = pCVar2;
  }
  if (pCVar3 == (CTask *)0x0 && pCVar11 == (CTask *)0x0) {
    this_01->m_pAbortedTask = (CTask *)0x0;
  }
  if (pCVar3 == (CTask *)0x0) {
                    /* Begin: inline void ClearTempEvent(CEventHandlerHistory * this) */
    pCVar9 = (this->m_history).m_pCurrentEventPassive;
    if (pCVar9 != (CEvent *)0x0) {
      (*pCVar9->_vptr_CEvent[1])();
    }
    (this->m_history).m_pCurrentEventPassive = (CEvent *)0x0;
  }
  if (pCVar11 == (CTask *)0x0) {
                    /* Begin: inline void ClearNonTempEvent(CEventHandlerHistory * this) */
    pCVar9 = (this->m_history).m_pCurrentEventActive;
    if (pCVar9 != (CEvent *)0x0) {
      (*pCVar9->_vptr_CEvent[1])();
    }
    (this->m_history).m_pCurrentEventActive = (CEvent *)0x0;
  }
  if (pCVar10 == (CEvent *)0x0) {
joined_r0x005509d8:
    if (pCVar13 == (CTask *)0x0) {
                    /* Begin: inline void ClearAllEvents(CEventHandlerHistory * this)
                       Begin: inline void ClearTempEvent(CEventHandlerHistory * this) */
      pCVar10 = (this->m_history).m_pCurrentEventPassive;
                    /* Begin: inline void RecordAbortedTask(CEventHandlerHistory * this, CTask *
                       pAbortedTask) */
      (this->m_history).m_pAbortedTask = (CTask *)0x0;
      if (pCVar10 != (CEvent *)0x0) {
        (*pCVar10->_vptr_CEvent[1])();
      }
                    /* Begin: inline void ClearNonTempEvent(CEventHandlerHistory * this) */
      pCVar10 = (this->m_history).m_pCurrentEventActive;
      (this->m_history).m_pCurrentEventPassive = (CEvent *)0x0;
      if (pCVar10 != (CEvent *)0x0) {
        (*pCVar10->_vptr_CEvent[1])();
      }
      (this->m_history).m_pCurrentEventActive = (CEvent *)0x0;
    }
    return;
  }
  iVar5 = (*pCVar10->_vptr_CEvent[2])(pCVar10);
  if (iVar5 == 9) {
    (*(this->m_pPed->super_CPhysical).super_CEntity.super_CPlaceable._vptr_CPlaceable[5])
              (this->m_pPed,0);
  }
                    /* Begin: inline CEvent * GetCurrentEvent(CEventHandlerHistory * this) */
  pCVar9 = (this->m_history).m_pCurrentEventPassive;
  if (((pCVar9 != (CEvent *)0x0) ||
      (pCVar9 = (this->m_history).m_pCurrentEventActive, pCVar9 != (CEvent *)0x0)) &&
     (uVar6 = (*pCVar9->_vptr_CEvent[0x10])(), (uVar6 & 1) == 0)) {
                    /* Begin: inline CEvent * GetCurrentEvent(CEventHandlerHistory * this) */
    pCVar9 = (this->m_history).m_pCurrentEventPassive;
    if (pCVar9 == (CEvent *)0x0) {
      pCVar9 = (this->m_history).m_pCurrentEventActive;
    }
    iVar5 = (*pCVar9->_vptr_CEvent[2])();
    iVar7 = (*pCVar10->_vptr_CEvent[2])(pCVar10);
    if (iVar5 == iVar7) {
                    /* Begin: inline void RemoveEvent(CPedIntelligence * this, CEvent * pEvent) */
      CEventGroup::Remove(this_00,pCVar10);
                    /* Begin: inline void RemoveInvalidEvents(CPedIntelligence * this, bool
                       bEverythingButScriptEvents) */
      CEventGroup::RemoveInvalidEvents(this_00,false);
                    /* Begin: inline void ReorganiseEvents(CPedIntelligence * this) */
      CEventGroup::Reorganise(this_00);
      goto joined_r0x005509d8;
    }
  }
                    /* Begin: inline bool TakesPriorityOverCurrentEvent(CEventHandlerHistory * this,
                       CEvent * newEvent) */
  if ((this->m_history).m_pCurrentEventActive == (CEvent *)0x0) {
    if ((this->m_history).m_pCurrentEventPassive != (CEvent *)0x0) {
                    /* Begin: inline bool IsTemporaryEvent(CEvent * event)
                       Unresolved local var: int iEventType@[???] */
      iVar5 = (*pCVar10->_vptr_CEvent[2])(pCVar10);
      uVar6 = 1;
      switch(iVar5) {
      case 1:
      case 2:
      case 3:
      case 4:
      case 5:
      case 6:
      case 0xc:
      case 0xd:
      case 0x21:
      case 0x2c:
      case 0x2e:
      case 0x38:
      case 0x3b:
      case 0x3c:
      case 0x43:
      case 0x4a:
      case 0x5d:
        break;
      default:
        uVar6 = 0;
      }
      uVar8 = (*pCVar10->_vptr_CEvent[0xc])(pCVar10,(this->m_history).m_pCurrentEventPassive);
      if ((uVar6 == 0) && ((uVar8 & 1) != 0)) {
        if ((this->m_history).m_pStoredEventActive != (CEvent *)0x0) goto LAB_00550a34;
      }
      else if ((uVar6 & uVar8) != 1) goto LAB_00550bc0;
    }
  }
  else {
LAB_00550a34:
    uVar6 = (*pCVar10->_vptr_CEvent[0xc])(pCVar10);
    if ((uVar6 & 1) == 0) goto LAB_00550bc0;
  }
                    /* Begin: lexical_block_18 - Disjoint
                       Unresolved local var: bool bReadyForNewTask@[???]
                       Unresolved local var: CTask * pTaskActive@[???]
                       Begin: inline CTask * GetTaskActive(CPedIntelligence * this) */
  pCVar11 = CTaskManager::GetActiveTask(&pCVar12->m_taskManager);
  if ((pCVar11 == (CTask *)0x0) ||
     (uVar6 = (*pCVar11->_vptr_CTask[7])(pCVar11,this->m_pPed,1,pCVar10), (uVar6 & 1) != 0)) {
                    /* Begin: inline void StopTimers(CPedIntelligence * this, CEvent * pEvent) */
    CTaskManager::StopTimers(&pCVar12->m_taskManager,pCVar10);
    bVar4 = true;
    if (pAbortedTaskEventResponse != (CTask *)0x0 || pCVar13 != (CTask *)0x0) goto LAB_00550b08;
LAB_00550b64:
    if (!bVar4) {
                    /* Begin: inline void UnTick(CEvent * this) */
      pCVar10->m_iAccumulatedTime = pCVar10->m_iAccumulatedTime + -1;
      goto LAB_00550bc0;
    }
    ComputeEventResponseTask(this,pCVar10,(CTask *)0x0);
    pCVar11 = this->m_pTaskEventResponse;
    pPed = extraout_x1_00;
  }
  else {
    bVar4 = false;
    if (pAbortedTaskEventResponse == (CTask *)0x0 && pCVar13 == (CTask *)0x0) goto LAB_00550b64;
LAB_00550b08:
    if (((pAbortedTaskEventResponse == (CTask *)0x0) || (pCVar13 != (CTask *)0x0)) && (!bVar4)) {
                    /* Begin: inline void UnTick(CEvent * this) */
      pCVar10->m_iAccumulatedTime = pCVar10->m_iAccumulatedTime + -1;
      (*pCVar11->_vptr_CTask[7])(pCVar11,this->m_pPed,0,pCVar10);
      (this->m_history).m_pAbortedTask = pCVar13;
      goto LAB_00550bc0;
    }
    ComputeEventResponseTask(this,pCVar10,pAbortedTaskEventResponse);
    pCVar11 = this->m_pTaskEventResponse;
                    /* Begin: inline void RecordAbortedTask(CEventHandlerHistory * this, CTask *
                       pAbortedTask) */
    (this->m_history).m_pAbortedTask = (CTask *)0x0;
    pPed = extraout_x1;
  }
  if (pCVar11 != (CTask *)0x0) {
    CEventHandlerHistory::RecordCurrentEvent(this_01,pPed,pCVar10);
  }
  SetEventResponseTask(this,pCVar10);
                    /* Begin: inline void RemoveEvent(CPedIntelligence * this, CEvent * pEvent) */
  CEventGroup::Remove(this_00,pCVar10);
LAB_00550bc0:
                    /* Begin: inline void RemoveInvalidEvents(CPedIntelligence * this, bool
                       bEverythingButScriptEvents) */
  CEventGroup::RemoveInvalidEvents(this_00,false);
                    /* Begin: inline void ReorganiseEvents(CPedIntelligence * this) */
  CEventGroup::Reorganise(this_00);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x55086c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x55086c` | **PTRSUB** | `(unique, 0x1000015e, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x55086c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000015e, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x550870` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 4 | `0x550870` | **CBRANCH** | `` | `(ram, 0x550884, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 5 | `0x550874` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x550874` | **PTRSUB** | `(unique, 0x10000176, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x550874` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000176, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x550878` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 9 | `0x550878` | **CBRANCH** | `` | `(ram, 0x550884, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 10 | `0x55087c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 11 | `0x55087c` | **PTRSUB** | `(unique, 0x1000018e, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x55087c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000018e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x550880` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 14 | `0x550880` | **PTRSUB** | `(unique, 0x100001a6, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x550880` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001a6, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x550884` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x100001be, 8)` | Load value from memory address |
| 17 | `0x550884` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x100001ce, 8)` | Load value from memory address |
| 18 | `0x550884` | **PTRSUB** | `(unique, 0x100001be, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x550884` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x550884` | **PTRSUB** | `(unique, 0x100001ce, 8)` | `(unique, 0x48500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x550888` | **LOAD** | `(register, 0x40c8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 22 | `0x550888` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x48400, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x55088c` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x10000477, 8)` | Load value from memory address |
| 24 | `0x55088c` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 25 | `0x55088c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x40c8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x55088c` | **PTRSUB** | `(unique, 0x10000477, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x55088c` | **PTRSUB** | `(unique, 0x1000047f, 8)` | `(register, 0x40c8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x55088c` | **PTRSUB** | `(unique, 0x1000048f, 8)` | `(unique, 0x1000047f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x55088c` | **PTRADD** | `(unique, 0x48500, 8)` | `(unique, 0x1000048f, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 30 | `0x550894` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 31 | `0x550894` | **CBRANCH** | `` | `(ram, 0x5508a8, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 32 | `0x550894` | **COPY** | `(unique, 0x100005f4, 8)` | `(unique, 0x48400, 8)` | Direct copy/assignment of a value |
| 33 | `0x55089c` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(unique, 0x48700, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 34 | `0x55089c` | **CBRANCH** | `` | `(ram, 0x5508a4, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 35 | `0x55089c` | **COPY** | `(unique, 0x100005ec, 8)` | `(unique, 0x48700, 8)` | Direct copy/assignment of a value |
| 36 | `0x5508a0` | **LOAD** | `(register, 0x40d0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 37 | `0x5508a0` | **PTRSUB** | `(unique, 0x100004a7, 8)` | `(register, 0x40c8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x5508a0` | **PTRSUB** | `(unique, 0x100004b7, 8)` | `(unique, 0x100004a7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x5508a0` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100004b7, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 40 | `0x5508a4` | **LOAD** | `(register, 0x40c0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 41 | `0x5508a4` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(unique, 0x100005ec, 8), (register, 0x40d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x5508a4` | **PTRSUB** | `(unique, 0x100004cf, 8)` | `(register, 0x40c8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x5508a4` | **PTRSUB** | `(unique, 0x100004df, 8)` | `(unique, 0x100004cf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x5508a4` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100004df, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 45 | `0x5508a8` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(unique, 0x48400, 8), (register, 0x40c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x5508a8` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(unique, 0x100005f4, 8), (register, 0x40d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x5508a8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x40c8, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x5508b0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x5508b4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32edf0, 8), (unique, 0x23700, 8)` | Direct function call |
| 50 | `0x5508c0` | **CALL** | `` | `(ram, 0x32bce0, 8), (unique, 0x23700, 8)` | Direct function call |
| 51 | `0x5508c4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x48700, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 52 | `0x5508c4` | **CBRANCH** | `` | `(ram, 0x5508dc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 53 | `0x5508c8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48700, 8), (register, 0x40d0, 8)` | Integer inequality comparison (!=) |
| 54 | `0x5508cc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 55 | `0x5508cc` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 56 | `0x5508cc` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100005e4, 8), (unique, 0x3b500, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x5508cc` | **COPY** | `(unique, 0x100005e4, 8)` | `(register, 0x40d0, 8)` | Direct copy/assignment of a value |
| 58 | `0x5508d0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40d0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 59 | `0x5508d4` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 60 | `0x5508d4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 61 | `0x5508d4` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100005d4, 8), (unique, 0x100005dc, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x5508d4` | **COPY** | `(unique, 0x100005d4, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 63 | `0x5508d4` | **COPY** | `(unique, 0x100005dc, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 64 | `0x5508d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001de, 8), (unique, 0x3b500, 8)` | Store value to memory address |
| 65 | `0x5508d8` | **PTRSUB** | `(unique, 0x100001de, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x5508e0` | **CBRANCH** | `` | `(ram, 0x550998, 1), (unique, 0x10000458, 1)` | Conditional branch based on boolean condition |
| 67 | `0x5508e0` | **INT_EQUAL** | `(unique, 0x1000010c, 1)` | `(unique, 0x48700, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 68 | `0x5508e0` | **INT_EQUAL** | `(unique, 0x1000010d, 1)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 69 | `0x5508e0` | **BOOL_AND** | `(unique, 0x10000458, 1)` | `(unique, 0x1000010c, 1), (unique, 0x1000010d, 1)` | Boolean AND |
| 70 | `0x5508f0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001e6, 8)` | Load value from memory address |
| 71 | `0x5508f0` | **PTRSUB** | `(unique, 0x100001e6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x5508f8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 73 | `0x5508f8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 74 | `0x5508fc` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 75 | `0x550900` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x9, 4)` | Integer equality comparison (==) |
| 76 | `0x550904` | **CBRANCH** | `` | `(ram, 0x55091c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 77 | `0x550908` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x100001ee, 8)` | Load value from memory address |
| 78 | `0x550908` | **PTRSUB** | `(unique, 0x100001ee, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x550910` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000059e, 8)` | Load value from memory address |
| 80 | `0x550910` | **PTRSUB** | `(unique, 0x10000507, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x550910` | **PTRSUB** | `(unique, 0x10000583, 8)` | `(unique, 0x10000507, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x550910` | **PTRSUB** | `(unique, 0x1000058c, 8)` | `(unique, 0x10000583, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x550910` | **PTRSUB** | `(unique, 0x1000059e, 8)` | `(unique, 0x1000058c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x550914` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 85 | `0x550914` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 86 | `0x550918` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (const, 0x0, 8)` | Indirect (virtual/computed) function call |
| 87 | `0x55091c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 88 | `0x55091c` | **PTRSUB** | `(unique, 0x100001f6, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x55091c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001f6, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x550920` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 91 | `0x550920` | **CBRANCH** | `` | `(ram, 0x55092c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 92 | `0x550924` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 93 | `0x550924` | **PTRSUB** | `(unique, 0x1000020e, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x550924` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000020e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x550928` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 96 | `0x550928` | **CBRANCH** | `` | `(ram, 0x550a2c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 97 | `0x55092c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000226, 8)` | Load value from memory address |
| 98 | `0x55092c` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 99 | `0x55092c` | **PTRSUB** | `(unique, 0x10000226, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x550930` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 101 | `0x550930` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x10, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 102 | `0x550934` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 103 | `0x550938` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 104 | `0x550938` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 105 | `0x550938` | **CBRANCH** | `` | `(ram, 0x550a2c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 106 | `0x55093c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 107 | `0x55093c` | **PTRSUB** | `(unique, 0x1000022e, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x55093c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000022e, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x550940` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 110 | `0x550940` | **CBRANCH** | `` | `(ram, 0x550948, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 111 | `0x550944` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 112 | `0x550944` | **PTRSUB** | `(unique, 0x10000246, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x550944` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000246, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x550948` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000025e, 8)` | Load value from memory address |
| 115 | `0x550948` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 116 | `0x550948` | **PTRSUB** | `(unique, 0x1000025e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x55094c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 118 | `0x55094c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 119 | `0x550950` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 120 | `0x550954` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000266, 8)` | Load value from memory address |
| 121 | `0x550954` | **PTRSUB** | `(unique, 0x10000266, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x550960` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 123 | `0x550960` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 124 | `0x550964` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 125 | `0x550968` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | Integer equality comparison (==) |
| 126 | `0x55096c` | **CBRANCH** | `` | `(ram, 0x550a2c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 127 | `0x550978` | **CALL** | `` | `(ram, 0x31eff0, 8), (unique, 0x23700, 8), (register, 0x4000, 8)` | Direct function call |
| 128 | `0x550984` | **CALL** | `` | `(ram, 0x32ec50, 8), (unique, 0x23700, 8), (const, 0x0, 1)` | Direct function call |
| 129 | `0x55098c` | **CALL** | `` | `(ram, 0x32f520, 8), (unique, 0x23700, 8)` | Direct function call |
| 130 | `0x550998` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000026e, 8), (const, 0x0, 8)` | Store value to memory address |
| 131 | `0x550998` | **PTRSUB** | `(unique, 0x1000026e, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x55099c` | **INT_EQUAL** | `(unique, 0x100005c7, 1)` | `(unique, 0x48700, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 133 | `0x55099c` | **CBRANCH** | `` | `(ram, 0x5508e8, 1), (unique, 0x100005c7, 1)` | Conditional branch based on boolean condition |
| 134 | `0x5509a0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 135 | `0x5509a0` | **PTRSUB** | `(unique, 0x10000276, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x5509a0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000276, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x5509a4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 138 | `0x5509a4` | **CBRANCH** | `` | `(ram, 0x5509b4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 139 | `0x5509a8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000028e, 8)` | Load value from memory address |
| 140 | `0x5509a8` | **PTRSUB** | `(unique, 0x1000028e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x5509ac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 142 | `0x5509ac` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 143 | `0x5509b0` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 144 | `0x5509b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 145 | `0x5509b4` | **PTRSUB** | `(unique, 0x10000296, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x5509b4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000296, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x5509b8` | **INT_EQUAL** | `(unique, 0x100005b7, 1)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 148 | `0x5509b8` | **CBRANCH** | `` | `(ram, 0x5508ec, 1), (unique, 0x100005b7, 1)` | Conditional branch based on boolean condition |
| 149 | `0x5509bc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 150 | `0x5509bc` | **PTRSUB** | `(unique, 0x100002ae, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x5509bc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002ae, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x5509c0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 153 | `0x5509c0` | **CBRANCH** | `` | `(ram, 0x5509d0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 154 | `0x5509c4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100002c6, 8)` | Load value from memory address |
| 155 | `0x5509c4` | **PTRSUB** | `(unique, 0x100002c6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x5509c8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 157 | `0x5509c8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 158 | `0x5509cc` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 159 | `0x5509d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 160 | `0x5509d0` | **PTRSUB** | `(unique, 0x100002ce, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x5509d0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002ce, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x5509d4` | **INT_EQUAL** | `(unique, 0x1000058b, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 163 | `0x5509d4` | **CBRANCH** | `` | `(ram, 0x5508f0, 1), (unique, 0x1000058b, 1)` | Conditional branch based on boolean condition |
| 164 | `0x5509d8` | **INT_EQUAL** | `(unique, 0x1000044e, 1)` | `(register, 0x40d0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 165 | `0x5509d8` | **CBRANCH** | `` | `(ram, 0x550a10, 1), (unique, 0x1000044e, 1)` | Conditional branch based on boolean condition |
| 166 | `0x5509dc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 167 | `0x5509dc` | **PTRSUB** | `(unique, 0x100002e6, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x5509dc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002e6, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x5509e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000306, 8), (const, 0x0, 8)` | Store value to memory address |
| 170 | `0x5509e0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x5509e0` | **PTRSUB** | `(unique, 0x10000306, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x5509e4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 173 | `0x5509e4` | **CBRANCH** | `` | `(ram, 0x5509f4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 174 | `0x5509e8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000030e, 8)` | Load value from memory address |
| 175 | `0x5509e8` | **PTRSUB** | `(unique, 0x1000030e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x5509ec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 177 | `0x5509ec` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 178 | `0x5509f0` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 179 | `0x5509f4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 180 | `0x5509f4` | **PTRSUB** | `(unique, 0x10000316, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x5509f4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000316, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x5509f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 183 | `0x5509f8` | **PTRSUB** | `(unique, 0x1000032e, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x5509f8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000032e, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x5509fc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 186 | `0x5509fc` | **CBRANCH** | `` | `(ram, 0x550a0c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 187 | `0x550a00` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000346, 8)` | Load value from memory address |
| 188 | `0x550a00` | **PTRSUB** | `(unique, 0x10000346, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x550a04` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 190 | `0x550a04` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 191 | `0x550a08` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 192 | `0x550a0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 193 | `0x550a0c` | **PTRSUB** | `(unique, 0x1000034e, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x550a0c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000034e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x550a28` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 196 | `0x550a2c` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 197 | `0x550a2c` | **PTRSUB** | `(unique, 0x10000366, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x550a2c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000366, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x550a30` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 200 | `0x550a30` | **CBRANCH** | `` | `(ram, 0x550a4c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 201 | `0x550a34` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000037e, 8)` | Load value from memory address |
| 202 | `0x550a34` | **PTRSUB** | `(unique, 0x1000037e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x550a3c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 204 | `0x550a3c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xc, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 205 | `0x550a40` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 206 | `0x550a44` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 207 | `0x550a44` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 208 | `0x550a44` | **CBRANCH** | `` | `(ram, 0x550abc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 209 | `0x550a4c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 210 | `0x550a4c` | **PTRSUB** | `(unique, 0x10000386, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x550a4c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000386, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x550a50` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 213 | `0x550a50` | **CBRANCH** | `` | `(ram, 0x550abc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 214 | `0x550a54` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000039e, 8)` | Load value from memory address |
| 215 | `0x550a54` | **PTRSUB** | `(unique, 0x1000039e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 216 | `0x550a5c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 217 | `0x550a5c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 218 | `0x550a60` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 219 | `0x550a7c` | **COPY** | `(register, 0x40c0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 220 | `0x550a84` | **BRANCHIND** | `` | `(register, 0x4000, 4)` | Indirect (computed) branch; target from register/memory |
| 221 | `0x550a88` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100003a6, 8)` | Load value from memory address |
| 222 | `0x550a88` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(register, 0x40c0, 4), (register, 0x40c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 223 | `0x550a88` | **PTRSUB** | `(unique, 0x100003a6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x550a8c` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 225 | `0x550a8c` | **PTRSUB** | `(unique, 0x100003ae, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x550a8c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003ae, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 227 | `0x550a94` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 228 | `0x550a94` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xc, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 229 | `0x550a98` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 230 | `0x550a9c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(register, 0x40c0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 231 | `0x550a9c` | **CBRANCH** | `` | `(ram, 0x550ab0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 232 | `0x550aa0` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 233 | `0x550aa0` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 234 | `0x550aa0` | **CBRANCH** | `` | `(ram, 0x550ab0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 235 | `0x550aa4` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 236 | `0x550aa4` | **PTRSUB** | `(unique, 0x100003c6, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 237 | `0x550aa4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003c6, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 238 | `0x550aa8` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 239 | `0x550aa8` | **CBRANCH** | `` | `(ram, 0x550a34, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 240 | `0x550ab0` | **INT_AND** | `(unique, 0x24900, 4)` | `(register, 0x40c0, 4), (register, 0x4000, 4)` | Bitwise AND |
| 241 | `0x550ab4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24900, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 242 | `0x550ab8` | **CBRANCH** | `` | `(ram, 0x550bc0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 243 | `0x550abc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x40c8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 244 | `0x550ac4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32cb00, 8), (unique, 0x23700, 8)` | Direct function call |
| 245 | `0x550acc` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 246 | `0x550acc` | **CBRANCH** | `` | `(ram, 0x550af0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 247 | `0x550ad0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100003de, 8)` | Load value from memory address |
| 248 | `0x550ad0` | **PTRSUB** | `(unique, 0x100003de, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 249 | `0x550ad4` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0x100003e6, 8)` | Load value from memory address |
| 250 | `0x550ad4` | **PTRSUB** | `(unique, 0x100003e6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 251 | `0x550ae0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 252 | `0x550ae0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 253 | `0x550ae8` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), ...` | Indirect (virtual/computed) function call |
| 254 | `0x550aec` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 255 | `0x550aec` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 256 | `0x550aec` | **CBRANCH** | `` | `(ram, 0x550b58, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 257 | `0x550af8` | **CALL** | `` | `(ram, 0x322fa0, 8), (unique, 0x23700, 8), (register, 0x4000, 8)` | Direct function call |
| 258 | `0x550afc` | **COPY** | `(unique, 0x1000015d, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 259 | `0x550b04` | **CBRANCH** | `` | `(ram, 0x550b64, 1), (unique, 0x100005ce, 1)` | Conditional branch based on boolean condition |
| 260 | `0x550b04` | **INT_NOTEQUAL** | `(unique, 0x10000122, 1)` | `(unique, 0x48700, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 261 | `0x550b04` | **INT_NOTEQUAL** | `(unique, 0x10000123, 1)` | `(register, 0x40d0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 262 | `0x550b04` | **BOOL_OR** | `(unique, 0x100005ce, 1)` | `(unique, 0x10000122, 1), (unique, 0x10000123, 1)` | Boolean OR |
| 263 | `0x550b08` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x48700, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 264 | `0x550b08` | **CBRANCH** | `` | `(ram, 0x550b10, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 265 | `0x550b08` | **MULTIEQUAL** | `(unique, 0x1000015c, 1)` | `(unique, 0x1000015d, 1), (unique, 0x1000015b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 266 | `0x550b0c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40d0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 267 | `0x550b0c` | **CBRANCH** | `` | `(ram, 0x550b14, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 268 | `0x550b10` | **CBRANCH** | `` | `(ram, 0x550b94, 1), (unique, 0x10000125, 1)` | Conditional branch based on boolean condition |
| 269 | `0x550b10` | **BOOL_NEGATE** | `(unique, 0x10000125, 1)` | `(unique, 0x1000015c, 1)` | Boolean NOT (logical negation) |
| 270 | `0x550b20` | **CALL** | `` | `(ram, 0x550bf4, 8), (register, 0x4000, 8), (register, 0x4000, 8), (un...` | Direct function call |
| 271 | `0x550b20` | **INDIRECT** | `(register, 0x4008, 8)` | `(const, 0x0, 8), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x550b24` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 273 | `0x550b24` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 274 | `0x550b28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003fe, 8), (const, 0x0, 8)` | Store value to memory address |
| 275 | `0x550b28` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 276 | `0x550b28` | **PTRSUB** | `(unique, 0x100003fe, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 277 | `0x550b2c` | **INT_NOTEQUAL** | `(unique, 0x1000044f, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 278 | `0x550b2c` | **CBRANCH** | `` | `(ram, 0x550b3c, 1), (unique, 0x1000044f, 1)` | Conditional branch based on boolean condition |
| 279 | `0x550b2c` | **MULTIEQUAL** | `(unique, 0x10000450, 8)` | `(unique, 0x100005fc, 8), (unique, 0x10000604, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 280 | `0x550b2c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 281 | `0x550b2c` | **COPY** | `(unique, 0x100005fc, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 282 | `0x550b38` | **CALL** | `` | `(ram, 0x5502f4, 8), (unique, 0x23700, 8), (unique, 0x10000450, 8), (r...` | Direct function call |
| 283 | `0x550b44` | **CALL** | `` | `(ram, 0x5506ac, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | Direct function call |
| 284 | `0x550b50` | **CALL** | `` | `(ram, 0x31eff0, 8), (unique, 0x23700, 8), (register, 0x4000, 8)` | Direct function call |
| 285 | `0x550b54` | **BRANCH** | `` | `(ram, 0x550bc0, 1)` | Unconditional jump to target address |
| 286 | `0x550b58` | **COPY** | `(unique, 0x1000015b, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 287 | `0x550b60` | **CBRANCH** | `` | `(ram, 0x550b08, 1), (unique, 0x100005d1, 1)` | Conditional branch based on boolean condition |
| 288 | `0x550b60` | **INT_EQUAL** | `(unique, 0x1000012a, 1)` | `(unique, 0x48700, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 289 | `0x550b60` | **INT_EQUAL** | `(unique, 0x1000012b, 1)` | `(register, 0x40d0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 290 | `0x550b60` | **BOOL_AND** | `(unique, 0x100005d1, 1)` | `(unique, 0x1000012a, 1), (unique, 0x1000012b, 1)` | Boolean AND |
| 291 | `0x550b64` | **CBRANCH** | `` | `(ram, 0x550b84, 1), (unique, 0x1000015a, 1)` | Conditional branch based on boolean condition |
| 292 | `0x550b64` | **MULTIEQUAL** | `(unique, 0x10000159, 1)` | `(unique, 0x1000015d, 1), (unique, 0x1000015b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 293 | `0x550b64` | **BOOL_NEGATE** | `(unique, 0x1000015a, 1)` | `(unique, 0x10000159, 1)` | Boolean NOT (logical negation) |
| 294 | `0x550b74` | **CALL** | `` | `(ram, 0x550bf4, 8), (register, 0x4000, 8), (register, 0x4000, 8), (co...` | Direct function call |
| 295 | `0x550b74` | **INDIRECT** | `(register, 0x4008, 8)` | `(const, 0x0, 8), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x550b78` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 297 | `0x550b78` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 298 | `0x550b7c` | **COPY** | `(unique, 0x10000604, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 299 | `0x550b84` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 300 | `0x550b84` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 301 | `0x550b88` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0xffffffff, 4)` | Integer addition |
| 302 | `0x550b8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4)` | Store value to memory address |
| 303 | `0x550b8c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 304 | `0x550b90` | **BRANCH** | `` | `(ram, 0x550bc0, 1)` | Unconditional jump to target address |
| 305 | `0x550b94` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 306 | `0x550b94` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 307 | `0x550ba4` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0xffffffff, 4)` | Integer addition |
| 308 | `0x550ba8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4)` | Store value to memory address |
| 309 | `0x550ba8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 310 | `0x550bac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000042e, 8)` | Load value from memory address |
| 311 | `0x550bac` | **PTRSUB** | `(unique, 0x1000042e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 312 | `0x550bb0` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000436, 8)` | Load value from memory address |
| 313 | `0x550bb0` | **PTRSUB** | `(unique, 0x10000436, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 314 | `0x550bb4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 315 | `0x550bb4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 316 | `0x550bb8` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), ...` | Indirect (virtual/computed) function call |
| 317 | `0x550bbc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000446, 8), (register, 0x40d0, 8)` | Store value to memory address |
| 318 | `0x550bbc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 319 | `0x550bbc` | **PTRSUB** | `(unique, 0x10000446, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 320 | `0x550bc8` | **CALL** | `` | `(ram, 0x32ec50, 8), (unique, 0x23700, 8), (const, 0x0, 1)` | Direct function call |
| 321 | `0x550be8` | **CALL** | `` | `(ram, 0x32f520, 8), (unique, 0x23700, 8)` | Direct function call |
| 322 | `0x550be8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 323 | `0x550bec` | **COPY** | `(register, 0x40c0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 324 | `0x550bf0` | **BRANCH** | `` | `(ram, 0x550a88, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALL | Direct function call |
| BOOL_AND | Boolean AND |
| CALLIND | Indirect (virtual/computed) function call |
| INT_AND | Bitwise AND |
| RETURN | Return from current function |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| BOOL_OR | Boolean OR |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| BRANCH | Unconditional jump to target address |
| INT_ADD | Integer addition |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 901 | 2613 | 1712 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 112 | 901 | 789 |
| pCVar1 | (unique, 0x100005e4, 8) | ? | — | 901 | 2614 | 1713 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 130 | 899 | 769 |
| pCVar2 | (unique, 0x100005d4, 8) | ? | — | 899 | 2612 | 1713 |
| pCVar2 | (unique, 0x100005dc, 8) | ? | — | 899 | 2613 | 1714 |
| this_00 | (unique, 0x23700, 8) | ? | — | 94 | 2531 | 2437 |
| this_01 | (unique, 0x23700, 8) | ? | — | 423 | 2434 | 2011 |
| this | (register, 0x4000, 8) | ? | — | 412 | 2492 | 2080 |
| extraout_x1_00 | (register, 0x4008, 8) | ? | — | 1493 | 2618 | 1125 |
| pCVar10 | (register, 0x4000, 8) | ? | — | 94 | 2489 | 2395 |
| pCVar10 | (register, 0x4000, 8) | ? | — | 240 | 2454 | 2214 |
| pCVar10 | (register, 0x4000, 8) | ? | — | 254 | 2461 | 2207 |
| pCVar10 | (register, 0x4040, 8) | ? | — | 42 | 50 | 8 |
| pCVar9 | (register, 0x4000, 8) | ? | — | 595 | 2438 | 1843 |
| pCVar9 | (register, 0x4000, 8) | ? | — | 579 | 2445 | 1866 |
| pCVar9 | (register, 0x4000, 8) | ? | — | 1466 | 2425 | 959 |
| pCVar9 | (register, 0x4000, 8) | ? | — | 172 | 1466 | 1294 |
| pCVar9 | (register, 0x4000, 8) | ? | — | 176 | 1466 | 1290 |
| pCVar9 | (register, 0x4000, 8) | ? | — | 1463 | 2432 | 969 |
| pCVar9 | (register, 0x4000, 8) | ? | — | 192 | 1463 | 1271 |
| pCVar9 | (register, 0x4000, 8) | ? | — | 196 | 1463 | 1267 |
| extraout_x1 | (register, 0x4008, 8) | ? | — | 1495 | 2617 | 1122 |
| pCVar13 | (unique, 0x100005ec, 8) | ? | — | 1751 | 2615 | 864 |
| pCVar13 | (unique, 0x100005f4, 8) | ? | — | 1752 | 2616 | 864 |
| pCVar13 | (register, 0x40d0, 8) | ? | — | 105 | 2614 | 2509 |
| pCVar13 | (register, 0x40d0, 8) | ? | — | 1751 | 1752 | 1 |
| pCVar13 | (register, 0x40d0, 8) | ? | — | 75 | 1751 | 1676 |
| pCVar11 | (unique, 0x48400, 8) | ? | — | 63 | 2616 | 2553 |
| pCVar11 | (register, 0x4000, 8) | ? | — | 373 | 2490 | 2117 |
| pCVar11 | (register, 0x4040, 8) | ? | — | 418 | 2509 | 2091 |
| pCVar11 | (register, 0x4040, 8) | ? | — | 414 | 2509 | 2095 |
| pCVar11 | (register, 0x4040, 8) | ? | — | 466 | 2509 | 2043 |
| pCVar11 | (register, 0x40c0, 8) | ? | — | 608 | 1776 | 1168 |
| pCVar11 | (register, 0x40c0, 8) | ? | — | 77 | 1749 | 1672 |
| pCVar12 | (register, 0x40c8, 8) | ? | — | 61 | 2544 | 2483 |
| bVar4 | (unique, 0x10000159, 1) | ? | — | 2395 | 2396 | 1 |
| bVar4 | (unique, 0x1000015b, 1) | ? | — | 2395 | 2398 | 3 |
| bVar4 | (unique, 0x1000015c, 1) | ? | — | 1806 | 2398 | 592 |
| bVar4 | (unique, 0x1000015d, 1) | ? | — | 2395 | 2399 | 4 |
| pPed | (unique, 0x10000450, 8) | ? | — | 423 | 2496 | 2073 |
| pPed | (unique, 0x100005fc, 8) | ? | — | 2496 | 2617 | 121 |
| pPed | (unique, 0x10000604, 8) | ? | — | 2496 | 2618 | 122 |
| pAbortedTaskEventResponse | (unique, 0x48700, 8) | ? | — | 57 | 1818 | 1761 |
| pCVar3 | (unique, 0x48700, 8) | ? | — | 65 | 2615 | 2550 |
| iVar7 | (register, 0x4000, 4) | ? | — | 212 | 217 | 5 |
| uVar8 | (register, 0x4000, 4) | ? | — | 546 | 562 | 16 |
| iVar5 | (register, 0x4000, 4) | ? | — | 147 | 153 | 6 |
| iVar5 | (register, 0x4000, 4) | ? | — | 203 | 217 | 14 |
| iVar5 | (register, 0x4000, 4) | ? | — | 494 | 533 | 39 |
| uVar6 | (register, 0x4000, 4) | ? | — | 185 | 187 | 2 |
| uVar6 | (register, 0x4000, 4) | ? | — | 316 | 318 | 2 |
| uVar6 | (register, 0x4000, 4) | ? | — | 388 | 390 | 2 |
| uVar6 | (register, 0x40c0, 4) | ? | — | 549 | 1798 | 1249 |
| uVar6 | (register, 0x40c0, 4) | ? | — | 1796 | 1798 | 2 |
| uVar6 | (register, 0x40c0, 4) | ? | — | 1797 | 1798 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CEventHandler * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar1 | (unique, 0x3b500, 8) | 0x5508cc | COPY@0x5508d4 |
| pCVar2 | (unique, 0x3b500, 8) | 0x5508d4 | STORE@0x5508d8 |
| pCVar9 | (register, 0x4000, 8) | 0x55092c | PTRSUB@0x55092c |
| pCVar9 | (register, 0x4000, 8) | 0x550948 | PTRSUB@0x550948 |
| pCVar13 | (register, 0x40d0, 8) | 0x5508a8 | INT_NOTEQUAL@0x5508c8, COPY@0x5508cc, INT_NOTEQUAL@0x5508d0, INT_EQUAL@0x5509d8, INT_NO... |
| pCVar13 | (register, 0x40d0, 8) | 0x5508a4 | MULTIEQUAL@0x5508a8 |
| pCVar11 | (register, 0x4040, 8) | 0x550b2c | INT_NOTEQUAL@0x550b2c |
| pCVar11 | (register, 0x40c0, 8) | 0x5508a8 | INT_EQUAL@0x5508e0, INT_EQUAL@0x5509b8 |
| bVar4 | (unique, 0x10000159, 1) | 0x550b64 | BOOL_NEGATE@0x550b64 |
| bVar4 | (unique, 0x1000015c, 1) | 0x550b08 | BOOL_NEGATE@0x550b10 |
| pPed | (unique, 0x10000450, 8) | 0x550b2c | CALL@0x550b38 |
| uVar6 | (register, 0x40c0, 4) | 0x550a88 | INT_EQUAL@0x550a9c, INT_AND@0x550ab0 |

### SSA Def-Use Graph

Nodes: 56 | Edges: 215

## Decompiler AST

Nodes: 716 | Edges: 715

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x55084c | — |
| block_1 | BlockNode | B1 | 0x550874 | — |
| block_2 | BlockNode | B2 | 0x55087c | — |
| block_3 | BlockNode | B3 | 0x550884 | — |
| block_4 | BlockNode | B4 | 0x550898 | — |
| block_5 | BlockNode | B5 | 0x5508a0 | — |
| block_6 | BlockNode | B6 | 0x5508a4 | — |
| block_7 | BlockNode | B7 | 0x5508a8 | — |
| block_8 | BlockNode | B8 | 0x5508c8 | — |
| block_9 | BlockNode | B9 | 0x5508cc | — |
| block_10 | BlockNode | B10 | 0x5508cc | — |
| block_11 | BlockNode | B11 | 0x5508d4 | — |
| block_12 | BlockNode | B12 | 0x5508d4 | — |
| block_13 | BlockNode | B13 | 0x5508dc | — |
| block_14 | BlockNode | B14 | 0x550998 | — |
| block_15 | BlockNode | B15 | 0x55099c | — |
| block_16 | BlockNode | B16 | 0x5509a0 | — |
| block_17 | BlockNode | B17 | 0x5509a8 | — |
| block_18 | BlockNode | B18 | 0x5509b4 | — |
| block_19 | BlockNode | B19 | 0x5509b8 | — |
| block_20 | BlockNode | B20 | 0x5509bc | — |
| block_21 | BlockNode | B21 | 0x5509c4 | — |
| block_22 | BlockNode | B22 | 0x5509d0 | — |
| block_23 | BlockNode | B23 | 0x5509d4 | — |
| block_24 | BlockNode | B24 | 0x5508f0 | — |
| block_25 | BlockNode | B25 | 0x550908 | — |
| block_26 | BlockNode | B26 | 0x55091c | — |
| block_27 | BlockNode | B27 | 0x550924 | — |
| block_28 | BlockNode | B28 | 0x55092c | — |
| block_29 | BlockNode | B29 | 0x55093c | — |
| block_30 | BlockNode | B30 | 0x550944 | — |
| block_31 | BlockNode | B31 | 0x550948 | — |
| block_32 | BlockNode | B32 | 0x550970 | — |
| block_33 | BlockNode | B33 | 0x5509d8 | — |
| block_34 | BlockNode | B34 | 0x5509dc | — |
| block_35 | BlockNode | B35 | 0x5509e8 | — |
| block_36 | BlockNode | B36 | 0x5509f4 | — |
| block_37 | BlockNode | B37 | 0x550a00 | — |
| block_38 | BlockNode | B38 | 0x550a0c | — |
| block_39 | BlockNode | B39 | 0x550a10 | — |
| block_40 | BlockNode | B40 | 0x550a2c | — |
| block_41 | BlockNode | B41 | 0x550a4c | — |
| block_42 | BlockNode | B42 | 0x550a54 | — |
| block_43 | BlockNode | B43 | 0x550bec | — |
| block_44 | BlockNode | B44 | 0x550a88 | — |
| block_45 | BlockNode | B45 | 0x550aa0 | — |
| block_46 | BlockNode | B46 | 0x550ab0 | — |
| block_47 | BlockNode | B47 | 0x550aa4 | — |
| block_48 | BlockNode | B48 | 0x550a34 | — |
| block_49 | BlockNode | B49 | 0x550abc | — |
| block_50 | BlockNode | B50 | 0x550ad0 | — |
| block_51 | BlockNode | B51 | 0x550af0 | — |
| block_52 | BlockNode | B52 | 0x550b58 | — |
| block_53 | BlockNode | B53 | 0x550b08 | — |
| block_54 | BlockNode | B54 | 0x550b0c | — |
| block_55 | BlockNode | B55 | 0x550b10 | — |
| block_56 | BlockNode | B56 | 0x550b94 | — |
| block_57 | BlockNode | B57 | 0x550b14 | — |
| block_58 | BlockNode | B58 | 0x550b64 | — |
| block_59 | BlockNode | B59 | 0x550b84 | — |
| block_60 | BlockNode | B60 | 0x550b68 | — |
| block_61 | BlockNode | B61 | 0x550b2c | — |
| block_62 | BlockNode | B62 | 0x550b30 | — |
| block_63 | BlockNode | B63 | 0x550b3c | — |
| block_64 | BlockNode | B64 | 0x550bc0 | — |
| stmt_0 | StmtNode | load | 0x55086c | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x55086c | 1 |
| expr_3 | ExprNode | (unique, 0x1000015e, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x55086c | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000015e, 8), (const, 0x18, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x550870 | 3 |
| expr_7 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x550870 | 4 |
| expr_9 | ExprNode | None (ram, 0x550884, 1), (unique, 0x31600, 1) | — | — |
| stmt_10 | StmtNode | load | 0x550874 | 5 |
| expr_11 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x550874 | 6 |
| expr_13 | ExprNode | (unique, 0x10000176, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x550874 | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000176, 8), (const, 0x10, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x550878 | 8 |
| expr_17 | ExprNode | (unique, 0x31400, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x550878 | 9 |
| expr_19 | ExprNode | None (ram, 0x550884, 1), (unique, 0x31400, 1) | — | — |
| stmt_20 | StmtNode | store | 0x55087c | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x55087c | 11 |
| expr_23 | ExprNode | (unique, 0x1000018e, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x55087c | 12 |
| expr_25 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000018e, 8), (const, 0x8, 8) | — | — |
| stmt_26 | StmtNode | store | 0x550880 | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x550880 | 14 |
| expr_29 | ExprNode | (unique, 0x100001a6, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x550880 | 15 |
| expr_31 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001a6, 8), (const, 0x18, 8) | — | — |
| stmt_32 | StmtNode | load | 0x550884 | 16 |
| expr_33 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0x100001be, 8) | — | — |
| stmt_34 | StmtNode | load | 0x550884 | 17 |
| expr_35 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x100001ce, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x550884 | 18 |
| expr_37 | ExprNode | (unique, 0x100001be, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x550884 | 19 |
| expr_39 | ExprNode | (unique, 0x48500, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x550884 | 20 |
| expr_41 | ExprNode | (unique, 0x100001ce, 8) (unique, 0x48500, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | load | 0x550888 | 21 |
| expr_43 | ExprNode | (register, 0x40c8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x550888 | 22 |
| expr_45 | ExprNode | (unique, 0xc200, 8) (unique, 0x48400, 8), (const, 0x538, 8) | — | — |
| stmt_46 | StmtNode | load | 0x55088c | 23 |
| expr_47 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0x10000477, 8) | — | — |
| stmt_48 | StmtNode | load | 0x55088c | 24 |
| expr_49 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x55088c | 25 |
| expr_51 | ExprNode | (unique, 0xef00, 8) (register, 0x40c8, 8), (const, 0x8, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x55088c | 26 |
| expr_53 | ExprNode | (unique, 0x10000477, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x55088c | 27 |
| expr_55 | ExprNode | (unique, 0x1000047f, 8) (register, 0x40c8, 8), (const, 0x8, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x55088c | 28 |
| expr_57 | ExprNode | (unique, 0x1000048f, 8) (unique, 0x1000047f, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x55088c | 29 |
| expr_59 | ExprNode | (unique, 0x48500, 8) (unique, 0x1000048f, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x550894 | 30 |
| expr_61 | ExprNode | (unique, 0x31400, 1) (unique, 0x48400, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | branch | 0x550894 | 31 |
| expr_63 | ExprNode | None (ram, 0x5508a8, 1), (unique, 0x31400, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x550894 | 32 |
| expr_65 | ExprNode | (unique, 0x100005f4, 8) (unique, 0x48400, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x55089c | 33 |
| expr_67 | ExprNode | (unique, 0x31400, 1) (unique, 0x48700, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | branch | 0x55089c | 34 |
| expr_69 | ExprNode | None (ram, 0x5508a4, 1), (unique, 0x31400, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x55089c | 35 |
| expr_71 | ExprNode | (unique, 0x100005ec, 8) (unique, 0x48700, 8) | — | — |
| stmt_72 | StmtNode | load | 0x5508a0 | 36 |
| expr_73 | ExprNode | (register, 0x40d0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x5508a0 | 37 |
| expr_75 | ExprNode | (unique, 0x100004a7, 8) (register, 0x40c8, 8), (const, 0x8, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x5508a0 | 38 |
| expr_77 | ExprNode | (unique, 0x100004b7, 8) (unique, 0x100004a7, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x5508a0 | 39 |
| expr_79 | ExprNode | (unique, 0xc200, 8) (unique, 0x100004b7, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_80 | StmtNode | load | 0x5508a4 | 40 |
| expr_81 | ExprNode | (register, 0x40c0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x5508a4 | 41 |
| expr_83 | ExprNode | (register, 0x40d0, 8) (unique, 0x100005ec, 8), (register, 0x40d0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x5508a4 | 42 |
| expr_85 | ExprNode | (unique, 0x100004cf, 8) (register, 0x40c8, 8), (const, 0x8, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x5508a4 | 43 |
| expr_87 | ExprNode | (unique, 0x100004df, 8) (unique, 0x100004cf, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x5508a4 | 44 |
| expr_89 | ExprNode | (unique, 0xc200, 8) (unique, 0x100004df, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x5508a8 | 45 |
| expr_91 | ExprNode | (register, 0x40c0, 8) (unique, 0x48400, 8), (register, 0x40c0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x5508a8 | 46 |
| expr_93 | ExprNode | (register, 0x40d0, 8) (unique, 0x100005f4, 8), (register, 0x40d0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x5508a8 | 47 |
| expr_95 | ExprNode | (unique, 0x23700, 8) (register, 0x40c8, 8), (const, 0xc8, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x5508b0 | 48 |
| expr_97 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_98 | StmtNode | call | 0x5508b4 | 49 |
| expr_99 | ExprNode | (register, 0x4000, 8) (ram, 0x32edf0, 8), (unique, 0x23700, 8) | — | — |
| stmt_100 | StmtNode | call | 0x5508c0 | 50 |
| expr_101 | ExprNode | None (ram, 0x32bce0, 8), (unique, 0x23700, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x5508c4 | 51 |
| expr_103 | ExprNode | (unique, 0x31600, 1) (unique, 0x48700, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | branch | 0x5508c4 | 52 |
| expr_105 | ExprNode | None (ram, 0x5508dc, 1), (unique, 0x31600, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x5508c8 | 53 |
| expr_107 | ExprNode | (register, 0x108, 1) (unique, 0x48700, 8), (register, 0x40d0, 8) | — | — |
| stmt_108 | StmtNode | branch | 0x5508cc | 54 |
| expr_109 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x5508cc | 55 |
| expr_111 | ExprNode | (unique, 0x3b500, 8) (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x5508cc | 56 |
| expr_113 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100005e4, 8), (unique, 0x3b500, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x5508cc | 57 |
| expr_115 | ExprNode | (unique, 0x100005e4, 8) (register, 0x40d0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x5508d0 | 58 |
| expr_117 | ExprNode | (register, 0x108, 1) (register, 0x40d0, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x5508d4 | 59 |
| expr_119 | ExprNode | (unique, 0x3b500, 8) (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | branch | 0x5508d4 | 60 |
| expr_121 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x5508d4 | 61 |
| expr_123 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100005d4, 8), (unique, 0x100005dc, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x5508d4 | 62 |
| expr_125 | ExprNode | (unique, 0x100005d4, 8) (unique, 0x3b500, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x5508d4 | 63 |
| expr_127 | ExprNode | (unique, 0x100005dc, 8) (unique, 0x3b500, 8) | — | — |
| stmt_128 | StmtNode | store | 0x5508d8 | 64 |
| expr_129 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001de, 8), (unique, 0x3b500, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x5508d8 | 65 |
| expr_131 | ExprNode | (unique, 0x100001de, 8) (unique, 0x23700, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | branch | 0x5508e0 | 66 |
| expr_133 | ExprNode | None (ram, 0x550998, 1), (unique, 0x10000458, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x5508e0 | 67 |
| expr_135 | ExprNode | (unique, 0x1000010c, 1) (unique, 0x48700, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x5508e0 | 68 |
| expr_137 | ExprNode | (unique, 0x1000010d, 1) (register, 0x40c0, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x5508e0 | 69 |
| expr_139 | ExprNode | (unique, 0x10000458, 1) (unique, 0x1000010c, 1), (unique, 0x1000010d, 1) | — | — |
| stmt_140 | StmtNode | load | 0x5508f0 | 70 |
| expr_141 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100001e6, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x5508f0 | 71 |
| expr_143 | ExprNode | (unique, 0x100001e6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | load | 0x5508f8 | 72 |
| expr_145 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x5508f8 | 73 |
| expr_147 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_148 | StmtNode | call | 0x5508fc | 74 |
| expr_149 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x550900 | 75 |
| expr_151 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x9, 4) | — | — |
| stmt_152 | StmtNode | branch | 0x550904 | 76 |
| expr_153 | ExprNode | None (ram, 0x55091c, 1), (register, 0x108, 1) | — | — |
| stmt_154 | StmtNode | load | 0x550908 | 77 |
| expr_155 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x100001ee, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x550908 | 78 |
| expr_157 | ExprNode | (unique, 0x100001ee, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | load | 0x550910 | 79 |
| expr_159 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000059e, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x550910 | 80 |
| expr_161 | ExprNode | (unique, 0x10000507, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x550910 | 81 |
| expr_163 | ExprNode | (unique, 0x10000583, 8) (unique, 0x10000507, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x550910 | 82 |
| expr_165 | ExprNode | (unique, 0x1000058c, 8) (unique, 0x10000583, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x550910 | 83 |
| expr_167 | ExprNode | (unique, 0x1000059e, 8) (unique, 0x1000058c, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | load | 0x550914 | 84 |
| expr_169 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x550914 | 85 |
| expr_171 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_172 | StmtNode | call | 0x550918 | 86 |
| expr_173 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | load | 0x55091c | 87 |
| expr_175 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x55091c | 88 |
| expr_177 | ExprNode | (unique, 0x100001f6, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x55091c | 89 |
| expr_179 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001f6, 8), (const, 0x10, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x550920 | 90 |
| expr_181 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | branch | 0x550920 | 91 |
| expr_183 | ExprNode | None (ram, 0x55092c, 1), (unique, 0x31400, 1) | — | — |
| stmt_184 | StmtNode | load | 0x550924 | 92 |
| expr_185 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x550924 | 93 |
| expr_187 | ExprNode | (unique, 0x1000020e, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x550924 | 94 |
| expr_189 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000020e, 8), (const, 0x8, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x550928 | 95 |
| expr_191 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | branch | 0x550928 | 96 |
| expr_193 | ExprNode | None (ram, 0x550a2c, 1), (unique, 0x31600, 1) | — | — |
| stmt_194 | StmtNode | load | 0x55092c | 97 |
| expr_195 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000226, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x55092c | 98 |
| expr_197 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x55092c | 99 |
| expr_199 | ExprNode | (unique, 0x10000226, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | load | 0x550930 | 100 |
| expr_201 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x550930 | 101 |
| expr_203 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x10, 8), (const, 0x8, 8) | — | — |
| stmt_204 | StmtNode | call | 0x550934 | 102 |
| expr_205 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x550938 | 103 |
| expr_207 | ExprNode | (unique, 0x30a00, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x550938 | 104 |
| expr_209 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_210 | StmtNode | branch | 0x550938 | 105 |
| expr_211 | ExprNode | None (ram, 0x550a2c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_212 | StmtNode | load | 0x55093c | 106 |
| expr_213 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x55093c | 107 |
| expr_215 | ExprNode | (unique, 0x1000022e, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x55093c | 108 |
| expr_217 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000022e, 8), (const, 0x10, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x550940 | 109 |
| expr_219 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_220 | StmtNode | branch | 0x550940 | 110 |
| expr_221 | ExprNode | None (ram, 0x550948, 1), (unique, 0x31400, 1) | — | — |
| stmt_222 | StmtNode | load | 0x550944 | 111 |
| expr_223 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x550944 | 112 |
| expr_225 | ExprNode | (unique, 0x10000246, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x550944 | 113 |
| expr_227 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000246, 8), (const, 0x8, 8) | — | — |
| stmt_228 | StmtNode | load | 0x550948 | 114 |
| expr_229 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000025e, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x550948 | 115 |
| expr_231 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x550948 | 116 |
| expr_233 | ExprNode | (unique, 0x1000025e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | load | 0x55094c | 117 |
| expr_235 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x55094c | 118 |
| expr_237 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_238 | StmtNode | call | 0x550950 | 119 |
| expr_239 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_240 | StmtNode | load | 0x550954 | 120 |
| expr_241 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000266, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x550954 | 121 |
| expr_243 | ExprNode | (unique, 0x10000266, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_244 | StmtNode | load | 0x550960 | 122 |
| expr_245 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x550960 | 123 |
| expr_247 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_248 | StmtNode | call | 0x550964 | 124 |
| expr_249 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x550968 | 125 |
| expr_251 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (register, 0x4000, 4) | — | — |
| stmt_252 | StmtNode | branch | 0x55096c | 126 |
| expr_253 | ExprNode | None (ram, 0x550a2c, 1), (register, 0x108, 1) | — | — |
| stmt_254 | StmtNode | call | 0x550978 | 127 |
| expr_255 | ExprNode | None (ram, 0x31eff0, 8), (unique, 0x23700, 8), (register, 0x4000, 8) | — | — |
| stmt_256 | StmtNode | call | 0x550984 | 128 |
| expr_257 | ExprNode | None (ram, 0x32ec50, 8), (unique, 0x23700, 8), (const, 0x0, 1) | — | — |
| stmt_258 | StmtNode | call | 0x55098c | 129 |
| expr_259 | ExprNode | None (ram, 0x32f520, 8), (unique, 0x23700, 8) | — | — |
| stmt_260 | StmtNode | store | 0x550998 | 130 |
| expr_261 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000026e, 8), (const, 0x0, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x550998 | 131 |
| expr_263 | ExprNode | (unique, 0x1000026e, 8) (unique, 0x23700, 8), (const, 0x0, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x55099c | 132 |
| expr_265 | ExprNode | (unique, 0x100005c7, 1) (unique, 0x48700, 8), (const, 0x0, 8) | — | — |
| stmt_266 | StmtNode | branch | 0x55099c | 133 |
| expr_267 | ExprNode | None (ram, 0x5508e8, 1), (unique, 0x100005c7, 1) | — | — |
| stmt_268 | StmtNode | load | 0x5509a0 | 134 |
| expr_269 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x5509a0 | 135 |
| expr_271 | ExprNode | (unique, 0x10000276, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x5509a0 | 136 |
| expr_273 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000276, 8), (const, 0x10, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x5509a4 | 137 |
| expr_275 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_276 | StmtNode | branch | 0x5509a4 | 138 |
| expr_277 | ExprNode | None (ram, 0x5509b4, 1), (unique, 0x31600, 1) | — | — |
| stmt_278 | StmtNode | load | 0x5509a8 | 139 |
| expr_279 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000028e, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x5509a8 | 140 |
| expr_281 | ExprNode | (unique, 0x1000028e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_282 | StmtNode | load | 0x5509ac | 141 |
| expr_283 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x5509ac | 142 |
| expr_285 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_286 | StmtNode | call | 0x5509b0 | 143 |
| expr_287 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_288 | StmtNode | store | 0x5509b4 | 144 |
| expr_289 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x5509b4 | 145 |
| expr_291 | ExprNode | (unique, 0x10000296, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x5509b4 | 146 |
| expr_293 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000296, 8), (const, 0x10, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x5509b8 | 147 |
| expr_295 | ExprNode | (unique, 0x100005b7, 1) (register, 0x40c0, 8), (const, 0x0, 8) | — | — |
| stmt_296 | StmtNode | branch | 0x5509b8 | 148 |
| expr_297 | ExprNode | None (ram, 0x5508ec, 1), (unique, 0x100005b7, 1) | — | — |
| stmt_298 | StmtNode | load | 0x5509bc | 149 |
| expr_299 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x5509bc | 150 |
| expr_301 | ExprNode | (unique, 0x100002ae, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x5509bc | 151 |
| expr_303 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002ae, 8), (const, 0x8, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x5509c0 | 152 |
| expr_305 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_306 | StmtNode | branch | 0x5509c0 | 153 |
| expr_307 | ExprNode | None (ram, 0x5509d0, 1), (unique, 0x31600, 1) | — | — |
| stmt_308 | StmtNode | load | 0x5509c4 | 154 |
| expr_309 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100002c6, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x5509c4 | 155 |
| expr_311 | ExprNode | (unique, 0x100002c6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_312 | StmtNode | load | 0x5509c8 | 156 |
| expr_313 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x5509c8 | 157 |
| expr_315 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_316 | StmtNode | call | 0x5509cc | 158 |
| expr_317 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_318 | StmtNode | store | 0x5509d0 | 159 |
| expr_319 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x5509d0 | 160 |
| expr_321 | ExprNode | (unique, 0x100002ce, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x5509d0 | 161 |
| expr_323 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002ce, 8), (const, 0x8, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x5509d4 | 162 |
| expr_325 | ExprNode | (unique, 0x1000058b, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_326 | StmtNode | branch | 0x5509d4 | 163 |
| expr_327 | ExprNode | None (ram, 0x5508f0, 1), (unique, 0x1000058b, 1) | — | — |
| stmt_328 | StmtNode | assignment | 0x5509d8 | 164 |
| expr_329 | ExprNode | (unique, 0x1000044e, 1) (register, 0x40d0, 8), (const, 0x0, 8) | — | — |
| stmt_330 | StmtNode | branch | 0x5509d8 | 165 |
| expr_331 | ExprNode | None (ram, 0x550a10, 1), (unique, 0x1000044e, 1) | — | — |
| stmt_332 | StmtNode | load | 0x5509dc | 166 |
| expr_333 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x5509dc | 167 |
| expr_335 | ExprNode | (unique, 0x100002e6, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x5509dc | 168 |
| expr_337 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002e6, 8), (const, 0x10, 8) | — | — |
| stmt_338 | StmtNode | store | 0x5509e0 | 169 |
| expr_339 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000306, 8), (const, 0x0, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x5509e0 | 170 |
| expr_341 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x5509e0 | 171 |
| expr_343 | ExprNode | (unique, 0x10000306, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x5509e4 | 172 |
| expr_345 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_346 | StmtNode | branch | 0x5509e4 | 173 |
| expr_347 | ExprNode | None (ram, 0x5509f4, 1), (unique, 0x31600, 1) | — | — |
| stmt_348 | StmtNode | load | 0x5509e8 | 174 |
| expr_349 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000030e, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x5509e8 | 175 |
| expr_351 | ExprNode | (unique, 0x1000030e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_352 | StmtNode | load | 0x5509ec | 176 |
| expr_353 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x5509ec | 177 |
| expr_355 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_356 | StmtNode | call | 0x5509f0 | 178 |
| expr_357 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_358 | StmtNode | load | 0x5509f4 | 179 |
| expr_359 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x5509f4 | 180 |
| expr_361 | ExprNode | (unique, 0x10000316, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x5509f4 | 181 |
| expr_363 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000316, 8), (const, 0x8, 8) | — | — |
| stmt_364 | StmtNode | store | 0x5509f8 | 182 |
| expr_365 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x5509f8 | 183 |
| expr_367 | ExprNode | (unique, 0x1000032e, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x5509f8 | 184 |
| expr_369 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000032e, 8), (const, 0x10, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x5509fc | 185 |
| expr_371 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_372 | StmtNode | branch | 0x5509fc | 186 |
| expr_373 | ExprNode | None (ram, 0x550a0c, 1), (unique, 0x31600, 1) | — | — |
| stmt_374 | StmtNode | load | 0x550a00 | 187 |
| expr_375 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000346, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x550a00 | 188 |
| expr_377 | ExprNode | (unique, 0x10000346, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_378 | StmtNode | load | 0x550a04 | 189 |
| expr_379 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x550a04 | 190 |
| expr_381 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_382 | StmtNode | call | 0x550a08 | 191 |
| expr_383 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_384 | StmtNode | store | 0x550a0c | 192 |
| expr_385 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x550a0c | 193 |
| expr_387 | ExprNode | (unique, 0x1000034e, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x550a0c | 194 |
| expr_389 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000034e, 8), (const, 0x8, 8) | — | — |
| stmt_390 | StmtNode | return | 0x550a28 | 195 |
| expr_391 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_392 | StmtNode | load | 0x550a2c | 196 |
| expr_393 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x550a2c | 197 |
| expr_395 | ExprNode | (unique, 0x10000366, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x550a2c | 198 |
| expr_397 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000366, 8), (const, 0x8, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x550a30 | 199 |
| expr_399 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_400 | StmtNode | branch | 0x550a30 | 200 |
| expr_401 | ExprNode | None (ram, 0x550a4c, 1), (unique, 0x31600, 1) | — | — |
| stmt_402 | StmtNode | load | 0x550a34 | 201 |
| expr_403 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000037e, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x550a34 | 202 |
| expr_405 | ExprNode | (unique, 0x1000037e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_406 | StmtNode | load | 0x550a3c | 203 |
| expr_407 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x550a3c | 204 |
| expr_409 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0xc, 8), (const, 0x8, 8) | — | — |
| stmt_410 | StmtNode | call | 0x550a40 | 205 |
| expr_411 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x550a44 | 206 |
| expr_413 | ExprNode | (unique, 0x30a00, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x550a44 | 207 |
| expr_415 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_416 | StmtNode | branch | 0x550a44 | 208 |
| expr_417 | ExprNode | None (ram, 0x550abc, 1), (unique, 0x30c00, 1) | — | — |
| stmt_418 | StmtNode | load | 0x550a4c | 209 |
| expr_419 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x550a4c | 210 |
| expr_421 | ExprNode | (unique, 0x10000386, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x550a4c | 211 |
| expr_423 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000386, 8), (const, 0x10, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x550a50 | 212 |
| expr_425 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_426 | StmtNode | branch | 0x550a50 | 213 |
| expr_427 | ExprNode | None (ram, 0x550abc, 1), (unique, 0x31600, 1) | — | — |
| stmt_428 | StmtNode | load | 0x550a54 | 214 |
| expr_429 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000039e, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x550a54 | 215 |
| expr_431 | ExprNode | (unique, 0x1000039e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_432 | StmtNode | load | 0x550a5c | 216 |
| expr_433 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x55086c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x55086c | (unique, 0x1000015e, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x1000015e, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 2 | 0x55086c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000015e, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000015e, 8), (const, 0x18, 8) | inferred |
| 3 | 0x550870 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 4 | 0x550870 | if ((unique, 0x31600, 1)) goto (ram, 0x550884, 1) |  | (ram, 0x550884, 1), (unique, 0x31600, 1) | inferred |
| 5 | 0x550874 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x550874 | (unique, 0x10000176, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000176, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 7 | 0x550874 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000176, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000176, 8), (const, 0x10, 8) | inferred |
| 8 | 0x550878 | (unique, 0x31400, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 9 | 0x550878 | if ((unique, 0x31400, 1)) goto (ram, 0x550884, 1) |  | (ram, 0x550884, 1), (unique, 0x31400, 1) | inferred |
| 10 | 0x55087c | *((unique, 0xc200, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | exact |
| 11 | 0x55087c | (unique, 0x1000018e, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x1000018e, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 12 | 0x55087c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000018e, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000018e, 8), (const, 0x8, 8) | inferred |
| 13 | 0x550880 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 14 | 0x550880 | (unique, 0x100001a6, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x100001a6, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 15 | 0x550880 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001a6, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100001a6, 8), (const, 0x18, 8) | inferred |
| 16 | 0x550884 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x100001be, 8) | exact |
| 17 | 0x550884 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x100001ce, 8) | exact |
| 18 | 0x550884 | (unique, 0x100001be, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001be, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 19 | 0x550884 | (unique, 0x48500, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 20 | 0x550884 | (unique, 0x100001ce, 8) = ptrsub((unique, 0x48500, 8), (const, 0x0, 8)) | (unique, 0x100001ce, 8) | (unique, 0x48500, 8), (const, 0x0, 8) | inferred |
| 21 | 0x550888 | (register, 0x40c8, 8) = *((const, 0x1b1, 4)) | (register, 0x40c8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 22 | 0x550888 | (unique, 0xc200, 8) = ptrsub((unique, 0x48400, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (unique, 0x48400, 8), (const, 0x538, 8) | inferred |
| 23 | 0x55088c | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x10000477, 8) | exact |
| 24 | 0x55088c | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 25 | 0x55088c | (unique, 0xef00, 8) = ptrsub((register, 0x40c8, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x40c8, 8), (const, 0x8, 8) | inferred |
| 26 | 0x55088c | (unique, 0x10000477, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000477, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 27 | 0x55088c | (unique, 0x1000047f, 8) = ptrsub((register, 0x40c8, 8), (const, 0x8, 8)) | (unique, 0x1000047f, 8) | (register, 0x40c8, 8), (const, 0x8, 8) | inferred |
| 28 | 0x55088c | (unique, 0x1000048f, 8) = ptrsub((unique, 0x1000047f, 8), (const, 0x0, 8)) | (unique, 0x1000048f, 8) | (unique, 0x1000047f, 8), (const, 0x0, 8) | inferred |
| 29 | 0x55088c | (unique, 0x48500, 8) = ptradd((unique, 0x1000048f, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (unique, 0x1000048f, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 30 | 0x550894 | (unique, 0x31400, 1) = int_equal((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 31 | 0x550894 | if ((unique, 0x31400, 1)) goto (ram, 0x5508a8, 1) |  | (ram, 0x5508a8, 1), (unique, 0x31400, 1) | inferred |
| 32 | 0x550894 | (unique, 0x100005f4, 8) = copy((unique, 0x48400, 8)) | (unique, 0x100005f4, 8) | (unique, 0x48400, 8) | inferred |
| 33 | 0x55089c | (unique, 0x31400, 1) = int_equal((unique, 0x48700, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (unique, 0x48700, 8), (const, 0x0, 8) | inferred |
| 34 | 0x55089c | if ((unique, 0x31400, 1)) goto (ram, 0x5508a4, 1) |  | (ram, 0x5508a4, 1), (unique, 0x31400, 1) | inferred |
| 35 | 0x55089c | (unique, 0x100005ec, 8) = copy((unique, 0x48700, 8)) | (unique, 0x100005ec, 8) | (unique, 0x48700, 8) | inferred |
| 36 | 0x5508a0 | (register, 0x40d0, 8) = *((const, 0x1b1, 4)) | (register, 0x40d0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 37 | 0x5508a0 | (unique, 0x100004a7, 8) = ptrsub((register, 0x40c8, 8), (const, 0x8, 8)) | (unique, 0x100004a7, 8) | (register, 0x40c8, 8), (const, 0x8, 8) | inferred |
| 38 | 0x5508a0 | (unique, 0x100004b7, 8) = ptrsub((unique, 0x100004a7, 8), (const, 0x0, 8)) | (unique, 0x100004b7, 8) | (unique, 0x100004a7, 8), (const, 0x0, 8) | inferred |
| 39 | 0x5508a0 | (unique, 0xc200, 8) = ptradd((unique, 0x100004b7, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100004b7, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 40 | 0x5508a4 | (register, 0x40c0, 8) = *((const, 0x1b1, 4)) | (register, 0x40c0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 41 | 0x5508a4 | (register, 0x40d0, 8) = phi((unique, 0x100005ec, 8), (register, 0x40d0, 8)) | (register, 0x40d0, 8) | (unique, 0x100005ec, 8), (register, 0x40d0, 8) | inferred |
| 42 | 0x5508a4 | (unique, 0x100004cf, 8) = ptrsub((register, 0x40c8, 8), (const, 0x8, 8)) | (unique, 0x100004cf, 8) | (register, 0x40c8, 8), (const, 0x8, 8) | inferred |
| 43 | 0x5508a4 | (unique, 0x100004df, 8) = ptrsub((unique, 0x100004cf, 8), (const, 0x0, 8)) | (unique, 0x100004df, 8) | (unique, 0x100004cf, 8), (const, 0x0, 8) | inferred |
| 44 | 0x5508a4 | (unique, 0xc200, 8) = ptradd((unique, 0x100004df, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100004df, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 45 | 0x5508a8 | (register, 0x40c0, 8) = phi((unique, 0x48400, 8), (register, 0x40c0, 8)) | (register, 0x40c0, 8) | (unique, 0x48400, 8), (register, 0x40c0, 8) | inferred |
| 46 | 0x5508a8 | (register, 0x40d0, 8) = phi((unique, 0x100005f4, 8), (register, 0x40d0, 8)) | (register, 0x40d0, 8) | (unique, 0x100005f4, 8), (register, 0x40d0, 8) | inferred |
| 47 | 0x5508a8 | (unique, 0x23700, 8) = ptrsub((register, 0x40c8, 8), (const, 0xc8, 8)) | (unique, 0x23700, 8) | (register, 0x40c8, 8), (const, 0xc8, 8) | inferred |
| 48 | 0x5508b0 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 49 | 0x5508b4 | (register, 0x4000, 8) = (ram, 0x32edf0, 8)((unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x32edf0, 8), (unique, 0x23700, 8) | inferred |
| 50 | 0x5508c0 | (ram, 0x32bce0, 8)((unique, 0x23700, 8)) |  | (ram, 0x32bce0, 8), (unique, 0x23700, 8) | inferred |
| 51 | 0x5508c4 | (unique, 0x31600, 1) = int_notequal((unique, 0x48700, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x48700, 8), (const, 0x0, 8) | inferred |
| 52 | 0x5508c4 | if ((unique, 0x31600, 1)) goto (ram, 0x5508dc, 1) |  | (ram, 0x5508dc, 1), (unique, 0x31600, 1) | inferred |
| 53 | 0x5508c8 | (register, 0x108, 1) = int_notequal((unique, 0x48700, 8), (register, 0x40d0, 8)) | (register, 0x108, 1) | (unique, 0x48700, 8), (register, 0x40d0, 8) | inferred |
| 54 | 0x5508cc | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 55 | 0x5508cc | (unique, 0x3b500, 8) = copy((const, 0x0, 8)) | (unique, 0x3b500, 8) | (const, 0x0, 8) | inferred |
| 56 | 0x5508cc | (unique, 0x3b500, 8) = phi((unique, 0x100005e4, 8), (unique, 0x3b500, 8)) | (unique, 0x3b500, 8) | (unique, 0x100005e4, 8), (unique, 0x3b500, 8) | inferred |
| 57 | 0x5508cc | (unique, 0x100005e4, 8) = copy((register, 0x40d0, 8)) | (unique, 0x100005e4, 8) | (register, 0x40d0, 8) | inferred |
| 58 | 0x5508d0 | (register, 0x108, 1) = int_notequal((register, 0x40d0, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x40d0, 8), (const, 0x0, 8) | inferred |
| 59 | 0x5508d4 | (unique, 0x3b500, 8) = copy((const, 0x0, 8)) | (unique, 0x3b500, 8) | (const, 0x0, 8) | inferred |
| 60 | 0x5508d4 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 61 | 0x5508d4 | (unique, 0x3b500, 8) = phi((unique, 0x100005d4, 8), (unique, 0x100005dc, 8)) | (unique, 0x3b500, 8) | (unique, 0x100005d4, 8), (unique, 0x100005dc, 8) | inferred |
| 62 | 0x5508d4 | (unique, 0x100005d4, 8) = copy((unique, 0x3b500, 8)) | (unique, 0x100005d4, 8) | (unique, 0x3b500, 8) | inferred |
| 63 | 0x5508d4 | (unique, 0x100005dc, 8) = copy((unique, 0x3b500, 8)) | (unique, 0x100005dc, 8) | (unique, 0x3b500, 8) | inferred |
| 64 | 0x5508d8 | *((unique, 0x100001de, 8)) = (unique, 0x3b500, 8) |  | (const, 0x1b1, 4), (unique, 0x100001de, 8), (unique, 0x3b500, 8) | exact |
| 65 | 0x5508d8 | (unique, 0x100001de, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 8)) | (unique, 0x100001de, 8) | (unique, 0x23700, 8), (const, 0x0, 8) | inferred |
| 66 | 0x5508e0 | if ((unique, 0x10000458, 1)) goto (ram, 0x550998, 1) |  | (ram, 0x550998, 1), (unique, 0x10000458, 1) | inferred |
| 67 | 0x5508e0 | (unique, 0x1000010c, 1) = int_equal((unique, 0x48700, 8), (const, 0x0, 8)) | (unique, 0x1000010c, 1) | (unique, 0x48700, 8), (const, 0x0, 8) | inferred |
| 68 | 0x5508e0 | (unique, 0x1000010d, 1) = int_equal((register, 0x40c0, 8), (const, 0x0, 8)) | (unique, 0x1000010d, 1) | (register, 0x40c0, 8), (const, 0x0, 8) | inferred |
| 69 | 0x5508e0 | (unique, 0x10000458, 1) = bool_and((unique, 0x1000010c, 1), (unique, 0x1000010d, 1)) | (unique, 0x10000458, 1) | (unique, 0x1000010c, 1), (unique, 0x1000010d, 1) | inferred |
| 70 | 0x5508f0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001e6, 8) | exact |
| 71 | 0x5508f0 | (unique, 0x100001e6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001e6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 72 | 0x5508f8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 73 | 0x5508f8 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 74 | 0x5508fc | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 75 | 0x550900 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x9, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x9, 4) | inferred |
| 76 | 0x550904 | if ((register, 0x108, 1)) goto (ram, 0x55091c, 1) |  | (ram, 0x55091c, 1), (register, 0x108, 1) | inferred |
| 77 | 0x550908 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x100001ee, 8) | exact |
| 78 | 0x550908 | (unique, 0x100001ee, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001ee, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 79 | 0x550910 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000059e, 8) | exact |
| 80 | 0x550910 | (unique, 0x10000507, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000507, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 81 | 0x550910 | (unique, 0x10000583, 8) = ptrsub((unique, 0x10000507, 8), (const, 0x0, 8)) | (unique, 0x10000583, 8) | (unique, 0x10000507, 8), (const, 0x0, 8) | inferred |
| 82 | 0x550910 | (unique, 0x1000058c, 8) = ptrsub((unique, 0x10000583, 8), (const, 0x0, 8)) | (unique, 0x1000058c, 8) | (unique, 0x10000583, 8), (const, 0x0, 8) | inferred |
| 83 | 0x550910 | (unique, 0x1000059e, 8) = ptrsub((unique, 0x1000058c, 8), (const, 0x0, 8)) | (unique, 0x1000059e, 8) | (unique, 0x1000058c, 8), (const, 0x0, 8) | inferred |
| 84 | 0x550914 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 85 | 0x550914 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 86 | 0x550918 | (register, 0x4040, 8)((register, 0x4000, 8), (const, 0x0, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 87 | 0x55091c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 88 | 0x55091c | (unique, 0x100001f6, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x100001f6, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 89 | 0x55091c | (unique, 0xc200, 8) = ptrsub((unique, 0x100001f6, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x100001f6, 8), (const, 0x10, 8) | inferred |
| 90 | 0x550920 | (unique, 0x31400, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 91 | 0x550920 | if ((unique, 0x31400, 1)) goto (ram, 0x55092c, 1) |  | (ram, 0x55092c, 1), (unique, 0x31400, 1) | inferred |
| 92 | 0x550924 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 93 | 0x550924 | (unique, 0x1000020e, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x1000020e, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 94 | 0x550924 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000020e, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000020e, 8), (const, 0x8, 8) | inferred |
| 95 | 0x550928 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 96 | 0x550928 | if ((unique, 0x31600, 1)) goto (ram, 0x550a2c, 1) |  | (ram, 0x550a2c, 1), (unique, 0x31600, 1) | inferred |
| 97 | 0x55092c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000226, 8) | exact |
| 98 | 0x55092c | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 99 | 0x55092c | (unique, 0x10000226, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000226, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 100 | 0x550930 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 101 | 0x550930 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x10, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x10, 8), (const, 0x8, 8) | inferred |
| 102 | 0x550934 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 103 | 0x550938 | (unique, 0x30a00, 4) = int_and((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 104 | 0x550938 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 105 | 0x550938 | if ((unique, 0x30c00, 1)) goto (ram, 0x550a2c, 1) |  | (ram, 0x550a2c, 1), (unique, 0x30c00, 1) | inferred |
| 106 | 0x55093c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 107 | 0x55093c | (unique, 0x1000022e, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x1000022e, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 108 | 0x55093c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000022e, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x1000022e, 8), (const, 0x10, 8) | inferred |
| 109 | 0x550940 | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 110 | 0x550940 | if ((unique, 0x31400, 1)) goto (ram, 0x550948, 1) |  | (ram, 0x550948, 1), (unique, 0x31400, 1) | inferred |
| 111 | 0x550944 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 112 | 0x550944 | (unique, 0x10000246, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000246, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 113 | 0x550944 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000246, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000246, 8), (const, 0x8, 8) | inferred |
| 114 | 0x550948 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000025e, 8) | exact |
| 115 | 0x550948 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 116 | 0x550948 | (unique, 0x1000025e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000025e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 117 | 0x55094c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 118 | 0x55094c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 119 | 0x550950 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 120 | 0x550954 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000266, 8) | exact |
| 121 | 0x550954 | (unique, 0x10000266, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000266, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 122 | 0x550960 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 123 | 0x550960 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 124 | 0x550964 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 125 | 0x550968 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 126 | 0x55096c | if ((register, 0x108, 1)) goto (ram, 0x550a2c, 1) |  | (ram, 0x550a2c, 1), (register, 0x108, 1) | inferred |
| 127 | 0x550978 | (ram, 0x31eff0, 8)((unique, 0x23700, 8), (register, 0x4000, 8)) |  | (ram, 0x31eff0, 8), (unique, 0x23700, 8), (register, 0x4000, 8) | inferred |
| 128 | 0x550984 | (ram, 0x32ec50, 8)((unique, 0x23700, 8), (const, 0x0, 1)) |  | (ram, 0x32ec50, 8), (unique, 0x23700, 8), (const, 0x0, 1) | inferred |
| 129 | 0x55098c | (ram, 0x32f520, 8)((unique, 0x23700, 8)) |  | (ram, 0x32f520, 8), (unique, 0x23700, 8) | inferred |
| 130 | 0x550998 | *((unique, 0x1000026e, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x1000026e, 8), (const, 0x0, 8) | exact |
| 131 | 0x550998 | (unique, 0x1000026e, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 8)) | (unique, 0x1000026e, 8) | (unique, 0x23700, 8), (const, 0x0, 8) | inferred |
| 132 | 0x55099c | (unique, 0x100005c7, 1) = int_equal((unique, 0x48700, 8), (const, 0x0, 8)) | (unique, 0x100005c7, 1) | (unique, 0x48700, 8), (const, 0x0, 8) | inferred |
| 133 | 0x55099c | if ((unique, 0x100005c7, 1)) goto (ram, 0x5508e8, 1) |  | (ram, 0x5508e8, 1), (unique, 0x100005c7, 1) | inferred |
| 134 | 0x5509a0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 135 | 0x5509a0 | (unique, 0x10000276, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000276, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 136 | 0x5509a0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000276, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000276, 8), (const, 0x10, 8) | inferred |
| 137 | 0x5509a4 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 138 | 0x5509a4 | if ((unique, 0x31600, 1)) goto (ram, 0x5509b4, 1) |  | (ram, 0x5509b4, 1), (unique, 0x31600, 1) | inferred |
| 139 | 0x5509a8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000028e, 8) | exact |
| 140 | 0x5509a8 | (unique, 0x1000028e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000028e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 141 | 0x5509ac | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 142 | 0x5509ac | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 143 | 0x5509b0 | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 144 | 0x5509b4 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 145 | 0x5509b4 | (unique, 0x10000296, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000296, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 146 | 0x5509b4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000296, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000296, 8), (const, 0x10, 8) | inferred |
| 147 | 0x5509b8 | (unique, 0x100005b7, 1) = int_equal((register, 0x40c0, 8), (const, 0x0, 8)) | (unique, 0x100005b7, 1) | (register, 0x40c0, 8), (const, 0x0, 8) | inferred |
| 148 | 0x5509b8 | if ((unique, 0x100005b7, 1)) goto (ram, 0x5508ec, 1) |  | (ram, 0x5508ec, 1), (unique, 0x100005b7, 1) | inferred |
| 149 | 0x5509bc | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 150 | 0x5509bc | (unique, 0x100002ae, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x100002ae, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 151 | 0x5509bc | (unique, 0xc200, 8) = ptrsub((unique, 0x100002ae, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100002ae, 8), (const, 0x8, 8) | inferred |
| 152 | 0x5509c0 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 153 | 0x5509c0 | if ((unique, 0x31600, 1)) goto (ram, 0x5509d0, 1) |  | (ram, 0x5509d0, 1), (unique, 0x31600, 1) | inferred |
| 154 | 0x5509c4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100002c6, 8) | exact |
| 155 | 0x5509c4 | (unique, 0x100002c6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002c6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 156 | 0x5509c8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 157 | 0x5509c8 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 158 | 0x5509cc | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 159 | 0x5509d0 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 160 | 0x5509d0 | (unique, 0x100002ce, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x100002ce, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 161 | 0x5509d0 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002ce, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100002ce, 8), (const, 0x8, 8) | inferred |
| 162 | 0x5509d4 | (unique, 0x1000058b, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000058b, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 163 | 0x5509d4 | if ((unique, 0x1000058b, 1)) goto (ram, 0x5508f0, 1) |  | (ram, 0x5508f0, 1), (unique, 0x1000058b, 1) | inferred |
| 164 | 0x5509d8 | (unique, 0x1000044e, 1) = int_equal((register, 0x40d0, 8), (const, 0x0, 8)) | (unique, 0x1000044e, 1) | (register, 0x40d0, 8), (const, 0x0, 8) | inferred |
| 165 | 0x5509d8 | if ((unique, 0x1000044e, 1)) goto (ram, 0x550a10, 1) |  | (ram, 0x550a10, 1), (unique, 0x1000044e, 1) | inferred |
| 166 | 0x5509dc | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 167 | 0x5509dc | (unique, 0x100002e6, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x100002e6, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 168 | 0x5509dc | (unique, 0xc200, 8) = ptrsub((unique, 0x100002e6, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x100002e6, 8), (const, 0x10, 8) | inferred |
| 169 | 0x5509e0 | *((unique, 0x10000306, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000306, 8), (const, 0x0, 8) | exact |
| 170 | 0x5509e0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 171 | 0x5509e0 | (unique, 0x10000306, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000306, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 172 | 0x5509e4 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 173 | 0x5509e4 | if ((unique, 0x31600, 1)) goto (ram, 0x5509f4, 1) |  | (ram, 0x5509f4, 1), (unique, 0x31600, 1) | inferred |
| 174 | 0x5509e8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000030e, 8) | exact |
| 175 | 0x5509e8 | (unique, 0x1000030e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000030e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 176 | 0x5509ec | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 177 | 0x5509ec | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 178 | 0x5509f0 | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 179 | 0x5509f4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 180 | 0x5509f4 | (unique, 0x10000316, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000316, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 181 | 0x5509f4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000316, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000316, 8), (const, 0x8, 8) | inferred |
| 182 | 0x5509f8 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 183 | 0x5509f8 | (unique, 0x1000032e, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x1000032e, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 184 | 0x5509f8 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000032e, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x1000032e, 8), (const, 0x10, 8) | inferred |
| 185 | 0x5509fc | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 186 | 0x5509fc | if ((unique, 0x31600, 1)) goto (ram, 0x550a0c, 1) |  | (ram, 0x550a0c, 1), (unique, 0x31600, 1) | inferred |
| 187 | 0x550a00 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000346, 8) | exact |
| 188 | 0x550a00 | (unique, 0x10000346, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000346, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 189 | 0x550a04 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 190 | 0x550a04 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 191 | 0x550a08 | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 192 | 0x550a0c | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 193 | 0x550a0c | (unique, 0x1000034e, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x1000034e, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 194 | 0x550a0c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000034e, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000034e, 8), (const, 0x8, 8) | inferred |
| 195 | 0x550a28 | return  |  | (const, 0x0, 8) | inferred |
| 196 | 0x550a2c | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 197 | 0x550a2c | (unique, 0x10000366, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000366, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 198 | 0x550a2c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000366, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000366, 8), (const, 0x8, 8) | inferred |
| 199 | 0x550a30 | (unique, 0x31600, 1) = int_equal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 200 | 0x550a30 | if ((unique, 0x31600, 1)) goto (ram, 0x550a4c, 1) |  | (ram, 0x550a4c, 1), (unique, 0x31600, 1) | inferred |
| 201 | 0x550a34 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000037e, 8) | exact |
| 202 | 0x550a34 | (unique, 0x1000037e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000037e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 203 | 0x550a3c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 204 | 0x550a3c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0xc, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0xc, 8), (const, 0x8, 8) | inferred |
| 205 | 0x550a40 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 206 | 0x550a44 | (unique, 0x30a00, 4) = int_and((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 207 | 0x550a44 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 208 | 0x550a44 | if ((unique, 0x30c00, 1)) goto (ram, 0x550abc, 1) |  | (ram, 0x550abc, 1), (unique, 0x30c00, 1) | inferred |
| 209 | 0x550a4c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 210 | 0x550a4c | (unique, 0x10000386, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000386, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 211 | 0x550a4c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000386, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000386, 8), (const, 0x10, 8) | inferred |
| 212 | 0x550a50 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 213 | 0x550a50 | if ((unique, 0x31600, 1)) goto (ram, 0x550abc, 1) |  | (ram, 0x550abc, 1), (unique, 0x31600, 1) | inferred |
| 214 | 0x550a54 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000039e, 8) | exact |
| 215 | 0x550a54 | (unique, 0x1000039e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000039e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 216 | 0x550a5c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 217 | 0x550a5c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 218 | 0x550a60 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 219 | 0x550a7c | (register, 0x40c0, 4) = copy((const, 0x1, 4)) | (register, 0x40c0, 4) | (const, 0x1, 4) | inferred |
| 220 | 0x550a84 | goto *((register, 0x4000, 4)) |  | (register, 0x4000, 4) | inferred |
| 221 | 0x550a88 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100003a6, 8) | exact |
| 222 | 0x550a88 | (register, 0x40c0, 4) = phi((register, 0x40c0, 4), (register, 0x40c0, 4)) | (register, 0x40c0, 4) | (register, 0x40c0, 4), (register, 0x40c0, 4) | inferred |
| 223 | 0x550a88 | (unique, 0x100003a6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003a6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 224 | 0x550a8c | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 225 | 0x550a8c | (unique, 0x100003ae, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x100003ae, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 226 | 0x550a8c | (unique, 0xc200, 8) = ptrsub((unique, 0x100003ae, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x100003ae, 8), (const, 0x10, 8) | inferred |
| 227 | 0x550a94 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 228 | 0x550a94 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0xc, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0xc, 8), (const, 0x8, 8) | inferred |
| 229 | 0x550a98 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 230 | 0x550a9c | (unique, 0x30c00, 1) = int_equal((register, 0x40c0, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (register, 0x40c0, 4), (const, 0x0, 4) | inferred |
| 231 | 0x550a9c | if ((unique, 0x30c00, 1)) goto (ram, 0x550ab0, 1) |  | (ram, 0x550ab0, 1), (unique, 0x30c00, 1) | inferred |
| 232 | 0x550aa0 | (unique, 0x30a00, 4) = int_and((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 233 | 0x550aa0 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 234 | 0x550aa0 | if ((unique, 0x30c00, 1)) goto (ram, 0x550ab0, 1) |  | (ram, 0x550ab0, 1), (unique, 0x30c00, 1) | inferred |
| 235 | 0x550aa4 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 236 | 0x550aa4 | (unique, 0x100003c6, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x100003c6, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 237 | 0x550aa4 | (unique, 0xc200, 8) = ptrsub((unique, 0x100003c6, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100003c6, 8), (const, 0x18, 8) | inferred |
| 238 | 0x550aa8 | (unique, 0x31400, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 239 | 0x550aa8 | if ((unique, 0x31400, 1)) goto (ram, 0x550a34, 1) |  | (ram, 0x550a34, 1), (unique, 0x31400, 1) | inferred |
| 240 | 0x550ab0 | (unique, 0x24900, 4) = int_and((register, 0x40c0, 4), (register, 0x4000, 4)) | (unique, 0x24900, 4) | (register, 0x40c0, 4), (register, 0x4000, 4) | inferred |
| 241 | 0x550ab4 | (register, 0x108, 1) = int_notequal((unique, 0x24900, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x24900, 4), (const, 0x1, 4) | inferred |
| 242 | 0x550ab8 | if ((register, 0x108, 1)) goto (ram, 0x550bc0, 1) |  | (ram, 0x550bc0, 1), (register, 0x108, 1) | inferred |
| 243 | 0x550abc | (unique, 0x23700, 8) = ptrsub((register, 0x40c8, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x40c8, 8), (const, 0x8, 8) | inferred |
| 244 | 0x550ac4 | (register, 0x4000, 8) = (ram, 0x32cb00, 8)((unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x32cb00, 8), (unique, 0x23700, 8) | inferred |
| 245 | 0x550acc | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 246 | 0x550acc | if ((unique, 0x31600, 1)) goto (ram, 0x550af0, 1) |  | (ram, 0x550af0, 1), (unique, 0x31600, 1) | inferred |
| 247 | 0x550ad0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100003de, 8) | exact |
| 248 | 0x550ad0 | (unique, 0x100003de, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003de, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 249 | 0x550ad4 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0x100003e6, 8) | exact |
| 250 | 0x550ad4 | (unique, 0x100003e6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003e6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 251 | 0x550ae0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 252 | 0x550ae0 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 253 | 0x550ae8 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x1, 8), (register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8)... | inferred |
| 254 | 0x550aec | (unique, 0x30a00, 4) = int_and((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 255 | 0x550aec | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 256 | 0x550aec | if ((unique, 0x30c00, 1)) goto (ram, 0x550b58, 1) |  | (ram, 0x550b58, 1), (unique, 0x30c00, 1) | inferred |
| 257 | 0x550af8 | (ram, 0x322fa0, 8)((unique, 0x23700, 8), (register, 0x4000, 8)) |  | (ram, 0x322fa0, 8), (unique, 0x23700, 8), (register, 0x4000, 8) | inferred |
| 258 | 0x550afc | (unique, 0x1000015d, 1) = copy((const, 0x1, 1)) | (unique, 0x1000015d, 1) | (const, 0x1, 1) | inferred |
| 259 | 0x550b04 | if ((unique, 0x100005ce, 1)) goto (ram, 0x550b64, 1) |  | (ram, 0x550b64, 1), (unique, 0x100005ce, 1) | inferred |
| 260 | 0x550b04 | (unique, 0x10000122, 1) = int_notequal((unique, 0x48700, 8), (const, 0x0, 8)) | (unique, 0x10000122, 1) | (unique, 0x48700, 8), (const, 0x0, 8) | inferred |
| 261 | 0x550b04 | (unique, 0x10000123, 1) = int_notequal((register, 0x40d0, 8), (const, 0x0, 8)) | (unique, 0x10000123, 1) | (register, 0x40d0, 8), (const, 0x0, 8) | inferred |
| 262 | 0x550b04 | (unique, 0x100005ce, 1) = bool_or((unique, 0x10000122, 1), (unique, 0x10000123, 1)) | (unique, 0x100005ce, 1) | (unique, 0x10000122, 1), (unique, 0x10000123, 1) | inferred |
| 263 | 0x550b08 | (unique, 0x31600, 1) = int_equal((unique, 0x48700, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x48700, 8), (const, 0x0, 8) | inferred |
| 264 | 0x550b08 | if ((unique, 0x31600, 1)) goto (ram, 0x550b10, 1) |  | (ram, 0x550b10, 1), (unique, 0x31600, 1) | inferred |
| 265 | 0x550b08 | (unique, 0x1000015c, 1) = phi((unique, 0x1000015d, 1), (unique, 0x1000015b, 1)) | (unique, 0x1000015c, 1) | (unique, 0x1000015d, 1), (unique, 0x1000015b, 1) | inferred |
| 266 | 0x550b0c | (unique, 0x31600, 1) = int_notequal((register, 0x40d0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40d0, 8), (const, 0x0, 8) | inferred |
| 267 | 0x550b0c | if ((unique, 0x31600, 1)) goto (ram, 0x550b14, 1) |  | (ram, 0x550b14, 1), (unique, 0x31600, 1) | inferred |
| 268 | 0x550b10 | if ((unique, 0x10000125, 1)) goto (ram, 0x550b94, 1) |  | (ram, 0x550b94, 1), (unique, 0x10000125, 1) | inferred |
| 269 | 0x550b10 | (unique, 0x10000125, 1) = bool_negate((unique, 0x1000015c, 1)) | (unique, 0x10000125, 1) | (unique, 0x1000015c, 1) | inferred |
| 270 | 0x550b20 | (ram, 0x550bf4, 8)((register, 0x4000, 8), (register, 0x4000, 8), (unique, 0x48700, 8)) |  | (ram, 0x550bf4, 8), (register, 0x4000, 8), (register, 0x4000, 8), (... | inferred |
| 271 | 0x550b20 | (register, 0x4008, 8) = indirect((const, 0x0, 8), (const, 0x19c, 4)) | (register, 0x4008, 8) | (const, 0x0, 8), (const, 0x19c, 4) | inferred |
| 272 | 0x550b24 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 273 | 0x550b24 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 274 | 0x550b28 | *((unique, 0x100003fe, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100003fe, 8), (const, 0x0, 8) | exact |
| 275 | 0x550b28 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 276 | 0x550b28 | (unique, 0x100003fe, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100003fe, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 277 | 0x550b2c | (unique, 0x1000044f, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000044f, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 278 | 0x550b2c | if ((unique, 0x1000044f, 1)) goto (ram, 0x550b3c, 1) |  | (ram, 0x550b3c, 1), (unique, 0x1000044f, 1) | inferred |
| 279 | 0x550b2c | (unique, 0x10000450, 8) = phi((unique, 0x100005fc, 8), (unique, 0x10000604, 8)) | (unique, 0x10000450, 8) | (unique, 0x100005fc, 8), (unique, 0x10000604, 8) | inferred |
| 280 | 0x550b2c | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 281 | 0x550b2c | (unique, 0x100005fc, 8) = copy((register, 0x4008, 8)) | (unique, 0x100005fc, 8) | (register, 0x4008, 8) | inferred |
| 282 | 0x550b38 | (ram, 0x5502f4, 8)((unique, 0x23700, 8), (unique, 0x10000450, 8), (register, 0x4000, 8)) |  | (ram, 0x5502f4, 8), (unique, 0x23700, 8), (unique, 0x10000450, 8), ... | inferred |
| 283 | 0x550b44 | (ram, 0x5506ac, 8)((register, 0x4000, 8), (register, 0x4000, 8)) |  | (ram, 0x5506ac, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 284 | 0x550b50 | (ram, 0x31eff0, 8)((unique, 0x23700, 8), (register, 0x4000, 8)) |  | (ram, 0x31eff0, 8), (unique, 0x23700, 8), (register, 0x4000, 8) | inferred |
| 285 | 0x550b54 | branch((ram, 0x550bc0, 1)) |  | (ram, 0x550bc0, 1) | inferred |
| 286 | 0x550b58 | (unique, 0x1000015b, 1) = copy((const, 0x0, 1)) | (unique, 0x1000015b, 1) | (const, 0x0, 1) | inferred |
| 287 | 0x550b60 | if ((unique, 0x100005d1, 1)) goto (ram, 0x550b08, 1) |  | (ram, 0x550b08, 1), (unique, 0x100005d1, 1) | inferred |
| 288 | 0x550b60 | (unique, 0x1000012a, 1) = int_equal((unique, 0x48700, 8), (const, 0x0, 8)) | (unique, 0x1000012a, 1) | (unique, 0x48700, 8), (const, 0x0, 8) | inferred |
| 289 | 0x550b60 | (unique, 0x1000012b, 1) = int_equal((register, 0x40d0, 8), (const, 0x0, 8)) | (unique, 0x1000012b, 1) | (register, 0x40d0, 8), (const, 0x0, 8) | inferred |
| 290 | 0x550b60 | (unique, 0x100005d1, 1) = bool_and((unique, 0x1000012a, 1), (unique, 0x1000012b, 1)) | (unique, 0x100005d1, 1) | (unique, 0x1000012a, 1), (unique, 0x1000012b, 1) | inferred |
| 291 | 0x550b64 | if ((unique, 0x1000015a, 1)) goto (ram, 0x550b84, 1) |  | (ram, 0x550b84, 1), (unique, 0x1000015a, 1) | inferred |
| 292 | 0x550b64 | (unique, 0x10000159, 1) = phi((unique, 0x1000015d, 1), (unique, 0x1000015b, 1)) | (unique, 0x10000159, 1) | (unique, 0x1000015d, 1), (unique, 0x1000015b, 1) | inferred |
| 293 | 0x550b64 | (unique, 0x1000015a, 1) = bool_negate((unique, 0x10000159, 1)) | (unique, 0x1000015a, 1) | (unique, 0x10000159, 1) | inferred |
| 294 | 0x550b74 | (ram, 0x550bf4, 8)((register, 0x4000, 8), (register, 0x4000, 8), (const, 0x0, 8)) |  | (ram, 0x550bf4, 8), (register, 0x4000, 8), (register, 0x4000, 8), (... | inferred |
| 295 | 0x550b74 | (register, 0x4008, 8) = indirect((const, 0x0, 8), (const, 0x1d0, 4)) | (register, 0x4008, 8) | (const, 0x0, 8), (const, 0x1d0, 4) | inferred |
| 296 | 0x550b78 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 297 | 0x550b78 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 298 | 0x550b7c | (unique, 0x10000604, 8) = copy((register, 0x4008, 8)) | (unique, 0x10000604, 8) | (register, 0x4008, 8) | inferred |
| 299 | 0x550b84 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 300 | 0x550b84 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 301 | 0x550b88 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0xffffffff, 4) | exact |
| 302 | 0x550b8c | *((unique, 0xc000, 8)) = (unique, 0x78c00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4) | exact |
| 303 | 0x550b8c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 304 | 0x550b90 | branch((ram, 0x550bc0, 1)) |  | (ram, 0x550bc0, 1) | inferred |
| 305 | 0x550b94 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 306 | 0x550b94 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 307 | 0x550ba4 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0xffffffff, 4) | exact |
| 308 | 0x550ba8 | *((unique, 0xc000, 8)) = (unique, 0x78c00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4) | exact |
| 309 | 0x550ba8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 310 | 0x550bac | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000042e, 8) | exact |
| 311 | 0x550bac | (unique, 0x1000042e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000042e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 312 | 0x550bb0 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0x10000436, 8) | exact |
| 313 | 0x550bb0 | (unique, 0x10000436, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000436, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 314 | 0x550bb4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 315 | 0x550bb4 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 316 | 0x550bb8 | (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x0, 8), (register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8)... | inferred |
| 317 | 0x550bbc | *((unique, 0x10000446, 8)) = (register, 0x40d0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000446, 8), (register, 0x40d0, 8) | exact |
| 318 | 0x550bbc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 319 | 0x550bbc | (unique, 0x10000446, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000446, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 320 | 0x550bc8 | (ram, 0x32ec50, 8)((unique, 0x23700, 8), (const, 0x0, 1)) |  | (ram, 0x32ec50, 8), (unique, 0x23700, 8), (const, 0x0, 1) | inferred |
| 321 | 0x550be8 | (ram, 0x32f520, 8)((unique, 0x23700, 8)) |  | (ram, 0x32f520, 8), (unique, 0x23700, 8) | inferred |
| 322 | 0x550be8 | return  |  | (const, 0x0, 8) | inferred |
| 323 | 0x550bec | (register, 0x40c0, 4) = copy((const, 0x0, 4)) | (register, 0x40c0, 4) | (const, 0x0, 4) | inferred |
| 324 | 0x550bf0 | branch((ram, 0x550a88, 1)) |  | (ram, 0x550a88, 1) | inferred |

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

**Basic Blocks:** 65 | **Edges:** 102

```mermaid
flowchart TD
    BB0["Block 0\n0x55084c\n0x550870"]
    BB1["Block 1\n0x550874\n0x550878"]
    BB2["Block 2\n0x55087c\n0x550880"]
    BB3["Block 3\n0x550884\n0x550894"]
    BB4["Block 4\n0x550898\n0x55089c"]
    BB5["Block 5\n0x5508a0\n0x5508a0"]
    BB6["Block 6\n0x5508a4\n0x5508a4"]
    BB7["Block 7\n0x5508a8\n0x5508c4"]
    BB8["Block 8\n0x5508c8\n0x5508cc"]
    BB9["Block 9\n0x5508cc\n0x5508cc"]
    BB10["Block 10\n0x5508cc\n0x5508d4"]
    BB11["Block 11\n0x5508d4\n0x5508d4"]
    BB12["Block 12\n0x5508d4\n0x5508d8"]
    BB13["Block 13\n0x5508dc\n0x5508e0"]
    BB14["Block 14\n0x550998\n0x55099c"]
    BB15["Block 15\n0x55099c\n0x55099c"]
    BB16["Block 16\n0x5509a0\n0x5509a4"]
    BB17["Block 17\n0x5509a8\n0x5509b0"]
    BB18["Block 18\n0x5509b4\n0x5509b8"]
    BB19["Block 19\n0x5509b8\n0x5509b8"]
    BB20["Block 20\n0x5509bc\n0x5509c0"]
    BB21["Block 21\n0x5509c4\n0x5509cc"]
    BB22["Block 22\n0x5509d0\n0x5509d4"]
    BB23["Block 23\n0x5509d4\n0x5509d4"]
    BB24["Block 24\n0x5508f0\n0x550904"]
    BB25["Block 25\n0x550908\n0x550918"]
    BB26["Block 26\n0x55091c\n0x550920"]
    BB27["Block 27\n0x550924\n0x550928"]
    BB28["Block 28\n0x55092c\n0x550938"]
    BB29["Block 29\n0x55093c\n0x550940"]
    BB30["Block 30\n0x550944\n0x550944"]
    BB31["Block 31\n0x550948\n0x55096c"]
    BB32["Block 32\n0x550970\n0x550990"]
    BB33["Block 33\n0x5509d8\n0x5509d8"]
    BB34["Block 34\n0x5509dc\n0x5509e4"]
    BB35["Block 35\n0x5509e8\n0x5509f0"]
    BB36["Block 36\n0x5509f4\n0x5509fc"]
    BB37["Block 37\n0x550a00\n0x550a08"]
    BB38["Block 38\n0x550a0c\n0x550a0c"]
    BB39["Block 39\n0x550a10\n0x550a28"]
    BB40["Block 40\n0x550a2c\n0x550a30"]
    BB41["Block 41\n0x550a4c\n0x550a50"]
    BB42["Block 42\n0x550a54\n0x550a84"]
    BB43["Block 43\n0x550bec\n0x550bf0"]
    BB44["Block 44\n0x550a88\n0x550a9c"]
    BB45["Block 45\n0x550aa0\n0x550aa0"]
    BB46["Block 46\n0x550ab0\n0x550ab8"]
    BB47["Block 47\n0x550aa4\n0x550aa8"]
    BB48["Block 48\n0x550a34\n0x550a44"]
    BB49["Block 49\n0x550abc\n0x550acc"]
    BB50["Block 50\n0x550ad0\n0x550aec"]
    BB51["Block 51\n0x550af0\n0x550b04"]
    BB52["Block 52\n0x550b58\n0x550b60"]
    BB53["Block 53\n0x550b08\n0x550b08"]
    BB54["Block 54\n0x550b0c\n0x550b0c"]
    BB55["Block 55\n0x550b10\n0x550b10"]
    BB56["Block 56\n0x550b94\n0x550bbc"]
    BB57["Block 57\n0x550b14\n0x550b2c"]
    BB58["Block 58\n0x550b64\n0x550b64"]
    BB59["Block 59\n0x550b84\n0x550b90"]
    BB60["Block 60\n0x550b68\n0x550b7c"]
    BB61["Block 61\n0x550b2c\n0x550b2c"]
    BB62["Block 62\n0x550b30\n0x550b38"]
    BB63["Block 63\n0x550b3c\n0x550b54"]
    BB64["Block 64\n0x550bc0\n0x550be8"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB13
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB19
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB23
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB33
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB28
    BB27 -->|"branch false"| BB40
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB40
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB40
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB39
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB37
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"fallthrough"| BB39
    BB40 -->|"branch false"| BB48
    BB40 -->|"branch true"| BB41
    BB41 -->|"branch false"| BB49
    BB41 -->|"branch true"| BB42
    BB42 -->|"branch"| BB44
    BB42 -->|"branch"| BB43
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"branch false"| BB46
    BB44 -->|"branch true"| BB45
    BB45 -->|"branch false"| BB46
    BB45 -->|"branch true"| BB47
    BB46 -->|"branch false"| BB49
    BB46 -->|"branch true"| BB64
    BB47 -->|"branch false"| BB49
    BB47 -->|"branch true"| BB48
    BB48 -->|"branch false"| BB49
    BB48 -->|"branch true"| BB64
    BB49 -->|"branch false"| BB50
    BB49 -->|"branch true"| BB51
    BB50 -->|"branch false"| BB52
    BB50 -->|"branch true"| BB51
    BB51 -->|"branch false"| BB58
    BB51 -->|"branch true"| BB53
    BB52 -->|"branch false"| BB53
    BB52 -->|"branch true"| BB58
    BB53 -->|"branch false"| BB54
    BB53 -->|"branch true"| BB55
    BB54 -->|"branch false"| BB57
    BB54 -->|"branch true"| BB55
    BB55 -->|"branch false"| BB57
    BB55 -->|"branch true"| BB56
    BB56 -->|"fallthrough"| BB64
    BB57 -->|"fallthrough"| BB61
    BB58 -->|"branch false"| BB60
    BB58 -->|"branch true"| BB59
    BB59 -->|"fallthrough"| BB64
    BB60 -->|"fallthrough"| BB61
    BB61 -->|"branch false"| BB63
    BB61 -->|"branch true"| BB62
    BB62 -->|"fallthrough"| BB63
    BB63 -->|"fallthrough"| BB64
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x55084c | 0x550870 | 0 | 2 |
| 1 | 0x550874 | 0x550878 | 1 | 2 |
| 2 | 0x55087c | 0x550880 | 1 | 1 |
| 3 | 0x550884 | 0x550894 | 3 | 2 |
| 4 | 0x550898 | 0x55089c | 1 | 2 |
| 5 | 0x5508a0 | 0x5508a0 | 1 | 1 |
| 6 | 0x5508a4 | 0x5508a4 | 2 | 1 |
| 7 | 0x5508a8 | 0x5508c4 | 2 | 2 |
| 8 | 0x5508c8 | 0x5508cc | 1 | 2 |
| 9 | 0x5508cc | 0x5508cc | 1 | 1 |
| 10 | 0x5508cc | 0x5508d4 | 2 | 2 |
| 11 | 0x5508d4 | 0x5508d4 | 1 | 1 |
| 12 | 0x5508d4 | 0x5508d8 | 2 | 1 |
| 13 | 0x5508dc | 0x5508e0 | 2 | 2 |
| 14 | 0x550998 | 0x55099c | 1 | 1 |
| 15 | 0x55099c | 0x55099c | 2 | 2 |
| 16 | 0x5509a0 | 0x5509a4 | 1 | 2 |
| 17 | 0x5509a8 | 0x5509b0 | 1 | 1 |
| 18 | 0x5509b4 | 0x5509b8 | 2 | 1 |
| 19 | 0x5509b8 | 0x5509b8 | 2 | 2 |
| 20 | 0x5509bc | 0x5509c0 | 1 | 2 |
| 21 | 0x5509c4 | 0x5509cc | 1 | 1 |
| 22 | 0x5509d0 | 0x5509d4 | 2 | 1 |
| 23 | 0x5509d4 | 0x5509d4 | 2 | 2 |
| 24 | 0x5508f0 | 0x550904 | 1 | 2 |
| 25 | 0x550908 | 0x550918 | 1 | 1 |
| 26 | 0x55091c | 0x550920 | 2 | 2 |
| 27 | 0x550924 | 0x550928 | 1 | 2 |
| 28 | 0x55092c | 0x550938 | 2 | 2 |
| 29 | 0x55093c | 0x550940 | 1 | 2 |
| 30 | 0x550944 | 0x550944 | 1 | 1 |
| 31 | 0x550948 | 0x55096c | 2 | 2 |
| 32 | 0x550970 | 0x550990 | 1 | 1 |
| 33 | 0x5509d8 | 0x5509d8 | 2 | 2 |
| 34 | 0x5509dc | 0x5509e4 | 1 | 2 |
| 35 | 0x5509e8 | 0x5509f0 | 1 | 1 |
| 36 | 0x5509f4 | 0x5509fc | 2 | 2 |
| 37 | 0x550a00 | 0x550a08 | 1 | 1 |
| 38 | 0x550a0c | 0x550a0c | 2 | 1 |
| 39 | 0x550a10 | 0x550a28 | 2 | 0 |
| 40 | 0x550a2c | 0x550a30 | 3 | 2 |
| 41 | 0x550a4c | 0x550a50 | 1 | 2 |
| 42 | 0x550a54 | 0x550a84 | 1 | 2 |
| 43 | 0x550bec | 0x550bf0 | 1 | 1 |
| 44 | 0x550a88 | 0x550a9c | 2 | 2 |
| 45 | 0x550aa0 | 0x550aa0 | 1 | 2 |
| 46 | 0x550ab0 | 0x550ab8 | 2 | 2 |
| 47 | 0x550aa4 | 0x550aa8 | 1 | 2 |
| 48 | 0x550a34 | 0x550a44 | 2 | 2 |
| 49 | 0x550abc | 0x550acc | 4 | 2 |
| 50 | 0x550ad0 | 0x550aec | 1 | 2 |
| 51 | 0x550af0 | 0x550b04 | 2 | 2 |
| 52 | 0x550b58 | 0x550b60 | 1 | 2 |
| 53 | 0x550b08 | 0x550b08 | 2 | 2 |
| 54 | 0x550b0c | 0x550b0c | 1 | 2 |
| 55 | 0x550b10 | 0x550b10 | 2 | 2 |
| 56 | 0x550b94 | 0x550bbc | 1 | 1 |
| 57 | 0x550b14 | 0x550b2c | 2 | 1 |
| 58 | 0x550b64 | 0x550b64 | 2 | 2 |
| 59 | 0x550b84 | 0x550b90 | 1 | 1 |
| 60 | 0x550b68 | 0x550b7c | 1 | 1 |
| 61 | 0x550b2c | 0x550b2c | 2 | 2 |
| 62 | 0x550b30 | 0x550b38 | 1 | 1 |
| 63 | 0x550b3c | 0x550b54 | 2 | 1 |
| 64 | 0x550bc0 | 0x550be8 | 5 | 0 |

## Assembly CFG

**Basic Blocks:** 66 | **Edges:** 107

```mermaid
flowchart TD
    BB0["Block 0\n0x55084c\n0x550873"]
    BB1["Block 1\n0x550874\n0x55087b"]
    BB2["Block 2\n0x55087c\n0x550883"]
    BB3["Block 3\n0x550884\n0x550897"]
    BB4["Block 4\n0x550898\n0x55089f"]
    BB5["Block 5\n0x5508a0\n0x5508a3"]
    BB6["Block 6\n0x5508a4\n0x5508a7"]
    BB7["Block 7\n0x5508a8\n0x5508c7"]
    BB8["Block 8\n0x5508c8\n0x5508db"]
    BB9["Block 9\n0x5508dc\n0x5508e3"]
    BB10["Block 10\n0x5508e4\n0x5508e7"]
    BB11["Block 11\n0x5508e8\n0x5508eb"]
    BB12["Block 12\n0x5508ec\n0x5508ef"]
    BB13["Block 13\n0x5508f0\n0x550907"]
    BB14["Block 14\n0x550908\n0x55091b"]
    BB15["Block 15\n0x55091c\n0x550923"]
    BB16["Block 16\n0x550924\n0x55092b"]
    BB17["Block 17\n0x55092c\n0x55093b"]
    BB18["Block 18\n0x55093c\n0x550943"]
    BB19["Block 19\n0x550944\n0x550947"]
    BB20["Block 20\n0x550948\n0x55096f"]
    BB21["Block 21\n0x550970\n0x550993"]
    BB22["Block 22\n0x550994\n0x550997"]
    BB23["Block 23\n0x550998\n0x55099f"]
    BB24["Block 24\n0x5509a0\n0x5509a7"]
    BB25["Block 25\n0x5509a8\n0x5509b3"]
    BB26["Block 26\n0x5509b4\n0x5509bb"]
    BB27["Block 27\n0x5509bc\n0x5509c3"]
    BB28["Block 28\n0x5509c4\n0x5509cf"]
    BB29["Block 29\n0x5509d0\n0x5509d7"]
    BB30["Block 30\n0x5509d8\n0x5509db"]
    BB31["Block 31\n0x5509dc\n0x5509e7"]
    BB32["Block 32\n0x5509e8\n0x5509f3"]
    BB33["Block 33\n0x5509f4\n0x5509ff"]
    BB34["Block 34\n0x550a00\n0x550a0b"]
    BB35["Block 35\n0x550a0c\n0x550a0f"]
    BB36["Block 36\n0x550a10\n0x550a2b"]
    BB37["Block 37\n0x550a2c\n0x550a33"]
    BB38["Block 38\n0x550a34\n0x550a47"]
    BB39["Block 39\n0x550a48\n0x550a4b"]
    BB40["Block 40\n0x550a4c\n0x550a53"]
    BB41["Block 41\n0x550a54\n0x550a6f"]
    BB42["Block 42\n0x550a70\n0x550a83"]
    BB43["Block 43\n0x550a84\n0x550a87"]
    BB44["Block 44\n0x550a88\n0x550a9f"]
    BB45["Block 45\n0x550aa0\n0x550aa3"]
    BB46["Block 46\n0x550aa4\n0x550aab"]
    BB47["Block 47\n0x550aac\n0x550aaf"]
    BB48["Block 48\n0x550ab0\n0x550abb"]
    BB49["Block 49\n0x550abc\n0x550acf"]
    BB50["Block 50\n0x550ad0\n0x550aef"]
    BB51["Block 51\n0x550af0\n0x550b07"]
    BB52["Block 52\n0x550b08\n0x550b0b"]
    BB53["Block 53\n0x550b0c\n0x550b0f"]
    BB54["Block 54\n0x550b10\n0x550b13"]
    BB55["Block 55\n0x550b14\n0x550b2f"]
    BB56["Block 56\n0x550b30\n0x550b3b"]
    BB57["Block 57\n0x550b3c\n0x550b57"]
    BB58["Block 58\n0x550b58\n0x550b63"]
    BB59["Block 59\n0x550b64\n0x550b67"]
    BB60["Block 60\n0x550b68\n0x550b7f"]
    BB61["Block 61\n0x550b80\n0x550b83"]
    BB62["Block 62\n0x550b84\n0x550b93"]
    BB63["Block 63\n0x550b94\n0x550bbf"]
    BB64["Block 64\n0x550bc0\n0x550beb"]
    BB65["Block 65\n0x550bec\n0x550bf3"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB23
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB24
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB27
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB30
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB37
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB37
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB37
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB36
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"UNCONDITIONAL JUMP"| BB31
    BB23 -->|"CONDITIONAL JUMP"| BB11
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB26
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB12
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB29
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB13
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB36
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB33
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB35
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"FALL THROUGH"| BB36
    BB37 -->|"CONDITIONAL JUMP"| BB40
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB49
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"UNCONDITIONAL JUMP"| BB64
    BB40 -->|"CONDITIONAL JUMP"| BB49
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"CONDITIONAL JUMP"| BB65
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"COMPUTED JUMP"| BB44
    BB43 -->|"COMPUTED JUMP"| BB65
    BB44 -->|"CONDITIONAL JUMP"| BB48
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"CONDITIONAL JUMP"| BB48
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"CONDITIONAL JUMP"| BB38
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"UNCONDITIONAL JUMP"| BB49
    BB48 -->|"CONDITIONAL JUMP"| BB64
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"CONDITIONAL JUMP"| BB51
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"CONDITIONAL JUMP"| BB58
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"CONDITIONAL JUMP"| BB59
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"CONDITIONAL JUMP"| BB54
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"CONDITIONAL JUMP"| BB55
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"CONDITIONAL JUMP"| BB63
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"CONDITIONAL JUMP"| BB57
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"FALL THROUGH"| BB57
    BB57 -->|"UNCONDITIONAL JUMP"| BB64
    BB58 -->|"CONDITIONAL JUMP"| BB52
    BB58 -->|"FALL THROUGH"| BB59
    BB59 -->|"CONDITIONAL JUMP"| BB62
    BB59 -->|"FALL THROUGH"| BB60
    BB60 -->|"CONDITIONAL JUMP"| BB56
    BB60 -->|"FALL THROUGH"| BB61
    BB61 -->|"UNCONDITIONAL JUMP"| BB57
    BB62 -->|"UNCONDITIONAL JUMP"| BB64
    BB63 -->|"FALL THROUGH"| BB64
    BB65 -->|"UNCONDITIONAL JUMP"| BB44
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x55084c | 0x550873 | 10 |
| 1 | 0x550874 | 0x55087b | 2 |
| 2 | 0x55087c | 0x550883 | 2 |
| 3 | 0x550884 | 0x550897 | 5 |
| 4 | 0x550898 | 0x55089f | 2 |
| 5 | 0x5508a0 | 0x5508a3 | 1 |
| 6 | 0x5508a4 | 0x5508a7 | 1 |
| 7 | 0x5508a8 | 0x5508c7 | 8 |
| 8 | 0x5508c8 | 0x5508db | 5 |
| 9 | 0x5508dc | 0x5508e3 | 2 |
| 10 | 0x5508e4 | 0x5508e7 | 1 |
| 11 | 0x5508e8 | 0x5508eb | 1 |
| 12 | 0x5508ec | 0x5508ef | 1 |
| 13 | 0x5508f0 | 0x550907 | 6 |
| 14 | 0x550908 | 0x55091b | 5 |
| 15 | 0x55091c | 0x550923 | 2 |
| 16 | 0x550924 | 0x55092b | 2 |
| 17 | 0x55092c | 0x55093b | 4 |
| 18 | 0x55093c | 0x550943 | 2 |
| 19 | 0x550944 | 0x550947 | 1 |
| 20 | 0x550948 | 0x55096f | 10 |
| 21 | 0x550970 | 0x550993 | 9 |
| 22 | 0x550994 | 0x550997 | 1 |
| 23 | 0x550998 | 0x55099f | 2 |
| 24 | 0x5509a0 | 0x5509a7 | 2 |
| 25 | 0x5509a8 | 0x5509b3 | 3 |
| 26 | 0x5509b4 | 0x5509bb | 2 |
| 27 | 0x5509bc | 0x5509c3 | 2 |
| 28 | 0x5509c4 | 0x5509cf | 3 |
| 29 | 0x5509d0 | 0x5509d7 | 2 |
| 30 | 0x5509d8 | 0x5509db | 1 |
| 31 | 0x5509dc | 0x5509e7 | 3 |
| 32 | 0x5509e8 | 0x5509f3 | 3 |
| 33 | 0x5509f4 | 0x5509ff | 3 |
| 34 | 0x550a00 | 0x550a0b | 3 |
| 35 | 0x550a0c | 0x550a0f | 1 |
| 36 | 0x550a10 | 0x550a2b | 7 |
| 37 | 0x550a2c | 0x550a33 | 2 |
| 38 | 0x550a34 | 0x550a47 | 5 |
| 39 | 0x550a48 | 0x550a4b | 1 |
| 40 | 0x550a4c | 0x550a53 | 2 |
| 41 | 0x550a54 | 0x550a6f | 7 |
| 42 | 0x550a70 | 0x550a83 | 5 |
| 43 | 0x550a84 | 0x550a87 | 1 |
| 44 | 0x550a88 | 0x550a9f | 6 |
| 45 | 0x550aa0 | 0x550aa3 | 1 |
| 46 | 0x550aa4 | 0x550aab | 2 |
| 47 | 0x550aac | 0x550aaf | 1 |
| 48 | 0x550ab0 | 0x550abb | 3 |
| 49 | 0x550abc | 0x550acf | 5 |
| 50 | 0x550ad0 | 0x550aef | 8 |
| 51 | 0x550af0 | 0x550b07 | 6 |
| 52 | 0x550b08 | 0x550b0b | 1 |
| 53 | 0x550b0c | 0x550b0f | 1 |
| 54 | 0x550b10 | 0x550b13 | 1 |
| 55 | 0x550b14 | 0x550b2f | 7 |
| 56 | 0x550b30 | 0x550b3b | 3 |
| 57 | 0x550b3c | 0x550b57 | 7 |
| 58 | 0x550b58 | 0x550b63 | 3 |
| 59 | 0x550b64 | 0x550b67 | 1 |
| 60 | 0x550b68 | 0x550b7f | 6 |
| 61 | 0x550b80 | 0x550b83 | 1 |
| 62 | 0x550b84 | 0x550b93 | 4 |
| 63 | 0x550b94 | 0x550bbf | 11 |
| 64 | 0x550bc0 | 0x550beb | 11 |
| 65 | 0x550bec | 0x550bf3 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 3 | 4 |
| 4 | 5 |
| 4 | 6 |
| 3 | 7 |
| 7 | 8 |
| 13 | 14 |
| 13 | 15 |
| 15 | 16 |
| 16 | 17 |
| 16 | 18 |
| 15 | 19 |
| 19 | 20 |
| 20 | 21 |
| 20 | 22 |
| 19 | 23 |
| 23 | 24 |
| 24 | 25 |
| 24 | 26 |
| 26 | 27 |
| 26 | 28 |
| 28 | 29 |
| 29 | 30 |
| 29 | 31 |
| 31 | 32 |
| 23 | 33 |
| 33 | 34 |
| 34 | 35 |
| 34 | 36 |
| 36 | 37 |
| 36 | 38 |
| 33 | 39 |
| 26 | 40 |
| 40 | 41 |
| 41 | 42 |
| 42 | 43 |
| 42 | 44 |
| 44 | 45 |
| 44 | 46 |
| 45 | 47 |
| 40 | 48 |
| 40 | 49 |
| 49 | 50 |
| 49 | 51 |
| 50 | 52 |
| 49 | 53 |
| 53 | 54 |
| 53 | 55 |
| 55 | 56 |
| 53 | 57 |
| 49 | 58 |
| 58 | 59 |
| 58 | 60 |
| 49 | 61 |
| 61 | 62 |
| 61 | 63 |
| 40 | 64 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| jump_table_candidate | 42 | 0x550a84 | None | unknown |  | LOAD, PTRADD |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEventHandler * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x32edf0, 8) |
| call_arg | callee: (ram, 0x32bce0, 8) |
| global_write | addr: (unique, 0x100001de, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x31eff0, 8) |
| call_arg | callee: (ram, 0x32ec50, 8) |
| call_arg | callee: (ram, 0x32f520, 8) |
| global_write | addr: (unique, 0x1000026e, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000306, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x32cb00, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x322fa0, 8) |

## Call Graph

```mermaid
flowchart LR
    HandleEvents["HandleEvents"]
    HandleEvents_caller["HandleEvents"]
    HandleEvents_caller --> HandleEvents
    GetHighestPriorityEvent_callee["GetHighestPriorityEvent"]
    HandleEvents -->|"call"| GetHighestPriorityEvent_callee
    TickEvents_callee["TickEvents"]
    HandleEvents -->|"call"| TickEvents_callee
    None_callee[""]
    HandleEvents --->|"indirect"| None_callee
    None_callee[""]
    HandleEvents --->|"indirect"| None_callee
    None_callee[""]
    HandleEvents --->|"indirect"| None_callee
    None_callee[""]
    HandleEvents --->|"indirect"| None_callee
    None_callee[""]
    HandleEvents --->|"indirect"| None_callee
    Remove_callee["Remove"]
    HandleEvents -->|"call"| Remove_callee
    RemoveInvalidEvents_callee["RemoveInvalidEvents"]
    HandleEvents -->|"call"| RemoveInvalidEvents_callee
    Reorganise_callee["Reorganise"]
    HandleEvents -->|"call"| Reorganise_callee
    None_callee[""]
    HandleEvents --->|"indirect"| None_callee
    None_callee[""]
    HandleEvents --->|"indirect"| None_callee
    None_callee[""]
    HandleEvents --->|"indirect"| None_callee
    None_callee[""]
    HandleEvents --->|"indirect"| None_callee
    None_callee[""]
    HandleEvents --->|"indirect"| None_callee
    None_callee[""]
    HandleEvents --->|"indirect"| None_callee
    None_callee[""]
    HandleEvents --->|"indirect"| None_callee
    GetActiveTask_callee["GetActiveTask"]
    HandleEvents -->|"call"| GetActiveTask_callee
    None_callee[""]
    HandleEvents --->|"indirect"| None_callee
    StopTimers_callee["StopTimers"]
    HandleEvents -->|"call"| StopTimers_callee
    ComputeEventResponseTask_callee["ComputeEventResponseTask"]
    HandleEvents -->|"call"| ComputeEventResponseTask_callee
    RecordCurrentEvent_callee["RecordCurrentEvent"]
    HandleEvents -->|"call"| RecordCurrentEvent_callee
    SetEventResponseTask_callee["SetEventResponseTask"]
    HandleEvents -->|"call"| SetEventResponseTask_callee
    Remove_callee["Remove"]
    HandleEvents -->|"call"| Remove_callee
    ComputeEventResponseTask_callee["ComputeEventResponseTask"]
    HandleEvents -->|"call"| ComputeEventResponseTask_callee
    None_callee[""]
    HandleEvents --->|"indirect"| None_callee
    RemoveInvalidEvents_callee["RemoveInvalidEvents"]
    HandleEvents -->|"call"| RemoveInvalidEvents_callee
    Reorganise_callee["Reorganise"]
    HandleEvents -->|"call"| Reorganise_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `HandleEvents` | `CEventHandler` | `0x32ee60` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetHighestPriorityEvent` | `CEventGroup` | `0x32edf0` | `0x5508b4` | No | Yes | GetHighestPriorityEvent |
| `TickEvents` | `CEventGroup` | `0x32bce0` | `0x5508c0` | No | Yes | TickEvents |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x5508fc` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x550918` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x550934` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x550950` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x550964` | Yes | No |  |
| `Remove` | `CEventGroup` | `0x31eff0` | `0x550978` | No | Yes | Remove |
| `RemoveInvalidEvents` | `CEventGroup` | `0x32ec50` | `0x550984` | No | Yes | RemoveInvalidEvents |
| `Reorganise` | `CEventGroup` | `0x32f520` | `0x55098c` | No | Yes | Reorganise |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x5509b0` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x5509cc` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x5509f0` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x550a08` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x550a40` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x550a60` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x550a98` | Yes | No |  |
| `GetActiveTask` | `CTaskManager` | `0x32cb00` | `0x550ac4` | No | Yes | GetActiveTask |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x550ae8` | Yes | No |  |
| `StopTimers` | `CTaskManager` | `0x322fa0` | `0x550af8` | No | Yes | StopTimers |
| `ComputeEventResponseTask` | `CEventHandler` | `0x550bf4` | `0x550b20` | No | No |  |
| `RecordCurrentEvent` | `CEventHandlerHistory` | `0x5502f4` | `0x550b38` | No | No |  |
| `SetEventResponseTask` | `CEventHandler` | `0x5506ac` | `0x550b44` | No | No |  |
| `Remove` | `CEventGroup` | `0x31eff0` | `0x550b50` | No | Yes | Remove |
| `ComputeEventResponseTask` | `CEventHandler` | `0x550bf4` | `0x550b74` | No | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x550bb8` | Yes | No |  |
| `RemoveInvalidEvents` | `CEventGroup` | `0x32ec50` | `0x550bc8` | No | Yes | RemoveInvalidEvents |
| `Reorganise` | `CEventGroup` | `0x32f520` | `0x550be8` | No | Yes | Reorganise |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9487e0` | — | — | DATA | No | Yes |
| `0x32ee6c` | CEventHandler::HandleEvents | CEventHandler | COMPUTED_CALL | Yes | Yes |
| `0x875170` | — | — | INDIRECTION | No | Yes |
| `0x8c23f0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffa0` | — | CEventHandler::HandleEvents | CEventHandler | WRITE | Yes | Yes |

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

