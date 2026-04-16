# Function: `Add`

> **Qualified Name:** `CEventGroup::Add`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5409a4` |
| **Signature** | `CEvent * Add(CEventGroup * this, CEvent * rEvent, bool bForcePersistence)` |
| **Return Type** | `CEvent *` |
| **Namespace** | `CEventGroup` |
| **Class** | `CEventGroup` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 136 |
| **Body Range** | `0x5409a4` .. `0x540bc3` |

## Function Metadata

**Comment:**

EventGroup.cpp:64
DWARF DIE: 79ce61
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CEvent * Add(CEventGroup * this, CEvent * rEvent, bool bForcePersistence)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5409a4
 * Qualified namespace: CEventGroup
 * Class / struct (namespace): CEventGroup
 * Signature: CEvent * Add(CEventGroup * this, CEvent * rEvent, bool bForcePersistence)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: ComputeResponseTaskOfType @ 0x319fc0 | CEventEditableResponse
 * CALLEE: ComputeResponseTaskType @ 0x31bdc0 | CEventEditableResponse
 * CALLEE: WillRespond @ 0x32a730 | CEventEditableResponse
 * CALLEE: InformGroup @ 0x323fc0 | CEventEditableResponse
 * CALLEE: InformRespectedFriends @ 0x329dc0 | CEventEditableResponse
 * CALLEE: TriggerLookAt @ 0x32f1a0 | CEventEditableResponse
 * CALLEE: InformVehicleOccupants @ 0x319310 | CEventEditableResponse
 * CALLEE: RecordEventForScript @ 0x327520 | CPedIntelligence
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: bool | bool
 * TYPE: CEventGroup * | CEventGroup
 * TYPE: CEvent * | CEvent
 * TYPE: CPedIntelligence * | CPedIntelligence
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WARNING: Struct "CEventEditableResponse": ignoring multiple overlapping fields */
/* EventGroup.cpp:64
   DWARF DIE: 79ce61
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CEvent * Add(CEventGroup * this, CEvent * rEvent, bool
   bForcePersistence) */

CEvent * __thiscall CEventGroup::Add(CEventGroup *this,CEvent *rEvent,bool bForcePersistence)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int iEventPriority;
  CEvent *pCVar9;
  CPedIntelligence *this_00;
  
  if (this->m_pPed != (CPed *)0x0) {
                    /* Begin: lexical_block_0
                       Unresolved local var: bool bAcceptEvent@[???]
                       Unresolved local var: bool bAffectsPed@[???]
                       Unresolved local var: bool bInformGroup@[???]
                       Unresolved local var: bool bInformFrnds@[???]
                       Unresolved local var: bool bLookAt@[???] */
    uVar5 = (*rEvent->_vptr_CEvent[10])(rEvent);
    if ((uVar5 & 1) == 0) {
      bVar1 = false;
      bVar2 = false;
      bVar3 = false;
      uVar5 = 1;
    }
    else {
                    /* Begin: lexical_block_0_0
                       Unresolved local var: CEventEditableResponse * rEventEditableResponse@[???]
                        */
      bVar1 = CEventEditableResponse::ComputeResponseTaskOfType
                        ((CEventEditableResponse *)rEvent,this->m_pPed,0x4b0);
      bVar2 = CEventEditableResponse::ComputeResponseTaskOfType
                        ((CEventEditableResponse *)rEvent,this->m_pPed,0x6a4);
      bVar3 = CEventEditableResponse::ComputeResponseTaskOfType
                        ((CEventEditableResponse *)rEvent,this->m_pPed,300);
      CEventEditableResponse::ComputeResponseTaskType
                ((CEventEditableResponse *)rEvent,this->m_pPed,false);
      bVar4 = CEventEditableResponse::WillRespond((CEventEditableResponse *)rEvent);
      if ((bVar4) ||
         ((iVar6 = (*rEvent->_vptr_CEvent[2])(rEvent), iVar6 == 9 && (rEvent->field_0xd != '\0'))))
      {
        uVar5 = 1;
      }
      else {
        uVar5 = 0;
      }
    }
    uVar7 = (*rEvent->_vptr_CEvent[6])(rEvent,this->m_pPed);
    if ((uVar7 & 1) != 0) {
      uVar8 = (*rEvent->_vptr_CEvent[10])(rEvent);
      if ((uVar8 & 1) != 0) {
                    /* Begin: lexical_block_0_1
                       Unresolved local var: CEventEditableResponse * rEventEditableResponse@[???]
                        */
        if (bVar1 != false) {
          CEventEditableResponse::InformGroup((CEventEditableResponse *)rEvent,this->m_pPed);
        }
        if ((bVar2 != false) &&
           ((iVar6 = (*rEvent->_vptr_CEvent[2])(rEvent), iVar6 != 9 ||
            (((byte)rEvent[2].field_0xd >> 4 & 1) == 0)))) {
          CEventEditableResponse::InformRespectedFriends
                    ((CEventEditableResponse *)rEvent,this->m_pPed);
        }
        if (bVar3 != false) {
          CEventEditableResponse::TriggerLookAt((CEventEditableResponse *)rEvent,this->m_pPed);
        }
        CEventEditableResponse::InformVehicleOccupants
                  ((CEventEditableResponse *)rEvent,this->m_pPed);
      }
      this_00 = this->m_pPed->m_pPedIntelligence;
      iVar6 = (*rEvent->_vptr_CEvent[2])(rEvent);
      iEventPriority = (*rEvent->_vptr_CEvent[3])(rEvent);
      CPedIntelligence::RecordEventForScript(this_00,iVar6,iEventPriority);
    }
    if ((uVar5 & uVar7) == 0) {
      return (CEvent *)0x0;
    }
  }
  if (0xf < this->m_iNoOfEvents) {
    return (CEvent *)0x0;
  }
                    /* Begin: lexical_block_1
                       Unresolved local var: CEvent * pClone@[???] */
  uVar5 = (*rEvent->_vptr_CEvent[5])(rEvent);
  pCVar9 = (CEvent *)(ulong)uVar5;
  pCVar9->m_bIsPersistent = bForcePersistence;
  if (this->m_pPed != (CPed *)0x0) {
    (*pCVar9->_vptr_CEvent[9])(pCVar9);
  }
  this->m_events[this->m_iNoOfEvents] = pCVar9;
  this->m_iNoOfEvents = this->m_iNoOfEvents + 1;
  return pCVar9;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5409c0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x5409c0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5409cc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x5409cc` | **CBRANCH** | `` | `(ram, 0x540b48, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x5409d0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000ce, 8)` | Load value from memory address |
| 5 | `0x5409d0` | **PTRSUB** | `(unique, 0x100000ce, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x5409d8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7 | `0x5409d8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xa, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x5409dc` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 9 | `0x5409e0` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 10 | `0x5409e0` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 11 | `0x5409e0` | **CBRANCH** | `` | `(ram, 0x540a64, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 12 | `0x5409e4` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 13 | `0x5409e4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x5409f0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x319fc0, 8), (unique, 0x10000229, 8), (register, 0x4008, 8), (...` | Direct function call |
| 15 | `0x5409f0` | **CAST** | `(unique, 0x10000229, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 16 | `0x5409f4` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 17 | `0x5409f4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x540a04` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x319fc0, 8), (unique, 0x10000231, 8), (register, 0x4008, 8), (...` | Direct function call |
| 19 | `0x540a04` | **CAST** | `(unique, 0x10000231, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 20 | `0x540a08` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 21 | `0x540a08` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x540a18` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x319fc0, 8), (unique, 0x10000239, 8), (register, 0x4008, 8), (...` | Direct function call |
| 23 | `0x540a18` | **CAST** | `(unique, 0x10000239, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 24 | `0x540a1c` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 25 | `0x540a1c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x540a2c` | **CALL** | `` | `(ram, 0x31bdc0, 8), (unique, 0x10000241, 8), (register, 0x4008, 8), (...` | Direct function call |
| 27 | `0x540a2c` | **CAST** | `(unique, 0x10000241, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 28 | `0x540a34` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32a730, 8), (unique, 0x10000249, 8)` | Direct function call |
| 29 | `0x540a34` | **CAST** | `(unique, 0x10000249, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 30 | `0x540a38` | **CBRANCH** | `` | `(ram, 0x540a5c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 31 | `0x540a3c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000f6, 8)` | Load value from memory address |
| 32 | `0x540a3c` | **PTRSUB** | `(unique, 0x100000f6, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x540a44` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 34 | `0x540a44` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 35 | `0x540a48` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 36 | `0x540a4c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x9, 4)` | Integer equality comparison (==) |
| 37 | `0x540a50` | **CBRANCH** | `` | `(ram, 0x540a78, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 38 | `0x540a54` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 39 | `0x540a54` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0xd, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x540a58` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 41 | `0x540a58` | **CBRANCH** | `` | `(ram, 0x540a78, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 42 | `0x540a5c` | **COPY** | `(register, 0x40c8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 43 | `0x540a60` | **BRANCH** | `` | `(ram, 0x540a7c, 1)` | Unconditional jump to target address |
| 44 | `0x540a64` | **COPY** | `(register, 0x40b8, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 45 | `0x540a68` | **COPY** | `(register, 0x40c0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 46 | `0x540a6c` | **COPY** | `(register, 0x40b0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 47 | `0x540a70` | **COPY** | `(register, 0x40c8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 48 | `0x540a74` | **BRANCH** | `` | `(ram, 0x540a7c, 1)` | Unconditional jump to target address |
| 49 | `0x540a78` | **COPY** | `(register, 0x40c8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 50 | `0x540a7c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000106, 8)` | Load value from memory address |
| 51 | `0x540a7c` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(register, 0x40c8, 4), (register, 0x40c8, 4), (register, 0x40c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x540a7c` | **MULTIEQUAL** | `(register, 0x40b8, 1)` | `(register, 0x4000, 1), (register, 0x4000, 1), (register, 0x40b8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x540a7c` | **MULTIEQUAL** | `(register, 0x40c0, 1)` | `(register, 0x4000, 1), (register, 0x4000, 1), (register, 0x40c0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x540a7c` | **MULTIEQUAL** | `(register, 0x40b0, 1)` | `(register, 0x4000, 1), (register, 0x4000, 1), (register, 0x40b0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x540a7c` | **PTRSUB** | `(unique, 0x10000106, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x540a80` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 57 | `0x540a80` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x540a88` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 59 | `0x540a88` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 60 | `0x540a8c` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4008, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 61 | `0x540a90` | **INT_AND** | `(unique, 0x24900, 4)` | `(register, 0x40c8, 4), (register, 0x4000, 4)` | Bitwise AND |
| 62 | `0x540a94` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 63 | `0x540a94` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 64 | `0x540a94` | **CBRANCH** | `` | `(ram, 0x540b44, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 65 | `0x540a98` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000116, 8)` | Load value from memory address |
| 66 | `0x540a98` | **PTRSUB** | `(unique, 0x10000116, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x540aa0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 68 | `0x540aa0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xa, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 69 | `0x540aa4` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 70 | `0x540aa8` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 71 | `0x540aa8` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 72 | `0x540aa8` | **CBRANCH** | `` | `(ram, 0x540b08, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 73 | `0x540aac` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(register, 0x40b8, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 74 | `0x540aac` | **CBRANCH** | `` | `(ram, 0x540abc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 75 | `0x540ab0` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 76 | `0x540ab0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x540ab8` | **CALL** | `` | `(ram, 0x323fc0, 8), (unique, 0x10000251, 8), (register, 0x4008, 8)` | Direct function call |
| 78 | `0x540ab8` | **CAST** | `(unique, 0x10000251, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 79 | `0x540abc` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(register, 0x40c0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 80 | `0x540abc` | **CBRANCH** | `` | `(ram, 0x540aec, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 81 | `0x540ac0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000126, 8)` | Load value from memory address |
| 82 | `0x540ac0` | **PTRSUB** | `(unique, 0x10000126, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x540ac8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 84 | `0x540ac8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 85 | `0x540acc` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 86 | `0x540ad0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x9, 4)` | Integer inequality comparison (!=) |
| 87 | `0x540ad4` | **CBRANCH** | `` | `(ram, 0x540ae0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 88 | `0x540ad8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 89 | `0x540ad8` | **PTRADD** | `(unique, 0x1000012e, 8)` | `(register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 90 | `0x540ad8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000012e, 8), (const, 0xd, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x540adc` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000b8, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 92 | `0x540adc` | **CBRANCH** | `` | `(ram, 0x540aec, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 93 | `0x540adc` | **INT_RIGHT** | `(unique, 0x100000b7, 1)` | `(unique, 0x10000259, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 94 | `0x540adc` | **INT_AND** | `(unique, 0x100000b8, 1)` | `(unique, 0x100000b7, 1), (const, 0x1, 1)` | Bitwise AND |
| 95 | `0x540adc` | **CAST** | `(unique, 0x10000259, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 96 | `0x540ae0` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 97 | `0x540ae0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x540ae8` | **CALL** | `` | `(ram, 0x329dc0, 8), (unique, 0x1000025a, 8), (register, 0x4008, 8)` | Direct function call |
| 99 | `0x540ae8` | **CAST** | `(unique, 0x1000025a, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 100 | `0x540aec` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(register, 0x40b0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 101 | `0x540aec` | **CBRANCH** | `` | `(ram, 0x540afc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 102 | `0x540af0` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 103 | `0x540af0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x540af8` | **CALL** | `` | `(ram, 0x32f1a0, 8), (unique, 0x10000262, 8), (register, 0x4008, 8)` | Direct function call |
| 105 | `0x540af8` | **CAST** | `(unique, 0x10000262, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 106 | `0x540afc` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 107 | `0x540afc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x540b04` | **CALL** | `` | `(ram, 0x319310, 8), (unique, 0x1000026a, 8), (register, 0x4008, 8)` | Direct function call |
| 109 | `0x540b04` | **CAST** | `(unique, 0x1000026a, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 110 | `0x540b08` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 111 | `0x540b08` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x540b0c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x1000015e, 8)` | Load value from memory address |
| 113 | `0x540b0c` | **PTRSUB** | `(unique, 0x1000015e, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x540b14` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 115 | `0x540b14` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x540b18` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 117 | `0x540b18` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 118 | `0x540b1c` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 119 | `0x540b20` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000016e, 8)` | Load value from memory address |
| 120 | `0x540b20` | **PTRSUB** | `(unique, 0x1000016e, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x540b2c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 122 | `0x540b2c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 123 | `0x540b30` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 124 | `0x540b40` | **CALL** | `` | `(ram, 0x327520, 8), (register, 0x40b0, 8), (register, 0x4000, 4), (re...` | Direct function call |
| 125 | `0x540b44` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 126 | `0x540b44` | **CBRANCH** | `` | `(ram, 0x540ba4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 127 | `0x540b48` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 128 | `0x540b48` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x540b50` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(const, 0xf, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 130 | `0x540b50` | **CBRANCH** | `` | `(ram, 0x540ba4, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 131 | `0x540b54` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000017e, 8)` | Load value from memory address |
| 132 | `0x540b54` | **PTRSUB** | `(unique, 0x1000017e, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x540b5c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 134 | `0x540b5c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 135 | `0x540b60` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 136 | `0x540b60` | **INT_ZEXT** | `(unique, 0x10000272, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 137 | `0x540b60` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000272, 8)` | Type cast without changing bit representation |
| 138 | `0x540b6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4010, 1)` | Store value to memory address |
| 139 | `0x540b6c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x540b70` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 141 | `0x540b70` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x540b74` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 143 | `0x540b74` | **CBRANCH** | `` | `(ram, 0x540b88, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 144 | `0x540b78` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000196, 8)` | Load value from memory address |
| 145 | `0x540b78` | **PTRSUB** | `(unique, 0x10000196, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x540b80` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 147 | `0x540b80` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x9, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 148 | `0x540b84` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 149 | `0x540b88` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 150 | `0x540b88` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 151 | `0x540b88` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x540b90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 153 | `0x540b90` | **PTRSUB** | `(unique, 0x100001b6, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x540b90` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100001b6, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 155 | `0x540b94` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 156 | `0x540b94` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x540b98` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 158 | `0x540b9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 159 | `0x540b9c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x540ba8` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 161 | `0x540ba8` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 162 | `0x540ba8` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 163 | `0x540bc0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 164 | `0x540bc0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 165 | `0x540bc0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_AND | Bitwise AND |
| INT_EQUAL | Integer equality comparison (==) |
| CALL | Direct function call |
| CAST | Type cast without changing bit representation |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_SLESS | Signed integer less-than (<) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| STORE | Store value to memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar6 | (register, 0x4000, 4) | ? | — | 97 | 103 | 6 |
| iVar6 | (register, 0x4000, 4) | ? | — | 169 | 175 | 6 |
| iVar6 | (register, 0x4000, 4) | ? | — | 221 | 235 | 14 |
| uVar5 | (register, 0x4000, 4) | ? | — | 48 | 50 | 2 |
| uVar5 | (register, 0x4000, 4) | ? | — | 262 | 867 | 605 |
| uVar5 | (register, 0x40c8, 4) | ? | — | 127 | 1099 | 972 |
| uVar5 | (register, 0x40c8, 4) | ? | — | 1099 | 1101 | 2 |
| uVar5 | (register, 0x40c8, 4) | ? | — | 1098 | 1099 | 1 |
| uVar5 | (register, 0x40c8, 4) | ? | — | 1099 | 1100 | 1 |
| bVar4 | (register, 0x4000, 1) | ? | — | 84 | 89 | 5 |
| bVar3 | (register, 0x4000, 1) | ? | — | 73 | 1411 | 1338 |
| bVar3 | (register, 0x40b0, 1) | ? | — | 197 | 1411 | 1214 |
| bVar3 | (register, 0x40b0, 1) | ? | — | 1411 | 1412 | 1 |
| this | (register, 0x4000, 8) | ? | — | 1416 | 1449 | 33 |
| pCVar9 | (register, 0x4000, 8) | ? | — | 280 | 1475 | 1195 |
| iEventPriority | (register, 0x4000, 4) | ? | — | 230 | 235 | 5 |
| uVar8 | (register, 0x4000, 4) | ? | — | 141 | 143 | 2 |
| uVar7 | (register, 0x4000, 4) | ? | — | 126 | 130 | 4 |
| this_00 | (register, 0x40b0, 8) | ? | — | 216 | 235 | 19 |
| rEvent | (register, 0x4008, 8) | ? | — | 48 | 1474 | 1426 |
| bVar2 | (register, 0x4000, 1) | ? | — | 66 | 1408 | 1342 |
| bVar2 | (register, 0x40c0, 1) | ? | — | 159 | 1408 | 1249 |
| bVar2 | (register, 0x40c0, 1) | ? | — | 1408 | 1409 | 1 |
| bForcePersistence | (register, 0x4010, 1) | ? | — | 268 | 268 | 0 |
| bVar1 | (register, 0x4000, 1) | ? | — | 59 | 1405 | 1346 |
| bVar1 | (register, 0x40b8, 1) | ? | — | 149 | 1405 | 1256 |
| bVar1 | (register, 0x40b8, 1) | ? | — | 1405 | 1406 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CEventGroup * | 1 |
| rEvent | CEvent * | 1 |
| bForcePersistence | bool | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CEventGroup * | (register, 0x4000, 8) |
| pCVar9 | CEvent * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar5 | (register, 0x40c8, 4) | 0x540a7c | INT_AND@0x540a90 |
| bVar3 | (register, 0x40b0, 1) | 0x540a7c | INT_NOTEQUAL@0x540aec |
| bVar2 | (register, 0x40c0, 1) | 0x540a7c | INT_NOTEQUAL@0x540abc |
| bVar1 | (register, 0x40b8, 1) | 0x540a7c | INT_NOTEQUAL@0x540aac |

### SSA Def-Use Graph

Nodes: 27 | Edges: 101

## Decompiler AST

Nodes: 360 | Edges: 359

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5409a4 | — |
| block_1 | BlockNode | B1 | 0x5409d0 | — |
| block_2 | BlockNode | B2 | 0x540a64 | — |
| block_3 | BlockNode | B3 | 0x5409e4 | — |
| block_4 | BlockNode | B4 | 0x540a3c | — |
| block_5 | BlockNode | B5 | 0x540a54 | — |
| block_6 | BlockNode | B6 | 0x540a5c | — |
| block_7 | BlockNode | B7 | 0x540a78 | — |
| block_8 | BlockNode | B8 | 0x540a7c | — |
| block_9 | BlockNode | B9 | 0x540a98 | — |
| block_10 | BlockNode | B10 | 0x540aac | — |
| block_11 | BlockNode | B11 | 0x540ab0 | — |
| block_12 | BlockNode | B12 | 0x540abc | — |
| block_13 | BlockNode | B13 | 0x540ac0 | — |
| block_14 | BlockNode | B14 | 0x540ad8 | — |
| block_15 | BlockNode | B15 | 0x540ae0 | — |
| block_16 | BlockNode | B16 | 0x540aec | — |
| block_17 | BlockNode | B17 | 0x540af0 | — |
| block_18 | BlockNode | B18 | 0x540afc | — |
| block_19 | BlockNode | B19 | 0x540b08 | — |
| block_20 | BlockNode | B20 | 0x540b44 | — |
| block_21 | BlockNode | B21 | 0x540ba4 | — |
| block_22 | BlockNode | B22 | 0x540b48 | — |
| block_23 | BlockNode | B23 | 0x540b54 | — |
| block_24 | BlockNode | B24 | 0x540b78 | — |
| block_25 | BlockNode | B25 | 0x540b88 | — |
| block_26 | BlockNode | B26 | 0x540ba4 | — |
| stmt_0 | StmtNode | load | 0x5409c0 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5409c0 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5409cc | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x5409cc | 3 |
| expr_7 | ExprNode | None (ram, 0x540b48, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | load | 0x5409d0 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000ce, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5409d0 | 5 |
| expr_11 | ExprNode | (unique, 0x100000ce, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | load | 0x5409d8 | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x5409d8 | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0xa, 8), (const, 0x8, 8) | — | — |
| stmt_16 | StmtNode | call | 0x5409dc | 8 |
| expr_17 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x5409e0 | 9 |
| expr_19 | ExprNode | (unique, 0x30a00, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x5409e0 | 10 |
| expr_21 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x5409e0 | 11 |
| expr_23 | ExprNode | None (ram, 0x540a64, 1), (unique, 0x30c00, 1) | — | — |
| stmt_24 | StmtNode | load | 0x5409e4 | 12 |
| expr_25 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x5409e4 | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_28 | StmtNode | call | 0x5409f0 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 1) (ram, 0x319fc0, 8), (unique, 0x10000229, 8), (register,... | — | — |
| stmt_30 | StmtNode | assignment | 0x5409f0 | 15 |
| expr_31 | ExprNode | (unique, 0x10000229, 8) (register, 0x4008, 8) | — | — |
| stmt_32 | StmtNode | load | 0x5409f4 | 16 |
| expr_33 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x5409f4 | 17 |
| expr_35 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_36 | StmtNode | call | 0x540a04 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 1) (ram, 0x319fc0, 8), (unique, 0x10000231, 8), (register,... | — | — |
| stmt_38 | StmtNode | assignment | 0x540a04 | 19 |
| expr_39 | ExprNode | (unique, 0x10000231, 8) (register, 0x4008, 8) | — | — |
| stmt_40 | StmtNode | load | 0x540a08 | 20 |
| expr_41 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x540a08 | 21 |
| expr_43 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_44 | StmtNode | call | 0x540a18 | 22 |
| expr_45 | ExprNode | (register, 0x4000, 1) (ram, 0x319fc0, 8), (unique, 0x10000239, 8), (register,... | — | — |
| stmt_46 | StmtNode | assignment | 0x540a18 | 23 |
| expr_47 | ExprNode | (unique, 0x10000239, 8) (register, 0x4008, 8) | — | — |
| stmt_48 | StmtNode | load | 0x540a1c | 24 |
| expr_49 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x540a1c | 25 |
| expr_51 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_52 | StmtNode | call | 0x540a2c | 26 |
| expr_53 | ExprNode | None (ram, 0x31bdc0, 8), (unique, 0x10000241, 8), (register, 0x4008, 8), (con... | — | — |
| stmt_54 | StmtNode | assignment | 0x540a2c | 27 |
| expr_55 | ExprNode | (unique, 0x10000241, 8) (register, 0x4008, 8) | — | — |
| stmt_56 | StmtNode | call | 0x540a34 | 28 |
| expr_57 | ExprNode | (register, 0x4000, 1) (ram, 0x32a730, 8), (unique, 0x10000249, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x540a34 | 29 |
| expr_59 | ExprNode | (unique, 0x10000249, 8) (register, 0x4008, 8) | — | — |
| stmt_60 | StmtNode | branch | 0x540a38 | 30 |
| expr_61 | ExprNode | None (ram, 0x540a5c, 1), (register, 0x4000, 1) | — | — |
| stmt_62 | StmtNode | load | 0x540a3c | 31 |
| expr_63 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000f6, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x540a3c | 32 |
| expr_65 | ExprNode | (unique, 0x100000f6, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | load | 0x540a44 | 33 |
| expr_67 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x540a44 | 34 |
| expr_69 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_70 | StmtNode | call | 0x540a48 | 35 |
| expr_71 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x540a4c | 36 |
| expr_73 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x9, 4) | — | — |
| stmt_74 | StmtNode | branch | 0x540a50 | 37 |
| expr_75 | ExprNode | None (ram, 0x540a78, 1), (register, 0x108, 1) | — | — |
| stmt_76 | StmtNode | load | 0x540a54 | 38 |
| expr_77 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x540a54 | 39 |
| expr_79 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0xd, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x540a58 | 40 |
| expr_81 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_82 | StmtNode | branch | 0x540a58 | 41 |
| expr_83 | ExprNode | None (ram, 0x540a78, 1), (unique, 0x31500, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x540a5c | 42 |
| expr_85 | ExprNode | (register, 0x40c8, 4) (const, 0x1, 4) | — | — |
| stmt_86 | StmtNode | branch | 0x540a60 | 43 |
| expr_87 | ExprNode | None (ram, 0x540a7c, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x540a64 | 44 |
| expr_89 | ExprNode | (register, 0x40b8, 1) (const, 0x0, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x540a68 | 45 |
| expr_91 | ExprNode | (register, 0x40c0, 1) (const, 0x0, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x540a6c | 46 |
| expr_93 | ExprNode | (register, 0x40b0, 1) (const, 0x0, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x540a70 | 47 |
| expr_95 | ExprNode | (register, 0x40c8, 4) (const, 0x1, 4) | — | — |
| stmt_96 | StmtNode | branch | 0x540a74 | 48 |
| expr_97 | ExprNode | None (ram, 0x540a7c, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x540a78 | 49 |
| expr_99 | ExprNode | (register, 0x40c8, 4) (const, 0x0, 4) | — | — |
| stmt_100 | StmtNode | load | 0x540a7c | 50 |
| expr_101 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000106, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x540a7c | 51 |
| expr_103 | ExprNode | (register, 0x40c8, 4) (register, 0x40c8, 4), (register, 0x40c8, 4), (register... | — | — |
| stmt_104 | StmtNode | assignment | 0x540a7c | 52 |
| expr_105 | ExprNode | (register, 0x40b8, 1) (register, 0x4000, 1), (register, 0x4000, 1), (register... | — | — |
| stmt_106 | StmtNode | assignment | 0x540a7c | 53 |
| expr_107 | ExprNode | (register, 0x40c0, 1) (register, 0x4000, 1), (register, 0x4000, 1), (register... | — | — |
| stmt_108 | StmtNode | assignment | 0x540a7c | 54 |
| expr_109 | ExprNode | (register, 0x40b0, 1) (register, 0x4000, 1), (register, 0x4000, 1), (register... | — | — |
| stmt_110 | StmtNode | assignment | 0x540a7c | 55 |
| expr_111 | ExprNode | (unique, 0x10000106, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | load | 0x540a80 | 56 |
| expr_113 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x540a80 | 57 |
| expr_115 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_116 | StmtNode | load | 0x540a88 | 58 |
| expr_117 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x540a88 | 59 |
| expr_119 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x6, 8), (const, 0x8, 8) | — | — |
| stmt_120 | StmtNode | call | 0x540a8c | 60 |
| expr_121 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4008, 8), (register... | — | — |
| stmt_122 | StmtNode | assignment | 0x540a90 | 61 |
| expr_123 | ExprNode | (unique, 0x24900, 4) (register, 0x40c8, 4), (register, 0x4000, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x540a94 | 62 |
| expr_125 | ExprNode | (unique, 0x30a00, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x540a94 | 63 |
| expr_127 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_128 | StmtNode | branch | 0x540a94 | 64 |
| expr_129 | ExprNode | None (ram, 0x540b44, 1), (unique, 0x30c00, 1) | — | — |
| stmt_130 | StmtNode | load | 0x540a98 | 65 |
| expr_131 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000116, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x540a98 | 66 |
| expr_133 | ExprNode | (unique, 0x10000116, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | load | 0x540aa0 | 67 |
| expr_135 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x540aa0 | 68 |
| expr_137 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0xa, 8), (const, 0x8, 8) | — | — |
| stmt_138 | StmtNode | call | 0x540aa4 | 69 |
| expr_139 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x540aa8 | 70 |
| expr_141 | ExprNode | (unique, 0x30a00, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x540aa8 | 71 |
| expr_143 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_144 | StmtNode | branch | 0x540aa8 | 72 |
| expr_145 | ExprNode | None (ram, 0x540b08, 1), (unique, 0x30c00, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x540aac | 73 |
| expr_147 | ExprNode | (unique, 0x30c00, 1) (register, 0x40b8, 1), (const, 0x0, 1) | — | — |
| stmt_148 | StmtNode | branch | 0x540aac | 74 |
| expr_149 | ExprNode | None (ram, 0x540abc, 1), (unique, 0x30c00, 1) | — | — |
| stmt_150 | StmtNode | load | 0x540ab0 | 75 |
| expr_151 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x540ab0 | 76 |
| expr_153 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_154 | StmtNode | call | 0x540ab8 | 77 |
| expr_155 | ExprNode | None (ram, 0x323fc0, 8), (unique, 0x10000251, 8), (register, 0x4008, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x540ab8 | 78 |
| expr_157 | ExprNode | (unique, 0x10000251, 8) (register, 0x4008, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x540abc | 79 |
| expr_159 | ExprNode | (unique, 0x30c00, 1) (register, 0x40c0, 1), (const, 0x0, 1) | — | — |
| stmt_160 | StmtNode | branch | 0x540abc | 80 |
| expr_161 | ExprNode | None (ram, 0x540aec, 1), (unique, 0x30c00, 1) | — | — |
| stmt_162 | StmtNode | load | 0x540ac0 | 81 |
| expr_163 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000126, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x540ac0 | 82 |
| expr_165 | ExprNode | (unique, 0x10000126, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | load | 0x540ac8 | 83 |
| expr_167 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x540ac8 | 84 |
| expr_169 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_170 | StmtNode | call | 0x540acc | 85 |
| expr_171 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x540ad0 | 86 |
| expr_173 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x9, 4) | — | — |
| stmt_174 | StmtNode | branch | 0x540ad4 | 87 |
| expr_175 | ExprNode | None (ram, 0x540ae0, 1), (register, 0x108, 1) | — | — |
| stmt_176 | StmtNode | load | 0x540ad8 | 88 |
| expr_177 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x540ad8 | 89 |
| expr_179 | ExprNode | (unique, 0x1000012e, 8) (register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x540ad8 | 90 |
| expr_181 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000012e, 8), (const, 0xd, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x540adc | 91 |
| expr_183 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100000b8, 1), (const, 0x0, 1) | — | — |
| stmt_184 | StmtNode | branch | 0x540adc | 92 |
| expr_185 | ExprNode | None (ram, 0x540aec, 1), (unique, 0x30c00, 1) | — | — |
| stmt_186 | StmtNode | assignment | 0x540adc | 93 |
| expr_187 | ExprNode | (unique, 0x100000b7, 1) (unique, 0x10000259, 1), (const, 0x4, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x540adc | 94 |
| expr_189 | ExprNode | (unique, 0x100000b8, 1) (unique, 0x100000b7, 1), (const, 0x1, 1) | — | — |
| stmt_190 | StmtNode | assignment | 0x540adc | 95 |
| expr_191 | ExprNode | (unique, 0x10000259, 1) (unique, 0x4a100, 1) | — | — |
| stmt_192 | StmtNode | load | 0x540ae0 | 96 |
| expr_193 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x540ae0 | 97 |
| expr_195 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_196 | StmtNode | call | 0x540ae8 | 98 |
| expr_197 | ExprNode | None (ram, 0x329dc0, 8), (unique, 0x1000025a, 8), (register, 0x4008, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x540ae8 | 99 |
| expr_199 | ExprNode | (unique, 0x1000025a, 8) (register, 0x4008, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x540aec | 100 |
| expr_201 | ExprNode | (unique, 0x30c00, 1) (register, 0x40b0, 1), (const, 0x0, 1) | — | — |
| stmt_202 | StmtNode | branch | 0x540aec | 101 |
| expr_203 | ExprNode | None (ram, 0x540afc, 1), (unique, 0x30c00, 1) | — | — |
| stmt_204 | StmtNode | load | 0x540af0 | 102 |
| expr_205 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x540af0 | 103 |
| expr_207 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_208 | StmtNode | call | 0x540af8 | 104 |
| expr_209 | ExprNode | None (ram, 0x32f1a0, 8), (unique, 0x10000262, 8), (register, 0x4008, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x540af8 | 105 |
| expr_211 | ExprNode | (unique, 0x10000262, 8) (register, 0x4008, 8) | — | — |
| stmt_212 | StmtNode | load | 0x540afc | 106 |
| expr_213 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x540afc | 107 |
| expr_215 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_216 | StmtNode | call | 0x540b04 | 108 |
| expr_217 | ExprNode | None (ram, 0x319310, 8), (unique, 0x1000026a, 8), (register, 0x4008, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x540b04 | 109 |
| expr_219 | ExprNode | (unique, 0x1000026a, 8) (register, 0x4008, 8) | — | — |
| stmt_220 | StmtNode | load | 0x540b08 | 110 |
| expr_221 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x540b08 | 111 |
| expr_223 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_224 | StmtNode | load | 0x540b0c | 112 |
| expr_225 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x1000015e, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x540b0c | 113 |
| expr_227 | ExprNode | (unique, 0x1000015e, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | load | 0x540b14 | 114 |
| expr_229 | ExprNode | (register, 0x40b0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x540b14 | 115 |
| expr_231 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x538, 8) | — | — |
| stmt_232 | StmtNode | load | 0x540b18 | 116 |
| expr_233 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x540b18 | 117 |
| expr_235 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_236 | StmtNode | call | 0x540b1c | 118 |
| expr_237 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_238 | StmtNode | load | 0x540b20 | 119 |
| expr_239 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000016e, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x540b20 | 120 |
| expr_241 | ExprNode | (unique, 0x1000016e, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_242 | StmtNode | load | 0x540b2c | 121 |
| expr_243 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x540b2c | 122 |
| expr_245 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_246 | StmtNode | call | 0x540b30 | 123 |
| expr_247 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_248 | StmtNode | call | 0x540b40 | 124 |
| expr_249 | ExprNode | None (ram, 0x327520, 8), (register, 0x40b0, 8), (register, 0x4000, 4), (regis... | — | — |
| stmt_250 | StmtNode | assignment | 0x540b44 | 125 |
| expr_251 | ExprNode | (unique, 0x31500, 1) (unique, 0x24900, 4), (const, 0x0, 4) | — | — |
| stmt_252 | StmtNode | branch | 0x540b44 | 126 |
| expr_253 | ExprNode | None (ram, 0x540ba4, 1), (unique, 0x31500, 1) | — | — |
| stmt_254 | StmtNode | load | 0x540b48 | 127 |
| expr_255 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x540b48 | 128 |
| expr_257 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x540b50 | 129 |
| expr_259 | ExprNode | (unique, 0x2800, 1) (const, 0xf, 4), (unique, 0x48f00, 4) | — | — |
| stmt_260 | StmtNode | branch | 0x540b50 | 130 |
| expr_261 | ExprNode | None (ram, 0x540ba4, 1), (unique, 0x2800, 1) | — | — |
| stmt_262 | StmtNode | load | 0x540b54 | 131 |
| expr_263 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000017e, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x540b54 | 132 |
| expr_265 | ExprNode | (unique, 0x1000017e, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_266 | StmtNode | load | 0x540b5c | 133 |
| expr_267 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x540b5c | 134 |
| expr_269 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_270 | StmtNode | call | 0x540b60 | 135 |
| expr_271 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x540b60 | 136 |
| expr_273 | ExprNode | (unique, 0x10000272, 8) (register, 0x4000, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x540b60 | 137 |
| expr_275 | ExprNode | (register, 0x4000, 8) (unique, 0x10000272, 8) | — | — |
| stmt_276 | StmtNode | store | 0x540b6c | 138 |
| expr_277 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4010, 1) | — | — |
| stmt_278 | StmtNode | assignment | 0x540b6c | 139 |
| expr_279 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_280 | StmtNode | load | 0x540b70 | 140 |
| expr_281 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x540b70 | 141 |
| expr_283 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x540b74 | 142 |
| expr_285 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_286 | StmtNode | branch | 0x540b74 | 143 |
| expr_287 | ExprNode | None (ram, 0x540b88, 1), (unique, 0x31600, 1) | — | — |
| stmt_288 | StmtNode | load | 0x540b78 | 144 |
| expr_289 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000196, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x540b78 | 145 |
| expr_291 | ExprNode | (unique, 0x10000196, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_292 | StmtNode | load | 0x540b80 | 146 |
| expr_293 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x540b80 | 147 |
| expr_295 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x9, 8), (const, 0x8, 8) | — | — |
| stmt_296 | StmtNode | call | 0x540b84 | 148 |
| expr_297 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_298 | StmtNode | load | 0x540b88 | 149 |
| expr_299 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x540b88 | 150 |
| expr_301 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x540b88 | 151 |
| expr_303 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_304 | StmtNode | store | 0x540b90 | 152 |
| expr_305 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x540b90 | 153 |
| expr_307 | ExprNode | (unique, 0x100001b6, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x540b90 | 154 |
| expr_309 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001b6, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_310 | StmtNode | load | 0x540b94 | 155 |
| expr_311 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x540b94 | 156 |
| expr_313 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x540b98 | 157 |
| expr_315 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_316 | StmtNode | store | 0x540b9c | 158 |
| expr_317 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x540b9c | 159 |
| expr_319 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x540ba8 | 160 |
| expr_321 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x540ba8 | 161 |
| expr_323 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x540ba8 | 162 |
| expr_325 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_326 | StmtNode | return | 0x540bc0 | 163 |
| expr_327 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_328 | StmtNode | return | 0x540bc0 | 164 |
| expr_329 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_330 | StmtNode | return | 0x540bc0 | 165 |
| expr_331 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5409c0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x5409c0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 2 | 0x5409cc | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 3 | 0x5409cc | if ((unique, 0x31600, 1)) goto (ram, 0x540b48, 1) |  | (ram, 0x540b48, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x5409d0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000ce, 8) | exact |
| 5 | 0x5409d0 | (unique, 0x100000ce, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000ce, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 6 | 0x5409d8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 7 | 0x5409d8 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0xa, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0xa, 8), (const, 0x8, 8) | inferred |
| 8 | 0x5409dc | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4008, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 9 | 0x5409e0 | (unique, 0x30a00, 4) = int_and((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 10 | 0x5409e0 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 11 | 0x5409e0 | if ((unique, 0x30c00, 1)) goto (ram, 0x540a64, 1) |  | (ram, 0x540a64, 1), (unique, 0x30c00, 1) | inferred |
| 12 | 0x5409e4 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 13 | 0x5409e4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 14 | 0x5409f0 | (register, 0x4000, 1) = (ram, 0x319fc0, 8)((unique, 0x10000229, 8), (register, 0x4008, 8), (const, 0x4b0, 4)) | (register, 0x4000, 1) | (ram, 0x319fc0, 8), (unique, 0x10000229, 8), (register, 0x4008, 8),... | inferred |
| 15 | 0x5409f0 | (unique, 0x10000229, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000229, 8) | (register, 0x4008, 8) | inferred |
| 16 | 0x5409f4 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 17 | 0x5409f4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 18 | 0x540a04 | (register, 0x4000, 1) = (ram, 0x319fc0, 8)((unique, 0x10000231, 8), (register, 0x4008, 8), (const, 0x6a4, 4)) | (register, 0x4000, 1) | (ram, 0x319fc0, 8), (unique, 0x10000231, 8), (register, 0x4008, 8),... | inferred |
| 19 | 0x540a04 | (unique, 0x10000231, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000231, 8) | (register, 0x4008, 8) | inferred |
| 20 | 0x540a08 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 21 | 0x540a08 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 22 | 0x540a18 | (register, 0x4000, 1) = (ram, 0x319fc0, 8)((unique, 0x10000239, 8), (register, 0x4008, 8), (const, 0x12c, 4)) | (register, 0x4000, 1) | (ram, 0x319fc0, 8), (unique, 0x10000239, 8), (register, 0x4008, 8),... | inferred |
| 23 | 0x540a18 | (unique, 0x10000239, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000239, 8) | (register, 0x4008, 8) | inferred |
| 24 | 0x540a1c | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 25 | 0x540a1c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 26 | 0x540a2c | (ram, 0x31bdc0, 8)((unique, 0x10000241, 8), (register, 0x4008, 8), (const, 0x0, 1)) |  | (ram, 0x31bdc0, 8), (unique, 0x10000241, 8), (register, 0x4008, 8),... | inferred |
| 27 | 0x540a2c | (unique, 0x10000241, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000241, 8) | (register, 0x4008, 8) | inferred |
| 28 | 0x540a34 | (register, 0x4000, 1) = (ram, 0x32a730, 8)((unique, 0x10000249, 8)) | (register, 0x4000, 1) | (ram, 0x32a730, 8), (unique, 0x10000249, 8) | inferred |
| 29 | 0x540a34 | (unique, 0x10000249, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000249, 8) | (register, 0x4008, 8) | inferred |
| 30 | 0x540a38 | if ((register, 0x4000, 1)) goto (ram, 0x540a5c, 1) |  | (ram, 0x540a5c, 1), (register, 0x4000, 1) | inferred |
| 31 | 0x540a3c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000f6, 8) | exact |
| 32 | 0x540a3c | (unique, 0x100000f6, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000f6, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 33 | 0x540a44 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 34 | 0x540a44 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 35 | 0x540a48 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4008, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 36 | 0x540a4c | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x9, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x9, 4) | inferred |
| 37 | 0x540a50 | if ((register, 0x108, 1)) goto (ram, 0x540a78, 1) |  | (ram, 0x540a78, 1), (register, 0x108, 1) | inferred |
| 38 | 0x540a54 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 39 | 0x540a54 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0xd, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0xd, 8) | inferred |
| 40 | 0x540a58 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 41 | 0x540a58 | if ((unique, 0x31500, 1)) goto (ram, 0x540a78, 1) |  | (ram, 0x540a78, 1), (unique, 0x31500, 1) | inferred |
| 42 | 0x540a5c | (register, 0x40c8, 4) = copy((const, 0x1, 4)) | (register, 0x40c8, 4) | (const, 0x1, 4) | inferred |
| 43 | 0x540a60 | branch((ram, 0x540a7c, 1)) |  | (ram, 0x540a7c, 1) | inferred |
| 44 | 0x540a64 | (register, 0x40b8, 1) = copy((const, 0x0, 1)) | (register, 0x40b8, 1) | (const, 0x0, 1) | inferred |
| 45 | 0x540a68 | (register, 0x40c0, 1) = copy((const, 0x0, 1)) | (register, 0x40c0, 1) | (const, 0x0, 1) | inferred |
| 46 | 0x540a6c | (register, 0x40b0, 1) = copy((const, 0x0, 1)) | (register, 0x40b0, 1) | (const, 0x0, 1) | inferred |
| 47 | 0x540a70 | (register, 0x40c8, 4) = copy((const, 0x1, 4)) | (register, 0x40c8, 4) | (const, 0x1, 4) | inferred |
| 48 | 0x540a74 | branch((ram, 0x540a7c, 1)) |  | (ram, 0x540a7c, 1) | inferred |
| 49 | 0x540a78 | (register, 0x40c8, 4) = copy((const, 0x0, 4)) | (register, 0x40c8, 4) | (const, 0x0, 4) | inferred |
| 50 | 0x540a7c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000106, 8) | exact |
| 51 | 0x540a7c | (register, 0x40c8, 4) = phi((register, 0x40c8, 4), (register, 0x40c8, 4), (register, 0x40c8, 4)) | (register, 0x40c8, 4) | (register, 0x40c8, 4), (register, 0x40c8, 4), (register, 0x40c8, 4) | inferred |
| 52 | 0x540a7c | (register, 0x40b8, 1) = phi((register, 0x4000, 1), (register, 0x4000, 1), (register, 0x40b8, 1)) | (register, 0x40b8, 1) | (register, 0x4000, 1), (register, 0x4000, 1), (register, 0x40b8, 1) | inferred |
| 53 | 0x540a7c | (register, 0x40c0, 1) = phi((register, 0x4000, 1), (register, 0x4000, 1), (register, 0x40c0, 1)) | (register, 0x40c0, 1) | (register, 0x4000, 1), (register, 0x4000, 1), (register, 0x40c0, 1) | inferred |
| 54 | 0x540a7c | (register, 0x40b0, 1) = phi((register, 0x4000, 1), (register, 0x4000, 1), (register, 0x40b0, 1)) | (register, 0x40b0, 1) | (register, 0x4000, 1), (register, 0x4000, 1), (register, 0x40b0, 1) | inferred |
| 55 | 0x540a7c | (unique, 0x10000106, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000106, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 56 | 0x540a80 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 57 | 0x540a80 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 58 | 0x540a88 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 59 | 0x540a88 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x6, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x6, 8), (const, 0x8, 8) | inferred |
| 60 | 0x540a8c | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4008, 8), (register, 0x4008, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4008, 8), (register, 0x4008, 8) | inferred |
| 61 | 0x540a90 | (unique, 0x24900, 4) = int_and((register, 0x40c8, 4), (register, 0x4000, 4)) | (unique, 0x24900, 4) | (register, 0x40c8, 4), (register, 0x4000, 4) | inferred |
| 62 | 0x540a94 | (unique, 0x30a00, 4) = int_and((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 63 | 0x540a94 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 64 | 0x540a94 | if ((unique, 0x30c00, 1)) goto (ram, 0x540b44, 1) |  | (ram, 0x540b44, 1), (unique, 0x30c00, 1) | inferred |
| 65 | 0x540a98 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000116, 8) | exact |
| 66 | 0x540a98 | (unique, 0x10000116, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000116, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 67 | 0x540aa0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 68 | 0x540aa0 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0xa, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0xa, 8), (const, 0x8, 8) | inferred |
| 69 | 0x540aa4 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4008, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 70 | 0x540aa8 | (unique, 0x30a00, 4) = int_and((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 71 | 0x540aa8 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 72 | 0x540aa8 | if ((unique, 0x30c00, 1)) goto (ram, 0x540b08, 1) |  | (ram, 0x540b08, 1), (unique, 0x30c00, 1) | inferred |
| 73 | 0x540aac | (unique, 0x30c00, 1) = int_notequal((register, 0x40b8, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (register, 0x40b8, 1), (const, 0x0, 1) | inferred |
| 74 | 0x540aac | if ((unique, 0x30c00, 1)) goto (ram, 0x540abc, 1) |  | (ram, 0x540abc, 1), (unique, 0x30c00, 1) | inferred |
| 75 | 0x540ab0 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 76 | 0x540ab0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 77 | 0x540ab8 | (ram, 0x323fc0, 8)((unique, 0x10000251, 8), (register, 0x4008, 8)) |  | (ram, 0x323fc0, 8), (unique, 0x10000251, 8), (register, 0x4008, 8) | inferred |
| 78 | 0x540ab8 | (unique, 0x10000251, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000251, 8) | (register, 0x4008, 8) | inferred |
| 79 | 0x540abc | (unique, 0x30c00, 1) = int_notequal((register, 0x40c0, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (register, 0x40c0, 1), (const, 0x0, 1) | inferred |
| 80 | 0x540abc | if ((unique, 0x30c00, 1)) goto (ram, 0x540aec, 1) |  | (ram, 0x540aec, 1), (unique, 0x30c00, 1) | inferred |
| 81 | 0x540ac0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000126, 8) | exact |
| 82 | 0x540ac0 | (unique, 0x10000126, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000126, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 83 | 0x540ac8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 84 | 0x540ac8 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 85 | 0x540acc | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4008, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 86 | 0x540ad0 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x9, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x9, 4) | inferred |
| 87 | 0x540ad4 | if ((register, 0x108, 1)) goto (ram, 0x540ae0, 1) |  | (ram, 0x540ae0, 1), (register, 0x108, 1) | inferred |
| 88 | 0x540ad8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 89 | 0x540ad8 | (unique, 0x1000012e, 8) = ptradd((register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x1000012e, 8) | (register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 90 | 0x540ad8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000012e, 8), (const, 0xd, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000012e, 8), (const, 0xd, 8) | inferred |
| 91 | 0x540adc | (unique, 0x30c00, 1) = int_equal((unique, 0x100000b8, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100000b8, 1), (const, 0x0, 1) | inferred |
| 92 | 0x540adc | if ((unique, 0x30c00, 1)) goto (ram, 0x540aec, 1) |  | (ram, 0x540aec, 1), (unique, 0x30c00, 1) | inferred |
| 93 | 0x540adc | (unique, 0x100000b7, 1) = int_right((unique, 0x10000259, 1), (const, 0x4, 4)) | (unique, 0x100000b7, 1) | (unique, 0x10000259, 1), (const, 0x4, 4) | inferred |
| 94 | 0x540adc | (unique, 0x100000b8, 1) = int_and((unique, 0x100000b7, 1), (const, 0x1, 1)) | (unique, 0x100000b8, 1) | (unique, 0x100000b7, 1), (const, 0x1, 1) | inferred |
| 95 | 0x540adc | (unique, 0x10000259, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000259, 1) | (unique, 0x4a100, 1) | inferred |
| 96 | 0x540ae0 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 97 | 0x540ae0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 98 | 0x540ae8 | (ram, 0x329dc0, 8)((unique, 0x1000025a, 8), (register, 0x4008, 8)) |  | (ram, 0x329dc0, 8), (unique, 0x1000025a, 8), (register, 0x4008, 8) | inferred |
| 99 | 0x540ae8 | (unique, 0x1000025a, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000025a, 8) | (register, 0x4008, 8) | inferred |
| 100 | 0x540aec | (unique, 0x30c00, 1) = int_notequal((register, 0x40b0, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (register, 0x40b0, 1), (const, 0x0, 1) | inferred |
| 101 | 0x540aec | if ((unique, 0x30c00, 1)) goto (ram, 0x540afc, 1) |  | (ram, 0x540afc, 1), (unique, 0x30c00, 1) | inferred |
| 102 | 0x540af0 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 103 | 0x540af0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 104 | 0x540af8 | (ram, 0x32f1a0, 8)((unique, 0x10000262, 8), (register, 0x4008, 8)) |  | (ram, 0x32f1a0, 8), (unique, 0x10000262, 8), (register, 0x4008, 8) | inferred |
| 105 | 0x540af8 | (unique, 0x10000262, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000262, 8) | (register, 0x4008, 8) | inferred |
| 106 | 0x540afc | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 107 | 0x540afc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 108 | 0x540b04 | (ram, 0x319310, 8)((unique, 0x1000026a, 8), (register, 0x4008, 8)) |  | (ram, 0x319310, 8), (unique, 0x1000026a, 8), (register, 0x4008, 8) | inferred |
| 109 | 0x540b04 | (unique, 0x1000026a, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000026a, 8) | (register, 0x4008, 8) | inferred |
| 110 | 0x540b08 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 111 | 0x540b08 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 112 | 0x540b0c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x1000015e, 8) | exact |
| 113 | 0x540b0c | (unique, 0x1000015e, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000015e, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 114 | 0x540b14 | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 115 | 0x540b14 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x538, 8) | inferred |
| 116 | 0x540b18 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 117 | 0x540b18 | (unique, 0xc200, 8) = ptradd((register, 0x4048, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 118 | 0x540b1c | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4008, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 119 | 0x540b20 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000016e, 8) | exact |
| 120 | 0x540b20 | (unique, 0x1000016e, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000016e, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 121 | 0x540b2c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 122 | 0x540b2c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 123 | 0x540b30 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4008, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 124 | 0x540b40 | (ram, 0x327520, 8)((register, 0x40b0, 8), (register, 0x4000, 4), (register, 0x4000, 4)) |  | (ram, 0x327520, 8), (register, 0x40b0, 8), (register, 0x4000, 4), (... | inferred |
| 125 | 0x540b44 | (unique, 0x31500, 1) = int_equal((unique, 0x24900, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24900, 4), (const, 0x0, 4) | inferred |
| 126 | 0x540b44 | if ((unique, 0x31500, 1)) goto (ram, 0x540ba4, 1) |  | (ram, 0x540ba4, 1), (unique, 0x31500, 1) | inferred |
| 127 | 0x540b48 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 128 | 0x540b48 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 129 | 0x540b50 | (unique, 0x2800, 1) = int_sless((const, 0xf, 4), (unique, 0x48f00, 4)) | (unique, 0x2800, 1) | (const, 0xf, 4), (unique, 0x48f00, 4) | inferred |
| 130 | 0x540b50 | if ((unique, 0x2800, 1)) goto (ram, 0x540ba4, 1) |  | (ram, 0x540ba4, 1), (unique, 0x2800, 1) | inferred |
| 131 | 0x540b54 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000017e, 8) | exact |
| 132 | 0x540b54 | (unique, 0x1000017e, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000017e, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 133 | 0x540b5c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 134 | 0x540b5c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 135 | 0x540b60 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4008, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 136 | 0x540b60 | (unique, 0x10000272, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x10000272, 8) | (register, 0x4000, 4) | inferred |
| 137 | 0x540b60 | (register, 0x4000, 8) = cast((unique, 0x10000272, 8)) | (register, 0x4000, 8) | (unique, 0x10000272, 8) | inferred |
| 138 | 0x540b6c | *((unique, 0xbc00, 8)) = (register, 0x4010, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4010, 1) | exact |
| 139 | 0x540b6c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 140 | 0x540b70 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 141 | 0x540b70 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 142 | 0x540b74 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 143 | 0x540b74 | if ((unique, 0x31600, 1)) goto (ram, 0x540b88, 1) |  | (ram, 0x540b88, 1), (unique, 0x31600, 1) | inferred |
| 144 | 0x540b78 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000196, 8) | exact |
| 145 | 0x540b78 | (unique, 0x10000196, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000196, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 146 | 0x540b80 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 147 | 0x540b80 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x9, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x9, 8), (const, 0x8, 8) | inferred |
| 148 | 0x540b84 | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 149 | 0x540b88 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 150 | 0x540b88 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 151 | 0x540b88 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 152 | 0x540b90 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 153 | 0x540b90 | (unique, 0x100001b6, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x100001b6, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 154 | 0x540b90 | (unique, 0xc200, 8) = ptradd((unique, 0x100001b6, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100001b6, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 155 | 0x540b94 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 156 | 0x540b94 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 157 | 0x540b98 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 158 | 0x540b9c | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 159 | 0x540b9c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 160 | 0x540ba8 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 161 | 0x540ba8 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 162 | 0x540ba8 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 163 | 0x540bc0 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 164 | 0x540bc0 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 165 | 0x540bc0 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 27 | **Edges:** 39

```mermaid
flowchart TD
    BB0["Block 0\n0x5409a4\n0x5409cc"]
    BB1["Block 1\n0x5409d0\n0x5409e0"]
    BB2["Block 2\n0x540a64\n0x540a74"]
    BB3["Block 3\n0x5409e4\n0x540a38"]
    BB4["Block 4\n0x540a3c\n0x540a50"]
    BB5["Block 5\n0x540a54\n0x540a58"]
    BB6["Block 6\n0x540a5c\n0x540a60"]
    BB7["Block 7\n0x540a78\n0x540a78"]
    BB8["Block 8\n0x540a7c\n0x540a94"]
    BB9["Block 9\n0x540a98\n0x540aa8"]
    BB10["Block 10\n0x540aac\n0x540aac"]
    BB11["Block 11\n0x540ab0\n0x540ab8"]
    BB12["Block 12\n0x540abc\n0x540abc"]
    BB13["Block 13\n0x540ac0\n0x540ad4"]
    BB14["Block 14\n0x540ad8\n0x540adc"]
    BB15["Block 15\n0x540ae0\n0x540ae8"]
    BB16["Block 16\n0x540aec\n0x540aec"]
    BB17["Block 17\n0x540af0\n0x540af8"]
    BB18["Block 18\n0x540afc\n0x540b04"]
    BB19["Block 19\n0x540b08\n0x540b40"]
    BB20["Block 20\n0x540b44\n0x540b44"]
    BB21["Block 21\n0x540ba4\n0x540bc0"]
    BB22["Block 22\n0x540b48\n0x540b50"]
    BB23["Block 23\n0x540b54\n0x540b74"]
    BB24["Block 24\n0x540b78\n0x540b84"]
    BB25["Block 25\n0x540b88\n0x540bc0"]
    BB26["Block 26\n0x540ba4\n0x540bc0"]
    BB0 -->|"branch false"| BB22
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB8
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB6
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB20
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB19
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB16
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB15
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB26
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB26
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5409a4 | 0x5409cc | 0 | 2 |
| 1 | 0x5409d0 | 0x5409e0 | 1 | 2 |
| 2 | 0x540a64 | 0x540a74 | 1 | 1 |
| 3 | 0x5409e4 | 0x540a38 | 1 | 2 |
| 4 | 0x540a3c | 0x540a50 | 1 | 2 |
| 5 | 0x540a54 | 0x540a58 | 1 | 2 |
| 6 | 0x540a5c | 0x540a60 | 2 | 1 |
| 7 | 0x540a78 | 0x540a78 | 2 | 1 |
| 8 | 0x540a7c | 0x540a94 | 3 | 2 |
| 9 | 0x540a98 | 0x540aa8 | 1 | 2 |
| 10 | 0x540aac | 0x540aac | 1 | 2 |
| 11 | 0x540ab0 | 0x540ab8 | 1 | 1 |
| 12 | 0x540abc | 0x540abc | 2 | 2 |
| 13 | 0x540ac0 | 0x540ad4 | 1 | 2 |
| 14 | 0x540ad8 | 0x540adc | 1 | 2 |
| 15 | 0x540ae0 | 0x540ae8 | 2 | 1 |
| 16 | 0x540aec | 0x540aec | 3 | 2 |
| 17 | 0x540af0 | 0x540af8 | 1 | 1 |
| 18 | 0x540afc | 0x540b04 | 2 | 1 |
| 19 | 0x540b08 | 0x540b40 | 2 | 1 |
| 20 | 0x540b44 | 0x540b44 | 2 | 2 |
| 21 | 0x540ba4 | 0x540bc0 | 1 | 0 |
| 22 | 0x540b48 | 0x540b50 | 2 | 2 |
| 23 | 0x540b54 | 0x540b74 | 1 | 2 |
| 24 | 0x540b78 | 0x540b84 | 1 | 1 |
| 25 | 0x540b88 | 0x540bc0 | 2 | 0 |
| 26 | 0x540ba4 | 0x540bc0 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 27 | **Edges:** 41

```mermaid
flowchart TD
    BB0["Block 0\n0x5409a4\n0x5409cf"]
    BB1["Block 1\n0x5409d0\n0x5409e3"]
    BB2["Block 2\n0x5409e4\n0x540a3b"]
    BB3["Block 3\n0x540a3c\n0x540a53"]
    BB4["Block 4\n0x540a54\n0x540a5b"]
    BB5["Block 5\n0x540a5c\n0x540a63"]
    BB6["Block 6\n0x540a64\n0x540a77"]
    BB7["Block 7\n0x540a78\n0x540a7b"]
    BB8["Block 8\n0x540a7c\n0x540a97"]
    BB9["Block 9\n0x540a98\n0x540aab"]
    BB10["Block 10\n0x540aac\n0x540aaf"]
    BB11["Block 11\n0x540ab0\n0x540abb"]
    BB12["Block 12\n0x540abc\n0x540abf"]
    BB13["Block 13\n0x540ac0\n0x540ad7"]
    BB14["Block 14\n0x540ad8\n0x540adf"]
    BB15["Block 15\n0x540ae0\n0x540aeb"]
    BB16["Block 16\n0x540aec\n0x540aef"]
    BB17["Block 17\n0x540af0\n0x540afb"]
    BB18["Block 18\n0x540afc\n0x540b07"]
    BB19["Block 19\n0x540b08\n0x540b43"]
    BB20["Block 20\n0x540b44\n0x540b47"]
    BB21["Block 21\n0x540b48\n0x540b53"]
    BB22["Block 22\n0x540b54\n0x540b77"]
    BB23["Block 23\n0x540b78\n0x540b87"]
    BB24["Block 24\n0x540b88\n0x540ba3"]
    BB25["Block 25\n0x540ba4\n0x540ba7"]
    BB26["Block 26\n0x540ba8\n0x540bc3"]
    BB0 -->|"CONDITIONAL JUMP"| BB21
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB8
    BB6 -->|"UNCONDITIONAL JUMP"| BB8
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB20
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB19
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB16
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB25
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB25
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB24
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"UNCONDITIONAL JUMP"| BB26
    BB25 -->|"FALL THROUGH"| BB26
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5409a4 | 0x5409cf | 11 |
| 1 | 0x5409d0 | 0x5409e3 | 5 |
| 2 | 0x5409e4 | 0x540a3b | 22 |
| 3 | 0x540a3c | 0x540a53 | 6 |
| 4 | 0x540a54 | 0x540a5b | 2 |
| 5 | 0x540a5c | 0x540a63 | 2 |
| 6 | 0x540a64 | 0x540a77 | 5 |
| 7 | 0x540a78 | 0x540a7b | 1 |
| 8 | 0x540a7c | 0x540a97 | 7 |
| 9 | 0x540a98 | 0x540aab | 5 |
| 10 | 0x540aac | 0x540aaf | 1 |
| 11 | 0x540ab0 | 0x540abb | 3 |
| 12 | 0x540abc | 0x540abf | 1 |
| 13 | 0x540ac0 | 0x540ad7 | 6 |
| 14 | 0x540ad8 | 0x540adf | 2 |
| 15 | 0x540ae0 | 0x540aeb | 3 |
| 16 | 0x540aec | 0x540aef | 1 |
| 17 | 0x540af0 | 0x540afb | 3 |
| 18 | 0x540afc | 0x540b07 | 3 |
| 19 | 0x540b08 | 0x540b43 | 15 |
| 20 | 0x540b44 | 0x540b47 | 1 |
| 21 | 0x540b48 | 0x540b53 | 3 |
| 22 | 0x540b54 | 0x540b77 | 9 |
| 23 | 0x540b78 | 0x540b87 | 4 |
| 24 | 0x540b88 | 0x540ba3 | 7 |
| 25 | 0x540ba4 | 0x540ba7 | 1 |
| 26 | 0x540ba8 | 0x540bc3 | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 4 | 5 |
| 3 | 6 |
| 4 | 7 |
| 1 | 8 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 10 | 12 |
| 12 | 13 |
| 13 | 14 |
| 13 | 15 |
| 12 | 16 |
| 16 | 17 |
| 16 | 18 |
| 9 | 19 |
| 8 | 20 |
| 0 | 22 |
| 22 | 23 |
| 23 | 24 |
| 23 | 25 |
| 0 | 26 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEventGroup * |
| parameter | rEvent | CEvent * |
| parameter | bForcePersistence | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x319fc0, 8) |
| call_arg | callee: (ram, 0x319fc0, 8) |
| call_arg | callee: (ram, 0x319fc0, 8) |
| call_arg | callee: (ram, 0x31bdc0, 8) |
| call_arg | callee: (ram, 0x32a730, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x323fc0, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x329dc0, 8) |
| call_arg | callee: (ram, 0x32f1a0, 8) |
| call_arg | callee: (ram, 0x319310, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x327520, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    Add["Add"]
    AddEventsToPed_caller["AddEventsToPed"]
    AddEventsToPed_caller --> Add
    Add_caller["Add"]
    Add_caller --> Add
    None_callee[""]
    Add --->|"indirect"| None_callee
    ComputeResponseTaskOfType_callee["ComputeResponseTaskOfType"]
    Add -->|"call"| ComputeResponseTaskOfType_callee
    ComputeResponseTaskOfType_callee["ComputeResponseTaskOfType"]
    Add -->|"call"| ComputeResponseTaskOfType_callee
    ComputeResponseTaskOfType_callee["ComputeResponseTaskOfType"]
    Add -->|"call"| ComputeResponseTaskOfType_callee
    ComputeResponseTaskType_callee["ComputeResponseTaskType"]
    Add -->|"call"| ComputeResponseTaskType_callee
    WillRespond_callee["WillRespond"]
    Add -->|"call"| WillRespond_callee
    None_callee[""]
    Add --->|"indirect"| None_callee
    None_callee[""]
    Add --->|"indirect"| None_callee
    None_callee[""]
    Add --->|"indirect"| None_callee
    InformGroup_callee["InformGroup"]
    Add -->|"call"| InformGroup_callee
    None_callee[""]
    Add --->|"indirect"| None_callee
    InformRespectedFriends_callee["InformRespectedFriends"]
    Add -->|"call"| InformRespectedFriends_callee
    TriggerLookAt_callee["TriggerLookAt"]
    Add -->|"call"| TriggerLookAt_callee
    InformVehicleOccupants_callee["InformVehicleOccupants"]
    Add -->|"call"| InformVehicleOccupants_callee
    None_callee[""]
    Add --->|"indirect"| None_callee
    None_callee[""]
    Add --->|"indirect"| None_callee
    RecordEventForScript_callee["RecordEventForScript"]
    Add -->|"call"| RecordEventForScript_callee
    None_callee[""]
    Add --->|"indirect"| None_callee
    None_callee[""]
    Add --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AddEventsToPed` | `CEventGlobalGroup` | `0x541140` |
| `Add` | `CEventGroup` | `0x3196e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x5409dc` | Yes | No |  |
| `ComputeResponseTaskOfType` | `CEventEditableResponse` | `0x319fc0` | `0x5409f0` | No | Yes | ComputeResponseTaskOfType |
| `ComputeResponseTaskOfType` | `CEventEditableResponse` | `0x319fc0` | `0x540a04` | No | Yes | ComputeResponseTaskOfType |
| `ComputeResponseTaskOfType` | `CEventEditableResponse` | `0x319fc0` | `0x540a18` | No | Yes | ComputeResponseTaskOfType |
| `ComputeResponseTaskType` | `CEventEditableResponse` | `0x31bdc0` | `0x540a2c` | No | Yes | ComputeResponseTaskType |
| `WillRespond` | `CEventEditableResponse` | `0x32a730` | `0x540a34` | No | Yes | WillRespond |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x540a48` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x540a8c` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x540aa4` | Yes | No |  |
| `InformGroup` | `CEventEditableResponse` | `0x323fc0` | `0x540ab8` | No | Yes | InformGroup |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x540acc` | Yes | No |  |
| `InformRespectedFriends` | `CEventEditableResponse` | `0x329dc0` | `0x540ae8` | No | Yes | InformRespectedFriends |
| `TriggerLookAt` | `CEventEditableResponse` | `0x32f1a0` | `0x540af8` | No | Yes | TriggerLookAt |
| `InformVehicleOccupants` | `CEventEditableResponse` | `0x319310` | `0x540b04` | No | Yes | InformVehicleOccupants |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x540b1c` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x540b30` | Yes | No |  |
| `RecordEventForScript` | `CPedIntelligence` | `0x327520` | `0x540b40` | No | Yes | RecordEventForScript |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x540b60` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x540b84` | Yes | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93dc20` | — | — | DATA | No | Yes |
| `0x3196ec` | CEventGroup::Add | CEventGroup | COMPUTED_CALL | Yes | Yes |
| `0x873f80` | — | — | INDIRECTION | No | Yes |
| `0x8be400` | — | — | DATA | No | Yes |
| `0x541194` | CEventGlobalGroup::AddEventsToPed | CEventGlobalGroup | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | CEventGroup::Add | CEventGroup | WRITE | Yes | Yes |

## Class Context: `CEventGroup`

```mermaid
classDiagram
    class CEventGroup {
        _func_int * * _vptr$CEventGroup
        CPed * m_pPed
        int m_iNoOfEvents
        CEvent *[16] m_events
        Add()
        HasEvent()
        Remove()
        GetEventOfType()
        ~CEventGroup()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92cb58`
