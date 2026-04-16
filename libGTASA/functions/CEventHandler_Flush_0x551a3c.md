# Function: `Flush`

> **Qualified Name:** `CEventHandler::Flush`

| Property | Value |
| -------- | ----- |
| **Address** | `0x551a3c` |
| **Signature** | `void Flush(CEventHandler * this)` |
| **Return Type** | `void` |
| **Namespace** | `CEventHandler` |
| **Class** | `CEventHandler` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 55 |
| **Body Range** | `0x551a3c` .. `0x551b17` |

## Function Metadata

**Comment:**

EventHandler.cpp:739
DWARF DIE: 7e199e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Flush(CEventHandler * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x551a3c
 * Qualified namespace: CEventHandler
 * Class / struct (namespace): CEventHandler
 * Signature: void Flush(CEventHandler * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: CEvent * | CEvent
 * TYPE: CEventHandler * | CEventHandler
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* EventHandler.cpp:739
   DWARF DIE: 7e199e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Flush(CEventHandler * this) */

void __thiscall CEventHandler::Flush(CEventHandler *this)

{
  CEvent *pCVar1;
  
  if (this->m_pTaskPhysResponse != (CTask *)0x0) {
    (*this->m_pTaskPhysResponse->_vptr_CTask[1])();
  }
  this->m_pTaskPhysResponse = (CTask *)0x0;
  if (this->m_pTaskEventResponse != (CTask *)0x0) {
    (*this->m_pTaskEventResponse->_vptr_CTask[1])();
  }
  this->m_pTaskEventResponse = (CTask *)0x0;
  if (this->m_pTaskSecondaryAim != (CTaskSimple *)0x0) {
    (*(this->m_pTaskSecondaryAim->super_CTask)._vptr_CTask[1])();
  }
  this->m_pTaskSecondaryAim = (CTaskSimple *)0x0;
  if (this->m_pTaskSecondarySay != (CTaskSimple *)0x0) {
    (*(this->m_pTaskSecondarySay->super_CTask)._vptr_CTask[1])();
  }
  this->m_pTaskSecondarySay = (CTaskSimple *)0x0;
  if (this->m_pTaskSecondaryPartialAnim != (CTaskSimple *)0x0) {
    (*(this->m_pTaskSecondaryPartialAnim->super_CTask)._vptr_CTask[1])();
  }
                    /* Begin: inline void Flush(CEventHandlerHistory * this)
                       Begin: inline void ClearAllEvents(CEventHandlerHistory * this)
                       Begin: inline void ClearTempEvent(CEventHandlerHistory * this) */
  pCVar1 = (this->m_history).m_pCurrentEventPassive;
  this->m_pTaskSecondaryPartialAnim = (CTaskSimple *)0x0;
  if (pCVar1 != (CEvent *)0x0) {
    (*pCVar1->_vptr_CEvent[1])();
  }
                    /* Begin: inline void ClearNonTempEvent(CEventHandlerHistory * this) */
  pCVar1 = (this->m_history).m_pCurrentEventActive;
  (this->m_history).m_pCurrentEventPassive = (CEvent *)0x0;
  if (pCVar1 != (CEvent *)0x0) {
    (*pCVar1->_vptr_CEvent[1])();
  }
  pCVar1 = (this->m_history).m_pStoredEventActive;
  (this->m_history).m_pCurrentEventActive = (CEvent *)0x0;
  if (pCVar1 != (CEvent *)0x0) {
    (*pCVar1->_vptr_CEvent[1])();
    (this->m_history).m_pStoredEventActive = (CEvent *)0x0;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x551a4c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x551a4c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x551a50` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x551a50` | **CBRANCH** | `` | `(ram, 0x551a60, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x551a54` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000058, 8)` | Load value from memory address |
| 5 | `0x551a54` | **PTRSUB** | `(unique, 0x10000058, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x551a58` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7 | `0x551a58` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x551a5c` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 9 | `0x551a60` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 10 | `0x551a60` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x551a64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 12 | `0x551a64` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x551a68` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 14 | `0x551a68` | **CBRANCH** | `` | `(ram, 0x551a78, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 15 | `0x551a6c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000070, 8)` | Load value from memory address |
| 16 | `0x551a6c` | **PTRSUB** | `(unique, 0x10000070, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x551a70` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 18 | `0x551a70` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x551a74` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 20 | `0x551a78` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 21 | `0x551a78` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x551a7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 23 | `0x551a7c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x551a80` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 25 | `0x551a80` | **CBRANCH** | `` | `(ram, 0x551a90, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 26 | `0x551a84` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000150, 8)` | Load value from memory address |
| 27 | `0x551a84` | **PTRSUB** | `(unique, 0x10000088, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x551a84` | **PTRSUB** | `(unique, 0x10000150, 8)` | `(unique, 0x10000088, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x551a88` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 30 | `0x551a88` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 31 | `0x551a8c` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 32 | `0x551a90` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 33 | `0x551a90` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x551a94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 35 | `0x551a94` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x551a98` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 37 | `0x551a98` | **CBRANCH** | `` | `(ram, 0x551aa8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 38 | `0x551a9c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000158, 8)` | Load value from memory address |
| 39 | `0x551a9c` | **PTRSUB** | `(unique, 0x100000a0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x551a9c` | **PTRSUB** | `(unique, 0x10000158, 8)` | `(unique, 0x100000a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x551aa0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 42 | `0x551aa0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 43 | `0x551aa4` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 44 | `0x551aa8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 45 | `0x551aa8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x551aac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 47 | `0x551aac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x551ab0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 49 | `0x551ab0` | **CBRANCH** | `` | `(ram, 0x551ac0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 50 | `0x551ab4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000160, 8)` | Load value from memory address |
| 51 | `0x551ab4` | **PTRSUB** | `(unique, 0x100000b8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x551ab4` | **PTRSUB** | `(unique, 0x10000160, 8)` | `(unique, 0x100000b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x551ab8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 54 | `0x551ab8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 55 | `0x551abc` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 56 | `0x551ac0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 57 | `0x551ac0` | **PTRSUB** | `(unique, 0x100000c0, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x551ac0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000c0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x551ac4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 60 | `0x551ac4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x551ac8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 62 | `0x551ac8` | **CBRANCH** | `` | `(ram, 0x551ad8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 63 | `0x551acc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000d8, 8)` | Load value from memory address |
| 64 | `0x551acc` | **PTRSUB** | `(unique, 0x100000d8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x551ad0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 66 | `0x551ad0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 67 | `0x551ad4` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 68 | `0x551ad8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 69 | `0x551ad8` | **PTRSUB** | `(unique, 0x100000e0, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x551ad8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000e0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x551adc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 72 | `0x551adc` | **PTRSUB** | `(unique, 0x100000f0, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x551adc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000f0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x551ae0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 75 | `0x551ae0` | **CBRANCH** | `` | `(ram, 0x551af0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 76 | `0x551ae4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000100, 8)` | Load value from memory address |
| 77 | `0x551ae4` | **PTRSUB** | `(unique, 0x10000100, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x551ae8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 79 | `0x551ae8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 80 | `0x551aec` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 81 | `0x551af0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 82 | `0x551af0` | **PTRSUB** | `(unique, 0x10000108, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x551af0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000108, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x551af4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 85 | `0x551af4` | **PTRSUB** | `(unique, 0x10000118, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x551af4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000118, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x551af8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 88 | `0x551af8` | **CBRANCH** | `` | `(ram, 0x551b0c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 89 | `0x551afc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000128, 8)` | Load value from memory address |
| 90 | `0x551afc` | **PTRSUB** | `(unique, 0x10000128, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x551b00` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 92 | `0x551b00` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 93 | `0x551b04` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 94 | `0x551b08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 95 | `0x551b08` | **PTRSUB** | `(unique, 0x10000130, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x551b08` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000130, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x551b14` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar1 | (register, 0x4000, 8) | ? | — | 85 | 398 | 313 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 99 | 403 | 304 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 113 | 408 | 295 |
| this | (register, 0x4000, 8) | ? | — | 381 | 409 | 28 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CEventHandler * | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 25

## Decompiler AST

Nodes: 214 | Edges: 213

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x551a3c | — |
| block_1 | BlockNode | B1 | 0x551a54 | — |
| block_2 | BlockNode | B2 | 0x551a60 | — |
| block_3 | BlockNode | B3 | 0x551a6c | — |
| block_4 | BlockNode | B4 | 0x551a78 | — |
| block_5 | BlockNode | B5 | 0x551a84 | — |
| block_6 | BlockNode | B6 | 0x551a90 | — |
| block_7 | BlockNode | B7 | 0x551a9c | — |
| block_8 | BlockNode | B8 | 0x551aa8 | — |
| block_9 | BlockNode | B9 | 0x551ab4 | — |
| block_10 | BlockNode | B10 | 0x551ac0 | — |
| block_11 | BlockNode | B11 | 0x551acc | — |
| block_12 | BlockNode | B12 | 0x551ad8 | — |
| block_13 | BlockNode | B13 | 0x551ae4 | — |
| block_14 | BlockNode | B14 | 0x551af0 | — |
| block_15 | BlockNode | B15 | 0x551afc | — |
| block_16 | BlockNode | B16 | 0x551b0c | — |
| stmt_0 | StmtNode | load | 0x551a4c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x551a4c | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x551a50 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x551a50 | 3 |
| expr_7 | ExprNode | None (ram, 0x551a60, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | load | 0x551a54 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000058, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x551a54 | 5 |
| expr_11 | ExprNode | (unique, 0x10000058, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | load | 0x551a58 | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x551a58 | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_16 | StmtNode | call | 0x551a5c | 8 |
| expr_17 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_18 | StmtNode | load | 0x551a60 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x551a60 | 10 |
| expr_21 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_22 | StmtNode | store | 0x551a64 | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x551a64 | 12 |
| expr_25 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x551a68 | 13 |
| expr_27 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x551a68 | 14 |
| expr_29 | ExprNode | None (ram, 0x551a78, 1), (unique, 0x31600, 1) | — | — |
| stmt_30 | StmtNode | load | 0x551a6c | 15 |
| expr_31 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000070, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x551a6c | 16 |
| expr_33 | ExprNode | (unique, 0x10000070, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | load | 0x551a70 | 17 |
| expr_35 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x551a70 | 18 |
| expr_37 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_38 | StmtNode | call | 0x551a74 | 19 |
| expr_39 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_40 | StmtNode | load | 0x551a78 | 20 |
| expr_41 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x551a78 | 21 |
| expr_43 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_44 | StmtNode | store | 0x551a7c | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x551a7c | 23 |
| expr_47 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x551a80 | 24 |
| expr_49 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | branch | 0x551a80 | 25 |
| expr_51 | ExprNode | None (ram, 0x551a90, 1), (unique, 0x31600, 1) | — | — |
| stmt_52 | StmtNode | load | 0x551a84 | 26 |
| expr_53 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000150, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x551a84 | 27 |
| expr_55 | ExprNode | (unique, 0x10000088, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x551a84 | 28 |
| expr_57 | ExprNode | (unique, 0x10000150, 8) (unique, 0x10000088, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | load | 0x551a88 | 29 |
| expr_59 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x551a88 | 30 |
| expr_61 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_62 | StmtNode | call | 0x551a8c | 31 |
| expr_63 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_64 | StmtNode | load | 0x551a90 | 32 |
| expr_65 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x551a90 | 33 |
| expr_67 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x50, 8) | — | — |
| stmt_68 | StmtNode | store | 0x551a94 | 34 |
| expr_69 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x551a94 | 35 |
| expr_71 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x551a98 | 36 |
| expr_73 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | branch | 0x551a98 | 37 |
| expr_75 | ExprNode | None (ram, 0x551aa8, 1), (unique, 0x31600, 1) | — | — |
| stmt_76 | StmtNode | load | 0x551a9c | 38 |
| expr_77 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000158, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x551a9c | 39 |
| expr_79 | ExprNode | (unique, 0x100000a0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x551a9c | 40 |
| expr_81 | ExprNode | (unique, 0x10000158, 8) (unique, 0x100000a0, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | load | 0x551aa0 | 41 |
| expr_83 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x551aa0 | 42 |
| expr_85 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_86 | StmtNode | call | 0x551aa4 | 43 |
| expr_87 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_88 | StmtNode | load | 0x551aa8 | 44 |
| expr_89 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x551aa8 | 45 |
| expr_91 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x58, 8) | — | — |
| stmt_92 | StmtNode | store | 0x551aac | 46 |
| expr_93 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x551aac | 47 |
| expr_95 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x50, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x551ab0 | 48 |
| expr_97 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | branch | 0x551ab0 | 49 |
| expr_99 | ExprNode | None (ram, 0x551ac0, 1), (unique, 0x31600, 1) | — | — |
| stmt_100 | StmtNode | load | 0x551ab4 | 50 |
| expr_101 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000160, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x551ab4 | 51 |
| expr_103 | ExprNode | (unique, 0x100000b8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x551ab4 | 52 |
| expr_105 | ExprNode | (unique, 0x10000160, 8) (unique, 0x100000b8, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | load | 0x551ab8 | 53 |
| expr_107 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x551ab8 | 54 |
| expr_109 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_110 | StmtNode | call | 0x551abc | 55 |
| expr_111 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_112 | StmtNode | load | 0x551ac0 | 56 |
| expr_113 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x551ac0 | 57 |
| expr_115 | ExprNode | (unique, 0x100000c0, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x551ac0 | 58 |
| expr_117 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000c0, 8), (const, 0x10, 8) | — | — |
| stmt_118 | StmtNode | store | 0x551ac4 | 59 |
| expr_119 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x551ac4 | 60 |
| expr_121 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x58, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x551ac8 | 61 |
| expr_123 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | branch | 0x551ac8 | 62 |
| expr_125 | ExprNode | None (ram, 0x551ad8, 1), (unique, 0x31600, 1) | — | — |
| stmt_126 | StmtNode | load | 0x551acc | 63 |
| expr_127 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000d8, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x551acc | 64 |
| expr_129 | ExprNode | (unique, 0x100000d8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | load | 0x551ad0 | 65 |
| expr_131 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x551ad0 | 66 |
| expr_133 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_134 | StmtNode | call | 0x551ad4 | 67 |
| expr_135 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_136 | StmtNode | load | 0x551ad8 | 68 |
| expr_137 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x551ad8 | 69 |
| expr_139 | ExprNode | (unique, 0x100000e0, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x551ad8 | 70 |
| expr_141 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000e0, 8), (const, 0x8, 8) | — | — |
| stmt_142 | StmtNode | store | 0x551adc | 71 |
| expr_143 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x551adc | 72 |
| expr_145 | ExprNode | (unique, 0x100000f0, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x551adc | 73 |
| expr_147 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000f0, 8), (const, 0x10, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x551ae0 | 74 |
| expr_149 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | branch | 0x551ae0 | 75 |
| expr_151 | ExprNode | None (ram, 0x551af0, 1), (unique, 0x31600, 1) | — | — |
| stmt_152 | StmtNode | load | 0x551ae4 | 76 |
| expr_153 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000100, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x551ae4 | 77 |
| expr_155 | ExprNode | (unique, 0x10000100, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | load | 0x551ae8 | 78 |
| expr_157 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x551ae8 | 79 |
| expr_159 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_160 | StmtNode | call | 0x551aec | 80 |
| expr_161 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_162 | StmtNode | load | 0x551af0 | 81 |
| expr_163 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x551af0 | 82 |
| expr_165 | ExprNode | (unique, 0x10000108, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x551af0 | 83 |
| expr_167 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000108, 8), (const, 0x18, 8) | — | — |
| stmt_168 | StmtNode | store | 0x551af4 | 84 |
| expr_169 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x551af4 | 85 |
| expr_171 | ExprNode | (unique, 0x10000118, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x551af4 | 86 |
| expr_173 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000118, 8), (const, 0x8, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x551af8 | 87 |
| expr_175 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | branch | 0x551af8 | 88 |
| expr_177 | ExprNode | None (ram, 0x551b0c, 1), (unique, 0x31600, 1) | — | — |
| stmt_178 | StmtNode | load | 0x551afc | 89 |
| expr_179 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000128, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x551afc | 90 |
| expr_181 | ExprNode | (unique, 0x10000128, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | load | 0x551b00 | 91 |
| expr_183 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x551b00 | 92 |
| expr_185 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_186 | StmtNode | call | 0x551b04 | 93 |
| expr_187 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_188 | StmtNode | store | 0x551b08 | 94 |
| expr_189 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x551b08 | 95 |
| expr_191 | ExprNode | (unique, 0x10000130, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x551b08 | 96 |
| expr_193 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000130, 8), (const, 0x18, 8) | — | — |
| stmt_194 | StmtNode | return | 0x551b14 | 97 |
| expr_195 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x551a4c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x551a4c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 2 | 0x551a50 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x551a50 | if ((unique, 0x31600, 1)) goto (ram, 0x551a60, 1) |  | (ram, 0x551a60, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x551a54 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000058, 8) | exact |
| 5 | 0x551a54 | (unique, 0x10000058, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000058, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x551a58 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 7 | 0x551a58 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 8 | 0x551a5c | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 9 | 0x551a60 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 10 | 0x551a60 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 11 | 0x551a64 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 12 | 0x551a64 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 13 | 0x551a68 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 14 | 0x551a68 | if ((unique, 0x31600, 1)) goto (ram, 0x551a78, 1) |  | (ram, 0x551a78, 1), (unique, 0x31600, 1) | inferred |
| 15 | 0x551a6c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000070, 8) | exact |
| 16 | 0x551a6c | (unique, 0x10000070, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000070, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 17 | 0x551a70 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 18 | 0x551a70 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 19 | 0x551a74 | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 20 | 0x551a78 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 21 | 0x551a78 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 22 | 0x551a7c | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 23 | 0x551a7c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 24 | 0x551a80 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 25 | 0x551a80 | if ((unique, 0x31600, 1)) goto (ram, 0x551a90, 1) |  | (ram, 0x551a90, 1), (unique, 0x31600, 1) | inferred |
| 26 | 0x551a84 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000150, 8) | exact |
| 27 | 0x551a84 | (unique, 0x10000088, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000088, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 28 | 0x551a84 | (unique, 0x10000150, 8) = ptrsub((unique, 0x10000088, 8), (const, 0x0, 8)) | (unique, 0x10000150, 8) | (unique, 0x10000088, 8), (const, 0x0, 8) | inferred |
| 29 | 0x551a88 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 30 | 0x551a88 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 31 | 0x551a8c | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 32 | 0x551a90 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 33 | 0x551a90 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 34 | 0x551a94 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 35 | 0x551a94 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 36 | 0x551a98 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 37 | 0x551a98 | if ((unique, 0x31600, 1)) goto (ram, 0x551aa8, 1) |  | (ram, 0x551aa8, 1), (unique, 0x31600, 1) | inferred |
| 38 | 0x551a9c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000158, 8) | exact |
| 39 | 0x551a9c | (unique, 0x100000a0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000a0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 40 | 0x551a9c | (unique, 0x10000158, 8) = ptrsub((unique, 0x100000a0, 8), (const, 0x0, 8)) | (unique, 0x10000158, 8) | (unique, 0x100000a0, 8), (const, 0x0, 8) | inferred |
| 41 | 0x551aa0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 42 | 0x551aa0 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 43 | 0x551aa4 | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 44 | 0x551aa8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 45 | 0x551aa8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 46 | 0x551aac | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 47 | 0x551aac | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 48 | 0x551ab0 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 49 | 0x551ab0 | if ((unique, 0x31600, 1)) goto (ram, 0x551ac0, 1) |  | (ram, 0x551ac0, 1), (unique, 0x31600, 1) | inferred |
| 50 | 0x551ab4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000160, 8) | exact |
| 51 | 0x551ab4 | (unique, 0x100000b8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000b8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 52 | 0x551ab4 | (unique, 0x10000160, 8) = ptrsub((unique, 0x100000b8, 8), (const, 0x0, 8)) | (unique, 0x10000160, 8) | (unique, 0x100000b8, 8), (const, 0x0, 8) | inferred |
| 53 | 0x551ab8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 54 | 0x551ab8 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 55 | 0x551abc | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 56 | 0x551ac0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 57 | 0x551ac0 | (unique, 0x100000c0, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x100000c0, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 58 | 0x551ac0 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000c0, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x100000c0, 8), (const, 0x10, 8) | inferred |
| 59 | 0x551ac4 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 60 | 0x551ac4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 61 | 0x551ac8 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 62 | 0x551ac8 | if ((unique, 0x31600, 1)) goto (ram, 0x551ad8, 1) |  | (ram, 0x551ad8, 1), (unique, 0x31600, 1) | inferred |
| 63 | 0x551acc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000d8, 8) | exact |
| 64 | 0x551acc | (unique, 0x100000d8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000d8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 65 | 0x551ad0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 66 | 0x551ad0 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 67 | 0x551ad4 | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 68 | 0x551ad8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 69 | 0x551ad8 | (unique, 0x100000e0, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x100000e0, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 70 | 0x551ad8 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000e0, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000e0, 8), (const, 0x8, 8) | inferred |
| 71 | 0x551adc | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 72 | 0x551adc | (unique, 0x100000f0, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x100000f0, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 73 | 0x551adc | (unique, 0xc200, 8) = ptrsub((unique, 0x100000f0, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x100000f0, 8), (const, 0x10, 8) | inferred |
| 74 | 0x551ae0 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 75 | 0x551ae0 | if ((unique, 0x31600, 1)) goto (ram, 0x551af0, 1) |  | (ram, 0x551af0, 1), (unique, 0x31600, 1) | inferred |
| 76 | 0x551ae4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000100, 8) | exact |
| 77 | 0x551ae4 | (unique, 0x10000100, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000100, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 78 | 0x551ae8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 79 | 0x551ae8 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 80 | 0x551aec | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 81 | 0x551af0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 82 | 0x551af0 | (unique, 0x10000108, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000108, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 83 | 0x551af0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000108, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000108, 8), (const, 0x18, 8) | inferred |
| 84 | 0x551af4 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 85 | 0x551af4 | (unique, 0x10000118, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000118, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 86 | 0x551af4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000118, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000118, 8), (const, 0x8, 8) | inferred |
| 87 | 0x551af8 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 88 | 0x551af8 | if ((unique, 0x31600, 1)) goto (ram, 0x551b0c, 1) |  | (ram, 0x551b0c, 1), (unique, 0x31600, 1) | inferred |
| 89 | 0x551afc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000128, 8) | exact |
| 90 | 0x551afc | (unique, 0x10000128, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000128, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 91 | 0x551b00 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 92 | 0x551b00 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 93 | 0x551b04 | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 94 | 0x551b08 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 95 | 0x551b08 | (unique, 0x10000130, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000130, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 96 | 0x551b08 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000130, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000130, 8), (const, 0x18, 8) | inferred |
| 97 | 0x551b14 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 17 | **Edges:** 24

```mermaid
flowchart TD
    BB0["Block 0\n0x551a3c\n0x551a50"]
    BB1["Block 1\n0x551a54\n0x551a5c"]
    BB2["Block 2\n0x551a60\n0x551a68"]
    BB3["Block 3\n0x551a6c\n0x551a74"]
    BB4["Block 4\n0x551a78\n0x551a80"]
    BB5["Block 5\n0x551a84\n0x551a8c"]
    BB6["Block 6\n0x551a90\n0x551a98"]
    BB7["Block 7\n0x551a9c\n0x551aa4"]
    BB8["Block 8\n0x551aa8\n0x551ab0"]
    BB9["Block 9\n0x551ab4\n0x551abc"]
    BB10["Block 10\n0x551ac0\n0x551ac8"]
    BB11["Block 11\n0x551acc\n0x551ad4"]
    BB12["Block 12\n0x551ad8\n0x551ae0"]
    BB13["Block 13\n0x551ae4\n0x551aec"]
    BB14["Block 14\n0x551af0\n0x551af8"]
    BB15["Block 15\n0x551afc\n0x551b08"]
    BB16["Block 16\n0x551b0c\n0x551b14"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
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
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x551a3c | 0x551a50 | 0 | 2 |
| 1 | 0x551a54 | 0x551a5c | 1 | 1 |
| 2 | 0x551a60 | 0x551a68 | 2 | 2 |
| 3 | 0x551a6c | 0x551a74 | 1 | 1 |
| 4 | 0x551a78 | 0x551a80 | 2 | 2 |
| 5 | 0x551a84 | 0x551a8c | 1 | 1 |
| 6 | 0x551a90 | 0x551a98 | 2 | 2 |
| 7 | 0x551a9c | 0x551aa4 | 1 | 1 |
| 8 | 0x551aa8 | 0x551ab0 | 2 | 2 |
| 9 | 0x551ab4 | 0x551abc | 1 | 1 |
| 10 | 0x551ac0 | 0x551ac8 | 2 | 2 |
| 11 | 0x551acc | 0x551ad4 | 1 | 1 |
| 12 | 0x551ad8 | 0x551ae0 | 2 | 2 |
| 13 | 0x551ae4 | 0x551aec | 1 | 1 |
| 14 | 0x551af0 | 0x551af8 | 2 | 2 |
| 15 | 0x551afc | 0x551b08 | 1 | 1 |
| 16 | 0x551b0c | 0x551b14 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 17 | **Edges:** 24

```mermaid
flowchart TD
    BB0["Block 0\n0x551a3c\n0x551a53"]
    BB1["Block 1\n0x551a54\n0x551a5f"]
    BB2["Block 2\n0x551a60\n0x551a6b"]
    BB3["Block 3\n0x551a6c\n0x551a77"]
    BB4["Block 4\n0x551a78\n0x551a83"]
    BB5["Block 5\n0x551a84\n0x551a8f"]
    BB6["Block 6\n0x551a90\n0x551a9b"]
    BB7["Block 7\n0x551a9c\n0x551aa7"]
    BB8["Block 8\n0x551aa8\n0x551ab3"]
    BB9["Block 9\n0x551ab4\n0x551abf"]
    BB10["Block 10\n0x551ac0\n0x551acb"]
    BB11["Block 11\n0x551acc\n0x551ad7"]
    BB12["Block 12\n0x551ad8\n0x551ae3"]
    BB13["Block 13\n0x551ae4\n0x551aef"]
    BB14["Block 14\n0x551af0\n0x551afb"]
    BB15["Block 15\n0x551afc\n0x551b0b"]
    BB16["Block 16\n0x551b0c\n0x551b17"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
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
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x551a3c | 0x551a53 | 6 |
| 1 | 0x551a54 | 0x551a5f | 3 |
| 2 | 0x551a60 | 0x551a6b | 3 |
| 3 | 0x551a6c | 0x551a77 | 3 |
| 4 | 0x551a78 | 0x551a83 | 3 |
| 5 | 0x551a84 | 0x551a8f | 3 |
| 6 | 0x551a90 | 0x551a9b | 3 |
| 7 | 0x551a9c | 0x551aa7 | 3 |
| 8 | 0x551aa8 | 0x551ab3 | 3 |
| 9 | 0x551ab4 | 0x551abf | 3 |
| 10 | 0x551ac0 | 0x551acb | 3 |
| 11 | 0x551acc | 0x551ad7 | 3 |
| 12 | 0x551ad8 | 0x551ae3 | 3 |
| 13 | 0x551ae4 | 0x551aef | 3 |
| 14 | 0x551af0 | 0x551afb | 3 |
| 15 | 0x551afc | 0x551b0b | 4 |
| 16 | 0x551b0c | 0x551b17 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |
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

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEventHandler * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Flush["Flush"]
    None_callee[""]
    Flush --->|"indirect"| None_callee
    None_callee[""]
    Flush --->|"indirect"| None_callee
    None_callee[""]
    Flush --->|"indirect"| None_callee
    None_callee[""]
    Flush --->|"indirect"| None_callee
    None_callee[""]
    Flush --->|"indirect"| None_callee
    None_callee[""]
    Flush --->|"indirect"| None_callee
    None_callee[""]
    Flush --->|"indirect"| None_callee
    None_callee[""]
    Flush --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x551a5c` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x551a74` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x551a8c` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x551aa4` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x551abc` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x551ad4` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x551aec` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x551b04` | Yes | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x875188` | — | — | INDIRECTION | No | Yes |
| `0x8c2468` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CEventHandler::Flush | CEventHandler | WRITE | Yes | Yes |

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

