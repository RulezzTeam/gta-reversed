# Function: `RecordCurrentEvent`

> **Qualified Name:** `CEventHandlerHistory::RecordCurrentEvent`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5502f4` |
| **Signature** | `void RecordCurrentEvent(CEventHandlerHistory * this, CPed * pPed, CEvent * rCurrentEvent)` |
| **Return Type** | `void` |
| **Namespace** | `CEventHandlerHistory` |
| **Class** | `CEventHandlerHistory` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 77 |
| **Body Range** | `0x5502f4` .. `0x550427` |

## Function Metadata

**Comment:**

EventHandler.cpp:130
DWARF DIE: 7dc870
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void RecordCurrentEvent(CEventHandlerHistory * this, CPed * pPed, CEvent * rCurrentEvent)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5502f4
 * Qualified namespace: CEventHandlerHistory
 * Class / struct (namespace): CEventHandlerHistory
 * Signature: void RecordCurrentEvent(CEventHandlerHistory * this, CPed * pPed, CEvent * rCurrentEvent)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: ? @ (register, 0x4048, 8) | (global)
 * TYPE: CPed * | CPed
 * TYPE: CEvent * | CEvent
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: int | int
 * TYPE: CEventHandlerHistory * | CEventHandlerHistory
 * TYPE: uint | uint
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* EventHandler.cpp:130
   DWARF DIE: 7dc870
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void RecordCurrentEvent(CEventHandlerHistory * this, CPed * pPed,
   CEvent * rCurrentEvent) */

void __thiscall
CEventHandlerHistory::RecordCurrentEvent
          (CEventHandlerHistory *this,CPed *pPed,CEvent *rCurrentEvent)

{
  uint32 uVar1;
  int iVar2;
  uint uVar3;
  CEvent *pCVar4;
  
  iVar2 = (*rCurrentEvent->_vptr_CEvent[2])(rCurrentEvent);
  if (iVar2 != 0x20) {
                    /* Begin: inline bool IsTemporaryEvent(CEvent * event)
                       Unresolved local var: int iEventType@[???] */
    iVar2 = (*rCurrentEvent->_vptr_CEvent[2])(rCurrentEvent);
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
      pCVar4 = this->m_pCurrentEventActive;
      if (pCVar4 != (CEvent *)0x0) {
                    /* Begin: inline void StoreActiveEvent(CEventHandlerHistory * this) */
        if (this->m_pStoredEventActive != (CEvent *)0x0) {
          (*this->m_pStoredEventActive->_vptr_CEvent[1])();
          pCVar4 = this->m_pCurrentEventActive;
        }
        this->m_pStoredEventActive = pCVar4;
        uVar1 = CTimer::m_snTimeInMilliseconds;
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
                    /* Begin: inline void Set(CTaskTimer * this, int iStartTime, int iDuration) */
        (this->m_storeTimer).m_bIsActive = '\x01';
        this->m_pCurrentEventActive = (CEvent *)0x0;
        (this->m_storeTimer).m_iStartTime = uVar1;
        (this->m_storeTimer).m_iDuration = 2000;
      }
      if (this->m_pCurrentEventPassive != (CEvent *)0x0) {
        (*this->m_pCurrentEventPassive->_vptr_CEvent[1])();
      }
      uVar3 = (*rCurrentEvent->_vptr_CEvent[5])(rCurrentEvent);
      pCVar4 = (CEvent *)(ulong)uVar3;
      break;
    default:
      if (this->m_pCurrentEventActive != (CEvent *)0x0) {
        (*this->m_pCurrentEventActive->_vptr_CEvent[1])();
      }
      uVar3 = (*rCurrentEvent->_vptr_CEvent[5])(rCurrentEvent);
      pCVar4 = this->m_pStoredEventActive;
      this->m_pCurrentEventActive = (CEvent *)(ulong)uVar3;
      if (pCVar4 != (CEvent *)0x0) {
        (*pCVar4->_vptr_CEvent[1])(pCVar4);
      }
      this->m_pStoredEventActive = (CEvent *)0x0;
      pCVar4 = (CEvent *)0x0;
      if (this->m_pCurrentEventPassive != (CEvent *)0x0) {
        (*this->m_pCurrentEventPassive->_vptr_CEvent[1])();
        pCVar4 = (CEvent *)0x0;
      }
    }
    this->m_pCurrentEventPassive = pCVar4;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x550304` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000006b, 8)` | Load value from memory address |
| 1 | `0x550304` | **PTRSUB** | `(unique, 0x1000006b, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x550310` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x550310` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 4 | `0x550314` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4010, 8)` | Indirect (virtual/computed) function call |
| 5 | `0x550314` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x550318` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x20, 4)` | Integer inequality comparison (!=) |
| 7 | `0x55031c` | **CBRANCH** | `` | `(ram, 0x5503bc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 8 | `0x550320` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000073, 8)` | Load value from memory address |
| 9 | `0x550320` | **PTRSUB** | `(unique, 0x10000073, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x550328` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 11 | `0x550328` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x55032c` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4010, 8)` | Indirect (virtual/computed) function call |
| 13 | `0x55032c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x55034c` | **BRANCHIND** | `` | `(register, 0x4000, 4)` | Indirect (computed) branch; target from register/memory |
| 15 | `0x550350` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 16 | `0x550350` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x550354` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 18 | `0x550354` | **CBRANCH** | `` | `(ram, 0x550394, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 19 | `0x550358` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 20 | `0x550358` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x55035c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 22 | `0x55035c` | **CBRANCH** | `` | `(ram, 0x550370, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 23 | `0x550360` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000008b, 8)` | Load value from memory address |
| 24 | `0x550360` | **PTRSUB** | `(unique, 0x1000008b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x550364` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 26 | `0x550364` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x550368` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 28 | `0x550368` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x55036c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 30 | `0x55036c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x550370` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 32 | `0x550370` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x550370` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x550370` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x550370` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x550370` | **COPY** | `(unique, 0x1000019c, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 37 | `0x550388` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 38 | `0x550388` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x550388` | **PTRSUB** | `(unique, 0x100000a3, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x550388` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000a3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x55038c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 42 | `0x55038c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x55038c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x550390` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000c3, 8), (unique, 0x1000019c, 4)` | Store value to memory address |
| 45 | `0x550390` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x7d0, 4)` | Store value to memory address |
| 46 | `0x550390` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x550390` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x550390` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x550390` | **PTRSUB** | `(unique, 0x100000c3, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x550390` | **PTRSUB** | `(unique, 0x100000cb, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x550390` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x100000cb, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x550394` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x4098, 8)` | Load value from memory address |
| 53 | `0x550394` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x550394` | **PTRSUB** | `(register, 0x4098, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x550398` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 56 | `0x550398` | **CBRANCH** | `` | `(ram, 0x5503a8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 57 | `0x55039c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000e3, 8)` | Load value from memory address |
| 58 | `0x55039c` | **PTRSUB** | `(unique, 0x100000e3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x5503a0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 60 | `0x5503a0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 61 | `0x5503a4` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 62 | `0x5503a4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x5503a8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000eb, 8)` | Load value from memory address |
| 64 | `0x5503a8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x5503a8` | **PTRSUB** | `(unique, 0x100000eb, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x5503b0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 67 | `0x5503b0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 68 | `0x5503b4` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4010, 8)` | Indirect (virtual/computed) function call |
| 69 | `0x5503b4` | **INT_ZEXT** | `(unique, 0x100001a8, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 70 | `0x5503b4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x5503b4` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100001a8, 8)` | Type cast without changing bit representation |
| 72 | `0x5503b8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4098, 8), (register, 0x4000, 8)` | Store value to memory address |
| 73 | `0x5503b8` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x10000063, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x5503b8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x5503b8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x5503b8` | **PTRSUB** | `(register, 0x4098, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x5503bc` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x5503c4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 79 | `0x5503c4` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 80 | `0x5503c8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 81 | `0x5503c8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x5503cc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 83 | `0x5503cc` | **CBRANCH** | `` | `(ram, 0x5503dc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 84 | `0x5503d0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000103, 8)` | Load value from memory address |
| 85 | `0x5503d0` | **PTRSUB** | `(unique, 0x10000103, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x5503d4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 87 | `0x5503d4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 88 | `0x5503d8` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 89 | `0x5503d8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x5503dc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000010b, 8)` | Load value from memory address |
| 91 | `0x5503dc` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 92 | `0x5503dc` | **PTRSUB** | `(unique, 0x1000010b, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x5503e4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 94 | `0x5503e4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 95 | `0x5503e8` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4010, 8)` | Indirect (virtual/computed) function call |
| 96 | `0x5503e8` | **INT_ZEXT** | `(unique, 0x100001a0, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 97 | `0x5503e8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x5503e8` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100001a0, 8)` | Type cast without changing bit representation |
| 99 | `0x5503ec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 100 | `0x5503ec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x5503f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 102 | `0x5503f0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x5503f0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x5503f4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 105 | `0x5503f4` | **CBRANCH** | `` | `(ram, 0x550408, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 106 | `0x5503f8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000123, 8)` | Load value from memory address |
| 107 | `0x5503f8` | **PTRSUB** | `(unique, 0x10000123, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x550400` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 109 | `0x550400` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 110 | `0x550404` | **CALLIND** | `` | `(register, 0x4048, 8), (register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 111 | `0x550404` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x550408` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x4098, 8)` | Load value from memory address |
| 113 | `0x550408` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 114 | `0x550408` | **PTRSUB** | `(register, 0x4098, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x55040c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 116 | `0x55040c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x55040c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x550410` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 119 | `0x550410` | **CBRANCH** | `` | `(ram, 0x5503b8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 120 | `0x550410` | **COPY** | `(unique, 0x10000063, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 121 | `0x550414` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000013b, 8)` | Load value from memory address |
| 122 | `0x550414` | **PTRSUB** | `(unique, 0x1000013b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x550418` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 124 | `0x550418` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 125 | `0x55041c` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 126 | `0x55041c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x550420` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 128 | `0x550424` | **BRANCH** | `` | `(ram, 0x5503b8, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |
| BRANCH | Unconditional jump to target address |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pPed | (register, 0x4008, 8) | ? | — | — | — | — |
| rCurrentEvent | (register, 0x4010, 8) | ? | — | 28 | 731 | 703 |
| uVar1 | (unique, 0x1000019c, 4) | ? | — | 188 | 750 | 562 |
| iVar2 | (register, 0x4000, 4) | ? | — | 28 | 34 | 6 |
| iVar2 | (register, 0x4000, 4) | ? | — | 47 | 85 | 38 |
| this | (register, 0x4000, 8) | ? | — | 713 | 736 | 23 |
| uVar3 | (register, 0x4000, 4) | ? | — | 104 | 486 | 382 |
| uVar3 | (register, 0x4000, 4) | ? | — | 209 | 482 | 273 |
| pCVar4 | (unique, 0x10000063, 8) | ? | — | 500 | 685 | 185 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 136 | 500 | 364 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 133 | 500 | 367 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 500 | 752 | 252 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 106 | 734 | 628 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 170 | 555 | 385 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 153 | 555 | 402 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 168 | 555 | 387 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| rCurrentEvent | CEvent * | 1 |
| this | CEventHandlerHistory * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar4 | (register, 0x4000, 8) | 0x5503b8 | STORE@0x5503b8 |
| pCVar4 | (register, 0x4040, 8) | 0x550370 | STORE@0x550370 |

### SSA Def-Use Graph

Nodes: 16 | Edges: 52

## Decompiler AST

Nodes: 276 | Edges: 275

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5502f4 | — |
| block_1 | BlockNode | B1 | 0x550320 | — |
| block_2 | BlockNode | B2 | 0x5503c8 | — |
| block_3 | BlockNode | B3 | 0x5503d0 | — |
| block_4 | BlockNode | B4 | 0x5503dc | — |
| block_5 | BlockNode | B5 | 0x5503f8 | — |
| block_6 | BlockNode | B6 | 0x550408 | — |
| block_7 | BlockNode | B7 | 0x550414 | — |
| block_8 | BlockNode | B8 | 0x550350 | — |
| block_9 | BlockNode | B9 | 0x550358 | — |
| block_10 | BlockNode | B10 | 0x550360 | — |
| block_11 | BlockNode | B11 | 0x550370 | — |
| block_12 | BlockNode | B12 | 0x550394 | — |
| block_13 | BlockNode | B13 | 0x55039c | — |
| block_14 | BlockNode | B14 | 0x5503a8 | — |
| block_15 | BlockNode | B15 | 0x5503b8 | — |
| block_16 | BlockNode | B16 | 0x5503bc | — |
| stmt_0 | StmtNode | load | 0x550304 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000006b, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x550304 | 1 |
| expr_3 | ExprNode | (unique, 0x1000006b, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | load | 0x550310 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x550310 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_8 | StmtNode | call | 0x550314 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4010, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x550314 | 5 |
| expr_11 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1c, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x550318 | 6 |
| expr_13 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x20, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x55031c | 7 |
| expr_15 | ExprNode | None (ram, 0x5503bc, 1), (register, 0x108, 1) | — | — |
| stmt_16 | StmtNode | load | 0x550320 | 8 |
| expr_17 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000073, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x550320 | 9 |
| expr_19 | ExprNode | (unique, 0x10000073, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | load | 0x550328 | 10 |
| expr_21 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x550328 | 11 |
| expr_23 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_24 | StmtNode | call | 0x55032c | 12 |
| expr_25 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4010, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x55032c | 13 |
| expr_27 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x2f, 4) | — | — |
| stmt_28 | StmtNode | branch | 0x55034c | 14 |
| expr_29 | ExprNode | None (register, 0x4000, 4) | — | — |
| stmt_30 | StmtNode | load | 0x550350 | 15 |
| expr_31 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x550350 | 16 |
| expr_33 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x550354 | 17 |
| expr_35 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | branch | 0x550354 | 18 |
| expr_37 | ExprNode | None (ram, 0x550394, 1), (unique, 0x31600, 1) | — | — |
| stmt_38 | StmtNode | load | 0x550358 | 19 |
| expr_39 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x550358 | 20 |
| expr_41 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x55035c | 21 |
| expr_43 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | branch | 0x55035c | 22 |
| expr_45 | ExprNode | None (ram, 0x550370, 1), (unique, 0x31600, 1) | — | — |
| stmt_46 | StmtNode | load | 0x550360 | 23 |
| expr_47 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000008b, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x550360 | 24 |
| expr_49 | ExprNode | (unique, 0x1000008b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | load | 0x550364 | 25 |
| expr_51 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x550364 | 26 |
| expr_53 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_54 | StmtNode | call | 0x550368 | 27 |
| expr_55 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x550368 | 28 |
| expr_57 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xa6, 4) | — | — |
| stmt_58 | StmtNode | load | 0x55036c | 29 |
| expr_59 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x55036c | 30 |
| expr_61 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_62 | StmtNode | store | 0x550370 | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x550370 | 32 |
| expr_65 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x550370 | 33 |
| expr_67 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xaa, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x550370 | 34 |
| expr_69 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x550370 | 35 |
| expr_71 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x550370 | 36 |
| expr_73 | ExprNode | (unique, 0x1000019c, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_74 | StmtNode | store | 0x550388 | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x550388 | 38 |
| expr_77 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xb5, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x550388 | 39 |
| expr_79 | ExprNode | (unique, 0x100000a3, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x550388 | 40 |
| expr_81 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000a3, 8), (const, 0x8, 8) | — | — |
| stmt_82 | StmtNode | store | 0x55038c | 41 |
| expr_83 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x55038c | 42 |
| expr_85 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xb8, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x55038c | 43 |
| expr_87 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_88 | StmtNode | store | 0x550390 | 44 |
| expr_89 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000c3, 8), (unique, 0x1000019c, 4) | — | — |
| stmt_90 | StmtNode | store | 0x550390 | 45 |
| expr_91 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x7d0, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x550390 | 46 |
| expr_93 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xbc, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x550390 | 47 |
| expr_95 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xbe, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x550390 | 48 |
| expr_97 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x550390 | 49 |
| expr_99 | ExprNode | (unique, 0x100000c3, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x550390 | 50 |
| expr_101 | ExprNode | (unique, 0x100000cb, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x550390 | 51 |
| expr_103 | ExprNode | (unique, 0x73e00, 8) (unique, 0x100000cb, 8), (const, 0x4, 8) | — | — |
| stmt_104 | StmtNode | load | 0x550394 | 52 |
| expr_105 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x4098, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x550394 | 53 |
| expr_107 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x550394 | 54 |
| expr_109 | ExprNode | (register, 0x4098, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x550398 | 55 |
| expr_111 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | branch | 0x550398 | 56 |
| expr_113 | ExprNode | None (ram, 0x5503a8, 1), (unique, 0x31600, 1) | — | — |
| stmt_114 | StmtNode | load | 0x55039c | 57 |
| expr_115 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000e3, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x55039c | 58 |
| expr_117 | ExprNode | (unique, 0x100000e3, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | load | 0x5503a0 | 59 |
| expr_119 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x5503a0 | 60 |
| expr_121 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_122 | StmtNode | call | 0x5503a4 | 61 |
| expr_123 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x5503a4 | 62 |
| expr_125 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xc9, 4) | — | — |
| stmt_126 | StmtNode | load | 0x5503a8 | 63 |
| expr_127 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000eb, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x5503a8 | 64 |
| expr_129 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x5503a8 | 65 |
| expr_131 | ExprNode | (unique, 0x100000eb, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | load | 0x5503b0 | 66 |
| expr_133 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x5503b0 | 67 |
| expr_135 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_136 | StmtNode | call | 0x5503b4 | 68 |
| expr_137 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4010, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x5503b4 | 69 |
| expr_139 | ExprNode | (unique, 0x100001a8, 8) (register, 0x4000, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x5503b4 | 70 |
| expr_141 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xd1, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x5503b4 | 71 |
| expr_143 | ExprNode | (register, 0x4000, 8) (unique, 0x100001a8, 8) | — | — |
| stmt_144 | StmtNode | store | 0x5503b8 | 72 |
| expr_145 | ExprNode | None (const, 0x1b1, 4), (register, 0x4098, 8), (register, 0x4000, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x5503b8 | 73 |
| expr_147 | ExprNode | (register, 0x4000, 8) (unique, 0x10000063, 8), (register, 0x4000, 8), (regist... | — | — |
| stmt_148 | StmtNode | assignment | 0x5503b8 | 74 |
| expr_149 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x88, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x5503b8 | 75 |
| expr_151 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x5503b8 | 76 |
| expr_153 | ExprNode | (register, 0x4098, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x5503bc | 77 |
| expr_155 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_156 | StmtNode | return | 0x5503c4 | 78 |
| expr_157 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x5503c4 | 79 |
| expr_159 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_160 | StmtNode | load | 0x5503c8 | 80 |
| expr_161 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x5503c8 | 81 |
| expr_163 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x5503cc | 82 |
| expr_165 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | branch | 0x5503cc | 83 |
| expr_167 | ExprNode | None (ram, 0x5503dc, 1), (unique, 0x31600, 1) | — | — |
| stmt_168 | StmtNode | load | 0x5503d0 | 84 |
| expr_169 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000103, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x5503d0 | 85 |
| expr_171 | ExprNode | (unique, 0x10000103, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | load | 0x5503d4 | 86 |
| expr_173 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x5503d4 | 87 |
| expr_175 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_176 | StmtNode | call | 0x5503d8 | 88 |
| expr_177 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x5503d8 | 89 |
| expr_179 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x60, 4) | — | — |
| stmt_180 | StmtNode | load | 0x5503dc | 90 |
| expr_181 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000010b, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x5503dc | 91 |
| expr_183 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x5503dc | 92 |
| expr_185 | ExprNode | (unique, 0x1000010b, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | load | 0x5503e4 | 93 |
| expr_187 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x5503e4 | 94 |
| expr_189 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_190 | StmtNode | call | 0x5503e8 | 95 |
| expr_191 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4010, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x5503e8 | 96 |
| expr_193 | ExprNode | (unique, 0x100001a0, 8) (register, 0x4000, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x5503e8 | 97 |
| expr_195 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x68, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x5503e8 | 98 |
| expr_197 | ExprNode | (register, 0x4000, 8) (unique, 0x100001a0, 8) | — | — |
| stmt_198 | StmtNode | load | 0x5503ec | 99 |
| expr_199 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x5503ec | 100 |
| expr_201 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_202 | StmtNode | store | 0x5503f0 | 101 |
| expr_203 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x5503f0 | 102 |
| expr_205 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x6c, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x5503f0 | 103 |
| expr_207 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x5503f4 | 104 |
| expr_209 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | branch | 0x5503f4 | 105 |
| expr_211 | ExprNode | None (ram, 0x550408, 1), (unique, 0x31600, 1) | — | — |
| stmt_212 | StmtNode | load | 0x5503f8 | 106 |
| expr_213 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000123, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x5503f8 | 107 |
| expr_215 | ExprNode | (unique, 0x10000123, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | load | 0x550400 | 108 |
| expr_217 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x550400 | 109 |
| expr_219 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_220 | StmtNode | call | 0x550404 | 110 |
| expr_221 | ExprNode | None (register, 0x4048, 8), (register, 0x4040, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x550404 | 111 |
| expr_223 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x76, 4) | — | — |
| stmt_224 | StmtNode | load | 0x550408 | 112 |
| expr_225 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x4098, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x550408 | 113 |
| expr_227 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x550408 | 114 |
| expr_229 | ExprNode | (register, 0x4098, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_230 | StmtNode | store | 0x55040c | 115 |
| expr_231 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x55040c | 116 |
| expr_233 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x7b, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x55040c | 117 |
| expr_235 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x550410 | 118 |
| expr_237 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_238 | StmtNode | branch | 0x550410 | 119 |
| expr_239 | ExprNode | None (ram, 0x5503b8, 1), (unique, 0x31600, 1) | — | — |
| stmt_240 | StmtNode | assignment | 0x550410 | 120 |
| expr_241 | ExprNode | (unique, 0x10000063, 8) (const, 0x0, 8) | — | — |
| stmt_242 | StmtNode | load | 0x550414 | 121 |
| expr_243 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000013b, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x550414 | 122 |
| expr_245 | ExprNode | (unique, 0x1000013b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_246 | StmtNode | load | 0x550418 | 123 |
| expr_247 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x550418 | 124 |
| expr_249 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_250 | StmtNode | call | 0x55041c | 125 |
| expr_251 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x55041c | 126 |
| expr_253 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x84, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x550420 | 127 |
| expr_255 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_256 | StmtNode | branch | 0x550424 | 128 |
| expr_257 | ExprNode | None (ram, 0x5503b8, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x550304 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000006b, 8) | exact |
| 1 | 0x550304 | (unique, 0x1000006b, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x1000006b, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 2 | 0x550310 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x550310 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 4 | 0x550314 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4010, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4010, 8) | inferred |
| 5 | 0x550314 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1c, 4) | inferred |
| 6 | 0x550318 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x20, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x20, 4) | inferred |
| 7 | 0x55031c | if ((register, 0x108, 1)) goto (ram, 0x5503bc, 1) |  | (ram, 0x5503bc, 1), (register, 0x108, 1) | inferred |
| 8 | 0x550320 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000073, 8) | exact |
| 9 | 0x550320 | (unique, 0x10000073, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000073, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 10 | 0x550328 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 11 | 0x550328 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 12 | 0x55032c | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4010, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4010, 8) | inferred |
| 13 | 0x55032c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2f, 4) | inferred |
| 14 | 0x55034c | goto *((register, 0x4000, 4)) |  | (register, 0x4000, 4) | inferred |
| 15 | 0x550350 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 16 | 0x550350 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 17 | 0x550354 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 18 | 0x550354 | if ((unique, 0x31600, 1)) goto (ram, 0x550394, 1) |  | (ram, 0x550394, 1), (unique, 0x31600, 1) | inferred |
| 19 | 0x550358 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 20 | 0x550358 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 21 | 0x55035c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 22 | 0x55035c | if ((unique, 0x31600, 1)) goto (ram, 0x550370, 1) |  | (ram, 0x550370, 1), (unique, 0x31600, 1) | inferred |
| 23 | 0x550360 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000008b, 8) | exact |
| 24 | 0x550360 | (unique, 0x1000008b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000008b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 25 | 0x550364 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 26 | 0x550364 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 27 | 0x550368 | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 28 | 0x550368 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xa6, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xa6, 4) | inferred |
| 29 | 0x55036c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 30 | 0x55036c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 31 | 0x550370 | *((unique, 0xc200, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | exact |
| 32 | 0x550370 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 33 | 0x550370 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xaa, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xaa, 4) | inferred |
| 34 | 0x550370 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 35 | 0x550370 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 36 | 0x550370 | (unique, 0x1000019c, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x1000019c, 4) | (ram, 0xcdc558, 4) | inferred |
| 37 | 0x550388 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 38 | 0x550388 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xb5, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xb5, 4) | inferred |
| 39 | 0x550388 | (unique, 0x100000a3, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100000a3, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 40 | 0x550388 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000a3, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000a3, 8), (const, 0x8, 8) | inferred |
| 41 | 0x55038c | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 42 | 0x55038c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xb8, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xb8, 4) | inferred |
| 43 | 0x55038c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 44 | 0x550390 | *((unique, 0x100000c3, 8)) = (unique, 0x1000019c, 4) |  | (const, 0x1b1, 4), (unique, 0x100000c3, 8), (unique, 0x1000019c, 4) | exact |
| 45 | 0x550390 | *((unique, 0x73e00, 8)) = (const, 0x7d0, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x7d0, 4) | exact |
| 46 | 0x550390 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xbc, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xbc, 4) | inferred |
| 47 | 0x550390 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xbe, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xbe, 4) | inferred |
| 48 | 0x550390 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 49 | 0x550390 | (unique, 0x100000c3, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100000c3, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 50 | 0x550390 | (unique, 0x100000cb, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100000cb, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 51 | 0x550390 | (unique, 0x73e00, 8) = ptrsub((unique, 0x100000cb, 8), (const, 0x4, 8)) | (unique, 0x73e00, 8) | (unique, 0x100000cb, 8), (const, 0x4, 8) | inferred |
| 52 | 0x550394 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x4098, 8) | exact |
| 53 | 0x550394 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 54 | 0x550394 | (register, 0x4098, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (register, 0x4098, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 55 | 0x550398 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 56 | 0x550398 | if ((unique, 0x31600, 1)) goto (ram, 0x5503a8, 1) |  | (ram, 0x5503a8, 1), (unique, 0x31600, 1) | inferred |
| 57 | 0x55039c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000e3, 8) | exact |
| 58 | 0x55039c | (unique, 0x100000e3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000e3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 59 | 0x5503a0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 60 | 0x5503a0 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 61 | 0x5503a4 | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 62 | 0x5503a4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xc9, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xc9, 4) | inferred |
| 63 | 0x5503a8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000eb, 8) | exact |
| 64 | 0x5503a8 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 65 | 0x5503a8 | (unique, 0x100000eb, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100000eb, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 66 | 0x5503b0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 67 | 0x5503b0 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 68 | 0x5503b4 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4010, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4010, 8) | inferred |
| 69 | 0x5503b4 | (unique, 0x100001a8, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x100001a8, 8) | (register, 0x4000, 4) | inferred |
| 70 | 0x5503b4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xd1, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xd1, 4) | inferred |
| 71 | 0x5503b4 | (register, 0x4000, 8) = cast((unique, 0x100001a8, 8)) | (register, 0x4000, 8) | (unique, 0x100001a8, 8) | inferred |
| 72 | 0x5503b8 | *((register, 0x4098, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (register, 0x4098, 8), (register, 0x4000, 8) | exact |
| 73 | 0x5503b8 | (register, 0x4000, 8) = phi((unique, 0x10000063, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (unique, 0x10000063, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 74 | 0x5503b8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x88, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x88, 4) | inferred |
| 75 | 0x5503b8 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 76 | 0x5503b8 | (register, 0x4098, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (register, 0x4098, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 77 | 0x5503bc | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 78 | 0x5503c4 | return  |  | (const, 0x0, 8) | inferred |
| 79 | 0x5503c4 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 80 | 0x5503c8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 81 | 0x5503c8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 82 | 0x5503cc | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 83 | 0x5503cc | if ((unique, 0x31600, 1)) goto (ram, 0x5503dc, 1) |  | (ram, 0x5503dc, 1), (unique, 0x31600, 1) | inferred |
| 84 | 0x5503d0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000103, 8) | exact |
| 85 | 0x5503d0 | (unique, 0x10000103, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000103, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 86 | 0x5503d4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 87 | 0x5503d4 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 88 | 0x5503d8 | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 89 | 0x5503d8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x60, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x60, 4) | inferred |
| 90 | 0x5503dc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000010b, 8) | exact |
| 91 | 0x5503dc | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 92 | 0x5503dc | (unique, 0x1000010b, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x1000010b, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 93 | 0x5503e4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 94 | 0x5503e4 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 95 | 0x5503e8 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4010, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4010, 8) | inferred |
| 96 | 0x5503e8 | (unique, 0x100001a0, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x100001a0, 8) | (register, 0x4000, 4) | inferred |
| 97 | 0x5503e8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x68, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x68, 4) | inferred |
| 98 | 0x5503e8 | (register, 0x4000, 8) = cast((unique, 0x100001a0, 8)) | (register, 0x4000, 8) | (unique, 0x100001a0, 8) | inferred |
| 99 | 0x5503ec | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 100 | 0x5503ec | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 101 | 0x5503f0 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 102 | 0x5503f0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x6c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x6c, 4) | inferred |
| 103 | 0x5503f0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 104 | 0x5503f4 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 105 | 0x5503f4 | if ((unique, 0x31600, 1)) goto (ram, 0x550408, 1) |  | (ram, 0x550408, 1), (unique, 0x31600, 1) | inferred |
| 106 | 0x5503f8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000123, 8) | exact |
| 107 | 0x5503f8 | (unique, 0x10000123, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000123, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 108 | 0x550400 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 109 | 0x550400 | (unique, 0xc200, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 110 | 0x550404 | (register, 0x4048, 8)((register, 0x4040, 8)) |  | (register, 0x4048, 8), (register, 0x4040, 8) | inferred |
| 111 | 0x550404 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x76, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x76, 4) | inferred |
| 112 | 0x550408 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x4098, 8) | exact |
| 113 | 0x550408 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 114 | 0x550408 | (register, 0x4098, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (register, 0x4098, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 115 | 0x55040c | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 116 | 0x55040c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x7b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x7b, 4) | inferred |
| 117 | 0x55040c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 118 | 0x550410 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 119 | 0x550410 | if ((unique, 0x31600, 1)) goto (ram, 0x5503b8, 1) |  | (ram, 0x5503b8, 1), (unique, 0x31600, 1) | inferred |
| 120 | 0x550410 | (unique, 0x10000063, 8) = copy((const, 0x0, 8)) | (unique, 0x10000063, 8) | (const, 0x0, 8) | inferred |
| 121 | 0x550414 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000013b, 8) | exact |
| 122 | 0x550414 | (unique, 0x1000013b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000013b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 123 | 0x550418 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 124 | 0x550418 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 125 | 0x55041c | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 126 | 0x55041c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x84, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x84, 4) | inferred |
| 127 | 0x550420 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 128 | 0x550424 | branch((ram, 0x5503b8, 1)) |  | (ram, 0x5503b8, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 17 | **Edges:** 24

```mermaid
flowchart TD
    BB0["Block 0\n0x5502f4\n0x55031c"]
    BB1["Block 1\n0x550320\n0x55034c"]
    BB2["Block 2\n0x5503c8\n0x5503cc"]
    BB3["Block 3\n0x5503d0\n0x5503d8"]
    BB4["Block 4\n0x5503dc\n0x5503f4"]
    BB5["Block 5\n0x5503f8\n0x550404"]
    BB6["Block 6\n0x550408\n0x550410"]
    BB7["Block 7\n0x550414\n0x550424"]
    BB8["Block 8\n0x550350\n0x550354"]
    BB9["Block 9\n0x550358\n0x55035c"]
    BB10["Block 10\n0x550360\n0x55036c"]
    BB11["Block 11\n0x550370\n0x550390"]
    BB12["Block 12\n0x550394\n0x550398"]
    BB13["Block 13\n0x55039c\n0x5503a4"]
    BB14["Block 14\n0x5503a8\n0x5503b4"]
    BB15["Block 15\n0x5503b8\n0x5503b8"]
    BB16["Block 16\n0x5503bc\n0x5503c4"]
    BB0 -->|"branch false"| BB16
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch"| BB8
    BB1 -->|"branch"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB15
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB15
    BB8 -->|"branch false"| BB12
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"fallthrough"| BB16
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5502f4 | 0x55031c | 0 | 2 |
| 1 | 0x550320 | 0x55034c | 1 | 2 |
| 2 | 0x5503c8 | 0x5503cc | 1 | 2 |
| 3 | 0x5503d0 | 0x5503d8 | 1 | 1 |
| 4 | 0x5503dc | 0x5503f4 | 2 | 2 |
| 5 | 0x5503f8 | 0x550404 | 1 | 1 |
| 6 | 0x550408 | 0x550410 | 2 | 2 |
| 7 | 0x550414 | 0x550424 | 1 | 1 |
| 8 | 0x550350 | 0x550354 | 1 | 2 |
| 9 | 0x550358 | 0x55035c | 1 | 2 |
| 10 | 0x550360 | 0x55036c | 1 | 1 |
| 11 | 0x550370 | 0x550390 | 2 | 1 |
| 12 | 0x550394 | 0x550398 | 2 | 2 |
| 13 | 0x55039c | 0x5503a4 | 1 | 1 |
| 14 | 0x5503a8 | 0x5503b4 | 2 | 1 |
| 15 | 0x5503b8 | 0x5503b8 | 3 | 1 |
| 16 | 0x5503bc | 0x5503c4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 19 | **Edges:** 27

```mermaid
flowchart TD
    BB0["Block 0\n0x5502f4\n0x55031f"]
    BB1["Block 1\n0x550320\n0x55033b"]
    BB2["Block 2\n0x55033c\n0x55034b"]
    BB3["Block 3\n0x55034c\n0x55034f"]
    BB4["Block 4\n0x550350\n0x550357"]
    BB5["Block 5\n0x550358\n0x55035f"]
    BB6["Block 6\n0x550360\n0x55036f"]
    BB7["Block 7\n0x550370\n0x550393"]
    BB8["Block 8\n0x550394\n0x55039b"]
    BB9["Block 9\n0x55039c\n0x5503a7"]
    BB10["Block 10\n0x5503a8\n0x5503b7"]
    BB11["Block 11\n0x5503b8\n0x5503bb"]
    BB12["Block 12\n0x5503bc\n0x5503c7"]
    BB13["Block 13\n0x5503c8\n0x5503cf"]
    BB14["Block 14\n0x5503d0\n0x5503db"]
    BB15["Block 15\n0x5503dc\n0x5503f7"]
    BB16["Block 16\n0x5503f8\n0x550407"]
    BB17["Block 17\n0x550408\n0x550413"]
    BB18["Block 18\n0x550414\n0x550427"]
    BB0 -->|"CONDITIONAL JUMP"| BB12
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB13
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"COMPUTED JUMP"| BB4
    BB3 -->|"COMPUTED JUMP"| BB13
    BB4 -->|"CONDITIONAL JUMP"| BB8
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB11
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"UNCONDITIONAL JUMP"| BB11
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5502f4 | 0x55031f | 11 |
| 1 | 0x550320 | 0x55033b | 7 |
| 2 | 0x55033c | 0x55034b | 4 |
| 3 | 0x55034c | 0x55034f | 1 |
| 4 | 0x550350 | 0x550357 | 2 |
| 5 | 0x550358 | 0x55035f | 2 |
| 6 | 0x550360 | 0x55036f | 4 |
| 7 | 0x550370 | 0x550393 | 9 |
| 8 | 0x550394 | 0x55039b | 2 |
| 9 | 0x55039c | 0x5503a7 | 3 |
| 10 | 0x5503a8 | 0x5503b7 | 4 |
| 11 | 0x5503b8 | 0x5503bb | 1 |
| 12 | 0x5503bc | 0x5503c7 | 3 |
| 13 | 0x5503c8 | 0x5503cf | 2 |
| 14 | 0x5503d0 | 0x5503db | 3 |
| 15 | 0x5503dc | 0x5503f7 | 7 |
| 16 | 0x5503f8 | 0x550407 | 4 |
| 17 | 0x550408 | 0x550413 | 3 |
| 18 | 0x550414 | 0x550427 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 1 | 8 |
| 8 | 9 |
| 9 | 10 |
| 9 | 11 |
| 8 | 12 |
| 12 | 13 |
| 12 | 14 |
| 1 | 15 |
| 0 | 16 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| jump_table_candidate | 1 | 0x55034c | None | unknown |  | LOAD, PTRADD |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | rCurrentEvent | CEvent * |
| parameter | this | CEventHandlerHistory * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x100000c3, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (register, 0x4098, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (register, 0x4048, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (register, 0x4040, 8) |

## Call Graph

```mermaid
flowchart LR
    RecordCurrentEvent["RecordCurrentEvent"]
    HandleEvents_caller["HandleEvents"]
    HandleEvents_caller --> RecordCurrentEvent
    None_callee[""]
    RecordCurrentEvent --->|"indirect"| None_callee
    None_callee[""]
    RecordCurrentEvent --->|"indirect"| None_callee
    None_callee[""]
    RecordCurrentEvent --->|"indirect"| None_callee
    None_callee[""]
    RecordCurrentEvent --->|"indirect"| None_callee
    None_callee[""]
    RecordCurrentEvent --->|"indirect"| None_callee
    None_callee[""]
    RecordCurrentEvent --->|"indirect"| None_callee
    None_callee[""]
    RecordCurrentEvent --->|"indirect"| None_callee
    None_callee[""]
    RecordCurrentEvent --->|"indirect"| None_callee
    None_callee[""]
    RecordCurrentEvent --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `HandleEvents` | `CEventHandler` | `0x55084c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x550314` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x55032c` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x550368` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x5503a4` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x5503b4` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x5503d8` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x5503e8` | Yes | No |  |
| `(register, 0x4048, 8)` | `—` | `(register, 0x4048, 8)` | `0x550404` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x55041c` | Yes | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x875110` | — | — | INDIRECTION | No | Yes |
| `0x8c2290` | — | — | DATA | No | Yes |
| `0x550b38` | CEventHandler::HandleEvents | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CEventHandlerHistory::RecordCurrentEvent | CEventHandlerHistory | WRITE | Yes | Yes |

## Class Context: `CEventHandlerHistory`

```mermaid
classDiagram
    class CEventHandlerHistory {
        CTask * m_pAbortedTask
        CEvent * m_pCurrentEventActive
        CEvent * m_pCurrentEventPassive
        CEvent * m_pStoredEventActive
        CTaskTimer m_storeTimer
        IsRespondingToEvent()
        GetCurrentEvent()
        ClearAllEvents()
        ~CEventHandlerHistory()
        Flush()
    }
    note "No inheritance relations found"
```

