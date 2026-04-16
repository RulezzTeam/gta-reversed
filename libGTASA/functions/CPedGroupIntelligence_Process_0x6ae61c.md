# Function: `Process`

> **Qualified Name:** `CPedGroupIntelligence::Process`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6ae61c` |
| **Signature** | `void Process(CPedGroupIntelligence * this)` |
| **Return Type** | `void` |
| **Namespace** | `CPedGroupIntelligence` |
| **Class** | `CPedGroupIntelligence` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 279 |
| **Body Range** | `0x6ae61c` .. `0x6aea77` |

## Function Metadata

**Comment:**

PedGroup.cpp:1471
DWARF DIE: db18f7
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Process(CPedGroupIntelligence * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6ae61c
 * Qualified namespace: CPedGroupIntelligence
 * Class / struct (namespace): CPedGroupIntelligence
 * Signature: void Process(CPedGroupIntelligence * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ProcessIgnorePlayerGroup @ 0x6ae264 | CPedGroupIntelligence
 * CALLEE: IsGroupResponding @ 0x6add88 | CPedGroupIntelligence
 * CALLEE: IsCurrentEventValid @ 0x6ade98 | CPedGroupIntelligence
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: ? @ (register, 0x4048, 8) | (global)
 * CALLEE: BaseEventTakesPriorityOverBaseEvent @ 0x3198e0 | CEventGroupEvent
 * CALLEE: FlushTasks @ 0x6ae4bc | CPedGroupIntelligence
 * CALLEE: ComputeEventResponseTasks @ 0x6aeab0 | CGroupEventHandler
 * CALLEE: ComputeScriptCommandTasks @ 0x6adf94 | CPedGroupIntelligence
 * CALLEE: AddEvent @ 0x6ace10 | CPedGroupIntelligence
 * CALLEE: ? @ (register, 0x4008, 8) | (global)
 * TYPE: CEventGroupEvent * | CEventGroupEvent
 * TYPE: CEvent * | CEvent
 * TYPE: CPed * | CPed
 * TYPE: CPedGroupIntelligence * | CPedGroupIntelligence
 * TYPE: CTaskAllocator * | CTaskAllocator
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: CPedGroupDefaultTaskAllocator * | CPedGroupDefaultTaskAllocator
 * TYPE: bool | bool
 * TYPE: CPedGroup * | CPedGroup
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PedGroup.cpp:1471
   DWARF DIE: db18f7
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Process(CPedGroupIntelligence * this) */

void __thiscall CPedGroupIntelligence::Process(CPedGroupIntelligence *this)

{
  CPedGroup *pCVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  bool bVar7;
  bool bVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  CTaskAllocator *pCVar12;
  CPedGroupIntelligence *this_00;
  CPedGroupIntelligence *this_01;
  CPedGroupDefaultTaskAllocator *pCVar13;
  CPedGroupIntelligence *this_02;
  CPedGroupIntelligence *this_03;
  CPed *pCVar14;
  CEvent *pCVar15;
  CEventGroupEvent *pCVar16;
  
                    /* Unresolved local var: CPedGroupMembership * membership@[???]
                       Unresolved local var: bool bResync@[???]
                       Unresolved local var: CEvent * pNewEvent@[???]
                       Unresolved local var: int i@[???] */
  ProcessIgnorePlayerGroup(this);
  pCVar1 = this->m_pPedGroup;
  pCVar16 = this->m_pCurrentEvent;
  if ((pCVar16 != (CEventGroupEvent *)0x0) &&
     (this->m_pPrimaryTaskAllocator == (CTaskAllocator *)0x0)) {
    bVar8 = IsGroupResponding(this);
    if (bVar8) {
      bVar8 = IsCurrentEventValid(this);
      if (bVar8) goto LAB_006ae690;
      pCVar16 = this->m_pCurrentEvent;
      if (pCVar16 != (CEventGroupEvent *)0x0) goto LAB_006ae664;
    }
    else {
LAB_006ae664:
      (*(pCVar16->super_CEvent)._vptr_CEvent[1])(pCVar16);
    }
    this->m_pCurrentEvent = (CEventGroupEvent *)0x0;
    if (this->m_pEventResponseTaskAllocator != (CTaskAllocator *)0x0) {
      (*this->m_pEventResponseTaskAllocator->_vptr_CTaskAllocator[1])();
    }
    this->m_pEventResponseTaskAllocator = (CTaskAllocator *)0x0;
  }
LAB_006ae690:
  pCVar14 = (pCVar1->m_membership).m_pMembers[0];
  bVar8 = pCVar14 != this->m_pedTaskPairs[0].m_pPed;
  if (bVar8) {
    this->m_pedTaskPairs[0].m_pPed = pCVar14;
    this->m_secondaryPedTaskPairs[0].m_pPed = (pCVar1->m_membership).m_pMembers[0];
    this->m_defaultPedTaskPairs[0].m_pPed = (pCVar1->m_membership).m_pMembers[0];
  }
  pCVar14 = (pCVar1->m_membership).m_pMembers[1];
  bVar2 = pCVar14 != this->m_pedTaskPairs[1].m_pPed;
  if (bVar2) {
    this->m_pedTaskPairs[1].m_pPed = pCVar14;
    this->m_secondaryPedTaskPairs[1].m_pPed = (pCVar1->m_membership).m_pMembers[1];
    this->m_defaultPedTaskPairs[1].m_pPed = (pCVar1->m_membership).m_pMembers[1];
  }
  pCVar14 = (pCVar1->m_membership).m_pMembers[2];
  bVar3 = pCVar14 != this->m_pedTaskPairs[2].m_pPed;
  if (bVar3) {
    this->m_pedTaskPairs[2].m_pPed = pCVar14;
    this->m_secondaryPedTaskPairs[2].m_pPed = (pCVar1->m_membership).m_pMembers[2];
    this->m_defaultPedTaskPairs[2].m_pPed = (pCVar1->m_membership).m_pMembers[2];
  }
  pCVar14 = (pCVar1->m_membership).m_pMembers[3];
  bVar4 = pCVar14 != this->m_pedTaskPairs[3].m_pPed;
  if (bVar4) {
    this->m_pedTaskPairs[3].m_pPed = pCVar14;
    this->m_secondaryPedTaskPairs[3].m_pPed = (pCVar1->m_membership).m_pMembers[3];
    this->m_defaultPedTaskPairs[3].m_pPed = (pCVar1->m_membership).m_pMembers[3];
  }
  pCVar14 = (pCVar1->m_membership).m_pMembers[4];
  bVar5 = pCVar14 != this->m_pedTaskPairs[4].m_pPed;
  if (bVar5) {
    this->m_pedTaskPairs[4].m_pPed = pCVar14;
    this->m_secondaryPedTaskPairs[4].m_pPed = (pCVar1->m_membership).m_pMembers[4];
    this->m_defaultPedTaskPairs[4].m_pPed = (pCVar1->m_membership).m_pMembers[4];
  }
  pCVar14 = (pCVar1->m_membership).m_pMembers[5];
  bVar6 = pCVar14 != this->m_pedTaskPairs[5].m_pPed;
  if (bVar6) {
    this->m_pedTaskPairs[5].m_pPed = pCVar14;
    this->m_secondaryPedTaskPairs[5].m_pPed = (pCVar1->m_membership).m_pMembers[5];
    this->m_defaultPedTaskPairs[5].m_pPed = (pCVar1->m_membership).m_pMembers[5];
  }
  pCVar14 = (pCVar1->m_membership).m_pMembers[6];
  bVar7 = pCVar14 != this->m_pedTaskPairs[6].m_pPed;
  if (bVar7) {
    this->m_pedTaskPairs[6].m_pPed = pCVar14;
    this->m_secondaryPedTaskPairs[6].m_pPed = (pCVar1->m_membership).m_pMembers[6];
    this->m_defaultPedTaskPairs[6].m_pPed = (pCVar1->m_membership).m_pMembers[6];
  }
  pCVar14 = (pCVar1->m_membership).m_pMembers[7];
  if (pCVar14 == this->m_pedTaskPairs[7].m_pPed) {
    if (bVar7 || (bVar6 || (bVar5 || (bVar4 || (bVar3 || (bVar2 || bVar8)))))) {
      pCVar12 = this->m_pPrimaryTaskAllocator;
      if (pCVar12 == (CTaskAllocator *)0x0) goto LAB_006ae8cc;
      goto LAB_006ae7ec;
    }
LAB_006ae7fc:
    pCVar16 = this->m_pHighestPriorityEvent;
  }
  else {
    this->m_pedTaskPairs[7].m_pPed = pCVar14;
    this->m_secondaryPedTaskPairs[7].m_pPed = (pCVar1->m_membership).m_pMembers[7];
    this->m_defaultPedTaskPairs[7].m_pPed = (pCVar1->m_membership).m_pMembers[7];
    pCVar12 = this->m_pPrimaryTaskAllocator;
    if (pCVar12 != (CTaskAllocator *)0x0) {
LAB_006ae7ec:
      (*pCVar12->_vptr_CTaskAllocator[2])(pCVar12,this);
      goto LAB_006ae7fc;
    }
LAB_006ae8cc:
                    /* Begin: inline void ComputeDefaultTasks(CPedGroupIntelligence * this, CPed *
                       pPed) */
    FlushTasks((CPedGroupIntelligence *)0x0,this->m_defaultPedTaskPairs,(CPed *)0x0);
    pCVar13 = this->m_pDefaultTaskAllocator;
    if (pCVar13 != (CPedGroupDefaultTaskAllocator *)0x0) {
      (**pCVar13->_vptr_CPedGroupDefaultTaskAllocator)(pCVar13,this->m_pPedGroup,0);
    }
    ComputeScriptCommandTasks(this);
    if (this->m_pCurrentEvent == (CEventGroupEvent *)0x0) goto LAB_006ae7fc;
                    /* Begin: inline CTaskAllocator *
                       ComputeEventResponseTasks(CPedGroupIntelligence * this) */
    if (this->m_pEventResponseTaskAllocator != (CTaskAllocator *)0x0) {
      FlushTasks(this_02,this->m_pedTaskPairs,(CPed *)0x0);
      pCVar12 = this->m_pEventResponseTaskAllocator;
      goto LAB_006ae7ec;
    }
    FlushTasks(this_02,this->m_pedTaskPairs,(CPed *)0x0);
    FlushTasks(this_03,this->m_secondaryPedTaskPairs,(CPed *)0x0);
    pCVar12 = CGroupEventHandler::ComputeEventResponseTasks(this->m_pCurrentEvent,this->m_pPedGroup)
    ;
    this->m_pEventResponseTaskAllocator = pCVar12;
    pCVar16 = this->m_pHighestPriorityEvent;
  }
  if (pCVar16 == (CEventGroupEvent *)0x0) {
LAB_006ae9b4:
    pCVar15 = (CEvent *)0x0;
    pCVar12 = this->m_pPrimaryTaskAllocator;
  }
  else {
    if (this->m_pCurrentEvent != (CEventGroupEvent *)0x0) {
      iVar9 = (*pCVar16->m_pEvent->_vptr_CEvent[2])();
      pCVar15 = this->m_pCurrentEvent->m_pEvent;
      iVar10 = (*pCVar15->_vptr_CEvent[2])(pCVar15);
      if (((iVar9 == iVar10) &&
          (uVar11 = (*this->m_pHighestPriorityEvent->m_pEvent->_vptr_CEvent[0x10])(),
          (uVar11 & 1) == 0)) ||
         (bVar8 = CEventGroupEvent::BaseEventTakesPriorityOverBaseEvent
                            (this->m_pHighestPriorityEvent,this->m_pCurrentEvent), !bVar8)) {
        iVar9 = (*this->m_pHighestPriorityEvent->m_pEvent->_vptr_CEvent[2])();
        pCVar15 = this->m_pCurrentEvent->m_pEvent;
        iVar10 = (*pCVar15->_vptr_CEvent[2])(pCVar15);
        if ((iVar9 == iVar10) &&
           (uVar11 = (*this->m_pHighestPriorityEvent->m_pEvent->_vptr_CEvent[0x10])(),
           (uVar11 & 1) != 0)) {
          uVar11 = (*(this->m_pHighestPriorityEvent->super_CEvent)._vptr_CEvent[5])();
          pCVar15 = (CEvent *)(ulong)uVar11;
          pCVar12 = this->m_pPrimaryTaskAllocator;
          goto joined_r0x006ae8c4;
        }
        goto LAB_006ae9b4;
      }
      if (this->m_pCurrentEvent != (CEventGroupEvent *)0x0) {
        (*(this->m_pCurrentEvent->super_CEvent)._vptr_CEvent[1])();
      }
    }
    this->m_pCurrentEvent = this->m_pHighestPriorityEvent;
    this->m_pHighestPriorityEvent = (CEventGroupEvent *)0x0;
    this_00 = (CPedGroupIntelligence *)0x0;
    if (this->m_pEventResponseTaskAllocator != (CTaskAllocator *)0x0) {
      uVar11 = (*this->m_pEventResponseTaskAllocator->_vptr_CTaskAllocator[1])();
      this_00 = (CPedGroupIntelligence *)(ulong)uVar11;
    }
                    /* Begin: inline CTaskAllocator *
                       ComputeEventResponseTasks(CPedGroupIntelligence * this) */
    this->m_pEventResponseTaskAllocator = (CTaskAllocator *)0x0;
    FlushTasks(this_00,this->m_pedTaskPairs,(CPed *)0x0);
    FlushTasks(this_01,this->m_secondaryPedTaskPairs,(CPed *)0x0);
    pCVar12 = CGroupEventHandler::ComputeEventResponseTasks(this->m_pCurrentEvent,this->m_pPedGroup)
    ;
    pCVar15 = (CEvent *)0x0;
    this->m_pEventResponseTaskAllocator = pCVar12;
    pCVar12 = this->m_pPrimaryTaskAllocator;
  }
joined_r0x006ae8c4:
  if ((pCVar12 != (CTaskAllocator *)0x0) &&
     (iVar9 = (*pCVar12->_vptr_CTaskAllocator[3])(pCVar12,this), iVar9 == 0)) {
    if (this->m_pPrimaryTaskAllocator != (CTaskAllocator *)0x0) {
      (*this->m_pPrimaryTaskAllocator->_vptr_CTaskAllocator[1])();
    }
    this->m_pPrimaryTaskAllocator = (CTaskAllocator *)0x0;
  }
  pCVar16 = this->m_pHighestPriorityEvent;
  if ((pCVar16 != (CEventGroupEvent *)0x0) && (this->m_pCurrentEvent != pCVar16)) {
    (*(pCVar16->super_CEvent)._vptr_CEvent[1])();
    this->m_pHighestPriorityEvent = (CEventGroupEvent *)0x0;
  }
  if (((this->m_pPrimaryTaskAllocator == (CTaskAllocator *)0x0) &&
      (this->m_pCurrentEvent != (CEventGroupEvent *)0x0)) &&
     (pCVar12 = this->m_pEventResponseTaskAllocator, pCVar12 != (CTaskAllocator *)0x0)) {
    (*pCVar12->_vptr_CTaskAllocator[3])(pCVar12,this);
  }
  if (pCVar15 == (CEvent *)0x0) {
    return;
  }
  AddEvent(this,pCVar15);
                    /* WARNING: Could not recover jumptable at 0x006aea40. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pCVar15->_vptr_CEvent[1])(pCVar15);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6ae630` | **CALL** | `` | `(ram, 0x6ae264, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x6ae634` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x100001cd, 8)` | Load value from memory address |
| 2 | `0x6ae634` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 3 | `0x6ae634` | **PTRSUB** | `(unique, 0x100001cd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6ae634` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6ae638` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x48700, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 6 | `0x6ae638` | **CBRANCH** | `` | `(ram, 0x6ae690, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 7 | `0x6ae63c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 8 | `0x6ae63c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x6ae640` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 10 | `0x6ae640` | **CBRANCH** | `` | `(ram, 0x6ae690, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 11 | `0x6ae648` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x6add88, 8), (register, 0x4000, 8)` | Direct function call |
| 12 | `0x6ae64c` | **CBRANCH** | `` | `(ram, 0x6ae664, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 13 | `0x6ae654` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x6ade98, 8), (register, 0x4000, 8)` | Direct function call |
| 14 | `0x6ae658` | **CBRANCH** | `` | `(ram, 0x6ae690, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 15 | `0x6ae65c` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 16 | `0x6ae65c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x6ae660` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 18 | `0x6ae660` | **CBRANCH** | `` | `(ram, 0x6ae674, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 19 | `0x6ae664` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000075b, 8)` | Load value from memory address |
| 20 | `0x6ae664` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(unique, 0x48700, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x6ae664` | **PTRSUB** | `(unique, 0x100001ed, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x6ae664` | **PTRSUB** | `(unique, 0x1000075b, 8)` | `(unique, 0x100001ed, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x6ae66c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 24 | `0x6ae66c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 25 | `0x6ae670` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x40a0, 8)` | Indirect (virtual/computed) function call |
| 26 | `0x6ae674` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 27 | `0x6ae674` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x428, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x6ae678` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 29 | `0x6ae678` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x6ae67c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 31 | `0x6ae67c` | **CBRANCH** | `` | `(ram, 0x6ae68c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 32 | `0x6ae680` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000205, 8)` | Load value from memory address |
| 33 | `0x6ae680` | **PTRSUB** | `(unique, 0x10000205, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x6ae684` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 35 | `0x6ae684` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 36 | `0x6ae688` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 37 | `0x6ae68c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 38 | `0x6ae68c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x428, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x6ae690` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 40 | `0x6ae690` | **PTRSUB** | `(unique, 0x10000763, 8)` | `(unique, 0x48400, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x6ae690` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000763, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x6ae694` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000225, 8)` | Load value from memory address |
| 43 | `0x6ae694` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x6ae694` | **PTRSUB** | `(unique, 0x10000225, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x6ae698` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4048, 8)` | Integer inequality comparison (!=) |
| 46 | `0x6ae69c` | **CBRANCH** | `` | `(ram, 0x6ae6bc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 47 | `0x6ae6a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000235, 8), (register, 0x4040, 8)` | Store value to memory address |
| 48 | `0x6ae6a0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x6ae6a0` | **PTRSUB** | `(unique, 0x10000235, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x6ae6a4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 51 | `0x6ae6a4` | **PTRSUB** | `(unique, 0x10000773, 8)` | `(unique, 0x48400, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x6ae6a4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000773, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x6ae6a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000245, 8), (register, 0x4040, 8)` | Store value to memory address |
| 54 | `0x6ae6a8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x118, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x6ae6a8` | **PTRSUB** | `(unique, 0x10000245, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x6ae6ac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 57 | `0x6ae6ac` | **PTRSUB** | `(unique, 0x10000783, 8)` | `(unique, 0x48400, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x6ae6ac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000783, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x6ae6b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000255, 8), (register, 0x4040, 8)` | Store value to memory address |
| 60 | `0x6ae6b0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x318, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x6ae6b0` | **PTRSUB** | `(unique, 0x10000255, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x6ae6b8` | **BRANCH** | `` | `(ram, 0x6ae6c0, 1)` | Unconditional jump to target address |
| 63 | `0x6ae6c0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 64 | `0x6ae6c0` | **PTRSUB** | `(unique, 0x10000793, 8)` | `(unique, 0x48400, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x6ae6c0` | **PTRSUB** | `(unique, 0x10000a45, 8)` | `(unique, 0x10000793, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x6ae6c0` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000a45, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 67 | `0x6ae6c4` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x1000026d, 8)` | Load value from memory address |
| 68 | `0x6ae6c4` | **PTRSUB** | `(unique, 0x1000025d, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x6ae6c4` | **PTRSUB** | `(unique, 0x1000026d, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x6ae6c4` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000025d, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 71 | `0x6ae6c8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (register, 0x4050, 8)` | Integer inequality comparison (!=) |
| 72 | `0x6ae6cc` | **CBRANCH** | `` | `(ram, 0x6ae6e8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 73 | `0x6ae6d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000285, 8), (register, 0x4048, 8)` | Store value to memory address |
| 74 | `0x6ae6d0` | **PTRSUB** | `(unique, 0x10000275, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x6ae6d0` | **PTRSUB** | `(unique, 0x10000285, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x6ae6d0` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000275, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 77 | `0x6ae6d4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 78 | `0x6ae6d4` | **PTRSUB** | `(unique, 0x100007b3, 8)` | `(unique, 0x48400, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x6ae6d4` | **PTRSUB** | `(unique, 0x10000a55, 8)` | `(unique, 0x100007b3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x6ae6d4` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000a55, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 81 | `0x6ae6d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000029d, 8), (register, 0x4040, 8)` | Store value to memory address |
| 82 | `0x6ae6d8` | **PTRSUB** | `(unique, 0x1000028d, 8)` | `(register, 0x4000, 8), (const, 0x118, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x6ae6d8` | **PTRSUB** | `(unique, 0x1000029d, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x6ae6d8` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000028d, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 85 | `0x6ae6dc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 86 | `0x6ae6dc` | **PTRSUB** | `(unique, 0x100007cb, 8)` | `(unique, 0x48400, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x6ae6dc` | **PTRSUB** | `(unique, 0x10000a65, 8)` | `(unique, 0x100007cb, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x6ae6dc` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000a65, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 89 | `0x6ae6e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002b5, 8), (register, 0x4040, 8)` | Store value to memory address |
| 90 | `0x6ae6e0` | **PTRSUB** | `(unique, 0x100002a5, 8)` | `(register, 0x4000, 8), (const, 0x318, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x6ae6e0` | **PTRSUB** | `(unique, 0x100002b5, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x6ae6e0` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100002a5, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 93 | `0x6ae6e8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 94 | `0x6ae6e8` | **PTRSUB** | `(unique, 0x100007e3, 8)` | `(unique, 0x48400, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x6ae6e8` | **PTRSUB** | `(unique, 0x10000a75, 8)` | `(unique, 0x100007e3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x6ae6e8` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000a75, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 97 | `0x6ae6ec` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x100002cd, 8)` | Load value from memory address |
| 98 | `0x6ae6ec` | **PTRSUB** | `(unique, 0x100002bd, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x6ae6ec` | **PTRSUB** | `(unique, 0x100002cd, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x6ae6ec` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100002bd, 8), (const, 0x2, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 101 | `0x6ae6f0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (register, 0x4050, 8)` | Integer inequality comparison (!=) |
| 102 | `0x6ae6f4` | **CBRANCH** | `` | `(ram, 0x6ae710, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 103 | `0x6ae6f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002e5, 8), (register, 0x4048, 8)` | Store value to memory address |
| 104 | `0x6ae6f8` | **PTRSUB** | `(unique, 0x100002d5, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x6ae6f8` | **PTRSUB** | `(unique, 0x100002e5, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x6ae6f8` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100002d5, 8), (const, 0x2, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 107 | `0x6ae6fc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 108 | `0x6ae6fc` | **PTRSUB** | `(unique, 0x10000803, 8)` | `(unique, 0x48400, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x6ae6fc` | **PTRSUB** | `(unique, 0x10000a85, 8)` | `(unique, 0x10000803, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x6ae6fc` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000a85, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 111 | `0x6ae700` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002fd, 8), (register, 0x4040, 8)` | Store value to memory address |
| 112 | `0x6ae700` | **PTRSUB** | `(unique, 0x100002ed, 8)` | `(register, 0x4000, 8), (const, 0x118, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x6ae700` | **PTRSUB** | `(unique, 0x100002fd, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x6ae700` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100002ed, 8), (const, 0x2, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 115 | `0x6ae704` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 116 | `0x6ae704` | **PTRSUB** | `(unique, 0x1000081b, 8)` | `(unique, 0x48400, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x6ae704` | **PTRSUB** | `(unique, 0x10000a95, 8)` | `(unique, 0x1000081b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x6ae704` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000a95, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 119 | `0x6ae708` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000315, 8), (register, 0x4040, 8)` | Store value to memory address |
| 120 | `0x6ae708` | **PTRSUB** | `(unique, 0x10000305, 8)` | `(register, 0x4000, 8), (const, 0x318, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x6ae708` | **PTRSUB** | `(unique, 0x10000315, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x6ae708` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000305, 8), (const, 0x2, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 123 | `0x6ae710` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 124 | `0x6ae710` | **PTRSUB** | `(unique, 0x10000833, 8)` | `(unique, 0x48400, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x6ae710` | **PTRSUB** | `(unique, 0x10000aa5, 8)` | `(unique, 0x10000833, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x6ae710` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000aa5, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 127 | `0x6ae714` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x1000032d, 8)` | Load value from memory address |
| 128 | `0x6ae714` | **PTRSUB** | `(unique, 0x1000031d, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x6ae714` | **PTRSUB** | `(unique, 0x1000032d, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x6ae714` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000031d, 8), (const, 0x3, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 131 | `0x6ae718` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (register, 0x4050, 8)` | Integer inequality comparison (!=) |
| 132 | `0x6ae71c` | **CBRANCH** | `` | `(ram, 0x6ae738, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 133 | `0x6ae720` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000345, 8), (register, 0x4048, 8)` | Store value to memory address |
| 134 | `0x6ae720` | **PTRSUB** | `(unique, 0x10000335, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x6ae720` | **PTRSUB** | `(unique, 0x10000345, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x6ae720` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000335, 8), (const, 0x3, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 137 | `0x6ae724` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 138 | `0x6ae724` | **PTRSUB** | `(unique, 0x10000853, 8)` | `(unique, 0x48400, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x6ae724` | **PTRSUB** | `(unique, 0x10000ab5, 8)` | `(unique, 0x10000853, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x6ae724` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000ab5, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 141 | `0x6ae728` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000035d, 8), (register, 0x4040, 8)` | Store value to memory address |
| 142 | `0x6ae728` | **PTRSUB** | `(unique, 0x1000034d, 8)` | `(register, 0x4000, 8), (const, 0x118, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x6ae728` | **PTRSUB** | `(unique, 0x1000035d, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x6ae728` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000034d, 8), (const, 0x3, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 145 | `0x6ae72c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 146 | `0x6ae72c` | **PTRSUB** | `(unique, 0x1000086b, 8)` | `(unique, 0x48400, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x6ae72c` | **PTRSUB** | `(unique, 0x10000ac5, 8)` | `(unique, 0x1000086b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x6ae72c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000ac5, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 149 | `0x6ae730` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000375, 8), (register, 0x4040, 8)` | Store value to memory address |
| 150 | `0x6ae730` | **PTRSUB** | `(unique, 0x10000365, 8)` | `(register, 0x4000, 8), (const, 0x318, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x6ae730` | **PTRSUB** | `(unique, 0x10000375, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x6ae730` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000365, 8), (const, 0x3, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 153 | `0x6ae738` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 154 | `0x6ae738` | **PTRSUB** | `(unique, 0x10000883, 8)` | `(unique, 0x48400, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x6ae738` | **PTRSUB** | `(unique, 0x10000ad5, 8)` | `(unique, 0x10000883, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x6ae738` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000ad5, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 157 | `0x6ae73c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x1000038d, 8)` | Load value from memory address |
| 158 | `0x6ae73c` | **PTRSUB** | `(unique, 0x1000037d, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x6ae73c` | **PTRSUB** | `(unique, 0x1000038d, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x6ae73c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000037d, 8), (const, 0x4, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 161 | `0x6ae740` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (register, 0x4050, 8)` | Integer inequality comparison (!=) |
| 162 | `0x6ae744` | **CBRANCH** | `` | `(ram, 0x6ae760, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 163 | `0x6ae748` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003a5, 8), (register, 0x4048, 8)` | Store value to memory address |
| 164 | `0x6ae748` | **PTRSUB** | `(unique, 0x10000395, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x6ae748` | **PTRSUB** | `(unique, 0x100003a5, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x6ae748` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000395, 8), (const, 0x4, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 167 | `0x6ae74c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 168 | `0x6ae74c` | **PTRSUB** | `(unique, 0x100008a3, 8)` | `(unique, 0x48400, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x6ae74c` | **PTRSUB** | `(unique, 0x10000ae5, 8)` | `(unique, 0x100008a3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x6ae74c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000ae5, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 171 | `0x6ae750` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003bd, 8), (register, 0x4040, 8)` | Store value to memory address |
| 172 | `0x6ae750` | **PTRSUB** | `(unique, 0x100003ad, 8)` | `(register, 0x4000, 8), (const, 0x118, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x6ae750` | **PTRSUB** | `(unique, 0x100003bd, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x6ae750` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100003ad, 8), (const, 0x4, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 175 | `0x6ae754` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 176 | `0x6ae754` | **PTRSUB** | `(unique, 0x100008bb, 8)` | `(unique, 0x48400, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x6ae754` | **PTRSUB** | `(unique, 0x10000af5, 8)` | `(unique, 0x100008bb, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x6ae754` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000af5, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 179 | `0x6ae758` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003d5, 8), (register, 0x4040, 8)` | Store value to memory address |
| 180 | `0x6ae758` | **PTRSUB** | `(unique, 0x100003c5, 8)` | `(register, 0x4000, 8), (const, 0x318, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x6ae758` | **PTRSUB** | `(unique, 0x100003d5, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x6ae758` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100003c5, 8), (const, 0x4, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 183 | `0x6ae760` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 184 | `0x6ae760` | **PTRSUB** | `(unique, 0x100008d3, 8)` | `(unique, 0x48400, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x6ae760` | **PTRSUB** | `(unique, 0x10000b05, 8)` | `(unique, 0x100008d3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x6ae760` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000b05, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 187 | `0x6ae764` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x100003ed, 8)` | Load value from memory address |
| 188 | `0x6ae764` | **PTRSUB** | `(unique, 0x100003dd, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x6ae764` | **PTRSUB** | `(unique, 0x100003ed, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x6ae764` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100003dd, 8), (const, 0x5, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 191 | `0x6ae768` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (register, 0x4050, 8)` | Integer inequality comparison (!=) |
| 192 | `0x6ae76c` | **CBRANCH** | `` | `(ram, 0x6ae788, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 193 | `0x6ae770` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000405, 8), (register, 0x4048, 8)` | Store value to memory address |
| 194 | `0x6ae770` | **PTRSUB** | `(unique, 0x100003f5, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x6ae770` | **PTRSUB** | `(unique, 0x10000405, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x6ae770` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100003f5, 8), (const, 0x5, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 197 | `0x6ae774` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 198 | `0x6ae774` | **PTRSUB** | `(unique, 0x100008f3, 8)` | `(unique, 0x48400, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x6ae774` | **PTRSUB** | `(unique, 0x10000b15, 8)` | `(unique, 0x100008f3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x6ae774` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000b15, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 201 | `0x6ae778` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000041d, 8), (register, 0x4040, 8)` | Store value to memory address |
| 202 | `0x6ae778` | **PTRSUB** | `(unique, 0x1000040d, 8)` | `(register, 0x4000, 8), (const, 0x118, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x6ae778` | **PTRSUB** | `(unique, 0x1000041d, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x6ae778` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000040d, 8), (const, 0x5, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 205 | `0x6ae77c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 206 | `0x6ae77c` | **PTRSUB** | `(unique, 0x1000090b, 8)` | `(unique, 0x48400, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x6ae77c` | **PTRSUB** | `(unique, 0x10000b25, 8)` | `(unique, 0x1000090b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x6ae77c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000b25, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 209 | `0x6ae780` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000435, 8), (register, 0x4040, 8)` | Store value to memory address |
| 210 | `0x6ae780` | **PTRSUB** | `(unique, 0x10000425, 8)` | `(register, 0x4000, 8), (const, 0x318, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x6ae780` | **PTRSUB** | `(unique, 0x10000435, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x6ae780` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000425, 8), (const, 0x5, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 213 | `0x6ae788` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 214 | `0x6ae788` | **PTRSUB** | `(unique, 0x10000923, 8)` | `(unique, 0x48400, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 215 | `0x6ae788` | **PTRSUB** | `(unique, 0x10000b35, 8)` | `(unique, 0x10000923, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 216 | `0x6ae788` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000b35, 8), (const, 0x6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 217 | `0x6ae78c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x1000044d, 8)` | Load value from memory address |
| 218 | `0x6ae78c` | **PTRSUB** | `(unique, 0x1000043d, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x6ae78c` | **PTRSUB** | `(unique, 0x1000044d, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x6ae78c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000043d, 8), (const, 0x6, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 221 | `0x6ae790` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (register, 0x4050, 8)` | Integer inequality comparison (!=) |
| 222 | `0x6ae794` | **CBRANCH** | `` | `(ram, 0x6ae7b0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 223 | `0x6ae798` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000465, 8), (register, 0x4048, 8)` | Store value to memory address |
| 224 | `0x6ae798` | **PTRSUB** | `(unique, 0x10000455, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x6ae798` | **PTRSUB** | `(unique, 0x10000465, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x6ae798` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000455, 8), (const, 0x6, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 227 | `0x6ae79c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 228 | `0x6ae79c` | **PTRSUB** | `(unique, 0x10000943, 8)` | `(unique, 0x48400, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 229 | `0x6ae79c` | **PTRSUB** | `(unique, 0x10000b45, 8)` | `(unique, 0x10000943, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 230 | `0x6ae79c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000b45, 8), (const, 0x6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 231 | `0x6ae7a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000047d, 8), (register, 0x4040, 8)` | Store value to memory address |
| 232 | `0x6ae7a0` | **PTRSUB** | `(unique, 0x1000046d, 8)` | `(register, 0x4000, 8), (const, 0x118, 8)` | Pointer subtraction or struct field offset access |
| 233 | `0x6ae7a0` | **PTRSUB** | `(unique, 0x1000047d, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x6ae7a0` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000046d, 8), (const, 0x6, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 235 | `0x6ae7a4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 236 | `0x6ae7a4` | **PTRSUB** | `(unique, 0x1000095b, 8)` | `(unique, 0x48400, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 237 | `0x6ae7a4` | **PTRSUB** | `(unique, 0x10000b55, 8)` | `(unique, 0x1000095b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 238 | `0x6ae7a4` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000b55, 8), (const, 0x6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 239 | `0x6ae7a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000495, 8), (register, 0x4040, 8)` | Store value to memory address |
| 240 | `0x6ae7a8` | **PTRSUB** | `(unique, 0x10000485, 8)` | `(register, 0x4000, 8), (const, 0x318, 8)` | Pointer subtraction or struct field offset access |
| 241 | `0x6ae7a8` | **PTRSUB** | `(unique, 0x10000495, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 242 | `0x6ae7a8` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000485, 8), (const, 0x6, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 243 | `0x6ae7b0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 244 | `0x6ae7b0` | **PTRSUB** | `(unique, 0x10000973, 8)` | `(unique, 0x48400, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 245 | `0x6ae7b0` | **PTRSUB** | `(unique, 0x10000b65, 8)` | `(unique, 0x10000973, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 246 | `0x6ae7b0` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000b65, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 247 | `0x6ae7b4` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x100004ad, 8)` | Load value from memory address |
| 248 | `0x6ae7b4` | **PTRSUB** | `(unique, 0x1000049d, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 249 | `0x6ae7b4` | **PTRSUB** | `(unique, 0x100004ad, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 250 | `0x6ae7b4` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000049d, 8), (const, 0x7, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 251 | `0x6ae7b8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (register, 0x4050, 8)` | Integer equality comparison (==) |
| 252 | `0x6ae7bc` | **CBRANCH** | `` | `(ram, 0x6ae7e0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 253 | `0x6ae7c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004c5, 8), (register, 0x4048, 8)` | Store value to memory address |
| 254 | `0x6ae7c0` | **PTRSUB** | `(unique, 0x100004b5, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 255 | `0x6ae7c0` | **PTRSUB** | `(unique, 0x100004c5, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 256 | `0x6ae7c0` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100004b5, 8), (const, 0x7, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 257 | `0x6ae7c4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 258 | `0x6ae7c4` | **PTRSUB** | `(unique, 0x10000993, 8)` | `(unique, 0x48400, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 259 | `0x6ae7c4` | **PTRSUB** | `(unique, 0x10000b75, 8)` | `(unique, 0x10000993, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 260 | `0x6ae7c4` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000b75, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 261 | `0x6ae7c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004dd, 8), (register, 0x4040, 8)` | Store value to memory address |
| 262 | `0x6ae7c8` | **PTRSUB** | `(unique, 0x100004cd, 8)` | `(register, 0x4000, 8), (const, 0x118, 8)` | Pointer subtraction or struct field offset access |
| 263 | `0x6ae7c8` | **PTRSUB** | `(unique, 0x100004dd, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 264 | `0x6ae7c8` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100004cd, 8), (const, 0x7, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 265 | `0x6ae7cc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 266 | `0x6ae7cc` | **PTRSUB** | `(unique, 0x100009ab, 8)` | `(unique, 0x48400, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 267 | `0x6ae7cc` | **PTRSUB** | `(unique, 0x10000b85, 8)` | `(unique, 0x100009ab, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 268 | `0x6ae7cc` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000b85, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 269 | `0x6ae7d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004f5, 8), (register, 0x4040, 8)` | Store value to memory address |
| 270 | `0x6ae7d0` | **PTRSUB** | `(unique, 0x100004e5, 8)` | `(register, 0x4000, 8), (const, 0x318, 8)` | Pointer subtraction or struct field offset access |
| 271 | `0x6ae7d0` | **PTRSUB** | `(unique, 0x100004f5, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 272 | `0x6ae7d0` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100004e5, 8), (const, 0x7, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 273 | `0x6ae7d4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 274 | `0x6ae7d4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 275 | `0x6ae7d8` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 276 | `0x6ae7d8` | **CBRANCH** | `` | `(ram, 0x6ae7ec, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 277 | `0x6ae7e0` | **CBRANCH** | `` | `(ram, 0x6ae7fc, 1), (unique, 0x1000018a, 1)` | Conditional branch based on boolean condition |
| 278 | `0x6ae7e0` | **BOOL_OR** | `(unique, 0x1000018a, 1)` | `(register, 0x108, 1), (unique, 0x1000019c, 1)` | Boolean OR |
| 279 | `0x6ae7e0` | **BOOL_OR** | `(unique, 0x1000019c, 1)` | `(register, 0x108, 1), (unique, 0x100001a0, 1)` | Boolean OR |
| 280 | `0x6ae7e0` | **BOOL_OR** | `(unique, 0x100001a0, 1)` | `(register, 0x108, 1), (unique, 0x100001a4, 1)` | Boolean OR |
| 281 | `0x6ae7e0` | **BOOL_OR** | `(unique, 0x100001a4, 1)` | `(register, 0x108, 1), (unique, 0x100001a8, 1)` | Boolean OR |
| 282 | `0x6ae7e0` | **BOOL_OR** | `(unique, 0x100001a8, 1)` | `(register, 0x108, 1), (unique, 0x100001ac, 1)` | Boolean OR |
| 283 | `0x6ae7e0` | **BOOL_OR** | `(unique, 0x100001ac, 1)` | `(register, 0x108, 1), (register, 0x108, 1)` | Boolean OR |
| 284 | `0x6ae7e4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 285 | `0x6ae7e4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 286 | `0x6ae7e8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 287 | `0x6ae7e8` | **CBRANCH** | `` | `(ram, 0x6ae8cc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 288 | `0x6ae7ec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000050d, 8)` | Load value from memory address |
| 289 | `0x6ae7ec` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 290 | `0x6ae7ec` | **PTRSUB** | `(unique, 0x1000050d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 291 | `0x6ae7f4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 292 | `0x6ae7f4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 293 | `0x6ae7f8` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 294 | `0x6ae7fc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 295 | `0x6ae7fc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 296 | `0x6ae800` | **INT_EQUAL** | `(unique, 0x10000c60, 1)` | `(unique, 0x10000c58, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 297 | `0x6ae800` | **CBRANCH** | `` | `(ram, 0x6ae9b4, 1), (unique, 0x10000c60, 1)` | Conditional branch based on boolean condition |
| 298 | `0x6ae800` | **MULTIEQUAL** | `(unique, 0x10000c58, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 299 | `0x6ae804` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 300 | `0x6ae804` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 301 | `0x6ae808` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 302 | `0x6ae808` | **CBRANCH** | `` | `(ram, 0x6ae878, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 303 | `0x6ae80c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 304 | `0x6ae80c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000c58, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 305 | `0x6ae810` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000535, 8)` | Load value from memory address |
| 306 | `0x6ae810` | **PTRSUB** | `(unique, 0x10000535, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 307 | `0x6ae814` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 308 | `0x6ae814` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 309 | `0x6ae818` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 310 | `0x6ae81c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 311 | `0x6ae81c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 312 | `0x6ae824` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 313 | `0x6ae824` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 314 | `0x6ae828` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x1000054d, 8)` | Load value from memory address |
| 315 | `0x6ae828` | **PTRSUB** | `(unique, 0x1000054d, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 316 | `0x6ae830` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 317 | `0x6ae830` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 318 | `0x6ae834` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4048, 8), (register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 319 | `0x6ae838` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | Integer equality comparison (==) |
| 320 | `0x6ae83c` | **CBRANCH** | `` | `(ram, 0x6ae858, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 321 | `0x6ae840` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 322 | `0x6ae840` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 323 | `0x6ae844` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 324 | `0x6ae844` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 325 | `0x6ae848` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000565, 8)` | Load value from memory address |
| 326 | `0x6ae848` | **PTRSUB** | `(unique, 0x10000565, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 327 | `0x6ae84c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 328 | `0x6ae84c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x10, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 329 | `0x6ae850` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 330 | `0x6ae854` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 331 | `0x6ae854` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 332 | `0x6ae854` | **CBRANCH** | `` | `(ram, 0x6ae920, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 333 | `0x6ae858` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 334 | `0x6ae858` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 335 | `0x6ae858` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 336 | `0x6ae858` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 337 | `0x6ae85c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3198e0, 8), (unique, 0x48700, 8), (unique, 0x48400, 8)` | Direct function call |
| 338 | `0x6ae860` | **CBRANCH** | `` | `(ram, 0x6ae920, 1), (unique, 0x10000c66, 1)` | Conditional branch based on boolean condition |
| 339 | `0x6ae860` | **BOOL_NEGATE** | `(unique, 0x10000c66, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 340 | `0x6ae864` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 341 | `0x6ae864` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 342 | `0x6ae868` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 343 | `0x6ae868` | **CBRANCH** | `` | `(ram, 0x6ae878, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 344 | `0x6ae86c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100009db, 8)` | Load value from memory address |
| 345 | `0x6ae86c` | **PTRSUB** | `(unique, 0x10000585, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 346 | `0x6ae86c` | **PTRSUB** | `(unique, 0x100009db, 8)` | `(unique, 0x10000585, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 347 | `0x6ae870` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 348 | `0x6ae870` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 349 | `0x6ae874` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 350 | `0x6ae878` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 351 | `0x6ae878` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 352 | `0x6ae87c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 353 | `0x6ae87c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x428, 8)` | Pointer subtraction or struct field offset access |
| 354 | `0x6ae880` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4040, 8)` | Store value to memory address |
| 355 | `0x6ae880` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 356 | `0x6ae880` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 357 | `0x6ae880` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 358 | `0x6ae884` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 359 | `0x6ae884` | **CBRANCH** | `` | `(ram, 0x6ae894, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 360 | `0x6ae884` | **COPY** | `(unique, 0x100001c2, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 361 | `0x6ae888` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100005ad, 8)` | Load value from memory address |
| 362 | `0x6ae888` | **PTRSUB** | `(unique, 0x100005ad, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 363 | `0x6ae88c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 364 | `0x6ae88c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 365 | `0x6ae890` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 366 | `0x6ae890` | **INT_ZEXT** | `(unique, 0x10000c6a, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 367 | `0x6ae890` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000c6a, 8)` | Type cast without changing bit representation |
| 368 | `0x6ae894` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x100001c2, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 369 | `0x6ae894` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 370 | `0x6ae89c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 371 | `0x6ae89c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x428, 8)` | Pointer subtraction or struct field offset access |
| 372 | `0x6ae8a0` | **CALL** | `` | `(ram, 0x6ae4bc, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 373 | `0x6ae8a0` | **INDIRECT** | `(register, 0x4000, 8)` | `(const, 0x0, 8), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x6ae8a4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x118, 8)` | Pointer subtraction or struct field offset access |
| 375 | `0x6ae8ac` | **CALL** | `` | `(ram, 0x6ae4bc, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 376 | `0x6ae8b0` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x100005d5, 8)` | Load value from memory address |
| 377 | `0x6ae8b0` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 378 | `0x6ae8b0` | **PTRSUB** | `(unique, 0x100005d5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 379 | `0x6ae8b0` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 380 | `0x6ae8b4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x6aeab0, 8), (unique, 0x48700, 8), (unique, 0x48400, 8)` | Direct function call |
| 381 | `0x6ae8b8` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 382 | `0x6ae8bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 383 | `0x6ae8bc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x428, 8)` | Pointer subtraction or struct field offset access |
| 384 | `0x6ae8c0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 385 | `0x6ae8c0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 386 | `0x6ae8c4` | **INT_NOTEQUAL** | `(unique, 0x10000a23, 1)` | `(unique, 0x10000a1b, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 387 | `0x6ae8c4` | **CBRANCH** | `` | `(ram, 0x6ae9c0, 1), (unique, 0x10000a23, 1)` | Conditional branch based on boolean condition |
| 388 | `0x6ae8c4` | **MULTIEQUAL** | `(unique, 0x10000a13, 8)` | `(register, 0x40a0, 8), (register, 0x40a0, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 389 | `0x6ae8c4` | **MULTIEQUAL** | `(unique, 0x10000a1b, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 390 | `0x6ae8cc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x318, 8)` | Pointer subtraction or struct field offset access |
| 391 | `0x6ae8d4` | **CALL** | `` | `(ram, 0x6ae4bc, 8), (const, 0x0, 8), (unique, 0x23700, 8), (const, 0x...` | Direct function call |
| 392 | `0x6ae8d8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 393 | `0x6ae8d8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x418, 8)` | Pointer subtraction or struct field offset access |
| 394 | `0x6ae8dc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 395 | `0x6ae8dc` | **CBRANCH** | `` | `(ram, 0x6ae8f4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 396 | `0x6ae8e0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000605, 8)` | Load value from memory address |
| 397 | `0x6ae8e0` | **PTRSUB** | `(unique, 0x10000605, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 398 | `0x6ae8e4` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0x1000060d, 8)` | Load value from memory address |
| 399 | `0x6ae8e4` | **PTRSUB** | `(unique, 0x1000060d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 400 | `0x6ae8ec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 401 | `0x6ae8f0` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), ...` | Indirect (virtual/computed) function call |
| 402 | `0x6ae8f8` | **CALL** | `` | `(ram, 0x6adf94, 8), (register, 0x4000, 8)` | Direct function call |
| 403 | `0x6ae8f8` | **INDIRECT** | `(register, 0x4000, 8)` | `(const, 0x0, 8), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x6ae8fc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 405 | `0x6ae8fc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 406 | `0x6ae900` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 407 | `0x6ae900` | **CBRANCH** | `` | `(ram, 0x6ae7fc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 408 | `0x6ae904` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 409 | `0x6ae904` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x428, 8)` | Pointer subtraction or struct field offset access |
| 410 | `0x6ae908` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 411 | `0x6ae910` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 412 | `0x6ae910` | **CBRANCH** | `` | `(ram, 0x6ae990, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 413 | `0x6ae914` | **CALL** | `` | `(ram, 0x6ae4bc, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 414 | `0x6ae918` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 415 | `0x6ae918` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x428, 8)` | Pointer subtraction or struct field offset access |
| 416 | `0x6ae91c` | **BRANCH** | `` | `(ram, 0x6ae7ec, 1)` | Unconditional jump to target address |
| 417 | `0x6ae920` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 418 | `0x6ae920` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 419 | `0x6ae924` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 420 | `0x6ae924` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 421 | `0x6ae928` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000645, 8)` | Load value from memory address |
| 422 | `0x6ae928` | **PTRSUB** | `(unique, 0x10000645, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 423 | `0x6ae92c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 424 | `0x6ae92c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 425 | `0x6ae930` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 426 | `0x6ae934` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 427 | `0x6ae934` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 428 | `0x6ae93c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 429 | `0x6ae93c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 430 | `0x6ae940` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x1000065d, 8)` | Load value from memory address |
| 431 | `0x6ae940` | **PTRSUB** | `(unique, 0x1000065d, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 432 | `0x6ae948` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 433 | `0x6ae948` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 434 | `0x6ae94c` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4048, 8), (register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 435 | `0x6ae950` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | Integer equality comparison (==) |
| 436 | `0x6ae954` | **CBRANCH** | `` | `(ram, 0x6ae9b4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 437 | `0x6ae958` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 438 | `0x6ae958` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 439 | `0x6ae95c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 440 | `0x6ae95c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 441 | `0x6ae960` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000675, 8)` | Load value from memory address |
| 442 | `0x6ae960` | **PTRSUB** | `(unique, 0x10000675, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 443 | `0x6ae964` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 444 | `0x6ae964` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x10, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 445 | `0x6ae968` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 446 | `0x6ae96c` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 447 | `0x6ae96c` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 448 | `0x6ae96c` | **CBRANCH** | `` | `(ram, 0x6ae9b4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 449 | `0x6ae970` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 450 | `0x6ae970` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 451 | `0x6ae974` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100009fb, 8)` | Load value from memory address |
| 452 | `0x6ae974` | **PTRSUB** | `(unique, 0x10000685, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 453 | `0x6ae974` | **PTRSUB** | `(unique, 0x100009fb, 8)` | `(unique, 0x10000685, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 454 | `0x6ae978` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 455 | `0x6ae978` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 456 | `0x6ae97c` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 457 | `0x6ae97c` | **INT_ZEXT** | `(unique, 0x10000c72, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 458 | `0x6ae97c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000c72, 8)` | Type cast without changing bit representation |
| 459 | `0x6ae984` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 460 | `0x6ae984` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 461 | `0x6ae990` | **CALL** | `` | `(ram, 0x6ae4bc, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 462 | `0x6ae990` | **INDIRECT** | `(register, 0x4000, 8)` | `(const, 0x0, 8), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x6ae994` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x118, 8)` | Pointer subtraction or struct field offset access |
| 464 | `0x6ae99c` | **CALL** | `` | `(ram, 0x6ae4bc, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 465 | `0x6ae9a0` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x1000069d, 8)` | Load value from memory address |
| 466 | `0x6ae9a0` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 467 | `0x6ae9a0` | **PTRSUB** | `(unique, 0x1000069d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 468 | `0x6ae9a0` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 469 | `0x6ae9a4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x6aeab0, 8), (unique, 0x48700, 8), (unique, 0x48400, 8)` | Direct function call |
| 470 | `0x6ae9a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 471 | `0x6ae9a8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x428, 8)` | Pointer subtraction or struct field offset access |
| 472 | `0x6ae9ac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 473 | `0x6ae9ac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 474 | `0x6ae9b4` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 475 | `0x6ae9b8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 476 | `0x6ae9b8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 477 | `0x6ae9c0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100006c5, 8)` | Load value from memory address |
| 478 | `0x6ae9c0` | **PTRSUB** | `(unique, 0x100006c5, 8)` | `(unique, 0x10000a1b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 479 | `0x6ae9c8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 480 | `0x6ae9c8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 481 | `0x6ae9cc` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (unique, 0x10000a1b, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 482 | `0x6ae9d0` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 483 | `0x6ae9d0` | **CBRANCH** | `` | `(ram, 0x6ae9ec, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 484 | `0x6ae9d4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 485 | `0x6ae9d4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 486 | `0x6ae9d8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 487 | `0x6ae9d8` | **CBRANCH** | `` | `(ram, 0x6ae9e8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 488 | `0x6ae9dc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100006dd, 8)` | Load value from memory address |
| 489 | `0x6ae9dc` | **PTRSUB** | `(unique, 0x100006dd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 490 | `0x6ae9e0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 491 | `0x6ae9e0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 492 | `0x6ae9e4` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 493 | `0x6ae9e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 494 | `0x6ae9e8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 495 | `0x6ae9ec` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 496 | `0x6ae9ec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 497 | `0x6ae9f0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 498 | `0x6ae9f0` | **CBRANCH** | `` | `(ram, 0x6aea10, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 499 | `0x6ae9f4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 500 | `0x6ae9f4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 501 | `0x6ae9f8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Integer inequality comparison (!=) |
| 502 | `0x6ae9fc` | **CBRANCH** | `` | `(ram, 0x6aea10, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 503 | `0x6aea00` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000a03, 8)` | Load value from memory address |
| 504 | `0x6aea00` | **PTRSUB** | `(unique, 0x10000705, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 505 | `0x6aea00` | **PTRSUB** | `(unique, 0x10000a03, 8)` | `(unique, 0x10000705, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 506 | `0x6aea04` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 507 | `0x6aea04` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 508 | `0x6aea08` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 509 | `0x6aea0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 510 | `0x6aea0c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 511 | `0x6aea10` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 512 | `0x6aea10` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 513 | `0x6aea14` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 514 | `0x6aea14` | **CBRANCH** | `` | `(ram, 0x6aea44, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 515 | `0x6aea24` | **CALL** | `` | `(ram, 0x6ace10, 8), (register, 0x4000, 8), (unique, 0x10000a13, 8)` | Direct function call |
| 516 | `0x6aea28` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000071d, 8)` | Load value from memory address |
| 517 | `0x6aea28` | **PTRSUB** | `(unique, 0x1000071d, 8)` | `(unique, 0x10000a13, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 518 | `0x6aea38` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 519 | `0x6aea38` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 520 | `0x6aea40` | **CALLIND** | `` | `(register, 0x4008, 8), (unique, 0x10000a13, 8)` | Indirect (virtual/computed) function call |
| 521 | `0x6aea40` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 522 | `0x6aea44` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 523 | `0x6aea44` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 524 | `0x6aea48` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 525 | `0x6aea48` | **CBRANCH** | `` | `(ram, 0x6aea18, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 526 | `0x6aea4c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 527 | `0x6aea4c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x428, 8)` | Pointer subtraction or struct field offset access |
| 528 | `0x6aea50` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 529 | `0x6aea50` | **CBRANCH** | `` | `(ram, 0x6aea18, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 530 | `0x6aea54` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000735, 8)` | Load value from memory address |
| 531 | `0x6aea54` | **PTRSUB** | `(unique, 0x10000735, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 532 | `0x6aea5c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 533 | `0x6aea5c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 534 | `0x6aea60` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 535 | `0x6aea64` | **INT_EQUAL** | `(unique, 0x100001b1, 1)` | `(unique, 0x10000a13, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 536 | `0x6aea64` | **CBRANCH** | `` | `(ram, 0x6aea1c, 1), (unique, 0x100001b1, 1)` | Conditional branch based on boolean condition |
| 537 | `0x6aea74` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| STORE | Store value to memory address |
| BRANCH | Unconditional jump to target address |
| BOOL_OR | Boolean OR |
| INT_AND | Bitwise AND |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| COPY | Direct copy/assignment of a value |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar16 | (unique, 0x48700, 8) | ? | — | 28 | 1841 | 1813 |
| pCVar16 | (unique, 0x10000c58, 8) | ? | — | 345 | 2576 | 2231 |
| pCVar16 | (register, 0x4000, 8) | ? | — | 484 | 2396 | 1912 |
| pCVar16 | (register, 0x4040, 8) | ? | — | 344 | 2576 | 2232 |
| pCVar16 | (register, 0x4040, 8) | ? | — | 694 | 2576 | 1882 |
| pCVar16 | (register, 0x40a0, 8) | ? | — | 64 | 2233 | 2169 |
| pCVar16 | (register, 0x40a0, 8) | ? | — | 54 | 1841 | 1787 |
| pCVar15 | (unique, 0x10000a13, 8) | ? | — | 518 | 2499 | 1981 |
| pCVar15 | (register, 0x4000, 8) | ? | — | 2499 | 2588 | 89 |
| pCVar15 | (register, 0x4040, 8) | ? | — | 364 | 2341 | 1977 |
| pCVar15 | (register, 0x4040, 8) | ? | — | 615 | 2375 | 1760 |
| pCVar15 | (register, 0x40a0, 8) | ? | — | 666 | 2499 | 1833 |
| pCVar15 | (register, 0x40a0, 8) | ? | — | 475 | 2499 | 2024 |
| pCVar14 | (register, 0x4040, 8) | ? | — | 83 | 97 | 14 |
| pCVar14 | (register, 0x4048, 8) | ? | — | 109 | 123 | 14 |
| pCVar14 | (register, 0x4048, 8) | ? | — | 134 | 148 | 14 |
| pCVar14 | (register, 0x4048, 8) | ? | — | 159 | 173 | 14 |
| pCVar14 | (register, 0x4048, 8) | ? | — | 184 | 198 | 14 |
| pCVar14 | (register, 0x4048, 8) | ? | — | 209 | 223 | 14 |
| pCVar14 | (register, 0x4048, 8) | ? | — | 234 | 248 | 14 |
| pCVar14 | (register, 0x4048, 8) | ? | — | 259 | 273 | 14 |
| this_03 | (register, 0x4000, 8) | ? | — | 682 | 1523 | 841 |
| pCVar12 | (unique, 0x10000a1b, 8) | ? | — | 480 | 2500 | 2020 |
| pCVar12 | (register, 0x4000, 8) | ? | — | 342 | 2333 | 1991 |
| pCVar12 | (register, 0x4000, 8) | ? | — | 283 | 1553 | 1270 |
| pCVar12 | (register, 0x4000, 8) | ? | — | 333 | 1553 | 1220 |
| pCVar12 | (register, 0x4000, 8) | ? | — | 703 | 1553 | 850 |
| pCVar12 | (register, 0x4000, 8) | ? | — | 690 | 692 | 2 |
| pCVar12 | (register, 0x4000, 8) | ? | — | 668 | 2500 | 1832 |
| pCVar12 | (register, 0x4000, 8) | ? | — | 479 | 2500 | 2021 |
| pCVar12 | (register, 0x4000, 8) | ? | — | 662 | 2500 | 1838 |
| pCVar12 | (register, 0x4000, 8) | ? | — | 474 | 477 | 3 |
| pCVar12 | (register, 0x4000, 8) | ? | — | 563 | 2402 | 1839 |
| uVar11 | (register, 0x4000, 4) | ? | — | 394 | 396 | 2 |
| uVar11 | (register, 0x4000, 4) | ? | — | 443 | 1494 | 1051 |
| uVar11 | (register, 0x4000, 4) | ? | — | 645 | 647 | 2 |
| uVar11 | (register, 0x4000, 4) | ? | — | 659 | 1504 | 845 |
| iVar10 | (register, 0x4000, 4) | ? | — | 372 | 377 | 5 |
| iVar10 | (register, 0x4000, 4) | ? | — | 623 | 628 | 5 |
| iVar9 | (register, 0x4000, 4) | ? | — | 359 | 377 | 18 |
| iVar9 | (register, 0x4000, 4) | ? | — | 610 | 628 | 18 |
| iVar9 | (register, 0x4000, 4) | ? | — | 583 | 584 | 1 |
| this_02 | (register, 0x4000, 8) | ? | — | 331 | 1522 | 1191 |
| pCVar13 | (register, 0x4000, 8) | ? | — | 298 | 2364 | 2066 |
| this_01 | (register, 0x4000, 8) | ? | — | 466 | 1537 | 1071 |
| this_00 | (unique, 0x100001c2, 8) | ? | — | 1556 | 2225 | 669 |
| this_00 | (register, 0x4000, 8) | ? | — | 456 | 1556 | 1100 |
| this_00 | (register, 0x4000, 8) | ? | — | 1556 | 2587 | 1031 |
| bVar4 | (register, 0x108, 1) | ? | — | 166 | 2209 | 2043 |
| bVar3 | (register, 0x108, 1) | ? | — | 141 | 2213 | 2072 |
| bVar2 | (register, 0x108, 1) | ? | — | 116 | 2217 | 2101 |
| pCVar1 | (unique, 0x48400, 8) | ? | — | 26 | 2486 | 2460 |
| this | (register, 0x4000, 8) | ? | — | 24 | 2401 | 2377 |
| bVar8 | (register, 0x108, 1) | ? | — | 90 | 2217 | 2127 |
| bVar8 | (register, 0x4000, 1) | ? | — | 39 | 44 | 5 |
| bVar8 | (register, 0x4000, 1) | ? | — | 47 | 52 | 5 |
| bVar8 | (register, 0x4000, 1) | ? | — | 407 | 2583 | 2176 |
| bVar7 | (register, 0x108, 1) | ? | — | 241 | 2183 | 1942 |
| bVar6 | (register, 0x108, 1) | ? | — | 216 | 2201 | 1985 |
| bVar5 | (register, 0x108, 1) | ? | — | 191 | 2205 | 2014 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPedGroupIntelligence * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar16 | (unique, 0x10000c58, 8) | 0x6ae800 | INT_EQUAL@0x6ae800, PTRSUB@0x6ae80c |
| pCVar16 | (register, 0x40a0, 8) | 0x6ae664 | PTRSUB@0x6ae664, CALLIND@0x6ae670 |
| pCVar15 | (unique, 0x10000a13, 8) | 0x6ae8c4 | INT_EQUAL@0x6aea64, CALL@0x6aea24, PTRSUB@0x6aea28, CALLIND@0x6aea40 |
| pCVar12 | (unique, 0x10000a1b, 8) | 0x6ae8c4 | INT_NOTEQUAL@0x6ae8c4, PTRSUB@0x6ae9c0, CALLIND@0x6ae9cc |
| pCVar12 | (register, 0x4000, 8) | 0x6ae7ec | PTRSUB@0x6ae7ec, CALLIND@0x6ae7f8 |
| this_00 | (register, 0x4000, 8) | 0x6ae894 | CALL@0x6ae8a0 |

### SSA Def-Use Graph

Nodes: 60 | Edges: 270

## Decompiler AST

Nodes: 1141 | Edges: 1140

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6ae61c | — |
| block_1 | BlockNode | B1 | 0x6ae63c | — |
| block_2 | BlockNode | B2 | 0x6ae644 | — |
| block_3 | BlockNode | B3 | 0x6ae650 | — |
| block_4 | BlockNode | B4 | 0x6ae65c | — |
| block_5 | BlockNode | B5 | 0x6ae664 | — |
| block_6 | BlockNode | B6 | 0x6ae674 | — |
| block_7 | BlockNode | B7 | 0x6ae680 | — |
| block_8 | BlockNode | B8 | 0x6ae68c | — |
| block_9 | BlockNode | B9 | 0x6ae690 | — |
| block_10 | BlockNode | B10 | 0x6ae6a0 | — |
| block_11 | BlockNode | B11 | 0x6ae6c0 | — |
| block_12 | BlockNode | B12 | 0x6ae6d0 | — |
| block_13 | BlockNode | B13 | 0x6ae6e8 | — |
| block_14 | BlockNode | B14 | 0x6ae6f8 | — |
| block_15 | BlockNode | B15 | 0x6ae710 | — |
| block_16 | BlockNode | B16 | 0x6ae720 | — |
| block_17 | BlockNode | B17 | 0x6ae738 | — |
| block_18 | BlockNode | B18 | 0x6ae748 | — |
| block_19 | BlockNode | B19 | 0x6ae760 | — |
| block_20 | BlockNode | B20 | 0x6ae770 | — |
| block_21 | BlockNode | B21 | 0x6ae788 | — |
| block_22 | BlockNode | B22 | 0x6ae798 | — |
| block_23 | BlockNode | B23 | 0x6ae7b0 | — |
| block_24 | BlockNode | B24 | 0x6ae7e0 | — |
| block_25 | BlockNode | B25 | 0x6ae7e4 | — |
| block_26 | BlockNode | B26 | 0x6ae7c0 | — |
| block_27 | BlockNode | B27 | 0x6ae8cc | — |
| block_28 | BlockNode | B28 | 0x6ae8e0 | — |
| block_29 | BlockNode | B29 | 0x6ae8f4 | — |
| block_30 | BlockNode | B30 | 0x6ae904 | — |
| block_31 | BlockNode | B31 | 0x6ae914 | — |
| block_32 | BlockNode | B32 | 0x6ae7ec | — |
| block_33 | BlockNode | B33 | 0x6ae7fc | — |
| block_34 | BlockNode | B34 | 0x6ae990 | — |
| block_35 | BlockNode | B35 | 0x6ae800 | — |
| block_36 | BlockNode | B36 | 0x6ae804 | — |
| block_37 | BlockNode | B37 | 0x6ae80c | — |
| block_38 | BlockNode | B38 | 0x6ae840 | — |
| block_39 | BlockNode | B39 | 0x6ae858 | — |
| block_40 | BlockNode | B40 | 0x6ae864 | — |
| block_41 | BlockNode | B41 | 0x6ae86c | — |
| block_42 | BlockNode | B42 | 0x6ae878 | — |
| block_43 | BlockNode | B43 | 0x6ae888 | — |
| block_44 | BlockNode | B44 | 0x6ae894 | — |
| block_45 | BlockNode | B45 | 0x6ae920 | — |
| block_46 | BlockNode | B46 | 0x6ae958 | — |
| block_47 | BlockNode | B47 | 0x6ae9b4 | — |
| block_48 | BlockNode | B48 | 0x6ae970 | — |
| block_49 | BlockNode | B49 | 0x6ae8c4 | — |
| block_50 | BlockNode | B50 | 0x6ae9c0 | — |
| block_51 | BlockNode | B51 | 0x6ae9d4 | — |
| block_52 | BlockNode | B52 | 0x6ae9dc | — |
| block_53 | BlockNode | B53 | 0x6ae9e8 | — |
| block_54 | BlockNode | B54 | 0x6ae9ec | — |
| block_55 | BlockNode | B55 | 0x6ae9f4 | — |
| block_56 | BlockNode | B56 | 0x6aea00 | — |
| block_57 | BlockNode | B57 | 0x6aea10 | — |
| block_58 | BlockNode | B58 | 0x6aea44 | — |
| block_59 | BlockNode | B59 | 0x6aea4c | — |
| block_60 | BlockNode | B60 | 0x6aea54 | — |
| block_61 | BlockNode | B61 | 0x6aea64 | — |
| block_62 | BlockNode | B62 | 0x6aea1c | — |
| block_63 | BlockNode | B63 | 0x6aea68 | — |
| stmt_0 | StmtNode | call | 0x6ae630 | 0 |
| expr_1 | ExprNode | None (ram, 0x6ae264, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | load | 0x6ae634 | 1 |
| expr_3 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0x100001cd, 8) | — | — |
| stmt_4 | StmtNode | load | 0x6ae634 | 2 |
| expr_5 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6ae634 | 3 |
| expr_7 | ExprNode | (unique, 0x100001cd, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6ae634 | 4 |
| expr_9 | ExprNode | (unique, 0x48500, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6ae638 | 5 |
| expr_11 | ExprNode | (unique, 0x31600, 1) (unique, 0x48700, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | branch | 0x6ae638 | 6 |
| expr_13 | ExprNode | None (ram, 0x6ae690, 1), (unique, 0x31600, 1) | — | — |
| stmt_14 | StmtNode | load | 0x6ae63c | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6ae63c | 8 |
| expr_17 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x420, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6ae640 | 9 |
| expr_19 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | branch | 0x6ae640 | 10 |
| expr_21 | ExprNode | None (ram, 0x6ae690, 1), (unique, 0x31400, 1) | — | — |
| stmt_22 | StmtNode | call | 0x6ae648 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 1) (ram, 0x6add88, 8), (register, 0x4000, 8) | — | — |
| stmt_24 | StmtNode | branch | 0x6ae64c | 12 |
| expr_25 | ExprNode | None (ram, 0x6ae664, 1), (register, 0x4000, 1) | — | — |
| stmt_26 | StmtNode | call | 0x6ae654 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 1) (ram, 0x6ade98, 8), (register, 0x4000, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x6ae658 | 14 |
| expr_29 | ExprNode | None (ram, 0x6ae690, 1), (register, 0x4000, 1) | — | — |
| stmt_30 | StmtNode | load | 0x6ae65c | 15 |
| expr_31 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6ae65c | 16 |
| expr_33 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6ae660 | 17 |
| expr_35 | ExprNode | (unique, 0x31600, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | branch | 0x6ae660 | 18 |
| expr_37 | ExprNode | None (ram, 0x6ae674, 1), (unique, 0x31600, 1) | — | — |
| stmt_38 | StmtNode | load | 0x6ae664 | 19 |
| expr_39 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000075b, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6ae664 | 20 |
| expr_41 | ExprNode | (register, 0x40a0, 8) (unique, 0x48700, 8), (register, 0x40a0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6ae664 | 21 |
| expr_43 | ExprNode | (unique, 0x100001ed, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6ae664 | 22 |
| expr_45 | ExprNode | (unique, 0x1000075b, 8) (unique, 0x100001ed, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | load | 0x6ae66c | 23 |
| expr_47 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6ae66c | 24 |
| expr_49 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_50 | StmtNode | call | 0x6ae670 | 25 |
| expr_51 | ExprNode | None (register, 0x4040, 8), (register, 0x40a0, 8) | — | — |
| stmt_52 | StmtNode | load | 0x6ae674 | 26 |
| expr_53 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6ae674 | 27 |
| expr_55 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x428, 8) | — | — |
| stmt_56 | StmtNode | store | 0x6ae678 | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6ae678 | 29 |
| expr_59 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6ae67c | 30 |
| expr_61 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | branch | 0x6ae67c | 31 |
| expr_63 | ExprNode | None (ram, 0x6ae68c, 1), (unique, 0x31600, 1) | — | — |
| stmt_64 | StmtNode | load | 0x6ae680 | 32 |
| expr_65 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000205, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6ae680 | 33 |
| expr_67 | ExprNode | (unique, 0x10000205, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | load | 0x6ae684 | 34 |
| expr_69 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6ae684 | 35 |
| expr_71 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_72 | StmtNode | call | 0x6ae688 | 36 |
| expr_73 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_74 | StmtNode | store | 0x6ae68c | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x6ae68c | 38 |
| expr_77 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x428, 8) | — | — |
| stmt_78 | StmtNode | load | 0x6ae690 | 39 |
| expr_79 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x6ae690 | 40 |
| expr_81 | ExprNode | (unique, 0x10000763, 8) (unique, 0x48400, 8), (const, 0x10, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x6ae690 | 41 |
| expr_83 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000763, 8), (const, 0x8, 8) | — | — |
| stmt_84 | StmtNode | load | 0x6ae694 | 42 |
| expr_85 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000225, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x6ae694 | 43 |
| expr_87 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x6ae694 | 44 |
| expr_89 | ExprNode | (unique, 0x10000225, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x6ae698 | 45 |
| expr_91 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4048, 8) | — | — |
| stmt_92 | StmtNode | branch | 0x6ae69c | 46 |
| expr_93 | ExprNode | None (ram, 0x6ae6bc, 1), (register, 0x108, 1) | — | — |
| stmt_94 | StmtNode | store | 0x6ae6a0 | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000235, 8), (register, 0x4040, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x6ae6a0 | 48 |
| expr_97 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x6ae6a0 | 49 |
| expr_99 | ExprNode | (unique, 0x10000235, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | load | 0x6ae6a4 | 50 |
| expr_101 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x6ae6a4 | 51 |
| expr_103 | ExprNode | (unique, 0x10000773, 8) (unique, 0x48400, 8), (const, 0x10, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x6ae6a4 | 52 |
| expr_105 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000773, 8), (const, 0x8, 8) | — | — |
| stmt_106 | StmtNode | store | 0x6ae6a8 | 53 |
| expr_107 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000245, 8), (register, 0x4040, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x6ae6a8 | 54 |
| expr_109 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x118, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x6ae6a8 | 55 |
| expr_111 | ExprNode | (unique, 0x10000245, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | load | 0x6ae6ac | 56 |
| expr_113 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x6ae6ac | 57 |
| expr_115 | ExprNode | (unique, 0x10000783, 8) (unique, 0x48400, 8), (const, 0x10, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x6ae6ac | 58 |
| expr_117 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000783, 8), (const, 0x8, 8) | — | — |
| stmt_118 | StmtNode | store | 0x6ae6b0 | 59 |
| expr_119 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000255, 8), (register, 0x4040, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x6ae6b0 | 60 |
| expr_121 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x318, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x6ae6b0 | 61 |
| expr_123 | ExprNode | (unique, 0x10000255, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | branch | 0x6ae6b8 | 62 |
| expr_125 | ExprNode | None (ram, 0x6ae6c0, 1) | — | — |
| stmt_126 | StmtNode | load | 0x6ae6c0 | 63 |
| expr_127 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x6ae6c0 | 64 |
| expr_129 | ExprNode | (unique, 0x10000793, 8) (unique, 0x48400, 8), (const, 0x10, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x6ae6c0 | 65 |
| expr_131 | ExprNode | (unique, 0x10000a45, 8) (unique, 0x10000793, 8), (const, 0x8, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x6ae6c0 | 66 |
| expr_133 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000a45, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_134 | StmtNode | load | 0x6ae6c4 | 67 |
| expr_135 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x1000026d, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x6ae6c4 | 68 |
| expr_137 | ExprNode | (unique, 0x1000025d, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x6ae6c4 | 69 |
| expr_139 | ExprNode | (unique, 0x1000026d, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x6ae6c4 | 70 |
| expr_141 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000025d, 8), (const, 0x1, 8), (const, 0x20, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x6ae6c8 | 71 |
| expr_143 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (register, 0x4050, 8) | — | — |
| stmt_144 | StmtNode | branch | 0x6ae6cc | 72 |
| expr_145 | ExprNode | None (ram, 0x6ae6e8, 1), (register, 0x108, 1) | — | — |
| stmt_146 | StmtNode | store | 0x6ae6d0 | 73 |
| expr_147 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000285, 8), (register, 0x4048, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x6ae6d0 | 74 |
| expr_149 | ExprNode | (unique, 0x10000275, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x6ae6d0 | 75 |
| expr_151 | ExprNode | (unique, 0x10000285, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x6ae6d0 | 76 |
| expr_153 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000275, 8), (const, 0x1, 8), (const, 0x20, 8) | — | — |
| stmt_154 | StmtNode | load | 0x6ae6d4 | 77 |
| expr_155 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x6ae6d4 | 78 |
| expr_157 | ExprNode | (unique, 0x100007b3, 8) (unique, 0x48400, 8), (const, 0x10, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x6ae6d4 | 79 |
| expr_159 | ExprNode | (unique, 0x10000a55, 8) (unique, 0x100007b3, 8), (const, 0x8, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x6ae6d4 | 80 |
| expr_161 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000a55, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_162 | StmtNode | store | 0x6ae6d8 | 81 |
| expr_163 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000029d, 8), (register, 0x4040, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x6ae6d8 | 82 |
| expr_165 | ExprNode | (unique, 0x1000028d, 8) (register, 0x4000, 8), (const, 0x118, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x6ae6d8 | 83 |
| expr_167 | ExprNode | (unique, 0x1000029d, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x6ae6d8 | 84 |
| expr_169 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000028d, 8), (const, 0x1, 8), (const, 0x20, 8) | — | — |
| stmt_170 | StmtNode | load | 0x6ae6dc | 85 |
| expr_171 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x6ae6dc | 86 |
| expr_173 | ExprNode | (unique, 0x100007cb, 8) (unique, 0x48400, 8), (const, 0x10, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x6ae6dc | 87 |
| expr_175 | ExprNode | (unique, 0x10000a65, 8) (unique, 0x100007cb, 8), (const, 0x8, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x6ae6dc | 88 |
| expr_177 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000a65, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_178 | StmtNode | store | 0x6ae6e0 | 89 |
| expr_179 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002b5, 8), (register, 0x4040, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x6ae6e0 | 90 |
| expr_181 | ExprNode | (unique, 0x100002a5, 8) (register, 0x4000, 8), (const, 0x318, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x6ae6e0 | 91 |
| expr_183 | ExprNode | (unique, 0x100002b5, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x6ae6e0 | 92 |
| expr_185 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002a5, 8), (const, 0x1, 8), (const, 0x20, 8) | — | — |
| stmt_186 | StmtNode | load | 0x6ae6e8 | 93 |
| expr_187 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x6ae6e8 | 94 |
| expr_189 | ExprNode | (unique, 0x100007e3, 8) (unique, 0x48400, 8), (const, 0x10, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x6ae6e8 | 95 |
| expr_191 | ExprNode | (unique, 0x10000a75, 8) (unique, 0x100007e3, 8), (const, 0x8, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x6ae6e8 | 96 |
| expr_193 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000a75, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_194 | StmtNode | load | 0x6ae6ec | 97 |
| expr_195 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x100002cd, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x6ae6ec | 98 |
| expr_197 | ExprNode | (unique, 0x100002bd, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x6ae6ec | 99 |
| expr_199 | ExprNode | (unique, 0x100002cd, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x6ae6ec | 100 |
| expr_201 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002bd, 8), (const, 0x2, 8), (const, 0x20, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x6ae6f0 | 101 |
| expr_203 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (register, 0x4050, 8) | — | — |
| stmt_204 | StmtNode | branch | 0x6ae6f4 | 102 |
| expr_205 | ExprNode | None (ram, 0x6ae710, 1), (register, 0x108, 1) | — | — |
| stmt_206 | StmtNode | store | 0x6ae6f8 | 103 |
| expr_207 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002e5, 8), (register, 0x4048, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x6ae6f8 | 104 |
| expr_209 | ExprNode | (unique, 0x100002d5, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x6ae6f8 | 105 |
| expr_211 | ExprNode | (unique, 0x100002e5, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x6ae6f8 | 106 |
| expr_213 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002d5, 8), (const, 0x2, 8), (const, 0x20, 8) | — | — |
| stmt_214 | StmtNode | load | 0x6ae6fc | 107 |
| expr_215 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x6ae6fc | 108 |
| expr_217 | ExprNode | (unique, 0x10000803, 8) (unique, 0x48400, 8), (const, 0x10, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x6ae6fc | 109 |
| expr_219 | ExprNode | (unique, 0x10000a85, 8) (unique, 0x10000803, 8), (const, 0x8, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x6ae6fc | 110 |
| expr_221 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000a85, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_222 | StmtNode | store | 0x6ae700 | 111 |
| expr_223 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002fd, 8), (register, 0x4040, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x6ae700 | 112 |
| expr_225 | ExprNode | (unique, 0x100002ed, 8) (register, 0x4000, 8), (const, 0x118, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x6ae700 | 113 |
| expr_227 | ExprNode | (unique, 0x100002fd, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x6ae700 | 114 |
| expr_229 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002ed, 8), (const, 0x2, 8), (const, 0x20, 8) | — | — |
| stmt_230 | StmtNode | load | 0x6ae704 | 115 |
| expr_231 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x6ae704 | 116 |
| expr_233 | ExprNode | (unique, 0x1000081b, 8) (unique, 0x48400, 8), (const, 0x10, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x6ae704 | 117 |
| expr_235 | ExprNode | (unique, 0x10000a95, 8) (unique, 0x1000081b, 8), (const, 0x8, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x6ae704 | 118 |
| expr_237 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000a95, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_238 | StmtNode | store | 0x6ae708 | 119 |
| expr_239 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000315, 8), (register, 0x4040, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x6ae708 | 120 |
| expr_241 | ExprNode | (unique, 0x10000305, 8) (register, 0x4000, 8), (const, 0x318, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x6ae708 | 121 |
| expr_243 | ExprNode | (unique, 0x10000315, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x6ae708 | 122 |
| expr_245 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000305, 8), (const, 0x2, 8), (const, 0x20, 8) | — | — |
| stmt_246 | StmtNode | load | 0x6ae710 | 123 |
| expr_247 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x6ae710 | 124 |
| expr_249 | ExprNode | (unique, 0x10000833, 8) (unique, 0x48400, 8), (const, 0x10, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x6ae710 | 125 |
| expr_251 | ExprNode | (unique, 0x10000aa5, 8) (unique, 0x10000833, 8), (const, 0x8, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x6ae710 | 126 |
| expr_253 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000aa5, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_254 | StmtNode | load | 0x6ae714 | 127 |
| expr_255 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x1000032d, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x6ae714 | 128 |
| expr_257 | ExprNode | (unique, 0x1000031d, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x6ae714 | 129 |
| expr_259 | ExprNode | (unique, 0x1000032d, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x6ae714 | 130 |
| expr_261 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000031d, 8), (const, 0x3, 8), (const, 0x20, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x6ae718 | 131 |
| expr_263 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (register, 0x4050, 8) | — | — |
| stmt_264 | StmtNode | branch | 0x6ae71c | 132 |
| expr_265 | ExprNode | None (ram, 0x6ae738, 1), (register, 0x108, 1) | — | — |
| stmt_266 | StmtNode | store | 0x6ae720 | 133 |
| expr_267 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000345, 8), (register, 0x4048, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x6ae720 | 134 |
| expr_269 | ExprNode | (unique, 0x10000335, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x6ae720 | 135 |
| expr_271 | ExprNode | (unique, 0x10000345, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x6ae720 | 136 |
| expr_273 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000335, 8), (const, 0x3, 8), (const, 0x20, 8) | — | — |
| stmt_274 | StmtNode | load | 0x6ae724 | 137 |
| expr_275 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x6ae724 | 138 |
| expr_277 | ExprNode | (unique, 0x10000853, 8) (unique, 0x48400, 8), (const, 0x10, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x6ae724 | 139 |
| expr_279 | ExprNode | (unique, 0x10000ab5, 8) (unique, 0x10000853, 8), (const, 0x8, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x6ae724 | 140 |
| expr_281 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000ab5, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_282 | StmtNode | store | 0x6ae728 | 141 |
| expr_283 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000035d, 8), (register, 0x4040, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x6ae728 | 142 |
| expr_285 | ExprNode | (unique, 0x1000034d, 8) (register, 0x4000, 8), (const, 0x118, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x6ae728 | 143 |
| expr_287 | ExprNode | (unique, 0x1000035d, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x6ae728 | 144 |
| expr_289 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000034d, 8), (const, 0x3, 8), (const, 0x20, 8) | — | — |
| stmt_290 | StmtNode | load | 0x6ae72c | 145 |
| expr_291 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x6ae72c | 146 |
| expr_293 | ExprNode | (unique, 0x1000086b, 8) (unique, 0x48400, 8), (const, 0x10, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x6ae72c | 147 |
| expr_295 | ExprNode | (unique, 0x10000ac5, 8) (unique, 0x1000086b, 8), (const, 0x8, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x6ae72c | 148 |
| expr_297 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000ac5, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_298 | StmtNode | store | 0x6ae730 | 149 |
| expr_299 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000375, 8), (register, 0x4040, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x6ae730 | 150 |
| expr_301 | ExprNode | (unique, 0x10000365, 8) (register, 0x4000, 8), (const, 0x318, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x6ae730 | 151 |
| expr_303 | ExprNode | (unique, 0x10000375, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x6ae730 | 152 |
| expr_305 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000365, 8), (const, 0x3, 8), (const, 0x20, 8) | — | — |
| stmt_306 | StmtNode | load | 0x6ae738 | 153 |
| expr_307 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x6ae738 | 154 |
| expr_309 | ExprNode | (unique, 0x10000883, 8) (unique, 0x48400, 8), (const, 0x10, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x6ae738 | 155 |
| expr_311 | ExprNode | (unique, 0x10000ad5, 8) (unique, 0x10000883, 8), (const, 0x8, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x6ae738 | 156 |
| expr_313 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000ad5, 8), (const, 0x4, 8), (const, 0x8, 8) | — | — |
| stmt_314 | StmtNode | load | 0x6ae73c | 157 |
| expr_315 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x1000038d, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x6ae73c | 158 |
| expr_317 | ExprNode | (unique, 0x1000037d, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x6ae73c | 159 |
| expr_319 | ExprNode | (unique, 0x1000038d, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x6ae73c | 160 |
| expr_321 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000037d, 8), (const, 0x4, 8), (const, 0x20, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x6ae740 | 161 |
| expr_323 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (register, 0x4050, 8) | — | — |
| stmt_324 | StmtNode | branch | 0x6ae744 | 162 |
| expr_325 | ExprNode | None (ram, 0x6ae760, 1), (register, 0x108, 1) | — | — |
| stmt_326 | StmtNode | store | 0x6ae748 | 163 |
| expr_327 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003a5, 8), (register, 0x4048, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x6ae748 | 164 |
| expr_329 | ExprNode | (unique, 0x10000395, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x6ae748 | 165 |
| expr_331 | ExprNode | (unique, 0x100003a5, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x6ae748 | 166 |
| expr_333 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000395, 8), (const, 0x4, 8), (const, 0x20, 8) | — | — |
| stmt_334 | StmtNode | load | 0x6ae74c | 167 |
| expr_335 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x6ae74c | 168 |
| expr_337 | ExprNode | (unique, 0x100008a3, 8) (unique, 0x48400, 8), (const, 0x10, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x6ae74c | 169 |
| expr_339 | ExprNode | (unique, 0x10000ae5, 8) (unique, 0x100008a3, 8), (const, 0x8, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x6ae74c | 170 |
| expr_341 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000ae5, 8), (const, 0x4, 8), (const, 0x8, 8) | — | — |
| stmt_342 | StmtNode | store | 0x6ae750 | 171 |
| expr_343 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003bd, 8), (register, 0x4040, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x6ae750 | 172 |
| expr_345 | ExprNode | (unique, 0x100003ad, 8) (register, 0x4000, 8), (const, 0x118, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x6ae750 | 173 |
| expr_347 | ExprNode | (unique, 0x100003bd, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x6ae750 | 174 |
| expr_349 | ExprNode | (unique, 0xc200, 8) (unique, 0x100003ad, 8), (const, 0x4, 8), (const, 0x20, 8) | — | — |
| stmt_350 | StmtNode | load | 0x6ae754 | 175 |
| expr_351 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x6ae754 | 176 |
| expr_353 | ExprNode | (unique, 0x100008bb, 8) (unique, 0x48400, 8), (const, 0x10, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x6ae754 | 177 |
| expr_355 | ExprNode | (unique, 0x10000af5, 8) (unique, 0x100008bb, 8), (const, 0x8, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x6ae754 | 178 |
| expr_357 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000af5, 8), (const, 0x4, 8), (const, 0x8, 8) | — | — |
| stmt_358 | StmtNode | store | 0x6ae758 | 179 |
| expr_359 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003d5, 8), (register, 0x4040, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x6ae758 | 180 |
| expr_361 | ExprNode | (unique, 0x100003c5, 8) (register, 0x4000, 8), (const, 0x318, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x6ae758 | 181 |
| expr_363 | ExprNode | (unique, 0x100003d5, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x6ae758 | 182 |
| expr_365 | ExprNode | (unique, 0xc200, 8) (unique, 0x100003c5, 8), (const, 0x4, 8), (const, 0x20, 8) | — | — |
| stmt_366 | StmtNode | load | 0x6ae760 | 183 |
| expr_367 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x6ae760 | 184 |
| expr_369 | ExprNode | (unique, 0x100008d3, 8) (unique, 0x48400, 8), (const, 0x10, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x6ae760 | 185 |
| expr_371 | ExprNode | (unique, 0x10000b05, 8) (unique, 0x100008d3, 8), (const, 0x8, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x6ae760 | 186 |
| expr_373 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000b05, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_374 | StmtNode | load | 0x6ae764 | 187 |
| expr_375 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x100003ed, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x6ae764 | 188 |
| expr_377 | ExprNode | (unique, 0x100003dd, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x6ae764 | 189 |
| expr_379 | ExprNode | (unique, 0x100003ed, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x6ae764 | 190 |
| expr_381 | ExprNode | (unique, 0xc200, 8) (unique, 0x100003dd, 8), (const, 0x5, 8), (const, 0x20, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x6ae768 | 191 |
| expr_383 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (register, 0x4050, 8) | — | — |
| stmt_384 | StmtNode | branch | 0x6ae76c | 192 |
| expr_385 | ExprNode | None (ram, 0x6ae788, 1), (register, 0x108, 1) | — | — |
| stmt_386 | StmtNode | store | 0x6ae770 | 193 |
| expr_387 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000405, 8), (register, 0x4048, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x6ae770 | 194 |
| expr_389 | ExprNode | (unique, 0x100003f5, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x6ae770 | 195 |
| expr_391 | ExprNode | (unique, 0x10000405, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x6ae770 | 196 |
| expr_393 | ExprNode | (unique, 0xc200, 8) (unique, 0x100003f5, 8), (const, 0x5, 8), (const, 0x20, 8) | — | — |
| stmt_394 | StmtNode | load | 0x6ae774 | 197 |
| expr_395 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x6ae774 | 198 |
| expr_397 | ExprNode | (unique, 0x100008f3, 8) (unique, 0x48400, 8), (const, 0x10, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x6ae774 | 199 |
| expr_399 | ExprNode | (unique, 0x10000b15, 8) (unique, 0x100008f3, 8), (const, 0x8, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x6ae774 | 200 |
| expr_401 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000b15, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_402 | StmtNode | store | 0x6ae778 | 201 |
| expr_403 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000041d, 8), (register, 0x4040, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x6ae778 | 202 |
| expr_405 | ExprNode | (unique, 0x1000040d, 8) (register, 0x4000, 8), (const, 0x118, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x6ae778 | 203 |
| expr_407 | ExprNode | (unique, 0x1000041d, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x6ae778 | 204 |
| expr_409 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000040d, 8), (const, 0x5, 8), (const, 0x20, 8) | — | — |
| stmt_410 | StmtNode | load | 0x6ae77c | 205 |
| expr_411 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x6ae77c | 206 |
| expr_413 | ExprNode | (unique, 0x1000090b, 8) (unique, 0x48400, 8), (const, 0x10, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x6ae77c | 207 |
| expr_415 | ExprNode | (unique, 0x10000b25, 8) (unique, 0x1000090b, 8), (const, 0x8, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x6ae77c | 208 |
| expr_417 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000b25, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_418 | StmtNode | store | 0x6ae780 | 209 |
| expr_419 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000435, 8), (register, 0x4040, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x6ae780 | 210 |
| expr_421 | ExprNode | (unique, 0x10000425, 8) (register, 0x4000, 8), (const, 0x318, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x6ae780 | 211 |
| expr_423 | ExprNode | (unique, 0x10000435, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x6ae780 | 212 |
| expr_425 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000425, 8), (const, 0x5, 8), (const, 0x20, 8) | — | — |
| stmt_426 | StmtNode | load | 0x6ae788 | 213 |
| expr_427 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x6ae788 | 214 |
| expr_429 | ExprNode | (unique, 0x10000923, 8) (unique, 0x48400, 8), (const, 0x10, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x6ae788 | 215 |
| expr_431 | ExprNode | (unique, 0x10000b35, 8) (unique, 0x10000923, 8), (const, 0x8, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x6ae788 | 216 |
| expr_433 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000b35, 8), (const, 0x6, 8), (const, 0x8, 8) | — | — |
| stmt_434 | StmtNode | load | 0x6ae78c | 217 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6ae630 | (ram, 0x6ae264, 8)((register, 0x4000, 8)) |  | (ram, 0x6ae264, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x6ae634 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x100001cd, 8) | exact |
| 2 | 0x6ae634 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 3 | 0x6ae634 | (unique, 0x100001cd, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001cd, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x6ae634 | (unique, 0x48500, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 5 | 0x6ae638 | (unique, 0x31600, 1) = int_notequal((unique, 0x48700, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x48700, 8), (const, 0x0, 8) | inferred |
| 6 | 0x6ae638 | if ((unique, 0x31600, 1)) goto (ram, 0x6ae690, 1) |  | (ram, 0x6ae690, 1), (unique, 0x31600, 1) | inferred |
| 7 | 0x6ae63c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 8 | 0x6ae63c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x420, 8) | inferred |
| 9 | 0x6ae640 | (unique, 0x31400, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 10 | 0x6ae640 | if ((unique, 0x31400, 1)) goto (ram, 0x6ae690, 1) |  | (ram, 0x6ae690, 1), (unique, 0x31400, 1) | inferred |
| 11 | 0x6ae648 | (register, 0x4000, 1) = (ram, 0x6add88, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x6add88, 8), (register, 0x4000, 8) | inferred |
| 12 | 0x6ae64c | if ((register, 0x4000, 1)) goto (ram, 0x6ae664, 1) |  | (ram, 0x6ae664, 1), (register, 0x4000, 1) | inferred |
| 13 | 0x6ae654 | (register, 0x4000, 1) = (ram, 0x6ade98, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x6ade98, 8), (register, 0x4000, 8) | inferred |
| 14 | 0x6ae658 | if ((register, 0x4000, 1)) goto (ram, 0x6ae690, 1) |  | (ram, 0x6ae690, 1), (register, 0x4000, 1) | inferred |
| 15 | 0x6ae65c | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 16 | 0x6ae65c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 17 | 0x6ae660 | (unique, 0x31600, 1) = int_notequal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 18 | 0x6ae660 | if ((unique, 0x31600, 1)) goto (ram, 0x6ae674, 1) |  | (ram, 0x6ae674, 1), (unique, 0x31600, 1) | inferred |
| 19 | 0x6ae664 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000075b, 8) | exact |
| 20 | 0x6ae664 | (register, 0x40a0, 8) = phi((unique, 0x48700, 8), (register, 0x40a0, 8)) | (register, 0x40a0, 8) | (unique, 0x48700, 8), (register, 0x40a0, 8) | inferred |
| 21 | 0x6ae664 | (unique, 0x100001ed, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x100001ed, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 22 | 0x6ae664 | (unique, 0x1000075b, 8) = ptrsub((unique, 0x100001ed, 8), (const, 0x0, 8)) | (unique, 0x1000075b, 8) | (unique, 0x100001ed, 8), (const, 0x0, 8) | inferred |
| 23 | 0x6ae66c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 24 | 0x6ae66c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 25 | 0x6ae670 | (register, 0x4040, 8)((register, 0x40a0, 8)) |  | (register, 0x4040, 8), (register, 0x40a0, 8) | inferred |
| 26 | 0x6ae674 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 27 | 0x6ae674 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x428, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x428, 8) | inferred |
| 28 | 0x6ae678 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 29 | 0x6ae678 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 30 | 0x6ae67c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 31 | 0x6ae67c | if ((unique, 0x31600, 1)) goto (ram, 0x6ae68c, 1) |  | (ram, 0x6ae68c, 1), (unique, 0x31600, 1) | inferred |
| 32 | 0x6ae680 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000205, 8) | exact |
| 33 | 0x6ae680 | (unique, 0x10000205, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000205, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 34 | 0x6ae684 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 35 | 0x6ae684 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 36 | 0x6ae688 | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 37 | 0x6ae68c | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 38 | 0x6ae68c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x428, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x428, 8) | inferred |
| 39 | 0x6ae690 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 40 | 0x6ae690 | (unique, 0x10000763, 8) = ptrsub((unique, 0x48400, 8), (const, 0x10, 8)) | (unique, 0x10000763, 8) | (unique, 0x48400, 8), (const, 0x10, 8) | inferred |
| 41 | 0x6ae690 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000763, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000763, 8), (const, 0x8, 8) | inferred |
| 42 | 0x6ae694 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000225, 8) | exact |
| 43 | 0x6ae694 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 44 | 0x6ae694 | (unique, 0x10000225, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000225, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 45 | 0x6ae698 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (register, 0x4048, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4048, 8) | inferred |
| 46 | 0x6ae69c | if ((register, 0x108, 1)) goto (ram, 0x6ae6bc, 1) |  | (ram, 0x6ae6bc, 1), (register, 0x108, 1) | inferred |
| 47 | 0x6ae6a0 | *((unique, 0x10000235, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0x10000235, 8), (register, 0x4040, 8) | exact |
| 48 | 0x6ae6a0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 49 | 0x6ae6a0 | (unique, 0x10000235, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000235, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 50 | 0x6ae6a4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 51 | 0x6ae6a4 | (unique, 0x10000773, 8) = ptrsub((unique, 0x48400, 8), (const, 0x10, 8)) | (unique, 0x10000773, 8) | (unique, 0x48400, 8), (const, 0x10, 8) | inferred |
| 52 | 0x6ae6a4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000773, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000773, 8), (const, 0x8, 8) | inferred |
| 53 | 0x6ae6a8 | *((unique, 0x10000245, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0x10000245, 8), (register, 0x4040, 8) | exact |
| 54 | 0x6ae6a8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x118, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x118, 8) | inferred |
| 55 | 0x6ae6a8 | (unique, 0x10000245, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000245, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 56 | 0x6ae6ac | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 57 | 0x6ae6ac | (unique, 0x10000783, 8) = ptrsub((unique, 0x48400, 8), (const, 0x10, 8)) | (unique, 0x10000783, 8) | (unique, 0x48400, 8), (const, 0x10, 8) | inferred |
| 58 | 0x6ae6ac | (unique, 0xc200, 8) = ptrsub((unique, 0x10000783, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000783, 8), (const, 0x8, 8) | inferred |
| 59 | 0x6ae6b0 | *((unique, 0x10000255, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0x10000255, 8), (register, 0x4040, 8) | exact |
| 60 | 0x6ae6b0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x318, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x318, 8) | inferred |
| 61 | 0x6ae6b0 | (unique, 0x10000255, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000255, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 62 | 0x6ae6b8 | branch((ram, 0x6ae6c0, 1)) |  | (ram, 0x6ae6c0, 1) | inferred |
| 63 | 0x6ae6c0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 64 | 0x6ae6c0 | (unique, 0x10000793, 8) = ptrsub((unique, 0x48400, 8), (const, 0x10, 8)) | (unique, 0x10000793, 8) | (unique, 0x48400, 8), (const, 0x10, 8) | inferred |
| 65 | 0x6ae6c0 | (unique, 0x10000a45, 8) = ptrsub((unique, 0x10000793, 8), (const, 0x8, 8)) | (unique, 0x10000a45, 8) | (unique, 0x10000793, 8), (const, 0x8, 8) | inferred |
| 66 | 0x6ae6c0 | (unique, 0xc200, 8) = ptradd((unique, 0x10000a45, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000a45, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 67 | 0x6ae6c4 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x1000026d, 8) | exact |
| 68 | 0x6ae6c4 | (unique, 0x1000025d, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x1000025d, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 69 | 0x6ae6c4 | (unique, 0x1000026d, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x1000026d, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 70 | 0x6ae6c4 | (unique, 0xc200, 8) = ptradd((unique, 0x1000025d, 8), (const, 0x1, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x1000025d, 8), (const, 0x1, 8), (const, 0x20, 8) | inferred |
| 71 | 0x6ae6c8 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (register, 0x4050, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (register, 0x4050, 8) | inferred |
| 72 | 0x6ae6cc | if ((register, 0x108, 1)) goto (ram, 0x6ae6e8, 1) |  | (ram, 0x6ae6e8, 1), (register, 0x108, 1) | inferred |
| 73 | 0x6ae6d0 | *((unique, 0x10000285, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0x10000285, 8), (register, 0x4048, 8) | exact |
| 74 | 0x6ae6d0 | (unique, 0x10000275, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x10000275, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 75 | 0x6ae6d0 | (unique, 0x10000285, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000285, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 76 | 0x6ae6d0 | (unique, 0xc200, 8) = ptradd((unique, 0x10000275, 8), (const, 0x1, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x10000275, 8), (const, 0x1, 8), (const, 0x20, 8) | inferred |
| 77 | 0x6ae6d4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 78 | 0x6ae6d4 | (unique, 0x100007b3, 8) = ptrsub((unique, 0x48400, 8), (const, 0x10, 8)) | (unique, 0x100007b3, 8) | (unique, 0x48400, 8), (const, 0x10, 8) | inferred |
| 79 | 0x6ae6d4 | (unique, 0x10000a55, 8) = ptrsub((unique, 0x100007b3, 8), (const, 0x8, 8)) | (unique, 0x10000a55, 8) | (unique, 0x100007b3, 8), (const, 0x8, 8) | inferred |
| 80 | 0x6ae6d4 | (unique, 0xc200, 8) = ptradd((unique, 0x10000a55, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000a55, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 81 | 0x6ae6d8 | *((unique, 0x1000029d, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0x1000029d, 8), (register, 0x4040, 8) | exact |
| 82 | 0x6ae6d8 | (unique, 0x1000028d, 8) = ptrsub((register, 0x4000, 8), (const, 0x118, 8)) | (unique, 0x1000028d, 8) | (register, 0x4000, 8), (const, 0x118, 8) | inferred |
| 83 | 0x6ae6d8 | (unique, 0x1000029d, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x1000029d, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 84 | 0x6ae6d8 | (unique, 0xc200, 8) = ptradd((unique, 0x1000028d, 8), (const, 0x1, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x1000028d, 8), (const, 0x1, 8), (const, 0x20, 8) | inferred |
| 85 | 0x6ae6dc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 86 | 0x6ae6dc | (unique, 0x100007cb, 8) = ptrsub((unique, 0x48400, 8), (const, 0x10, 8)) | (unique, 0x100007cb, 8) | (unique, 0x48400, 8), (const, 0x10, 8) | inferred |
| 87 | 0x6ae6dc | (unique, 0x10000a65, 8) = ptrsub((unique, 0x100007cb, 8), (const, 0x8, 8)) | (unique, 0x10000a65, 8) | (unique, 0x100007cb, 8), (const, 0x8, 8) | inferred |
| 88 | 0x6ae6dc | (unique, 0xc200, 8) = ptradd((unique, 0x10000a65, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000a65, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 89 | 0x6ae6e0 | *((unique, 0x100002b5, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0x100002b5, 8), (register, 0x4040, 8) | exact |
| 90 | 0x6ae6e0 | (unique, 0x100002a5, 8) = ptrsub((register, 0x4000, 8), (const, 0x318, 8)) | (unique, 0x100002a5, 8) | (register, 0x4000, 8), (const, 0x318, 8) | inferred |
| 91 | 0x6ae6e0 | (unique, 0x100002b5, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100002b5, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 92 | 0x6ae6e0 | (unique, 0xc200, 8) = ptradd((unique, 0x100002a5, 8), (const, 0x1, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x100002a5, 8), (const, 0x1, 8), (const, 0x20, 8) | inferred |
| 93 | 0x6ae6e8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 94 | 0x6ae6e8 | (unique, 0x100007e3, 8) = ptrsub((unique, 0x48400, 8), (const, 0x10, 8)) | (unique, 0x100007e3, 8) | (unique, 0x48400, 8), (const, 0x10, 8) | inferred |
| 95 | 0x6ae6e8 | (unique, 0x10000a75, 8) = ptrsub((unique, 0x100007e3, 8), (const, 0x8, 8)) | (unique, 0x10000a75, 8) | (unique, 0x100007e3, 8), (const, 0x8, 8) | inferred |
| 96 | 0x6ae6e8 | (unique, 0xc200, 8) = ptradd((unique, 0x10000a75, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000a75, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 97 | 0x6ae6ec | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x100002cd, 8) | exact |
| 98 | 0x6ae6ec | (unique, 0x100002bd, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x100002bd, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 99 | 0x6ae6ec | (unique, 0x100002cd, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100002cd, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 100 | 0x6ae6ec | (unique, 0xc200, 8) = ptradd((unique, 0x100002bd, 8), (const, 0x2, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x100002bd, 8), (const, 0x2, 8), (const, 0x20, 8) | inferred |
| 101 | 0x6ae6f0 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (register, 0x4050, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (register, 0x4050, 8) | inferred |
| 102 | 0x6ae6f4 | if ((register, 0x108, 1)) goto (ram, 0x6ae710, 1) |  | (ram, 0x6ae710, 1), (register, 0x108, 1) | inferred |
| 103 | 0x6ae6f8 | *((unique, 0x100002e5, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0x100002e5, 8), (register, 0x4048, 8) | exact |
| 104 | 0x6ae6f8 | (unique, 0x100002d5, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x100002d5, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 105 | 0x6ae6f8 | (unique, 0x100002e5, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100002e5, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 106 | 0x6ae6f8 | (unique, 0xc200, 8) = ptradd((unique, 0x100002d5, 8), (const, 0x2, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x100002d5, 8), (const, 0x2, 8), (const, 0x20, 8) | inferred |
| 107 | 0x6ae6fc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 108 | 0x6ae6fc | (unique, 0x10000803, 8) = ptrsub((unique, 0x48400, 8), (const, 0x10, 8)) | (unique, 0x10000803, 8) | (unique, 0x48400, 8), (const, 0x10, 8) | inferred |
| 109 | 0x6ae6fc | (unique, 0x10000a85, 8) = ptrsub((unique, 0x10000803, 8), (const, 0x8, 8)) | (unique, 0x10000a85, 8) | (unique, 0x10000803, 8), (const, 0x8, 8) | inferred |
| 110 | 0x6ae6fc | (unique, 0xc200, 8) = ptradd((unique, 0x10000a85, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000a85, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 111 | 0x6ae700 | *((unique, 0x100002fd, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0x100002fd, 8), (register, 0x4040, 8) | exact |
| 112 | 0x6ae700 | (unique, 0x100002ed, 8) = ptrsub((register, 0x4000, 8), (const, 0x118, 8)) | (unique, 0x100002ed, 8) | (register, 0x4000, 8), (const, 0x118, 8) | inferred |
| 113 | 0x6ae700 | (unique, 0x100002fd, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100002fd, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 114 | 0x6ae700 | (unique, 0xc200, 8) = ptradd((unique, 0x100002ed, 8), (const, 0x2, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x100002ed, 8), (const, 0x2, 8), (const, 0x20, 8) | inferred |
| 115 | 0x6ae704 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 116 | 0x6ae704 | (unique, 0x1000081b, 8) = ptrsub((unique, 0x48400, 8), (const, 0x10, 8)) | (unique, 0x1000081b, 8) | (unique, 0x48400, 8), (const, 0x10, 8) | inferred |
| 117 | 0x6ae704 | (unique, 0x10000a95, 8) = ptrsub((unique, 0x1000081b, 8), (const, 0x8, 8)) | (unique, 0x10000a95, 8) | (unique, 0x1000081b, 8), (const, 0x8, 8) | inferred |
| 118 | 0x6ae704 | (unique, 0xc200, 8) = ptradd((unique, 0x10000a95, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000a95, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 119 | 0x6ae708 | *((unique, 0x10000315, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0x10000315, 8), (register, 0x4040, 8) | exact |
| 120 | 0x6ae708 | (unique, 0x10000305, 8) = ptrsub((register, 0x4000, 8), (const, 0x318, 8)) | (unique, 0x10000305, 8) | (register, 0x4000, 8), (const, 0x318, 8) | inferred |
| 121 | 0x6ae708 | (unique, 0x10000315, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000315, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 122 | 0x6ae708 | (unique, 0xc200, 8) = ptradd((unique, 0x10000305, 8), (const, 0x2, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x10000305, 8), (const, 0x2, 8), (const, 0x20, 8) | inferred |
| 123 | 0x6ae710 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 124 | 0x6ae710 | (unique, 0x10000833, 8) = ptrsub((unique, 0x48400, 8), (const, 0x10, 8)) | (unique, 0x10000833, 8) | (unique, 0x48400, 8), (const, 0x10, 8) | inferred |
| 125 | 0x6ae710 | (unique, 0x10000aa5, 8) = ptrsub((unique, 0x10000833, 8), (const, 0x8, 8)) | (unique, 0x10000aa5, 8) | (unique, 0x10000833, 8), (const, 0x8, 8) | inferred |
| 126 | 0x6ae710 | (unique, 0xc200, 8) = ptradd((unique, 0x10000aa5, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000aa5, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 127 | 0x6ae714 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x1000032d, 8) | exact |
| 128 | 0x6ae714 | (unique, 0x1000031d, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x1000031d, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 129 | 0x6ae714 | (unique, 0x1000032d, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x1000032d, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 130 | 0x6ae714 | (unique, 0xc200, 8) = ptradd((unique, 0x1000031d, 8), (const, 0x3, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x1000031d, 8), (const, 0x3, 8), (const, 0x20, 8) | inferred |
| 131 | 0x6ae718 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (register, 0x4050, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (register, 0x4050, 8) | inferred |
| 132 | 0x6ae71c | if ((register, 0x108, 1)) goto (ram, 0x6ae738, 1) |  | (ram, 0x6ae738, 1), (register, 0x108, 1) | inferred |
| 133 | 0x6ae720 | *((unique, 0x10000345, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0x10000345, 8), (register, 0x4048, 8) | exact |
| 134 | 0x6ae720 | (unique, 0x10000335, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x10000335, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 135 | 0x6ae720 | (unique, 0x10000345, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000345, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 136 | 0x6ae720 | (unique, 0xc200, 8) = ptradd((unique, 0x10000335, 8), (const, 0x3, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x10000335, 8), (const, 0x3, 8), (const, 0x20, 8) | inferred |
| 137 | 0x6ae724 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 138 | 0x6ae724 | (unique, 0x10000853, 8) = ptrsub((unique, 0x48400, 8), (const, 0x10, 8)) | (unique, 0x10000853, 8) | (unique, 0x48400, 8), (const, 0x10, 8) | inferred |
| 139 | 0x6ae724 | (unique, 0x10000ab5, 8) = ptrsub((unique, 0x10000853, 8), (const, 0x8, 8)) | (unique, 0x10000ab5, 8) | (unique, 0x10000853, 8), (const, 0x8, 8) | inferred |
| 140 | 0x6ae724 | (unique, 0xc200, 8) = ptradd((unique, 0x10000ab5, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000ab5, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 141 | 0x6ae728 | *((unique, 0x1000035d, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0x1000035d, 8), (register, 0x4040, 8) | exact |
| 142 | 0x6ae728 | (unique, 0x1000034d, 8) = ptrsub((register, 0x4000, 8), (const, 0x118, 8)) | (unique, 0x1000034d, 8) | (register, 0x4000, 8), (const, 0x118, 8) | inferred |
| 143 | 0x6ae728 | (unique, 0x1000035d, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x1000035d, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 144 | 0x6ae728 | (unique, 0xc200, 8) = ptradd((unique, 0x1000034d, 8), (const, 0x3, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x1000034d, 8), (const, 0x3, 8), (const, 0x20, 8) | inferred |
| 145 | 0x6ae72c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 146 | 0x6ae72c | (unique, 0x1000086b, 8) = ptrsub((unique, 0x48400, 8), (const, 0x10, 8)) | (unique, 0x1000086b, 8) | (unique, 0x48400, 8), (const, 0x10, 8) | inferred |
| 147 | 0x6ae72c | (unique, 0x10000ac5, 8) = ptrsub((unique, 0x1000086b, 8), (const, 0x8, 8)) | (unique, 0x10000ac5, 8) | (unique, 0x1000086b, 8), (const, 0x8, 8) | inferred |
| 148 | 0x6ae72c | (unique, 0xc200, 8) = ptradd((unique, 0x10000ac5, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000ac5, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 149 | 0x6ae730 | *((unique, 0x10000375, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0x10000375, 8), (register, 0x4040, 8) | exact |
| 150 | 0x6ae730 | (unique, 0x10000365, 8) = ptrsub((register, 0x4000, 8), (const, 0x318, 8)) | (unique, 0x10000365, 8) | (register, 0x4000, 8), (const, 0x318, 8) | inferred |
| 151 | 0x6ae730 | (unique, 0x10000375, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000375, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 152 | 0x6ae730 | (unique, 0xc200, 8) = ptradd((unique, 0x10000365, 8), (const, 0x3, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x10000365, 8), (const, 0x3, 8), (const, 0x20, 8) | inferred |
| 153 | 0x6ae738 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 154 | 0x6ae738 | (unique, 0x10000883, 8) = ptrsub((unique, 0x48400, 8), (const, 0x10, 8)) | (unique, 0x10000883, 8) | (unique, 0x48400, 8), (const, 0x10, 8) | inferred |
| 155 | 0x6ae738 | (unique, 0x10000ad5, 8) = ptrsub((unique, 0x10000883, 8), (const, 0x8, 8)) | (unique, 0x10000ad5, 8) | (unique, 0x10000883, 8), (const, 0x8, 8) | inferred |
| 156 | 0x6ae738 | (unique, 0xc200, 8) = ptradd((unique, 0x10000ad5, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000ad5, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 157 | 0x6ae73c | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x1000038d, 8) | exact |
| 158 | 0x6ae73c | (unique, 0x1000037d, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x1000037d, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 159 | 0x6ae73c | (unique, 0x1000038d, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x1000038d, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 160 | 0x6ae73c | (unique, 0xc200, 8) = ptradd((unique, 0x1000037d, 8), (const, 0x4, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x1000037d, 8), (const, 0x4, 8), (const, 0x20, 8) | inferred |
| 161 | 0x6ae740 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (register, 0x4050, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (register, 0x4050, 8) | inferred |
| 162 | 0x6ae744 | if ((register, 0x108, 1)) goto (ram, 0x6ae760, 1) |  | (ram, 0x6ae760, 1), (register, 0x108, 1) | inferred |
| 163 | 0x6ae748 | *((unique, 0x100003a5, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0x100003a5, 8), (register, 0x4048, 8) | exact |
| 164 | 0x6ae748 | (unique, 0x10000395, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x10000395, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 165 | 0x6ae748 | (unique, 0x100003a5, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100003a5, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 166 | 0x6ae748 | (unique, 0xc200, 8) = ptradd((unique, 0x10000395, 8), (const, 0x4, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x10000395, 8), (const, 0x4, 8), (const, 0x20, 8) | inferred |
| 167 | 0x6ae74c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 168 | 0x6ae74c | (unique, 0x100008a3, 8) = ptrsub((unique, 0x48400, 8), (const, 0x10, 8)) | (unique, 0x100008a3, 8) | (unique, 0x48400, 8), (const, 0x10, 8) | inferred |
| 169 | 0x6ae74c | (unique, 0x10000ae5, 8) = ptrsub((unique, 0x100008a3, 8), (const, 0x8, 8)) | (unique, 0x10000ae5, 8) | (unique, 0x100008a3, 8), (const, 0x8, 8) | inferred |
| 170 | 0x6ae74c | (unique, 0xc200, 8) = ptradd((unique, 0x10000ae5, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000ae5, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 171 | 0x6ae750 | *((unique, 0x100003bd, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0x100003bd, 8), (register, 0x4040, 8) | exact |
| 172 | 0x6ae750 | (unique, 0x100003ad, 8) = ptrsub((register, 0x4000, 8), (const, 0x118, 8)) | (unique, 0x100003ad, 8) | (register, 0x4000, 8), (const, 0x118, 8) | inferred |
| 173 | 0x6ae750 | (unique, 0x100003bd, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100003bd, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 174 | 0x6ae750 | (unique, 0xc200, 8) = ptradd((unique, 0x100003ad, 8), (const, 0x4, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x100003ad, 8), (const, 0x4, 8), (const, 0x20, 8) | inferred |
| 175 | 0x6ae754 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 176 | 0x6ae754 | (unique, 0x100008bb, 8) = ptrsub((unique, 0x48400, 8), (const, 0x10, 8)) | (unique, 0x100008bb, 8) | (unique, 0x48400, 8), (const, 0x10, 8) | inferred |
| 177 | 0x6ae754 | (unique, 0x10000af5, 8) = ptrsub((unique, 0x100008bb, 8), (const, 0x8, 8)) | (unique, 0x10000af5, 8) | (unique, 0x100008bb, 8), (const, 0x8, 8) | inferred |
| 178 | 0x6ae754 | (unique, 0xc200, 8) = ptradd((unique, 0x10000af5, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000af5, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 179 | 0x6ae758 | *((unique, 0x100003d5, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0x100003d5, 8), (register, 0x4040, 8) | exact |
| 180 | 0x6ae758 | (unique, 0x100003c5, 8) = ptrsub((register, 0x4000, 8), (const, 0x318, 8)) | (unique, 0x100003c5, 8) | (register, 0x4000, 8), (const, 0x318, 8) | inferred |
| 181 | 0x6ae758 | (unique, 0x100003d5, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100003d5, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 182 | 0x6ae758 | (unique, 0xc200, 8) = ptradd((unique, 0x100003c5, 8), (const, 0x4, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x100003c5, 8), (const, 0x4, 8), (const, 0x20, 8) | inferred |
| 183 | 0x6ae760 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 184 | 0x6ae760 | (unique, 0x100008d3, 8) = ptrsub((unique, 0x48400, 8), (const, 0x10, 8)) | (unique, 0x100008d3, 8) | (unique, 0x48400, 8), (const, 0x10, 8) | inferred |
| 185 | 0x6ae760 | (unique, 0x10000b05, 8) = ptrsub((unique, 0x100008d3, 8), (const, 0x8, 8)) | (unique, 0x10000b05, 8) | (unique, 0x100008d3, 8), (const, 0x8, 8) | inferred |
| 186 | 0x6ae760 | (unique, 0xc200, 8) = ptradd((unique, 0x10000b05, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000b05, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 187 | 0x6ae764 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x100003ed, 8) | exact |
| 188 | 0x6ae764 | (unique, 0x100003dd, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x100003dd, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 189 | 0x6ae764 | (unique, 0x100003ed, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100003ed, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 190 | 0x6ae764 | (unique, 0xc200, 8) = ptradd((unique, 0x100003dd, 8), (const, 0x5, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x100003dd, 8), (const, 0x5, 8), (const, 0x20, 8) | inferred |
| 191 | 0x6ae768 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (register, 0x4050, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (register, 0x4050, 8) | inferred |
| 192 | 0x6ae76c | if ((register, 0x108, 1)) goto (ram, 0x6ae788, 1) |  | (ram, 0x6ae788, 1), (register, 0x108, 1) | inferred |
| 193 | 0x6ae770 | *((unique, 0x10000405, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0x10000405, 8), (register, 0x4048, 8) | exact |
| 194 | 0x6ae770 | (unique, 0x100003f5, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x100003f5, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 195 | 0x6ae770 | (unique, 0x10000405, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000405, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 196 | 0x6ae770 | (unique, 0xc200, 8) = ptradd((unique, 0x100003f5, 8), (const, 0x5, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x100003f5, 8), (const, 0x5, 8), (const, 0x20, 8) | inferred |
| 197 | 0x6ae774 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 198 | 0x6ae774 | (unique, 0x100008f3, 8) = ptrsub((unique, 0x48400, 8), (const, 0x10, 8)) | (unique, 0x100008f3, 8) | (unique, 0x48400, 8), (const, 0x10, 8) | inferred |
| 199 | 0x6ae774 | (unique, 0x10000b15, 8) = ptrsub((unique, 0x100008f3, 8), (const, 0x8, 8)) | (unique, 0x10000b15, 8) | (unique, 0x100008f3, 8), (const, 0x8, 8) | inferred |
| 200 | 0x6ae774 | (unique, 0xc200, 8) = ptradd((unique, 0x10000b15, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000b15, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 201 | 0x6ae778 | *((unique, 0x1000041d, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0x1000041d, 8), (register, 0x4040, 8) | exact |
| 202 | 0x6ae778 | (unique, 0x1000040d, 8) = ptrsub((register, 0x4000, 8), (const, 0x118, 8)) | (unique, 0x1000040d, 8) | (register, 0x4000, 8), (const, 0x118, 8) | inferred |
| 203 | 0x6ae778 | (unique, 0x1000041d, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x1000041d, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 204 | 0x6ae778 | (unique, 0xc200, 8) = ptradd((unique, 0x1000040d, 8), (const, 0x5, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x1000040d, 8), (const, 0x5, 8), (const, 0x20, 8) | inferred |
| 205 | 0x6ae77c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 206 | 0x6ae77c | (unique, 0x1000090b, 8) = ptrsub((unique, 0x48400, 8), (const, 0x10, 8)) | (unique, 0x1000090b, 8) | (unique, 0x48400, 8), (const, 0x10, 8) | inferred |
| 207 | 0x6ae77c | (unique, 0x10000b25, 8) = ptrsub((unique, 0x1000090b, 8), (const, 0x8, 8)) | (unique, 0x10000b25, 8) | (unique, 0x1000090b, 8), (const, 0x8, 8) | inferred |
| 208 | 0x6ae77c | (unique, 0xc200, 8) = ptradd((unique, 0x10000b25, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000b25, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 209 | 0x6ae780 | *((unique, 0x10000435, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0x10000435, 8), (register, 0x4040, 8) | exact |
| 210 | 0x6ae780 | (unique, 0x10000425, 8) = ptrsub((register, 0x4000, 8), (const, 0x318, 8)) | (unique, 0x10000425, 8) | (register, 0x4000, 8), (const, 0x318, 8) | inferred |
| 211 | 0x6ae780 | (unique, 0x10000435, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000435, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 212 | 0x6ae780 | (unique, 0xc200, 8) = ptradd((unique, 0x10000425, 8), (const, 0x5, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x10000425, 8), (const, 0x5, 8), (const, 0x20, 8) | inferred |
| 213 | 0x6ae788 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 214 | 0x6ae788 | (unique, 0x10000923, 8) = ptrsub((unique, 0x48400, 8), (const, 0x10, 8)) | (unique, 0x10000923, 8) | (unique, 0x48400, 8), (const, 0x10, 8) | inferred |
| 215 | 0x6ae788 | (unique, 0x10000b35, 8) = ptrsub((unique, 0x10000923, 8), (const, 0x8, 8)) | (unique, 0x10000b35, 8) | (unique, 0x10000923, 8), (const, 0x8, 8) | inferred |
| 216 | 0x6ae788 | (unique, 0xc200, 8) = ptradd((unique, 0x10000b35, 8), (const, 0x6, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000b35, 8), (const, 0x6, 8), (const, 0x8, 8) | inferred |
| 217 | 0x6ae78c | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x1000044d, 8) | exact |
| 218 | 0x6ae78c | (unique, 0x1000043d, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x1000043d, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 219 | 0x6ae78c | (unique, 0x1000044d, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x1000044d, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 220 | 0x6ae78c | (unique, 0xc200, 8) = ptradd((unique, 0x1000043d, 8), (const, 0x6, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x1000043d, 8), (const, 0x6, 8), (const, 0x20, 8) | inferred |
| 221 | 0x6ae790 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (register, 0x4050, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (register, 0x4050, 8) | inferred |
| 222 | 0x6ae794 | if ((register, 0x108, 1)) goto (ram, 0x6ae7b0, 1) |  | (ram, 0x6ae7b0, 1), (register, 0x108, 1) | inferred |
| 223 | 0x6ae798 | *((unique, 0x10000465, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0x10000465, 8), (register, 0x4048, 8) | exact |
| 224 | 0x6ae798 | (unique, 0x10000455, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x10000455, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 225 | 0x6ae798 | (unique, 0x10000465, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000465, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 226 | 0x6ae798 | (unique, 0xc200, 8) = ptradd((unique, 0x10000455, 8), (const, 0x6, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x10000455, 8), (const, 0x6, 8), (const, 0x20, 8) | inferred |
| 227 | 0x6ae79c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 228 | 0x6ae79c | (unique, 0x10000943, 8) = ptrsub((unique, 0x48400, 8), (const, 0x10, 8)) | (unique, 0x10000943, 8) | (unique, 0x48400, 8), (const, 0x10, 8) | inferred |
| 229 | 0x6ae79c | (unique, 0x10000b45, 8) = ptrsub((unique, 0x10000943, 8), (const, 0x8, 8)) | (unique, 0x10000b45, 8) | (unique, 0x10000943, 8), (const, 0x8, 8) | inferred |
| 230 | 0x6ae79c | (unique, 0xc200, 8) = ptradd((unique, 0x10000b45, 8), (const, 0x6, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000b45, 8), (const, 0x6, 8), (const, 0x8, 8) | inferred |
| 231 | 0x6ae7a0 | *((unique, 0x1000047d, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0x1000047d, 8), (register, 0x4040, 8) | exact |
| 232 | 0x6ae7a0 | (unique, 0x1000046d, 8) = ptrsub((register, 0x4000, 8), (const, 0x118, 8)) | (unique, 0x1000046d, 8) | (register, 0x4000, 8), (const, 0x118, 8) | inferred |
| 233 | 0x6ae7a0 | (unique, 0x1000047d, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x1000047d, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 234 | 0x6ae7a0 | (unique, 0xc200, 8) = ptradd((unique, 0x1000046d, 8), (const, 0x6, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x1000046d, 8), (const, 0x6, 8), (const, 0x20, 8) | inferred |
| 235 | 0x6ae7a4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 236 | 0x6ae7a4 | (unique, 0x1000095b, 8) = ptrsub((unique, 0x48400, 8), (const, 0x10, 8)) | (unique, 0x1000095b, 8) | (unique, 0x48400, 8), (const, 0x10, 8) | inferred |
| 237 | 0x6ae7a4 | (unique, 0x10000b55, 8) = ptrsub((unique, 0x1000095b, 8), (const, 0x8, 8)) | (unique, 0x10000b55, 8) | (unique, 0x1000095b, 8), (const, 0x8, 8) | inferred |
| 238 | 0x6ae7a4 | (unique, 0xc200, 8) = ptradd((unique, 0x10000b55, 8), (const, 0x6, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000b55, 8), (const, 0x6, 8), (const, 0x8, 8) | inferred |
| 239 | 0x6ae7a8 | *((unique, 0x10000495, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0x10000495, 8), (register, 0x4040, 8) | exact |
| 240 | 0x6ae7a8 | (unique, 0x10000485, 8) = ptrsub((register, 0x4000, 8), (const, 0x318, 8)) | (unique, 0x10000485, 8) | (register, 0x4000, 8), (const, 0x318, 8) | inferred |
| 241 | 0x6ae7a8 | (unique, 0x10000495, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000495, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 242 | 0x6ae7a8 | (unique, 0xc200, 8) = ptradd((unique, 0x10000485, 8), (const, 0x6, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x10000485, 8), (const, 0x6, 8), (const, 0x20, 8) | inferred |
| 243 | 0x6ae7b0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 244 | 0x6ae7b0 | (unique, 0x10000973, 8) = ptrsub((unique, 0x48400, 8), (const, 0x10, 8)) | (unique, 0x10000973, 8) | (unique, 0x48400, 8), (const, 0x10, 8) | inferred |
| 245 | 0x6ae7b0 | (unique, 0x10000b65, 8) = ptrsub((unique, 0x10000973, 8), (const, 0x8, 8)) | (unique, 0x10000b65, 8) | (unique, 0x10000973, 8), (const, 0x8, 8) | inferred |
| 246 | 0x6ae7b0 | (unique, 0xc200, 8) = ptradd((unique, 0x10000b65, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000b65, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 247 | 0x6ae7b4 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x100004ad, 8) | exact |
| 248 | 0x6ae7b4 | (unique, 0x1000049d, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x1000049d, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 249 | 0x6ae7b4 | (unique, 0x100004ad, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100004ad, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 250 | 0x6ae7b4 | (unique, 0xc200, 8) = ptradd((unique, 0x1000049d, 8), (const, 0x7, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x1000049d, 8), (const, 0x7, 8), (const, 0x20, 8) | inferred |
| 251 | 0x6ae7b8 | (register, 0x108, 1) = int_equal((register, 0x4048, 8), (register, 0x4050, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (register, 0x4050, 8) | inferred |
| 252 | 0x6ae7bc | if ((register, 0x108, 1)) goto (ram, 0x6ae7e0, 1) |  | (ram, 0x6ae7e0, 1), (register, 0x108, 1) | inferred |
| 253 | 0x6ae7c0 | *((unique, 0x100004c5, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0x100004c5, 8), (register, 0x4048, 8) | exact |
| 254 | 0x6ae7c0 | (unique, 0x100004b5, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x100004b5, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 255 | 0x6ae7c0 | (unique, 0x100004c5, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100004c5, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 256 | 0x6ae7c0 | (unique, 0xc200, 8) = ptradd((unique, 0x100004b5, 8), (const, 0x7, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x100004b5, 8), (const, 0x7, 8), (const, 0x20, 8) | inferred |
| 257 | 0x6ae7c4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 258 | 0x6ae7c4 | (unique, 0x10000993, 8) = ptrsub((unique, 0x48400, 8), (const, 0x10, 8)) | (unique, 0x10000993, 8) | (unique, 0x48400, 8), (const, 0x10, 8) | inferred |
| 259 | 0x6ae7c4 | (unique, 0x10000b75, 8) = ptrsub((unique, 0x10000993, 8), (const, 0x8, 8)) | (unique, 0x10000b75, 8) | (unique, 0x10000993, 8), (const, 0x8, 8) | inferred |
| 260 | 0x6ae7c4 | (unique, 0xc200, 8) = ptradd((unique, 0x10000b75, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000b75, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 261 | 0x6ae7c8 | *((unique, 0x100004dd, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0x100004dd, 8), (register, 0x4040, 8) | exact |
| 262 | 0x6ae7c8 | (unique, 0x100004cd, 8) = ptrsub((register, 0x4000, 8), (const, 0x118, 8)) | (unique, 0x100004cd, 8) | (register, 0x4000, 8), (const, 0x118, 8) | inferred |
| 263 | 0x6ae7c8 | (unique, 0x100004dd, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100004dd, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 264 | 0x6ae7c8 | (unique, 0xc200, 8) = ptradd((unique, 0x100004cd, 8), (const, 0x7, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x100004cd, 8), (const, 0x7, 8), (const, 0x20, 8) | inferred |
| 265 | 0x6ae7cc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 266 | 0x6ae7cc | (unique, 0x100009ab, 8) = ptrsub((unique, 0x48400, 8), (const, 0x10, 8)) | (unique, 0x100009ab, 8) | (unique, 0x48400, 8), (const, 0x10, 8) | inferred |
| 267 | 0x6ae7cc | (unique, 0x10000b85, 8) = ptrsub((unique, 0x100009ab, 8), (const, 0x8, 8)) | (unique, 0x10000b85, 8) | (unique, 0x100009ab, 8), (const, 0x8, 8) | inferred |
| 268 | 0x6ae7cc | (unique, 0xc200, 8) = ptradd((unique, 0x10000b85, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000b85, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 269 | 0x6ae7d0 | *((unique, 0x100004f5, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0x100004f5, 8), (register, 0x4040, 8) | exact |
| 270 | 0x6ae7d0 | (unique, 0x100004e5, 8) = ptrsub((register, 0x4000, 8), (const, 0x318, 8)) | (unique, 0x100004e5, 8) | (register, 0x4000, 8), (const, 0x318, 8) | inferred |
| 271 | 0x6ae7d0 | (unique, 0x100004f5, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100004f5, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 272 | 0x6ae7d0 | (unique, 0xc200, 8) = ptradd((unique, 0x100004e5, 8), (const, 0x7, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x100004e5, 8), (const, 0x7, 8), (const, 0x20, 8) | inferred |
| 273 | 0x6ae7d4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 274 | 0x6ae7d4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x420, 8) | inferred |
| 275 | 0x6ae7d8 | (unique, 0x31400, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 276 | 0x6ae7d8 | if ((unique, 0x31400, 1)) goto (ram, 0x6ae7ec, 1) |  | (ram, 0x6ae7ec, 1), (unique, 0x31400, 1) | inferred |
| 277 | 0x6ae7e0 | if ((unique, 0x1000018a, 1)) goto (ram, 0x6ae7fc, 1) |  | (ram, 0x6ae7fc, 1), (unique, 0x1000018a, 1) | inferred |
| 278 | 0x6ae7e0 | (unique, 0x1000018a, 1) = bool_or((register, 0x108, 1), (unique, 0x1000019c, 1)) | (unique, 0x1000018a, 1) | (register, 0x108, 1), (unique, 0x1000019c, 1) | inferred |
| 279 | 0x6ae7e0 | (unique, 0x1000019c, 1) = bool_or((register, 0x108, 1), (unique, 0x100001a0, 1)) | (unique, 0x1000019c, 1) | (register, 0x108, 1), (unique, 0x100001a0, 1) | inferred |
| 280 | 0x6ae7e0 | (unique, 0x100001a0, 1) = bool_or((register, 0x108, 1), (unique, 0x100001a4, 1)) | (unique, 0x100001a0, 1) | (register, 0x108, 1), (unique, 0x100001a4, 1) | inferred |
| 281 | 0x6ae7e0 | (unique, 0x100001a4, 1) = bool_or((register, 0x108, 1), (unique, 0x100001a8, 1)) | (unique, 0x100001a4, 1) | (register, 0x108, 1), (unique, 0x100001a8, 1) | inferred |
| 282 | 0x6ae7e0 | (unique, 0x100001a8, 1) = bool_or((register, 0x108, 1), (unique, 0x100001ac, 1)) | (unique, 0x100001a8, 1) | (register, 0x108, 1), (unique, 0x100001ac, 1) | inferred |
| 283 | 0x6ae7e0 | (unique, 0x100001ac, 1) = bool_or((register, 0x108, 1), (register, 0x108, 1)) | (unique, 0x100001ac, 1) | (register, 0x108, 1), (register, 0x108, 1) | inferred |
| 284 | 0x6ae7e4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 285 | 0x6ae7e4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x420, 8) | inferred |
| 286 | 0x6ae7e8 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 287 | 0x6ae7e8 | if ((unique, 0x31600, 1)) goto (ram, 0x6ae8cc, 1) |  | (ram, 0x6ae8cc, 1), (unique, 0x31600, 1) | inferred |
| 288 | 0x6ae7ec | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000050d, 8) | exact |
| 289 | 0x6ae7ec | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 290 | 0x6ae7ec | (unique, 0x1000050d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000050d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 291 | 0x6ae7f4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 292 | 0x6ae7f4 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 293 | 0x6ae7f8 | (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 294 | 0x6ae7fc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 295 | 0x6ae7fc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 296 | 0x6ae800 | (unique, 0x10000c60, 1) = int_equal((unique, 0x10000c58, 8), (const, 0x0, 8)) | (unique, 0x10000c60, 1) | (unique, 0x10000c58, 8), (const, 0x0, 8) | inferred |
| 297 | 0x6ae800 | if ((unique, 0x10000c60, 1)) goto (ram, 0x6ae9b4, 1) |  | (ram, 0x6ae9b4, 1), (unique, 0x10000c60, 1) | inferred |
| 298 | 0x6ae800 | (unique, 0x10000c58, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (unique, 0x10000c58, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 299 | 0x6ae804 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 300 | 0x6ae804 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 301 | 0x6ae808 | (unique, 0x31600, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 302 | 0x6ae808 | if ((unique, 0x31600, 1)) goto (ram, 0x6ae878, 1) |  | (ram, 0x6ae878, 1), (unique, 0x31600, 1) | inferred |
| 303 | 0x6ae80c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 304 | 0x6ae80c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000c58, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000c58, 8), (const, 0x18, 8) | inferred |
| 305 | 0x6ae810 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000535, 8) | exact |
| 306 | 0x6ae810 | (unique, 0x10000535, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000535, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 307 | 0x6ae814 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 308 | 0x6ae814 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 309 | 0x6ae818 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 310 | 0x6ae81c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 311 | 0x6ae81c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 312 | 0x6ae824 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 313 | 0x6ae824 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 314 | 0x6ae828 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x1000054d, 8) | exact |
| 315 | 0x6ae828 | (unique, 0x1000054d, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000054d, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 316 | 0x6ae830 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 317 | 0x6ae830 | (unique, 0xc200, 8) = ptradd((register, 0x4048, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 318 | 0x6ae834 | (register, 0x4000, 4) = (register, 0x4048, 8)((register, 0x4040, 8)) | (register, 0x4000, 4) | (register, 0x4048, 8), (register, 0x4040, 8) | inferred |
| 319 | 0x6ae838 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 320 | 0x6ae83c | if ((register, 0x108, 1)) goto (ram, 0x6ae858, 1) |  | (ram, 0x6ae858, 1), (register, 0x108, 1) | inferred |
| 321 | 0x6ae840 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 322 | 0x6ae840 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 323 | 0x6ae844 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 324 | 0x6ae844 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 325 | 0x6ae848 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000565, 8) | exact |
| 326 | 0x6ae848 | (unique, 0x10000565, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000565, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 327 | 0x6ae84c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 328 | 0x6ae84c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x10, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x10, 8), (const, 0x8, 8) | inferred |
| 329 | 0x6ae850 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 330 | 0x6ae854 | (unique, 0x30a00, 4) = int_and((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 331 | 0x6ae854 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 332 | 0x6ae854 | if ((unique, 0x30c00, 1)) goto (ram, 0x6ae920, 1) |  | (ram, 0x6ae920, 1), (unique, 0x30c00, 1) | inferred |
| 333 | 0x6ae858 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 334 | 0x6ae858 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 335 | 0x6ae858 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 336 | 0x6ae858 | (unique, 0x48500, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x48500, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 337 | 0x6ae85c | (register, 0x4000, 1) = (ram, 0x3198e0, 8)((unique, 0x48700, 8), (unique, 0x48400, 8)) | (register, 0x4000, 1) | (ram, 0x3198e0, 8), (unique, 0x48700, 8), (unique, 0x48400, 8) | inferred |
| 338 | 0x6ae860 | if ((unique, 0x10000c66, 1)) goto (ram, 0x6ae920, 1) |  | (ram, 0x6ae920, 1), (unique, 0x10000c66, 1) | inferred |
| 339 | 0x6ae860 | (unique, 0x10000c66, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x10000c66, 1) | (register, 0x4000, 1) | inferred |
| 340 | 0x6ae864 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 341 | 0x6ae864 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 342 | 0x6ae868 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 343 | 0x6ae868 | if ((unique, 0x31600, 1)) goto (ram, 0x6ae878, 1) |  | (ram, 0x6ae878, 1), (unique, 0x31600, 1) | inferred |
| 344 | 0x6ae86c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100009db, 8) | exact |
| 345 | 0x6ae86c | (unique, 0x10000585, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000585, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 346 | 0x6ae86c | (unique, 0x100009db, 8) = ptrsub((unique, 0x10000585, 8), (const, 0x0, 8)) | (unique, 0x100009db, 8) | (unique, 0x10000585, 8), (const, 0x0, 8) | inferred |
| 347 | 0x6ae870 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 348 | 0x6ae870 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 349 | 0x6ae874 | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 350 | 0x6ae878 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 351 | 0x6ae878 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 352 | 0x6ae87c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 353 | 0x6ae87c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x428, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x428, 8) | inferred |
| 354 | 0x6ae880 | *((unique, 0xef00, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4040, 8) | exact |
| 355 | 0x6ae880 | *((unique, 0x74100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | exact |
| 356 | 0x6ae880 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 357 | 0x6ae880 | (unique, 0x74100, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 358 | 0x6ae884 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 359 | 0x6ae884 | if ((unique, 0x31600, 1)) goto (ram, 0x6ae894, 1) |  | (ram, 0x6ae894, 1), (unique, 0x31600, 1) | inferred |
| 360 | 0x6ae884 | (unique, 0x100001c2, 8) = copy((const, 0x0, 8)) | (unique, 0x100001c2, 8) | (const, 0x0, 8) | inferred |
| 361 | 0x6ae888 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100005ad, 8) | exact |
| 362 | 0x6ae888 | (unique, 0x100005ad, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100005ad, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 363 | 0x6ae88c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 364 | 0x6ae88c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 365 | 0x6ae890 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 366 | 0x6ae890 | (unique, 0x10000c6a, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x10000c6a, 8) | (register, 0x4000, 4) | inferred |
| 367 | 0x6ae890 | (register, 0x4000, 8) = cast((unique, 0x10000c6a, 8)) | (register, 0x4000, 8) | (unique, 0x10000c6a, 8) | inferred |
| 368 | 0x6ae894 | (register, 0x4000, 8) = phi((unique, 0x100001c2, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (unique, 0x100001c2, 8), (register, 0x4000, 8) | inferred |
| 369 | 0x6ae894 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 370 | 0x6ae89c | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 371 | 0x6ae89c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x428, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x428, 8) | inferred |
| 372 | 0x6ae8a0 | (ram, 0x6ae4bc, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (const, 0x0, 8)) |  | (ram, 0x6ae4bc, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (c... | inferred |
| 373 | 0x6ae8a0 | (register, 0x4000, 8) = indirect((const, 0x0, 8), (const, 0x1c8, 4)) | (register, 0x4000, 8) | (const, 0x0, 8), (const, 0x1c8, 4) | inferred |
| 374 | 0x6ae8a4 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x118, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x118, 8) | inferred |
| 375 | 0x6ae8ac | (ram, 0x6ae4bc, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (const, 0x0, 8)) |  | (ram, 0x6ae4bc, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (c... | inferred |
| 376 | 0x6ae8b0 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x100005d5, 8) | exact |
| 377 | 0x6ae8b0 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 378 | 0x6ae8b0 | (unique, 0x100005d5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100005d5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 379 | 0x6ae8b0 | (unique, 0x48500, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 380 | 0x6ae8b4 | (register, 0x4000, 8) = (ram, 0x6aeab0, 8)((unique, 0x48700, 8), (unique, 0x48400, 8)) | (register, 0x4000, 8) | (ram, 0x6aeab0, 8), (unique, 0x48700, 8), (unique, 0x48400, 8) | inferred |
| 381 | 0x6ae8b8 | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 382 | 0x6ae8bc | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 383 | 0x6ae8bc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x428, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x428, 8) | inferred |
| 384 | 0x6ae8c0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 385 | 0x6ae8c0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x420, 8) | inferred |
| 386 | 0x6ae8c4 | (unique, 0x10000a23, 1) = int_notequal((unique, 0x10000a1b, 8), (const, 0x0, 8)) | (unique, 0x10000a23, 1) | (unique, 0x10000a1b, 8), (const, 0x0, 8) | inferred |
| 387 | 0x6ae8c4 | if ((unique, 0x10000a23, 1)) goto (ram, 0x6ae9c0, 1) |  | (ram, 0x6ae9c0, 1), (unique, 0x10000a23, 1) | inferred |
| 388 | 0x6ae8c4 | (unique, 0x10000a13, 8) = phi((register, 0x40a0, 8), (register, 0x40a0, 8), (register, 0x4000, 8)) | (unique, 0x10000a13, 8) | (register, 0x40a0, 8), (register, 0x40a0, 8), (register, 0x4000, 8) | inferred |
| 389 | 0x6ae8c4 | (unique, 0x10000a1b, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (unique, 0x10000a1b, 8) | (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 390 | 0x6ae8cc | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x318, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x318, 8) | inferred |
| 391 | 0x6ae8d4 | (ram, 0x6ae4bc, 8)((const, 0x0, 8), (unique, 0x23700, 8), (const, 0x0, 8)) |  | (ram, 0x6ae4bc, 8), (const, 0x0, 8), (unique, 0x23700, 8), (const, ... | inferred |
| 392 | 0x6ae8d8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 393 | 0x6ae8d8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x418, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x418, 8) | inferred |
| 394 | 0x6ae8dc | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 395 | 0x6ae8dc | if ((unique, 0x31600, 1)) goto (ram, 0x6ae8f4, 1) |  | (ram, 0x6ae8f4, 1), (unique, 0x31600, 1) | inferred |
| 396 | 0x6ae8e0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000605, 8) | exact |
| 397 | 0x6ae8e0 | (unique, 0x10000605, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000605, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 398 | 0x6ae8e4 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0x1000060d, 8) | exact |
| 399 | 0x6ae8e4 | (unique, 0x1000060d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000060d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 400 | 0x6ae8ec | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 401 | 0x6ae8f0 | (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x0, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8)... | inferred |
| 402 | 0x6ae8f8 | (ram, 0x6adf94, 8)((register, 0x4000, 8)) |  | (ram, 0x6adf94, 8), (register, 0x4000, 8) | inferred |
| 403 | 0x6ae8f8 | (register, 0x4000, 8) = indirect((const, 0x0, 8), (const, 0x139, 4)) | (register, 0x4000, 8) | (const, 0x0, 8), (const, 0x139, 4) | inferred |
| 404 | 0x6ae8fc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 405 | 0x6ae8fc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 406 | 0x6ae900 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 407 | 0x6ae900 | if ((unique, 0x31600, 1)) goto (ram, 0x6ae7fc, 1) |  | (ram, 0x6ae7fc, 1), (unique, 0x31600, 1) | inferred |
| 408 | 0x6ae904 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 409 | 0x6ae904 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x428, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x428, 8) | inferred |
| 410 | 0x6ae908 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 411 | 0x6ae910 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 412 | 0x6ae910 | if ((unique, 0x31600, 1)) goto (ram, 0x6ae990, 1) |  | (ram, 0x6ae990, 1), (unique, 0x31600, 1) | inferred |
| 413 | 0x6ae914 | (ram, 0x6ae4bc, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (const, 0x0, 8)) |  | (ram, 0x6ae4bc, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (c... | inferred |
| 414 | 0x6ae918 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 415 | 0x6ae918 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x428, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x428, 8) | inferred |
| 416 | 0x6ae91c | branch((ram, 0x6ae7ec, 1)) |  | (ram, 0x6ae7ec, 1) | inferred |
| 417 | 0x6ae920 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 418 | 0x6ae920 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 419 | 0x6ae924 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 420 | 0x6ae924 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 421 | 0x6ae928 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000645, 8) | exact |
| 422 | 0x6ae928 | (unique, 0x10000645, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000645, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 423 | 0x6ae92c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 424 | 0x6ae92c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 425 | 0x6ae930 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 426 | 0x6ae934 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 427 | 0x6ae934 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 428 | 0x6ae93c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 429 | 0x6ae93c | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 430 | 0x6ae940 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x1000065d, 8) | exact |
| 431 | 0x6ae940 | (unique, 0x1000065d, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000065d, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 432 | 0x6ae948 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 433 | 0x6ae948 | (unique, 0xc200, 8) = ptradd((register, 0x4048, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 434 | 0x6ae94c | (register, 0x4000, 4) = (register, 0x4048, 8)((register, 0x4040, 8)) | (register, 0x4000, 4) | (register, 0x4048, 8), (register, 0x4040, 8) | inferred |
| 435 | 0x6ae950 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 436 | 0x6ae954 | if ((register, 0x108, 1)) goto (ram, 0x6ae9b4, 1) |  | (ram, 0x6ae9b4, 1), (register, 0x108, 1) | inferred |
| 437 | 0x6ae958 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 438 | 0x6ae958 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 439 | 0x6ae95c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 440 | 0x6ae95c | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 441 | 0x6ae960 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000675, 8) | exact |
| 442 | 0x6ae960 | (unique, 0x10000675, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000675, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 443 | 0x6ae964 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 444 | 0x6ae964 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x10, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x10, 8), (const, 0x8, 8) | inferred |
| 445 | 0x6ae968 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 446 | 0x6ae96c | (unique, 0x30a00, 4) = int_and((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 447 | 0x6ae96c | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 448 | 0x6ae96c | if ((unique, 0x30c00, 1)) goto (ram, 0x6ae9b4, 1) |  | (ram, 0x6ae9b4, 1), (unique, 0x30c00, 1) | inferred |
| 449 | 0x6ae970 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 450 | 0x6ae970 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 451 | 0x6ae974 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100009fb, 8) | exact |
| 452 | 0x6ae974 | (unique, 0x10000685, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000685, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 453 | 0x6ae974 | (unique, 0x100009fb, 8) = ptrsub((unique, 0x10000685, 8), (const, 0x0, 8)) | (unique, 0x100009fb, 8) | (unique, 0x10000685, 8), (const, 0x0, 8) | inferred |
| 454 | 0x6ae978 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 455 | 0x6ae978 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 456 | 0x6ae97c | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 457 | 0x6ae97c | (unique, 0x10000c72, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x10000c72, 8) | (register, 0x4000, 4) | inferred |
| 458 | 0x6ae97c | (register, 0x4000, 8) = cast((unique, 0x10000c72, 8)) | (register, 0x4000, 8) | (unique, 0x10000c72, 8) | inferred |
| 459 | 0x6ae984 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 460 | 0x6ae984 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x420, 8) | inferred |
| 461 | 0x6ae990 | (ram, 0x6ae4bc, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (const, 0x0, 8)) |  | (ram, 0x6ae4bc, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (c... | inferred |
| 462 | 0x6ae990 | (register, 0x4000, 8) = indirect((const, 0x0, 8), (const, 0x2a0, 4)) | (register, 0x4000, 8) | (const, 0x0, 8), (const, 0x2a0, 4) | inferred |
| 463 | 0x6ae994 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x118, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x118, 8) | inferred |
| 464 | 0x6ae99c | (ram, 0x6ae4bc, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (const, 0x0, 8)) |  | (ram, 0x6ae4bc, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (c... | inferred |
| 465 | 0x6ae9a0 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x1000069d, 8) | exact |
| 466 | 0x6ae9a0 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 467 | 0x6ae9a0 | (unique, 0x1000069d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000069d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 468 | 0x6ae9a0 | (unique, 0x48500, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 469 | 0x6ae9a4 | (register, 0x4000, 8) = (ram, 0x6aeab0, 8)((unique, 0x48700, 8), (unique, 0x48400, 8)) | (register, 0x4000, 8) | (ram, 0x6aeab0, 8), (unique, 0x48700, 8), (unique, 0x48400, 8) | inferred |
| 470 | 0x6ae9a8 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 471 | 0x6ae9a8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x428, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x428, 8) | inferred |
| 472 | 0x6ae9ac | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 473 | 0x6ae9ac | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 474 | 0x6ae9b4 | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 475 | 0x6ae9b8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 476 | 0x6ae9b8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x420, 8) | inferred |
| 477 | 0x6ae9c0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100006c5, 8) | exact |
| 478 | 0x6ae9c0 | (unique, 0x100006c5, 8) = ptrsub((unique, 0x10000a1b, 8), (const, 0x0, 8)) | (unique, 0x100006c5, 8) | (unique, 0x10000a1b, 8), (const, 0x0, 8) | inferred |
| 479 | 0x6ae9c8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 480 | 0x6ae9c8 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 481 | 0x6ae9cc | (register, 0x4000, 4) = (register, 0x4040, 8)((unique, 0x10000a1b, 8), (register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (unique, 0x10000a1b, 8), (register, 0x4000, 8) | inferred |
| 482 | 0x6ae9d0 | (unique, 0x31400, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31400, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 483 | 0x6ae9d0 | if ((unique, 0x31400, 1)) goto (ram, 0x6ae9ec, 1) |  | (ram, 0x6ae9ec, 1), (unique, 0x31400, 1) | inferred |
| 484 | 0x6ae9d4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 485 | 0x6ae9d4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x420, 8) | inferred |
| 486 | 0x6ae9d8 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 487 | 0x6ae9d8 | if ((unique, 0x31600, 1)) goto (ram, 0x6ae9e8, 1) |  | (ram, 0x6ae9e8, 1), (unique, 0x31600, 1) | inferred |
| 488 | 0x6ae9dc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100006dd, 8) | exact |
| 489 | 0x6ae9dc | (unique, 0x100006dd, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100006dd, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 490 | 0x6ae9e0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 491 | 0x6ae9e0 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 492 | 0x6ae9e4 | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 493 | 0x6ae9e8 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 494 | 0x6ae9e8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x420, 8) | inferred |
| 495 | 0x6ae9ec | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 496 | 0x6ae9ec | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 497 | 0x6ae9f0 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 498 | 0x6ae9f0 | if ((unique, 0x31600, 1)) goto (ram, 0x6aea10, 1) |  | (ram, 0x6aea10, 1), (unique, 0x31600, 1) | inferred |
| 499 | 0x6ae9f4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 64 | **Edges:** 100

```mermaid
flowchart TD
    BB0["Block 0\n0x6ae61c\n0x6ae638"]
    BB1["Block 1\n0x6ae63c\n0x6ae640"]
    BB2["Block 2\n0x6ae644\n0x6ae64c"]
    BB3["Block 3\n0x6ae650\n0x6ae658"]
    BB4["Block 4\n0x6ae65c\n0x6ae660"]
    BB5["Block 5\n0x6ae664\n0x6ae670"]
    BB6["Block 6\n0x6ae674\n0x6ae67c"]
    BB7["Block 7\n0x6ae680\n0x6ae688"]
    BB8["Block 8\n0x6ae68c\n0x6ae68c"]
    BB9["Block 9\n0x6ae690\n0x6ae69c"]
    BB10["Block 10\n0x6ae6a0\n0x6ae6b8"]
    BB11["Block 11\n0x6ae6c0\n0x6ae6cc"]
    BB12["Block 12\n0x6ae6d0\n0x6ae6e4"]
    BB13["Block 13\n0x6ae6e8\n0x6ae6f4"]
    BB14["Block 14\n0x6ae6f8\n0x6ae70c"]
    BB15["Block 15\n0x6ae710\n0x6ae71c"]
    BB16["Block 16\n0x6ae720\n0x6ae734"]
    BB17["Block 17\n0x6ae738\n0x6ae744"]
    BB18["Block 18\n0x6ae748\n0x6ae75c"]
    BB19["Block 19\n0x6ae760\n0x6ae76c"]
    BB20["Block 20\n0x6ae770\n0x6ae784"]
    BB21["Block 21\n0x6ae788\n0x6ae794"]
    BB22["Block 22\n0x6ae798\n0x6ae7ac"]
    BB23["Block 23\n0x6ae7b0\n0x6ae7bc"]
    BB24["Block 24\n0x6ae7e0\n0x6ae7e0"]
    BB25["Block 25\n0x6ae7e4\n0x6ae7e8"]
    BB26["Block 26\n0x6ae7c0\n0x6ae7d8"]
    BB27["Block 27\n0x6ae8cc\n0x6ae8dc"]
    BB28["Block 28\n0x6ae8e0\n0x6ae8f0"]
    BB29["Block 29\n0x6ae8f4\n0x6ae900"]
    BB30["Block 30\n0x6ae904\n0x6ae910"]
    BB31["Block 31\n0x6ae914\n0x6ae91c"]
    BB32["Block 32\n0x6ae7ec\n0x6ae7f8"]
    BB33["Block 33\n0x6ae7fc\n0x6ae800"]
    BB34["Block 34\n0x6ae990\n0x6ae9b0"]
    BB35["Block 35\n0x6ae800\n0x6ae800"]
    BB36["Block 36\n0x6ae804\n0x6ae808"]
    BB37["Block 37\n0x6ae80c\n0x6ae83c"]
    BB38["Block 38\n0x6ae840\n0x6ae854"]
    BB39["Block 39\n0x6ae858\n0x6ae860"]
    BB40["Block 40\n0x6ae864\n0x6ae868"]
    BB41["Block 41\n0x6ae86c\n0x6ae874"]
    BB42["Block 42\n0x6ae878\n0x6ae884"]
    BB43["Block 43\n0x6ae888\n0x6ae890"]
    BB44["Block 44\n0x6ae894\n0x6ae8c4"]
    BB45["Block 45\n0x6ae920\n0x6ae954"]
    BB46["Block 46\n0x6ae958\n0x6ae96c"]
    BB47["Block 47\n0x6ae9b4\n0x6ae9bc"]
    BB48["Block 48\n0x6ae970\n0x6ae988"]
    BB49["Block 49\n0x6ae8c4\n0x6ae8c4"]
    BB50["Block 50\n0x6ae9c0\n0x6ae9d0"]
    BB51["Block 51\n0x6ae9d4\n0x6ae9d8"]
    BB52["Block 52\n0x6ae9dc\n0x6ae9e4"]
    BB53["Block 53\n0x6ae9e8\n0x6ae9e8"]
    BB54["Block 54\n0x6ae9ec\n0x6ae9f0"]
    BB55["Block 55\n0x6ae9f4\n0x6ae9fc"]
    BB56["Block 56\n0x6aea00\n0x6aea0c"]
    BB57["Block 57\n0x6aea10\n0x6aea14"]
    BB58["Block 58\n0x6aea44\n0x6aea48"]
    BB59["Block 59\n0x6aea4c\n0x6aea50"]
    BB60["Block 60\n0x6aea54\n0x6aea64"]
    BB61["Block 61\n0x6aea64\n0x6aea64"]
    BB62["Block 62\n0x6aea1c\n0x6aea40"]
    BB63["Block 63\n0x6aea68\n0x6aea74"]
    BB0 -->|"branch false"| BB9
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB9
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB9
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB26
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB33
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB32
    BB25 -->|"branch true"| BB27
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB32
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB33
    BB30 -->|"branch false"| BB34
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"fallthrough"| BB35
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB36
    BB35 -->|"branch true"| BB47
    BB36 -->|"branch false"| BB42
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB38 -->|"branch false"| BB39
    BB38 -->|"branch true"| BB45
    BB39 -->|"branch false"| BB40
    BB39 -->|"branch true"| BB45
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB41
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"branch false"| BB44
    BB42 -->|"branch true"| BB43
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"fallthrough"| BB49
    BB45 -->|"branch false"| BB47
    BB45 -->|"branch true"| BB46
    BB46 -->|"branch false"| BB47
    BB46 -->|"branch true"| BB48
    BB47 -->|"fallthrough"| BB49
    BB48 -->|"fallthrough"| BB49
    BB49 -->|"branch false"| BB54
    BB49 -->|"branch true"| BB50
    BB50 -->|"branch false"| BB54
    BB50 -->|"branch true"| BB51
    BB51 -->|"branch false"| BB53
    BB51 -->|"branch true"| BB52
    BB52 -->|"fallthrough"| BB53
    BB53 -->|"fallthrough"| BB54
    BB54 -->|"branch false"| BB57
    BB54 -->|"branch true"| BB55
    BB55 -->|"branch false"| BB57
    BB55 -->|"branch true"| BB56
    BB56 -->|"fallthrough"| BB57
    BB57 -->|"branch false"| BB61
    BB57 -->|"branch true"| BB58
    BB58 -->|"branch false"| BB61
    BB58 -->|"branch true"| BB59
    BB59 -->|"branch false"| BB61
    BB59 -->|"branch true"| BB60
    BB60 -->|"fallthrough"| BB61
    BB61 -->|"branch false"| BB62
    BB61 -->|"branch true"| BB63
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6ae61c | 0x6ae638 | 0 | 2 |
| 1 | 0x6ae63c | 0x6ae640 | 1 | 2 |
| 2 | 0x6ae644 | 0x6ae64c | 1 | 2 |
| 3 | 0x6ae650 | 0x6ae658 | 1 | 2 |
| 4 | 0x6ae65c | 0x6ae660 | 1 | 2 |
| 5 | 0x6ae664 | 0x6ae670 | 2 | 1 |
| 6 | 0x6ae674 | 0x6ae67c | 2 | 2 |
| 7 | 0x6ae680 | 0x6ae688 | 1 | 1 |
| 8 | 0x6ae68c | 0x6ae68c | 2 | 1 |
| 9 | 0x6ae690 | 0x6ae69c | 4 | 2 |
| 10 | 0x6ae6a0 | 0x6ae6b8 | 1 | 1 |
| 11 | 0x6ae6c0 | 0x6ae6cc | 2 | 2 |
| 12 | 0x6ae6d0 | 0x6ae6e4 | 1 | 1 |
| 13 | 0x6ae6e8 | 0x6ae6f4 | 2 | 2 |
| 14 | 0x6ae6f8 | 0x6ae70c | 1 | 1 |
| 15 | 0x6ae710 | 0x6ae71c | 2 | 2 |
| 16 | 0x6ae720 | 0x6ae734 | 1 | 1 |
| 17 | 0x6ae738 | 0x6ae744 | 2 | 2 |
| 18 | 0x6ae748 | 0x6ae75c | 1 | 1 |
| 19 | 0x6ae760 | 0x6ae76c | 2 | 2 |
| 20 | 0x6ae770 | 0x6ae784 | 1 | 1 |
| 21 | 0x6ae788 | 0x6ae794 | 2 | 2 |
| 22 | 0x6ae798 | 0x6ae7ac | 1 | 1 |
| 23 | 0x6ae7b0 | 0x6ae7bc | 2 | 2 |
| 24 | 0x6ae7e0 | 0x6ae7e0 | 1 | 2 |
| 25 | 0x6ae7e4 | 0x6ae7e8 | 1 | 2 |
| 26 | 0x6ae7c0 | 0x6ae7d8 | 1 | 2 |
| 27 | 0x6ae8cc | 0x6ae8dc | 2 | 2 |
| 28 | 0x6ae8e0 | 0x6ae8f0 | 1 | 1 |
| 29 | 0x6ae8f4 | 0x6ae900 | 2 | 2 |
| 30 | 0x6ae904 | 0x6ae910 | 1 | 2 |
| 31 | 0x6ae914 | 0x6ae91c | 1 | 1 |
| 32 | 0x6ae7ec | 0x6ae7f8 | 3 | 1 |
| 33 | 0x6ae7fc | 0x6ae800 | 3 | 1 |
| 34 | 0x6ae990 | 0x6ae9b0 | 1 | 1 |
| 35 | 0x6ae800 | 0x6ae800 | 2 | 2 |
| 36 | 0x6ae804 | 0x6ae808 | 1 | 2 |
| 37 | 0x6ae80c | 0x6ae83c | 1 | 2 |
| 38 | 0x6ae840 | 0x6ae854 | 1 | 2 |
| 39 | 0x6ae858 | 0x6ae860 | 2 | 2 |
| 40 | 0x6ae864 | 0x6ae868 | 1 | 2 |
| 41 | 0x6ae86c | 0x6ae874 | 1 | 1 |
| 42 | 0x6ae878 | 0x6ae884 | 3 | 2 |
| 43 | 0x6ae888 | 0x6ae890 | 1 | 1 |
| 44 | 0x6ae894 | 0x6ae8c4 | 2 | 1 |
| 45 | 0x6ae920 | 0x6ae954 | 2 | 2 |
| 46 | 0x6ae958 | 0x6ae96c | 1 | 2 |
| 47 | 0x6ae9b4 | 0x6ae9bc | 3 | 1 |
| 48 | 0x6ae970 | 0x6ae988 | 1 | 1 |
| 49 | 0x6ae8c4 | 0x6ae8c4 | 3 | 2 |
| 50 | 0x6ae9c0 | 0x6ae9d0 | 1 | 2 |
| 51 | 0x6ae9d4 | 0x6ae9d8 | 1 | 2 |
| 52 | 0x6ae9dc | 0x6ae9e4 | 1 | 1 |
| 53 | 0x6ae9e8 | 0x6ae9e8 | 2 | 1 |
| 54 | 0x6ae9ec | 0x6ae9f0 | 3 | 2 |
| 55 | 0x6ae9f4 | 0x6ae9fc | 1 | 2 |
| 56 | 0x6aea00 | 0x6aea0c | 1 | 1 |
| 57 | 0x6aea10 | 0x6aea14 | 3 | 2 |
| 58 | 0x6aea44 | 0x6aea48 | 1 | 2 |
| 59 | 0x6aea4c | 0x6aea50 | 1 | 2 |
| 60 | 0x6aea54 | 0x6aea64 | 1 | 1 |
| 61 | 0x6aea64 | 0x6aea64 | 4 | 2 |
| 62 | 0x6aea1c | 0x6aea40 | 1 | 0 |
| 63 | 0x6aea68 | 0x6aea74 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 66 | **Edges:** 106

```mermaid
flowchart TD
    BB0["Block 0\n0x6ae61c\n0x6ae63b"]
    BB1["Block 1\n0x6ae63c\n0x6ae643"]
    BB2["Block 2\n0x6ae644\n0x6ae64f"]
    BB3["Block 3\n0x6ae650\n0x6ae65b"]
    BB4["Block 4\n0x6ae65c\n0x6ae663"]
    BB5["Block 5\n0x6ae664\n0x6ae673"]
    BB6["Block 6\n0x6ae674\n0x6ae67f"]
    BB7["Block 7\n0x6ae680\n0x6ae68b"]
    BB8["Block 8\n0x6ae68c\n0x6ae68f"]
    BB9["Block 9\n0x6ae690\n0x6ae69f"]
    BB10["Block 10\n0x6ae6a0\n0x6ae6bb"]
    BB11["Block 11\n0x6ae6bc\n0x6ae6bf"]
    BB12["Block 12\n0x6ae6c0\n0x6ae6cf"]
    BB13["Block 13\n0x6ae6d0\n0x6ae6e7"]
    BB14["Block 14\n0x6ae6e8\n0x6ae6f7"]
    BB15["Block 15\n0x6ae6f8\n0x6ae70f"]
    BB16["Block 16\n0x6ae710\n0x6ae71f"]
    BB17["Block 17\n0x6ae720\n0x6ae737"]
    BB18["Block 18\n0x6ae738\n0x6ae747"]
    BB19["Block 19\n0x6ae748\n0x6ae75f"]
    BB20["Block 20\n0x6ae760\n0x6ae76f"]
    BB21["Block 21\n0x6ae770\n0x6ae787"]
    BB22["Block 22\n0x6ae788\n0x6ae797"]
    BB23["Block 23\n0x6ae798\n0x6ae7af"]
    BB24["Block 24\n0x6ae7b0\n0x6ae7bf"]
    BB25["Block 25\n0x6ae7c0\n0x6ae7db"]
    BB26["Block 26\n0x6ae7dc\n0x6ae7df"]
    BB27["Block 27\n0x6ae7e0\n0x6ae7e3"]
    BB28["Block 28\n0x6ae7e4\n0x6ae7eb"]
    BB29["Block 29\n0x6ae7ec\n0x6ae7fb"]
    BB30["Block 30\n0x6ae7fc\n0x6ae803"]
    BB31["Block 31\n0x6ae804\n0x6ae80b"]
    BB32["Block 32\n0x6ae80c\n0x6ae83f"]
    BB33["Block 33\n0x6ae840\n0x6ae857"]
    BB34["Block 34\n0x6ae858\n0x6ae863"]
    BB35["Block 35\n0x6ae864\n0x6ae86b"]
    BB36["Block 36\n0x6ae86c\n0x6ae877"]
    BB37["Block 37\n0x6ae878\n0x6ae887"]
    BB38["Block 38\n0x6ae888\n0x6ae893"]
    BB39["Block 39\n0x6ae894\n0x6ae8c7"]
    BB40["Block 40\n0x6ae8c8\n0x6ae8cb"]
    BB41["Block 41\n0x6ae8cc\n0x6ae8df"]
    BB42["Block 42\n0x6ae8e0\n0x6ae8f3"]
    BB43["Block 43\n0x6ae8f4\n0x6ae903"]
    BB44["Block 44\n0x6ae904\n0x6ae913"]
    BB45["Block 45\n0x6ae914\n0x6ae91f"]
    BB46["Block 46\n0x6ae920\n0x6ae957"]
    BB47["Block 47\n0x6ae958\n0x6ae96f"]
    BB48["Block 48\n0x6ae970\n0x6ae98b"]
    BB49["Block 49\n0x6ae98c\n0x6ae98f"]
    BB50["Block 50\n0x6ae990\n0x6ae9b3"]
    BB51["Block 51\n0x6ae9b4\n0x6ae9bf"]
    BB52["Block 52\n0x6ae9c0\n0x6ae9d3"]
    BB53["Block 53\n0x6ae9d4\n0x6ae9db"]
    BB54["Block 54\n0x6ae9dc\n0x6ae9e7"]
    BB55["Block 55\n0x6ae9e8\n0x6ae9eb"]
    BB56["Block 56\n0x6ae9ec\n0x6ae9f3"]
    BB57["Block 57\n0x6ae9f4\n0x6ae9ff"]
    BB58["Block 58\n0x6aea00\n0x6aea0f"]
    BB59["Block 59\n0x6aea10\n0x6aea17"]
    BB60["Block 60\n0x6aea18\n0x6aea1b"]
    BB61["Block 61\n0x6aea1c\n0x6aea43"]
    BB62["Block 62\n0x6aea44\n0x6aea4b"]
    BB63["Block 63\n0x6aea4c\n0x6aea53"]
    BB64["Block 64\n0x6aea54\n0x6aea67"]
    BB65["Block 65\n0x6aea68\n0x6aea77"]
    BB0 -->|"CONDITIONAL JUMP"| BB9
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB9
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB9
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB12
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB22
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB24
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB27
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB29
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"UNCONDITIONAL JUMP"| BB41
    BB27 -->|"CONDITIONAL JUMP"| BB30
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB41
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB51
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB37
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB34
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB46
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB46
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB37
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB39
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB52
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"UNCONDITIONAL JUMP"| BB56
    BB41 -->|"CONDITIONAL JUMP"| BB43
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"CONDITIONAL JUMP"| BB30
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"CONDITIONAL JUMP"| BB50
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"UNCONDITIONAL JUMP"| BB29
    BB46 -->|"CONDITIONAL JUMP"| BB51
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"CONDITIONAL JUMP"| BB51
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"CONDITIONAL JUMP"| BB52
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"UNCONDITIONAL JUMP"| BB56
    BB50 -->|"CONDITIONAL JUMP"| BB31
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"CONDITIONAL JUMP"| BB56
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"CONDITIONAL JUMP"| BB56
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"CONDITIONAL JUMP"| BB55
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"CONDITIONAL JUMP"| BB59
    BB56 -->|"FALL THROUGH"| BB57
    BB57 -->|"CONDITIONAL JUMP"| BB59
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"FALL THROUGH"| BB59
    BB59 -->|"CONDITIONAL JUMP"| BB62
    BB59 -->|"FALL THROUGH"| BB60
    BB60 -->|"CONDITIONAL JUMP"| BB65
    BB60 -->|"FALL THROUGH"| BB61
    BB62 -->|"CONDITIONAL JUMP"| BB60
    BB62 -->|"FALL THROUGH"| BB63
    BB63 -->|"CONDITIONAL JUMP"| BB60
    BB63 -->|"FALL THROUGH"| BB64
    BB64 -->|"CONDITIONAL JUMP"| BB61
    BB64 -->|"FALL THROUGH"| BB65
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6ae61c | 0x6ae63b | 8 |
| 1 | 0x6ae63c | 0x6ae643 | 2 |
| 2 | 0x6ae644 | 0x6ae64f | 3 |
| 3 | 0x6ae650 | 0x6ae65b | 3 |
| 4 | 0x6ae65c | 0x6ae663 | 2 |
| 5 | 0x6ae664 | 0x6ae673 | 4 |
| 6 | 0x6ae674 | 0x6ae67f | 3 |
| 7 | 0x6ae680 | 0x6ae68b | 3 |
| 8 | 0x6ae68c | 0x6ae68f | 1 |
| 9 | 0x6ae690 | 0x6ae69f | 4 |
| 10 | 0x6ae6a0 | 0x6ae6bb | 7 |
| 11 | 0x6ae6bc | 0x6ae6bf | 1 |
| 12 | 0x6ae6c0 | 0x6ae6cf | 4 |
| 13 | 0x6ae6d0 | 0x6ae6e7 | 6 |
| 14 | 0x6ae6e8 | 0x6ae6f7 | 4 |
| 15 | 0x6ae6f8 | 0x6ae70f | 6 |
| 16 | 0x6ae710 | 0x6ae71f | 4 |
| 17 | 0x6ae720 | 0x6ae737 | 6 |
| 18 | 0x6ae738 | 0x6ae747 | 4 |
| 19 | 0x6ae748 | 0x6ae75f | 6 |
| 20 | 0x6ae760 | 0x6ae76f | 4 |
| 21 | 0x6ae770 | 0x6ae787 | 6 |
| 22 | 0x6ae788 | 0x6ae797 | 4 |
| 23 | 0x6ae798 | 0x6ae7af | 6 |
| 24 | 0x6ae7b0 | 0x6ae7bf | 4 |
| 25 | 0x6ae7c0 | 0x6ae7db | 7 |
| 26 | 0x6ae7dc | 0x6ae7df | 1 |
| 27 | 0x6ae7e0 | 0x6ae7e3 | 1 |
| 28 | 0x6ae7e4 | 0x6ae7eb | 2 |
| 29 | 0x6ae7ec | 0x6ae7fb | 4 |
| 30 | 0x6ae7fc | 0x6ae803 | 2 |
| 31 | 0x6ae804 | 0x6ae80b | 2 |
| 32 | 0x6ae80c | 0x6ae83f | 13 |
| 33 | 0x6ae840 | 0x6ae857 | 6 |
| 34 | 0x6ae858 | 0x6ae863 | 3 |
| 35 | 0x6ae864 | 0x6ae86b | 2 |
| 36 | 0x6ae86c | 0x6ae877 | 3 |
| 37 | 0x6ae878 | 0x6ae887 | 4 |
| 38 | 0x6ae888 | 0x6ae893 | 3 |
| 39 | 0x6ae894 | 0x6ae8c7 | 13 |
| 40 | 0x6ae8c8 | 0x6ae8cb | 1 |
| 41 | 0x6ae8cc | 0x6ae8df | 5 |
| 42 | 0x6ae8e0 | 0x6ae8f3 | 5 |
| 43 | 0x6ae8f4 | 0x6ae903 | 4 |
| 44 | 0x6ae904 | 0x6ae913 | 4 |
| 45 | 0x6ae914 | 0x6ae91f | 3 |
| 46 | 0x6ae920 | 0x6ae957 | 14 |
| 47 | 0x6ae958 | 0x6ae96f | 6 |
| 48 | 0x6ae970 | 0x6ae98b | 7 |
| 49 | 0x6ae98c | 0x6ae98f | 1 |
| 50 | 0x6ae990 | 0x6ae9b3 | 9 |
| 51 | 0x6ae9b4 | 0x6ae9bf | 3 |
| 52 | 0x6ae9c0 | 0x6ae9d3 | 5 |
| 53 | 0x6ae9d4 | 0x6ae9db | 2 |
| 54 | 0x6ae9dc | 0x6ae9e7 | 3 |
| 55 | 0x6ae9e8 | 0x6ae9eb | 1 |
| 56 | 0x6ae9ec | 0x6ae9f3 | 2 |
| 57 | 0x6ae9f4 | 0x6ae9ff | 3 |
| 58 | 0x6aea00 | 0x6aea0f | 4 |
| 59 | 0x6aea10 | 0x6aea17 | 2 |
| 60 | 0x6aea18 | 0x6aea1b | 1 |
| 61 | 0x6aea1c | 0x6aea43 | 10 |
| 62 | 0x6aea44 | 0x6aea4b | 2 |
| 63 | 0x6aea4c | 0x6aea53 | 2 |
| 64 | 0x6aea54 | 0x6aea67 | 5 |
| 65 | 0x6aea68 | 0x6aea77 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 2 | 5 |
| 2 | 6 |
| 6 | 7 |
| 6 | 8 |
| 0 | 9 |
| 9 | 10 |
| 9 | 11 |
| 11 | 12 |
| 11 | 13 |
| 13 | 14 |
| 13 | 15 |
| 15 | 16 |
| 15 | 17 |
| 17 | 18 |
| 17 | 19 |
| 19 | 20 |
| 19 | 21 |
| 21 | 22 |
| 21 | 23 |
| 23 | 24 |
| 24 | 25 |
| 23 | 26 |
| 23 | 27 |
| 27 | 28 |
| 27 | 29 |
| 29 | 30 |
| 30 | 31 |
| 23 | 32 |
| 23 | 33 |
| 30 | 34 |
| 23 | 35 |
| 35 | 36 |
| 36 | 37 |
| 37 | 38 |
| 37 | 39 |
| 39 | 40 |
| 40 | 41 |
| 36 | 42 |
| 42 | 43 |
| 42 | 44 |
| 37 | 45 |
| 45 | 46 |
| 35 | 47 |
| 46 | 48 |
| 35 | 49 |
| 49 | 50 |
| 50 | 51 |
| 51 | 52 |
| 51 | 53 |
| 49 | 54 |
| 54 | 55 |
| 55 | 56 |
| 54 | 57 |
| 57 | 58 |
| 58 | 59 |
| 59 | 60 |
| 57 | 61 |
| 61 | 62 |
| 61 | 63 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPedGroupIntelligence * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6ae264, 8) |
| call_arg | callee: (ram, 0x6add88, 8) |
| call_arg | callee: (ram, 0x6ade98, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000235, 8) |
| global_write | addr: (unique, 0x10000245, 8) |
| global_write | addr: (unique, 0x10000255, 8) |
| global_write | addr: (unique, 0x10000285, 8) |
| global_write | addr: (unique, 0x1000029d, 8) |
| global_write | addr: (unique, 0x100002b5, 8) |
| global_write | addr: (unique, 0x100002e5, 8) |
| global_write | addr: (unique, 0x100002fd, 8) |
| global_write | addr: (unique, 0x10000315, 8) |
| global_write | addr: (unique, 0x10000345, 8) |
| global_write | addr: (unique, 0x1000035d, 8) |
| global_write | addr: (unique, 0x10000375, 8) |
| global_write | addr: (unique, 0x100003a5, 8) |
| global_write | addr: (unique, 0x100003bd, 8) |
| global_write | addr: (unique, 0x100003d5, 8) |
| global_write | addr: (unique, 0x10000405, 8) |
| global_write | addr: (unique, 0x1000041d, 8) |
| global_write | addr: (unique, 0x10000435, 8) |
| global_write | addr: (unique, 0x10000465, 8) |
| global_write | addr: (unique, 0x1000047d, 8) |
| global_write | addr: (unique, 0x10000495, 8) |
| global_write | addr: (unique, 0x100004c5, 8) |
| global_write | addr: (unique, 0x100004dd, 8) |

## Call Graph

```mermaid
flowchart LR
    Process["Process"]
    PlaceChatGroup_caller["PlaceChatGroup"]
    PlaceChatGroup_caller --> Process
    PlaceRandomGroup_caller["PlaceRandomGroup"]
    PlaceRandomGroup_caller --> Process
    Process_caller["Process"]
    Process_caller --> Process
    Process_caller["Process"]
    Process_caller --> Process
    PlaceFormationGroup_caller["PlaceFormationGroup"]
    PlaceFormationGroup_caller --> Process
    ProcessIgnorePlayerGroup_callee["ProcessIgnorePlayerGroup"]
    Process -->|"call"| ProcessIgnorePlayerGroup_callee
    IsGroupResponding_callee["IsGroupResponding"]
    Process -->|"call"| IsGroupResponding_callee
    IsCurrentEventValid_callee["IsCurrentEventValid"]
    Process -->|"call"| IsCurrentEventValid_callee
    None_callee[""]
    Process --->|"indirect"| None_callee
    None_callee[""]
    Process --->|"indirect"| None_callee
    None_callee[""]
    Process --->|"indirect"| None_callee
    None_callee[""]
    Process --->|"indirect"| None_callee
    None_callee[""]
    Process --->|"indirect"| None_callee
    None_callee[""]
    Process --->|"indirect"| None_callee
    BaseEventTakesPriorityOverBaseEvent_callee["BaseEventTakesPriorityOverBaseEvent"]
    Process -->|"call"| BaseEventTakesPriorityOverBaseEvent_callee
    None_callee[""]
    Process --->|"indirect"| None_callee
    None_callee[""]
    Process --->|"indirect"| None_callee
    FlushTasks_callee["FlushTasks"]
    Process -->|"call"| FlushTasks_callee
    FlushTasks_callee["FlushTasks"]
    Process -->|"call"| FlushTasks_callee
    ComputeEventResponseTasks_callee["ComputeEventResponseTasks"]
    Process -->|"call"| ComputeEventResponseTasks_callee
    FlushTasks_callee["FlushTasks"]
    Process -->|"call"| FlushTasks_callee
    None_callee[""]
    Process --->|"indirect"| None_callee
    ComputeScriptCommandTasks_callee["ComputeScriptCommandTasks"]
    Process -->|"call"| ComputeScriptCommandTasks_callee
    FlushTasks_callee["FlushTasks"]
    Process -->|"call"| FlushTasks_callee
    None_callee[""]
    Process --->|"indirect"| None_callee
    None_callee[""]
    Process --->|"indirect"| None_callee
    None_callee[""]
    Process --->|"indirect"| None_callee
    None_callee[""]
    Process --->|"indirect"| None_callee
    FlushTasks_callee["FlushTasks"]
    Process -->|"call"| FlushTasks_callee
    FlushTasks_callee["FlushTasks"]
    Process -->|"call"| FlushTasks_callee
    ComputeEventResponseTasks_callee["ComputeEventResponseTasks"]
    Process -->|"call"| ComputeEventResponseTasks_callee
    None_callee[""]
    Process --->|"indirect"| None_callee
    None_callee[""]
    Process --->|"indirect"| None_callee
    None_callee[""]
    Process --->|"indirect"| None_callee
    AddEvent_callee["AddEvent"]
    Process -->|"call"| AddEvent_callee
    None_callee[""]
    Process --->|"indirect"| None_callee
    None_callee[""]
    Process --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `PlaceChatGroup` | `CPedGroupPlacer` | `0x6b32b8` |
| `PlaceRandomGroup` | `CPedGroupPlacer` | `0x6b39c8` |
| `Process` | `CPedGroups` | `0x6b26b0` |
| `Process` | `CPedGroup` | `0x6b1ca4` |
| `PlaceFormationGroup` | `CPedGroupPlacer` | `0x6b2d64` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ProcessIgnorePlayerGroup` | `CPedGroupIntelligence` | `0x6ae264` | `0x6ae630` | No | No |  |
| `IsGroupResponding` | `CPedGroupIntelligence` | `0x6add88` | `0x6ae648` | No | No |  |
| `IsCurrentEventValid` | `CPedGroupIntelligence` | `0x6ade98` | `0x6ae654` | No | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6ae670` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6ae688` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6ae7f8` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6ae818` | Yes | No |  |
| `(register, 0x4048, 8)` | `—` | `(register, 0x4048, 8)` | `0x6ae834` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6ae850` | Yes | No |  |
| `BaseEventTakesPriorityOverBaseEvent` | `CEventGroupEvent` | `0x3198e0` | `0x6ae85c` | No | Yes | BaseEventTakesPriorityOverBaseEvent |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6ae874` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6ae890` | Yes | No |  |
| `FlushTasks` | `CPedGroupIntelligence` | `0x6ae4bc` | `0x6ae8a0` | No | No |  |
| `FlushTasks` | `CPedGroupIntelligence` | `0x6ae4bc` | `0x6ae8ac` | No | No |  |
| `ComputeEventResponseTasks` | `CGroupEventHandler` | `0x6aeab0` | `0x6ae8b4` | No | No |  |
| `FlushTasks` | `CPedGroupIntelligence` | `0x6ae4bc` | `0x6ae8d4` | No | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6ae8f0` | Yes | No |  |
| `ComputeScriptCommandTasks` | `CPedGroupIntelligence` | `0x6adf94` | `0x6ae8f8` | No | No |  |
| `FlushTasks` | `CPedGroupIntelligence` | `0x6ae4bc` | `0x6ae914` | No | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6ae930` | Yes | No |  |
| `(register, 0x4048, 8)` | `—` | `(register, 0x4048, 8)` | `0x6ae94c` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6ae968` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6ae97c` | Yes | No |  |
| `FlushTasks` | `CPedGroupIntelligence` | `0x6ae4bc` | `0x6ae990` | No | No |  |
| `FlushTasks` | `CPedGroupIntelligence` | `0x6ae4bc` | `0x6ae99c` | No | No |  |
| `ComputeEventResponseTasks` | `CGroupEventHandler` | `0x6aeab0` | `0x6ae9a4` | No | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6ae9cc` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6ae9e4` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6aea08` | Yes | No |  |
| `AddEvent` | `CPedGroupIntelligence` | `0x6ace10` | `0x6aea24` | No | No |  |
| `(register, 0x4008, 8)` | `—` | `(register, 0x4008, 8)` | `0x6aea40` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6aea60` | Yes | No |  |

## Reference Graph

**Incoming:** 10 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87d5b0` | — | — | INDIRECTION | No | Yes |
| `0x8e4c50` | — | — | DATA | No | Yes |
| `0x6b2704` | CPedGroups::Process | CPedGroups | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b31d4` | CPedGroupPlacer::PlaceFormationGroup | CPedGroupPlacer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b3240` | CPedGroupPlacer::PlaceFormationGroup | CPedGroupPlacer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b38e0` | CPedGroupPlacer::PlaceChatGroup | CPedGroupPlacer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b394c` | CPedGroupPlacer::PlaceChatGroup | CPedGroupPlacer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b401c` | CPedGroupPlacer::PlaceRandomGroup | CPedGroupPlacer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b1cc8` | CPedGroup::Process | CPedGroup | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CPedGroupIntelligence::Process | CPedGroupIntelligence | WRITE | Yes | Yes |

## Class Context: `CPedGroupIntelligence`

```mermaid
classDiagram
    class CPedGroupIntelligence {
        CPedGroup * m_pPedGroup
        CEventGroupEvent * m_pCurrentEvent
        CEventGroupEvent * m_pHighestPriorityEvent
        CPedTaskPair[8] m_pedTaskPairs
        CPedTaskPair[8] m_secondaryPedTaskPairs
        SetGroupDecisionMakerType()
        FlushTasks()
        SetDefaultTaskAllocatorType()
        ComputeDefaultTasks()
        Flush()
    }
    note "No inheritance relations found"
```

