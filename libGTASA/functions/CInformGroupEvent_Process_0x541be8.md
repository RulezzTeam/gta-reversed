# Function: `Process`

> **Qualified Name:** `CInformGroupEvent::Process`

| Property | Value |
| -------- | ----- |
| **Address** | `0x541be8` |
| **Signature** | `void Process(CInformGroupEvent * this)` |
| **Return Type** | `void` |
| **Namespace** | `CInformGroupEvent` |
| **Class** | `CInformGroupEvent` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 84 |
| **Body Range** | `0x541be8` .. `0x541d37` |

## Function Metadata

**Comment:**

Events.cpp:361
DWARF DIE: 7ad5cf
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Process(CInformGroupEvent * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x541be8
 * Qualified namespace: CInformGroupEvent
 * Class / struct (namespace): CInformGroupEvent
 * Signature: void Process(CInformGroupEvent * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetPedsGroup @ 0x31a3b0 | CPedGroups
 * CALLEE: GetGroupId @ 0x327b70 | CPedGroups
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * CALLEE: AddEvent @ 0x32f6c0 | CPedGroupIntelligence
 * CALLEE: CleanUpOldReference @ 0x32e120 | CEntity
 * TYPE: /DWARF/Events.h/CEvent
pack()
Structure CEvent {
   0   _func_int * *   8   _vptr$CEvent   ""
   8   | /DWARF/Events.h/CEvent
pack()
Structure CEvent {
   0   _func_int * *   8   _vptr$CEvent   ""
   8   int   4   m_iAccumulatedTime   ""
   12   bool   1   m_bIsPersistent   ""
}
Length: 16 Alignment: 8
 * TYPE: CInformGroupEvent * | CInformGroupEvent
 * TYPE: CPed * | CPed
 * TYPE: CPedGroup * | CPedGroup
 * TYPE: long * | long
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: uint | uint
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Events.cpp:361
   DWARF DIE: 7ad5cf
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Process(CInformGroupEvent * this) */

void __thiscall CInformGroupEvent::Process(CInformGroupEvent *this)

{
  int32 iVar1;
  uint uVar2;
  CPedGroup *pPedGroup;
  CPed *this_00;
  CEvent local_60;
  CPed *local_50;
  long *local_48;
  
  if (this->m_pPedWhoInformed == (CPed *)0x0) {
                    /* Begin: inline void Flush(CInformGroupEvent * this) */
    if (this->m_pEvent != (CEvent *)0x0) {
      (*this->m_pEvent->_vptr_CEvent[1])();
      this->m_pEvent = (CEvent *)0x0;
    }
  }
  else {
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
    if (CTimer::m_snTimeInMilliseconds <= (uint)this->m_informTime) {
      return;
    }
                    /* Begin: lexical_block_1 - Disjoint
                       Unresolved local var: CPedGroup * pPedGroup@[???] */
    pPedGroup = CPedGroups::GetPedsGroup(this->m_pPedWhoInformed);
                    /* Begin: lexical_block_1_0
                       Unresolved local var: int iGroupID@[???] */
    if (((pPedGroup != (CPedGroup *)0x0) && (iVar1 = CPedGroups::GetGroupId(pPedGroup), -1 < iVar1))
       && (CPedGroups::ms_activeGroups[iVar1] != false)) {
                    /* Begin: lexical_block_1_0_0
                       Unresolved local var: CEventGroupEvent groupEvent@[???] */
      this_00 = this->m_pPedWhoInformed;
      uVar2 = (*this->m_pEvent->_vptr_CEvent[5])();
      local_48 = (long *)(ulong)uVar2;
                    /* Begin: inline void CEventGroupEvent(CEventGroupEvent * this, CPed *
                       pDistressedPed, CEvent * pEvent)
                       Begin: inline void CEvent(CEvent * this) */
      local_60.m_iAccumulatedTime = 0;
      local_60.m_bIsPersistent = false;
      local_60._vptr_CEvent = (_func_int **)&PTR__CEventGroupEvent_0092d258;
      local_50 = this_00;
      if (this_00 != (CPed *)0x0) {
        CEntity::RegisterReference((CEntity *)this_00,(CEntity **)&local_50);
      }
      CPedGroupIntelligence::AddEvent(&pPedGroup->m_intelligence,&local_60);
                    /* Begin: inline void ~CEventGroupEvent(CEventGroupEvent * this) */
      local_60._vptr_CEvent = (_func_int **)&PTR__CEventGroupEvent_0092d258;
      if (local_50 != (CPed *)0x0) {
        CEntity::CleanUpOldReference((CEntity *)local_50,(CEntity **)&local_50);
      }
      if (local_48 != (long *)0x0) {
        (**(code **)(*local_48 + 8))();
      }
    }
                    /* Begin: inline void Flush(CInformGroupEvent * this) */
    if (this->m_pPedWhoInformed != (CPed *)0x0) {
      CEntity::CleanUpOldReference((CEntity *)this->m_pPedWhoInformed,(CEntity **)this);
      this->m_pPedWhoInformed = (CPed *)0x0;
    }
    if (this->m_pEvent != (CEvent *)0x0) {
      (*this->m_pEvent->_vptr_CEvent[1])();
      this->m_pEvent = (CEvent *)0x0;
    }
  }
  this->m_informTime = -1;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x541be8` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x541c04` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x1000007f, 8)` | Load value from memory address |
| 2 | `0x541c04` | **PTRSUB** | `(unique, 0x1000007f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x541c08` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 4 | `0x541c08` | **CBRANCH** | `` | `(ram, 0x541cfc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 5 | `0x541c18` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (register, 0x40b8, 8)` | Load value from memory address |
| 6 | `0x541c18` | **PTRSUB** | `(register, 0x40b8, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x541c20` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(ram, 0xcdc558, 4), (unique, 0x10000147, 4)` | Unsigned integer less-than-or-equal (<=) |
| 8 | `0x541c20` | **CAST** | `(unique, 0x10000147, 4)` | `(unique, 0x49300, 4)` | Type cast without changing bit representation |
| 9 | `0x541c24` | **CBRANCH** | `` | `(ram, 0x541d20, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 10 | `0x541c28` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31a3b0, 8), (register, 0x4000, 8)` | Direct function call |
| 11 | `0x541c28` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x541c28` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x541c28` | **INDIRECT** | `(stack, 0xffffffffffffffac, 1)` | `(stack, 0xffffffffffffffac, 1), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x541c28` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x541c28` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x541c28` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x541c30` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 18 | `0x541c30` | **CBRANCH** | `` | `(ram, 0x541ccc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 19 | `0x541c38` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x327b70, 8), (register, 0x4000, 8)` | Direct function call |
| 20 | `0x541c38` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x541c38` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x541c38` | **INDIRECT** | `(stack, 0xffffffffffffffac, 1)` | `(stack, 0xffffffffffffffac, 1), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x541c38` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x541c38` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x541c38` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x541c3c` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (register, 0x4000, 4)` | Signed integer less-than (<) |
| 27 | `0x541c3c` | **CBRANCH** | `` | `(ram, 0x541ccc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 28 | `0x541c48` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 29 | `0x541c48` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000006f, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 30 | `0x541c48` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 31 | `0x541c48` | **PTRSUB** | `(unique, 0x1000006f, 8)` | `(const, 0x0, 8), (const, 0xd8c150, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x541c4c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a300, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 33 | `0x541c4c` | **CBRANCH** | `` | `(ram, 0x541ccc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 34 | `0x541c50` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 35 | `0x541c50` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x541c54` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0x10000097, 8)` | Load value from memory address |
| 37 | `0x541c54` | **PTRSUB** | `(unique, 0x10000097, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x541c58` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000009f, 8)` | Load value from memory address |
| 39 | `0x541c58` | **PTRSUB** | `(unique, 0x1000009f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x541c5c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 41 | `0x541c5c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 42 | `0x541c60` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 43 | `0x541c60` | **INT_ZEXT** | `(unique, 0x1000014b, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 44 | `0x541c60` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x541c60` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000014b, 8)` | Type cast without changing bit representation |
| 46 | `0x541c64` | **COPY** | `(stack, 0xffffffffffffffa8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 47 | `0x541c68` | **COPY** | `(stack, 0xffffffffffffffac, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 48 | `0x541c78` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x541c80` | **PTRSUB** | `(unique, 0x23700, 8)` | `(const, 0x0, 8), (const, 0x92d258, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x541c88` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 51 | `0x541c88` | **CBRANCH** | `` | `(ram, 0x541c98, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 52 | `0x541c88` | **COPY** | `(unique, 0x1000012f, 8)` | `(unique, 0x10000153, 8)` | Direct copy/assignment of a value |
| 53 | `0x541c88` | **COPY** | `(unique, 0x1000013f, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |
| 54 | `0x541c88` | **CAST** | `(unique, 0x10000153, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 55 | `0x541c94` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x1000015b, 8), (unique, 0x10000163, 8)` | Direct function call |
| 56 | `0x541c94` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(unique, 0x1000012f, 8), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x541c94` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x541c94` | **INDIRECT** | `(stack, 0xffffffffffffffac, 1)` | `(stack, 0xffffffffffffffac, 1), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x541c94` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(unique, 0x1000013f, 8), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x541c94` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(register, 0x4000, 8), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x541c94` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x541c94` | **CAST** | `(unique, 0x1000015b, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 63 | `0x541c94` | **CAST** | `(unique, 0x10000163, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 64 | `0x541c98` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(unique, 0x1000012f, 8), (stack, 0xffffffffffffffa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x541c98` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x541c98` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 1)` | `(stack, 0xffffffffffffffac, 1), (stack, 0xffffffffffffffac, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x541c98` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 8)` | `(unique, 0x1000013f, 8), (stack, 0xffffffffffffffb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x541c98` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 8)` | `(register, 0x4000, 8), (stack, 0xffffffffffffffb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x541c98` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x541c98` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x541ca0` | **CALL** | `` | `(ram, 0x32f6c0, 8), (unique, 0x23700, 8), (register, 0x8, 8)` | Direct function call |
| 72 | `0x541ca0` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x541ca0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x541ca0` | **INDIRECT** | `(stack, 0xffffffffffffffac, 1)` | `(stack, 0xffffffffffffffac, 1), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x541ca0` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x541ca0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x541ca0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x541cac` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 79 | `0x541cac` | **CBRANCH** | `` | `(ram, 0x541cb8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 80 | `0x541cac` | **COPY** | `(unique, 0x10000127, 8)` | `(unique, 0x1000016b, 8)` | Direct copy/assignment of a value |
| 81 | `0x541cac` | **CAST** | `(unique, 0x1000016b, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 82 | `0x541cb4` | **CALL** | `` | `(ram, 0x32e120, 8), (unique, 0x10000173, 8), (unique, 0x1000017b, 8)` | Direct function call |
| 83 | `0x541cb4` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(unique, 0x1000011f, 8), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x541cb4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x541cb4` | **INDIRECT** | `(stack, 0xffffffffffffffac, 1)` | `(stack, 0xffffffffffffffac, 1), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x541cb4` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x541cb4` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x541cb4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x541cb4` | **COPY** | `(unique, 0x1000011f, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 90 | `0x541cb4` | **CAST** | `(unique, 0x10000173, 8)` | `(stack, 0xffffffffffffffb0, 8)` | Type cast without changing bit representation |
| 91 | `0x541cb4` | **CAST** | `(unique, 0x1000017b, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 92 | `0x541cb8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(unique, 0x10000127, 8), (stack, 0xffffffffffffffa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 93 | `0x541cb8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 94 | `0x541cb8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 1)` | `(stack, 0xffffffffffffffac, 1), (stack, 0xffffffffffffffac, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 95 | `0x541cb8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 96 | `0x541cb8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 97 | `0x541cb8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 98 | `0x541cbc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 99 | `0x541cbc` | **CBRANCH** | `` | `(ram, 0x541ccc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 100 | `0x541cc0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (stack, 0xffffffffffffffb8, 8)` | Load value from memory address |
| 101 | `0x541cc4` | **INT_ADD** | `(unique, 0x10000183, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Integer addition |
| 102 | `0x541cc4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 103 | `0x541cc4` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000183, 8)` | Type cast without changing bit representation |
| 104 | `0x541cc8` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 105 | `0x541cc8` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x541cc8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x541cc8` | **INDIRECT** | `(stack, 0xffffffffffffffac, 1)` | `(stack, 0xffffffffffffffac, 1), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x541cc8` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x541cc8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x541cc8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x541ccc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x100000b7, 8)` | Load value from memory address |
| 112 | `0x541ccc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 113 | `0x541ccc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 114 | `0x541ccc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 1)` | `(stack, 0xffffffffffffffac, 1), (stack, 0xffffffffffffffac, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 115 | `0x541ccc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 116 | `0x541ccc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 117 | `0x541ccc` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 118 | `0x541ccc` | **PTRSUB** | `(unique, 0x100000b7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x541cd0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 120 | `0x541cd0` | **CBRANCH** | `` | `(ram, 0x541ce0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 121 | `0x541cd8` | **CALL** | `` | `(ram, 0x32e120, 8), (unique, 0x1000018b, 8), (unique, 0x10000193, 8)` | Direct function call |
| 122 | `0x541cd8` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x541cd8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x541cd8` | **INDIRECT** | `(stack, 0xffffffffffffffac, 1)` | `(stack, 0xffffffffffffffac, 1), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x541cd8` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x541cd8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x541cd8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x541cd8` | **CAST** | `(unique, 0x1000018b, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 129 | `0x541cd8` | **CAST** | `(unique, 0x10000193, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 130 | `0x541cdc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000bf, 8), (const, 0x0, 8)` | Store value to memory address |
| 131 | `0x541cdc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x541cdc` | **PTRSUB** | `(unique, 0x100000bf, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x541ce0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 134 | `0x541ce0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 135 | `0x541ce0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 136 | `0x541ce0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 1)` | `(stack, 0xffffffffffffffac, 1), (stack, 0xffffffffffffffac, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 137 | `0x541ce0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 138 | `0x541ce0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 139 | `0x541ce0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 140 | `0x541ce0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x541ce4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 142 | `0x541ce4` | **CBRANCH** | `` | `(ram, 0x541d18, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 143 | `0x541ce8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000cf, 8)` | Load value from memory address |
| 144 | `0x541ce8` | **PTRSUB** | `(unique, 0x100000cf, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x541cec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 146 | `0x541cec` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 147 | `0x541cf0` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 148 | `0x541cf0` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x541cf0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x541cf0` | **INDIRECT** | `(stack, 0xffffffffffffffac, 1)` | `(stack, 0xffffffffffffffac, 1), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x541cf0` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x541cf0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x541cf0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x541cf4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 155 | `0x541cf4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x541cf4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x541cf8` | **BRANCH** | `` | `(ram, 0x541d18, 1)` | Unconditional jump to target address |
| 158 | `0x541cfc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 159 | `0x541cfc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x541d00` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 161 | `0x541d00` | **CBRANCH** | `` | `(ram, 0x541d14, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 162 | `0x541d04` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000e7, 8)` | Load value from memory address |
| 163 | `0x541d04` | **PTRSUB** | `(unique, 0x100000e7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x541d08` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 165 | `0x541d08` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 166 | `0x541d0c` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 167 | `0x541d0c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x541d10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 169 | `0x541d10` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x541d10` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x541d18` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 172 | `0x541d18` | **PTRSUB** | `(register, 0x40b8, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x541d1c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40b8, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 174 | `0x541d1c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x541d20` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 176 | `0x541d34` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 177 | `0x541d34` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 178 | `0x541d34` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 179 | `0x541d34` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_SLESS | Signed integer less-than (<) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| STORE | Store value to memory address |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_60 | (unique, 0x1000011f, 8) | ? | — | 627 | 898 | 271 |
| local_60 | (unique, 0x10000127, 8) | ? | — | 632 | 899 | 267 |
| local_60 | (unique, 0x1000012f, 8) | ? | — | 625 | 900 | 275 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 622 | 622 | 0 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 622 | 631 | 9 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 623 | 631 | 8 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 625 | 633 | 8 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 626 | 633 | 7 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 626 | 626 | 0 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 627 | 632 | 5 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 628 | 632 | 4 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 628 | 631 | 3 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 629 | 635 | 6 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 629 | 635 | 6 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 630 | 635 | 5 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 630 | 630 | 0 |
| this | (register, 0x4000, 8) | ? | — | 875 | 913 | 38 |
| local_50 | (unique, 0x1000013f, 8) | ? | — | 676 | 902 | 226 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 673 | 673 | 0 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 673 | 682 | 9 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 674 | 682 | 8 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 676 | 684 | 8 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 677 | 684 | 7 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 145 | 909 | 764 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 678 | 683 | 5 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 679 | 683 | 4 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 679 | 682 | 3 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 680 | 686 | 6 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 680 | 686 | 6 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 681 | 686 | 5 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 681 | 681 | 0 |
| pPedGroup | (register, 0x4000, 8) | ? | — | 58 | 881 | 823 |
| local_48 | (register, 0x4000, 8) | ? | — | 693 | 904 | 211 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 690 | 690 | 0 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 690 | 699 | 9 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 691 | 699 | 8 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 693 | 701 | 8 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 694 | 701 | 7 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 694 | 700 | 6 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 695 | 700 | 5 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 152 | 700 | 548 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 696 | 699 | 3 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 697 | 703 | 6 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 697 | 703 | 6 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 698 | 703 | 5 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 698 | 698 | 0 |
| this_00 | (register, 0x40b0, 8) | ? | — | 84 | 906 | 822 |
| iVar1 | (register, 0x4000, 4) | ? | — | 64 | 73 | 9 |
| uVar2 | (register, 0x4000, 4) | ? | — | 91 | 515 | 424 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CInformGroupEvent * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_60 | (stack, 0xffffffffffffffa0, 8) | 0x541c98 | INDIRECT@0x541ca0 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | 0x541cb8 | INDIRECT@0x541cc8, MULTIEQUAL@0x541ccc |
| local_60 | (stack, 0xffffffffffffffa0, 8) | 0x541ccc | INDIRECT@0x541cd8, MULTIEQUAL@0x541ce0 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | 0x541ce0 | INDIRECT@0x541cf0 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | 0x541c98 | INDIRECT@0x541ca0 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | 0x541cb8 | INDIRECT@0x541cc8, MULTIEQUAL@0x541ccc |
| local_50 | (stack, 0xffffffffffffffb0, 8) | 0x541ccc | INDIRECT@0x541cd8, MULTIEQUAL@0x541ce0 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | 0x541ce0 | INDIRECT@0x541cf0 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | 0x541c98 | INDIRECT@0x541ca0 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | 0x541cb8 | INT_NOTEQUAL@0x541cbc, LOAD@0x541cc0, INDIRECT@0x541cc8, MULTIEQUAL@0x541ccc |
| local_48 | (stack, 0xffffffffffffffb8, 8) | 0x541ccc | INDIRECT@0x541cd8, MULTIEQUAL@0x541ce0 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | 0x541ce0 | INDIRECT@0x541cf0 |

### SSA Def-Use Graph

Nodes: 49 | Edges: 127

## Decompiler AST

Nodes: 380 | Edges: 379

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x541be8 | — |
| block_1 | BlockNode | B1 | 0x541cfc | — |
| block_2 | BlockNode | B2 | 0x541d04 | — |
| block_3 | BlockNode | B3 | 0x541c0c | — |
| block_4 | BlockNode | B4 | 0x541d20 | — |
| block_5 | BlockNode | B5 | 0x541c28 | — |
| block_6 | BlockNode | B6 | 0x541c34 | — |
| block_7 | BlockNode | B7 | 0x541c40 | — |
| block_8 | BlockNode | B8 | 0x541c50 | — |
| block_9 | BlockNode | B9 | 0x541c8c | — |
| block_10 | BlockNode | B10 | 0x541c98 | — |
| block_11 | BlockNode | B11 | 0x541cb0 | — |
| block_12 | BlockNode | B12 | 0x541cb8 | — |
| block_13 | BlockNode | B13 | 0x541cc0 | — |
| block_14 | BlockNode | B14 | 0x541ccc | — |
| block_15 | BlockNode | B15 | 0x541cd4 | — |
| block_16 | BlockNode | B16 | 0x541ce0 | — |
| block_17 | BlockNode | B17 | 0x541ce8 | — |
| block_18 | BlockNode | B18 | 0x541d18 | — |
| stmt_0 | StmtNode | assignment | 0x541be8 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_2 | StmtNode | load | 0x541c04 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x1000007f, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x541c04 | 2 |
| expr_5 | ExprNode | (unique, 0x1000007f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x541c08 | 3 |
| expr_7 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x541c08 | 4 |
| expr_9 | ExprNode | None (ram, 0x541cfc, 1), (unique, 0x31600, 1) | — | — |
| stmt_10 | StmtNode | load | 0x541c18 | 5 |
| expr_11 | ExprNode | (unique, 0x49300, 4) (const, 0x1b1, 4), (register, 0x40b8, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x541c18 | 6 |
| expr_13 | ExprNode | (register, 0x40b8, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x541c20 | 7 |
| expr_15 | ExprNode | (register, 0x105, 1) (ram, 0xcdc558, 4), (unique, 0x10000147, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x541c20 | 8 |
| expr_17 | ExprNode | (unique, 0x10000147, 4) (unique, 0x49300, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x541c24 | 9 |
| expr_19 | ExprNode | None (ram, 0x541d20, 1), (register, 0x105, 1) | — | — |
| stmt_20 | StmtNode | call | 0x541c28 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 8) (ram, 0x31a3b0, 8), (register, 0x4000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x541c28 | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0x3a, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x541c28 | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x3a, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x541c28 | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffffac, 1) (stack, 0xffffffffffffffac, 1), (const, 0x3a, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x541c28 | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x3a, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x541c28 | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x3a, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x541c28 | 16 |
| expr_33 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x3a, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x541c30 | 17 |
| expr_35 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | branch | 0x541c30 | 18 |
| expr_37 | ExprNode | None (ram, 0x541ccc, 1), (unique, 0x31600, 1) | — | — |
| stmt_38 | StmtNode | call | 0x541c38 | 19 |
| expr_39 | ExprNode | (register, 0x4000, 4) (ram, 0x327b70, 8), (register, 0x4000, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x541c38 | 20 |
| expr_41 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0x40, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x541c38 | 21 |
| expr_43 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x40, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x541c38 | 22 |
| expr_45 | ExprNode | (stack, 0xffffffffffffffac, 1) (stack, 0xffffffffffffffac, 1), (const, 0x40, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x541c38 | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x40, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x541c38 | 24 |
| expr_49 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x40, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x541c38 | 25 |
| expr_51 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x40, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x541c3c | 26 |
| expr_53 | ExprNode | (unique, 0x30c00, 1) (const, 0xffffffff, 4), (register, 0x4000, 4) | — | — |
| stmt_54 | StmtNode | branch | 0x541c3c | 27 |
| expr_55 | ExprNode | None (ram, 0x541ccc, 1), (unique, 0x30c00, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x541c48 | 28 |
| expr_57 | ExprNode | (unique, 0xb700, 8) (register, 0x4000, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x541c48 | 29 |
| expr_59 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000006f, 8), (unique, 0xb700, 8), (const, 0x1... | — | — |
| stmt_60 | StmtNode | load | 0x541c48 | 30 |
| expr_61 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x541c48 | 31 |
| expr_63 | ExprNode | (unique, 0x1000006f, 8) (const, 0x0, 8), (const, 0xd8c150, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x541c4c | 32 |
| expr_65 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a300, 1), (const, 0x0, 1) | — | — |
| stmt_66 | StmtNode | branch | 0x541c4c | 33 |
| expr_67 | ExprNode | None (ram, 0x541ccc, 1), (unique, 0x31500, 1) | — | — |
| stmt_68 | StmtNode | load | 0x541c50 | 34 |
| expr_69 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x541c50 | 35 |
| expr_71 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_72 | StmtNode | load | 0x541c54 | 36 |
| expr_73 | ExprNode | (register, 0x40b0, 8) (const, 0x1b1, 4), (unique, 0x10000097, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x541c54 | 37 |
| expr_75 | ExprNode | (unique, 0x10000097, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | load | 0x541c58 | 38 |
| expr_77 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000009f, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x541c58 | 39 |
| expr_79 | ExprNode | (unique, 0x1000009f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | load | 0x541c5c | 40 |
| expr_81 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x541c5c | 41 |
| expr_83 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_84 | StmtNode | call | 0x541c60 | 42 |
| expr_85 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x541c60 | 43 |
| expr_87 | ExprNode | (unique, 0x1000014b, 8) (register, 0x4000, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x541c60 | 44 |
| expr_89 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x5b, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x541c60 | 45 |
| expr_91 | ExprNode | (register, 0x4000, 8) (unique, 0x1000014b, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x541c64 | 46 |
| expr_93 | ExprNode | (stack, 0xffffffffffffffa8, 4) (const, 0x0, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x541c68 | 47 |
| expr_95 | ExprNode | (stack, 0xffffffffffffffac, 1) (const, 0x0, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x541c78 | 48 |
| expr_97 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x541c80 | 49 |
| expr_99 | ExprNode | (unique, 0x23700, 8) (const, 0x0, 8), (const, 0x92d258, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x541c88 | 50 |
| expr_101 | ExprNode | (unique, 0x31600, 1) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | branch | 0x541c88 | 51 |
| expr_103 | ExprNode | None (ram, 0x541c98, 1), (unique, 0x31600, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x541c88 | 52 |
| expr_105 | ExprNode | (unique, 0x1000012f, 8) (unique, 0x10000153, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x541c88 | 53 |
| expr_107 | ExprNode | (unique, 0x1000013f, 8) (register, 0x40b0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x541c88 | 54 |
| expr_109 | ExprNode | (unique, 0x10000153, 8) (unique, 0x23700, 8) | — | — |
| stmt_110 | StmtNode | call | 0x541c94 | 55 |
| expr_111 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x1000015b, 8), (unique, 0x10000163, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x541c94 | 56 |
| expr_113 | ExprNode | (stack, 0xffffffffffffffa0, 8) (unique, 0x1000012f, 8), (const, 0x82, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x541c94 | 57 |
| expr_115 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x82, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x541c94 | 58 |
| expr_117 | ExprNode | (stack, 0xffffffffffffffac, 1) (stack, 0xffffffffffffffac, 1), (const, 0x82, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x541c94 | 59 |
| expr_119 | ExprNode | (stack, 0xffffffffffffffb0, 8) (unique, 0x1000013f, 8), (const, 0x82, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x541c94 | 60 |
| expr_121 | ExprNode | (stack, 0xffffffffffffffb8, 8) (register, 0x4000, 8), (const, 0x82, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x541c94 | 61 |
| expr_123 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x82, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x541c94 | 62 |
| expr_125 | ExprNode | (unique, 0x1000015b, 8) (register, 0x40b0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x541c94 | 63 |
| expr_127 | ExprNode | (unique, 0x10000163, 8) (unique, 0x23700, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x541c98 | 64 |
| expr_129 | ExprNode | (stack, 0xffffffffffffffa0, 8) (unique, 0x1000012f, 8), (stack, 0xfffffffffff... | — | — |
| stmt_130 | StmtNode | assignment | 0x541c98 | 65 |
| expr_131 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (stack, 0xffff... | — | — |
| stmt_132 | StmtNode | assignment | 0x541c98 | 66 |
| expr_133 | ExprNode | (stack, 0xffffffffffffffac, 1) (stack, 0xffffffffffffffac, 1), (stack, 0xffff... | — | — |
| stmt_134 | StmtNode | assignment | 0x541c98 | 67 |
| expr_135 | ExprNode | (stack, 0xffffffffffffffb0, 8) (unique, 0x1000013f, 8), (stack, 0xfffffffffff... | — | — |
| stmt_136 | StmtNode | assignment | 0x541c98 | 68 |
| expr_137 | ExprNode | (stack, 0xffffffffffffffb8, 8) (register, 0x4000, 8), (stack, 0xfffffffffffff... | — | — |
| stmt_138 | StmtNode | assignment | 0x541c98 | 69 |
| expr_139 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x541c98 | 70 |
| expr_141 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_142 | StmtNode | call | 0x541ca0 | 71 |
| expr_143 | ExprNode | None (ram, 0x32f6c0, 8), (unique, 0x23700, 8), (register, 0x8, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x541ca0 | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0x8c, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x541ca0 | 73 |
| expr_147 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x8c, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x541ca0 | 74 |
| expr_149 | ExprNode | (stack, 0xffffffffffffffac, 1) (stack, 0xffffffffffffffac, 1), (const, 0x8c, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x541ca0 | 75 |
| expr_151 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x8c, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x541ca0 | 76 |
| expr_153 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x8c, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x541ca0 | 77 |
| expr_155 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x8c, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x541cac | 78 |
| expr_157 | ExprNode | (unique, 0x31600, 1) (stack, 0xffffffffffffffb0, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | branch | 0x541cac | 79 |
| expr_159 | ExprNode | None (ram, 0x541cb8, 1), (unique, 0x31600, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x541cac | 80 |
| expr_161 | ExprNode | (unique, 0x10000127, 8) (unique, 0x1000016b, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x541cac | 81 |
| expr_163 | ExprNode | (unique, 0x1000016b, 8) (unique, 0x23700, 8) | — | — |
| stmt_164 | StmtNode | call | 0x541cb4 | 82 |
| expr_165 | ExprNode | None (ram, 0x32e120, 8), (unique, 0x10000173, 8), (unique, 0x1000017b, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x541cb4 | 83 |
| expr_167 | ExprNode | (stack, 0xffffffffffffffa0, 8) (unique, 0x1000011f, 8), (const, 0x95, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x541cb4 | 84 |
| expr_169 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x95, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x541cb4 | 85 |
| expr_171 | ExprNode | (stack, 0xffffffffffffffac, 1) (stack, 0xffffffffffffffac, 1), (const, 0x95, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x541cb4 | 86 |
| expr_173 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x95, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x541cb4 | 87 |
| expr_175 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x95, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x541cb4 | 88 |
| expr_177 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x95, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x541cb4 | 89 |
| expr_179 | ExprNode | (unique, 0x1000011f, 8) (unique, 0x23700, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x541cb4 | 90 |
| expr_181 | ExprNode | (unique, 0x10000173, 8) (stack, 0xffffffffffffffb0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x541cb4 | 91 |
| expr_183 | ExprNode | (unique, 0x1000017b, 8) (unique, 0x23700, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x541cb8 | 92 |
| expr_185 | ExprNode | (stack, 0xffffffffffffffa0, 8) (unique, 0x10000127, 8), (stack, 0xfffffffffff... | — | — |
| stmt_186 | StmtNode | assignment | 0x541cb8 | 93 |
| expr_187 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (stack, 0xffff... | — | — |
| stmt_188 | StmtNode | assignment | 0x541cb8 | 94 |
| expr_189 | ExprNode | (stack, 0xffffffffffffffac, 1) (stack, 0xffffffffffffffac, 1), (stack, 0xffff... | — | — |
| stmt_190 | StmtNode | assignment | 0x541cb8 | 95 |
| expr_191 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (stack, 0xffff... | — | — |
| stmt_192 | StmtNode | assignment | 0x541cb8 | 96 |
| expr_193 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (stack, 0xffff... | — | — |
| stmt_194 | StmtNode | assignment | 0x541cb8 | 97 |
| expr_195 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x541cbc | 98 |
| expr_197 | ExprNode | (unique, 0x31600, 1) (stack, 0xffffffffffffffb8, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | branch | 0x541cbc | 99 |
| expr_199 | ExprNode | None (ram, 0x541ccc, 1), (unique, 0x31600, 1) | — | — |
| stmt_200 | StmtNode | load | 0x541cc0 | 100 |
| expr_201 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (stack, 0xffffffffffffffb8, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x541cc4 | 101 |
| expr_203 | ExprNode | (unique, 0x10000183, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_204 | StmtNode | load | 0x541cc4 | 102 |
| expr_205 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x541cc4 | 103 |
| expr_207 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000183, 8) | — | — |
| stmt_208 | StmtNode | call | 0x541cc8 | 104 |
| expr_209 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x541cc8 | 105 |
| expr_211 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0xa0, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x541cc8 | 106 |
| expr_213 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0xa0, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x541cc8 | 107 |
| expr_215 | ExprNode | (stack, 0xffffffffffffffac, 1) (stack, 0xffffffffffffffac, 1), (const, 0xa0, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x541cc8 | 108 |
| expr_217 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0xa0, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x541cc8 | 109 |
| expr_219 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0xa0, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x541cc8 | 110 |
| expr_221 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xa0, 4) | — | — |
| stmt_222 | StmtNode | load | 0x541ccc | 111 |
| expr_223 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x100000b7, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x541ccc | 112 |
| expr_225 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (stack, 0xffff... | — | — |
| stmt_226 | StmtNode | assignment | 0x541ccc | 113 |
| expr_227 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (stack, 0xffff... | — | — |
| stmt_228 | StmtNode | assignment | 0x541ccc | 114 |
| expr_229 | ExprNode | (stack, 0xffffffffffffffac, 1) (stack, 0xffffffffffffffac, 1), (stack, 0xffff... | — | — |
| stmt_230 | StmtNode | assignment | 0x541ccc | 115 |
| expr_231 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (stack, 0xffff... | — | — |
| stmt_232 | StmtNode | assignment | 0x541ccc | 116 |
| expr_233 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (stack, 0xffff... | — | — |
| stmt_234 | StmtNode | assignment | 0x541ccc | 117 |
| expr_235 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)... | — | — |
| stmt_236 | StmtNode | assignment | 0x541ccc | 118 |
| expr_237 | ExprNode | (unique, 0x100000b7, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x541cd0 | 119 |
| expr_239 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_240 | StmtNode | branch | 0x541cd0 | 120 |
| expr_241 | ExprNode | None (ram, 0x541ce0, 1), (unique, 0x31600, 1) | — | — |
| stmt_242 | StmtNode | call | 0x541cd8 | 121 |
| expr_243 | ExprNode | None (ram, 0x32e120, 8), (unique, 0x1000018b, 8), (unique, 0x10000193, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x541cd8 | 122 |
| expr_245 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0xa7, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x541cd8 | 123 |
| expr_247 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0xa7, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x541cd8 | 124 |
| expr_249 | ExprNode | (stack, 0xffffffffffffffac, 1) (stack, 0xffffffffffffffac, 1), (const, 0xa7, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x541cd8 | 125 |
| expr_251 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0xa7, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x541cd8 | 126 |
| expr_253 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0xa7, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x541cd8 | 127 |
| expr_255 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xa7, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x541cd8 | 128 |
| expr_257 | ExprNode | (unique, 0x1000018b, 8) (register, 0x4000, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x541cd8 | 129 |
| expr_259 | ExprNode | (unique, 0x10000193, 8) (register, 0x4000, 8) | — | — |
| stmt_260 | StmtNode | store | 0x541cdc | 130 |
| expr_261 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000bf, 8), (const, 0x0, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x541cdc | 131 |
| expr_263 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xaa, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x541cdc | 132 |
| expr_265 | ExprNode | (unique, 0x100000bf, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_266 | StmtNode | load | 0x541ce0 | 133 |
| expr_267 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x541ce0 | 134 |
| expr_269 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (stack, 0xffff... | — | — |
| stmt_270 | StmtNode | assignment | 0x541ce0 | 135 |
| expr_271 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (stack, 0xffff... | — | — |
| stmt_272 | StmtNode | assignment | 0x541ce0 | 136 |
| expr_273 | ExprNode | (stack, 0xffffffffffffffac, 1) (stack, 0xffffffffffffffac, 1), (stack, 0xffff... | — | — |
| stmt_274 | StmtNode | assignment | 0x541ce0 | 137 |
| expr_275 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (stack, 0xffff... | — | — |
| stmt_276 | StmtNode | assignment | 0x541ce0 | 138 |
| expr_277 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (stack, 0xffff... | — | — |
| stmt_278 | StmtNode | assignment | 0x541ce0 | 139 |
| expr_279 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x541ce0 | 140 |
| expr_281 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x541ce4 | 141 |
| expr_283 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_284 | StmtNode | branch | 0x541ce4 | 142 |
| expr_285 | ExprNode | None (ram, 0x541d18, 1), (unique, 0x31600, 1) | — | — |
| stmt_286 | StmtNode | load | 0x541ce8 | 143 |
| expr_287 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000cf, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x541ce8 | 144 |
| expr_289 | ExprNode | (unique, 0x100000cf, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_290 | StmtNode | load | 0x541cec | 145 |
| expr_291 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x541cec | 146 |
| expr_293 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_294 | StmtNode | call | 0x541cf0 | 147 |
| expr_295 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x541cf0 | 148 |
| expr_297 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0xb5, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x541cf0 | 149 |
| expr_299 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0xb5, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x541cf0 | 150 |
| expr_301 | ExprNode | (stack, 0xffffffffffffffac, 1) (stack, 0xffffffffffffffac, 1), (const, 0xb5, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x541cf0 | 151 |
| expr_303 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0xb5, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x541cf0 | 152 |
| expr_305 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0xb5, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x541cf0 | 153 |
| expr_307 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xb5, 4) | — | — |
| stmt_308 | StmtNode | store | 0x541cf4 | 154 |
| expr_309 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x541cf4 | 155 |
| expr_311 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xb8, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x541cf4 | 156 |
| expr_313 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_314 | StmtNode | branch | 0x541cf8 | 157 |
| expr_315 | ExprNode | None (ram, 0x541d18, 1) | — | — |
| stmt_316 | StmtNode | load | 0x541cfc | 158 |
| expr_317 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x541cfc | 159 |
| expr_319 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x541d00 | 160 |
| expr_321 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_322 | StmtNode | branch | 0x541d00 | 161 |
| expr_323 | ExprNode | None (ram, 0x541d14, 1), (unique, 0x31600, 1) | — | — |
| stmt_324 | StmtNode | load | 0x541d04 | 162 |
| expr_325 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000e7, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x541d04 | 163 |
| expr_327 | ExprNode | (unique, 0x100000e7, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_328 | StmtNode | load | 0x541d08 | 164 |
| expr_329 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x541d08 | 165 |
| expr_331 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_332 | StmtNode | call | 0x541d0c | 166 |
| expr_333 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x541d0c | 167 |
| expr_335 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xe8, 4) | — | — |
| stmt_336 | StmtNode | store | 0x541d10 | 168 |
| expr_337 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x541d10 | 169 |
| expr_339 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xeb, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x541d10 | 170 |
| expr_341 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x541d18 | 171 |
| expr_343 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)... | — | — |
| stmt_344 | StmtNode | assignment | 0x541d18 | 172 |
| expr_345 | ExprNode | (register, 0x40b8, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_346 | StmtNode | store | 0x541d1c | 173 |
| expr_347 | ExprNode | None (const, 0x1b1, 4), (register, 0x40b8, 8), (const, 0xffffffff, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x541d1c | 174 |
| expr_349 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xbc, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x541d20 | 175 |
| expr_351 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_352 | StmtNode | return | 0x541d34 | 176 |
| expr_353 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x541d34 | 177 |
| expr_355 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x541d34 | 178 |
| expr_357 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_358 | StmtNode | return | 0x541d34 | 179 |
| expr_359 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x541be8 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 1 | 0x541c04 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x1000007f, 8) | exact |
| 2 | 0x541c04 | (unique, 0x1000007f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000007f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x541c08 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x541c08 | if ((unique, 0x31600, 1)) goto (ram, 0x541cfc, 1) |  | (ram, 0x541cfc, 1), (unique, 0x31600, 1) | inferred |
| 5 | 0x541c18 | (unique, 0x49300, 4) = *((const, 0x1b1, 4)) | (unique, 0x49300, 4) | (const, 0x1b1, 4), (register, 0x40b8, 8) | exact |
| 6 | 0x541c18 | (register, 0x40b8, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (register, 0x40b8, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 7 | 0x541c20 | (register, 0x105, 1) = int_lessequal((ram, 0xcdc558, 4), (unique, 0x10000147, 4)) | (register, 0x105, 1) | (ram, 0xcdc558, 4), (unique, 0x10000147, 4) | inferred |
| 8 | 0x541c20 | (unique, 0x10000147, 4) = cast((unique, 0x49300, 4)) | (unique, 0x10000147, 4) | (unique, 0x49300, 4) | inferred |
| 9 | 0x541c24 | if ((register, 0x105, 1)) goto (ram, 0x541d20, 1) |  | (ram, 0x541d20, 1), (register, 0x105, 1) | inferred |
| 10 | 0x541c28 | (register, 0x4000, 8) = (ram, 0x31a3b0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x31a3b0, 8), (register, 0x4000, 8) | inferred |
| 11 | 0x541c28 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x3a, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x3a, 4) | inferred |
| 12 | 0x541c28 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x3a, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x3a, 4) | inferred |
| 13 | 0x541c28 | (stack, 0xffffffffffffffac, 1) = indirect((stack, 0xffffffffffffffac, 1), (const, 0x3a, 4)) | (stack, 0xffffffffffffffac, 1) | (stack, 0xffffffffffffffac, 1), (const, 0x3a, 4) | inferred |
| 14 | 0x541c28 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x3a, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x3a, 4) | inferred |
| 15 | 0x541c28 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x3a, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x3a, 4) | inferred |
| 16 | 0x541c28 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x3a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x3a, 4) | inferred |
| 17 | 0x541c30 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 18 | 0x541c30 | if ((unique, 0x31600, 1)) goto (ram, 0x541ccc, 1) |  | (ram, 0x541ccc, 1), (unique, 0x31600, 1) | inferred |
| 19 | 0x541c38 | (register, 0x4000, 4) = (ram, 0x327b70, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x327b70, 8), (register, 0x4000, 8) | inferred |
| 20 | 0x541c38 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x40, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x40, 4) | inferred |
| 21 | 0x541c38 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x40, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x40, 4) | inferred |
| 22 | 0x541c38 | (stack, 0xffffffffffffffac, 1) = indirect((stack, 0xffffffffffffffac, 1), (const, 0x40, 4)) | (stack, 0xffffffffffffffac, 1) | (stack, 0xffffffffffffffac, 1), (const, 0x40, 4) | inferred |
| 23 | 0x541c38 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x40, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x40, 4) | inferred |
| 24 | 0x541c38 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x40, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x40, 4) | inferred |
| 25 | 0x541c38 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x40, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x40, 4) | inferred |
| 26 | 0x541c3c | (unique, 0x30c00, 1) = int_sless((const, 0xffffffff, 4), (register, 0x4000, 4)) | (unique, 0x30c00, 1) | (const, 0xffffffff, 4), (register, 0x4000, 4) | inferred |
| 27 | 0x541c3c | if ((unique, 0x30c00, 1)) goto (ram, 0x541ccc, 1) |  | (ram, 0x541ccc, 1), (unique, 0x30c00, 1) | inferred |
| 28 | 0x541c48 | (unique, 0xb700, 8) = int_sext((register, 0x4000, 4)) | (unique, 0xb700, 8) | (register, 0x4000, 4) | inferred |
| 29 | 0x541c48 | (unique, 0xe300, 8) = ptradd((unique, 0x1000006f, 8), (unique, 0xb700, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x1000006f, 8), (unique, 0xb700, 8), (const, 0x1, 8) | inferred |
| 30 | 0x541c48 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 31 | 0x541c48 | (unique, 0x1000006f, 8) = ptrsub((const, 0x0, 8), (const, 0xd8c150, 8)) | (unique, 0x1000006f, 8) | (const, 0x0, 8), (const, 0xd8c150, 8) | inferred |
| 32 | 0x541c4c | (unique, 0x31500, 1) = int_notequal((unique, 0x4a300, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a300, 1), (const, 0x0, 1) | inferred |
| 33 | 0x541c4c | if ((unique, 0x31500, 1)) goto (ram, 0x541ccc, 1) |  | (ram, 0x541ccc, 1), (unique, 0x31500, 1) | inferred |
| 34 | 0x541c50 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 35 | 0x541c50 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 36 | 0x541c54 | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0x10000097, 8) | exact |
| 37 | 0x541c54 | (unique, 0x10000097, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000097, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 38 | 0x541c58 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000009f, 8) | exact |
| 39 | 0x541c58 | (unique, 0x1000009f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000009f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 40 | 0x541c5c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 41 | 0x541c5c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 42 | 0x541c60 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 43 | 0x541c60 | (unique, 0x1000014b, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x1000014b, 8) | (register, 0x4000, 4) | inferred |
| 44 | 0x541c60 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x5b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x5b, 4) | inferred |
| 45 | 0x541c60 | (register, 0x4000, 8) = cast((unique, 0x1000014b, 8)) | (register, 0x4000, 8) | (unique, 0x1000014b, 8) | inferred |
| 46 | 0x541c64 | (stack, 0xffffffffffffffa8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffa8, 4) | (const, 0x0, 4) | inferred |
| 47 | 0x541c68 | (stack, 0xffffffffffffffac, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffffac, 1) | (const, 0x0, 1) | inferred |
| 48 | 0x541c78 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 49 | 0x541c80 | (unique, 0x23700, 8) = ptrsub((const, 0x0, 8), (const, 0x92d258, 8)) | (unique, 0x23700, 8) | (const, 0x0, 8), (const, 0x92d258, 8) | inferred |
| 50 | 0x541c88 | (unique, 0x31600, 1) = int_notequal((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 51 | 0x541c88 | if ((unique, 0x31600, 1)) goto (ram, 0x541c98, 1) |  | (ram, 0x541c98, 1), (unique, 0x31600, 1) | inferred |
| 52 | 0x541c88 | (unique, 0x1000012f, 8) = copy((unique, 0x10000153, 8)) | (unique, 0x1000012f, 8) | (unique, 0x10000153, 8) | inferred |
| 53 | 0x541c88 | (unique, 0x1000013f, 8) = copy((register, 0x40b0, 8)) | (unique, 0x1000013f, 8) | (register, 0x40b0, 8) | inferred |
| 54 | 0x541c88 | (unique, 0x10000153, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000153, 8) | (unique, 0x23700, 8) | inferred |
| 55 | 0x541c94 | (ram, 0x325aa0, 8)((unique, 0x1000015b, 8), (unique, 0x10000163, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x1000015b, 8), (unique, 0x10000163, 8) | inferred |
| 56 | 0x541c94 | (stack, 0xffffffffffffffa0, 8) = indirect((unique, 0x1000012f, 8), (const, 0x82, 4)) | (stack, 0xffffffffffffffa0, 8) | (unique, 0x1000012f, 8), (const, 0x82, 4) | inferred |
| 57 | 0x541c94 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x82, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x82, 4) | inferred |
| 58 | 0x541c94 | (stack, 0xffffffffffffffac, 1) = indirect((stack, 0xffffffffffffffac, 1), (const, 0x82, 4)) | (stack, 0xffffffffffffffac, 1) | (stack, 0xffffffffffffffac, 1), (const, 0x82, 4) | inferred |
| 59 | 0x541c94 | (stack, 0xffffffffffffffb0, 8) = indirect((unique, 0x1000013f, 8), (const, 0x82, 4)) | (stack, 0xffffffffffffffb0, 8) | (unique, 0x1000013f, 8), (const, 0x82, 4) | inferred |
| 60 | 0x541c94 | (stack, 0xffffffffffffffb8, 8) = indirect((register, 0x4000, 8), (const, 0x82, 4)) | (stack, 0xffffffffffffffb8, 8) | (register, 0x4000, 8), (const, 0x82, 4) | inferred |
| 61 | 0x541c94 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x82, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x82, 4) | inferred |
| 62 | 0x541c94 | (unique, 0x1000015b, 8) = cast((register, 0x40b0, 8)) | (unique, 0x1000015b, 8) | (register, 0x40b0, 8) | inferred |
| 63 | 0x541c94 | (unique, 0x10000163, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000163, 8) | (unique, 0x23700, 8) | inferred |
| 64 | 0x541c98 | (stack, 0xffffffffffffffa0, 8) = phi((unique, 0x1000012f, 8), (stack, 0xffffffffffffffa0, 8)) | (stack, 0xffffffffffffffa0, 8) | (unique, 0x1000012f, 8), (stack, 0xffffffffffffffa0, 8) | inferred |
| 65 | 0x541c98 | (stack, 0xffffffffffffffa8, 4) = phi((stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4) | inferred |
| 66 | 0x541c98 | (stack, 0xffffffffffffffac, 1) = phi((stack, 0xffffffffffffffac, 1), (stack, 0xffffffffffffffac, 1)) | (stack, 0xffffffffffffffac, 1) | (stack, 0xffffffffffffffac, 1), (stack, 0xffffffffffffffac, 1) | inferred |
| 67 | 0x541c98 | (stack, 0xffffffffffffffb0, 8) = phi((unique, 0x1000013f, 8), (stack, 0xffffffffffffffb0, 8)) | (stack, 0xffffffffffffffb0, 8) | (unique, 0x1000013f, 8), (stack, 0xffffffffffffffb0, 8) | inferred |
| 68 | 0x541c98 | (stack, 0xffffffffffffffb8, 8) = phi((register, 0x4000, 8), (stack, 0xffffffffffffffb8, 8)) | (stack, 0xffffffffffffffb8, 8) | (register, 0x4000, 8), (stack, 0xffffffffffffffb8, 8) | inferred |
| 69 | 0x541c98 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 70 | 0x541c98 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 71 | 0x541ca0 | (ram, 0x32f6c0, 8)((unique, 0x23700, 8), (register, 0x8, 8)) |  | (ram, 0x32f6c0, 8), (unique, 0x23700, 8), (register, 0x8, 8) | inferred |
| 72 | 0x541ca0 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x8c, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x8c, 4) | inferred |
| 73 | 0x541ca0 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x8c, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x8c, 4) | inferred |
| 74 | 0x541ca0 | (stack, 0xffffffffffffffac, 1) = indirect((stack, 0xffffffffffffffac, 1), (const, 0x8c, 4)) | (stack, 0xffffffffffffffac, 1) | (stack, 0xffffffffffffffac, 1), (const, 0x8c, 4) | inferred |
| 75 | 0x541ca0 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x8c, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x8c, 4) | inferred |
| 76 | 0x541ca0 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x8c, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x8c, 4) | inferred |
| 77 | 0x541ca0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x8c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x8c, 4) | inferred |
| 78 | 0x541cac | (unique, 0x31600, 1) = int_notequal((stack, 0xffffffffffffffb0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (stack, 0xffffffffffffffb0, 8), (const, 0x0, 8) | inferred |
| 79 | 0x541cac | if ((unique, 0x31600, 1)) goto (ram, 0x541cb8, 1) |  | (ram, 0x541cb8, 1), (unique, 0x31600, 1) | inferred |
| 80 | 0x541cac | (unique, 0x10000127, 8) = copy((unique, 0x1000016b, 8)) | (unique, 0x10000127, 8) | (unique, 0x1000016b, 8) | inferred |
| 81 | 0x541cac | (unique, 0x1000016b, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000016b, 8) | (unique, 0x23700, 8) | inferred |
| 82 | 0x541cb4 | (ram, 0x32e120, 8)((unique, 0x10000173, 8), (unique, 0x1000017b, 8)) |  | (ram, 0x32e120, 8), (unique, 0x10000173, 8), (unique, 0x1000017b, 8) | inferred |
| 83 | 0x541cb4 | (stack, 0xffffffffffffffa0, 8) = indirect((unique, 0x1000011f, 8), (const, 0x95, 4)) | (stack, 0xffffffffffffffa0, 8) | (unique, 0x1000011f, 8), (const, 0x95, 4) | inferred |
| 84 | 0x541cb4 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x95, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x95, 4) | inferred |
| 85 | 0x541cb4 | (stack, 0xffffffffffffffac, 1) = indirect((stack, 0xffffffffffffffac, 1), (const, 0x95, 4)) | (stack, 0xffffffffffffffac, 1) | (stack, 0xffffffffffffffac, 1), (const, 0x95, 4) | inferred |
| 86 | 0x541cb4 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x95, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x95, 4) | inferred |
| 87 | 0x541cb4 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x95, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x95, 4) | inferred |
| 88 | 0x541cb4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x95, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x95, 4) | inferred |
| 89 | 0x541cb4 | (unique, 0x1000011f, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000011f, 8) | (unique, 0x23700, 8) | inferred |
| 90 | 0x541cb4 | (unique, 0x10000173, 8) = cast((stack, 0xffffffffffffffb0, 8)) | (unique, 0x10000173, 8) | (stack, 0xffffffffffffffb0, 8) | inferred |
| 91 | 0x541cb4 | (unique, 0x1000017b, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000017b, 8) | (unique, 0x23700, 8) | inferred |
| 92 | 0x541cb8 | (stack, 0xffffffffffffffa0, 8) = phi((unique, 0x10000127, 8), (stack, 0xffffffffffffffa0, 8)) | (stack, 0xffffffffffffffa0, 8) | (unique, 0x10000127, 8), (stack, 0xffffffffffffffa0, 8) | inferred |
| 93 | 0x541cb8 | (stack, 0xffffffffffffffa8, 4) = phi((stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4) | inferred |
| 94 | 0x541cb8 | (stack, 0xffffffffffffffac, 1) = phi((stack, 0xffffffffffffffac, 1), (stack, 0xffffffffffffffac, 1)) | (stack, 0xffffffffffffffac, 1) | (stack, 0xffffffffffffffac, 1), (stack, 0xffffffffffffffac, 1) | inferred |
| 95 | 0x541cb8 | (stack, 0xffffffffffffffb0, 8) = phi((stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8) | inferred |
| 96 | 0x541cb8 | (stack, 0xffffffffffffffb8, 8) = phi((stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8) | inferred |
| 97 | 0x541cb8 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 98 | 0x541cbc | (unique, 0x31600, 1) = int_notequal((stack, 0xffffffffffffffb8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (stack, 0xffffffffffffffb8, 8), (const, 0x0, 8) | inferred |
| 99 | 0x541cbc | if ((unique, 0x31600, 1)) goto (ram, 0x541ccc, 1) |  | (ram, 0x541ccc, 1), (unique, 0x31600, 1) | inferred |
| 100 | 0x541cc0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (stack, 0xffffffffffffffb8, 8) | exact |
| 101 | 0x541cc4 | (unique, 0x10000183, 8) = (register, 0x4040, 8) + (const, 0x8, 8) | (unique, 0x10000183, 8) | (register, 0x4040, 8), (const, 0x8, 8) | exact |
| 102 | 0x541cc4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 103 | 0x541cc4 | (unique, 0xc200, 8) = cast((unique, 0x10000183, 8)) | (unique, 0xc200, 8) | (unique, 0x10000183, 8) | inferred |
| 104 | 0x541cc8 | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 105 | 0x541cc8 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0xa0, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0xa0, 4) | inferred |
| 106 | 0x541cc8 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0xa0, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0xa0, 4) | inferred |
| 107 | 0x541cc8 | (stack, 0xffffffffffffffac, 1) = indirect((stack, 0xffffffffffffffac, 1), (const, 0xa0, 4)) | (stack, 0xffffffffffffffac, 1) | (stack, 0xffffffffffffffac, 1), (const, 0xa0, 4) | inferred |
| 108 | 0x541cc8 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0xa0, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0xa0, 4) | inferred |
| 109 | 0x541cc8 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0xa0, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0xa0, 4) | inferred |
| 110 | 0x541cc8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xa0, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xa0, 4) | inferred |
| 111 | 0x541ccc | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x100000b7, 8) | exact |
| 112 | 0x541ccc | (stack, 0xffffffffffffffa0, 8) = phi((stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (st... | inferred |
| 113 | 0x541ccc | (stack, 0xffffffffffffffa8, 4) = phi((stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (st... | inferred |
| 114 | 0x541ccc | (stack, 0xffffffffffffffac, 1) = phi((stack, 0xffffffffffffffac, 1), (stack, 0xffffffffffffffac, 1), (stack, 0xffffffffffffffac, 1), (stack, 0xffffffffffffffac, 1), (stack, 0xffffffffffffffac, 1)) | (stack, 0xffffffffffffffac, 1) | (stack, 0xffffffffffffffac, 1), (stack, 0xffffffffffffffac, 1), (st... | inferred |
| 115 | 0x541ccc | (stack, 0xffffffffffffffb0, 8) = phi((stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8), (st... | inferred |
| 116 | 0x541ccc | (stack, 0xffffffffffffffb8, 8) = phi((stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8), (st... | inferred |
| 117 | 0x541ccc | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 118 | 0x541ccc | (unique, 0x100000b7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000b7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 119 | 0x541cd0 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 120 | 0x541cd0 | if ((unique, 0x31600, 1)) goto (ram, 0x541ce0, 1) |  | (ram, 0x541ce0, 1), (unique, 0x31600, 1) | inferred |
| 121 | 0x541cd8 | (ram, 0x32e120, 8)((unique, 0x1000018b, 8), (unique, 0x10000193, 8)) |  | (ram, 0x32e120, 8), (unique, 0x1000018b, 8), (unique, 0x10000193, 8) | inferred |
| 122 | 0x541cd8 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0xa7, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0xa7, 4) | inferred |
| 123 | 0x541cd8 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0xa7, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0xa7, 4) | inferred |
| 124 | 0x541cd8 | (stack, 0xffffffffffffffac, 1) = indirect((stack, 0xffffffffffffffac, 1), (const, 0xa7, 4)) | (stack, 0xffffffffffffffac, 1) | (stack, 0xffffffffffffffac, 1), (const, 0xa7, 4) | inferred |
| 125 | 0x541cd8 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0xa7, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0xa7, 4) | inferred |
| 126 | 0x541cd8 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0xa7, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0xa7, 4) | inferred |
| 127 | 0x541cd8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xa7, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xa7, 4) | inferred |
| 128 | 0x541cd8 | (unique, 0x1000018b, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000018b, 8) | (register, 0x4000, 8) | inferred |
| 129 | 0x541cd8 | (unique, 0x10000193, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000193, 8) | (register, 0x4000, 8) | inferred |
| 130 | 0x541cdc | *((unique, 0x100000bf, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100000bf, 8), (const, 0x0, 8) | exact |
| 131 | 0x541cdc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xaa, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xaa, 4) | inferred |
| 132 | 0x541cdc | (unique, 0x100000bf, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000bf, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 133 | 0x541ce0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 134 | 0x541ce0 | (stack, 0xffffffffffffffa0, 8) = phi((stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8) | inferred |
| 135 | 0x541ce0 | (stack, 0xffffffffffffffa8, 4) = phi((stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4) | inferred |
| 136 | 0x541ce0 | (stack, 0xffffffffffffffac, 1) = phi((stack, 0xffffffffffffffac, 1), (stack, 0xffffffffffffffac, 1)) | (stack, 0xffffffffffffffac, 1) | (stack, 0xffffffffffffffac, 1), (stack, 0xffffffffffffffac, 1) | inferred |
| 137 | 0x541ce0 | (stack, 0xffffffffffffffb0, 8) = phi((stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8) | inferred |
| 138 | 0x541ce0 | (stack, 0xffffffffffffffb8, 8) = phi((stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8) | inferred |
| 139 | 0x541ce0 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 140 | 0x541ce0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 141 | 0x541ce4 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 142 | 0x541ce4 | if ((unique, 0x31600, 1)) goto (ram, 0x541d18, 1) |  | (ram, 0x541d18, 1), (unique, 0x31600, 1) | inferred |
| 143 | 0x541ce8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000cf, 8) | exact |
| 144 | 0x541ce8 | (unique, 0x100000cf, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000cf, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 145 | 0x541cec | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 146 | 0x541cec | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 147 | 0x541cf0 | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 148 | 0x541cf0 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0xb5, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0xb5, 4) | inferred |
| 149 | 0x541cf0 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0xb5, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0xb5, 4) | inferred |
| 150 | 0x541cf0 | (stack, 0xffffffffffffffac, 1) = indirect((stack, 0xffffffffffffffac, 1), (const, 0xb5, 4)) | (stack, 0xffffffffffffffac, 1) | (stack, 0xffffffffffffffac, 1), (const, 0xb5, 4) | inferred |
| 151 | 0x541cf0 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0xb5, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0xb5, 4) | inferred |
| 152 | 0x541cf0 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0xb5, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0xb5, 4) | inferred |
| 153 | 0x541cf0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xb5, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xb5, 4) | inferred |
| 154 | 0x541cf4 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 155 | 0x541cf4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xb8, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xb8, 4) | inferred |
| 156 | 0x541cf4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 157 | 0x541cf8 | branch((ram, 0x541d18, 1)) |  | (ram, 0x541d18, 1) | inferred |
| 158 | 0x541cfc | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 159 | 0x541cfc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 160 | 0x541d00 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 161 | 0x541d00 | if ((unique, 0x31600, 1)) goto (ram, 0x541d14, 1) |  | (ram, 0x541d14, 1), (unique, 0x31600, 1) | inferred |
| 162 | 0x541d04 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000e7, 8) | exact |
| 163 | 0x541d04 | (unique, 0x100000e7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000e7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 164 | 0x541d08 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 165 | 0x541d08 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 166 | 0x541d0c | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 167 | 0x541d0c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xe8, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xe8, 4) | inferred |
| 168 | 0x541d10 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 169 | 0x541d10 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xeb, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xeb, 4) | inferred |
| 170 | 0x541d10 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 171 | 0x541d18 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 172 | 0x541d18 | (register, 0x40b8, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (register, 0x40b8, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 173 | 0x541d1c | *((register, 0x40b8, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (register, 0x40b8, 8), (const, 0xffffffff, 4) | exact |
| 174 | 0x541d1c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xbc, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xbc, 4) | inferred |
| 175 | 0x541d20 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 176 | 0x541d34 | return  |  | (const, 0x0, 8) | inferred |
| 177 | 0x541d34 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 178 | 0x541d34 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 179 | 0x541d34 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined4 | local | 0 | 0 | 0 |
| -84 | local_54 | undefined1 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 19 | **Edges:** 28

```mermaid
flowchart TD
    BB0["Block 0\n0x541be8\n0x541c08"]
    BB1["Block 1\n0x541cfc\n0x541d00"]
    BB2["Block 2\n0x541d04\n0x541d10"]
    BB3["Block 3\n0x541c0c\n0x541c24"]
    BB4["Block 4\n0x541d20\n0x541d34"]
    BB5["Block 5\n0x541c28\n0x541c30"]
    BB6["Block 6\n0x541c34\n0x541c3c"]
    BB7["Block 7\n0x541c40\n0x541c4c"]
    BB8["Block 8\n0x541c50\n0x541c88"]
    BB9["Block 9\n0x541c8c\n0x541c94"]
    BB10["Block 10\n0x541c98\n0x541cac"]
    BB11["Block 11\n0x541cb0\n0x541cb4"]
    BB12["Block 12\n0x541cb8\n0x541cbc"]
    BB13["Block 13\n0x541cc0\n0x541cc8"]
    BB14["Block 14\n0x541ccc\n0x541cd0"]
    BB15["Block 15\n0x541cd4\n0x541cdc"]
    BB16["Block 16\n0x541ce0\n0x541ce4"]
    BB17["Block 17\n0x541ce8\n0x541cf8"]
    BB18["Block 18\n0x541d18\n0x541d34"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB18
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB18
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB5 -->|"branch false"| BB14
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB14
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB14
    BB7 -->|"branch true"| BB8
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
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x541be8 | 0x541c08 | 0 | 2 |
| 1 | 0x541cfc | 0x541d00 | 1 | 2 |
| 2 | 0x541d04 | 0x541d10 | 1 | 1 |
| 3 | 0x541c0c | 0x541c24 | 1 | 2 |
| 4 | 0x541d20 | 0x541d34 | 1 | 0 |
| 5 | 0x541c28 | 0x541c30 | 1 | 2 |
| 6 | 0x541c34 | 0x541c3c | 1 | 2 |
| 7 | 0x541c40 | 0x541c4c | 1 | 2 |
| 8 | 0x541c50 | 0x541c88 | 1 | 2 |
| 9 | 0x541c8c | 0x541c94 | 1 | 1 |
| 10 | 0x541c98 | 0x541cac | 2 | 2 |
| 11 | 0x541cb0 | 0x541cb4 | 1 | 1 |
| 12 | 0x541cb8 | 0x541cbc | 2 | 2 |
| 13 | 0x541cc0 | 0x541cc8 | 1 | 1 |
| 14 | 0x541ccc | 0x541cd0 | 5 | 2 |
| 15 | 0x541cd4 | 0x541cdc | 1 | 1 |
| 16 | 0x541ce0 | 0x541ce4 | 2 | 2 |
| 17 | 0x541ce8 | 0x541cf8 | 1 | 1 |
| 18 | 0x541d18 | 0x541d34 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 20 | **Edges:** 30

```mermaid
flowchart TD
    BB0["Block 0\n0x541be8\n0x541c0b"]
    BB1["Block 1\n0x541c0c\n0x541c27"]
    BB2["Block 2\n0x541c28\n0x541c33"]
    BB3["Block 3\n0x541c34\n0x541c3f"]
    BB4["Block 4\n0x541c40\n0x541c4f"]
    BB5["Block 5\n0x541c50\n0x541c8b"]
    BB6["Block 6\n0x541c8c\n0x541c97"]
    BB7["Block 7\n0x541c98\n0x541caf"]
    BB8["Block 8\n0x541cb0\n0x541cb7"]
    BB9["Block 9\n0x541cb8\n0x541cbf"]
    BB10["Block 10\n0x541cc0\n0x541ccb"]
    BB11["Block 11\n0x541ccc\n0x541cd3"]
    BB12["Block 12\n0x541cd4\n0x541cdf"]
    BB13["Block 13\n0x541ce0\n0x541ce7"]
    BB14["Block 14\n0x541ce8\n0x541cfb"]
    BB15["Block 15\n0x541cfc\n0x541d03"]
    BB16["Block 16\n0x541d04\n0x541d13"]
    BB17["Block 17\n0x541d14\n0x541d17"]
    BB18["Block 18\n0x541d18\n0x541d1f"]
    BB19["Block 19\n0x541d20\n0x541d37"]
    BB0 -->|"CONDITIONAL JUMP"| BB15
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB19
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB11
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB11
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB11
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB18
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB18
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x541be8 | 0x541c0b | 9 |
| 1 | 0x541c0c | 0x541c27 | 7 |
| 2 | 0x541c28 | 0x541c33 | 3 |
| 3 | 0x541c34 | 0x541c3f | 3 |
| 4 | 0x541c40 | 0x541c4f | 4 |
| 5 | 0x541c50 | 0x541c8b | 15 |
| 6 | 0x541c8c | 0x541c97 | 3 |
| 7 | 0x541c98 | 0x541caf | 6 |
| 8 | 0x541cb0 | 0x541cb7 | 2 |
| 9 | 0x541cb8 | 0x541cbf | 2 |
| 10 | 0x541cc0 | 0x541ccb | 3 |
| 11 | 0x541ccc | 0x541cd3 | 2 |
| 12 | 0x541cd4 | 0x541cdf | 3 |
| 13 | 0x541ce0 | 0x541ce7 | 2 |
| 14 | 0x541ce8 | 0x541cfb | 5 |
| 15 | 0x541cfc | 0x541d03 | 2 |
| 16 | 0x541d04 | 0x541d13 | 4 |
| 17 | 0x541d14 | 0x541d17 | 1 |
| 18 | 0x541d18 | 0x541d1f | 2 |
| 19 | 0x541d20 | 0x541d37 | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 8 | 10 |
| 10 | 11 |
| 10 | 12 |
| 12 | 13 |
| 5 | 14 |
| 14 | 15 |
| 14 | 16 |
| 16 | 17 |
| 0 | 18 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CInformGroupEvent * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31a3b0, 8) |
| call_arg | callee: (ram, 0x327b70, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| call_arg | callee: (ram, 0x32f6c0, 8) |
| call_arg | callee: (ram, 0x32e120, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x32e120, 8) |
| global_write | addr: (unique, 0x100000bf, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (register, 0x40b8, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Process["Process"]
    Process_caller["Process"]
    Process_caller --> Process
    GetPedsGroup_callee["GetPedsGroup"]
    Process -->|"call"| GetPedsGroup_callee
    GetGroupId_callee["GetGroupId"]
    Process -->|"call"| GetGroupId_callee
    None_callee[""]
    Process --->|"indirect"| None_callee
    RegisterReference_callee["RegisterReference"]
    Process -->|"call"| RegisterReference_callee
    AddEvent_callee["AddEvent"]
    Process -->|"call"| AddEvent_callee
    CleanUpOldReference_callee["CleanUpOldReference"]
    Process -->|"call"| CleanUpOldReference_callee
    None_callee[""]
    Process --->|"indirect"| None_callee
    CleanUpOldReference_callee["CleanUpOldReference"]
    Process -->|"call"| CleanUpOldReference_callee
    None_callee[""]
    Process --->|"indirect"| None_callee
    None_callee[""]
    Process --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Process` | `CInformGroupEventQueue` | `0x5421ac` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetPedsGroup` | `CPedGroups` | `0x31a3b0` | `0x541c28` | No | Yes | GetPedsGroup |
| `GetGroupId` | `CPedGroups` | `0x327b70` | `0x541c38` | No | Yes | GetGroupId |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x541c60` | Yes | No |  |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x541c94` | No | Yes | RegisterReference |
| `AddEvent` | `CPedGroupIntelligence` | `0x32f6c0` | `0x541ca0` | No | Yes | AddEvent |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x541cb4` | No | Yes | CleanUpOldReference |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x541cc8` | Yes | No |  |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x541cd8` | No | Yes | CleanUpOldReference |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x541cf0` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x541d0c` | Yes | No |  |

## Reference Graph

**Incoming:** 11 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8740b0` | — | — | INDIRECTION | No | Yes |
| `0x8be910` | — | — | DATA | No | Yes |
| `0x5421c4` | CInformGroupEventQueue::Process | CInformGroupEventQueue | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5421cc` | CInformGroupEventQueue::Process | CInformGroupEventQueue | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5421d4` | CInformGroupEventQueue::Process | CInformGroupEventQueue | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5421dc` | CInformGroupEventQueue::Process | CInformGroupEventQueue | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5421e4` | CInformGroupEventQueue::Process | CInformGroupEventQueue | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5421ec` | CInformGroupEventQueue::Process | CInformGroupEventQueue | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5421f4` | CInformGroupEventQueue::Process | CInformGroupEventQueue | UNCONDITIONAL_CALL | Yes | Yes |
| `0x542204` | CInformGroupEventQueue::Process | CInformGroupEventQueue | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CInformGroupEvent`

```mermaid
classDiagram
    class CInformGroupEvent {
        CPed * m_pPedWhoInformed
        CPedGroup * m_pPedWhoInformedGroup
        CEvent * m_pEvent
        int m_informTime
        CInformGroupEvent()
        ~CInformGroupEvent()
        Flush()
        Set()
        Process()
    }
    note "No inheritance relations found"
```

