# Function: `Flush`

> **Qualified Name:** `CPedGroupIntelligence::Flush`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6acacc` |
| **Signature** | `void Flush(CPedGroupIntelligence * this)` |
| **Return Type** | `void` |
| **Namespace** | `CPedGroupIntelligence` |
| **Class** | `CPedGroupIntelligence` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 112 |
| **Body Range** | `0x6acacc` .. `0x6acc8b` |

## Function Metadata

**Comment:**

PedGroup.cpp:796
DWARF DIE: db07fe
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Flush(CPedGroupIntelligence * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6acacc
 * Qualified namespace: CPedGroupIntelligence
 * Class / struct (namespace): CPedGroupIntelligence
 * Signature: void Flush(CPedGroupIntelligence * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Flush @ 0x32e770 | CPedTaskPair
 * CALLEE: ? @ (register, 0x4048, 8) | (global)
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: CEventGroupEvent * | CEventGroupEvent
 * TYPE: CPedGroupIntelligence * | CPedGroupIntelligence
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PedGroup.cpp:796
   DWARF DIE: db07fe
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Flush(CPedGroupIntelligence * this) */

void __thiscall CPedGroupIntelligence::Flush(CPedGroupIntelligence *this)

{
  CEventGroupEvent *pCVar1;
  CEventGroupEvent *pCVar2;
  CEventGroupEvent **ppCVar3;
  CEventGroupEvent **ppCVar4;
  
                    /* Unresolved local var: int i@[???] */
  CPedTaskPair::Flush(this->m_pedTaskPairs);
  CPedTaskPair::Flush(this->m_secondaryPedTaskPairs);
  CPedTaskPair::Flush(this->m_defaultPedTaskPairs);
  CPedTaskPair::Flush(this->m_scriptCommandPedTaskPairs);
  CPedTaskPair::Flush(this->m_pedTaskPairs + 1);
  CPedTaskPair::Flush(this->m_secondaryPedTaskPairs + 1);
  CPedTaskPair::Flush(this->m_defaultPedTaskPairs + 1);
  CPedTaskPair::Flush(this->m_scriptCommandPedTaskPairs + 1);
  CPedTaskPair::Flush(this->m_pedTaskPairs + 2);
  CPedTaskPair::Flush(this->m_secondaryPedTaskPairs + 2);
  CPedTaskPair::Flush(this->m_defaultPedTaskPairs + 2);
  CPedTaskPair::Flush(this->m_scriptCommandPedTaskPairs + 2);
  CPedTaskPair::Flush(this->m_pedTaskPairs + 3);
  CPedTaskPair::Flush(this->m_secondaryPedTaskPairs + 3);
  CPedTaskPair::Flush(this->m_defaultPedTaskPairs + 3);
  CPedTaskPair::Flush(this->m_scriptCommandPedTaskPairs + 3);
  CPedTaskPair::Flush(this->m_pedTaskPairs + 4);
  CPedTaskPair::Flush(this->m_secondaryPedTaskPairs + 4);
  CPedTaskPair::Flush(this->m_defaultPedTaskPairs + 4);
  CPedTaskPair::Flush(this->m_scriptCommandPedTaskPairs + 4);
  CPedTaskPair::Flush(this->m_pedTaskPairs + 5);
  CPedTaskPair::Flush(this->m_secondaryPedTaskPairs + 5);
  CPedTaskPair::Flush(this->m_defaultPedTaskPairs + 5);
  CPedTaskPair::Flush(this->m_scriptCommandPedTaskPairs + 5);
  CPedTaskPair::Flush(this->m_pedTaskPairs + 6);
  CPedTaskPair::Flush(this->m_secondaryPedTaskPairs + 6);
  CPedTaskPair::Flush(this->m_defaultPedTaskPairs + 6);
  CPedTaskPair::Flush(this->m_scriptCommandPedTaskPairs + 6);
  CPedTaskPair::Flush(this->m_pedTaskPairs + 7);
  CPedTaskPair::Flush(this->m_secondaryPedTaskPairs + 7);
  CPedTaskPair::Flush(this->m_defaultPedTaskPairs + 7);
  CPedTaskPair::Flush(this->m_scriptCommandPedTaskPairs + 7);
  ppCVar4 = &this->m_pHighestPriorityEvent;
  pCVar1 = *ppCVar4;
  ppCVar3 = &this->m_pCurrentEvent;
  pCVar2 = *ppCVar3;
  if (pCVar1 == pCVar2) {
    if (pCVar1 != (CEventGroupEvent *)0x0) {
      (*(pCVar1->super_CEvent)._vptr_CEvent[1])();
    }
    *ppCVar4 = (CEventGroupEvent *)0x0;
    ppCVar4 = ppCVar3;
  }
  else {
    if (pCVar2 != (CEventGroupEvent *)0x0) {
      (*(pCVar2->super_CEvent)._vptr_CEvent[1])(pCVar2);
      pCVar1 = *ppCVar4;
    }
    *ppCVar3 = (CEventGroupEvent *)0x0;
    if (pCVar1 != (CEventGroupEvent *)0x0) {
      (*(pCVar1->super_CEvent)._vptr_CEvent[1])();
    }
  }
  *ppCVar4 = (CEventGroupEvent *)0x0;
  if (this->m_pPrimaryTaskAllocator != (CTaskAllocator *)0x0) {
    (*this->m_pPrimaryTaskAllocator->_vptr_CTaskAllocator[1])();
  }
  this->m_pPrimaryTaskAllocator = (CTaskAllocator *)0x0;
  if (this->m_pEventResponseTaskAllocator != (CTaskAllocator *)0x0) {
    (*this->m_pEventResponseTaskAllocator->_vptr_CTaskAllocator[1])();
  }
  this->m_pEventResponseTaskAllocator = (CTaskAllocator *)0x0;
  this->m_iDecisionMaker = -1;
  this->m_iSequenceTaskID = -1;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6acae0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x6acae4` | **CALL** | `` | `(ram, 0x32e770, 8), (unique, 0x23700, 8)` | Direct function call |
| 2 | `0x6acae8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x118, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6acaec` | **CALL** | `` | `(ram, 0x32e770, 8), (unique, 0x23700, 8)` | Direct function call |
| 4 | `0x6acaf0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x318, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6acaf4` | **CALL** | `` | `(ram, 0x32e770, 8), (unique, 0x23700, 8)` | Direct function call |
| 6 | `0x6acaf8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x218, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6acafc` | **CALL** | `` | `(ram, 0x32e770, 8), (unique, 0x23700, 8)` | Direct function call |
| 8 | `0x6acb00` | **PTRSUB** | `(unique, 0x1000017a, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x6acb00` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000017a, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 10 | `0x6acb04` | **CALL** | `` | `(ram, 0x32e770, 8), (unique, 0x23700, 8)` | Direct function call |
| 11 | `0x6acb08` | **PTRSUB** | `(unique, 0x1000018a, 8)` | `(register, 0x4000, 8), (const, 0x118, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x6acb08` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000018a, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x6acb0c` | **CALL** | `` | `(ram, 0x32e770, 8), (unique, 0x23700, 8)` | Direct function call |
| 14 | `0x6acb10` | **PTRSUB** | `(unique, 0x1000019a, 8)` | `(register, 0x4000, 8), (const, 0x318, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x6acb10` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000019a, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x6acb14` | **CALL** | `` | `(ram, 0x32e770, 8), (unique, 0x23700, 8)` | Direct function call |
| 17 | `0x6acb18` | **PTRSUB** | `(unique, 0x100001aa, 8)` | `(register, 0x4000, 8), (const, 0x218, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x6acb18` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100001aa, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x6acb1c` | **CALL** | `` | `(ram, 0x32e770, 8), (unique, 0x23700, 8)` | Direct function call |
| 20 | `0x6acb20` | **PTRSUB** | `(unique, 0x100001ba, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x6acb20` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100001ba, 8), (const, 0x2, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x6acb24` | **CALL** | `` | `(ram, 0x32e770, 8), (unique, 0x23700, 8)` | Direct function call |
| 23 | `0x6acb28` | **PTRSUB** | `(unique, 0x100001ca, 8)` | `(register, 0x4000, 8), (const, 0x118, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x6acb28` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100001ca, 8), (const, 0x2, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 25 | `0x6acb2c` | **CALL** | `` | `(ram, 0x32e770, 8), (unique, 0x23700, 8)` | Direct function call |
| 26 | `0x6acb30` | **PTRSUB** | `(unique, 0x100001da, 8)` | `(register, 0x4000, 8), (const, 0x318, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x6acb30` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100001da, 8), (const, 0x2, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 28 | `0x6acb34` | **CALL** | `` | `(ram, 0x32e770, 8), (unique, 0x23700, 8)` | Direct function call |
| 29 | `0x6acb38` | **PTRSUB** | `(unique, 0x100001ea, 8)` | `(register, 0x4000, 8), (const, 0x218, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x6acb38` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100001ea, 8), (const, 0x2, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 31 | `0x6acb3c` | **CALL** | `` | `(ram, 0x32e770, 8), (unique, 0x23700, 8)` | Direct function call |
| 32 | `0x6acb40` | **PTRSUB** | `(unique, 0x100001fa, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x6acb40` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100001fa, 8), (const, 0x3, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 34 | `0x6acb44` | **CALL** | `` | `(ram, 0x32e770, 8), (unique, 0x23700, 8)` | Direct function call |
| 35 | `0x6acb48` | **PTRSUB** | `(unique, 0x1000020a, 8)` | `(register, 0x4000, 8), (const, 0x118, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x6acb48` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000020a, 8), (const, 0x3, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 37 | `0x6acb4c` | **CALL** | `` | `(ram, 0x32e770, 8), (unique, 0x23700, 8)` | Direct function call |
| 38 | `0x6acb50` | **PTRSUB** | `(unique, 0x1000021a, 8)` | `(register, 0x4000, 8), (const, 0x318, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x6acb50` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000021a, 8), (const, 0x3, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 40 | `0x6acb54` | **CALL** | `` | `(ram, 0x32e770, 8), (unique, 0x23700, 8)` | Direct function call |
| 41 | `0x6acb58` | **PTRSUB** | `(unique, 0x1000022a, 8)` | `(register, 0x4000, 8), (const, 0x218, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x6acb58` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000022a, 8), (const, 0x3, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 43 | `0x6acb5c` | **CALL** | `` | `(ram, 0x32e770, 8), (unique, 0x23700, 8)` | Direct function call |
| 44 | `0x6acb60` | **PTRSUB** | `(unique, 0x1000023a, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x6acb60` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000023a, 8), (const, 0x4, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 46 | `0x6acb64` | **CALL** | `` | `(ram, 0x32e770, 8), (unique, 0x23700, 8)` | Direct function call |
| 47 | `0x6acb68` | **PTRSUB** | `(unique, 0x1000024a, 8)` | `(register, 0x4000, 8), (const, 0x118, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x6acb68` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000024a, 8), (const, 0x4, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 49 | `0x6acb6c` | **CALL** | `` | `(ram, 0x32e770, 8), (unique, 0x23700, 8)` | Direct function call |
| 50 | `0x6acb70` | **PTRSUB** | `(unique, 0x1000025a, 8)` | `(register, 0x4000, 8), (const, 0x318, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x6acb70` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000025a, 8), (const, 0x4, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 52 | `0x6acb74` | **CALL** | `` | `(ram, 0x32e770, 8), (unique, 0x23700, 8)` | Direct function call |
| 53 | `0x6acb78` | **PTRSUB** | `(unique, 0x1000026a, 8)` | `(register, 0x4000, 8), (const, 0x218, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x6acb78` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000026a, 8), (const, 0x4, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 55 | `0x6acb7c` | **CALL** | `` | `(ram, 0x32e770, 8), (unique, 0x23700, 8)` | Direct function call |
| 56 | `0x6acb80` | **PTRSUB** | `(unique, 0x1000027a, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x6acb80` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000027a, 8), (const, 0x5, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 58 | `0x6acb84` | **CALL** | `` | `(ram, 0x32e770, 8), (unique, 0x23700, 8)` | Direct function call |
| 59 | `0x6acb88` | **PTRSUB** | `(unique, 0x1000028a, 8)` | `(register, 0x4000, 8), (const, 0x118, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x6acb88` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000028a, 8), (const, 0x5, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 61 | `0x6acb8c` | **CALL** | `` | `(ram, 0x32e770, 8), (unique, 0x23700, 8)` | Direct function call |
| 62 | `0x6acb90` | **PTRSUB** | `(unique, 0x1000029a, 8)` | `(register, 0x4000, 8), (const, 0x318, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x6acb90` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000029a, 8), (const, 0x5, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 64 | `0x6acb94` | **CALL** | `` | `(ram, 0x32e770, 8), (unique, 0x23700, 8)` | Direct function call |
| 65 | `0x6acb98` | **PTRSUB** | `(unique, 0x100002aa, 8)` | `(register, 0x4000, 8), (const, 0x218, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x6acb98` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100002aa, 8), (const, 0x5, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 67 | `0x6acb9c` | **CALL** | `` | `(ram, 0x32e770, 8), (unique, 0x23700, 8)` | Direct function call |
| 68 | `0x6acba0` | **PTRSUB** | `(unique, 0x100002ba, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x6acba0` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100002ba, 8), (const, 0x6, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 70 | `0x6acba4` | **CALL** | `` | `(ram, 0x32e770, 8), (unique, 0x23700, 8)` | Direct function call |
| 71 | `0x6acba8` | **PTRSUB** | `(unique, 0x100002ca, 8)` | `(register, 0x4000, 8), (const, 0x118, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x6acba8` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100002ca, 8), (const, 0x6, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 73 | `0x6acbac` | **CALL** | `` | `(ram, 0x32e770, 8), (unique, 0x23700, 8)` | Direct function call |
| 74 | `0x6acbb0` | **PTRSUB** | `(unique, 0x100002da, 8)` | `(register, 0x4000, 8), (const, 0x318, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x6acbb0` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100002da, 8), (const, 0x6, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 76 | `0x6acbb4` | **CALL** | `` | `(ram, 0x32e770, 8), (unique, 0x23700, 8)` | Direct function call |
| 77 | `0x6acbb8` | **PTRSUB** | `(unique, 0x100002ea, 8)` | `(register, 0x4000, 8), (const, 0x218, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x6acbb8` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100002ea, 8), (const, 0x6, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 79 | `0x6acbbc` | **CALL** | `` | `(ram, 0x32e770, 8), (unique, 0x23700, 8)` | Direct function call |
| 80 | `0x6acbc0` | **PTRSUB** | `(unique, 0x100002fa, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x6acbc0` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100002fa, 8), (const, 0x7, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 82 | `0x6acbc4` | **CALL** | `` | `(ram, 0x32e770, 8), (unique, 0x23700, 8)` | Direct function call |
| 83 | `0x6acbc8` | **PTRSUB** | `(unique, 0x1000030a, 8)` | `(register, 0x4000, 8), (const, 0x118, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x6acbc8` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000030a, 8), (const, 0x7, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 85 | `0x6acbcc` | **CALL** | `` | `(ram, 0x32e770, 8), (unique, 0x23700, 8)` | Direct function call |
| 86 | `0x6acbd0` | **PTRSUB** | `(unique, 0x1000031a, 8)` | `(register, 0x4000, 8), (const, 0x318, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x6acbd0` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000031a, 8), (const, 0x7, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 88 | `0x6acbd4` | **CALL** | `` | `(ram, 0x32e770, 8), (unique, 0x23700, 8)` | Direct function call |
| 89 | `0x6acbd8` | **PTRSUB** | `(unique, 0x1000032a, 8)` | `(register, 0x4000, 8), (const, 0x218, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x6acbd8` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000032a, 8), (const, 0x7, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 91 | `0x6acbdc` | **CALL** | `` | `(ram, 0x32e770, 8), (unique, 0x23700, 8)` | Direct function call |
| 92 | `0x6acbe4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 93 | `0x6acbe4` | **PTRSUB** | `(register, 0x40a0, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x6acbec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 95 | `0x6acbec` | **PTRSUB** | `(register, 0x40a8, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x6acbf0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (register, 0x4040, 8)` | Integer equality comparison (==) |
| 97 | `0x6acbf4` | **CBRANCH** | `` | `(ram, 0x6acc2c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 98 | `0x6acbf8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 99 | `0x6acbf8` | **CBRANCH** | `` | `(ram, 0x6acc10, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 100 | `0x6acbfc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x1000048a, 8)` | Load value from memory address |
| 101 | `0x6acbfc` | **PTRSUB** | `(unique, 0x1000034a, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x6acbfc` | **PTRSUB** | `(unique, 0x1000048a, 8)` | `(unique, 0x1000034a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x6acc04` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 104 | `0x6acc04` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 105 | `0x6acc08` | **CALLIND** | `` | `(register, 0x4048, 8), (register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 106 | `0x6acc0c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 107 | `0x6acc10` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40a8, 8), (const, 0x0, 8)` | Store value to memory address |
| 108 | `0x6acc10` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 109 | `0x6acc14` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 110 | `0x6acc14` | **CBRANCH** | `` | `(ram, 0x6acc24, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 111 | `0x6acc18` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000492, 8)` | Load value from memory address |
| 112 | `0x6acc18` | **PTRSUB** | `(unique, 0x10000352, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x6acc18` | **PTRSUB** | `(unique, 0x10000492, 8)` | `(unique, 0x10000352, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x6acc1c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 115 | `0x6acc1c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 116 | `0x6acc20` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 117 | `0x6acc2c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 118 | `0x6acc2c` | **CBRANCH** | `` | `(ram, 0x6acc3c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 119 | `0x6acc30` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000049a, 8)` | Load value from memory address |
| 120 | `0x6acc30` | **PTRSUB** | `(unique, 0x1000035a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x6acc30` | **PTRSUB** | `(unique, 0x1000049a, 8)` | `(unique, 0x1000035a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x6acc34` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 123 | `0x6acc34` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 124 | `0x6acc38` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 125 | `0x6acc3c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40a0, 8), (const, 0x0, 8)` | Store value to memory address |
| 126 | `0x6acc3c` | **COPY** | `(unique, 0x100004ca, 8)` | `(register, 0x40a8, 8)` | Direct copy/assignment of a value |
| 127 | `0x6acc40` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40a8, 8), (const, 0x0, 8)` | Store value to memory address |
| 128 | `0x6acc40` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(unique, 0x100004ca, 8), (register, 0x40a0, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 129 | `0x6acc44` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 130 | `0x6acc44` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x6acc48` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 132 | `0x6acc48` | **CBRANCH** | `` | `(ram, 0x6acc58, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 133 | `0x6acc4c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000036a, 8)` | Load value from memory address |
| 134 | `0x6acc4c` | **PTRSUB** | `(unique, 0x1000036a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x6acc50` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 136 | `0x6acc50` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 137 | `0x6acc54` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 138 | `0x6acc58` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 139 | `0x6acc58` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x428, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x6acc5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 141 | `0x6acc5c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x6acc60` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 143 | `0x6acc60` | **CBRANCH** | `` | `(ram, 0x6acc70, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 144 | `0x6acc64` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000038a, 8)` | Load value from memory address |
| 145 | `0x6acc64` | **PTRSUB** | `(unique, 0x1000038a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x6acc68` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 147 | `0x6acc68` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 148 | `0x6acc6c` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 149 | `0x6acc74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 150 | `0x6acc74` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x428, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x6acc78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004ba, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 152 | `0x6acc78` | **PTRSUB** | `(unique, 0x100004ba, 8)` | `(register, 0x4000, 8), (const, 0x430, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x6acc78` | **PTRSUB** | `(unique, 0x100004c2, 8)` | `(register, 0x4000, 8), (const, 0x434, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x6acc78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004c2, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 155 | `0x6acc88` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| PTRADD | Pointer arithmetic with element-size scaling |
| LOAD | Load value from memory address |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALLIND | Indirect (virtual/computed) function call |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar2 | (register, 0x4040, 8) | ? | — | 316 | 1330 | 1014 |
| this | (register, 0x4000, 8) | ? | — | 1268 | 1377 | 109 |
| ppCVar3 | (register, 0x40a8, 8) | ? | — | 316 | 1379 | 1063 |
| ppCVar4 | (unique, 0x100004ca, 8) | ? | — | 1040 | 1379 | 339 |
| ppCVar4 | (register, 0x40a0, 8) | ? | — | 313 | 1328 | 1015 |
| ppCVar4 | (register, 0x40a8, 8) | ? | — | 355 | 1040 | 685 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 342 | 1331 | 989 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 313 | 1332 | 1019 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 338 | 953 | 615 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPedGroupIntelligence * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| ppCVar4 | (register, 0x40a8, 8) | 0x6acc40 | STORE@0x6acc40 |
| pCVar1 | (register, 0x4000, 8) | 0x6acc10 | INT_NOTEQUAL@0x6acc14, PTRSUB@0x6acc18 |

### SSA Def-Use Graph

Nodes: 9 | Edges: 69

## Decompiler AST

Nodes: 326 | Edges: 325

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6acacc | — |
| block_1 | BlockNode | B1 | 0x6acc2c | — |
| block_2 | BlockNode | B2 | 0x6acc30 | — |
| block_3 | BlockNode | B3 | 0x6acc3c | — |
| block_4 | BlockNode | B4 | 0x6acbf8 | — |
| block_5 | BlockNode | B5 | 0x6acbfc | — |
| block_6 | BlockNode | B6 | 0x6acc10 | — |
| block_7 | BlockNode | B7 | 0x6acc18 | — |
| block_8 | BlockNode | B8 | 0x6acc40 | — |
| block_9 | BlockNode | B9 | 0x6acc4c | — |
| block_10 | BlockNode | B10 | 0x6acc58 | — |
| block_11 | BlockNode | B11 | 0x6acc64 | — |
| block_12 | BlockNode | B12 | 0x6acc70 | — |
| stmt_0 | StmtNode | assignment | 0x6acae0 | 0 |
| expr_1 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_2 | StmtNode | call | 0x6acae4 | 1 |
| expr_3 | ExprNode | None (ram, 0x32e770, 8), (unique, 0x23700, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6acae8 | 2 |
| expr_5 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x118, 8) | — | — |
| stmt_6 | StmtNode | call | 0x6acaec | 3 |
| expr_7 | ExprNode | None (ram, 0x32e770, 8), (unique, 0x23700, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6acaf0 | 4 |
| expr_9 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x318, 8) | — | — |
| stmt_10 | StmtNode | call | 0x6acaf4 | 5 |
| expr_11 | ExprNode | None (ram, 0x32e770, 8), (unique, 0x23700, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6acaf8 | 6 |
| expr_13 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x218, 8) | — | — |
| stmt_14 | StmtNode | call | 0x6acafc | 7 |
| expr_15 | ExprNode | None (ram, 0x32e770, 8), (unique, 0x23700, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6acb00 | 8 |
| expr_17 | ExprNode | (unique, 0x1000017a, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6acb00 | 9 |
| expr_19 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000017a, 8), (const, 0x1, 8), (const, 0x20, 8) | — | — |
| stmt_20 | StmtNode | call | 0x6acb04 | 10 |
| expr_21 | ExprNode | None (ram, 0x32e770, 8), (unique, 0x23700, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6acb08 | 11 |
| expr_23 | ExprNode | (unique, 0x1000018a, 8) (register, 0x4000, 8), (const, 0x118, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6acb08 | 12 |
| expr_25 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000018a, 8), (const, 0x1, 8), (const, 0x20, 8) | — | — |
| stmt_26 | StmtNode | call | 0x6acb0c | 13 |
| expr_27 | ExprNode | None (ram, 0x32e770, 8), (unique, 0x23700, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6acb10 | 14 |
| expr_29 | ExprNode | (unique, 0x1000019a, 8) (register, 0x4000, 8), (const, 0x318, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6acb10 | 15 |
| expr_31 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000019a, 8), (const, 0x1, 8), (const, 0x20, 8) | — | — |
| stmt_32 | StmtNode | call | 0x6acb14 | 16 |
| expr_33 | ExprNode | None (ram, 0x32e770, 8), (unique, 0x23700, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6acb18 | 17 |
| expr_35 | ExprNode | (unique, 0x100001aa, 8) (register, 0x4000, 8), (const, 0x218, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6acb18 | 18 |
| expr_37 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001aa, 8), (const, 0x1, 8), (const, 0x20, 8) | — | — |
| stmt_38 | StmtNode | call | 0x6acb1c | 19 |
| expr_39 | ExprNode | None (ram, 0x32e770, 8), (unique, 0x23700, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6acb20 | 20 |
| expr_41 | ExprNode | (unique, 0x100001ba, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6acb20 | 21 |
| expr_43 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001ba, 8), (const, 0x2, 8), (const, 0x20, 8) | — | — |
| stmt_44 | StmtNode | call | 0x6acb24 | 22 |
| expr_45 | ExprNode | None (ram, 0x32e770, 8), (unique, 0x23700, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6acb28 | 23 |
| expr_47 | ExprNode | (unique, 0x100001ca, 8) (register, 0x4000, 8), (const, 0x118, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6acb28 | 24 |
| expr_49 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001ca, 8), (const, 0x2, 8), (const, 0x20, 8) | — | — |
| stmt_50 | StmtNode | call | 0x6acb2c | 25 |
| expr_51 | ExprNode | None (ram, 0x32e770, 8), (unique, 0x23700, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6acb30 | 26 |
| expr_53 | ExprNode | (unique, 0x100001da, 8) (register, 0x4000, 8), (const, 0x318, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6acb30 | 27 |
| expr_55 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001da, 8), (const, 0x2, 8), (const, 0x20, 8) | — | — |
| stmt_56 | StmtNode | call | 0x6acb34 | 28 |
| expr_57 | ExprNode | None (ram, 0x32e770, 8), (unique, 0x23700, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6acb38 | 29 |
| expr_59 | ExprNode | (unique, 0x100001ea, 8) (register, 0x4000, 8), (const, 0x218, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6acb38 | 30 |
| expr_61 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001ea, 8), (const, 0x2, 8), (const, 0x20, 8) | — | — |
| stmt_62 | StmtNode | call | 0x6acb3c | 31 |
| expr_63 | ExprNode | None (ram, 0x32e770, 8), (unique, 0x23700, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6acb40 | 32 |
| expr_65 | ExprNode | (unique, 0x100001fa, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6acb40 | 33 |
| expr_67 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001fa, 8), (const, 0x3, 8), (const, 0x20, 8) | — | — |
| stmt_68 | StmtNode | call | 0x6acb44 | 34 |
| expr_69 | ExprNode | None (ram, 0x32e770, 8), (unique, 0x23700, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6acb48 | 35 |
| expr_71 | ExprNode | (unique, 0x1000020a, 8) (register, 0x4000, 8), (const, 0x118, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6acb48 | 36 |
| expr_73 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000020a, 8), (const, 0x3, 8), (const, 0x20, 8) | — | — |
| stmt_74 | StmtNode | call | 0x6acb4c | 37 |
| expr_75 | ExprNode | None (ram, 0x32e770, 8), (unique, 0x23700, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x6acb50 | 38 |
| expr_77 | ExprNode | (unique, 0x1000021a, 8) (register, 0x4000, 8), (const, 0x318, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x6acb50 | 39 |
| expr_79 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000021a, 8), (const, 0x3, 8), (const, 0x20, 8) | — | — |
| stmt_80 | StmtNode | call | 0x6acb54 | 40 |
| expr_81 | ExprNode | None (ram, 0x32e770, 8), (unique, 0x23700, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x6acb58 | 41 |
| expr_83 | ExprNode | (unique, 0x1000022a, 8) (register, 0x4000, 8), (const, 0x218, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x6acb58 | 42 |
| expr_85 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000022a, 8), (const, 0x3, 8), (const, 0x20, 8) | — | — |
| stmt_86 | StmtNode | call | 0x6acb5c | 43 |
| expr_87 | ExprNode | None (ram, 0x32e770, 8), (unique, 0x23700, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x6acb60 | 44 |
| expr_89 | ExprNode | (unique, 0x1000023a, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x6acb60 | 45 |
| expr_91 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000023a, 8), (const, 0x4, 8), (const, 0x20, 8) | — | — |
| stmt_92 | StmtNode | call | 0x6acb64 | 46 |
| expr_93 | ExprNode | None (ram, 0x32e770, 8), (unique, 0x23700, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x6acb68 | 47 |
| expr_95 | ExprNode | (unique, 0x1000024a, 8) (register, 0x4000, 8), (const, 0x118, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x6acb68 | 48 |
| expr_97 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000024a, 8), (const, 0x4, 8), (const, 0x20, 8) | — | — |
| stmt_98 | StmtNode | call | 0x6acb6c | 49 |
| expr_99 | ExprNode | None (ram, 0x32e770, 8), (unique, 0x23700, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x6acb70 | 50 |
| expr_101 | ExprNode | (unique, 0x1000025a, 8) (register, 0x4000, 8), (const, 0x318, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x6acb70 | 51 |
| expr_103 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000025a, 8), (const, 0x4, 8), (const, 0x20, 8) | — | — |
| stmt_104 | StmtNode | call | 0x6acb74 | 52 |
| expr_105 | ExprNode | None (ram, 0x32e770, 8), (unique, 0x23700, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x6acb78 | 53 |
| expr_107 | ExprNode | (unique, 0x1000026a, 8) (register, 0x4000, 8), (const, 0x218, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x6acb78 | 54 |
| expr_109 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000026a, 8), (const, 0x4, 8), (const, 0x20, 8) | — | — |
| stmt_110 | StmtNode | call | 0x6acb7c | 55 |
| expr_111 | ExprNode | None (ram, 0x32e770, 8), (unique, 0x23700, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x6acb80 | 56 |
| expr_113 | ExprNode | (unique, 0x1000027a, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x6acb80 | 57 |
| expr_115 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000027a, 8), (const, 0x5, 8), (const, 0x20, 8) | — | — |
| stmt_116 | StmtNode | call | 0x6acb84 | 58 |
| expr_117 | ExprNode | None (ram, 0x32e770, 8), (unique, 0x23700, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x6acb88 | 59 |
| expr_119 | ExprNode | (unique, 0x1000028a, 8) (register, 0x4000, 8), (const, 0x118, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x6acb88 | 60 |
| expr_121 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000028a, 8), (const, 0x5, 8), (const, 0x20, 8) | — | — |
| stmt_122 | StmtNode | call | 0x6acb8c | 61 |
| expr_123 | ExprNode | None (ram, 0x32e770, 8), (unique, 0x23700, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x6acb90 | 62 |
| expr_125 | ExprNode | (unique, 0x1000029a, 8) (register, 0x4000, 8), (const, 0x318, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x6acb90 | 63 |
| expr_127 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000029a, 8), (const, 0x5, 8), (const, 0x20, 8) | — | — |
| stmt_128 | StmtNode | call | 0x6acb94 | 64 |
| expr_129 | ExprNode | None (ram, 0x32e770, 8), (unique, 0x23700, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x6acb98 | 65 |
| expr_131 | ExprNode | (unique, 0x100002aa, 8) (register, 0x4000, 8), (const, 0x218, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x6acb98 | 66 |
| expr_133 | ExprNode | (unique, 0x23700, 8) (unique, 0x100002aa, 8), (const, 0x5, 8), (const, 0x20, 8) | — | — |
| stmt_134 | StmtNode | call | 0x6acb9c | 67 |
| expr_135 | ExprNode | None (ram, 0x32e770, 8), (unique, 0x23700, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x6acba0 | 68 |
| expr_137 | ExprNode | (unique, 0x100002ba, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x6acba0 | 69 |
| expr_139 | ExprNode | (unique, 0x23700, 8) (unique, 0x100002ba, 8), (const, 0x6, 8), (const, 0x20, 8) | — | — |
| stmt_140 | StmtNode | call | 0x6acba4 | 70 |
| expr_141 | ExprNode | None (ram, 0x32e770, 8), (unique, 0x23700, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x6acba8 | 71 |
| expr_143 | ExprNode | (unique, 0x100002ca, 8) (register, 0x4000, 8), (const, 0x118, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x6acba8 | 72 |
| expr_145 | ExprNode | (unique, 0x23700, 8) (unique, 0x100002ca, 8), (const, 0x6, 8), (const, 0x20, 8) | — | — |
| stmt_146 | StmtNode | call | 0x6acbac | 73 |
| expr_147 | ExprNode | None (ram, 0x32e770, 8), (unique, 0x23700, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x6acbb0 | 74 |
| expr_149 | ExprNode | (unique, 0x100002da, 8) (register, 0x4000, 8), (const, 0x318, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x6acbb0 | 75 |
| expr_151 | ExprNode | (unique, 0x23700, 8) (unique, 0x100002da, 8), (const, 0x6, 8), (const, 0x20, 8) | — | — |
| stmt_152 | StmtNode | call | 0x6acbb4 | 76 |
| expr_153 | ExprNode | None (ram, 0x32e770, 8), (unique, 0x23700, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x6acbb8 | 77 |
| expr_155 | ExprNode | (unique, 0x100002ea, 8) (register, 0x4000, 8), (const, 0x218, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x6acbb8 | 78 |
| expr_157 | ExprNode | (unique, 0x23700, 8) (unique, 0x100002ea, 8), (const, 0x6, 8), (const, 0x20, 8) | — | — |
| stmt_158 | StmtNode | call | 0x6acbbc | 79 |
| expr_159 | ExprNode | None (ram, 0x32e770, 8), (unique, 0x23700, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x6acbc0 | 80 |
| expr_161 | ExprNode | (unique, 0x100002fa, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x6acbc0 | 81 |
| expr_163 | ExprNode | (unique, 0x23700, 8) (unique, 0x100002fa, 8), (const, 0x7, 8), (const, 0x20, 8) | — | — |
| stmt_164 | StmtNode | call | 0x6acbc4 | 82 |
| expr_165 | ExprNode | None (ram, 0x32e770, 8), (unique, 0x23700, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x6acbc8 | 83 |
| expr_167 | ExprNode | (unique, 0x1000030a, 8) (register, 0x4000, 8), (const, 0x118, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x6acbc8 | 84 |
| expr_169 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000030a, 8), (const, 0x7, 8), (const, 0x20, 8) | — | — |
| stmt_170 | StmtNode | call | 0x6acbcc | 85 |
| expr_171 | ExprNode | None (ram, 0x32e770, 8), (unique, 0x23700, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x6acbd0 | 86 |
| expr_173 | ExprNode | (unique, 0x1000031a, 8) (register, 0x4000, 8), (const, 0x318, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x6acbd0 | 87 |
| expr_175 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000031a, 8), (const, 0x7, 8), (const, 0x20, 8) | — | — |
| stmt_176 | StmtNode | call | 0x6acbd4 | 88 |
| expr_177 | ExprNode | None (ram, 0x32e770, 8), (unique, 0x23700, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x6acbd8 | 89 |
| expr_179 | ExprNode | (unique, 0x1000032a, 8) (register, 0x4000, 8), (const, 0x218, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x6acbd8 | 90 |
| expr_181 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000032a, 8), (const, 0x7, 8), (const, 0x20, 8) | — | — |
| stmt_182 | StmtNode | call | 0x6acbdc | 91 |
| expr_183 | ExprNode | None (ram, 0x32e770, 8), (unique, 0x23700, 8) | — | — |
| stmt_184 | StmtNode | load | 0x6acbe4 | 92 |
| expr_185 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x40a0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x6acbe4 | 93 |
| expr_187 | ExprNode | (register, 0x40a0, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_188 | StmtNode | load | 0x6acbec | 94 |
| expr_189 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x40a8, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x6acbec | 95 |
| expr_191 | ExprNode | (register, 0x40a8, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x6acbf0 | 96 |
| expr_193 | ExprNode | (register, 0x108, 1) (register, 0x4000, 8), (register, 0x4040, 8) | — | — |
| stmt_194 | StmtNode | branch | 0x6acbf4 | 97 |
| expr_195 | ExprNode | None (ram, 0x6acc2c, 1), (register, 0x108, 1) | — | — |
| stmt_196 | StmtNode | assignment | 0x6acbf8 | 98 |
| expr_197 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | branch | 0x6acbf8 | 99 |
| expr_199 | ExprNode | None (ram, 0x6acc10, 1), (unique, 0x31600, 1) | — | — |
| stmt_200 | StmtNode | load | 0x6acbfc | 100 |
| expr_201 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x1000048a, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x6acbfc | 101 |
| expr_203 | ExprNode | (unique, 0x1000034a, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x6acbfc | 102 |
| expr_205 | ExprNode | (unique, 0x1000048a, 8) (unique, 0x1000034a, 8), (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | load | 0x6acc04 | 103 |
| expr_207 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x6acc04 | 104 |
| expr_209 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_210 | StmtNode | call | 0x6acc08 | 105 |
| expr_211 | ExprNode | None (register, 0x4048, 8), (register, 0x4040, 8) | — | — |
| stmt_212 | StmtNode | load | 0x6acc0c | 106 |
| expr_213 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x40a0, 8) | — | — |
| stmt_214 | StmtNode | store | 0x6acc10 | 107 |
| expr_215 | ExprNode | None (const, 0x1b1, 4), (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x6acc10 | 108 |
| expr_217 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x6acc14 | 109 |
| expr_219 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_220 | StmtNode | branch | 0x6acc14 | 110 |
| expr_221 | ExprNode | None (ram, 0x6acc24, 1), (unique, 0x31600, 1) | — | — |
| stmt_222 | StmtNode | load | 0x6acc18 | 111 |
| expr_223 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000492, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x6acc18 | 112 |
| expr_225 | ExprNode | (unique, 0x10000352, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x6acc18 | 113 |
| expr_227 | ExprNode | (unique, 0x10000492, 8) (unique, 0x10000352, 8), (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | load | 0x6acc1c | 114 |
| expr_229 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x6acc1c | 115 |
| expr_231 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_232 | StmtNode | call | 0x6acc20 | 116 |
| expr_233 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x6acc2c | 117 |
| expr_235 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_236 | StmtNode | branch | 0x6acc2c | 118 |
| expr_237 | ExprNode | None (ram, 0x6acc3c, 1), (unique, 0x31600, 1) | — | — |
| stmt_238 | StmtNode | load | 0x6acc30 | 119 |
| expr_239 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000049a, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x6acc30 | 120 |
| expr_241 | ExprNode | (unique, 0x1000035a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x6acc30 | 121 |
| expr_243 | ExprNode | (unique, 0x1000049a, 8) (unique, 0x1000035a, 8), (const, 0x0, 8) | — | — |
| stmt_244 | StmtNode | load | 0x6acc34 | 122 |
| expr_245 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x6acc34 | 123 |
| expr_247 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_248 | StmtNode | call | 0x6acc38 | 124 |
| expr_249 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_250 | StmtNode | store | 0x6acc3c | 125 |
| expr_251 | ExprNode | None (const, 0x1b1, 4), (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x6acc3c | 126 |
| expr_253 | ExprNode | (unique, 0x100004ca, 8) (register, 0x40a8, 8) | — | — |
| stmt_254 | StmtNode | store | 0x6acc40 | 127 |
| expr_255 | ExprNode | None (const, 0x1b1, 4), (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x6acc40 | 128 |
| expr_257 | ExprNode | (register, 0x40a8, 8) (unique, 0x100004ca, 8), (register, 0x40a0, 8), (regist... | — | — |
| stmt_258 | StmtNode | load | 0x6acc44 | 129 |
| expr_259 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x6acc44 | 130 |
| expr_261 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x420, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x6acc48 | 131 |
| expr_263 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_264 | StmtNode | branch | 0x6acc48 | 132 |
| expr_265 | ExprNode | None (ram, 0x6acc58, 1), (unique, 0x31600, 1) | — | — |
| stmt_266 | StmtNode | load | 0x6acc4c | 133 |
| expr_267 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000036a, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x6acc4c | 134 |
| expr_269 | ExprNode | (unique, 0x1000036a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_270 | StmtNode | load | 0x6acc50 | 135 |
| expr_271 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x6acc50 | 136 |
| expr_273 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_274 | StmtNode | call | 0x6acc54 | 137 |
| expr_275 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_276 | StmtNode | load | 0x6acc58 | 138 |
| expr_277 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x6acc58 | 139 |
| expr_279 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x428, 8) | — | — |
| stmt_280 | StmtNode | store | 0x6acc5c | 140 |
| expr_281 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x6acc5c | 141 |
| expr_283 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x420, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x6acc60 | 142 |
| expr_285 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_286 | StmtNode | branch | 0x6acc60 | 143 |
| expr_287 | ExprNode | None (ram, 0x6acc70, 1), (unique, 0x31600, 1) | — | — |
| stmt_288 | StmtNode | load | 0x6acc64 | 144 |
| expr_289 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000038a, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x6acc64 | 145 |
| expr_291 | ExprNode | (unique, 0x1000038a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_292 | StmtNode | load | 0x6acc68 | 146 |
| expr_293 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x6acc68 | 147 |
| expr_295 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_296 | StmtNode | call | 0x6acc6c | 148 |
| expr_297 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_298 | StmtNode | store | 0x6acc74 | 149 |
| expr_299 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x6acc74 | 150 |
| expr_301 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x428, 8) | — | — |
| stmt_302 | StmtNode | store | 0x6acc78 | 151 |
| expr_303 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004ba, 8), (const, 0xffffffff, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x6acc78 | 152 |
| expr_305 | ExprNode | (unique, 0x100004ba, 8) (register, 0x4000, 8), (const, 0x430, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x6acc78 | 153 |
| expr_307 | ExprNode | (unique, 0x100004c2, 8) (register, 0x4000, 8), (const, 0x434, 8) | — | — |
| stmt_308 | StmtNode | store | 0x6acc78 | 154 |
| expr_309 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004c2, 8), (const, 0xffffffff, 4) | — | — |
| stmt_310 | StmtNode | return | 0x6acc88 | 155 |
| expr_311 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6acae0 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 1 | 0x6acae4 | (ram, 0x32e770, 8)((unique, 0x23700, 8)) |  | (ram, 0x32e770, 8), (unique, 0x23700, 8) | inferred |
| 2 | 0x6acae8 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x118, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x118, 8) | inferred |
| 3 | 0x6acaec | (ram, 0x32e770, 8)((unique, 0x23700, 8)) |  | (ram, 0x32e770, 8), (unique, 0x23700, 8) | inferred |
| 4 | 0x6acaf0 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x318, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x318, 8) | inferred |
| 5 | 0x6acaf4 | (ram, 0x32e770, 8)((unique, 0x23700, 8)) |  | (ram, 0x32e770, 8), (unique, 0x23700, 8) | inferred |
| 6 | 0x6acaf8 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x218, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x218, 8) | inferred |
| 7 | 0x6acafc | (ram, 0x32e770, 8)((unique, 0x23700, 8)) |  | (ram, 0x32e770, 8), (unique, 0x23700, 8) | inferred |
| 8 | 0x6acb00 | (unique, 0x1000017a, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x1000017a, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 9 | 0x6acb00 | (unique, 0x23700, 8) = ptradd((unique, 0x1000017a, 8), (const, 0x1, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (unique, 0x1000017a, 8), (const, 0x1, 8), (const, 0x20, 8) | inferred |
| 10 | 0x6acb04 | (ram, 0x32e770, 8)((unique, 0x23700, 8)) |  | (ram, 0x32e770, 8), (unique, 0x23700, 8) | inferred |
| 11 | 0x6acb08 | (unique, 0x1000018a, 8) = ptrsub((register, 0x4000, 8), (const, 0x118, 8)) | (unique, 0x1000018a, 8) | (register, 0x4000, 8), (const, 0x118, 8) | inferred |
| 12 | 0x6acb08 | (unique, 0x23700, 8) = ptradd((unique, 0x1000018a, 8), (const, 0x1, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (unique, 0x1000018a, 8), (const, 0x1, 8), (const, 0x20, 8) | inferred |
| 13 | 0x6acb0c | (ram, 0x32e770, 8)((unique, 0x23700, 8)) |  | (ram, 0x32e770, 8), (unique, 0x23700, 8) | inferred |
| 14 | 0x6acb10 | (unique, 0x1000019a, 8) = ptrsub((register, 0x4000, 8), (const, 0x318, 8)) | (unique, 0x1000019a, 8) | (register, 0x4000, 8), (const, 0x318, 8) | inferred |
| 15 | 0x6acb10 | (unique, 0x23700, 8) = ptradd((unique, 0x1000019a, 8), (const, 0x1, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (unique, 0x1000019a, 8), (const, 0x1, 8), (const, 0x20, 8) | inferred |
| 16 | 0x6acb14 | (ram, 0x32e770, 8)((unique, 0x23700, 8)) |  | (ram, 0x32e770, 8), (unique, 0x23700, 8) | inferred |
| 17 | 0x6acb18 | (unique, 0x100001aa, 8) = ptrsub((register, 0x4000, 8), (const, 0x218, 8)) | (unique, 0x100001aa, 8) | (register, 0x4000, 8), (const, 0x218, 8) | inferred |
| 18 | 0x6acb18 | (unique, 0x23700, 8) = ptradd((unique, 0x100001aa, 8), (const, 0x1, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (unique, 0x100001aa, 8), (const, 0x1, 8), (const, 0x20, 8) | inferred |
| 19 | 0x6acb1c | (ram, 0x32e770, 8)((unique, 0x23700, 8)) |  | (ram, 0x32e770, 8), (unique, 0x23700, 8) | inferred |
| 20 | 0x6acb20 | (unique, 0x100001ba, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x100001ba, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 21 | 0x6acb20 | (unique, 0x23700, 8) = ptradd((unique, 0x100001ba, 8), (const, 0x2, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (unique, 0x100001ba, 8), (const, 0x2, 8), (const, 0x20, 8) | inferred |
| 22 | 0x6acb24 | (ram, 0x32e770, 8)((unique, 0x23700, 8)) |  | (ram, 0x32e770, 8), (unique, 0x23700, 8) | inferred |
| 23 | 0x6acb28 | (unique, 0x100001ca, 8) = ptrsub((register, 0x4000, 8), (const, 0x118, 8)) | (unique, 0x100001ca, 8) | (register, 0x4000, 8), (const, 0x118, 8) | inferred |
| 24 | 0x6acb28 | (unique, 0x23700, 8) = ptradd((unique, 0x100001ca, 8), (const, 0x2, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (unique, 0x100001ca, 8), (const, 0x2, 8), (const, 0x20, 8) | inferred |
| 25 | 0x6acb2c | (ram, 0x32e770, 8)((unique, 0x23700, 8)) |  | (ram, 0x32e770, 8), (unique, 0x23700, 8) | inferred |
| 26 | 0x6acb30 | (unique, 0x100001da, 8) = ptrsub((register, 0x4000, 8), (const, 0x318, 8)) | (unique, 0x100001da, 8) | (register, 0x4000, 8), (const, 0x318, 8) | inferred |
| 27 | 0x6acb30 | (unique, 0x23700, 8) = ptradd((unique, 0x100001da, 8), (const, 0x2, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (unique, 0x100001da, 8), (const, 0x2, 8), (const, 0x20, 8) | inferred |
| 28 | 0x6acb34 | (ram, 0x32e770, 8)((unique, 0x23700, 8)) |  | (ram, 0x32e770, 8), (unique, 0x23700, 8) | inferred |
| 29 | 0x6acb38 | (unique, 0x100001ea, 8) = ptrsub((register, 0x4000, 8), (const, 0x218, 8)) | (unique, 0x100001ea, 8) | (register, 0x4000, 8), (const, 0x218, 8) | inferred |
| 30 | 0x6acb38 | (unique, 0x23700, 8) = ptradd((unique, 0x100001ea, 8), (const, 0x2, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (unique, 0x100001ea, 8), (const, 0x2, 8), (const, 0x20, 8) | inferred |
| 31 | 0x6acb3c | (ram, 0x32e770, 8)((unique, 0x23700, 8)) |  | (ram, 0x32e770, 8), (unique, 0x23700, 8) | inferred |
| 32 | 0x6acb40 | (unique, 0x100001fa, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x100001fa, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 33 | 0x6acb40 | (unique, 0x23700, 8) = ptradd((unique, 0x100001fa, 8), (const, 0x3, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (unique, 0x100001fa, 8), (const, 0x3, 8), (const, 0x20, 8) | inferred |
| 34 | 0x6acb44 | (ram, 0x32e770, 8)((unique, 0x23700, 8)) |  | (ram, 0x32e770, 8), (unique, 0x23700, 8) | inferred |
| 35 | 0x6acb48 | (unique, 0x1000020a, 8) = ptrsub((register, 0x4000, 8), (const, 0x118, 8)) | (unique, 0x1000020a, 8) | (register, 0x4000, 8), (const, 0x118, 8) | inferred |
| 36 | 0x6acb48 | (unique, 0x23700, 8) = ptradd((unique, 0x1000020a, 8), (const, 0x3, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (unique, 0x1000020a, 8), (const, 0x3, 8), (const, 0x20, 8) | inferred |
| 37 | 0x6acb4c | (ram, 0x32e770, 8)((unique, 0x23700, 8)) |  | (ram, 0x32e770, 8), (unique, 0x23700, 8) | inferred |
| 38 | 0x6acb50 | (unique, 0x1000021a, 8) = ptrsub((register, 0x4000, 8), (const, 0x318, 8)) | (unique, 0x1000021a, 8) | (register, 0x4000, 8), (const, 0x318, 8) | inferred |
| 39 | 0x6acb50 | (unique, 0x23700, 8) = ptradd((unique, 0x1000021a, 8), (const, 0x3, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (unique, 0x1000021a, 8), (const, 0x3, 8), (const, 0x20, 8) | inferred |
| 40 | 0x6acb54 | (ram, 0x32e770, 8)((unique, 0x23700, 8)) |  | (ram, 0x32e770, 8), (unique, 0x23700, 8) | inferred |
| 41 | 0x6acb58 | (unique, 0x1000022a, 8) = ptrsub((register, 0x4000, 8), (const, 0x218, 8)) | (unique, 0x1000022a, 8) | (register, 0x4000, 8), (const, 0x218, 8) | inferred |
| 42 | 0x6acb58 | (unique, 0x23700, 8) = ptradd((unique, 0x1000022a, 8), (const, 0x3, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (unique, 0x1000022a, 8), (const, 0x3, 8), (const, 0x20, 8) | inferred |
| 43 | 0x6acb5c | (ram, 0x32e770, 8)((unique, 0x23700, 8)) |  | (ram, 0x32e770, 8), (unique, 0x23700, 8) | inferred |
| 44 | 0x6acb60 | (unique, 0x1000023a, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x1000023a, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 45 | 0x6acb60 | (unique, 0x23700, 8) = ptradd((unique, 0x1000023a, 8), (const, 0x4, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (unique, 0x1000023a, 8), (const, 0x4, 8), (const, 0x20, 8) | inferred |
| 46 | 0x6acb64 | (ram, 0x32e770, 8)((unique, 0x23700, 8)) |  | (ram, 0x32e770, 8), (unique, 0x23700, 8) | inferred |
| 47 | 0x6acb68 | (unique, 0x1000024a, 8) = ptrsub((register, 0x4000, 8), (const, 0x118, 8)) | (unique, 0x1000024a, 8) | (register, 0x4000, 8), (const, 0x118, 8) | inferred |
| 48 | 0x6acb68 | (unique, 0x23700, 8) = ptradd((unique, 0x1000024a, 8), (const, 0x4, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (unique, 0x1000024a, 8), (const, 0x4, 8), (const, 0x20, 8) | inferred |
| 49 | 0x6acb6c | (ram, 0x32e770, 8)((unique, 0x23700, 8)) |  | (ram, 0x32e770, 8), (unique, 0x23700, 8) | inferred |
| 50 | 0x6acb70 | (unique, 0x1000025a, 8) = ptrsub((register, 0x4000, 8), (const, 0x318, 8)) | (unique, 0x1000025a, 8) | (register, 0x4000, 8), (const, 0x318, 8) | inferred |
| 51 | 0x6acb70 | (unique, 0x23700, 8) = ptradd((unique, 0x1000025a, 8), (const, 0x4, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (unique, 0x1000025a, 8), (const, 0x4, 8), (const, 0x20, 8) | inferred |
| 52 | 0x6acb74 | (ram, 0x32e770, 8)((unique, 0x23700, 8)) |  | (ram, 0x32e770, 8), (unique, 0x23700, 8) | inferred |
| 53 | 0x6acb78 | (unique, 0x1000026a, 8) = ptrsub((register, 0x4000, 8), (const, 0x218, 8)) | (unique, 0x1000026a, 8) | (register, 0x4000, 8), (const, 0x218, 8) | inferred |
| 54 | 0x6acb78 | (unique, 0x23700, 8) = ptradd((unique, 0x1000026a, 8), (const, 0x4, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (unique, 0x1000026a, 8), (const, 0x4, 8), (const, 0x20, 8) | inferred |
| 55 | 0x6acb7c | (ram, 0x32e770, 8)((unique, 0x23700, 8)) |  | (ram, 0x32e770, 8), (unique, 0x23700, 8) | inferred |
| 56 | 0x6acb80 | (unique, 0x1000027a, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x1000027a, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 57 | 0x6acb80 | (unique, 0x23700, 8) = ptradd((unique, 0x1000027a, 8), (const, 0x5, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (unique, 0x1000027a, 8), (const, 0x5, 8), (const, 0x20, 8) | inferred |
| 58 | 0x6acb84 | (ram, 0x32e770, 8)((unique, 0x23700, 8)) |  | (ram, 0x32e770, 8), (unique, 0x23700, 8) | inferred |
| 59 | 0x6acb88 | (unique, 0x1000028a, 8) = ptrsub((register, 0x4000, 8), (const, 0x118, 8)) | (unique, 0x1000028a, 8) | (register, 0x4000, 8), (const, 0x118, 8) | inferred |
| 60 | 0x6acb88 | (unique, 0x23700, 8) = ptradd((unique, 0x1000028a, 8), (const, 0x5, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (unique, 0x1000028a, 8), (const, 0x5, 8), (const, 0x20, 8) | inferred |
| 61 | 0x6acb8c | (ram, 0x32e770, 8)((unique, 0x23700, 8)) |  | (ram, 0x32e770, 8), (unique, 0x23700, 8) | inferred |
| 62 | 0x6acb90 | (unique, 0x1000029a, 8) = ptrsub((register, 0x4000, 8), (const, 0x318, 8)) | (unique, 0x1000029a, 8) | (register, 0x4000, 8), (const, 0x318, 8) | inferred |
| 63 | 0x6acb90 | (unique, 0x23700, 8) = ptradd((unique, 0x1000029a, 8), (const, 0x5, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (unique, 0x1000029a, 8), (const, 0x5, 8), (const, 0x20, 8) | inferred |
| 64 | 0x6acb94 | (ram, 0x32e770, 8)((unique, 0x23700, 8)) |  | (ram, 0x32e770, 8), (unique, 0x23700, 8) | inferred |
| 65 | 0x6acb98 | (unique, 0x100002aa, 8) = ptrsub((register, 0x4000, 8), (const, 0x218, 8)) | (unique, 0x100002aa, 8) | (register, 0x4000, 8), (const, 0x218, 8) | inferred |
| 66 | 0x6acb98 | (unique, 0x23700, 8) = ptradd((unique, 0x100002aa, 8), (const, 0x5, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (unique, 0x100002aa, 8), (const, 0x5, 8), (const, 0x20, 8) | inferred |
| 67 | 0x6acb9c | (ram, 0x32e770, 8)((unique, 0x23700, 8)) |  | (ram, 0x32e770, 8), (unique, 0x23700, 8) | inferred |
| 68 | 0x6acba0 | (unique, 0x100002ba, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x100002ba, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 69 | 0x6acba0 | (unique, 0x23700, 8) = ptradd((unique, 0x100002ba, 8), (const, 0x6, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (unique, 0x100002ba, 8), (const, 0x6, 8), (const, 0x20, 8) | inferred |
| 70 | 0x6acba4 | (ram, 0x32e770, 8)((unique, 0x23700, 8)) |  | (ram, 0x32e770, 8), (unique, 0x23700, 8) | inferred |
| 71 | 0x6acba8 | (unique, 0x100002ca, 8) = ptrsub((register, 0x4000, 8), (const, 0x118, 8)) | (unique, 0x100002ca, 8) | (register, 0x4000, 8), (const, 0x118, 8) | inferred |
| 72 | 0x6acba8 | (unique, 0x23700, 8) = ptradd((unique, 0x100002ca, 8), (const, 0x6, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (unique, 0x100002ca, 8), (const, 0x6, 8), (const, 0x20, 8) | inferred |
| 73 | 0x6acbac | (ram, 0x32e770, 8)((unique, 0x23700, 8)) |  | (ram, 0x32e770, 8), (unique, 0x23700, 8) | inferred |
| 74 | 0x6acbb0 | (unique, 0x100002da, 8) = ptrsub((register, 0x4000, 8), (const, 0x318, 8)) | (unique, 0x100002da, 8) | (register, 0x4000, 8), (const, 0x318, 8) | inferred |
| 75 | 0x6acbb0 | (unique, 0x23700, 8) = ptradd((unique, 0x100002da, 8), (const, 0x6, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (unique, 0x100002da, 8), (const, 0x6, 8), (const, 0x20, 8) | inferred |
| 76 | 0x6acbb4 | (ram, 0x32e770, 8)((unique, 0x23700, 8)) |  | (ram, 0x32e770, 8), (unique, 0x23700, 8) | inferred |
| 77 | 0x6acbb8 | (unique, 0x100002ea, 8) = ptrsub((register, 0x4000, 8), (const, 0x218, 8)) | (unique, 0x100002ea, 8) | (register, 0x4000, 8), (const, 0x218, 8) | inferred |
| 78 | 0x6acbb8 | (unique, 0x23700, 8) = ptradd((unique, 0x100002ea, 8), (const, 0x6, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (unique, 0x100002ea, 8), (const, 0x6, 8), (const, 0x20, 8) | inferred |
| 79 | 0x6acbbc | (ram, 0x32e770, 8)((unique, 0x23700, 8)) |  | (ram, 0x32e770, 8), (unique, 0x23700, 8) | inferred |
| 80 | 0x6acbc0 | (unique, 0x100002fa, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x100002fa, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 81 | 0x6acbc0 | (unique, 0x23700, 8) = ptradd((unique, 0x100002fa, 8), (const, 0x7, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (unique, 0x100002fa, 8), (const, 0x7, 8), (const, 0x20, 8) | inferred |
| 82 | 0x6acbc4 | (ram, 0x32e770, 8)((unique, 0x23700, 8)) |  | (ram, 0x32e770, 8), (unique, 0x23700, 8) | inferred |
| 83 | 0x6acbc8 | (unique, 0x1000030a, 8) = ptrsub((register, 0x4000, 8), (const, 0x118, 8)) | (unique, 0x1000030a, 8) | (register, 0x4000, 8), (const, 0x118, 8) | inferred |
| 84 | 0x6acbc8 | (unique, 0x23700, 8) = ptradd((unique, 0x1000030a, 8), (const, 0x7, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (unique, 0x1000030a, 8), (const, 0x7, 8), (const, 0x20, 8) | inferred |
| 85 | 0x6acbcc | (ram, 0x32e770, 8)((unique, 0x23700, 8)) |  | (ram, 0x32e770, 8), (unique, 0x23700, 8) | inferred |
| 86 | 0x6acbd0 | (unique, 0x1000031a, 8) = ptrsub((register, 0x4000, 8), (const, 0x318, 8)) | (unique, 0x1000031a, 8) | (register, 0x4000, 8), (const, 0x318, 8) | inferred |
| 87 | 0x6acbd0 | (unique, 0x23700, 8) = ptradd((unique, 0x1000031a, 8), (const, 0x7, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (unique, 0x1000031a, 8), (const, 0x7, 8), (const, 0x20, 8) | inferred |
| 88 | 0x6acbd4 | (ram, 0x32e770, 8)((unique, 0x23700, 8)) |  | (ram, 0x32e770, 8), (unique, 0x23700, 8) | inferred |
| 89 | 0x6acbd8 | (unique, 0x1000032a, 8) = ptrsub((register, 0x4000, 8), (const, 0x218, 8)) | (unique, 0x1000032a, 8) | (register, 0x4000, 8), (const, 0x218, 8) | inferred |
| 90 | 0x6acbd8 | (unique, 0x23700, 8) = ptradd((unique, 0x1000032a, 8), (const, 0x7, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (unique, 0x1000032a, 8), (const, 0x7, 8), (const, 0x20, 8) | inferred |
| 91 | 0x6acbdc | (ram, 0x32e770, 8)((unique, 0x23700, 8)) |  | (ram, 0x32e770, 8), (unique, 0x23700, 8) | inferred |
| 92 | 0x6acbe4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x40a0, 8) | exact |
| 93 | 0x6acbe4 | (register, 0x40a0, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (register, 0x40a0, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 94 | 0x6acbec | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x40a8, 8) | exact |
| 95 | 0x6acbec | (register, 0x40a8, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (register, 0x40a8, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 96 | 0x6acbf0 | (register, 0x108, 1) = int_equal((register, 0x4000, 8), (register, 0x4040, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (register, 0x4040, 8) | inferred |
| 97 | 0x6acbf4 | if ((register, 0x108, 1)) goto (ram, 0x6acc2c, 1) |  | (ram, 0x6acc2c, 1), (register, 0x108, 1) | inferred |
| 98 | 0x6acbf8 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 99 | 0x6acbf8 | if ((unique, 0x31600, 1)) goto (ram, 0x6acc10, 1) |  | (ram, 0x6acc10, 1), (unique, 0x31600, 1) | inferred |
| 100 | 0x6acbfc | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x1000048a, 8) | exact |
| 101 | 0x6acbfc | (unique, 0x1000034a, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000034a, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 102 | 0x6acbfc | (unique, 0x1000048a, 8) = ptrsub((unique, 0x1000034a, 8), (const, 0x0, 8)) | (unique, 0x1000048a, 8) | (unique, 0x1000034a, 8), (const, 0x0, 8) | inferred |
| 103 | 0x6acc04 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 104 | 0x6acc04 | (unique, 0xc200, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 105 | 0x6acc08 | (register, 0x4048, 8)((register, 0x4040, 8)) |  | (register, 0x4048, 8), (register, 0x4040, 8) | inferred |
| 106 | 0x6acc0c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x40a0, 8) | exact |
| 107 | 0x6acc10 | *((register, 0x40a8, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (register, 0x40a8, 8), (const, 0x0, 8) | exact |
| 108 | 0x6acc10 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 109 | 0x6acc14 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 110 | 0x6acc14 | if ((unique, 0x31600, 1)) goto (ram, 0x6acc24, 1) |  | (ram, 0x6acc24, 1), (unique, 0x31600, 1) | inferred |
| 111 | 0x6acc18 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000492, 8) | exact |
| 112 | 0x6acc18 | (unique, 0x10000352, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000352, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 113 | 0x6acc18 | (unique, 0x10000492, 8) = ptrsub((unique, 0x10000352, 8), (const, 0x0, 8)) | (unique, 0x10000492, 8) | (unique, 0x10000352, 8), (const, 0x0, 8) | inferred |
| 114 | 0x6acc1c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 115 | 0x6acc1c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 116 | 0x6acc20 | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 117 | 0x6acc2c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 118 | 0x6acc2c | if ((unique, 0x31600, 1)) goto (ram, 0x6acc3c, 1) |  | (ram, 0x6acc3c, 1), (unique, 0x31600, 1) | inferred |
| 119 | 0x6acc30 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000049a, 8) | exact |
| 120 | 0x6acc30 | (unique, 0x1000035a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000035a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 121 | 0x6acc30 | (unique, 0x1000049a, 8) = ptrsub((unique, 0x1000035a, 8), (const, 0x0, 8)) | (unique, 0x1000049a, 8) | (unique, 0x1000035a, 8), (const, 0x0, 8) | inferred |
| 122 | 0x6acc34 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 123 | 0x6acc34 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 124 | 0x6acc38 | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 125 | 0x6acc3c | *((register, 0x40a0, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (register, 0x40a0, 8), (const, 0x0, 8) | exact |
| 126 | 0x6acc3c | (unique, 0x100004ca, 8) = copy((register, 0x40a8, 8)) | (unique, 0x100004ca, 8) | (register, 0x40a8, 8) | inferred |
| 127 | 0x6acc40 | *((register, 0x40a8, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (register, 0x40a8, 8), (const, 0x0, 8) | exact |
| 128 | 0x6acc40 | (register, 0x40a8, 8) = phi((unique, 0x100004ca, 8), (register, 0x40a0, 8), (register, 0x40a0, 8)) | (register, 0x40a8, 8) | (unique, 0x100004ca, 8), (register, 0x40a0, 8), (register, 0x40a0, 8) | inferred |
| 129 | 0x6acc44 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 130 | 0x6acc44 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x420, 8) | inferred |
| 131 | 0x6acc48 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 132 | 0x6acc48 | if ((unique, 0x31600, 1)) goto (ram, 0x6acc58, 1) |  | (ram, 0x6acc58, 1), (unique, 0x31600, 1) | inferred |
| 133 | 0x6acc4c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000036a, 8) | exact |
| 134 | 0x6acc4c | (unique, 0x1000036a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000036a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 135 | 0x6acc50 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 136 | 0x6acc50 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 137 | 0x6acc54 | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 138 | 0x6acc58 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 139 | 0x6acc58 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x428, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x428, 8) | inferred |
| 140 | 0x6acc5c | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 141 | 0x6acc5c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x420, 8) | inferred |
| 142 | 0x6acc60 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 143 | 0x6acc60 | if ((unique, 0x31600, 1)) goto (ram, 0x6acc70, 1) |  | (ram, 0x6acc70, 1), (unique, 0x31600, 1) | inferred |
| 144 | 0x6acc64 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000038a, 8) | exact |
| 145 | 0x6acc64 | (unique, 0x1000038a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000038a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 146 | 0x6acc68 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 147 | 0x6acc68 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 148 | 0x6acc6c | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 149 | 0x6acc74 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 150 | 0x6acc74 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x428, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x428, 8) | inferred |
| 151 | 0x6acc78 | *((unique, 0x100004ba, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x100004ba, 8), (const, 0xffffffff, 4) | exact |
| 152 | 0x6acc78 | (unique, 0x100004ba, 8) = ptrsub((register, 0x4000, 8), (const, 0x430, 8)) | (unique, 0x100004ba, 8) | (register, 0x4000, 8), (const, 0x430, 8) | inferred |
| 153 | 0x6acc78 | (unique, 0x100004c2, 8) = ptrsub((register, 0x4000, 8), (const, 0x434, 8)) | (unique, 0x100004c2, 8) | (register, 0x4000, 8), (const, 0x434, 8) | inferred |
| 154 | 0x6acc78 | *((unique, 0x100004c2, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x100004c2, 8), (const, 0xffffffff, 4) | exact |
| 155 | 0x6acc88 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x6acacc\n0x6acbf4"]
    BB1["Block 1\n0x6acc2c\n0x6acc2c"]
    BB2["Block 2\n0x6acc30\n0x6acc38"]
    BB3["Block 3\n0x6acc3c\n0x6acc3c"]
    BB4["Block 4\n0x6acbf8\n0x6acbf8"]
    BB5["Block 5\n0x6acbfc\n0x6acc0c"]
    BB6["Block 6\n0x6acc10\n0x6acc14"]
    BB7["Block 7\n0x6acc18\n0x6acc20"]
    BB8["Block 8\n0x6acc40\n0x6acc48"]
    BB9["Block 9\n0x6acc4c\n0x6acc54"]
    BB10["Block 10\n0x6acc58\n0x6acc60"]
    BB11["Block 11\n0x6acc64\n0x6acc6c"]
    BB12["Block 12\n0x6acc70\n0x6acc88"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"fallthrough"| BB8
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
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6acacc | 0x6acbf4 | 0 | 2 |
| 1 | 0x6acc2c | 0x6acc2c | 1 | 2 |
| 2 | 0x6acc30 | 0x6acc38 | 1 | 1 |
| 3 | 0x6acc3c | 0x6acc3c | 2 | 1 |
| 4 | 0x6acbf8 | 0x6acbf8 | 1 | 2 |
| 5 | 0x6acbfc | 0x6acc0c | 1 | 1 |
| 6 | 0x6acc10 | 0x6acc14 | 2 | 2 |
| 7 | 0x6acc18 | 0x6acc20 | 1 | 1 |
| 8 | 0x6acc40 | 0x6acc48 | 3 | 2 |
| 9 | 0x6acc4c | 0x6acc54 | 1 | 1 |
| 10 | 0x6acc58 | 0x6acc60 | 2 | 2 |
| 11 | 0x6acc64 | 0x6acc6c | 1 | 1 |
| 12 | 0x6acc70 | 0x6acc88 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 14 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x6acacc\n0x6acbf7"]
    BB1["Block 1\n0x6acbf8\n0x6acbfb"]
    BB2["Block 2\n0x6acbfc\n0x6acc0f"]
    BB3["Block 3\n0x6acc10\n0x6acc17"]
    BB4["Block 4\n0x6acc18\n0x6acc23"]
    BB5["Block 5\n0x6acc24\n0x6acc2b"]
    BB6["Block 6\n0x6acc2c\n0x6acc2f"]
    BB7["Block 7\n0x6acc30\n0x6acc3b"]
    BB8["Block 8\n0x6acc3c\n0x6acc3f"]
    BB9["Block 9\n0x6acc40\n0x6acc4b"]
    BB10["Block 10\n0x6acc4c\n0x6acc57"]
    BB11["Block 11\n0x6acc58\n0x6acc63"]
    BB12["Block 12\n0x6acc64\n0x6acc6f"]
    BB13["Block 13\n0x6acc70\n0x6acc8b"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB9
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6acacc | 0x6acbf7 | 75 |
| 1 | 0x6acbf8 | 0x6acbfb | 1 |
| 2 | 0x6acbfc | 0x6acc0f | 5 |
| 3 | 0x6acc10 | 0x6acc17 | 2 |
| 4 | 0x6acc18 | 0x6acc23 | 3 |
| 5 | 0x6acc24 | 0x6acc2b | 2 |
| 6 | 0x6acc2c | 0x6acc2f | 1 |
| 7 | 0x6acc30 | 0x6acc3b | 3 |
| 8 | 0x6acc3c | 0x6acc3f | 1 |
| 9 | 0x6acc40 | 0x6acc4b | 3 |
| 10 | 0x6acc4c | 0x6acc57 | 3 |
| 11 | 0x6acc58 | 0x6acc63 | 3 |
| 12 | 0x6acc64 | 0x6acc6f | 3 |
| 13 | 0x6acc70 | 0x6acc8b | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 0 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 0 | 8 |
| 8 | 9 |
| 8 | 10 |
| 10 | 11 |
| 10 | 12 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPedGroupIntelligence * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32e770, 8) |
| call_arg | callee: (ram, 0x32e770, 8) |
| call_arg | callee: (ram, 0x32e770, 8) |
| call_arg | callee: (ram, 0x32e770, 8) |
| call_arg | callee: (ram, 0x32e770, 8) |
| call_arg | callee: (ram, 0x32e770, 8) |
| call_arg | callee: (ram, 0x32e770, 8) |
| call_arg | callee: (ram, 0x32e770, 8) |
| call_arg | callee: (ram, 0x32e770, 8) |
| call_arg | callee: (ram, 0x32e770, 8) |
| call_arg | callee: (ram, 0x32e770, 8) |
| call_arg | callee: (ram, 0x32e770, 8) |
| call_arg | callee: (ram, 0x32e770, 8) |
| call_arg | callee: (ram, 0x32e770, 8) |
| call_arg | callee: (ram, 0x32e770, 8) |
| call_arg | callee: (ram, 0x32e770, 8) |
| call_arg | callee: (ram, 0x32e770, 8) |
| call_arg | callee: (ram, 0x32e770, 8) |
| call_arg | callee: (ram, 0x32e770, 8) |
| call_arg | callee: (ram, 0x32e770, 8) |
| call_arg | callee: (ram, 0x32e770, 8) |
| call_arg | callee: (ram, 0x32e770, 8) |
| call_arg | callee: (ram, 0x32e770, 8) |
| call_arg | callee: (ram, 0x32e770, 8) |
| call_arg | callee: (ram, 0x32e770, 8) |
| call_arg | callee: (ram, 0x32e770, 8) |
| call_arg | callee: (ram, 0x32e770, 8) |
| call_arg | callee: (ram, 0x32e770, 8) |
| call_arg | callee: (ram, 0x32e770, 8) |
| call_arg | callee: (ram, 0x32e770, 8) |

## Call Graph

```mermaid
flowchart LR
    Flush["Flush"]
    Flush_caller["Flush"]
    Flush_caller --> Flush
    PlaceChatGroup_caller["PlaceChatGroup"]
    PlaceChatGroup_caller --> Flush
    _CPedGroup_caller["~CPedGroup"]
    _CPedGroup_caller --> Flush
    Flush_caller["Flush"]
    Flush_caller --> Flush
    PlaceRandomGroup_caller["PlaceRandomGroup"]
    PlaceRandomGroup_caller --> Flush
    CleanUpForShutDown_caller["CleanUpForShutDown"]
    CleanUpForShutDown_caller --> Flush
    Process_caller["Process"]
    Process_caller --> Flush
    AddGroup_caller["AddGroup"]
    AddGroup_caller --> Flush
    RemoveGroup_caller["RemoveGroup"]
    RemoveGroup_caller --> Flush
    Init_caller["Init"]
    Init_caller --> Flush
    PlaceFormationGroup_caller["PlaceFormationGroup"]
    PlaceFormationGroup_caller --> Flush
    Flush_callee["Flush"]
    Flush -->|"call"| Flush_callee
    Flush_callee["Flush"]
    Flush -->|"call"| Flush_callee
    Flush_callee["Flush"]
    Flush -->|"call"| Flush_callee
    Flush_callee["Flush"]
    Flush -->|"call"| Flush_callee
    Flush_callee["Flush"]
    Flush -->|"call"| Flush_callee
    Flush_callee["Flush"]
    Flush -->|"call"| Flush_callee
    Flush_callee["Flush"]
    Flush -->|"call"| Flush_callee
    Flush_callee["Flush"]
    Flush -->|"call"| Flush_callee
    Flush_callee["Flush"]
    Flush -->|"call"| Flush_callee
    Flush_callee["Flush"]
    Flush -->|"call"| Flush_callee
    Flush_callee["Flush"]
    Flush -->|"call"| Flush_callee
    Flush_callee["Flush"]
    Flush -->|"call"| Flush_callee
    Flush_callee["Flush"]
    Flush -->|"call"| Flush_callee
    Flush_callee["Flush"]
    Flush -->|"call"| Flush_callee
    Flush_callee["Flush"]
    Flush -->|"call"| Flush_callee
    Flush_callee["Flush"]
    Flush -->|"call"| Flush_callee
    Flush_callee["Flush"]
    Flush -->|"call"| Flush_callee
    Flush_callee["Flush"]
    Flush -->|"call"| Flush_callee
    Flush_callee["Flush"]
    Flush -->|"call"| Flush_callee
    Flush_callee["Flush"]
    Flush -->|"call"| Flush_callee
    Flush_callee["Flush"]
    Flush -->|"call"| Flush_callee
    Flush_callee["Flush"]
    Flush -->|"call"| Flush_callee
    Flush_callee["Flush"]
    Flush -->|"call"| Flush_callee
    Flush_callee["Flush"]
    Flush -->|"call"| Flush_callee
    Flush_callee["Flush"]
    Flush -->|"call"| Flush_callee
    Flush_callee["Flush"]
    Flush -->|"call"| Flush_callee
    Flush_callee["Flush"]
    Flush -->|"call"| Flush_callee
    Flush_callee["Flush"]
    Flush -->|"call"| Flush_callee
    Flush_callee["Flush"]
    Flush -->|"call"| Flush_callee
    Flush_callee["Flush"]
    Flush -->|"call"| Flush_callee
    Flush_callee["Flush"]
    Flush -->|"call"| Flush_callee
    Flush_callee["Flush"]
    Flush -->|"call"| Flush_callee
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

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Flush` | `CPedGroupIntelligence` | `0x3213f0` |
| `PlaceChatGroup` | `CPedGroupPlacer` | `0x6b32b8` |
| `~CPedGroup` | `CPedGroup` | `0x6b1c7c` |
| `Flush` | `CPedGroup` | `0x6b1ccc` |
| `PlaceRandomGroup` | `CPedGroupPlacer` | `0x6b39c8` |
| `CleanUpForShutDown` | `CPedGroups` | `0x6b2968` |
| `Process` | `CPedGroups` | `0x6b26b0` |
| `AddGroup` | `CPedGroups` | `0x6b232c` |
| `RemoveGroup` | `CPedGroups` | `0x6b2454` |
| `Init` | `CPedGroups` | `0x6b24dc` |
| `PlaceFormationGroup` | `CPedGroupPlacer` | `0x6b2d64` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Flush` | `CPedTaskPair` | `0x32e770` | `0x6acae4` | No | Yes | Flush |
| `Flush` | `CPedTaskPair` | `0x32e770` | `0x6acaec` | No | Yes | Flush |
| `Flush` | `CPedTaskPair` | `0x32e770` | `0x6acaf4` | No | Yes | Flush |
| `Flush` | `CPedTaskPair` | `0x32e770` | `0x6acafc` | No | Yes | Flush |
| `Flush` | `CPedTaskPair` | `0x32e770` | `0x6acb04` | No | Yes | Flush |
| `Flush` | `CPedTaskPair` | `0x32e770` | `0x6acb0c` | No | Yes | Flush |
| `Flush` | `CPedTaskPair` | `0x32e770` | `0x6acb14` | No | Yes | Flush |
| `Flush` | `CPedTaskPair` | `0x32e770` | `0x6acb1c` | No | Yes | Flush |
| `Flush` | `CPedTaskPair` | `0x32e770` | `0x6acb24` | No | Yes | Flush |
| `Flush` | `CPedTaskPair` | `0x32e770` | `0x6acb2c` | No | Yes | Flush |
| `Flush` | `CPedTaskPair` | `0x32e770` | `0x6acb34` | No | Yes | Flush |
| `Flush` | `CPedTaskPair` | `0x32e770` | `0x6acb3c` | No | Yes | Flush |
| `Flush` | `CPedTaskPair` | `0x32e770` | `0x6acb44` | No | Yes | Flush |
| `Flush` | `CPedTaskPair` | `0x32e770` | `0x6acb4c` | No | Yes | Flush |
| `Flush` | `CPedTaskPair` | `0x32e770` | `0x6acb54` | No | Yes | Flush |
| `Flush` | `CPedTaskPair` | `0x32e770` | `0x6acb5c` | No | Yes | Flush |
| `Flush` | `CPedTaskPair` | `0x32e770` | `0x6acb64` | No | Yes | Flush |
| `Flush` | `CPedTaskPair` | `0x32e770` | `0x6acb6c` | No | Yes | Flush |
| `Flush` | `CPedTaskPair` | `0x32e770` | `0x6acb74` | No | Yes | Flush |
| `Flush` | `CPedTaskPair` | `0x32e770` | `0x6acb7c` | No | Yes | Flush |
| `Flush` | `CPedTaskPair` | `0x32e770` | `0x6acb84` | No | Yes | Flush |
| `Flush` | `CPedTaskPair` | `0x32e770` | `0x6acb8c` | No | Yes | Flush |
| `Flush` | `CPedTaskPair` | `0x32e770` | `0x6acb94` | No | Yes | Flush |
| `Flush` | `CPedTaskPair` | `0x32e770` | `0x6acb9c` | No | Yes | Flush |
| `Flush` | `CPedTaskPair` | `0x32e770` | `0x6acba4` | No | Yes | Flush |
| `Flush` | `CPedTaskPair` | `0x32e770` | `0x6acbac` | No | Yes | Flush |
| `Flush` | `CPedTaskPair` | `0x32e770` | `0x6acbb4` | No | Yes | Flush |
| `Flush` | `CPedTaskPair` | `0x32e770` | `0x6acbbc` | No | Yes | Flush |
| `Flush` | `CPedTaskPair` | `0x32e770` | `0x6acbc4` | No | Yes | Flush |
| `Flush` | `CPedTaskPair` | `0x32e770` | `0x6acbcc` | No | Yes | Flush |
| `Flush` | `CPedTaskPair` | `0x32e770` | `0x6acbd4` | No | Yes | Flush |
| `Flush` | `CPedTaskPair` | `0x32e770` | `0x6acbdc` | No | Yes | Flush |
| `(register, 0x4048, 8)` | `—` | `(register, 0x4048, 8)` | `0x6acc08` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6acc20` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6acc38` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6acc54` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6acc6c` | Yes | No |  |

## Reference Graph

**Incoming:** 30 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x941aa8` | — | — | DATA | No | Yes |
| `0x3213fc` | CPedGroupIntelligence::Flush | CPedGroupIntelligence | COMPUTED_CALL | Yes | Yes |
| `0x87d4b8` | — | — | INDIRECTION | No | Yes |
| `0x8e4888` | — | — | DATA | No | Yes |
| `0x6acac8` | CPedGroupIntelligence::~CPedGroupIntelligence | CPedGroupIntelligence | UNCONDITIONAL_JUMP | No | Yes |
| `0x6b1c90` | CPedGroup::~CPedGroup | CPedGroup | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b1ce8` | CPedGroup::Flush | CPedGroup | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b243c` | CPedGroups::AddGroup | CPedGroups | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b2494` | CPedGroups::RemoveGroup | CPedGroups | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b2514` | CPedGroups::Init | CPedGroups | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b254c` | CPedGroups::Init | CPedGroups | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b2578` | CPedGroups::Init | CPedGroups | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b25a8` | CPedGroups::Init | CPedGroups | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b25e0` | CPedGroups::Init | CPedGroups | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b261c` | CPedGroups::Init | CPedGroups | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b2654` | CPedGroups::Init | CPedGroups | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b2690` | CPedGroups::Init | CPedGroups | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b27a8` | CPedGroups::Process | CPedGroups | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b2988` | CPedGroups::CleanUpForShutDown | CPedGroups | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b299c` | CPedGroups::CleanUpForShutDown | CPedGroups | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b29b0` | CPedGroups::CleanUpForShutDown | CPedGroups | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b29c4` | CPedGroups::CleanUpForShutDown | CPedGroups | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b29e4` | CPedGroups::CleanUpForShutDown | CPedGroups | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b2a04` | CPedGroups::CleanUpForShutDown | CPedGroups | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b2a24` | CPedGroups::CleanUpForShutDown | CPedGroups | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b2a44` | CPedGroups::CleanUpForShutDown | CPedGroups | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b2e84` | CPedGroupPlacer::PlaceFormationGroup | CPedGroupPlacer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b33e4` | CPedGroupPlacer::PlaceChatGroup | CPedGroupPlacer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b3af4` | CPedGroupPlacer::PlaceRandomGroup | CPedGroupPlacer | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CPedGroupIntelligence::Flush | CPedGroupIntelligence | WRITE | Yes | Yes |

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

