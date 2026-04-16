# Function: `AddEvent`

> **Qualified Name:** `CPedGroupIntelligence::AddEvent`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6ace10` |
| **Signature** | `bool AddEvent(CPedGroupIntelligence * this, CEvent * rEvent)` |
| **Return Type** | `bool` |
| **Namespace** | `CPedGroupIntelligence` |
| **Class** | `CPedGroupIntelligence` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 92 |
| **Body Range** | `0x6ace10` .. `0x6acf7f` |

## Function Metadata

**Comment:**

PedGroup.cpp:859
DWARF DIE: db0a70
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool AddEvent(CPedGroupIntelligence * this, CEvent * rEvent)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6ace10
 * Qualified namespace: CPedGroupIntelligence
 * Class / struct (namespace): CPedGroupIntelligence
 * Signature: bool AddEvent(CPedGroupIntelligence * this, CEvent * rEvent)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: ComputeResponseTaskType @ 0x328a30 | CEventEditableResponse
 * CALLEE: WillRespond @ 0x32a730 | CEventEditableResponse
 * CALLEE: BaseEventTakesPriorityOverBaseEvent @ 0x3198e0 | CEventGroupEvent
 * TYPE: CEvent * | CEvent
 * TYPE: CEventEditableResponse * | CEventEditableResponse
 * TYPE: ulong | ulong
 * TYPE: uint | uint
 * TYPE: CPedGroup * | CPedGroup
 * TYPE: CPed * | CPed
 * TYPE: CPedGroupIntelligence * | CPedGroupIntelligence
 * TYPE: int | int
 * TYPE: bool | bool
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WARNING: Struct "CEventEditableResponse": ignoring multiple overlapping fields */
/* PedGroup.cpp:859
   DWARF DIE: db0a70
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool AddEvent(CPedGroupIntelligence * this, CEvent * rEvent) */

bool __thiscall CPedGroupIntelligence::AddEvent(CPedGroupIntelligence *this,CEvent *rEvent)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  ulong uVar4;
  CPed *pCVar5;
  CPedGroup *pCVar6;
  CEventEditableResponse *this_00;
  
                    /* Unresolved local var: CEventGroupEvent * rEventGroupEvent@[???]
                       Unresolved local var: CEntity * pSourceEntity@[???]
                       Unresolved local var: CEvent * pBaseEvent@[???]
                       Unresolved local var: CPed * pReporter@[???] */
  iVar2 = (*rEvent->_vptr_CEvent[2])(rEvent);
                    /* Begin: inline int32 GetType(CEntity * this) */
                    /* Begin: lexical_block_3
                       Unresolved local var: CPed * pSourcePed@[???] */
                    /* Begin: inline bool IsMember(CPedGroupMembership * this, CPed * pMember)
                       Begin: inline bool IsFollower(CPedGroupMembership * this, CPed * pFollower)
                        */
  if ((((iVar2 == 0x2f) &&
       (uVar3 = (*rEvent->_vptr_CEvent[7])(rEvent,this->m_pPedGroup), (uVar3 & 1) != 0)) &&
      (uVar4 = (**(code **)(**(long **)&rEvent[1].m_iAccumulatedTime + 0x38))
                         (*(long **)&rEvent[1].m_iAccumulatedTime,this->m_pPedGroup),
      (uVar4 & 1) != 0)) &&
     (((pCVar5 = (CPed *)(**(code **)(**(long **)&rEvent[1].m_iAccumulatedTime + 0x58))(),
       pCVar5 == (CPed *)0x0 || (((byte)(pCVar5->super_CPhysical).super_CEntity.m_info & 7) != 3))
      || (((pCVar6 = this->m_pPedGroup, (pCVar6->m_membership).m_pMembers[0] != pCVar5 &&
           (((pCVar6->m_membership).m_pMembers[1] != pCVar5 &&
            ((pCVar6->m_membership).m_pMembers[2] != pCVar5)))) &&
          (((pCVar6->m_membership).m_pMembers[3] != pCVar5 &&
           (((((pCVar6->m_membership).m_pMembers[4] != pCVar5 &&
              ((pCVar6->m_membership).m_pMembers[5] != pCVar5)) &&
             ((pCVar6->m_membership).m_pMembers[6] != pCVar5)) &&
            ((pCVar6->m_membership).m_pMembers[7] != pCVar5)))))))))) {
    this_00 = *(CEventEditableResponse **)&rEvent[1].m_iAccumulatedTime;
    uVar3 = (*(this_00->super_CEvent)._vptr_CEvent[10])(this_00);
    if ((uVar3 & 1) != 0) {
                    /* Begin: lexical_block_5
                       Unresolved local var: CEventEditableResponse * pEventEditableResponse@[???]
                        */
      CEventEditableResponse::ComputeResponseTaskType(this_00,this->m_pPedGroup);
      bVar1 = CEventEditableResponse::WillRespond(this_00);
      if (!bVar1) goto LAB_006acf6c;
    }
    if (this->m_pHighestPriorityEvent != (CEventGroupEvent *)0x0) {
      bVar1 = CEventGroupEvent::BaseEventTakesPriorityOverBaseEvent
                        ((CEventGroupEvent *)rEvent,this->m_pHighestPriorityEvent);
      if (!bVar1) goto LAB_006acf6c;
      if (this->m_pHighestPriorityEvent != (CEventGroupEvent *)0x0) {
        (*(this->m_pHighestPriorityEvent->super_CEvent)._vptr_CEvent[1])();
      }
    }
    uVar3 = (*rEvent->_vptr_CEvent[5])(rEvent);
    this->m_pHighestPriorityEvent = (CEventGroupEvent *)(ulong)uVar3;
    bVar1 = true;
  }
  else {
LAB_006acf6c:
    bVar1 = false;
  }
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6ace24` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000af, 8)` | Load value from memory address |
| 1 | `0x6ace24` | **PTRSUB** | `(unique, 0x100000af, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6ace30` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x6ace30` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 4 | `0x6ace34` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 5 | `0x6ace38` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x2f, 4)` | Integer equality comparison (==) |
| 6 | `0x6ace3c` | **CBRANCH** | `` | `(ram, 0x6acf6c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 7 | `0x6ace40` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000b7, 8)` | Load value from memory address |
| 8 | `0x6ace40` | **PTRSUB** | `(unique, 0x100000b7, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x6ace44` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0x100000bf, 8)` | Load value from memory address |
| 10 | `0x6ace44` | **PTRSUB** | `(unique, 0x100000bf, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x6ace4c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 12 | `0x6ace4c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x6ace50` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4008, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 14 | `0x6ace54` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 15 | `0x6ace54` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 16 | `0x6ace54` | **CBRANCH** | `` | `(ram, 0x6acf6c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 17 | `0x6ace58` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x100002cf, 8)` | Load value from memory address |
| 18 | `0x6ace58` | **PTRADD** | `(unique, 0x100000c7, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x6ace58` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000c7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x6ace58` | **CAST** | `(unique, 0x100002cf, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 21 | `0x6ace5c` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0x100000d7, 8)` | Load value from memory address |
| 22 | `0x6ace5c` | **PTRSUB** | `(unique, 0x100000d7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x6ace60` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 24 | `0x6ace64` | **INT_ADD** | `(unique, 0x100002d7, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Integer addition |
| 25 | `0x6ace64` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 26 | `0x6ace64` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100002d7, 8)` | Type cast without changing bit representation |
| 27 | `0x6ace68` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 28 | `0x6ace6c` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000005e, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 29 | `0x6ace6c` | **CBRANCH** | `` | `(ram, 0x6acf6c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 30 | `0x6ace6c` | **INT_AND** | `(unique, 0x1000005e, 8)` | `(register, 0x4000, 8), (const, 0x1, 8)` | Bitwise AND |
| 31 | `0x6ace70` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x100002df, 8)` | Load value from memory address |
| 32 | `0x6ace70` | **PTRADD** | `(unique, 0x100000df, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 33 | `0x6ace70` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000df, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x6ace70` | **CAST** | `(unique, 0x100002df, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 35 | `0x6ace74` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 36 | `0x6ace78` | **INT_ADD** | `(unique, 0x100002e7, 8)` | `(register, 0x4040, 8), (const, 0x58, 8)` | Integer addition |
| 37 | `0x6ace78` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 38 | `0x6ace78` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100002e7, 8)` | Type cast without changing bit representation |
| 39 | `0x6ace7c` | **CALLIND** | `(unique, 0x100002ef, 8)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 40 | `0x6ace7c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100002ef, 8)` | Type cast without changing bit representation |
| 41 | `0x6ace80` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 42 | `0x6ace80` | **CBRANCH** | `` | `(ram, 0x6acef8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 43 | `0x6ace84` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 44 | `0x6ace84` | **PTRSUB** | `(unique, 0x1000014f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x6ace84` | **PTRSUB** | `(unique, 0x100001f7, 8)` | `(unique, 0x1000014f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x6ace84` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001f7, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x6ace88` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x100002f7, 1), (const, 0x7, 1)` | Bitwise AND |
| 48 | `0x6ace88` | **CAST** | `(unique, 0x100002f7, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 49 | `0x6ace8c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x3, 1)` | Integer inequality comparison (!=) |
| 50 | `0x6ace90` | **CBRANCH** | `` | `(ram, 0x6acef8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 51 | `0x6ace94` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000ef, 8)` | Load value from memory address |
| 52 | `0x6ace94` | **PTRSUB** | `(unique, 0x100000ef, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x6ace98` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 54 | `0x6ace98` | **PTRSUB** | `(unique, 0x1000015f, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x6ace98` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000015f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x6ace9c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (register, 0x4000, 8)` | Integer inequality comparison (!=) |
| 57 | `0x6acea0` | **CBRANCH** | `` | `(ram, 0x6acf6c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 58 | `0x6acea4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 59 | `0x6acea4` | **PTRSUB** | `(unique, 0x1000016f, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x6acea4` | **PTRSUB** | `(unique, 0x1000020f, 8)` | `(unique, 0x1000016f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x6acea4` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000020f, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 62 | `0x6acea8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (register, 0x4000, 8)` | Integer inequality comparison (!=) |
| 63 | `0x6aceac` | **CBRANCH** | `` | `(ram, 0x6acf6c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 64 | `0x6aceb0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 65 | `0x6aceb0` | **PTRSUB** | `(unique, 0x1000017f, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x6aceb0` | **PTRSUB** | `(unique, 0x1000021f, 8)` | `(unique, 0x1000017f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x6aceb0` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000021f, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 68 | `0x6aceb4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (register, 0x4000, 8)` | Integer inequality comparison (!=) |
| 69 | `0x6aceb8` | **CBRANCH** | `` | `(ram, 0x6acf6c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 70 | `0x6acebc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 71 | `0x6acebc` | **PTRSUB** | `(unique, 0x1000018f, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x6acebc` | **PTRSUB** | `(unique, 0x1000022f, 8)` | `(unique, 0x1000018f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x6acebc` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000022f, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 74 | `0x6acec0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (register, 0x4000, 8)` | Integer inequality comparison (!=) |
| 75 | `0x6acec4` | **CBRANCH** | `` | `(ram, 0x6acf6c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 76 | `0x6acec8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 77 | `0x6acec8` | **PTRSUB** | `(unique, 0x1000019f, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x6acec8` | **PTRSUB** | `(unique, 0x1000023f, 8)` | `(unique, 0x1000019f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x6acec8` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000023f, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 80 | `0x6acecc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (register, 0x4000, 8)` | Integer inequality comparison (!=) |
| 81 | `0x6aced0` | **CBRANCH** | `` | `(ram, 0x6acf6c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 82 | `0x6aced4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 83 | `0x6aced4` | **PTRSUB** | `(unique, 0x100001af, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x6aced4` | **PTRSUB** | `(unique, 0x1000024f, 8)` | `(unique, 0x100001af, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x6aced4` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000024f, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 86 | `0x6aced8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (register, 0x4000, 8)` | Integer inequality comparison (!=) |
| 87 | `0x6acedc` | **CBRANCH** | `` | `(ram, 0x6acf6c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 88 | `0x6acee0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 89 | `0x6acee0` | **PTRSUB** | `(unique, 0x100001bf, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x6acee0` | **PTRSUB** | `(unique, 0x1000025f, 8)` | `(unique, 0x100001bf, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x6acee0` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000025f, 8), (const, 0x6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 92 | `0x6acee4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (register, 0x4000, 8)` | Integer inequality comparison (!=) |
| 93 | `0x6acee8` | **CBRANCH** | `` | `(ram, 0x6acf6c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 94 | `0x6aceec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 95 | `0x6aceec` | **PTRSUB** | `(unique, 0x100001cf, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x6aceec` | **PTRSUB** | `(unique, 0x1000026f, 8)` | `(unique, 0x100001cf, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x6aceec` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000026f, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 98 | `0x6acef0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Integer inequality comparison (!=) |
| 99 | `0x6acef4` | **CBRANCH** | `` | `(ram, 0x6acf6c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 100 | `0x6acef8` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0x100002f8, 8)` | Load value from memory address |
| 101 | `0x6acef8` | **PTRADD** | `(unique, 0x100000f7, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 102 | `0x6acef8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000f7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x6acef8` | **CAST** | `(unique, 0x100002f8, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 104 | `0x6acefc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001df, 8)` | Load value from memory address |
| 105 | `0x6acefc` | **PTRSUB** | `(unique, 0x10000107, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x6acefc` | **PTRSUB** | `(unique, 0x100001df, 8)` | `(unique, 0x10000107, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x6acf04` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 108 | `0x6acf04` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xa, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 109 | `0x6acf08` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x40a8, 8)` | Indirect (virtual/computed) function call |
| 110 | `0x6acf0c` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 111 | `0x6acf0c` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 112 | `0x6acf0c` | **CBRANCH** | `` | `(ram, 0x6acf28, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 113 | `0x6acf10` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0x1000010f, 8)` | Load value from memory address |
| 114 | `0x6acf10` | **PTRSUB** | `(unique, 0x1000010f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x6acf18` | **CALL** | `` | `(ram, 0x328a30, 8), (register, 0x40a8, 8), (register, 0x4008, 8)` | Direct function call |
| 116 | `0x6acf20` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32a730, 8), (register, 0x40a8, 8)` | Direct function call |
| 117 | `0x6acf24` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 118 | `0x6acf24` | **CBRANCH** | `` | `(ram, 0x6acf6c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 119 | `0x6acf28` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 120 | `0x6acf28` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x6acf2c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 122 | `0x6acf2c` | **CBRANCH** | `` | `(ram, 0x6acf50, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 123 | `0x6acf34` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3198e0, 8), (unique, 0x10000300, 8), (register, 0x4008, 8)` | Direct function call |
| 124 | `0x6acf34` | **CAST** | `(unique, 0x10000300, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 125 | `0x6acf38` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 126 | `0x6acf38` | **CBRANCH** | `` | `(ram, 0x6acf6c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 127 | `0x6acf3c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 128 | `0x6acf3c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x6acf40` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 130 | `0x6acf40` | **CBRANCH** | `` | `(ram, 0x6acf50, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 131 | `0x6acf44` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001e7, 8)` | Load value from memory address |
| 132 | `0x6acf44` | **PTRSUB** | `(unique, 0x10000127, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x6acf44` | **PTRSUB** | `(unique, 0x100001e7, 8)` | `(unique, 0x10000127, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x6acf48` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 135 | `0x6acf48` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 136 | `0x6acf4c` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 137 | `0x6acf50` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000012f, 8)` | Load value from memory address |
| 138 | `0x6acf50` | **PTRSUB** | `(unique, 0x1000012f, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x6acf58` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 140 | `0x6acf58` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 141 | `0x6acf5c` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 142 | `0x6acf5c` | **INT_ZEXT** | `(unique, 0x10000308, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 143 | `0x6acf5c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000308, 8)` | Type cast without changing bit representation |
| 144 | `0x6acf60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 145 | `0x6acf60` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x6acf64` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 147 | `0x6acf68` | **BRANCH** | `` | `(ram, 0x6acf70, 1)` | Unconditional jump to target address |
| 148 | `0x6acf6c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 149 | `0x6acf70` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x4000, 1), (register, 0x4000, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 150 | `0x6acf7c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 151 | `0x6acf7c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_AND | Bitwise AND |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CAST | Type cast without changing bit representation |
| INT_ADD | Integer addition |
| CALL | Direct function call |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| STORE | Store value to memory address |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| rEvent | (register, 0x4008, 8) | ? | — | 31 | 768 | 737 |
| this_00 | (register, 0x40a8, 8) | ? | — | 202 | 704 | 502 |
| uVar4 | (register, 0x4000, 8) | ? | — | 69 | 597 | 528 |
| uVar3 | (register, 0x4000, 4) | ? | — | 53 | 55 | 2 |
| uVar3 | (register, 0x4000, 4) | ? | — | 210 | 212 | 2 |
| uVar3 | (register, 0x4000, 4) | ? | — | 259 | 523 | 264 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 104 | 729 | 625 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 84 | 765 | 681 |
| this | (register, 0x4000, 8) | ? | — | 695 | 710 | 15 |
| iVar2 | (register, 0x4000, 4) | ? | — | 31 | 37 | 6 |
| bVar1 | (register, 0x4000, 1) | ? | — | 223 | 226 | 3 |
| bVar1 | (register, 0x4000, 1) | ? | — | 235 | 238 | 3 |
| bVar1 | (register, 0x4000, 1) | ? | — | 494 | 692 | 198 |
| bVar1 | (register, 0x4000, 1) | ? | — | 690 | 692 | 2 |
| bVar1 | (register, 0x4000, 1) | ? | — | 691 | 692 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| rEvent | CEvent * | 1 |
| this | CPedGroupIntelligence * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | 0x6acf70 | COPY@0x6acf7c |

### SSA Def-Use Graph

Nodes: 15 | Edges: 62

## Decompiler AST

Nodes: 327 | Edges: 326

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6ace10 | — |
| block_1 | BlockNode | B1 | 0x6ace40 | — |
| block_2 | BlockNode | B2 | 0x6ace58 | — |
| block_3 | BlockNode | B3 | 0x6ace70 | — |
| block_4 | BlockNode | B4 | 0x6ace84 | — |
| block_5 | BlockNode | B5 | 0x6ace94 | — |
| block_6 | BlockNode | B6 | 0x6acea4 | — |
| block_7 | BlockNode | B7 | 0x6aceb0 | — |
| block_8 | BlockNode | B8 | 0x6acebc | — |
| block_9 | BlockNode | B9 | 0x6acec8 | — |
| block_10 | BlockNode | B10 | 0x6aced4 | — |
| block_11 | BlockNode | B11 | 0x6acee0 | — |
| block_12 | BlockNode | B12 | 0x6aceec | — |
| block_13 | BlockNode | B13 | 0x6acef8 | — |
| block_14 | BlockNode | B14 | 0x6acf10 | — |
| block_15 | BlockNode | B15 | 0x6acf28 | — |
| block_16 | BlockNode | B16 | 0x6acf30 | — |
| block_17 | BlockNode | B17 | 0x6acf6c | — |
| block_18 | BlockNode | B18 | 0x6acf3c | — |
| block_19 | BlockNode | B19 | 0x6acf44 | — |
| block_20 | BlockNode | B20 | 0x6acf50 | — |
| block_21 | BlockNode | B21 | 0x6acf70 | — |
| stmt_0 | StmtNode | load | 0x6ace24 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000af, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6ace24 | 1 |
| expr_3 | ExprNode | (unique, 0x100000af, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | load | 0x6ace30 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6ace30 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_8 | StmtNode | call | 0x6ace34 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6ace38 | 5 |
| expr_11 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x2f, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x6ace3c | 6 |
| expr_13 | ExprNode | None (ram, 0x6acf6c, 1), (register, 0x108, 1) | — | — |
| stmt_14 | StmtNode | load | 0x6ace40 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000b7, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6ace40 | 8 |
| expr_17 | ExprNode | (unique, 0x100000b7, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | load | 0x6ace44 | 9 |
| expr_19 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0x100000bf, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6ace44 | 10 |
| expr_21 | ExprNode | (unique, 0x100000bf, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | load | 0x6ace4c | 11 |
| expr_23 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6ace4c | 12 |
| expr_25 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_26 | StmtNode | call | 0x6ace50 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4008, 8), (register... | — | — |
| stmt_28 | StmtNode | assignment | 0x6ace54 | 14 |
| expr_29 | ExprNode | (unique, 0x30a00, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x6ace54 | 15 |
| expr_31 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_32 | StmtNode | branch | 0x6ace54 | 16 |
| expr_33 | ExprNode | None (ram, 0x6acf6c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_34 | StmtNode | load | 0x6ace58 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x100002cf, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6ace58 | 18 |
| expr_37 | ExprNode | (unique, 0x100000c7, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6ace58 | 19 |
| expr_39 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000c7, 8), (const, 0x8, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6ace58 | 20 |
| expr_41 | ExprNode | (unique, 0x100002cf, 8) (unique, 0xc200, 8) | — | — |
| stmt_42 | StmtNode | load | 0x6ace5c | 21 |
| expr_43 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0x100000d7, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6ace5c | 22 |
| expr_45 | ExprNode | (unique, 0x100000d7, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | load | 0x6ace60 | 23 |
| expr_47 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6ace64 | 24 |
| expr_49 | ExprNode | (unique, 0x100002d7, 8) (register, 0x4040, 8), (const, 0x38, 8) | — | — |
| stmt_50 | StmtNode | load | 0x6ace64 | 25 |
| expr_51 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6ace64 | 26 |
| expr_53 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002d7, 8) | — | — |
| stmt_54 | StmtNode | call | 0x6ace68 | 27 |
| expr_55 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_56 | StmtNode | assignment | 0x6ace6c | 28 |
| expr_57 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000005e, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | branch | 0x6ace6c | 29 |
| expr_59 | ExprNode | None (ram, 0x6acf6c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x6ace6c | 30 |
| expr_61 | ExprNode | (unique, 0x1000005e, 8) (register, 0x4000, 8), (const, 0x1, 8) | — | — |
| stmt_62 | StmtNode | load | 0x6ace70 | 31 |
| expr_63 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x100002df, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6ace70 | 32 |
| expr_65 | ExprNode | (unique, 0x100000df, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6ace70 | 33 |
| expr_67 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000df, 8), (const, 0x8, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6ace70 | 34 |
| expr_69 | ExprNode | (unique, 0x100002df, 8) (unique, 0xc200, 8) | — | — |
| stmt_70 | StmtNode | load | 0x6ace74 | 35 |
| expr_71 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6ace78 | 36 |
| expr_73 | ExprNode | (unique, 0x100002e7, 8) (register, 0x4040, 8), (const, 0x58, 8) | — | — |
| stmt_74 | StmtNode | load | 0x6ace78 | 37 |
| expr_75 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x6ace78 | 38 |
| expr_77 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002e7, 8) | — | — |
| stmt_78 | StmtNode | call | 0x6ace7c | 39 |
| expr_79 | ExprNode | (unique, 0x100002ef, 8) (register, 0x4040, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x6ace7c | 40 |
| expr_81 | ExprNode | (register, 0x4000, 8) (unique, 0x100002ef, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x6ace80 | 41 |
| expr_83 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | branch | 0x6ace80 | 42 |
| expr_85 | ExprNode | None (ram, 0x6acef8, 1), (unique, 0x31600, 1) | — | — |
| stmt_86 | StmtNode | load | 0x6ace84 | 43 |
| expr_87 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x6ace84 | 44 |
| expr_89 | ExprNode | (unique, 0x1000014f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x6ace84 | 45 |
| expr_91 | ExprNode | (unique, 0x100001f7, 8) (unique, 0x1000014f, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x6ace84 | 46 |
| expr_93 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001f7, 8), (const, 0x5a, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x6ace88 | 47 |
| expr_95 | ExprNode | (unique, 0x24300, 1) (unique, 0x100002f7, 1), (const, 0x7, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x6ace88 | 48 |
| expr_97 | ExprNode | (unique, 0x100002f7, 1) (unique, 0x4a100, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x6ace8c | 49 |
| expr_99 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x3, 1) | — | — |
| stmt_100 | StmtNode | branch | 0x6ace90 | 50 |
| expr_101 | ExprNode | None (ram, 0x6acef8, 1), (register, 0x108, 1) | — | — |
| stmt_102 | StmtNode | load | 0x6ace94 | 51 |
| expr_103 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000ef, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x6ace94 | 52 |
| expr_105 | ExprNode | (unique, 0x100000ef, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | load | 0x6ace98 | 53 |
| expr_107 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x6ace98 | 54 |
| expr_109 | ExprNode | (unique, 0x1000015f, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x6ace98 | 55 |
| expr_111 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000015f, 8), (const, 0x8, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x6ace9c | 56 |
| expr_113 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (register, 0x4000, 8) | — | — |
| stmt_114 | StmtNode | branch | 0x6acea0 | 57 |
| expr_115 | ExprNode | None (ram, 0x6acf6c, 1), (register, 0x108, 1) | — | — |
| stmt_116 | StmtNode | load | 0x6acea4 | 58 |
| expr_117 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x6acea4 | 59 |
| expr_119 | ExprNode | (unique, 0x1000016f, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x6acea4 | 60 |
| expr_121 | ExprNode | (unique, 0x1000020f, 8) (unique, 0x1000016f, 8), (const, 0x8, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x6acea4 | 61 |
| expr_123 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000020f, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x6acea8 | 62 |
| expr_125 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (register, 0x4000, 8) | — | — |
| stmt_126 | StmtNode | branch | 0x6aceac | 63 |
| expr_127 | ExprNode | None (ram, 0x6acf6c, 1), (register, 0x108, 1) | — | — |
| stmt_128 | StmtNode | load | 0x6aceb0 | 64 |
| expr_129 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x6aceb0 | 65 |
| expr_131 | ExprNode | (unique, 0x1000017f, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x6aceb0 | 66 |
| expr_133 | ExprNode | (unique, 0x1000021f, 8) (unique, 0x1000017f, 8), (const, 0x8, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x6aceb0 | 67 |
| expr_135 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000021f, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x6aceb4 | 68 |
| expr_137 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (register, 0x4000, 8) | — | — |
| stmt_138 | StmtNode | branch | 0x6aceb8 | 69 |
| expr_139 | ExprNode | None (ram, 0x6acf6c, 1), (register, 0x108, 1) | — | — |
| stmt_140 | StmtNode | load | 0x6acebc | 70 |
| expr_141 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x6acebc | 71 |
| expr_143 | ExprNode | (unique, 0x1000018f, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x6acebc | 72 |
| expr_145 | ExprNode | (unique, 0x1000022f, 8) (unique, 0x1000018f, 8), (const, 0x8, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x6acebc | 73 |
| expr_147 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000022f, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x6acec0 | 74 |
| expr_149 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (register, 0x4000, 8) | — | — |
| stmt_150 | StmtNode | branch | 0x6acec4 | 75 |
| expr_151 | ExprNode | None (ram, 0x6acf6c, 1), (register, 0x108, 1) | — | — |
| stmt_152 | StmtNode | load | 0x6acec8 | 76 |
| expr_153 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x6acec8 | 77 |
| expr_155 | ExprNode | (unique, 0x1000019f, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x6acec8 | 78 |
| expr_157 | ExprNode | (unique, 0x1000023f, 8) (unique, 0x1000019f, 8), (const, 0x8, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x6acec8 | 79 |
| expr_159 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000023f, 8), (const, 0x4, 8), (const, 0x8, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x6acecc | 80 |
| expr_161 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (register, 0x4000, 8) | — | — |
| stmt_162 | StmtNode | branch | 0x6aced0 | 81 |
| expr_163 | ExprNode | None (ram, 0x6acf6c, 1), (register, 0x108, 1) | — | — |
| stmt_164 | StmtNode | load | 0x6aced4 | 82 |
| expr_165 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x6aced4 | 83 |
| expr_167 | ExprNode | (unique, 0x100001af, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x6aced4 | 84 |
| expr_169 | ExprNode | (unique, 0x1000024f, 8) (unique, 0x100001af, 8), (const, 0x8, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x6aced4 | 85 |
| expr_171 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000024f, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x6aced8 | 86 |
| expr_173 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (register, 0x4000, 8) | — | — |
| stmt_174 | StmtNode | branch | 0x6acedc | 87 |
| expr_175 | ExprNode | None (ram, 0x6acf6c, 1), (register, 0x108, 1) | — | — |
| stmt_176 | StmtNode | load | 0x6acee0 | 88 |
| expr_177 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x6acee0 | 89 |
| expr_179 | ExprNode | (unique, 0x100001bf, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x6acee0 | 90 |
| expr_181 | ExprNode | (unique, 0x1000025f, 8) (unique, 0x100001bf, 8), (const, 0x8, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x6acee0 | 91 |
| expr_183 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000025f, 8), (const, 0x6, 8), (const, 0x8, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x6acee4 | 92 |
| expr_185 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (register, 0x4000, 8) | — | — |
| stmt_186 | StmtNode | branch | 0x6acee8 | 93 |
| expr_187 | ExprNode | None (ram, 0x6acf6c, 1), (register, 0x108, 1) | — | — |
| stmt_188 | StmtNode | load | 0x6aceec | 94 |
| expr_189 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x6aceec | 95 |
| expr_191 | ExprNode | (unique, 0x100001cf, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x6aceec | 96 |
| expr_193 | ExprNode | (unique, 0x1000026f, 8) (unique, 0x100001cf, 8), (const, 0x8, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x6aceec | 97 |
| expr_195 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000026f, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x6acef0 | 98 |
| expr_197 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_198 | StmtNode | branch | 0x6acef4 | 99 |
| expr_199 | ExprNode | None (ram, 0x6acf6c, 1), (register, 0x108, 1) | — | — |
| stmt_200 | StmtNode | load | 0x6acef8 | 100 |
| expr_201 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0x100002f8, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x6acef8 | 101 |
| expr_203 | ExprNode | (unique, 0x100000f7, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x6acef8 | 102 |
| expr_205 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000f7, 8), (const, 0x8, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x6acef8 | 103 |
| expr_207 | ExprNode | (unique, 0x100002f8, 8) (unique, 0xc200, 8) | — | — |
| stmt_208 | StmtNode | load | 0x6acefc | 104 |
| expr_209 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100001df, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x6acefc | 105 |
| expr_211 | ExprNode | (unique, 0x10000107, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x6acefc | 106 |
| expr_213 | ExprNode | (unique, 0x100001df, 8) (unique, 0x10000107, 8), (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | load | 0x6acf04 | 107 |
| expr_215 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x6acf04 | 108 |
| expr_217 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0xa, 8), (const, 0x8, 8) | — | — |
| stmt_218 | StmtNode | call | 0x6acf08 | 109 |
| expr_219 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x40a8, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x6acf0c | 110 |
| expr_221 | ExprNode | (unique, 0x30a00, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x6acf0c | 111 |
| expr_223 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_224 | StmtNode | branch | 0x6acf0c | 112 |
| expr_225 | ExprNode | None (ram, 0x6acf28, 1), (unique, 0x30c00, 1) | — | — |
| stmt_226 | StmtNode | load | 0x6acf10 | 113 |
| expr_227 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0x1000010f, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x6acf10 | 114 |
| expr_229 | ExprNode | (unique, 0x1000010f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_230 | StmtNode | call | 0x6acf18 | 115 |
| expr_231 | ExprNode | None (ram, 0x328a30, 8), (register, 0x40a8, 8), (register, 0x4008, 8) | — | — |
| stmt_232 | StmtNode | call | 0x6acf20 | 116 |
| expr_233 | ExprNode | (register, 0x4000, 1) (ram, 0x32a730, 8), (register, 0x40a8, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x6acf24 | 117 |
| expr_235 | ExprNode | (unique, 0x30c00, 1) (register, 0x4000, 1) | — | — |
| stmt_236 | StmtNode | branch | 0x6acf24 | 118 |
| expr_237 | ExprNode | None (ram, 0x6acf6c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_238 | StmtNode | load | 0x6acf28 | 119 |
| expr_239 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x6acf28 | 120 |
| expr_241 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x6acf2c | 121 |
| expr_243 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_244 | StmtNode | branch | 0x6acf2c | 122 |
| expr_245 | ExprNode | None (ram, 0x6acf50, 1), (unique, 0x31600, 1) | — | — |
| stmt_246 | StmtNode | call | 0x6acf34 | 123 |
| expr_247 | ExprNode | (register, 0x4000, 1) (ram, 0x3198e0, 8), (unique, 0x10000300, 8), (register,... | — | — |
| stmt_248 | StmtNode | assignment | 0x6acf34 | 124 |
| expr_249 | ExprNode | (unique, 0x10000300, 8) (register, 0x4008, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x6acf38 | 125 |
| expr_251 | ExprNode | (unique, 0x30c00, 1) (register, 0x4000, 1) | — | — |
| stmt_252 | StmtNode | branch | 0x6acf38 | 126 |
| expr_253 | ExprNode | None (ram, 0x6acf6c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_254 | StmtNode | load | 0x6acf3c | 127 |
| expr_255 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x6acf3c | 128 |
| expr_257 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x6acf40 | 129 |
| expr_259 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_260 | StmtNode | branch | 0x6acf40 | 130 |
| expr_261 | ExprNode | None (ram, 0x6acf50, 1), (unique, 0x31600, 1) | — | — |
| stmt_262 | StmtNode | load | 0x6acf44 | 131 |
| expr_263 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100001e7, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x6acf44 | 132 |
| expr_265 | ExprNode | (unique, 0x10000127, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x6acf44 | 133 |
| expr_267 | ExprNode | (unique, 0x100001e7, 8) (unique, 0x10000127, 8), (const, 0x0, 8) | — | — |
| stmt_268 | StmtNode | load | 0x6acf48 | 134 |
| expr_269 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x6acf48 | 135 |
| expr_271 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_272 | StmtNode | call | 0x6acf4c | 136 |
| expr_273 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_274 | StmtNode | load | 0x6acf50 | 137 |
| expr_275 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000012f, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x6acf50 | 138 |
| expr_277 | ExprNode | (unique, 0x1000012f, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_278 | StmtNode | load | 0x6acf58 | 139 |
| expr_279 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x6acf58 | 140 |
| expr_281 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_282 | StmtNode | call | 0x6acf5c | 141 |
| expr_283 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x6acf5c | 142 |
| expr_285 | ExprNode | (unique, 0x10000308, 8) (register, 0x4000, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x6acf5c | 143 |
| expr_287 | ExprNode | (register, 0x4000, 8) (unique, 0x10000308, 8) | — | — |
| stmt_288 | StmtNode | store | 0x6acf60 | 144 |
| expr_289 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x6acf60 | 145 |
| expr_291 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x6acf64 | 146 |
| expr_293 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_294 | StmtNode | branch | 0x6acf68 | 147 |
| expr_295 | ExprNode | None (ram, 0x6acf70, 1) | — | — |
| stmt_296 | StmtNode | assignment | 0x6acf6c | 148 |
| expr_297 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_298 | StmtNode | assignment | 0x6acf70 | 149 |
| expr_299 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1), (register, 0x4000, 1) | — | — |
| stmt_300 | StmtNode | return | 0x6acf7c | 150 |
| expr_301 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_302 | StmtNode | assignment | 0x6acf7c | 151 |
| expr_303 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6ace24 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000af, 8) | exact |
| 1 | 0x6ace24 | (unique, 0x100000af, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000af, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 2 | 0x6ace30 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x6ace30 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 4 | 0x6ace34 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4008, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 5 | 0x6ace38 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x2f, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x2f, 4) | inferred |
| 6 | 0x6ace3c | if ((register, 0x108, 1)) goto (ram, 0x6acf6c, 1) |  | (ram, 0x6acf6c, 1), (register, 0x108, 1) | inferred |
| 7 | 0x6ace40 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000b7, 8) | exact |
| 8 | 0x6ace40 | (unique, 0x100000b7, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000b7, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 9 | 0x6ace44 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0x100000bf, 8) | exact |
| 10 | 0x6ace44 | (unique, 0x100000bf, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000bf, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x6ace4c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 12 | 0x6ace4c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 13 | 0x6ace50 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4008, 8), (register, 0x4008, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4008, 8), (register, 0x4008, 8) | inferred |
| 14 | 0x6ace54 | (unique, 0x30a00, 4) = int_and((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 15 | 0x6ace54 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 16 | 0x6ace54 | if ((unique, 0x30c00, 1)) goto (ram, 0x6acf6c, 1) |  | (ram, 0x6acf6c, 1), (unique, 0x30c00, 1) | inferred |
| 17 | 0x6ace58 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x100002cf, 8) | exact |
| 18 | 0x6ace58 | (unique, 0x100000c7, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x100000c7, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 19 | 0x6ace58 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000c7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000c7, 8), (const, 0x8, 8) | inferred |
| 20 | 0x6ace58 | (unique, 0x100002cf, 8) = cast((unique, 0xc200, 8)) | (unique, 0x100002cf, 8) | (unique, 0xc200, 8) | inferred |
| 21 | 0x6ace5c | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0x100000d7, 8) | exact |
| 22 | 0x6ace5c | (unique, 0x100000d7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000d7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 23 | 0x6ace60 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 24 | 0x6ace64 | (unique, 0x100002d7, 8) = (register, 0x4040, 8) + (const, 0x38, 8) | (unique, 0x100002d7, 8) | (register, 0x4040, 8), (const, 0x38, 8) | exact |
| 25 | 0x6ace64 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 26 | 0x6ace64 | (unique, 0xc200, 8) = cast((unique, 0x100002d7, 8)) | (unique, 0xc200, 8) | (unique, 0x100002d7, 8) | inferred |
| 27 | 0x6ace68 | (register, 0x4000, 8) = (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 28 | 0x6ace6c | (unique, 0x30c00, 1) = int_notequal((unique, 0x1000005e, 8), (const, 0x0, 8)) | (unique, 0x30c00, 1) | (unique, 0x1000005e, 8), (const, 0x0, 8) | inferred |
| 29 | 0x6ace6c | if ((unique, 0x30c00, 1)) goto (ram, 0x6acf6c, 1) |  | (ram, 0x6acf6c, 1), (unique, 0x30c00, 1) | inferred |
| 30 | 0x6ace6c | (unique, 0x1000005e, 8) = int_and((register, 0x4000, 8), (const, 0x1, 8)) | (unique, 0x1000005e, 8) | (register, 0x4000, 8), (const, 0x1, 8) | inferred |
| 31 | 0x6ace70 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x100002df, 8) | exact |
| 32 | 0x6ace70 | (unique, 0x100000df, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x100000df, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 33 | 0x6ace70 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000df, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000df, 8), (const, 0x8, 8) | inferred |
| 34 | 0x6ace70 | (unique, 0x100002df, 8) = cast((unique, 0xc200, 8)) | (unique, 0x100002df, 8) | (unique, 0xc200, 8) | inferred |
| 35 | 0x6ace74 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 36 | 0x6ace78 | (unique, 0x100002e7, 8) = (register, 0x4040, 8) + (const, 0x58, 8) | (unique, 0x100002e7, 8) | (register, 0x4040, 8), (const, 0x58, 8) | exact |
| 37 | 0x6ace78 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 38 | 0x6ace78 | (unique, 0xc200, 8) = cast((unique, 0x100002e7, 8)) | (unique, 0xc200, 8) | (unique, 0x100002e7, 8) | inferred |
| 39 | 0x6ace7c | (unique, 0x100002ef, 8) = (register, 0x4040, 8)() | (unique, 0x100002ef, 8) | (register, 0x4040, 8) | inferred |
| 40 | 0x6ace7c | (register, 0x4000, 8) = cast((unique, 0x100002ef, 8)) | (register, 0x4000, 8) | (unique, 0x100002ef, 8) | inferred |
| 41 | 0x6ace80 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 42 | 0x6ace80 | if ((unique, 0x31600, 1)) goto (ram, 0x6acef8, 1) |  | (ram, 0x6acef8, 1), (unique, 0x31600, 1) | inferred |
| 43 | 0x6ace84 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 44 | 0x6ace84 | (unique, 0x1000014f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000014f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 45 | 0x6ace84 | (unique, 0x100001f7, 8) = ptrsub((unique, 0x1000014f, 8), (const, 0x0, 8)) | (unique, 0x100001f7, 8) | (unique, 0x1000014f, 8), (const, 0x0, 8) | inferred |
| 46 | 0x6ace84 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001f7, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001f7, 8), (const, 0x5a, 8) | inferred |
| 47 | 0x6ace88 | (unique, 0x24300, 1) = int_and((unique, 0x100002f7, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x100002f7, 1), (const, 0x7, 1) | inferred |
| 48 | 0x6ace88 | (unique, 0x100002f7, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100002f7, 1) | (unique, 0x4a100, 1) | inferred |
| 49 | 0x6ace8c | (register, 0x108, 1) = int_notequal((unique, 0x24300, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x3, 1) | inferred |
| 50 | 0x6ace90 | if ((register, 0x108, 1)) goto (ram, 0x6acef8, 1) |  | (ram, 0x6acef8, 1), (register, 0x108, 1) | inferred |
| 51 | 0x6ace94 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000ef, 8) | exact |
| 52 | 0x6ace94 | (unique, 0x100000ef, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000ef, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 53 | 0x6ace98 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 54 | 0x6ace98 | (unique, 0x1000015f, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0x1000015f, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 55 | 0x6ace98 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000015f, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000015f, 8), (const, 0x8, 8) | inferred |
| 56 | 0x6ace9c | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (register, 0x4000, 8) | inferred |
| 57 | 0x6acea0 | if ((register, 0x108, 1)) goto (ram, 0x6acf6c, 1) |  | (ram, 0x6acf6c, 1), (register, 0x108, 1) | inferred |
| 58 | 0x6acea4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 59 | 0x6acea4 | (unique, 0x1000016f, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0x1000016f, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 60 | 0x6acea4 | (unique, 0x1000020f, 8) = ptrsub((unique, 0x1000016f, 8), (const, 0x8, 8)) | (unique, 0x1000020f, 8) | (unique, 0x1000016f, 8), (const, 0x8, 8) | inferred |
| 61 | 0x6acea4 | (unique, 0xc200, 8) = ptradd((unique, 0x1000020f, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000020f, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 62 | 0x6acea8 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (register, 0x4000, 8) | inferred |
| 63 | 0x6aceac | if ((register, 0x108, 1)) goto (ram, 0x6acf6c, 1) |  | (ram, 0x6acf6c, 1), (register, 0x108, 1) | inferred |
| 64 | 0x6aceb0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 65 | 0x6aceb0 | (unique, 0x1000017f, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0x1000017f, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 66 | 0x6aceb0 | (unique, 0x1000021f, 8) = ptrsub((unique, 0x1000017f, 8), (const, 0x8, 8)) | (unique, 0x1000021f, 8) | (unique, 0x1000017f, 8), (const, 0x8, 8) | inferred |
| 67 | 0x6aceb0 | (unique, 0xc200, 8) = ptradd((unique, 0x1000021f, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000021f, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 68 | 0x6aceb4 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (register, 0x4000, 8) | inferred |
| 69 | 0x6aceb8 | if ((register, 0x108, 1)) goto (ram, 0x6acf6c, 1) |  | (ram, 0x6acf6c, 1), (register, 0x108, 1) | inferred |
| 70 | 0x6acebc | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 71 | 0x6acebc | (unique, 0x1000018f, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0x1000018f, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 72 | 0x6acebc | (unique, 0x1000022f, 8) = ptrsub((unique, 0x1000018f, 8), (const, 0x8, 8)) | (unique, 0x1000022f, 8) | (unique, 0x1000018f, 8), (const, 0x8, 8) | inferred |
| 73 | 0x6acebc | (unique, 0xc200, 8) = ptradd((unique, 0x1000022f, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000022f, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 74 | 0x6acec0 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (register, 0x4000, 8) | inferred |
| 75 | 0x6acec4 | if ((register, 0x108, 1)) goto (ram, 0x6acf6c, 1) |  | (ram, 0x6acf6c, 1), (register, 0x108, 1) | inferred |
| 76 | 0x6acec8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 77 | 0x6acec8 | (unique, 0x1000019f, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0x1000019f, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 78 | 0x6acec8 | (unique, 0x1000023f, 8) = ptrsub((unique, 0x1000019f, 8), (const, 0x8, 8)) | (unique, 0x1000023f, 8) | (unique, 0x1000019f, 8), (const, 0x8, 8) | inferred |
| 79 | 0x6acec8 | (unique, 0xc200, 8) = ptradd((unique, 0x1000023f, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000023f, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 80 | 0x6acecc | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (register, 0x4000, 8) | inferred |
| 81 | 0x6aced0 | if ((register, 0x108, 1)) goto (ram, 0x6acf6c, 1) |  | (ram, 0x6acf6c, 1), (register, 0x108, 1) | inferred |
| 82 | 0x6aced4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 83 | 0x6aced4 | (unique, 0x100001af, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0x100001af, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 84 | 0x6aced4 | (unique, 0x1000024f, 8) = ptrsub((unique, 0x100001af, 8), (const, 0x8, 8)) | (unique, 0x1000024f, 8) | (unique, 0x100001af, 8), (const, 0x8, 8) | inferred |
| 85 | 0x6aced4 | (unique, 0xc200, 8) = ptradd((unique, 0x1000024f, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000024f, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 86 | 0x6aced8 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (register, 0x4000, 8) | inferred |
| 87 | 0x6acedc | if ((register, 0x108, 1)) goto (ram, 0x6acf6c, 1) |  | (ram, 0x6acf6c, 1), (register, 0x108, 1) | inferred |
| 88 | 0x6acee0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 89 | 0x6acee0 | (unique, 0x100001bf, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0x100001bf, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 90 | 0x6acee0 | (unique, 0x1000025f, 8) = ptrsub((unique, 0x100001bf, 8), (const, 0x8, 8)) | (unique, 0x1000025f, 8) | (unique, 0x100001bf, 8), (const, 0x8, 8) | inferred |
| 91 | 0x6acee0 | (unique, 0xc200, 8) = ptradd((unique, 0x1000025f, 8), (const, 0x6, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000025f, 8), (const, 0x6, 8), (const, 0x8, 8) | inferred |
| 92 | 0x6acee4 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (register, 0x4000, 8) | inferred |
| 93 | 0x6acee8 | if ((register, 0x108, 1)) goto (ram, 0x6acf6c, 1) |  | (ram, 0x6acf6c, 1), (register, 0x108, 1) | inferred |
| 94 | 0x6aceec | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 95 | 0x6aceec | (unique, 0x100001cf, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0x100001cf, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 96 | 0x6aceec | (unique, 0x1000026f, 8) = ptrsub((unique, 0x100001cf, 8), (const, 0x8, 8)) | (unique, 0x1000026f, 8) | (unique, 0x100001cf, 8), (const, 0x8, 8) | inferred |
| 97 | 0x6aceec | (unique, 0xc200, 8) = ptradd((unique, 0x1000026f, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000026f, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 98 | 0x6acef0 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 99 | 0x6acef4 | if ((register, 0x108, 1)) goto (ram, 0x6acf6c, 1) |  | (ram, 0x6acf6c, 1), (register, 0x108, 1) | inferred |
| 100 | 0x6acef8 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0x100002f8, 8) | exact |
| 101 | 0x6acef8 | (unique, 0x100000f7, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x100000f7, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 102 | 0x6acef8 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000f7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000f7, 8), (const, 0x8, 8) | inferred |
| 103 | 0x6acef8 | (unique, 0x100002f8, 8) = cast((unique, 0xc200, 8)) | (unique, 0x100002f8, 8) | (unique, 0xc200, 8) | inferred |
| 104 | 0x6acefc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001df, 8) | exact |
| 105 | 0x6acefc | (unique, 0x10000107, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x10000107, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 106 | 0x6acefc | (unique, 0x100001df, 8) = ptrsub((unique, 0x10000107, 8), (const, 0x0, 8)) | (unique, 0x100001df, 8) | (unique, 0x10000107, 8), (const, 0x0, 8) | inferred |
| 107 | 0x6acf04 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 108 | 0x6acf04 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0xa, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0xa, 8), (const, 0x8, 8) | inferred |
| 109 | 0x6acf08 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x40a8, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x40a8, 8) | inferred |
| 110 | 0x6acf0c | (unique, 0x30a00, 4) = int_and((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 111 | 0x6acf0c | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 112 | 0x6acf0c | if ((unique, 0x30c00, 1)) goto (ram, 0x6acf28, 1) |  | (ram, 0x6acf28, 1), (unique, 0x30c00, 1) | inferred |
| 113 | 0x6acf10 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0x1000010f, 8) | exact |
| 114 | 0x6acf10 | (unique, 0x1000010f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000010f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 115 | 0x6acf18 | (ram, 0x328a30, 8)((register, 0x40a8, 8), (register, 0x4008, 8)) |  | (ram, 0x328a30, 8), (register, 0x40a8, 8), (register, 0x4008, 8) | inferred |
| 116 | 0x6acf20 | (register, 0x4000, 1) = (ram, 0x32a730, 8)((register, 0x40a8, 8)) | (register, 0x4000, 1) | (ram, 0x32a730, 8), (register, 0x40a8, 8) | inferred |
| 117 | 0x6acf24 | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 118 | 0x6acf24 | if ((unique, 0x30c00, 1)) goto (ram, 0x6acf6c, 1) |  | (ram, 0x6acf6c, 1), (unique, 0x30c00, 1) | inferred |
| 119 | 0x6acf28 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 120 | 0x6acf28 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 121 | 0x6acf2c | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 122 | 0x6acf2c | if ((unique, 0x31600, 1)) goto (ram, 0x6acf50, 1) |  | (ram, 0x6acf50, 1), (unique, 0x31600, 1) | inferred |
| 123 | 0x6acf34 | (register, 0x4000, 1) = (ram, 0x3198e0, 8)((unique, 0x10000300, 8), (register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x3198e0, 8), (unique, 0x10000300, 8), (register, 0x4008, 8) | inferred |
| 124 | 0x6acf34 | (unique, 0x10000300, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000300, 8) | (register, 0x4008, 8) | inferred |
| 125 | 0x6acf38 | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 126 | 0x6acf38 | if ((unique, 0x30c00, 1)) goto (ram, 0x6acf6c, 1) |  | (ram, 0x6acf6c, 1), (unique, 0x30c00, 1) | inferred |
| 127 | 0x6acf3c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 128 | 0x6acf3c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 129 | 0x6acf40 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 130 | 0x6acf40 | if ((unique, 0x31600, 1)) goto (ram, 0x6acf50, 1) |  | (ram, 0x6acf50, 1), (unique, 0x31600, 1) | inferred |
| 131 | 0x6acf44 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001e7, 8) | exact |
| 132 | 0x6acf44 | (unique, 0x10000127, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000127, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 133 | 0x6acf44 | (unique, 0x100001e7, 8) = ptrsub((unique, 0x10000127, 8), (const, 0x0, 8)) | (unique, 0x100001e7, 8) | (unique, 0x10000127, 8), (const, 0x0, 8) | inferred |
| 134 | 0x6acf48 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 135 | 0x6acf48 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 136 | 0x6acf4c | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 137 | 0x6acf50 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000012f, 8) | exact |
| 138 | 0x6acf50 | (unique, 0x1000012f, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000012f, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 139 | 0x6acf58 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 140 | 0x6acf58 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 141 | 0x6acf5c | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4008, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 142 | 0x6acf5c | (unique, 0x10000308, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x10000308, 8) | (register, 0x4000, 4) | inferred |
| 143 | 0x6acf5c | (register, 0x4000, 8) = cast((unique, 0x10000308, 8)) | (register, 0x4000, 8) | (unique, 0x10000308, 8) | inferred |
| 144 | 0x6acf60 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 145 | 0x6acf60 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 146 | 0x6acf64 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 147 | 0x6acf68 | branch((ram, 0x6acf70, 1)) |  | (ram, 0x6acf70, 1) | inferred |
| 148 | 0x6acf6c | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 149 | 0x6acf70 | (register, 0x4000, 1) = phi((register, 0x4000, 1), (register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1), (register, 0x4000, 1) | inferred |
| 150 | 0x6acf7c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 151 | 0x6acf7c | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 22 | **Edges:** 39

```mermaid
flowchart TD
    BB0["Block 0\n0x6ace10\n0x6ace3c"]
    BB1["Block 1\n0x6ace40\n0x6ace54"]
    BB2["Block 2\n0x6ace58\n0x6ace6c"]
    BB3["Block 3\n0x6ace70\n0x6ace80"]
    BB4["Block 4\n0x6ace84\n0x6ace90"]
    BB5["Block 5\n0x6ace94\n0x6acea0"]
    BB6["Block 6\n0x6acea4\n0x6aceac"]
    BB7["Block 7\n0x6aceb0\n0x6aceb8"]
    BB8["Block 8\n0x6acebc\n0x6acec4"]
    BB9["Block 9\n0x6acec8\n0x6aced0"]
    BB10["Block 10\n0x6aced4\n0x6acedc"]
    BB11["Block 11\n0x6acee0\n0x6acee8"]
    BB12["Block 12\n0x6aceec\n0x6acef4"]
    BB13["Block 13\n0x6acef8\n0x6acf0c"]
    BB14["Block 14\n0x6acf10\n0x6acf24"]
    BB15["Block 15\n0x6acf28\n0x6acf2c"]
    BB16["Block 16\n0x6acf30\n0x6acf38"]
    BB17["Block 17\n0x6acf6c\n0x6acf6c"]
    BB18["Block 18\n0x6acf3c\n0x6acf40"]
    BB19["Block 19\n0x6acf44\n0x6acf4c"]
    BB20["Block 20\n0x6acf50\n0x6acf68"]
    BB21["Block 21\n0x6acf70\n0x6acf7c"]
    BB0 -->|"branch false"| BB17
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB17
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB17
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB13
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB13
    BB5 -->|"branch false"| BB17
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB17
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB17
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB17
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB17
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB17
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB17
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB17
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB17
    BB15 -->|"branch false"| BB20
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB21
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"fallthrough"| BB21
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6ace10 | 0x6ace3c | 0 | 2 |
| 1 | 0x6ace40 | 0x6ace54 | 1 | 2 |
| 2 | 0x6ace58 | 0x6ace6c | 1 | 2 |
| 3 | 0x6ace70 | 0x6ace80 | 1 | 2 |
| 4 | 0x6ace84 | 0x6ace90 | 1 | 2 |
| 5 | 0x6ace94 | 0x6acea0 | 1 | 2 |
| 6 | 0x6acea4 | 0x6aceac | 1 | 2 |
| 7 | 0x6aceb0 | 0x6aceb8 | 1 | 2 |
| 8 | 0x6acebc | 0x6acec4 | 1 | 2 |
| 9 | 0x6acec8 | 0x6aced0 | 1 | 2 |
| 10 | 0x6aced4 | 0x6acedc | 1 | 2 |
| 11 | 0x6acee0 | 0x6acee8 | 1 | 2 |
| 12 | 0x6aceec | 0x6acef4 | 1 | 2 |
| 13 | 0x6acef8 | 0x6acf0c | 3 | 2 |
| 14 | 0x6acf10 | 0x6acf24 | 1 | 2 |
| 15 | 0x6acf28 | 0x6acf2c | 2 | 2 |
| 16 | 0x6acf30 | 0x6acf38 | 1 | 2 |
| 17 | 0x6acf6c | 0x6acf6c | 13 | 1 |
| 18 | 0x6acf3c | 0x6acf40 | 1 | 2 |
| 19 | 0x6acf44 | 0x6acf4c | 1 | 1 |
| 20 | 0x6acf50 | 0x6acf68 | 3 | 1 |
| 21 | 0x6acf70 | 0x6acf7c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 22 | **Edges:** 39

```mermaid
flowchart TD
    BB0["Block 0\n0x6ace10\n0x6ace3f"]
    BB1["Block 1\n0x6ace40\n0x6ace57"]
    BB2["Block 2\n0x6ace58\n0x6ace6f"]
    BB3["Block 3\n0x6ace70\n0x6ace83"]
    BB4["Block 4\n0x6ace84\n0x6ace93"]
    BB5["Block 5\n0x6ace94\n0x6acea3"]
    BB6["Block 6\n0x6acea4\n0x6aceaf"]
    BB7["Block 7\n0x6aceb0\n0x6acebb"]
    BB8["Block 8\n0x6acebc\n0x6acec7"]
    BB9["Block 9\n0x6acec8\n0x6aced3"]
    BB10["Block 10\n0x6aced4\n0x6acedf"]
    BB11["Block 11\n0x6acee0\n0x6aceeb"]
    BB12["Block 12\n0x6aceec\n0x6acef7"]
    BB13["Block 13\n0x6acef8\n0x6acf0f"]
    BB14["Block 14\n0x6acf10\n0x6acf27"]
    BB15["Block 15\n0x6acf28\n0x6acf2f"]
    BB16["Block 16\n0x6acf30\n0x6acf3b"]
    BB17["Block 17\n0x6acf3c\n0x6acf43"]
    BB18["Block 18\n0x6acf44\n0x6acf4f"]
    BB19["Block 19\n0x6acf50\n0x6acf6b"]
    BB20["Block 20\n0x6acf6c\n0x6acf6f"]
    BB21["Block 21\n0x6acf70\n0x6acf7f"]
    BB0 -->|"CONDITIONAL JUMP"| BB20
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB20
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB20
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB13
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB13
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB20
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB20
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB20
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB20
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB20
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB20
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB20
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB20
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB20
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB19
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB20
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB19
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"UNCONDITIONAL JUMP"| BB21
    BB20 -->|"FALL THROUGH"| BB21
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6ace10 | 0x6ace3f | 12 |
| 1 | 0x6ace40 | 0x6ace57 | 6 |
| 2 | 0x6ace58 | 0x6ace6f | 6 |
| 3 | 0x6ace70 | 0x6ace83 | 5 |
| 4 | 0x6ace84 | 0x6ace93 | 4 |
| 5 | 0x6ace94 | 0x6acea3 | 4 |
| 6 | 0x6acea4 | 0x6aceaf | 3 |
| 7 | 0x6aceb0 | 0x6acebb | 3 |
| 8 | 0x6acebc | 0x6acec7 | 3 |
| 9 | 0x6acec8 | 0x6aced3 | 3 |
| 10 | 0x6aced4 | 0x6acedf | 3 |
| 11 | 0x6acee0 | 0x6aceeb | 3 |
| 12 | 0x6aceec | 0x6acef7 | 3 |
| 13 | 0x6acef8 | 0x6acf0f | 6 |
| 14 | 0x6acf10 | 0x6acf27 | 6 |
| 15 | 0x6acf28 | 0x6acf2f | 2 |
| 16 | 0x6acf30 | 0x6acf3b | 3 |
| 17 | 0x6acf3c | 0x6acf43 | 2 |
| 18 | 0x6acf44 | 0x6acf4f | 3 |
| 19 | 0x6acf50 | 0x6acf6b | 7 |
| 20 | 0x6acf6c | 0x6acf6f | 1 |
| 21 | 0x6acf70 | 0x6acf7f | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 3 | 13 |
| 13 | 14 |
| 13 | 15 |
| 15 | 16 |
| 0 | 17 |
| 16 | 18 |
| 18 | 19 |
| 15 | 20 |
| 0 | 21 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | rEvent | CEvent * |
| parameter | this | CPedGroupIntelligence * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x328a30, 8) |
| call_arg | callee: (ram, 0x32a730, 8) |
| call_arg | callee: (ram, 0x3198e0, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    AddEvent["AddEvent"]
    PlayerGaveCommand_Attack_caller["PlayerGaveCommand_Attack"]
    PlayerGaveCommand_Attack_caller --> AddEvent
    Process_caller["Process"]
    Process_caller --> AddEvent
    AddEvent_caller["AddEvent"]
    AddEvent_caller --> AddEvent
    None_callee[""]
    AddEvent --->|"indirect"| None_callee
    None_callee[""]
    AddEvent --->|"indirect"| None_callee
    None_callee[""]
    AddEvent --->|"indirect"| None_callee
    None_callee[""]
    AddEvent --->|"indirect"| None_callee
    None_callee[""]
    AddEvent --->|"indirect"| None_callee
    ComputeResponseTaskType_callee["ComputeResponseTaskType"]
    AddEvent -->|"call"| ComputeResponseTaskType_callee
    WillRespond_callee["WillRespond"]
    AddEvent -->|"call"| WillRespond_callee
    BaseEventTakesPriorityOverBaseEvent_callee["BaseEventTakesPriorityOverBaseEvent"]
    AddEvent -->|"call"| BaseEventTakesPriorityOverBaseEvent_callee
    None_callee[""]
    AddEvent --->|"indirect"| None_callee
    None_callee[""]
    AddEvent --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `PlayerGaveCommand_Attack` | `CPedGroup` | `0x6b1ed4` |
| `Process` | `CPedGroupIntelligence` | `0x6ae61c` |
| `AddEvent` | `CPedGroupIntelligence` | `0x32f6c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6ace34` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6ace50` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6ace68` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6ace7c` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6acf08` | Yes | No |  |
| `ComputeResponseTaskType` | `CEventEditableResponse` | `0x328a30` | `0x6acf18` | No | Yes | ComputeResponseTaskType |
| `WillRespond` | `CEventEditableResponse` | `0x32a730` | `0x6acf20` | No | Yes | WillRespond |
| `BaseEventTakesPriorityOverBaseEvent` | `CEventGroupEvent` | `0x3198e0` | `0x6acf34` | No | Yes | BaseEventTakesPriorityOverBaseEvent |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6acf4c` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6acf5c` | Yes | No |  |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x948c10` | — | — | DATA | No | Yes |
| `0x32f6cc` | CPedGroupIntelligence::AddEvent | CPedGroupIntelligence | COMPUTED_CALL | Yes | Yes |
| `0x87d4f0` | — | — | INDIRECTION | No | Yes |
| `0x8e4960` | — | — | DATA | No | Yes |
| `0x6aea24` | CPedGroupIntelligence::Process | CPedGroupIntelligence | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b1f34` | CPedGroup::PlayerGaveCommand_Attack | CPedGroup | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CPedGroupIntelligence::AddEvent | CPedGroupIntelligence | WRITE | Yes | Yes |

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

