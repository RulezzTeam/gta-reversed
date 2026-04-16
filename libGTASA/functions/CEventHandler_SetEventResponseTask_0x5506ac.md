# Function: `SetEventResponseTask`

> **Qualified Name:** `CEventHandler::SetEventResponseTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5506ac` |
| **Signature** | `void SetEventResponseTask(CEventHandler * this, CEvent * event)` |
| **Return Type** | `void` |
| **Namespace** | `CEventHandler` |
| **Class** | `CEventHandler` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 104 |
| **Body Range** | `0x5506ac` .. `0x55084b` |

## Function Metadata

**Comment:**

EventHandler.cpp:396
DWARF DIE: 7df036
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void SetEventResponseTask(CEventHandler * this, CEvent * event)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5506ac
 * Qualified namespace: CEventHandler
 * Class / struct (namespace): CEventHandler
 * Signature: void SetEventResponseTask(CEventHandler * this, CEvent * event)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AddTaskPhysResponse @ 0x327ef0 | CPedIntelligence
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: AddTaskEventResponseTemp @ 0x32f5b0 | CPedIntelligence
 * CALLEE: GetTaskSecondary @ 0x31d590 | CTaskManager
 * CALLEE: SetTaskSecondary @ 0x31dab0 | CTaskManager
 * CALLEE: SetRequest @ 0x330ef0 | CTaskComplexFacial
 * CALLEE: AddTaskEventResponseNonTemp @ 0x329f80 | CPedIntelligence
 * TYPE: CTaskSimple * | CTaskSimple
 * TYPE: CTaskComplexFacial * | CTaskComplexFacial
 * TYPE: CTask * | CTask
 * TYPE: uint | uint
 * TYPE: CPedIntelligence * | CPedIntelligence
 * TYPE: CEventHandler * | CEventHandler
 * TYPE: int | int
 * TYPE: short | short
 * TYPE: CTaskManager * | CTaskManager
 * TYPE: CEvent * | CEvent
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* EventHandler.cpp:396
   DWARF DIE: 7df036
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void SetEventResponseTask(CEventHandler * this, CEvent * event) */

void __thiscall CEventHandler::SetEventResponseTask(CEventHandler *this,CEvent *event)

{
  CTaskManager *this_00;
  short sVar1;
  int iVar2;
  uint uVar3;
  CTask *pCVar4;
  CTaskComplexFacial *this_01;
  CTaskSimple *pCVar5;
  CPedIntelligence *this_02;
  
                    /* Unresolved local var: CPedIntelligence * pPedIntelligence@[???] */
  this_02 = this->m_pPed->m_pPedIntelligence;
  if (this->m_pTaskPhysResponse != (CTask *)0x0) {
    CPedIntelligence::AddTaskPhysResponse(this_02,this->m_pTaskPhysResponse,true);
  }
  if (this->m_pTaskEventResponse != (CTask *)0x0) {
                    /* Begin: inline bool IsTemporaryEvent(CEvent * event)
                       Unresolved local var: int iEventType@[???] */
    iVar2 = (*event->_vptr_CEvent[2])(event);
    switch(iVar2) {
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
      CPedIntelligence::AddTaskEventResponseTemp(this_02,this->m_pTaskEventResponse,false);
      break;
    default:
      CPedIntelligence::AddTaskEventResponseTemp(this_02,(CTask *)0x0,false);
      CPedIntelligence::AddTaskEventResponseNonTemp(this_02,this->m_pTaskEventResponse,false);
      pCVar5 = this->m_pTaskSecondaryAim;
      goto joined_r0x00550844;
    }
  }
  pCVar5 = this->m_pTaskSecondaryAim;
joined_r0x00550844:
  if (pCVar5 != (CTaskSimple *)0x0) {
                    /* Begin: inline CTask * GetTaskSecondaryAttack(CPedIntelligence * this) */
    this_00 = &this_02->m_taskManager;
    pCVar4 = CTaskManager::GetTaskSecondary(this_00,0);
    if (pCVar4 != (CTask *)0x0) {
                    /* Begin: inline CTask * GetTaskSecondaryAttack(CPedIntelligence * this) */
      pCVar4 = CTaskManager::GetTaskSecondary(this_00,0);
      (*pCVar4->_vptr_CTask[7])(pCVar4,this->m_pPed,1,0);
    }
                    /* Begin: inline void AddTaskSecondaryAttack(CPedIntelligence * this, CTask *
                       pTask) */
    CTaskManager::SetTaskSecondary(this_00,&this->m_pTaskSecondaryAim->super_CTask,0);
  }
  if (&this->m_pTaskSecondarySay->super_CTask != (CTask *)0x0) {
                    /* Begin: inline void AddTaskSecondarySay(CPedIntelligence * this, CTask *
                       pTask) */
    CTaskManager::SetTaskSecondary
              (&this_02->m_taskManager,&this->m_pTaskSecondarySay->super_CTask,2);
  }
  if (&this->m_pTaskSecondaryPartialAnim->super_CTask != (CTask *)0x0) {
                    /* Begin: inline void AddTaskSecondaryPartialAnim(CPedIntelligence * this, CTask
                       * pTask) */
    CTaskManager::SetTaskSecondary
              (&this_02->m_taskManager,&this->m_pTaskSecondaryPartialAnim->super_CTask,4);
  }
  uVar3 = (*event->_vptr_CEvent[10])(event);
                    /* Begin: lexical_block_7
                       Unresolved local var: CEventEditableResponse * eventEditableResponse@[???] */
                    /* Begin: inline CTask * GetTaskSecondaryFacialComplex(CPedIntelligence * this)
                        */
                    /* Begin: lexical_block_7_2
                       Unresolved local var: int iFacial@[???] */
  if ((((uVar3 & 1) != 0) &&
      (pCVar4 = CTaskManager::GetTaskSecondary(&this->m_pPed->m_pPedIntelligence->m_taskManager,3),
      pCVar4 != (CTask *)0x0)) && (sVar1 = *(short *)&event[1]._vptr_CEvent, sVar1 != -1)) {
                    /* Begin: inline CTask * GetTaskSecondaryFacialComplex(CPedIntelligence * this)
                        */
    this_01 = (CTaskComplexFacial *)
              CTaskManager::GetTaskSecondary(&this->m_pPed->m_pPedIntelligence->m_taskManager,3);
    CTaskComplexFacial::SetRequest(this_01,(int)sVar1,10000,-1,0);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5506c0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000098, 8)` | Load value from memory address |
| 1 | `0x5506c0` | **PTRSUB** | `(unique, 0x10000098, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5506c4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x5506c4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x5506cc` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x5506cc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x5506d0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 7 | `0x5506d0` | **CBRANCH** | `` | `(ram, 0x5506e4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 8 | `0x5506e0` | **CALL** | `` | `(ram, 0x327ef0, 8), (register, 0x40a8, 8), (register, 0x4040, 8), (co...` | Direct function call |
| 9 | `0x5506e4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 10 | `0x5506e4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x5506e8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 12 | `0x5506e8` | **CBRANCH** | `` | `(ram, 0x55072c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 13 | `0x5506ec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000b0, 8)` | Load value from memory address |
| 14 | `0x5506ec` | **PTRSUB** | `(unique, 0x100000b0, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x5506f4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 16 | `0x5506f4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x5506f8` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 18 | `0x550718` | **BRANCHIND** | `` | `(register, 0x4000, 4)` | Indirect (computed) branch; target from register/memory |
| 19 | `0x55071c` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 20 | `0x55071c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x550728` | **CALL** | `` | `(ram, 0x32f5b0, 8), (register, 0x40a8, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 22 | `0x55072c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 23 | `0x55072c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x550734` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x550740` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x0, 4)` | Direct function call |
| 26 | `0x550744` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 27 | `0x550744` | **CBRANCH** | `` | `(ram, 0x55076c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 28 | `0x550750` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x0, 4)` | Direct function call |
| 29 | `0x550754` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000d0, 8)` | Load value from memory address |
| 30 | `0x550754` | **PTRSUB** | `(unique, 0x100000d0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x550758` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0x100000d8, 8)` | Load value from memory address |
| 32 | `0x550758` | **PTRSUB** | `(unique, 0x100000d8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x550764` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 34 | `0x550764` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 35 | `0x550768` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), ...` | Indirect (virtual/computed) function call |
| 36 | `0x55076c` | **LOAD** | `(unique, 0x10000183, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 37 | `0x55076c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x55076c` | **PTRSUB** | `(register, 0x4008, 8)` | `(unique, 0x10000183, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 39 | `0x550778` | **CALL** | `` | `(ram, 0x31dab0, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (con...` | Direct function call |
| 40 | `0x55077c` | **LOAD** | `(unique, 0x1000018b, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 41 | `0x55077c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x55077c` | **PTRSUB** | `(register, 0x4008, 8)` | `(unique, 0x1000018b, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 43 | `0x550780` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 44 | `0x550780` | **CBRANCH** | `` | `(ram, 0x550790, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 45 | `0x550784` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x55078c` | **CALL** | `` | `(ram, 0x31dab0, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (con...` | Direct function call |
| 47 | `0x550790` | **LOAD** | `(unique, 0x10000193, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 48 | `0x550790` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x550790` | **PTRSUB** | `(register, 0x4008, 8)` | `(unique, 0x10000193, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 50 | `0x550794` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 51 | `0x550794` | **CBRANCH** | `` | `(ram, 0x5507a4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 52 | `0x550798` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x5507a0` | **CALL** | `` | `(ram, 0x31dab0, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (con...` | Direct function call |
| 54 | `0x5507a4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000108, 8)` | Load value from memory address |
| 55 | `0x5507a4` | **PTRSUB** | `(unique, 0x10000108, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x5507ac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 57 | `0x5507ac` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xa, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 58 | `0x5507b0` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 59 | `0x5507b4` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 60 | `0x5507b4` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 61 | `0x5507b4` | **CBRANCH** | `` | `(ram, 0x550810, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 62 | `0x5507b8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000110, 8)` | Load value from memory address |
| 63 | `0x5507b8` | **PTRSUB** | `(unique, 0x10000110, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x5507c0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 65 | `0x5507c0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x5507c4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x5507c8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x3, 4)` | Direct function call |
| 68 | `0x5507cc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 69 | `0x5507cc` | **CBRANCH** | `` | `(ram, 0x550810, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 70 | `0x5507d0` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0x1000019b, 8)` | Load value from memory address |
| 71 | `0x5507d0` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 72 | `0x5507d0` | **PTRSUB** | `(unique, 0x10000120, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x5507d0` | **CAST** | `(unique, 0x1000019b, 8)` | `(unique, 0x10000120, 8)` | Type cast without changing bit representation |
| 74 | `0x5507d4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40a0, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 75 | `0x5507d4` | **INT_SEXT** | `(register, 0x40a0, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 76 | `0x5507d8` | **CBRANCH** | `` | `(ram, 0x550810, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 77 | `0x5507dc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000128, 8)` | Load value from memory address |
| 78 | `0x5507dc` | **PTRSUB** | `(unique, 0x10000128, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x5507e4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 80 | `0x5507e4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x5507e8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x5507ec` | **CALL** | `(unique, 0x100001a3, 8)` | `(ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x3, 4)` | Direct function call |
| 83 | `0x5507ec` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100001a3, 8)` | Type cast without changing bit representation |
| 84 | `0x55080c` | **CALL** | `` | `(ram, 0x330ef0, 8), (register, 0x4000, 8), (register, 0x40a0, 4), (co...` | Direct function call |
| 85 | `0x55080c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 86 | `0x55081c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 87 | `0x55082c` | **CALL** | `` | `(ram, 0x32f5b0, 8), (register, 0x40a8, 8), (const, 0x0, 8), (const, 0...` | Direct function call |
| 88 | `0x550830` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 89 | `0x550830` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x55083c` | **CALL** | `` | `(ram, 0x329f80, 8), (register, 0x40a8, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 91 | `0x550840` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 92 | `0x550840` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x550844` | **INT_NOTEQUAL** | `(unique, 0x10000140, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 94 | `0x550844` | **CBRANCH** | `` | `(ram, 0x550734, 1), (unique, 0x10000140, 1)` | Conditional branch based on boolean condition |
| 95 | `0x550844` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| RETURN | Return from current function |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar5 | (register, 0x4040, 8) | ? | — | 105 | 1002 | 897 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 104 | 1002 | 898 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 282 | 1002 | 720 |
| this_01 | (register, 0x4000, 8) | ? | — | 221 | 1017 | 796 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 255 | 256 | 1 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 262 | 987 | 725 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 164 | 165 | 1 |
| uVar3 | (register, 0x4000, 4) | ? | — | 143 | 145 | 2 |
| this_02 | (register, 0x40a8, 8) | ? | — | 32 | 993 | 961 |
| this | (register, 0x4000, 8) | ? | — | 980 | 1000 | 20 |
| iVar2 | (register, 0x4000, 4) | ? | — | 51 | 89 | 38 |
| sVar1 | (unique, 0x4bb00, 2) | ? | — | 168 | 805 | 637 |
| this_00 | (unique, 0x23700, 8) | ? | — | 255 | 986 | 731 |
| event | (register, 0x4008, 8) | ? | — | 51 | 996 | 945 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CEventHandler * | 1 |
| event | CEvent * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar5 | (register, 0x4040, 8) | 0x550844 | INT_NOTEQUAL@0x550844 |

### SSA Def-Use Graph

Nodes: 14 | Edges: 51

## Decompiler AST

Nodes: 213 | Edges: 212

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5506ac | — |
| block_1 | BlockNode | B1 | 0x5506d4 | — |
| block_2 | BlockNode | B2 | 0x5506e4 | — |
| block_3 | BlockNode | B3 | 0x5506ec | — |
| block_4 | BlockNode | B4 | 0x550820 | — |
| block_5 | BlockNode | B5 | 0x55071c | — |
| block_6 | BlockNode | B6 | 0x55072c | — |
| block_7 | BlockNode | B7 | 0x550844 | — |
| block_8 | BlockNode | B8 | 0x550734 | — |
| block_9 | BlockNode | B9 | 0x550748 | — |
| block_10 | BlockNode | B10 | 0x55076c | — |
| block_11 | BlockNode | B11 | 0x55077c | — |
| block_12 | BlockNode | B12 | 0x550784 | — |
| block_13 | BlockNode | B13 | 0x550790 | — |
| block_14 | BlockNode | B14 | 0x550798 | — |
| block_15 | BlockNode | B15 | 0x5507a4 | — |
| block_16 | BlockNode | B16 | 0x5507b8 | — |
| block_17 | BlockNode | B17 | 0x5507d0 | — |
| block_18 | BlockNode | B18 | 0x5507dc | — |
| block_19 | BlockNode | B19 | 0x550810 | — |
| stmt_0 | StmtNode | load | 0x5506c0 | 0 |
| expr_1 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000098, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5506c0 | 1 |
| expr_3 | ExprNode | (unique, 0x10000098, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | load | 0x5506c4 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5506c4 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_8 | StmtNode | load | 0x5506cc | 4 |
| expr_9 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5506cc | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x538, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x5506d0 | 6 |
| expr_13 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x5506d0 | 7 |
| expr_15 | ExprNode | None (ram, 0x5506e4, 1), (unique, 0x31600, 1) | — | — |
| stmt_16 | StmtNode | call | 0x5506e0 | 8 |
| expr_17 | ExprNode | None (ram, 0x327ef0, 8), (register, 0x40a8, 8), (register, 0x4040, 8), (const... | — | — |
| stmt_18 | StmtNode | load | 0x5506e4 | 9 |
| expr_19 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x5506e4 | 10 |
| expr_21 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x5506e8 | 11 |
| expr_23 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | branch | 0x5506e8 | 12 |
| expr_25 | ExprNode | None (ram, 0x55072c, 1), (unique, 0x31600, 1) | — | — |
| stmt_26 | StmtNode | load | 0x5506ec | 13 |
| expr_27 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000b0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x5506ec | 14 |
| expr_29 | ExprNode | (unique, 0x100000b0, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | load | 0x5506f4 | 15 |
| expr_31 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x5506f4 | 16 |
| expr_33 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_34 | StmtNode | call | 0x5506f8 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_36 | StmtNode | branch | 0x550718 | 18 |
| expr_37 | ExprNode | None (register, 0x4000, 4) | — | — |
| stmt_38 | StmtNode | load | 0x55071c | 19 |
| expr_39 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x55071c | 20 |
| expr_41 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_42 | StmtNode | call | 0x550728 | 21 |
| expr_43 | ExprNode | None (ram, 0x32f5b0, 8), (register, 0x40a8, 8), (register, 0x4008, 8), (const... | — | — |
| stmt_44 | StmtNode | load | 0x55072c | 22 |
| expr_45 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x55072c | 23 |
| expr_47 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x550734 | 24 |
| expr_49 | ExprNode | (unique, 0x23700, 8) (register, 0x40a8, 8), (const, 0x8, 8) | — | — |
| stmt_50 | StmtNode | call | 0x550740 | 25 |
| expr_51 | ExprNode | (register, 0x4000, 8) (ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x550744 | 26 |
| expr_53 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | branch | 0x550744 | 27 |
| expr_55 | ExprNode | None (ram, 0x55076c, 1), (unique, 0x31600, 1) | — | — |
| stmt_56 | StmtNode | call | 0x550750 | 28 |
| expr_57 | ExprNode | (register, 0x4000, 8) (ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_58 | StmtNode | load | 0x550754 | 29 |
| expr_59 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000d0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x550754 | 30 |
| expr_61 | ExprNode | (unique, 0x100000d0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | load | 0x550758 | 31 |
| expr_63 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0x100000d8, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x550758 | 32 |
| expr_65 | ExprNode | (unique, 0x100000d8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | load | 0x550764 | 33 |
| expr_67 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x550764 | 34 |
| expr_69 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_70 | StmtNode | call | 0x550768 | 35 |
| expr_71 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co... | — | — |
| stmt_72 | StmtNode | load | 0x55076c | 36 |
| expr_73 | ExprNode | (unique, 0x10000183, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x55076c | 37 |
| expr_75 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x55076c | 38 |
| expr_77 | ExprNode | (register, 0x4008, 8) (unique, 0x10000183, 8), (const, 0x0, 4) | — | — |
| stmt_78 | StmtNode | call | 0x550778 | 39 |
| expr_79 | ExprNode | None (ram, 0x31dab0, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (const,... | — | — |
| stmt_80 | StmtNode | load | 0x55077c | 40 |
| expr_81 | ExprNode | (unique, 0x1000018b, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x55077c | 41 |
| expr_83 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x50, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x55077c | 42 |
| expr_85 | ExprNode | (register, 0x4008, 8) (unique, 0x1000018b, 8), (const, 0x0, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x550780 | 43 |
| expr_87 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | branch | 0x550780 | 44 |
| expr_89 | ExprNode | None (ram, 0x550790, 1), (unique, 0x31600, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x550784 | 45 |
| expr_91 | ExprNode | (unique, 0x23700, 8) (register, 0x40a8, 8), (const, 0x8, 8) | — | — |
| stmt_92 | StmtNode | call | 0x55078c | 46 |
| expr_93 | ExprNode | None (ram, 0x31dab0, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (const,... | — | — |
| stmt_94 | StmtNode | load | 0x550790 | 47 |
| expr_95 | ExprNode | (unique, 0x10000193, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x550790 | 48 |
| expr_97 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x58, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x550790 | 49 |
| expr_99 | ExprNode | (register, 0x4008, 8) (unique, 0x10000193, 8), (const, 0x0, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x550794 | 50 |
| expr_101 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | branch | 0x550794 | 51 |
| expr_103 | ExprNode | None (ram, 0x5507a4, 1), (unique, 0x31600, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x550798 | 52 |
| expr_105 | ExprNode | (unique, 0x23700, 8) (register, 0x40a8, 8), (const, 0x8, 8) | — | — |
| stmt_106 | StmtNode | call | 0x5507a0 | 53 |
| expr_107 | ExprNode | None (ram, 0x31dab0, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (const,... | — | — |
| stmt_108 | StmtNode | load | 0x5507a4 | 54 |
| expr_109 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000108, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x5507a4 | 55 |
| expr_111 | ExprNode | (unique, 0x10000108, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | load | 0x5507ac | 56 |
| expr_113 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x5507ac | 57 |
| expr_115 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0xa, 8), (const, 0x8, 8) | — | — |
| stmt_116 | StmtNode | call | 0x5507b0 | 58 |
| expr_117 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x5507b4 | 59 |
| expr_119 | ExprNode | (unique, 0x30a00, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x5507b4 | 60 |
| expr_121 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_122 | StmtNode | branch | 0x5507b4 | 61 |
| expr_123 | ExprNode | None (ram, 0x550810, 1), (unique, 0x30c00, 1) | — | — |
| stmt_124 | StmtNode | load | 0x5507b8 | 62 |
| expr_125 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000110, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x5507b8 | 63 |
| expr_127 | ExprNode | (unique, 0x10000110, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | load | 0x5507c0 | 64 |
| expr_129 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x5507c0 | 65 |
| expr_131 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x538, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x5507c4 | 66 |
| expr_133 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_134 | StmtNode | call | 0x5507c8 | 67 |
| expr_135 | ExprNode | (register, 0x4000, 8) (ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x3, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x5507cc | 68 |
| expr_137 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | branch | 0x5507cc | 69 |
| expr_139 | ExprNode | None (ram, 0x550810, 1), (unique, 0x31600, 1) | — | — |
| stmt_140 | StmtNode | load | 0x5507d0 | 70 |
| expr_141 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0x1000019b, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x5507d0 | 71 |
| expr_143 | ExprNode | (unique, 0xbe00, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x5507d0 | 72 |
| expr_145 | ExprNode | (unique, 0x10000120, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x5507d0 | 73 |
| expr_147 | ExprNode | (unique, 0x1000019b, 8) (unique, 0x10000120, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x5507d4 | 74 |
| expr_149 | ExprNode | (register, 0x108, 1) (register, 0x40a0, 4), (const, 0xffffffff, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x5507d4 | 75 |
| expr_151 | ExprNode | (register, 0x40a0, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_152 | StmtNode | branch | 0x5507d8 | 76 |
| expr_153 | ExprNode | None (ram, 0x550810, 1), (register, 0x108, 1) | — | — |
| stmt_154 | StmtNode | load | 0x5507dc | 77 |
| expr_155 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000128, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x5507dc | 78 |
| expr_157 | ExprNode | (unique, 0x10000128, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | load | 0x5507e4 | 79 |
| expr_159 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x5507e4 | 80 |
| expr_161 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x538, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x5507e8 | 81 |
| expr_163 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_164 | StmtNode | call | 0x5507ec | 82 |
| expr_165 | ExprNode | (unique, 0x100001a3, 8) (ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x3... | — | — |
| stmt_166 | StmtNode | assignment | 0x5507ec | 83 |
| expr_167 | ExprNode | (register, 0x4000, 8) (unique, 0x100001a3, 8) | — | — |
| stmt_168 | StmtNode | call | 0x55080c | 84 |
| expr_169 | ExprNode | None (ram, 0x330ef0, 8), (register, 0x4000, 8), (register, 0x40a0, 4), (const... | — | — |
| stmt_170 | StmtNode | return | 0x55080c | 85 |
| expr_171 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | return | 0x55081c | 86 |
| expr_173 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | call | 0x55082c | 87 |
| expr_175 | ExprNode | None (ram, 0x32f5b0, 8), (register, 0x40a8, 8), (const, 0x0, 8), (const, 0x0, 1) | — | — |
| stmt_176 | StmtNode | load | 0x550830 | 88 |
| expr_177 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x550830 | 89 |
| expr_179 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_180 | StmtNode | call | 0x55083c | 90 |
| expr_181 | ExprNode | None (ram, 0x329f80, 8), (register, 0x40a8, 8), (register, 0x4008, 8), (const... | — | — |
| stmt_182 | StmtNode | load | 0x550840 | 91 |
| expr_183 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x550840 | 92 |
| expr_185 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x550844 | 93 |
| expr_187 | ExprNode | (unique, 0x10000140, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | branch | 0x550844 | 94 |
| expr_189 | ExprNode | None (ram, 0x550734, 1), (unique, 0x10000140, 1) | — | — |
| stmt_190 | StmtNode | assignment | 0x550844 | 95 |
| expr_191 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5506c0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000098, 8) | exact |
| 1 | 0x5506c0 | (unique, 0x10000098, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000098, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x5506c4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x5506c4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 4 | 0x5506cc | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x5506cc | (unique, 0xc200, 8) = ptrsub((register, 0x4048, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x538, 8) | inferred |
| 6 | 0x5506d0 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 7 | 0x5506d0 | if ((unique, 0x31600, 1)) goto (ram, 0x5506e4, 1) |  | (ram, 0x5506e4, 1), (unique, 0x31600, 1) | inferred |
| 8 | 0x5506e0 | (ram, 0x327ef0, 8)((register, 0x40a8, 8), (register, 0x4040, 8), (const, 0x1, 1)) |  | (ram, 0x327ef0, 8), (register, 0x40a8, 8), (register, 0x4040, 8), (... | inferred |
| 9 | 0x5506e4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 10 | 0x5506e4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 11 | 0x5506e8 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 12 | 0x5506e8 | if ((unique, 0x31600, 1)) goto (ram, 0x55072c, 1) |  | (ram, 0x55072c, 1), (unique, 0x31600, 1) | inferred |
| 13 | 0x5506ec | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000b0, 8) | exact |
| 14 | 0x5506ec | (unique, 0x100000b0, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000b0, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 15 | 0x5506f4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 16 | 0x5506f4 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 17 | 0x5506f8 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4008, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 18 | 0x550718 | goto *((register, 0x4000, 4)) |  | (register, 0x4000, 4) | inferred |
| 19 | 0x55071c | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 20 | 0x55071c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 21 | 0x550728 | (ram, 0x32f5b0, 8)((register, 0x40a8, 8), (register, 0x4008, 8), (const, 0x0, 1)) |  | (ram, 0x32f5b0, 8), (register, 0x40a8, 8), (register, 0x4008, 8), (... | inferred |
| 22 | 0x55072c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 23 | 0x55072c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 24 | 0x550734 | (unique, 0x23700, 8) = ptrsub((register, 0x40a8, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x8, 8) | inferred |
| 25 | 0x550740 | (register, 0x4000, 8) = (ram, 0x31d590, 8)((unique, 0x23700, 8), (const, 0x0, 4)) | (register, 0x4000, 8) | (ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 26 | 0x550744 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 27 | 0x550744 | if ((unique, 0x31600, 1)) goto (ram, 0x55076c, 1) |  | (ram, 0x55076c, 1), (unique, 0x31600, 1) | inferred |
| 28 | 0x550750 | (register, 0x4000, 8) = (ram, 0x31d590, 8)((unique, 0x23700, 8), (const, 0x0, 4)) | (register, 0x4000, 8) | (ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 29 | 0x550754 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000d0, 8) | exact |
| 30 | 0x550754 | (unique, 0x100000d0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000d0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 31 | 0x550758 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0x100000d8, 8) | exact |
| 32 | 0x550758 | (unique, 0x100000d8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000d8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 33 | 0x550764 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 34 | 0x550764 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 35 | 0x550768 | (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x1, 8), (const, 0x0, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8)... | inferred |
| 36 | 0x55076c | (unique, 0x10000183, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000183, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 37 | 0x55076c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 38 | 0x55076c | (register, 0x4008, 8) = ptrsub((unique, 0x10000183, 8), (const, 0x0, 4)) | (register, 0x4008, 8) | (unique, 0x10000183, 8), (const, 0x0, 4) | inferred |
| 39 | 0x550778 | (ram, 0x31dab0, 8)((unique, 0x23700, 8), (register, 0x4008, 8), (const, 0x0, 4)) |  | (ram, 0x31dab0, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (c... | inferred |
| 40 | 0x55077c | (unique, 0x1000018b, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000018b, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 41 | 0x55077c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 42 | 0x55077c | (register, 0x4008, 8) = ptrsub((unique, 0x1000018b, 8), (const, 0x0, 4)) | (register, 0x4008, 8) | (unique, 0x1000018b, 8), (const, 0x0, 4) | inferred |
| 43 | 0x550780 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 44 | 0x550780 | if ((unique, 0x31600, 1)) goto (ram, 0x550790, 1) |  | (ram, 0x550790, 1), (unique, 0x31600, 1) | inferred |
| 45 | 0x550784 | (unique, 0x23700, 8) = ptrsub((register, 0x40a8, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x8, 8) | inferred |
| 46 | 0x55078c | (ram, 0x31dab0, 8)((unique, 0x23700, 8), (register, 0x4008, 8), (const, 0x2, 4)) |  | (ram, 0x31dab0, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (c... | inferred |
| 47 | 0x550790 | (unique, 0x10000193, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000193, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 48 | 0x550790 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 49 | 0x550790 | (register, 0x4008, 8) = ptrsub((unique, 0x10000193, 8), (const, 0x0, 4)) | (register, 0x4008, 8) | (unique, 0x10000193, 8), (const, 0x0, 4) | inferred |
| 50 | 0x550794 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 51 | 0x550794 | if ((unique, 0x31600, 1)) goto (ram, 0x5507a4, 1) |  | (ram, 0x5507a4, 1), (unique, 0x31600, 1) | inferred |
| 52 | 0x550798 | (unique, 0x23700, 8) = ptrsub((register, 0x40a8, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x8, 8) | inferred |
| 53 | 0x5507a0 | (ram, 0x31dab0, 8)((unique, 0x23700, 8), (register, 0x4008, 8), (const, 0x4, 4)) |  | (ram, 0x31dab0, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (c... | inferred |
| 54 | 0x5507a4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000108, 8) | exact |
| 55 | 0x5507a4 | (unique, 0x10000108, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000108, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 56 | 0x5507ac | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 57 | 0x5507ac | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0xa, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0xa, 8), (const, 0x8, 8) | inferred |
| 58 | 0x5507b0 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4008, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 59 | 0x5507b4 | (unique, 0x30a00, 4) = int_and((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 60 | 0x5507b4 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 61 | 0x5507b4 | if ((unique, 0x30c00, 1)) goto (ram, 0x550810, 1) |  | (ram, 0x550810, 1), (unique, 0x30c00, 1) | inferred |
| 62 | 0x5507b8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000110, 8) | exact |
| 63 | 0x5507b8 | (unique, 0x10000110, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000110, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 64 | 0x5507c0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 65 | 0x5507c0 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x538, 8) | inferred |
| 66 | 0x5507c4 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 67 | 0x5507c8 | (register, 0x4000, 8) = (ram, 0x31d590, 8)((unique, 0x23700, 8), (const, 0x3, 4)) | (register, 0x4000, 8) | (ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x3, 4) | inferred |
| 68 | 0x5507cc | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 69 | 0x5507cc | if ((unique, 0x31600, 1)) goto (ram, 0x550810, 1) |  | (ram, 0x550810, 1), (unique, 0x31600, 1) | inferred |
| 70 | 0x5507d0 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0x1000019b, 8) | exact |
| 71 | 0x5507d0 | (unique, 0xbe00, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 72 | 0x5507d0 | (unique, 0x10000120, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x10000120, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 73 | 0x5507d0 | (unique, 0x1000019b, 8) = cast((unique, 0x10000120, 8)) | (unique, 0x1000019b, 8) | (unique, 0x10000120, 8) | inferred |
| 74 | 0x5507d4 | (register, 0x108, 1) = int_notequal((register, 0x40a0, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (register, 0x40a0, 4), (const, 0xffffffff, 4) | inferred |
| 75 | 0x5507d4 | (register, 0x40a0, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x40a0, 4) | (unique, 0x4bb00, 2) | inferred |
| 76 | 0x5507d8 | if ((register, 0x108, 1)) goto (ram, 0x550810, 1) |  | (ram, 0x550810, 1), (register, 0x108, 1) | inferred |
| 77 | 0x5507dc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000128, 8) | exact |
| 78 | 0x5507dc | (unique, 0x10000128, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000128, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 79 | 0x5507e4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 80 | 0x5507e4 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x538, 8) | inferred |
| 81 | 0x5507e8 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 82 | 0x5507ec | (unique, 0x100001a3, 8) = (ram, 0x31d590, 8)((unique, 0x23700, 8), (const, 0x3, 4)) | (unique, 0x100001a3, 8) | (ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x3, 4) | inferred |
| 83 | 0x5507ec | (register, 0x4000, 8) = cast((unique, 0x100001a3, 8)) | (register, 0x4000, 8) | (unique, 0x100001a3, 8) | inferred |
| 84 | 0x55080c | (ram, 0x330ef0, 8)((register, 0x4000, 8), (register, 0x40a0, 4), (const, 0x2710, 4), (const, 0xffffffff, 4), (const, 0x0, 4)) |  | (ram, 0x330ef0, 8), (register, 0x4000, 8), (register, 0x40a0, 4), (... | inferred |
| 85 | 0x55080c | return  |  | (const, 0x0, 8) | inferred |
| 86 | 0x55081c | return  |  | (const, 0x0, 8) | inferred |
| 87 | 0x55082c | (ram, 0x32f5b0, 8)((register, 0x40a8, 8), (const, 0x0, 8), (const, 0x0, 1)) |  | (ram, 0x32f5b0, 8), (register, 0x40a8, 8), (const, 0x0, 8), (const,... | inferred |
| 88 | 0x550830 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 89 | 0x550830 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 90 | 0x55083c | (ram, 0x329f80, 8)((register, 0x40a8, 8), (register, 0x4008, 8), (const, 0x0, 1)) |  | (ram, 0x329f80, 8), (register, 0x40a8, 8), (register, 0x4008, 8), (... | inferred |
| 91 | 0x550840 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 92 | 0x550840 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 93 | 0x550844 | (unique, 0x10000140, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000140, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 94 | 0x550844 | if ((unique, 0x10000140, 1)) goto (ram, 0x550734, 1) |  | (ram, 0x550734, 1), (unique, 0x10000140, 1) | inferred |
| 95 | 0x550844 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 20 | **Edges:** 28

```mermaid
flowchart TD
    BB0["Block 0\n0x5506ac\n0x5506d0"]
    BB1["Block 1\n0x5506d4\n0x5506e0"]
    BB2["Block 2\n0x5506e4\n0x5506e8"]
    BB3["Block 3\n0x5506ec\n0x550718"]
    BB4["Block 4\n0x550820\n0x550844"]
    BB5["Block 5\n0x55071c\n0x550728"]
    BB6["Block 6\n0x55072c\n0x550730"]
    BB7["Block 7\n0x550844\n0x550844"]
    BB8["Block 8\n0x550734\n0x550744"]
    BB9["Block 9\n0x550748\n0x550768"]
    BB10["Block 10\n0x55076c\n0x550778"]
    BB11["Block 11\n0x55077c\n0x550780"]
    BB12["Block 12\n0x550784\n0x55078c"]
    BB13["Block 13\n0x550790\n0x550794"]
    BB14["Block 14\n0x550798\n0x5507a0"]
    BB15["Block 15\n0x5507a4\n0x5507b4"]
    BB16["Block 16\n0x5507b8\n0x5507cc"]
    BB17["Block 17\n0x5507d0\n0x5507d8"]
    BB18["Block 18\n0x5507dc\n0x55080c"]
    BB19["Block 19\n0x550810\n0x55081c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch"| BB5
    BB3 -->|"branch"| BB4
    BB4 -->|"fallthrough"| BB7
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB11
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB19
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB19
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5506ac | 0x5506d0 | 0 | 2 |
| 1 | 0x5506d4 | 0x5506e0 | 1 | 1 |
| 2 | 0x5506e4 | 0x5506e8 | 2 | 2 |
| 3 | 0x5506ec | 0x550718 | 1 | 2 |
| 4 | 0x550820 | 0x550844 | 1 | 1 |
| 5 | 0x55071c | 0x550728 | 1 | 1 |
| 6 | 0x55072c | 0x550730 | 2 | 1 |
| 7 | 0x550844 | 0x550844 | 2 | 2 |
| 8 | 0x550734 | 0x550744 | 1 | 2 |
| 9 | 0x550748 | 0x550768 | 1 | 1 |
| 10 | 0x55076c | 0x550778 | 2 | 1 |
| 11 | 0x55077c | 0x550780 | 2 | 2 |
| 12 | 0x550784 | 0x55078c | 1 | 1 |
| 13 | 0x550790 | 0x550794 | 2 | 2 |
| 14 | 0x550798 | 0x5507a0 | 1 | 1 |
| 15 | 0x5507a4 | 0x5507b4 | 2 | 2 |
| 16 | 0x5507b8 | 0x5507cc | 1 | 2 |
| 17 | 0x5507d0 | 0x5507d8 | 1 | 2 |
| 18 | 0x5507dc | 0x55080c | 1 | 0 |
| 19 | 0x550810 | 0x55081c | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 22 | **Edges:** 32

```mermaid
flowchart TD
    BB0["Block 0\n0x5506ac\n0x5506d3"]
    BB1["Block 1\n0x5506d4\n0x5506e3"]
    BB2["Block 2\n0x5506e4\n0x5506eb"]
    BB3["Block 3\n0x5506ec\n0x550707"]
    BB4["Block 4\n0x550708\n0x550717"]
    BB5["Block 5\n0x550718\n0x55071b"]
    BB6["Block 6\n0x55071c\n0x55072b"]
    BB7["Block 7\n0x55072c\n0x550733"]
    BB8["Block 8\n0x550734\n0x550747"]
    BB9["Block 9\n0x550748\n0x55076b"]
    BB10["Block 10\n0x55076c\n0x55077b"]
    BB11["Block 11\n0x55077c\n0x550783"]
    BB12["Block 12\n0x550784\n0x55078f"]
    BB13["Block 13\n0x550790\n0x550797"]
    BB14["Block 14\n0x550798\n0x5507a3"]
    BB15["Block 15\n0x5507a4\n0x5507b7"]
    BB16["Block 16\n0x5507b8\n0x5507cf"]
    BB17["Block 17\n0x5507d0\n0x5507db"]
    BB18["Block 18\n0x5507dc\n0x55080f"]
    BB19["Block 19\n0x550810\n0x55081f"]
    BB20["Block 20\n0x550820\n0x550847"]
    BB21["Block 21\n0x550848\n0x55084b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB7
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB20
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"COMPUTED JUMP"| BB6
    BB5 -->|"COMPUTED JUMP"| BB20
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB11
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB19
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB19
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB19
    BB17 -->|"FALL THROUGH"| BB18
    BB20 -->|"CONDITIONAL JUMP"| BB8
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"UNCONDITIONAL JUMP"| BB11
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5506ac | 0x5506d3 | 10 |
| 1 | 0x5506d4 | 0x5506e3 | 4 |
| 2 | 0x5506e4 | 0x5506eb | 2 |
| 3 | 0x5506ec | 0x550707 | 7 |
| 4 | 0x550708 | 0x550717 | 4 |
| 5 | 0x550718 | 0x55071b | 1 |
| 6 | 0x55071c | 0x55072b | 4 |
| 7 | 0x55072c | 0x550733 | 2 |
| 8 | 0x550734 | 0x550747 | 5 |
| 9 | 0x550748 | 0x55076b | 9 |
| 10 | 0x55076c | 0x55077b | 4 |
| 11 | 0x55077c | 0x550783 | 2 |
| 12 | 0x550784 | 0x55078f | 3 |
| 13 | 0x550790 | 0x550797 | 2 |
| 14 | 0x550798 | 0x5507a3 | 3 |
| 15 | 0x5507a4 | 0x5507b7 | 5 |
| 16 | 0x5507b8 | 0x5507cf | 6 |
| 17 | 0x5507d0 | 0x5507db | 3 |
| 18 | 0x5507dc | 0x55080f | 13 |
| 19 | 0x550810 | 0x55081f | 4 |
| 20 | 0x550820 | 0x550847 | 10 |
| 21 | 0x550848 | 0x55084b | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 2 | 6 |
| 2 | 7 |
| 7 | 8 |
| 8 | 9 |
| 8 | 10 |
| 7 | 11 |
| 11 | 12 |
| 11 | 13 |
| 13 | 14 |
| 13 | 15 |
| 15 | 16 |
| 16 | 17 |
| 17 | 18 |
| 15 | 19 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| jump_table_candidate | 3 | 0x550718 | None | unknown |  | LOAD, PTRADD |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEventHandler * |
| parameter | event | CEvent * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x327ef0, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x32f5b0, 8) |
| call_arg | callee: (ram, 0x31d590, 8) |
| call_arg | callee: (ram, 0x31d590, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x31dab0, 8) |
| call_arg | callee: (ram, 0x31dab0, 8) |
| call_arg | callee: (ram, 0x31dab0, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x31d590, 8) |
| call_arg | callee: (ram, 0x31d590, 8) |
| call_arg | callee: (ram, 0x330ef0, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x32f5b0, 8) |
| call_arg | callee: (ram, 0x329f80, 8) |

## Call Graph

```mermaid
flowchart LR
    SetEventResponseTask["SetEventResponseTask"]
    HandleEvents_caller["HandleEvents"]
    HandleEvents_caller --> SetEventResponseTask
    AddTaskPhysResponse_callee["AddTaskPhysResponse"]
    SetEventResponseTask -->|"call"| AddTaskPhysResponse_callee
    None_callee[""]
    SetEventResponseTask --->|"indirect"| None_callee
    AddTaskEventResponseTemp_callee["AddTaskEventResponseTemp"]
    SetEventResponseTask -->|"call"| AddTaskEventResponseTemp_callee
    GetTaskSecondary_callee["GetTaskSecondary"]
    SetEventResponseTask -->|"call"| GetTaskSecondary_callee
    GetTaskSecondary_callee["GetTaskSecondary"]
    SetEventResponseTask -->|"call"| GetTaskSecondary_callee
    None_callee[""]
    SetEventResponseTask --->|"indirect"| None_callee
    SetTaskSecondary_callee["SetTaskSecondary"]
    SetEventResponseTask -->|"call"| SetTaskSecondary_callee
    SetTaskSecondary_callee["SetTaskSecondary"]
    SetEventResponseTask -->|"call"| SetTaskSecondary_callee
    SetTaskSecondary_callee["SetTaskSecondary"]
    SetEventResponseTask -->|"call"| SetTaskSecondary_callee
    None_callee[""]
    SetEventResponseTask --->|"indirect"| None_callee
    GetTaskSecondary_callee["GetTaskSecondary"]
    SetEventResponseTask -->|"call"| GetTaskSecondary_callee
    GetTaskSecondary_callee["GetTaskSecondary"]
    SetEventResponseTask -->|"call"| GetTaskSecondary_callee
    SetRequest_callee["SetRequest"]
    SetEventResponseTask -->|"call"| SetRequest_callee
    AddTaskEventResponseTemp_callee["AddTaskEventResponseTemp"]
    SetEventResponseTask -->|"call"| AddTaskEventResponseTemp_callee
    AddTaskEventResponseNonTemp_callee["AddTaskEventResponseNonTemp"]
    SetEventResponseTask -->|"call"| AddTaskEventResponseNonTemp_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `HandleEvents` | `CEventHandler` | `0x55084c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AddTaskPhysResponse` | `CPedIntelligence` | `0x327ef0` | `0x5506e0` | No | Yes | AddTaskPhysResponse |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x5506f8` | Yes | No |  |
| `AddTaskEventResponseTemp` | `CPedIntelligence` | `0x32f5b0` | `0x550728` | No | Yes | AddTaskEventResponseTemp |
| `GetTaskSecondary` | `CTaskManager` | `0x31d590` | `0x550740` | No | Yes | GetTaskSecondary |
| `GetTaskSecondary` | `CTaskManager` | `0x31d590` | `0x550750` | No | Yes | GetTaskSecondary |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x550768` | Yes | No |  |
| `SetTaskSecondary` | `CTaskManager` | `0x31dab0` | `0x550778` | No | Yes | SetTaskSecondary |
| `SetTaskSecondary` | `CTaskManager` | `0x31dab0` | `0x55078c` | No | Yes | SetTaskSecondary |
| `SetTaskSecondary` | `CTaskManager` | `0x31dab0` | `0x5507a0` | No | Yes | SetTaskSecondary |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x5507b0` | Yes | No |  |
| `GetTaskSecondary` | `CTaskManager` | `0x31d590` | `0x5507c8` | No | Yes | GetTaskSecondary |
| `GetTaskSecondary` | `CTaskManager` | `0x31d590` | `0x5507ec` | No | Yes | GetTaskSecondary |
| `SetRequest` | `CTaskComplexFacial` | `0x330ef0` | `0x55080c` | No | Yes | SetRequest |
| `AddTaskEventResponseTemp` | `CPedIntelligence` | `0x32f5b0` | `0x55082c` | No | Yes | AddTaskEventResponseTemp |
| `AddTaskEventResponseNonTemp` | `CPedIntelligence` | `0x329f80` | `0x55083c` | No | Yes | AddTaskEventResponseNonTemp |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x875168` | — | — | INDIRECTION | No | Yes |
| `0x8c23c8` | — | — | DATA | No | Yes |
| `0x550b44` | CEventHandler::HandleEvents | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CEventHandler::SetEventResponseTask | CEventHandler | WRITE | Yes | Yes |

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

