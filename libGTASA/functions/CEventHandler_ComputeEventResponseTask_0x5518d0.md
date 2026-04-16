# Function: `ComputeEventResponseTask`

> **Qualified Name:** `CEventHandler::ComputeEventResponseTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5518d0` |
| **Signature** | `CTask * ComputeEventResponseTask(CPed * ped, CEvent * rEvent)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CEventHandler` |
| **Class** | `CEventHandler` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 91 |
| **Body Range** | `0x5518d0` .. `0x551a3b` |

## Function Metadata

**Comment:**

EventHandler.cpp:718
DWARF DIE: 7e185d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5518d0
 * Qualified namespace: CEventHandler
 * Class / struct (namespace): CEventHandler
 * Signature: CTask * ComputeEventResponseTask(CPed * ped, CEvent * rEvent)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ComputeEventResponseTask @ 0x550bf4 | CEventHandler
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: CPed * | CPed
 * TYPE: /DWARF/EventHandler.h/CEventHandler
pack()
Structure CEventHandler {
   0   CPed *   8   m_pPed   "" | /DWARF/EventHandler.h/CEventHandler
pack()
Structure CEventHandler {
   0   CPed *   8   m_pPed   ""
   8   CEventHandlerHistory   48   m_history   ""
   56   CTask *   8   m_pTaskPhysResponse   ""
   64   CTask *   8   m_pTaskEventResponse   ""
   72   CTaskSimple *   8   m_pTaskSecondaryAim   ""
   80   CTaskSimple *   8   m_pTaskSecondarySay   ""
   88   CTaskSimple *   8   m_pTaskSecondaryPartialAnim   ""
}
Length: 96 Alignment: 8
 * TYPE: CEvent * | CEvent
 * TYPE: CTask * | CTask
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* EventHandler.cpp:718
   DWARF DIE: 7e185d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

CTask * CEventHandler::ComputeEventResponseTask(CPed *ped,CEvent *rEvent)

{
  CTask *pCVar1;
  CEventHandler local_80;
  
                    /* Unresolved local var: CTask * p@[???]
                       Unresolved local var: CEventHandler h@[???] */
  local_80.m_pTaskSecondaryPartialAnim = (CTaskSimple *)0x0;
  local_80.m_history.m_storeTimer.m_iStartTime = 0;
  local_80.m_history.m_storeTimer.m_iDuration = 0;
                    /* Begin: inline void CEventHandler(CEventHandler * this, CPed * pPed) */
                    /* Begin: inline void CEventHandlerHistory(CEventHandlerHistory * this) */
  local_80.m_history.m_pStoredEventActive = (CEvent *)0x0;
  local_80.m_history.m_pCurrentEventPassive = (CEvent *)0x0;
  local_80.m_history.m_pCurrentEventActive = (CEvent *)0x0;
  local_80.m_history.m_pAbortedTask = (CTask *)0x0;
  local_80.m_history.m_storeTimer.m_bIsActive = '\0';
  local_80.m_history.m_storeTimer.m_bIsStopped = '\0';
                    /* Begin: inline void ResetResponse(CEventHandler * this) */
  local_80.m_pTaskEventResponse = (CTask *)0x0;
  local_80.m_pTaskPhysResponse = (CTask *)0x0;
  local_80.m_pTaskSecondarySay = (CTaskSimple *)0x0;
  local_80.m_pTaskSecondaryAim = (CTaskSimple *)0x0;
  local_80.m_pPed = ped;
  ComputeEventResponseTask(&local_80,rEvent,(CTask *)0x0);
  pCVar1 = local_80.m_pTaskEventResponse;
  if (local_80.m_pTaskEventResponse != (CTask *)0x0) {
    local_80.m_pTaskEventResponse = (CTask *)0x0;
  }
                    /* Begin: inline void Flush(CEventHandler * this) */
  if (local_80.m_pTaskPhysResponse == (CTask *)0x0) {
    local_80.m_pTaskPhysResponse = (CTask *)0x0;
  }
  else {
    (*(local_80.m_pTaskPhysResponse)->_vptr_CTask[1])();
    local_80.m_pTaskPhysResponse = (CTask *)0x0;
    if (local_80.m_pTaskEventResponse != (CTask *)0x0) {
      (*(local_80.m_pTaskEventResponse)->_vptr_CTask[1])();
    }
  }
  local_80.m_pTaskEventResponse = (CTask *)0x0;
  if (local_80.m_pTaskSecondaryAim != (CTaskSimple *)0x0) {
    (*((local_80.m_pTaskSecondaryAim)->super_CTask)._vptr_CTask[1])();
  }
  local_80.m_pTaskSecondaryAim = (CTaskSimple *)0x0;
  if (local_80.m_pTaskSecondarySay != (CTaskSimple *)0x0) {
    (*((local_80.m_pTaskSecondarySay)->super_CTask)._vptr_CTask[1])();
  }
  local_80.m_pTaskSecondarySay = (CTaskSimple *)0x0;
  if (local_80.m_pTaskSecondaryPartialAnim != (CTaskSimple *)0x0) {
    (*((local_80.m_pTaskSecondaryPartialAnim)->super_CTask)._vptr_CTask[1])();
  }
                    /* Begin: inline void Flush(CEventHandlerHistory * this)
                       Begin: inline void ClearAllEvents(CEventHandlerHistory * this)
                       Begin: inline void ClearTempEvent(CEventHandlerHistory * this) */
  local_80.m_pTaskSecondaryPartialAnim = (CTaskSimple *)0x0;
  if (local_80.m_history.m_pCurrentEventPassive != (CEvent *)0x0) {
    (*(local_80.m_history.m_pCurrentEventPassive)->_vptr_CEvent[1])();
  }
                    /* Begin: inline void ClearNonTempEvent(CEventHandlerHistory * this) */
  local_80.m_history.m_pCurrentEventPassive = (CEvent *)0x0;
  if (local_80.m_history.m_pCurrentEventActive != (CEvent *)0x0) {
    (*(local_80.m_history.m_pCurrentEventActive)->_vptr_CEvent[1])();
  }
  local_80.m_history.m_pCurrentEventActive = (CEvent *)0x0;
  if (local_80.m_history.m_pStoredEventActive != (CEvent *)0x0) {
    (*(local_80.m_history.m_pStoredEventActive)->_vptr_CEvent[1])();
    local_80.m_history.m_pStoredEventActive = (CEvent *)0x0;
  }
                    /* Begin: inline void ~CEventHandler(CEventHandler * this)
                       Begin: inline void ~CEventHandlerHistory(CEventHandlerHistory * this)
                       Begin: inline void Flush(CEventHandlerHistory * this)
                       Begin: inline void ClearAllEvents(CEventHandlerHistory * this)
                       Begin: inline void ClearTempEvent(CEventHandlerHistory * this) */
  if (local_80.m_history.m_pCurrentEventPassive != (CEvent *)0x0) {
    (*(local_80.m_history.m_pCurrentEventPassive)->_vptr_CEvent[1])();
  }
                    /* Begin: inline void ClearNonTempEvent(CEventHandlerHistory * this) */
  local_80.m_history.m_pCurrentEventPassive = (CEvent *)0x0;
  if (local_80.m_history.m_pCurrentEventActive != (CEvent *)0x0) {
    (*(local_80.m_history.m_pCurrentEventActive)->_vptr_CEvent[1])();
  }
  local_80.m_history.m_pCurrentEventActive = (CEvent *)0x0;
  if (local_80.m_history.m_pStoredEventActive != (CEvent *)0x0) {
    (*(local_80.m_history.m_pStoredEventActive)->_vptr_CEvent[1])();
  }
  return pCVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5518d0` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x5518d4` | **COPY** | `(stack, 0xffffffffffffffd8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 2 | `0x5518f0` | **PIECE** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa8, 4)` | Concatenate two values into a larger one |
| 3 | `0x5518f0` | **COPY** | `(stack, 0xffffffffffffffa8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 4 | `0x5518f0` | **COPY** | `(stack, 0xffffffffffffffac, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 5 | `0x5518f4` | **COPY** | `(stack, 0xffffffffffffffa0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 6 | `0x5518f4` | **COPY** | `(stack, 0xffffffffffffff98, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 7 | `0x5518f8` | **COPY** | `(stack, 0xffffffffffffff90, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 8 | `0x5518f8` | **COPY** | `(stack, 0xffffffffffffff88, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 9 | `0x5518fc` | **PIECE** | `(stack, 0xffffffffffffffb0, 2)` | `(stack, 0xffffffffffffffb1, 1), (stack, 0xffffffffffffffb0, 1)` | Concatenate two values into a larger one |
| 10 | `0x5518fc` | **COPY** | `(stack, 0xffffffffffffffb0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 11 | `0x5518fc` | **COPY** | `(stack, 0xffffffffffffffb1, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 12 | `0x551900` | **COPY** | `(stack, 0xffffffffffffffc0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 13 | `0x551900` | **COPY** | `(stack, 0xffffffffffffffb8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 14 | `0x551904` | **COPY** | `(stack, 0xffffffffffffffd0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 15 | `0x551904` | **COPY** | `(stack, 0xffffffffffffffc8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 16 | `0x551908` | **CALL** | `` | `(ram, 0x550bf4, 8), (register, 0x8, 8), (register, 0x4008, 8), (const...` | Direct function call |
| 17 | `0x551908` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(unique, 0x10000177, 8), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x551908` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x551908` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x551908` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x551908` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x551908` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x551908` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 2)` | `(stack, 0xffffffffffffffb0, 2), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x551908` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x551908` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x551908` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x551908` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x551908` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x551908` | **COPY** | `(unique, 0x1000016f, 8)` | `(stack, 0xffffffffffffffc0, 8)` | Direct copy/assignment of a value |
| 30 | `0x551908` | **COPY** | `(unique, 0x10000177, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 31 | `0x551910` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 32 | `0x551910` | **CBRANCH** | `` | `(ram, 0x551918, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 33 | `0x551914` | **COPY** | `(stack, 0xffffffffffffffc0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 34 | `0x551918` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x55191c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 36 | `0x55191c` | **CBRANCH** | `` | `(ram, 0x551948, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 37 | `0x551920` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000a7, 8)` | Load value from memory address |
| 38 | `0x551920` | **PTRSUB** | `(unique, 0x100000a7, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x551924` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 40 | `0x551924` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 41 | `0x551928` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 42 | `0x551928` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x551928` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x551928` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x551928` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x551928` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x551928` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x551928` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 2)` | `(stack, 0xffffffffffffffb0, 2), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x551928` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x551928` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x551928` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x551928` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x551928` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x551930` | **COPY** | `(stack, 0xffffffffffffffb8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 55 | `0x551934` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 56 | `0x551934` | **CBRANCH** | `` | `(ram, 0x55194c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 57 | `0x551938` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000af, 8)` | Load value from memory address |
| 58 | `0x551938` | **PTRSUB** | `(unique, 0x100000af, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x55193c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 60 | `0x55193c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 61 | `0x551940` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 62 | `0x551940` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x551940` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x551940` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x551940` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x551940` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x551940` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x551940` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 2)` | `(stack, 0xffffffffffffffb0, 2), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x551940` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x551940` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x551940` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x551940` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x551940` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x551944` | **BRANCH** | `` | `(ram, 0x55194c, 1)` | Unconditional jump to target address |
| 75 | `0x551948` | **COPY** | `(stack, 0xffffffffffffffb8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 76 | `0x55194c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x55194c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x55194c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x55194c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x55194c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x55194c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x55194c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 2)` | `(stack, 0xffffffffffffffb0, 2), (stack, 0xffffffffffffffb0, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x55194c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x55194c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x55194c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (stack, 0xffffffffffffffd0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x55194c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (stack, 0xffffffffffffffd8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x551950` | **COPY** | `(stack, 0xffffffffffffffc0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 88 | `0x551954` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 89 | `0x551954` | **CBRANCH** | `` | `(ram, 0x551964, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 90 | `0x551958` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000010f, 8)` | Load value from memory address |
| 91 | `0x551958` | **PTRSUB** | `(unique, 0x100000b7, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x551958` | **PTRSUB** | `(unique, 0x1000010f, 8)` | `(unique, 0x100000b7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x55195c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 94 | `0x55195c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 95 | `0x551960` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 96 | `0x551960` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x551960` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x551960` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x551960` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x551960` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x551960` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x551960` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 2)` | `(stack, 0xffffffffffffffb0, 2), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x551960` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x551960` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x551960` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x551960` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x551960` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x551964` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 109 | `0x551964` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 110 | `0x551964` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 111 | `0x551964` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 112 | `0x551964` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 113 | `0x551964` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 114 | `0x551964` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 2)` | `(stack, 0xffffffffffffffb0, 2), (stack, 0xffffffffffffffb0, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 115 | `0x551964` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 116 | `0x551964` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 117 | `0x551964` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (stack, 0xffffffffffffffd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 118 | `0x551964` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (stack, 0xffffffffffffffd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 119 | `0x551968` | **COPY** | `(stack, 0xffffffffffffffc8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 120 | `0x55196c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 121 | `0x55196c` | **CBRANCH** | `` | `(ram, 0x55197c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 122 | `0x551970` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000117, 8)` | Load value from memory address |
| 123 | `0x551970` | **PTRSUB** | `(unique, 0x100000bf, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x551970` | **PTRSUB** | `(unique, 0x10000117, 8)` | `(unique, 0x100000bf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x551974` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 126 | `0x551974` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 127 | `0x551978` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 128 | `0x551978` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x551978` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x551978` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x551978` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x551978` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x551978` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x551978` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 2)` | `(stack, 0xffffffffffffffb0, 2), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x551978` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x551978` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x551978` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x551978` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x551978` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x55197c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 141 | `0x55197c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 142 | `0x55197c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 143 | `0x55197c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 144 | `0x55197c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 145 | `0x55197c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 146 | `0x55197c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 2)` | `(stack, 0xffffffffffffffb0, 2), (stack, 0xffffffffffffffb0, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 147 | `0x55197c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 148 | `0x55197c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 149 | `0x55197c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 150 | `0x55197c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (stack, 0xffffffffffffffd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 151 | `0x551980` | **COPY** | `(stack, 0xffffffffffffffd0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 152 | `0x551984` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 153 | `0x551984` | **CBRANCH** | `` | `(ram, 0x551994, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 154 | `0x551988` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000011f, 8)` | Load value from memory address |
| 155 | `0x551988` | **PTRSUB** | `(unique, 0x100000c7, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x551988` | **PTRSUB** | `(unique, 0x1000011f, 8)` | `(unique, 0x100000c7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x55198c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 158 | `0x55198c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 159 | `0x551990` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 160 | `0x551990` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x551990` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x551990` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x551990` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x551990` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x551990` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x551990` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 2)` | `(stack, 0xffffffffffffffb0, 2), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x551990` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x551990` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x551990` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x551990` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x551990` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x551994` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 173 | `0x551994` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 174 | `0x551994` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 175 | `0x551994` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 176 | `0x551994` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 177 | `0x551994` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 178 | `0x551994` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 2)` | `(stack, 0xffffffffffffffb0, 2), (stack, 0xffffffffffffffb0, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 179 | `0x551994` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 180 | `0x551994` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 181 | `0x551994` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 182 | `0x551994` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (stack, 0xffffffffffffffd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 183 | `0x551998` | **COPY** | `(stack, 0xffffffffffffffd8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 184 | `0x55199c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(stack, 0xffffffffffffff98, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 185 | `0x55199c` | **CBRANCH** | `` | `(ram, 0x5519ac, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 186 | `0x5519a0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000cf, 8)` | Load value from memory address |
| 187 | `0x5519a0` | **PTRSUB** | `(unique, 0x100000cf, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x5519a4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 189 | `0x5519a4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 190 | `0x5519a8` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 191 | `0x5519a8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x5519a8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x5519a8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x5519a8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x5519a8` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x5519a8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x5519a8` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 2)` | `(stack, 0xffffffffffffffb0, 2), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x5519a8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x5519a8` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x5519a8` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x5519a8` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x5519a8` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x5519ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 204 | `0x5519ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 205 | `0x5519ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 206 | `0x5519ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 207 | `0x5519ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 208 | `0x5519ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 2)` | `(stack, 0xffffffffffffffb0, 2), (stack, 0xffffffffffffffb0, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 209 | `0x5519ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 210 | `0x5519ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 211 | `0x5519ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 212 | `0x5519ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (stack, 0xffffffffffffffd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 213 | `0x5519ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (stack, 0xffffffffffffffd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 214 | `0x5519b0` | **COPY** | `(stack, 0xffffffffffffff98, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 215 | `0x5519b4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(stack, 0xffffffffffffff90, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 216 | `0x5519b4` | **CBRANCH** | `` | `(ram, 0x5519c4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 217 | `0x5519b8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000d7, 8)` | Load value from memory address |
| 218 | `0x5519b8` | **PTRSUB** | `(unique, 0x100000d7, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x5519bc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 220 | `0x5519bc` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 221 | `0x5519c0` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 222 | `0x5519c0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x5519c0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x5519c0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x5519c0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x5519c0` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x5519c0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x5519c0` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 2)` | `(stack, 0xffffffffffffffb0, 2), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x5519c0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x5519c0` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x5519c0` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x5519c0` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x5519c0` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x5519c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 235 | `0x5519c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 236 | `0x5519c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 237 | `0x5519c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 238 | `0x5519c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 239 | `0x5519c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 2)` | `(stack, 0xffffffffffffffb0, 2), (stack, 0xffffffffffffffb0, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 240 | `0x5519c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 241 | `0x5519c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 242 | `0x5519c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 243 | `0x5519c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (stack, 0xffffffffffffffd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 244 | `0x5519c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (stack, 0xffffffffffffffd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 245 | `0x5519c8` | **COPY** | `(stack, 0xffffffffffffff90, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 246 | `0x5519cc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 247 | `0x5519cc` | **CBRANCH** | `` | `(ram, 0x5519e0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 248 | `0x5519d0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000df, 8)` | Load value from memory address |
| 249 | `0x5519d0` | **PTRSUB** | `(unique, 0x100000df, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 250 | `0x5519d4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 251 | `0x5519d4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 252 | `0x5519d8` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 253 | `0x5519d8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x5519d8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x5519d8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x5519d8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x5519d8` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x5519d8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x5519d8` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 2)` | `(stack, 0xffffffffffffffb0, 2), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x5519d8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x5519d8` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x5519d8` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x5519d8` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x5519d8` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x5519dc` | **COPY** | `(stack, 0xffffffffffffffa0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 266 | `0x5519e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 267 | `0x5519e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 268 | `0x5519e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 269 | `0x5519e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 270 | `0x5519e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 271 | `0x5519e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 272 | `0x5519e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 2)` | `(stack, 0xffffffffffffffb0, 2), (stack, 0xffffffffffffffb0, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 273 | `0x5519e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 274 | `0x5519e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 275 | `0x5519e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 276 | `0x5519e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (stack, 0xffffffffffffffd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 277 | `0x5519e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (stack, 0xffffffffffffffd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 278 | `0x5519e4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(stack, 0xffffffffffffff98, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 279 | `0x5519e4` | **CBRANCH** | `` | `(ram, 0x5519f4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 280 | `0x5519e8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000e7, 8)` | Load value from memory address |
| 281 | `0x5519e8` | **PTRSUB** | `(unique, 0x100000e7, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 282 | `0x5519ec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 283 | `0x5519ec` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 284 | `0x5519f0` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 285 | `0x5519f0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x5519f0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x5519f0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x5519f0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x5519f0` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x5519f0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x5519f0` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 2)` | `(stack, 0xffffffffffffffb0, 2), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x5519f0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x5519f0` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x5519f0` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x5519f0` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x5519f0` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x5519f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 298 | `0x5519f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 299 | `0x5519f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 300 | `0x5519f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 301 | `0x5519f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 302 | `0x5519f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 2)` | `(stack, 0xffffffffffffffb0, 2), (stack, 0xffffffffffffffb0, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 303 | `0x5519f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 304 | `0x5519f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 305 | `0x5519f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 306 | `0x5519f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (stack, 0xffffffffffffffd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 307 | `0x5519f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (stack, 0xffffffffffffffd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 308 | `0x5519f8` | **COPY** | `(stack, 0xffffffffffffff98, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 309 | `0x5519fc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(stack, 0xffffffffffffff90, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 310 | `0x5519fc` | **CBRANCH** | `` | `(ram, 0x551a0c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 311 | `0x551a00` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000ef, 8)` | Load value from memory address |
| 312 | `0x551a00` | **PTRSUB** | `(unique, 0x100000ef, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 313 | `0x551a04` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 314 | `0x551a04` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 315 | `0x551a08` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 316 | `0x551a08` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x551a08` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x551a08` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x551a08` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x551a08` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x551a08` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x551a08` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 2)` | `(stack, 0xffffffffffffffb0, 2), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x551a08` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x551a08` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x551a08` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x551a08` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x551a08` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x551a0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 329 | `0x551a0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 330 | `0x551a0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 331 | `0x551a0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 332 | `0x551a0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 333 | `0x551a0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 2)` | `(stack, 0xffffffffffffffb0, 2), (stack, 0xffffffffffffffb0, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 334 | `0x551a0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 335 | `0x551a0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 336 | `0x551a0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 337 | `0x551a0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (stack, 0xffffffffffffffd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 338 | `0x551a0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (stack, 0xffffffffffffffd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 339 | `0x551a10` | **COPY** | `(stack, 0xffffffffffffff90, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 340 | `0x551a14` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 341 | `0x551a14` | **CBRANCH** | `` | `(ram, 0x551a28, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 342 | `0x551a18` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000f7, 8)` | Load value from memory address |
| 343 | `0x551a18` | **PTRSUB** | `(unique, 0x100000f7, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 344 | `0x551a1c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 345 | `0x551a1c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 346 | `0x551a20` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 347 | `0x551a20` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x551a20` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x551a20` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x551a20` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x551a20` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x551a20` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x551a20` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 2)` | `(stack, 0xffffffffffffffb0, 2), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x551a20` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x551a20` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x551a20` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x551a20` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x551a20` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x551a28` | **COPY** | `(register, 0x4000, 8)` | `(unique, 0x1000016f, 8)` | Direct copy/assignment of a value |
| 360 | `0x551a38` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| PIECE | Concatenate two values into a larger one |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_EQUAL | Integer equality comparison (==) |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| ped | (register, 0x4000, 8) | ? | — | 1009 | 1009 | 0 |
| local_80 | (unique, 0x10000177, 8) | ? | — | 634 | 1009 | 375 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 634 | 655 | 21 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 635 | 655 | 20 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 636 | 655 | 19 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 637 | 655 | 18 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 637 | 654 | 17 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 638 | 654 | 16 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 638 | 653 | 15 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 639 | 653 | 14 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 639 | 652 | 13 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 640 | 652 | 12 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 640 | 651 | 11 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 641 | 651 | 10 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 641 | 650 | 9 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 642 | 650 | 8 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 642 | 649 | 7 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 643 | 649 | 6 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 643 | 648 | 5 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 644 | 648 | 4 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 644 | 647 | 3 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 645 | 647 | 2 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 645 | 645 | 0 |
| rEvent | (register, 0x4008, 8) | ? | — | 46 | 46 | 0 |
| pCVar1 | (unique, 0x1000016f, 8) | ? | — | 209 | 1008 | 799 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| ped | CPed * | 1 |
| rEvent | CEvent * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| ped | CPed * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x55194c | INDIRECT@0x551960, MULTIEQUAL@0x551964 |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x551964 | INDIRECT@0x551978, MULTIEQUAL@0x55197c |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x55197c | INDIRECT@0x551990, MULTIEQUAL@0x551994 |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x551994 | INDIRECT@0x5519a8, MULTIEQUAL@0x5519ac |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x5519ac | INDIRECT@0x5519c0, MULTIEQUAL@0x5519c4 |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x5519c4 | INDIRECT@0x5519d8, MULTIEQUAL@0x5519e0 |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x5519e0 | INDIRECT@0x5519f0, MULTIEQUAL@0x5519f4 |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x5519f4 | INDIRECT@0x551a08, MULTIEQUAL@0x551a0c |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x551a0c | INDIRECT@0x551a20 |

### SSA Def-Use Graph

Nodes: 25 | Edges: 57

## Decompiler AST

Nodes: 748 | Edges: 747

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5518d0 | — |
| block_1 | BlockNode | B1 | 0x551914 | — |
| block_2 | BlockNode | B2 | 0x551918 | — |
| block_3 | BlockNode | B3 | 0x551948 | — |
| block_4 | BlockNode | B4 | 0x551920 | — |
| block_5 | BlockNode | B5 | 0x551938 | — |
| block_6 | BlockNode | B6 | 0x55194c | — |
| block_7 | BlockNode | B7 | 0x551958 | — |
| block_8 | BlockNode | B8 | 0x551964 | — |
| block_9 | BlockNode | B9 | 0x551970 | — |
| block_10 | BlockNode | B10 | 0x55197c | — |
| block_11 | BlockNode | B11 | 0x551988 | — |
| block_12 | BlockNode | B12 | 0x551994 | — |
| block_13 | BlockNode | B13 | 0x5519a0 | — |
| block_14 | BlockNode | B14 | 0x5519ac | — |
| block_15 | BlockNode | B15 | 0x5519b8 | — |
| block_16 | BlockNode | B16 | 0x5519c4 | — |
| block_17 | BlockNode | B17 | 0x5519d0 | — |
| block_18 | BlockNode | B18 | 0x5519e0 | — |
| block_19 | BlockNode | B19 | 0x5519e8 | — |
| block_20 | BlockNode | B20 | 0x5519f4 | — |
| block_21 | BlockNode | B21 | 0x551a00 | — |
| block_22 | BlockNode | B22 | 0x551a0c | — |
| block_23 | BlockNode | B23 | 0x551a18 | — |
| block_24 | BlockNode | B24 | 0x551a28 | — |
| stmt_0 | StmtNode | assignment | 0x5518d0 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5518d4 | 1 |
| expr_3 | ExprNode | (stack, 0xffffffffffffffd8, 8) (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5518f0 | 2 |
| expr_5 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffac, 4), (stack, 0xffff... | — | — |
| stmt_6 | StmtNode | assignment | 0x5518f0 | 3 |
| expr_7 | ExprNode | (stack, 0xffffffffffffffa8, 4) (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x5518f0 | 4 |
| expr_9 | ExprNode | (stack, 0xffffffffffffffac, 4) (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x5518f4 | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffffa0, 8) (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x5518f4 | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffff98, 8) (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x5518f8 | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffff90, 8) (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x5518f8 | 8 |
| expr_17 | ExprNode | (stack, 0xffffffffffffff88, 8) (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x5518fc | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffffb0, 2) (stack, 0xffffffffffffffb1, 1), (stack, 0xffff... | — | — |
| stmt_20 | StmtNode | assignment | 0x5518fc | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffffb0, 1) (const, 0x0, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x5518fc | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffffb1, 1) (const, 0x0, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x551900 | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffffc0, 8) (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x551900 | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffffb8, 8) (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x551904 | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffffd0, 8) (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x551904 | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffffc8, 8) (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | call | 0x551908 | 16 |
| expr_33 | ExprNode | None (ram, 0x550bf4, 8), (register, 0x8, 8), (register, 0x4008, 8), (const, 0... | — | — |
| stmt_34 | StmtNode | assignment | 0x551908 | 17 |
| expr_35 | ExprNode | (stack, 0xffffffffffffff80, 8) (unique, 0x10000177, 8), (const, 0x2e, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x551908 | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0x2e, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x551908 | 19 |
| expr_39 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x2e, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x551908 | 20 |
| expr_41 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x2e, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x551908 | 21 |
| expr_43 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0x2e, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x551908 | 22 |
| expr_45 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x2e, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x551908 | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffffb0, 2) (stack, 0xffffffffffffffb0, 2), (const, 0x2e, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x551908 | 24 |
| expr_49 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x2e, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x551908 | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x2e, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x551908 | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x2e, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x551908 | 27 |
| expr_55 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0x2e, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x551908 | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0x2e, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x551908 | 29 |
| expr_59 | ExprNode | (unique, 0x1000016f, 8) (stack, 0xffffffffffffffc0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x551908 | 30 |
| expr_61 | ExprNode | (unique, 0x10000177, 8) (register, 0x4000, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x551910 | 31 |
| expr_63 | ExprNode | (unique, 0x31600, 1) (stack, 0xffffffffffffffc0, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | branch | 0x551910 | 32 |
| expr_65 | ExprNode | None (ram, 0x551918, 1), (unique, 0x31600, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x551914 | 33 |
| expr_67 | ExprNode | (stack, 0xffffffffffffffc0, 8) (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x551918 | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (stack, 0xffff... | — | — |
| stmt_70 | StmtNode | assignment | 0x55191c | 35 |
| expr_71 | ExprNode | (unique, 0x31600, 1) (stack, 0xffffffffffffffb8, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | branch | 0x55191c | 36 |
| expr_73 | ExprNode | None (ram, 0x551948, 1), (unique, 0x31600, 1) | — | — |
| stmt_74 | StmtNode | load | 0x551920 | 37 |
| expr_75 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000a7, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x551920 | 38 |
| expr_77 | ExprNode | (unique, 0x100000a7, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | load | 0x551924 | 39 |
| expr_79 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x551924 | 40 |
| expr_81 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_82 | StmtNode | call | 0x551928 | 41 |
| expr_83 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x551928 | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x40, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x551928 | 43 |
| expr_87 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0x40, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x551928 | 44 |
| expr_89 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x40, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x551928 | 45 |
| expr_91 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x40, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x551928 | 46 |
| expr_93 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0x40, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x551928 | 47 |
| expr_95 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x40, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x551928 | 48 |
| expr_97 | ExprNode | (stack, 0xffffffffffffffb0, 2) (stack, 0xffffffffffffffb0, 2), (const, 0x40, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x551928 | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x40, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x551928 | 50 |
| expr_101 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x40, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x551928 | 51 |
| expr_103 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x40, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x551928 | 52 |
| expr_105 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0x40, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x551928 | 53 |
| expr_107 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0x40, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x551930 | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffffb8, 8) (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x551934 | 55 |
| expr_111 | ExprNode | (unique, 0x31600, 1) (stack, 0xffffffffffffffc0, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | branch | 0x551934 | 56 |
| expr_113 | ExprNode | None (ram, 0x55194c, 1), (unique, 0x31600, 1) | — | — |
| stmt_114 | StmtNode | load | 0x551938 | 57 |
| expr_115 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000af, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x551938 | 58 |
| expr_117 | ExprNode | (unique, 0x100000af, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | load | 0x55193c | 59 |
| expr_119 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x55193c | 60 |
| expr_121 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_122 | StmtNode | call | 0x551940 | 61 |
| expr_123 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x551940 | 62 |
| expr_125 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x4e, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x551940 | 63 |
| expr_127 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0x4e, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x551940 | 64 |
| expr_129 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x4e, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x551940 | 65 |
| expr_131 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x4e, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x551940 | 66 |
| expr_133 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0x4e, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x551940 | 67 |
| expr_135 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x4e, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x551940 | 68 |
| expr_137 | ExprNode | (stack, 0xffffffffffffffb0, 2) (stack, 0xffffffffffffffb0, 2), (const, 0x4e, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x551940 | 69 |
| expr_139 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x4e, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x551940 | 70 |
| expr_141 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x4e, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x551940 | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x4e, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x551940 | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0x4e, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x551940 | 73 |
| expr_147 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0x4e, 4) | — | — |
| stmt_148 | StmtNode | branch | 0x551944 | 74 |
| expr_149 | ExprNode | None (ram, 0x55194c, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x551948 | 75 |
| expr_151 | ExprNode | (stack, 0xffffffffffffffb8, 8) (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x55194c | 76 |
| expr_153 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (stack, 0xffff... | — | — |
| stmt_154 | StmtNode | assignment | 0x55194c | 77 |
| expr_155 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (stack, 0xffff... | — | — |
| stmt_156 | StmtNode | assignment | 0x55194c | 78 |
| expr_157 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (stack, 0xffff... | — | — |
| stmt_158 | StmtNode | assignment | 0x55194c | 79 |
| expr_159 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_160 | StmtNode | assignment | 0x55194c | 80 |
| expr_161 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (stack, 0xffff... | — | — |
| stmt_162 | StmtNode | assignment | 0x55194c | 81 |
| expr_163 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (stack, 0xffff... | — | — |
| stmt_164 | StmtNode | assignment | 0x55194c | 82 |
| expr_165 | ExprNode | (stack, 0xffffffffffffffb0, 2) (stack, 0xffffffffffffffb0, 2), (stack, 0xffff... | — | — |
| stmt_166 | StmtNode | assignment | 0x55194c | 83 |
| expr_167 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (stack, 0xffff... | — | — |
| stmt_168 | StmtNode | assignment | 0x55194c | 84 |
| expr_169 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (stack, 0xffff... | — | — |
| stmt_170 | StmtNode | assignment | 0x55194c | 85 |
| expr_171 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (stack, 0xffff... | — | — |
| stmt_172 | StmtNode | assignment | 0x55194c | 86 |
| expr_173 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (stack, 0xffff... | — | — |
| stmt_174 | StmtNode | assignment | 0x551950 | 87 |
| expr_175 | ExprNode | (stack, 0xffffffffffffffc0, 8) (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x551954 | 88 |
| expr_177 | ExprNode | (unique, 0x31600, 1) (stack, 0xffffffffffffffc8, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | branch | 0x551954 | 89 |
| expr_179 | ExprNode | None (ram, 0x551964, 1), (unique, 0x31600, 1) | — | — |
| stmt_180 | StmtNode | load | 0x551958 | 90 |
| expr_181 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000010f, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x551958 | 91 |
| expr_183 | ExprNode | (unique, 0x100000b7, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x551958 | 92 |
| expr_185 | ExprNode | (unique, 0x1000010f, 8) (unique, 0x100000b7, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | load | 0x55195c | 93 |
| expr_187 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x55195c | 94 |
| expr_189 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_190 | StmtNode | call | 0x551960 | 95 |
| expr_191 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x551960 | 96 |
| expr_193 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x5d, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x551960 | 97 |
| expr_195 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0x5d, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x551960 | 98 |
| expr_197 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x5d, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x551960 | 99 |
| expr_199 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x5d, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x551960 | 100 |
| expr_201 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0x5d, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x551960 | 101 |
| expr_203 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x5d, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x551960 | 102 |
| expr_205 | ExprNode | (stack, 0xffffffffffffffb0, 2) (stack, 0xffffffffffffffb0, 2), (const, 0x5d, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x551960 | 103 |
| expr_207 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x5d, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x551960 | 104 |
| expr_209 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x5d, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x551960 | 105 |
| expr_211 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x5d, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x551960 | 106 |
| expr_213 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0x5d, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x551960 | 107 |
| expr_215 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0x5d, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x551964 | 108 |
| expr_217 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (stack, 0xffff... | — | — |
| stmt_218 | StmtNode | assignment | 0x551964 | 109 |
| expr_219 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (stack, 0xffff... | — | — |
| stmt_220 | StmtNode | assignment | 0x551964 | 110 |
| expr_221 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (stack, 0xffff... | — | — |
| stmt_222 | StmtNode | assignment | 0x551964 | 111 |
| expr_223 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_224 | StmtNode | assignment | 0x551964 | 112 |
| expr_225 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (stack, 0xffff... | — | — |
| stmt_226 | StmtNode | assignment | 0x551964 | 113 |
| expr_227 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (stack, 0xffff... | — | — |
| stmt_228 | StmtNode | assignment | 0x551964 | 114 |
| expr_229 | ExprNode | (stack, 0xffffffffffffffb0, 2) (stack, 0xffffffffffffffb0, 2), (stack, 0xffff... | — | — |
| stmt_230 | StmtNode | assignment | 0x551964 | 115 |
| expr_231 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (stack, 0xffff... | — | — |
| stmt_232 | StmtNode | assignment | 0x551964 | 116 |
| expr_233 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (stack, 0xffff... | — | — |
| stmt_234 | StmtNode | assignment | 0x551964 | 117 |
| expr_235 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (stack, 0xffff... | — | — |
| stmt_236 | StmtNode | assignment | 0x551964 | 118 |
| expr_237 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (stack, 0xffff... | — | — |
| stmt_238 | StmtNode | assignment | 0x551968 | 119 |
| expr_239 | ExprNode | (stack, 0xffffffffffffffc8, 8) (const, 0x0, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x55196c | 120 |
| expr_241 | ExprNode | (unique, 0x31600, 1) (stack, 0xffffffffffffffd0, 8), (const, 0x0, 8) | — | — |
| stmt_242 | StmtNode | branch | 0x55196c | 121 |
| expr_243 | ExprNode | None (ram, 0x55197c, 1), (unique, 0x31600, 1) | — | — |
| stmt_244 | StmtNode | load | 0x551970 | 122 |
| expr_245 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000117, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x551970 | 123 |
| expr_247 | ExprNode | (unique, 0x100000bf, 8) (stack, 0xffffffffffffffd0, 8), (const, 0x0, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x551970 | 124 |
| expr_249 | ExprNode | (unique, 0x10000117, 8) (unique, 0x100000bf, 8), (const, 0x0, 8) | — | — |
| stmt_250 | StmtNode | load | 0x551974 | 125 |
| expr_251 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x551974 | 126 |
| expr_253 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_254 | StmtNode | call | 0x551978 | 127 |
| expr_255 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x551978 | 128 |
| expr_257 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x6b, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x551978 | 129 |
| expr_259 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0x6b, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x551978 | 130 |
| expr_261 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x6b, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x551978 | 131 |
| expr_263 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x6b, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x551978 | 132 |
| expr_265 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0x6b, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x551978 | 133 |
| expr_267 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x6b, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x551978 | 134 |
| expr_269 | ExprNode | (stack, 0xffffffffffffffb0, 2) (stack, 0xffffffffffffffb0, 2), (const, 0x6b, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x551978 | 135 |
| expr_271 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x6b, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x551978 | 136 |
| expr_273 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x6b, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x551978 | 137 |
| expr_275 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x6b, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x551978 | 138 |
| expr_277 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0x6b, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x551978 | 139 |
| expr_279 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0x6b, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x55197c | 140 |
| expr_281 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (stack, 0xffff... | — | — |
| stmt_282 | StmtNode | assignment | 0x55197c | 141 |
| expr_283 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (stack, 0xffff... | — | — |
| stmt_284 | StmtNode | assignment | 0x55197c | 142 |
| expr_285 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (stack, 0xffff... | — | — |
| stmt_286 | StmtNode | assignment | 0x55197c | 143 |
| expr_287 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_288 | StmtNode | assignment | 0x55197c | 144 |
| expr_289 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (stack, 0xffff... | — | — |
| stmt_290 | StmtNode | assignment | 0x55197c | 145 |
| expr_291 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (stack, 0xffff... | — | — |
| stmt_292 | StmtNode | assignment | 0x55197c | 146 |
| expr_293 | ExprNode | (stack, 0xffffffffffffffb0, 2) (stack, 0xffffffffffffffb0, 2), (stack, 0xffff... | — | — |
| stmt_294 | StmtNode | assignment | 0x55197c | 147 |
| expr_295 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (stack, 0xffff... | — | — |
| stmt_296 | StmtNode | assignment | 0x55197c | 148 |
| expr_297 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (stack, 0xffff... | — | — |
| stmt_298 | StmtNode | assignment | 0x55197c | 149 |
| expr_299 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (stack, 0xffff... | — | — |
| stmt_300 | StmtNode | assignment | 0x55197c | 150 |
| expr_301 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (stack, 0xffff... | — | — |
| stmt_302 | StmtNode | assignment | 0x551980 | 151 |
| expr_303 | ExprNode | (stack, 0xffffffffffffffd0, 8) (const, 0x0, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x551984 | 152 |
| expr_305 | ExprNode | (unique, 0x31600, 1) (stack, 0xffffffffffffffd8, 8), (const, 0x0, 8) | — | — |
| stmt_306 | StmtNode | branch | 0x551984 | 153 |
| expr_307 | ExprNode | None (ram, 0x551994, 1), (unique, 0x31600, 1) | — | — |
| stmt_308 | StmtNode | load | 0x551988 | 154 |
| expr_309 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000011f, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x551988 | 155 |
| expr_311 | ExprNode | (unique, 0x100000c7, 8) (stack, 0xffffffffffffffd8, 8), (const, 0x0, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x551988 | 156 |
| expr_313 | ExprNode | (unique, 0x1000011f, 8) (unique, 0x100000c7, 8), (const, 0x0, 8) | — | — |
| stmt_314 | StmtNode | load | 0x55198c | 157 |
| expr_315 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x55198c | 158 |
| expr_317 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_318 | StmtNode | call | 0x551990 | 159 |
| expr_319 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x551990 | 160 |
| expr_321 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x79, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x551990 | 161 |
| expr_323 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0x79, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x551990 | 162 |
| expr_325 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x79, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x551990 | 163 |
| expr_327 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x79, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x551990 | 164 |
| expr_329 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0x79, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x551990 | 165 |
| expr_331 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x79, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x551990 | 166 |
| expr_333 | ExprNode | (stack, 0xffffffffffffffb0, 2) (stack, 0xffffffffffffffb0, 2), (const, 0x79, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x551990 | 167 |
| expr_335 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x79, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x551990 | 168 |
| expr_337 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x79, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x551990 | 169 |
| expr_339 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x79, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x551990 | 170 |
| expr_341 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0x79, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x551990 | 171 |
| expr_343 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0x79, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x551994 | 172 |
| expr_345 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (stack, 0xffff... | — | — |
| stmt_346 | StmtNode | assignment | 0x551994 | 173 |
| expr_347 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (stack, 0xffff... | — | — |
| stmt_348 | StmtNode | assignment | 0x551994 | 174 |
| expr_349 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (stack, 0xffff... | — | — |
| stmt_350 | StmtNode | assignment | 0x551994 | 175 |
| expr_351 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_352 | StmtNode | assignment | 0x551994 | 176 |
| expr_353 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (stack, 0xffff... | — | — |
| stmt_354 | StmtNode | assignment | 0x551994 | 177 |
| expr_355 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (stack, 0xffff... | — | — |
| stmt_356 | StmtNode | assignment | 0x551994 | 178 |
| expr_357 | ExprNode | (stack, 0xffffffffffffffb0, 2) (stack, 0xffffffffffffffb0, 2), (stack, 0xffff... | — | — |
| stmt_358 | StmtNode | assignment | 0x551994 | 179 |
| expr_359 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (stack, 0xffff... | — | — |
| stmt_360 | StmtNode | assignment | 0x551994 | 180 |
| expr_361 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (stack, 0xffff... | — | — |
| stmt_362 | StmtNode | assignment | 0x551994 | 181 |
| expr_363 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (stack, 0xffff... | — | — |
| stmt_364 | StmtNode | assignment | 0x551994 | 182 |
| expr_365 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (stack, 0xffff... | — | — |
| stmt_366 | StmtNode | assignment | 0x551998 | 183 |
| expr_367 | ExprNode | (stack, 0xffffffffffffffd8, 8) (const, 0x0, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x55199c | 184 |
| expr_369 | ExprNode | (unique, 0x31600, 1) (stack, 0xffffffffffffff98, 8), (const, 0x0, 8) | — | — |
| stmt_370 | StmtNode | branch | 0x55199c | 185 |
| expr_371 | ExprNode | None (ram, 0x5519ac, 1), (unique, 0x31600, 1) | — | — |
| stmt_372 | StmtNode | load | 0x5519a0 | 186 |
| expr_373 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000cf, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x5519a0 | 187 |
| expr_375 | ExprNode | (unique, 0x100000cf, 8) (stack, 0xffffffffffffff98, 8), (const, 0x0, 8) | — | — |
| stmt_376 | StmtNode | load | 0x5519a4 | 188 |
| expr_377 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x5519a4 | 189 |
| expr_379 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_380 | StmtNode | call | 0x5519a8 | 190 |
| expr_381 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x5519a8 | 191 |
| expr_383 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x87, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x5519a8 | 192 |
| expr_385 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0x87, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x5519a8 | 193 |
| expr_387 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x87, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x5519a8 | 194 |
| expr_389 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x87, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x5519a8 | 195 |
| expr_391 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0x87, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x5519a8 | 196 |
| expr_393 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x87, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x5519a8 | 197 |
| expr_395 | ExprNode | (stack, 0xffffffffffffffb0, 2) (stack, 0xffffffffffffffb0, 2), (const, 0x87, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x5519a8 | 198 |
| expr_397 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x87, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x5519a8 | 199 |
| expr_399 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x87, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x5519a8 | 200 |
| expr_401 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x87, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x5519a8 | 201 |
| expr_403 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0x87, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x5519a8 | 202 |
| expr_405 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0x87, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x5519ac | 203 |
| expr_407 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (stack, 0xffff... | — | — |
| stmt_408 | StmtNode | assignment | 0x5519ac | 204 |
| expr_409 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (stack, 0xffff... | — | — |
| stmt_410 | StmtNode | assignment | 0x5519ac | 205 |
| expr_411 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (stack, 0xffff... | — | — |
| stmt_412 | StmtNode | assignment | 0x5519ac | 206 |
| expr_413 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (stack, 0xffff... | — | — |
| stmt_414 | StmtNode | assignment | 0x5519ac | 207 |
| expr_415 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (stack, 0xffff... | — | — |
| stmt_416 | StmtNode | assignment | 0x5519ac | 208 |
| expr_417 | ExprNode | (stack, 0xffffffffffffffb0, 2) (stack, 0xffffffffffffffb0, 2), (stack, 0xffff... | — | — |
| stmt_418 | StmtNode | assignment | 0x5519ac | 209 |
| expr_419 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (stack, 0xffff... | — | — |
| stmt_420 | StmtNode | assignment | 0x5519ac | 210 |
| expr_421 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (stack, 0xffff... | — | — |
| stmt_422 | StmtNode | assignment | 0x5519ac | 211 |
| expr_423 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (stack, 0xffff... | — | — |
| stmt_424 | StmtNode | assignment | 0x5519ac | 212 |
| expr_425 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (stack, 0xffff... | — | — |
| stmt_426 | StmtNode | assignment | 0x5519ac | 213 |
| expr_427 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (stack, 0xffff... | — | — |
| stmt_428 | StmtNode | assignment | 0x5519b0 | 214 |
| expr_429 | ExprNode | (stack, 0xffffffffffffff98, 8) (const, 0x0, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x5519b4 | 215 |
| expr_431 | ExprNode | (unique, 0x31600, 1) (stack, 0xffffffffffffff90, 8), (const, 0x0, 8) | — | — |
| stmt_432 | StmtNode | branch | 0x5519b4 | 216 |
| expr_433 | ExprNode | None (ram, 0x5519c4, 1), (unique, 0x31600, 1) | — | — |
| stmt_434 | StmtNode | load | 0x5519b8 | 217 |
| expr_435 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000d7, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x5519b8 | 218 |
| expr_437 | ExprNode | (unique, 0x100000d7, 8) (stack, 0xffffffffffffff90, 8), (const, 0x0, 8) | — | — |
| stmt_438 | StmtNode | load | 0x5519bc | 219 |
| expr_439 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x5519bc | 220 |
| expr_441 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_442 | StmtNode | call | 0x5519c0 | 221 |
| expr_443 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x5519c0 | 222 |
| expr_445 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x95, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x5519c0 | 223 |
| expr_447 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0x95, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x5519c0 | 224 |
| expr_449 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x95, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x5519c0 | 225 |
| expr_451 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x95, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x5519c0 | 226 |
| expr_453 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0x95, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x5519c0 | 227 |
| expr_455 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x95, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x5519c0 | 228 |
| expr_457 | ExprNode | (stack, 0xffffffffffffffb0, 2) (stack, 0xffffffffffffffb0, 2), (const, 0x95, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x5519c0 | 229 |
| expr_459 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x95, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x5519c0 | 230 |
| expr_461 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x95, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x5519c0 | 231 |
| expr_463 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x95, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x5519c0 | 232 |
| expr_465 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0x95, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x5519c0 | 233 |
| expr_467 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0x95, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x5519c4 | 234 |
| expr_469 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (stack, 0xffff... | — | — |
| stmt_470 | StmtNode | assignment | 0x5519c4 | 235 |
| expr_471 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (stack, 0xffff... | — | — |
| stmt_472 | StmtNode | assignment | 0x5519c4 | 236 |
| expr_473 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5518d0 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 1 | 0x5518d4 | (stack, 0xffffffffffffffd8, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffffd8, 8) | (const, 0x0, 8) | inferred |
| 2 | 0x5518f0 | (stack, 0xffffffffffffffa8, 8) = piece((stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa8, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa8, 4) | inferred |
| 3 | 0x5518f0 | (stack, 0xffffffffffffffa8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffa8, 4) | (const, 0x0, 4) | inferred |
| 4 | 0x5518f0 | (stack, 0xffffffffffffffac, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffac, 4) | (const, 0x0, 4) | inferred |
| 5 | 0x5518f4 | (stack, 0xffffffffffffffa0, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffffa0, 8) | (const, 0x0, 8) | inferred |
| 6 | 0x5518f4 | (stack, 0xffffffffffffff98, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffff98, 8) | (const, 0x0, 8) | inferred |
| 7 | 0x5518f8 | (stack, 0xffffffffffffff90, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffff90, 8) | (const, 0x0, 8) | inferred |
| 8 | 0x5518f8 | (stack, 0xffffffffffffff88, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffff88, 8) | (const, 0x0, 8) | inferred |
| 9 | 0x5518fc | (stack, 0xffffffffffffffb0, 2) = piece((stack, 0xffffffffffffffb1, 1), (stack, 0xffffffffffffffb0, 1)) | (stack, 0xffffffffffffffb0, 2) | (stack, 0xffffffffffffffb1, 1), (stack, 0xffffffffffffffb0, 1) | inferred |
| 10 | 0x5518fc | (stack, 0xffffffffffffffb0, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffffb0, 1) | (const, 0x0, 1) | inferred |
| 11 | 0x5518fc | (stack, 0xffffffffffffffb1, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffffb1, 1) | (const, 0x0, 1) | inferred |
| 12 | 0x551900 | (stack, 0xffffffffffffffc0, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffffc0, 8) | (const, 0x0, 8) | inferred |
| 13 | 0x551900 | (stack, 0xffffffffffffffb8, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffffb8, 8) | (const, 0x0, 8) | inferred |
| 14 | 0x551904 | (stack, 0xffffffffffffffd0, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffffd0, 8) | (const, 0x0, 8) | inferred |
| 15 | 0x551904 | (stack, 0xffffffffffffffc8, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffffc8, 8) | (const, 0x0, 8) | inferred |
| 16 | 0x551908 | (ram, 0x550bf4, 8)((register, 0x8, 8), (register, 0x4008, 8), (const, 0x0, 8)) |  | (ram, 0x550bf4, 8), (register, 0x8, 8), (register, 0x4008, 8), (con... | inferred |
| 17 | 0x551908 | (stack, 0xffffffffffffff80, 8) = indirect((unique, 0x10000177, 8), (const, 0x2e, 4)) | (stack, 0xffffffffffffff80, 8) | (unique, 0x10000177, 8), (const, 0x2e, 4) | inferred |
| 18 | 0x551908 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x2e, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x2e, 4) | inferred |
| 19 | 0x551908 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x2e, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x2e, 4) | inferred |
| 20 | 0x551908 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x2e, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x2e, 4) | inferred |
| 21 | 0x551908 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x2e, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x2e, 4) | inferred |
| 22 | 0x551908 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x2e, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x2e, 4) | inferred |
| 23 | 0x551908 | (stack, 0xffffffffffffffb0, 2) = indirect((stack, 0xffffffffffffffb0, 2), (const, 0x2e, 4)) | (stack, 0xffffffffffffffb0, 2) | (stack, 0xffffffffffffffb0, 2), (const, 0x2e, 4) | inferred |
| 24 | 0x551908 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x2e, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x2e, 4) | inferred |
| 25 | 0x551908 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x2e, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x2e, 4) | inferred |
| 26 | 0x551908 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x2e, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x2e, 4) | inferred |
| 27 | 0x551908 | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0x2e, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0x2e, 4) | inferred |
| 28 | 0x551908 | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0x2e, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0x2e, 4) | inferred |
| 29 | 0x551908 | (unique, 0x1000016f, 8) = copy((stack, 0xffffffffffffffc0, 8)) | (unique, 0x1000016f, 8) | (stack, 0xffffffffffffffc0, 8) | inferred |
| 30 | 0x551908 | (unique, 0x10000177, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000177, 8) | (register, 0x4000, 8) | inferred |
| 31 | 0x551910 | (unique, 0x31600, 1) = int_notequal((stack, 0xffffffffffffffc0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (stack, 0xffffffffffffffc0, 8), (const, 0x0, 8) | inferred |
| 32 | 0x551910 | if ((unique, 0x31600, 1)) goto (ram, 0x551918, 1) |  | (ram, 0x551918, 1), (unique, 0x31600, 1) | inferred |
| 33 | 0x551914 | (stack, 0xffffffffffffffc0, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffffc0, 8) | (const, 0x0, 8) | inferred |
| 34 | 0x551918 | (stack, 0xffffffffffffffc0, 8) = phi((stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8) | inferred |
| 35 | 0x55191c | (unique, 0x31600, 1) = int_equal((stack, 0xffffffffffffffb8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (stack, 0xffffffffffffffb8, 8), (const, 0x0, 8) | inferred |
| 36 | 0x55191c | if ((unique, 0x31600, 1)) goto (ram, 0x551948, 1) |  | (ram, 0x551948, 1), (unique, 0x31600, 1) | inferred |
| 37 | 0x551920 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000a7, 8) | exact |
| 38 | 0x551920 | (unique, 0x100000a7, 8) = ptrsub((stack, 0xffffffffffffffb8, 8), (const, 0x0, 8)) | (unique, 0x100000a7, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x0, 8) | inferred |
| 39 | 0x551924 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 40 | 0x551924 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 41 | 0x551928 | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 42 | 0x551928 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x40, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x40, 4) | inferred |
| 43 | 0x551928 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x40, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x40, 4) | inferred |
| 44 | 0x551928 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x40, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x40, 4) | inferred |
| 45 | 0x551928 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x40, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x40, 4) | inferred |
| 46 | 0x551928 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x40, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x40, 4) | inferred |
| 47 | 0x551928 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x40, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x40, 4) | inferred |
| 48 | 0x551928 | (stack, 0xffffffffffffffb0, 2) = indirect((stack, 0xffffffffffffffb0, 2), (const, 0x40, 4)) | (stack, 0xffffffffffffffb0, 2) | (stack, 0xffffffffffffffb0, 2), (const, 0x40, 4) | inferred |
| 49 | 0x551928 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x40, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x40, 4) | inferred |
| 50 | 0x551928 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x40, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x40, 4) | inferred |
| 51 | 0x551928 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x40, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x40, 4) | inferred |
| 52 | 0x551928 | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0x40, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0x40, 4) | inferred |
| 53 | 0x551928 | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0x40, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0x40, 4) | inferred |
| 54 | 0x551930 | (stack, 0xffffffffffffffb8, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffffb8, 8) | (const, 0x0, 8) | inferred |
| 55 | 0x551934 | (unique, 0x31600, 1) = int_notequal((stack, 0xffffffffffffffc0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (stack, 0xffffffffffffffc0, 8), (const, 0x0, 8) | inferred |
| 56 | 0x551934 | if ((unique, 0x31600, 1)) goto (ram, 0x55194c, 1) |  | (ram, 0x55194c, 1), (unique, 0x31600, 1) | inferred |
| 57 | 0x551938 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000af, 8) | exact |
| 58 | 0x551938 | (unique, 0x100000af, 8) = ptrsub((stack, 0xffffffffffffffc0, 8), (const, 0x0, 8)) | (unique, 0x100000af, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x0, 8) | inferred |
| 59 | 0x55193c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 60 | 0x55193c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 61 | 0x551940 | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 62 | 0x551940 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x4e, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x4e, 4) | inferred |
| 63 | 0x551940 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x4e, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x4e, 4) | inferred |
| 64 | 0x551940 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x4e, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x4e, 4) | inferred |
| 65 | 0x551940 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x4e, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x4e, 4) | inferred |
| 66 | 0x551940 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x4e, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x4e, 4) | inferred |
| 67 | 0x551940 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x4e, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x4e, 4) | inferred |
| 68 | 0x551940 | (stack, 0xffffffffffffffb0, 2) = indirect((stack, 0xffffffffffffffb0, 2), (const, 0x4e, 4)) | (stack, 0xffffffffffffffb0, 2) | (stack, 0xffffffffffffffb0, 2), (const, 0x4e, 4) | inferred |
| 69 | 0x551940 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x4e, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x4e, 4) | inferred |
| 70 | 0x551940 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x4e, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x4e, 4) | inferred |
| 71 | 0x551940 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x4e, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x4e, 4) | inferred |
| 72 | 0x551940 | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0x4e, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0x4e, 4) | inferred |
| 73 | 0x551940 | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0x4e, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0x4e, 4) | inferred |
| 74 | 0x551944 | branch((ram, 0x55194c, 1)) |  | (ram, 0x55194c, 1) | inferred |
| 75 | 0x551948 | (stack, 0xffffffffffffffb8, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffffb8, 8) | (const, 0x0, 8) | inferred |
| 76 | 0x55194c | (stack, 0xffffffffffffff80, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (st... | inferred |
| 77 | 0x55194c | (stack, 0xffffffffffffff88, 8) = phi((stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (st... | inferred |
| 78 | 0x55194c | (stack, 0xffffffffffffff90, 8) = phi((stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (st... | inferred |
| 79 | 0x55194c | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (st... | inferred |
| 80 | 0x55194c | (stack, 0xffffffffffffffa0, 8) = phi((stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (st... | inferred |
| 81 | 0x55194c | (stack, 0xffffffffffffffa8, 8) = phi((stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (st... | inferred |
| 82 | 0x55194c | (stack, 0xffffffffffffffb0, 2) = phi((stack, 0xffffffffffffffb0, 2), (stack, 0xffffffffffffffb0, 2), (stack, 0xffffffffffffffb0, 2)) | (stack, 0xffffffffffffffb0, 2) | (stack, 0xffffffffffffffb0, 2), (stack, 0xffffffffffffffb0, 2), (st... | inferred |
| 83 | 0x55194c | (stack, 0xffffffffffffffb8, 8) = phi((stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8), (st... | inferred |
| 84 | 0x55194c | (stack, 0xffffffffffffffc8, 8) = phi((stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8), (st... | inferred |
| 85 | 0x55194c | (stack, 0xffffffffffffffd0, 8) = phi((stack, 0xffffffffffffffd0, 8), (stack, 0xffffffffffffffd0, 8), (stack, 0xffffffffffffffd0, 8)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (stack, 0xffffffffffffffd0, 8), (st... | inferred |
| 86 | 0x55194c | (stack, 0xffffffffffffffd8, 8) = phi((stack, 0xffffffffffffffd8, 8), (stack, 0xffffffffffffffd8, 8), (stack, 0xffffffffffffffd8, 8)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (stack, 0xffffffffffffffd8, 8), (st... | inferred |
| 87 | 0x551950 | (stack, 0xffffffffffffffc0, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffffc0, 8) | (const, 0x0, 8) | inferred |
| 88 | 0x551954 | (unique, 0x31600, 1) = int_notequal((stack, 0xffffffffffffffc8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (stack, 0xffffffffffffffc8, 8), (const, 0x0, 8) | inferred |
| 89 | 0x551954 | if ((unique, 0x31600, 1)) goto (ram, 0x551964, 1) |  | (ram, 0x551964, 1), (unique, 0x31600, 1) | inferred |
| 90 | 0x551958 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000010f, 8) | exact |
| 91 | 0x551958 | (unique, 0x100000b7, 8) = ptrsub((stack, 0xffffffffffffffc8, 8), (const, 0x0, 8)) | (unique, 0x100000b7, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x0, 8) | inferred |
| 92 | 0x551958 | (unique, 0x1000010f, 8) = ptrsub((unique, 0x100000b7, 8), (const, 0x0, 8)) | (unique, 0x1000010f, 8) | (unique, 0x100000b7, 8), (const, 0x0, 8) | inferred |
| 93 | 0x55195c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 94 | 0x55195c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 95 | 0x551960 | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 96 | 0x551960 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x5d, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x5d, 4) | inferred |
| 97 | 0x551960 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x5d, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x5d, 4) | inferred |
| 98 | 0x551960 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x5d, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x5d, 4) | inferred |
| 99 | 0x551960 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x5d, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x5d, 4) | inferred |
| 100 | 0x551960 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x5d, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x5d, 4) | inferred |
| 101 | 0x551960 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x5d, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x5d, 4) | inferred |
| 102 | 0x551960 | (stack, 0xffffffffffffffb0, 2) = indirect((stack, 0xffffffffffffffb0, 2), (const, 0x5d, 4)) | (stack, 0xffffffffffffffb0, 2) | (stack, 0xffffffffffffffb0, 2), (const, 0x5d, 4) | inferred |
| 103 | 0x551960 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x5d, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x5d, 4) | inferred |
| 104 | 0x551960 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x5d, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x5d, 4) | inferred |
| 105 | 0x551960 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x5d, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x5d, 4) | inferred |
| 106 | 0x551960 | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0x5d, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0x5d, 4) | inferred |
| 107 | 0x551960 | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0x5d, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0x5d, 4) | inferred |
| 108 | 0x551964 | (stack, 0xffffffffffffff80, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8) | inferred |
| 109 | 0x551964 | (stack, 0xffffffffffffff88, 8) = phi((stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8) | inferred |
| 110 | 0x551964 | (stack, 0xffffffffffffff90, 8) = phi((stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8) | inferred |
| 111 | 0x551964 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 112 | 0x551964 | (stack, 0xffffffffffffffa0, 8) = phi((stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8) | inferred |
| 113 | 0x551964 | (stack, 0xffffffffffffffa8, 8) = phi((stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8) | inferred |
| 114 | 0x551964 | (stack, 0xffffffffffffffb0, 2) = phi((stack, 0xffffffffffffffb0, 2), (stack, 0xffffffffffffffb0, 2)) | (stack, 0xffffffffffffffb0, 2) | (stack, 0xffffffffffffffb0, 2), (stack, 0xffffffffffffffb0, 2) | inferred |
| 115 | 0x551964 | (stack, 0xffffffffffffffb8, 8) = phi((stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8) | inferred |
| 116 | 0x551964 | (stack, 0xffffffffffffffc0, 8) = phi((stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8) | inferred |
| 117 | 0x551964 | (stack, 0xffffffffffffffd0, 8) = phi((stack, 0xffffffffffffffd0, 8), (stack, 0xffffffffffffffd0, 8)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (stack, 0xffffffffffffffd0, 8) | inferred |
| 118 | 0x551964 | (stack, 0xffffffffffffffd8, 8) = phi((stack, 0xffffffffffffffd8, 8), (stack, 0xffffffffffffffd8, 8)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (stack, 0xffffffffffffffd8, 8) | inferred |
| 119 | 0x551968 | (stack, 0xffffffffffffffc8, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffffc8, 8) | (const, 0x0, 8) | inferred |
| 120 | 0x55196c | (unique, 0x31600, 1) = int_notequal((stack, 0xffffffffffffffd0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (stack, 0xffffffffffffffd0, 8), (const, 0x0, 8) | inferred |
| 121 | 0x55196c | if ((unique, 0x31600, 1)) goto (ram, 0x55197c, 1) |  | (ram, 0x55197c, 1), (unique, 0x31600, 1) | inferred |
| 122 | 0x551970 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000117, 8) | exact |
| 123 | 0x551970 | (unique, 0x100000bf, 8) = ptrsub((stack, 0xffffffffffffffd0, 8), (const, 0x0, 8)) | (unique, 0x100000bf, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0x0, 8) | inferred |
| 124 | 0x551970 | (unique, 0x10000117, 8) = ptrsub((unique, 0x100000bf, 8), (const, 0x0, 8)) | (unique, 0x10000117, 8) | (unique, 0x100000bf, 8), (const, 0x0, 8) | inferred |
| 125 | 0x551974 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 126 | 0x551974 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 127 | 0x551978 | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 128 | 0x551978 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x6b, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x6b, 4) | inferred |
| 129 | 0x551978 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x6b, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x6b, 4) | inferred |
| 130 | 0x551978 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x6b, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x6b, 4) | inferred |
| 131 | 0x551978 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x6b, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x6b, 4) | inferred |
| 132 | 0x551978 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x6b, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x6b, 4) | inferred |
| 133 | 0x551978 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x6b, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x6b, 4) | inferred |
| 134 | 0x551978 | (stack, 0xffffffffffffffb0, 2) = indirect((stack, 0xffffffffffffffb0, 2), (const, 0x6b, 4)) | (stack, 0xffffffffffffffb0, 2) | (stack, 0xffffffffffffffb0, 2), (const, 0x6b, 4) | inferred |
| 135 | 0x551978 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x6b, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x6b, 4) | inferred |
| 136 | 0x551978 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x6b, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x6b, 4) | inferred |
| 137 | 0x551978 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x6b, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x6b, 4) | inferred |
| 138 | 0x551978 | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0x6b, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0x6b, 4) | inferred |
| 139 | 0x551978 | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0x6b, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0x6b, 4) | inferred |
| 140 | 0x55197c | (stack, 0xffffffffffffff80, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8) | inferred |
| 141 | 0x55197c | (stack, 0xffffffffffffff88, 8) = phi((stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8) | inferred |
| 142 | 0x55197c | (stack, 0xffffffffffffff90, 8) = phi((stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8) | inferred |
| 143 | 0x55197c | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 144 | 0x55197c | (stack, 0xffffffffffffffa0, 8) = phi((stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8) | inferred |
| 145 | 0x55197c | (stack, 0xffffffffffffffa8, 8) = phi((stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8) | inferred |
| 146 | 0x55197c | (stack, 0xffffffffffffffb0, 2) = phi((stack, 0xffffffffffffffb0, 2), (stack, 0xffffffffffffffb0, 2)) | (stack, 0xffffffffffffffb0, 2) | (stack, 0xffffffffffffffb0, 2), (stack, 0xffffffffffffffb0, 2) | inferred |
| 147 | 0x55197c | (stack, 0xffffffffffffffb8, 8) = phi((stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8) | inferred |
| 148 | 0x55197c | (stack, 0xffffffffffffffc0, 8) = phi((stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8) | inferred |
| 149 | 0x55197c | (stack, 0xffffffffffffffc8, 8) = phi((stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8) | inferred |
| 150 | 0x55197c | (stack, 0xffffffffffffffd8, 8) = phi((stack, 0xffffffffffffffd8, 8), (stack, 0xffffffffffffffd8, 8)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (stack, 0xffffffffffffffd8, 8) | inferred |
| 151 | 0x551980 | (stack, 0xffffffffffffffd0, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffffd0, 8) | (const, 0x0, 8) | inferred |
| 152 | 0x551984 | (unique, 0x31600, 1) = int_notequal((stack, 0xffffffffffffffd8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (stack, 0xffffffffffffffd8, 8), (const, 0x0, 8) | inferred |
| 153 | 0x551984 | if ((unique, 0x31600, 1)) goto (ram, 0x551994, 1) |  | (ram, 0x551994, 1), (unique, 0x31600, 1) | inferred |
| 154 | 0x551988 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000011f, 8) | exact |
| 155 | 0x551988 | (unique, 0x100000c7, 8) = ptrsub((stack, 0xffffffffffffffd8, 8), (const, 0x0, 8)) | (unique, 0x100000c7, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0x0, 8) | inferred |
| 156 | 0x551988 | (unique, 0x1000011f, 8) = ptrsub((unique, 0x100000c7, 8), (const, 0x0, 8)) | (unique, 0x1000011f, 8) | (unique, 0x100000c7, 8), (const, 0x0, 8) | inferred |
| 157 | 0x55198c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 158 | 0x55198c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 159 | 0x551990 | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 160 | 0x551990 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x79, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x79, 4) | inferred |
| 161 | 0x551990 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x79, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x79, 4) | inferred |
| 162 | 0x551990 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x79, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x79, 4) | inferred |
| 163 | 0x551990 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x79, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x79, 4) | inferred |
| 164 | 0x551990 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x79, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x79, 4) | inferred |
| 165 | 0x551990 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x79, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x79, 4) | inferred |
| 166 | 0x551990 | (stack, 0xffffffffffffffb0, 2) = indirect((stack, 0xffffffffffffffb0, 2), (const, 0x79, 4)) | (stack, 0xffffffffffffffb0, 2) | (stack, 0xffffffffffffffb0, 2), (const, 0x79, 4) | inferred |
| 167 | 0x551990 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x79, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x79, 4) | inferred |
| 168 | 0x551990 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x79, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x79, 4) | inferred |
| 169 | 0x551990 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x79, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x79, 4) | inferred |
| 170 | 0x551990 | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0x79, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0x79, 4) | inferred |
| 171 | 0x551990 | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0x79, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0x79, 4) | inferred |
| 172 | 0x551994 | (stack, 0xffffffffffffff80, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8) | inferred |
| 173 | 0x551994 | (stack, 0xffffffffffffff88, 8) = phi((stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8) | inferred |
| 174 | 0x551994 | (stack, 0xffffffffffffff90, 8) = phi((stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8) | inferred |
| 175 | 0x551994 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 176 | 0x551994 | (stack, 0xffffffffffffffa0, 8) = phi((stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8) | inferred |
| 177 | 0x551994 | (stack, 0xffffffffffffffa8, 8) = phi((stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8) | inferred |
| 178 | 0x551994 | (stack, 0xffffffffffffffb0, 2) = phi((stack, 0xffffffffffffffb0, 2), (stack, 0xffffffffffffffb0, 2)) | (stack, 0xffffffffffffffb0, 2) | (stack, 0xffffffffffffffb0, 2), (stack, 0xffffffffffffffb0, 2) | inferred |
| 179 | 0x551994 | (stack, 0xffffffffffffffb8, 8) = phi((stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8) | inferred |
| 180 | 0x551994 | (stack, 0xffffffffffffffc0, 8) = phi((stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8) | inferred |
| 181 | 0x551994 | (stack, 0xffffffffffffffc8, 8) = phi((stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8) | inferred |
| 182 | 0x551994 | (stack, 0xffffffffffffffd0, 8) = phi((stack, 0xffffffffffffffd0, 8), (stack, 0xffffffffffffffd0, 8)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (stack, 0xffffffffffffffd0, 8) | inferred |
| 183 | 0x551998 | (stack, 0xffffffffffffffd8, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffffd8, 8) | (const, 0x0, 8) | inferred |
| 184 | 0x55199c | (unique, 0x31600, 1) = int_notequal((stack, 0xffffffffffffff98, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (stack, 0xffffffffffffff98, 8), (const, 0x0, 8) | inferred |
| 185 | 0x55199c | if ((unique, 0x31600, 1)) goto (ram, 0x5519ac, 1) |  | (ram, 0x5519ac, 1), (unique, 0x31600, 1) | inferred |
| 186 | 0x5519a0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000cf, 8) | exact |
| 187 | 0x5519a0 | (unique, 0x100000cf, 8) = ptrsub((stack, 0xffffffffffffff98, 8), (const, 0x0, 8)) | (unique, 0x100000cf, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x0, 8) | inferred |
| 188 | 0x5519a4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 189 | 0x5519a4 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 190 | 0x5519a8 | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 191 | 0x5519a8 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x87, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x87, 4) | inferred |
| 192 | 0x5519a8 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x87, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x87, 4) | inferred |
| 193 | 0x5519a8 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x87, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x87, 4) | inferred |
| 194 | 0x5519a8 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x87, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x87, 4) | inferred |
| 195 | 0x5519a8 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x87, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x87, 4) | inferred |
| 196 | 0x5519a8 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x87, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x87, 4) | inferred |
| 197 | 0x5519a8 | (stack, 0xffffffffffffffb0, 2) = indirect((stack, 0xffffffffffffffb0, 2), (const, 0x87, 4)) | (stack, 0xffffffffffffffb0, 2) | (stack, 0xffffffffffffffb0, 2), (const, 0x87, 4) | inferred |
| 198 | 0x5519a8 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x87, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x87, 4) | inferred |
| 199 | 0x5519a8 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x87, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x87, 4) | inferred |
| 200 | 0x5519a8 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x87, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x87, 4) | inferred |
| 201 | 0x5519a8 | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0x87, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0x87, 4) | inferred |
| 202 | 0x5519a8 | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0x87, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0x87, 4) | inferred |
| 203 | 0x5519ac | (stack, 0xffffffffffffff80, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8) | inferred |
| 204 | 0x5519ac | (stack, 0xffffffffffffff88, 8) = phi((stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8) | inferred |
| 205 | 0x5519ac | (stack, 0xffffffffffffff90, 8) = phi((stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8) | inferred |
| 206 | 0x5519ac | (stack, 0xffffffffffffffa0, 8) = phi((stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8) | inferred |
| 207 | 0x5519ac | (stack, 0xffffffffffffffa8, 8) = phi((stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8) | inferred |
| 208 | 0x5519ac | (stack, 0xffffffffffffffb0, 2) = phi((stack, 0xffffffffffffffb0, 2), (stack, 0xffffffffffffffb0, 2)) | (stack, 0xffffffffffffffb0, 2) | (stack, 0xffffffffffffffb0, 2), (stack, 0xffffffffffffffb0, 2) | inferred |
| 209 | 0x5519ac | (stack, 0xffffffffffffffb8, 8) = phi((stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8) | inferred |
| 210 | 0x5519ac | (stack, 0xffffffffffffffc0, 8) = phi((stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8) | inferred |
| 211 | 0x5519ac | (stack, 0xffffffffffffffc8, 8) = phi((stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8) | inferred |
| 212 | 0x5519ac | (stack, 0xffffffffffffffd0, 8) = phi((stack, 0xffffffffffffffd0, 8), (stack, 0xffffffffffffffd0, 8)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (stack, 0xffffffffffffffd0, 8) | inferred |
| 213 | 0x5519ac | (stack, 0xffffffffffffffd8, 8) = phi((stack, 0xffffffffffffffd8, 8), (stack, 0xffffffffffffffd8, 8)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (stack, 0xffffffffffffffd8, 8) | inferred |
| 214 | 0x5519b0 | (stack, 0xffffffffffffff98, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffff98, 8) | (const, 0x0, 8) | inferred |
| 215 | 0x5519b4 | (unique, 0x31600, 1) = int_notequal((stack, 0xffffffffffffff90, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (stack, 0xffffffffffffff90, 8), (const, 0x0, 8) | inferred |
| 216 | 0x5519b4 | if ((unique, 0x31600, 1)) goto (ram, 0x5519c4, 1) |  | (ram, 0x5519c4, 1), (unique, 0x31600, 1) | inferred |
| 217 | 0x5519b8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000d7, 8) | exact |
| 218 | 0x5519b8 | (unique, 0x100000d7, 8) = ptrsub((stack, 0xffffffffffffff90, 8), (const, 0x0, 8)) | (unique, 0x100000d7, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x0, 8) | inferred |
| 219 | 0x5519bc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 220 | 0x5519bc | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 221 | 0x5519c0 | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 222 | 0x5519c0 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x95, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x95, 4) | inferred |
| 223 | 0x5519c0 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x95, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x95, 4) | inferred |
| 224 | 0x5519c0 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x95, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x95, 4) | inferred |
| 225 | 0x5519c0 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x95, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x95, 4) | inferred |
| 226 | 0x5519c0 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x95, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x95, 4) | inferred |
| 227 | 0x5519c0 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x95, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x95, 4) | inferred |
| 228 | 0x5519c0 | (stack, 0xffffffffffffffb0, 2) = indirect((stack, 0xffffffffffffffb0, 2), (const, 0x95, 4)) | (stack, 0xffffffffffffffb0, 2) | (stack, 0xffffffffffffffb0, 2), (const, 0x95, 4) | inferred |
| 229 | 0x5519c0 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x95, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x95, 4) | inferred |
| 230 | 0x5519c0 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x95, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x95, 4) | inferred |
| 231 | 0x5519c0 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x95, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x95, 4) | inferred |
| 232 | 0x5519c0 | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0x95, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0x95, 4) | inferred |
| 233 | 0x5519c0 | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0x95, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0x95, 4) | inferred |
| 234 | 0x5519c4 | (stack, 0xffffffffffffff80, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8) | inferred |
| 235 | 0x5519c4 | (stack, 0xffffffffffffff88, 8) = phi((stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8) | inferred |
| 236 | 0x5519c4 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 237 | 0x5519c4 | (stack, 0xffffffffffffffa0, 8) = phi((stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8) | inferred |
| 238 | 0x5519c4 | (stack, 0xffffffffffffffa8, 8) = phi((stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8) | inferred |
| 239 | 0x5519c4 | (stack, 0xffffffffffffffb0, 2) = phi((stack, 0xffffffffffffffb0, 2), (stack, 0xffffffffffffffb0, 2)) | (stack, 0xffffffffffffffb0, 2) | (stack, 0xffffffffffffffb0, 2), (stack, 0xffffffffffffffb0, 2) | inferred |
| 240 | 0x5519c4 | (stack, 0xffffffffffffffb8, 8) = phi((stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8) | inferred |
| 241 | 0x5519c4 | (stack, 0xffffffffffffffc0, 8) = phi((stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8) | inferred |
| 242 | 0x5519c4 | (stack, 0xffffffffffffffc8, 8) = phi((stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8) | inferred |
| 243 | 0x5519c4 | (stack, 0xffffffffffffffd0, 8) = phi((stack, 0xffffffffffffffd0, 8), (stack, 0xffffffffffffffd0, 8)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (stack, 0xffffffffffffffd0, 8) | inferred |
| 244 | 0x5519c4 | (stack, 0xffffffffffffffd8, 8) = phi((stack, 0xffffffffffffffd8, 8), (stack, 0xffffffffffffffd8, 8)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (stack, 0xffffffffffffffd8, 8) | inferred |
| 245 | 0x5519c8 | (stack, 0xffffffffffffff90, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffff90, 8) | (const, 0x0, 8) | inferred |
| 246 | 0x5519cc | (unique, 0x31600, 1) = int_notequal((stack, 0xffffffffffffffa0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (stack, 0xffffffffffffffa0, 8), (const, 0x0, 8) | inferred |
| 247 | 0x5519cc | if ((unique, 0x31600, 1)) goto (ram, 0x5519e0, 1) |  | (ram, 0x5519e0, 1), (unique, 0x31600, 1) | inferred |
| 248 | 0x5519d0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000df, 8) | exact |
| 249 | 0x5519d0 | (unique, 0x100000df, 8) = ptrsub((stack, 0xffffffffffffffa0, 8), (const, 0x0, 8)) | (unique, 0x100000df, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x0, 8) | inferred |
| 250 | 0x5519d4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 251 | 0x5519d4 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 252 | 0x5519d8 | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 253 | 0x5519d8 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0xa3, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0xa3, 4) | inferred |
| 254 | 0x5519d8 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0xa3, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0xa3, 4) | inferred |
| 255 | 0x5519d8 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0xa3, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0xa3, 4) | inferred |
| 256 | 0x5519d8 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xa3, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xa3, 4) | inferred |
| 257 | 0x5519d8 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0xa3, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0xa3, 4) | inferred |
| 258 | 0x5519d8 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0xa3, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0xa3, 4) | inferred |
| 259 | 0x5519d8 | (stack, 0xffffffffffffffb0, 2) = indirect((stack, 0xffffffffffffffb0, 2), (const, 0xa3, 4)) | (stack, 0xffffffffffffffb0, 2) | (stack, 0xffffffffffffffb0, 2), (const, 0xa3, 4) | inferred |
| 260 | 0x5519d8 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0xa3, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0xa3, 4) | inferred |
| 261 | 0x5519d8 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0xa3, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0xa3, 4) | inferred |
| 262 | 0x5519d8 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0xa3, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0xa3, 4) | inferred |
| 263 | 0x5519d8 | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0xa3, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0xa3, 4) | inferred |
| 264 | 0x5519d8 | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0xa3, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0xa3, 4) | inferred |
| 265 | 0x5519dc | (stack, 0xffffffffffffffa0, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffffa0, 8) | (const, 0x0, 8) | inferred |
| 266 | 0x5519e0 | (stack, 0xffffffffffffff80, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8) | inferred |
| 267 | 0x5519e0 | (stack, 0xffffffffffffff88, 8) = phi((stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8) | inferred |
| 268 | 0x5519e0 | (stack, 0xffffffffffffff90, 8) = phi((stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8) | inferred |
| 269 | 0x5519e0 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 270 | 0x5519e0 | (stack, 0xffffffffffffffa0, 8) = phi((stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8) | inferred |
| 271 | 0x5519e0 | (stack, 0xffffffffffffffa8, 8) = phi((stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8) | inferred |
| 272 | 0x5519e0 | (stack, 0xffffffffffffffb0, 2) = phi((stack, 0xffffffffffffffb0, 2), (stack, 0xffffffffffffffb0, 2)) | (stack, 0xffffffffffffffb0, 2) | (stack, 0xffffffffffffffb0, 2), (stack, 0xffffffffffffffb0, 2) | inferred |
| 273 | 0x5519e0 | (stack, 0xffffffffffffffb8, 8) = phi((stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8) | inferred |
| 274 | 0x5519e0 | (stack, 0xffffffffffffffc0, 8) = phi((stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8) | inferred |
| 275 | 0x5519e0 | (stack, 0xffffffffffffffc8, 8) = phi((stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8) | inferred |
| 276 | 0x5519e0 | (stack, 0xffffffffffffffd0, 8) = phi((stack, 0xffffffffffffffd0, 8), (stack, 0xffffffffffffffd0, 8)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (stack, 0xffffffffffffffd0, 8) | inferred |
| 277 | 0x5519e0 | (stack, 0xffffffffffffffd8, 8) = phi((stack, 0xffffffffffffffd8, 8), (stack, 0xffffffffffffffd8, 8)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (stack, 0xffffffffffffffd8, 8) | inferred |
| 278 | 0x5519e4 | (unique, 0x31600, 1) = int_notequal((stack, 0xffffffffffffff98, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (stack, 0xffffffffffffff98, 8), (const, 0x0, 8) | inferred |
| 279 | 0x5519e4 | if ((unique, 0x31600, 1)) goto (ram, 0x5519f4, 1) |  | (ram, 0x5519f4, 1), (unique, 0x31600, 1) | inferred |
| 280 | 0x5519e8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000e7, 8) | exact |
| 281 | 0x5519e8 | (unique, 0x100000e7, 8) = ptrsub((stack, 0xffffffffffffff98, 8), (const, 0x0, 8)) | (unique, 0x100000e7, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x0, 8) | inferred |
| 282 | 0x5519ec | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 283 | 0x5519ec | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 284 | 0x5519f0 | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 285 | 0x5519f0 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0xb1, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0xb1, 4) | inferred |
| 286 | 0x5519f0 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0xb1, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0xb1, 4) | inferred |
| 287 | 0x5519f0 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0xb1, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0xb1, 4) | inferred |
| 288 | 0x5519f0 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xb1, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xb1, 4) | inferred |
| 289 | 0x5519f0 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0xb1, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0xb1, 4) | inferred |
| 290 | 0x5519f0 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0xb1, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0xb1, 4) | inferred |
| 291 | 0x5519f0 | (stack, 0xffffffffffffffb0, 2) = indirect((stack, 0xffffffffffffffb0, 2), (const, 0xb1, 4)) | (stack, 0xffffffffffffffb0, 2) | (stack, 0xffffffffffffffb0, 2), (const, 0xb1, 4) | inferred |
| 292 | 0x5519f0 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0xb1, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0xb1, 4) | inferred |
| 293 | 0x5519f0 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0xb1, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0xb1, 4) | inferred |
| 294 | 0x5519f0 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0xb1, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0xb1, 4) | inferred |
| 295 | 0x5519f0 | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0xb1, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0xb1, 4) | inferred |
| 296 | 0x5519f0 | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0xb1, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0xb1, 4) | inferred |
| 297 | 0x5519f4 | (stack, 0xffffffffffffff80, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8) | inferred |
| 298 | 0x5519f4 | (stack, 0xffffffffffffff88, 8) = phi((stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8) | inferred |
| 299 | 0x5519f4 | (stack, 0xffffffffffffff90, 8) = phi((stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8) | inferred |
| 300 | 0x5519f4 | (stack, 0xffffffffffffffa0, 8) = phi((stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8) | inferred |
| 301 | 0x5519f4 | (stack, 0xffffffffffffffa8, 8) = phi((stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8) | inferred |
| 302 | 0x5519f4 | (stack, 0xffffffffffffffb0, 2) = phi((stack, 0xffffffffffffffb0, 2), (stack, 0xffffffffffffffb0, 2)) | (stack, 0xffffffffffffffb0, 2) | (stack, 0xffffffffffffffb0, 2), (stack, 0xffffffffffffffb0, 2) | inferred |
| 303 | 0x5519f4 | (stack, 0xffffffffffffffb8, 8) = phi((stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8) | inferred |
| 304 | 0x5519f4 | (stack, 0xffffffffffffffc0, 8) = phi((stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8) | inferred |
| 305 | 0x5519f4 | (stack, 0xffffffffffffffc8, 8) = phi((stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8) | inferred |
| 306 | 0x5519f4 | (stack, 0xffffffffffffffd0, 8) = phi((stack, 0xffffffffffffffd0, 8), (stack, 0xffffffffffffffd0, 8)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (stack, 0xffffffffffffffd0, 8) | inferred |
| 307 | 0x5519f4 | (stack, 0xffffffffffffffd8, 8) = phi((stack, 0xffffffffffffffd8, 8), (stack, 0xffffffffffffffd8, 8)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (stack, 0xffffffffffffffd8, 8) | inferred |
| 308 | 0x5519f8 | (stack, 0xffffffffffffff98, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffff98, 8) | (const, 0x0, 8) | inferred |
| 309 | 0x5519fc | (unique, 0x31600, 1) = int_notequal((stack, 0xffffffffffffff90, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (stack, 0xffffffffffffff90, 8), (const, 0x0, 8) | inferred |
| 310 | 0x5519fc | if ((unique, 0x31600, 1)) goto (ram, 0x551a0c, 1) |  | (ram, 0x551a0c, 1), (unique, 0x31600, 1) | inferred |
| 311 | 0x551a00 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000ef, 8) | exact |
| 312 | 0x551a00 | (unique, 0x100000ef, 8) = ptrsub((stack, 0xffffffffffffff90, 8), (const, 0x0, 8)) | (unique, 0x100000ef, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x0, 8) | inferred |
| 313 | 0x551a04 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 314 | 0x551a04 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 315 | 0x551a08 | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 316 | 0x551a08 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0xbf, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0xbf, 4) | inferred |
| 317 | 0x551a08 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0xbf, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0xbf, 4) | inferred |
| 318 | 0x551a08 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0xbf, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0xbf, 4) | inferred |
| 319 | 0x551a08 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xbf, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xbf, 4) | inferred |
| 320 | 0x551a08 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0xbf, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0xbf, 4) | inferred |
| 321 | 0x551a08 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0xbf, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0xbf, 4) | inferred |
| 322 | 0x551a08 | (stack, 0xffffffffffffffb0, 2) = indirect((stack, 0xffffffffffffffb0, 2), (const, 0xbf, 4)) | (stack, 0xffffffffffffffb0, 2) | (stack, 0xffffffffffffffb0, 2), (const, 0xbf, 4) | inferred |
| 323 | 0x551a08 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0xbf, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0xbf, 4) | inferred |
| 324 | 0x551a08 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0xbf, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0xbf, 4) | inferred |
| 325 | 0x551a08 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0xbf, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0xbf, 4) | inferred |
| 326 | 0x551a08 | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0xbf, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0xbf, 4) | inferred |
| 327 | 0x551a08 | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0xbf, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0xbf, 4) | inferred |
| 328 | 0x551a0c | (stack, 0xffffffffffffff80, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8) | inferred |
| 329 | 0x551a0c | (stack, 0xffffffffffffff88, 8) = phi((stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8) | inferred |
| 330 | 0x551a0c | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 331 | 0x551a0c | (stack, 0xffffffffffffffa0, 8) = phi((stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8) | inferred |
| 332 | 0x551a0c | (stack, 0xffffffffffffffa8, 8) = phi((stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8) | inferred |
| 333 | 0x551a0c | (stack, 0xffffffffffffffb0, 2) = phi((stack, 0xffffffffffffffb0, 2), (stack, 0xffffffffffffffb0, 2)) | (stack, 0xffffffffffffffb0, 2) | (stack, 0xffffffffffffffb0, 2), (stack, 0xffffffffffffffb0, 2) | inferred |
| 334 | 0x551a0c | (stack, 0xffffffffffffffb8, 8) = phi((stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8) | inferred |
| 335 | 0x551a0c | (stack, 0xffffffffffffffc0, 8) = phi((stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8) | inferred |
| 336 | 0x551a0c | (stack, 0xffffffffffffffc8, 8) = phi((stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8) | inferred |
| 337 | 0x551a0c | (stack, 0xffffffffffffffd0, 8) = phi((stack, 0xffffffffffffffd0, 8), (stack, 0xffffffffffffffd0, 8)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (stack, 0xffffffffffffffd0, 8) | inferred |
| 338 | 0x551a0c | (stack, 0xffffffffffffffd8, 8) = phi((stack, 0xffffffffffffffd8, 8), (stack, 0xffffffffffffffd8, 8)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (stack, 0xffffffffffffffd8, 8) | inferred |
| 339 | 0x551a10 | (stack, 0xffffffffffffff90, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffff90, 8) | (const, 0x0, 8) | inferred |
| 340 | 0x551a14 | (unique, 0x31600, 1) = int_notequal((stack, 0xffffffffffffffa0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (stack, 0xffffffffffffffa0, 8), (const, 0x0, 8) | inferred |
| 341 | 0x551a14 | if ((unique, 0x31600, 1)) goto (ram, 0x551a28, 1) |  | (ram, 0x551a28, 1), (unique, 0x31600, 1) | inferred |
| 342 | 0x551a18 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000f7, 8) | exact |
| 343 | 0x551a18 | (unique, 0x100000f7, 8) = ptrsub((stack, 0xffffffffffffffa0, 8), (const, 0x0, 8)) | (unique, 0x100000f7, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x0, 8) | inferred |
| 344 | 0x551a1c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 345 | 0x551a1c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 346 | 0x551a20 | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 347 | 0x551a20 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0xcd, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0xcd, 4) | inferred |
| 348 | 0x551a20 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0xcd, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0xcd, 4) | inferred |
| 349 | 0x551a20 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0xcd, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0xcd, 4) | inferred |
| 350 | 0x551a20 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xcd, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xcd, 4) | inferred |
| 351 | 0x551a20 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0xcd, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0xcd, 4) | inferred |
| 352 | 0x551a20 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0xcd, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0xcd, 4) | inferred |
| 353 | 0x551a20 | (stack, 0xffffffffffffffb0, 2) = indirect((stack, 0xffffffffffffffb0, 2), (const, 0xcd, 4)) | (stack, 0xffffffffffffffb0, 2) | (stack, 0xffffffffffffffb0, 2), (const, 0xcd, 4) | inferred |
| 354 | 0x551a20 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0xcd, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0xcd, 4) | inferred |
| 355 | 0x551a20 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0xcd, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0xcd, 4) | inferred |
| 356 | 0x551a20 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0xcd, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0xcd, 4) | inferred |
| 357 | 0x551a20 | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0xcd, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0xcd, 4) | inferred |
| 358 | 0x551a20 | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0xcd, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0xcd, 4) | inferred |
| 359 | 0x551a28 | (register, 0x4000, 8) = copy((unique, 0x1000016f, 8)) | (register, 0x4000, 8) | (unique, 0x1000016f, 8) | inferred |
| 360 | 0x551a38 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -120 | local_78 | undefined1[16] | local | 0 | 0 | 0 |
| -104 | local_68 | undefined1[16] | local | 0 | 0 | 0 |
| -88 | local_58 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined2 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined1[16] | local | 0 | 0 | 0 |
| -56 | local_38 | undefined1[16] | local | 0 | 0 | 0 |
| -40 | local_28 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 25 | **Edges:** 36

```mermaid
flowchart TD
    BB0["Block 0\n0x5518d0\n0x551910"]
    BB1["Block 1\n0x551914\n0x551914"]
    BB2["Block 2\n0x551918\n0x55191c"]
    BB3["Block 3\n0x551948\n0x551948"]
    BB4["Block 4\n0x551920\n0x551934"]
    BB5["Block 5\n0x551938\n0x551944"]
    BB6["Block 6\n0x55194c\n0x551954"]
    BB7["Block 7\n0x551958\n0x551960"]
    BB8["Block 8\n0x551964\n0x55196c"]
    BB9["Block 9\n0x551970\n0x551978"]
    BB10["Block 10\n0x55197c\n0x551984"]
    BB11["Block 11\n0x551988\n0x551990"]
    BB12["Block 12\n0x551994\n0x55199c"]
    BB13["Block 13\n0x5519a0\n0x5519a8"]
    BB14["Block 14\n0x5519ac\n0x5519b4"]
    BB15["Block 15\n0x5519b8\n0x5519c0"]
    BB16["Block 16\n0x5519c4\n0x5519cc"]
    BB17["Block 17\n0x5519d0\n0x5519dc"]
    BB18["Block 18\n0x5519e0\n0x5519e4"]
    BB19["Block 19\n0x5519e8\n0x5519f0"]
    BB20["Block 20\n0x5519f4\n0x5519fc"]
    BB21["Block 21\n0x551a00\n0x551a08"]
    BB22["Block 22\n0x551a0c\n0x551a14"]
    BB23["Block 23\n0x551a18\n0x551a24"]
    BB24["Block 24\n0x551a28\n0x551a38"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB6
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5518d0 | 0x551910 | 0 | 2 |
| 1 | 0x551914 | 0x551914 | 1 | 1 |
| 2 | 0x551918 | 0x55191c | 2 | 2 |
| 3 | 0x551948 | 0x551948 | 1 | 1 |
| 4 | 0x551920 | 0x551934 | 1 | 2 |
| 5 | 0x551938 | 0x551944 | 1 | 1 |
| 6 | 0x55194c | 0x551954 | 3 | 2 |
| 7 | 0x551958 | 0x551960 | 1 | 1 |
| 8 | 0x551964 | 0x55196c | 2 | 2 |
| 9 | 0x551970 | 0x551978 | 1 | 1 |
| 10 | 0x55197c | 0x551984 | 2 | 2 |
| 11 | 0x551988 | 0x551990 | 1 | 1 |
| 12 | 0x551994 | 0x55199c | 2 | 2 |
| 13 | 0x5519a0 | 0x5519a8 | 1 | 1 |
| 14 | 0x5519ac | 0x5519b4 | 2 | 2 |
| 15 | 0x5519b8 | 0x5519c0 | 1 | 1 |
| 16 | 0x5519c4 | 0x5519cc | 2 | 2 |
| 17 | 0x5519d0 | 0x5519dc | 1 | 1 |
| 18 | 0x5519e0 | 0x5519e4 | 2 | 2 |
| 19 | 0x5519e8 | 0x5519f0 | 1 | 1 |
| 20 | 0x5519f4 | 0x5519fc | 2 | 2 |
| 21 | 0x551a00 | 0x551a08 | 1 | 1 |
| 22 | 0x551a0c | 0x551a14 | 2 | 2 |
| 23 | 0x551a18 | 0x551a24 | 1 | 1 |
| 24 | 0x551a28 | 0x551a38 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 25 | **Edges:** 36

```mermaid
flowchart TD
    BB0["Block 0\n0x5518d0\n0x551913"]
    BB1["Block 1\n0x551914\n0x551917"]
    BB2["Block 2\n0x551918\n0x55191f"]
    BB3["Block 3\n0x551920\n0x551937"]
    BB4["Block 4\n0x551938\n0x551947"]
    BB5["Block 5\n0x551948\n0x55194b"]
    BB6["Block 6\n0x55194c\n0x551957"]
    BB7["Block 7\n0x551958\n0x551963"]
    BB8["Block 8\n0x551964\n0x55196f"]
    BB9["Block 9\n0x551970\n0x55197b"]
    BB10["Block 10\n0x55197c\n0x551987"]
    BB11["Block 11\n0x551988\n0x551993"]
    BB12["Block 12\n0x551994\n0x55199f"]
    BB13["Block 13\n0x5519a0\n0x5519ab"]
    BB14["Block 14\n0x5519ac\n0x5519b7"]
    BB15["Block 15\n0x5519b8\n0x5519c3"]
    BB16["Block 16\n0x5519c4\n0x5519cf"]
    BB17["Block 17\n0x5519d0\n0x5519df"]
    BB18["Block 18\n0x5519e0\n0x5519e7"]
    BB19["Block 19\n0x5519e8\n0x5519f3"]
    BB20["Block 20\n0x5519f4\n0x5519ff"]
    BB21["Block 21\n0x551a00\n0x551a0b"]
    BB22["Block 22\n0x551a0c\n0x551a17"]
    BB23["Block 23\n0x551a18\n0x551a27"]
    BB24["Block 24\n0x551a28\n0x551a3b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB6
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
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
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5518d0 | 0x551913 | 17 |
| 1 | 0x551914 | 0x551917 | 1 |
| 2 | 0x551918 | 0x55191f | 2 |
| 3 | 0x551920 | 0x551937 | 6 |
| 4 | 0x551938 | 0x551947 | 4 |
| 5 | 0x551948 | 0x55194b | 1 |
| 6 | 0x55194c | 0x551957 | 3 |
| 7 | 0x551958 | 0x551963 | 3 |
| 8 | 0x551964 | 0x55196f | 3 |
| 9 | 0x551970 | 0x55197b | 3 |
| 10 | 0x55197c | 0x551987 | 3 |
| 11 | 0x551988 | 0x551993 | 3 |
| 12 | 0x551994 | 0x55199f | 3 |
| 13 | 0x5519a0 | 0x5519ab | 3 |
| 14 | 0x5519ac | 0x5519b7 | 3 |
| 15 | 0x5519b8 | 0x5519c3 | 3 |
| 16 | 0x5519c4 | 0x5519cf | 3 |
| 17 | 0x5519d0 | 0x5519df | 4 |
| 18 | 0x5519e0 | 0x5519e7 | 2 |
| 19 | 0x5519e8 | 0x5519f3 | 3 |
| 20 | 0x5519f4 | 0x5519ff | 3 |
| 21 | 0x551a00 | 0x551a0b | 3 |
| 22 | 0x551a0c | 0x551a17 | 3 |
| 23 | 0x551a18 | 0x551a27 | 4 |
| 24 | 0x551a28 | 0x551a3b | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 2 | 6 |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 8 | 10 |
| 10 | 11 |
| 10 | 12 |
| 12 | 13 |
| 12 | 14 |
| 14 | 15 |
| 14 | 16 |
| 16 | 17 |
| 16 | 18 |
| 18 | 19 |
| 18 | 20 |
| 20 | 21 |
| 20 | 22 |
| 22 | 23 |
| 22 | 24 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | ped | CPed * |
| parameter | rEvent | CEvent * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x550bf4, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ComputeEventResponseTask["ComputeEventResponseTask"]
    ComputeEventResponseTask_caller["ComputeEventResponseTask"]
    ComputeEventResponseTask_caller --> ComputeEventResponseTask
    ComputeEventResponseTask_callee["ComputeEventResponseTask"]
    ComputeEventResponseTask -->|"call"| ComputeEventResponseTask_callee
    None_callee[""]
    ComputeEventResponseTask --->|"indirect"| None_callee
    None_callee[""]
    ComputeEventResponseTask --->|"indirect"| None_callee
    None_callee[""]
    ComputeEventResponseTask --->|"indirect"| None_callee
    None_callee[""]
    ComputeEventResponseTask --->|"indirect"| None_callee
    None_callee[""]
    ComputeEventResponseTask --->|"indirect"| None_callee
    None_callee[""]
    ComputeEventResponseTask --->|"indirect"| None_callee
    None_callee[""]
    ComputeEventResponseTask --->|"indirect"| None_callee
    None_callee[""]
    ComputeEventResponseTask --->|"indirect"| None_callee
    None_callee[""]
    ComputeEventResponseTask --->|"indirect"| None_callee
    None_callee[""]
    ComputeEventResponseTask --->|"indirect"| None_callee
    None_callee[""]
    ComputeEventResponseTask --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ComputeEventResponseTask` | `CEventHandler` | `0x31ef60` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ComputeEventResponseTask` | `CEventHandler` | `0x550bf4` | `0x551908` | No | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x551928` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x551940` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x551960` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x551978` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x551990` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x5519a8` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x5519c0` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x5519d8` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x5519f0` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x551a08` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x551a20` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x940860` | — | — | DATA | No | Yes |
| `0x31ef6c` | CEventHandler::ComputeEventResponseTask | CEventHandler | COMPUTED_CALL | Yes | Yes |
| `0x875180` | — | — | INDIRECTION | No | Yes |
| `0x8c2448` | — | — | DATA | No | Yes |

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

