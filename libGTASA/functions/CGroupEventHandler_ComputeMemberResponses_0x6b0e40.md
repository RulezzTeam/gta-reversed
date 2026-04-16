# Function: `ComputeMemberResponses`

> **Qualified Name:** `CGroupEventHandler::ComputeMemberResponses`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6b0e40` |
| **Signature** | `CTaskAllocator * ComputeMemberResponses(CEvent * rEvent, CPedGroup * pPedGroup, CPed * pOriginatorPed)` |
| **Return Type** | `CTaskAllocator *` |
| **Namespace** | `CGroupEventHandler` |
| **Class** | `CGroupEventHandler` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 70 |
| **Body Range** | `0x6b0e40` .. `0x6b0f57` |

## Function Metadata

**Comment:**

PedGroup.cpp:3244
DWARF DIE: db562a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6b0e40
 * Qualified namespace: CGroupEventHandler
 * Class / struct (namespace): CGroupEventHandler
 * Signature: CTaskAllocator * ComputeMemberResponses(CEvent * rEvent, CPedGroup * pPedGroup, CPed * pOriginatorPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: IsAlive @ 0x326350 | CPed
 * CALLEE: ComputeResponseTaskType @ 0x31bdc0 | CEventEditableResponse
 * CALLEE: ComputeEventResponseTask @ 0x31ef60 | CEventHandler
 * CALLEE: CTaskSimple @ 0x32b7f0 | CTaskSimple
 * CALLEE: SetTask @ 0x6ad008 | CPedGroupIntelligence
 * CALLEE: ~CTask @ 0x330470 | CTask
 * TYPE: CPed * | CPed
 * TYPE: bool | bool
 * TYPE: CEventEditableResponse * | CEventEditableResponse
 * TYPE: uint | uint
 * TYPE: CPedGroupIntelligence * | CPedGroupIntelligence
 * TYPE: CTask * | CTask
 * TYPE: long | long
 * TYPE: CPedGroup * | CPedGroup
 * TYPE: /DWARF/Task.h/CTask
pack()
Structure CTask {
   0   _func_int * *   8   _vptr$CTask   ""
   8   CTas | /DWARF/Task.h/CTask
pack()
Structure CTask {
   0   _func_int * *   8   _vptr$CTask   ""
   8   CTask *   8   m_pParent   ""
}
Length: 16 Alignment: 8
 * TYPE: CEvent * | CEvent
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WARNING: Struct "CEventEditableResponse": ignoring multiple overlapping fields */
/* PedGroup.cpp:3244
   DWARF DIE: db562a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

CTaskAllocator *
CGroupEventHandler::ComputeMemberResponses(CEvent *rEvent,CPedGroup *pPedGroup,CPed *pOriginatorPed)

{
  bool bVar1;
  uint uVar2;
  CTask *Task;
  CPedGroupIntelligence *this_00;
  CPed *this_01;
  long lVar3;
  CTask local_60;
  CEventEditableResponse *this;
  
                    /* Unresolved local var: CPedGroupMembership * membership@[???]
                       Unresolved local var: CPedGroupIntelligence * pIntelligence@[???]
                       Unresolved local var: int i@[???]
                       Unresolved local var: CEvent * pClone@[???] */
  uVar2 = (*rEvent->_vptr_CEvent[5])();
  this = (CEventEditableResponse *)(ulong)uVar2;
  lVar3 = 0;
  do {
                    /* Begin: lexical_block_0
                       Unresolved local var: CPed * pMember@[???] */
    this_01 = *(CPed **)((long)(pPedGroup->m_membership).m_pMembers + lVar3);
    if ((this_01 != (CPed *)0x0) && (bVar1 = CPed::IsAlive(this_01), bVar1)) {
                    /* Begin: lexical_block_0_1
                       Unresolved local var: CTask * pTask@[???] */
      uVar2 = (*(this->super_CEvent)._vptr_CEvent[10])(this);
      if ((uVar2 & 1) != 0) {
        *(undefined2 *)&(this->super_CEvent).field_0xe = 200;
        CEventEditableResponse::ComputeResponseTaskType(this,this_01,true);
      }
      Task = CEventHandler::ComputeEventResponseTask(this_01,(CEvent *)this);
      if (Task != (CTask *)0x0) {
                    /* Begin: inline void CTaskSimpleNone(CTaskSimpleNone * this) */
        CTaskSimple::CTaskSimple((CTaskSimple *)&local_60);
        local_60._vptr_CTask = (_func_int **)&PTR__CTask_00932830;
                    /* Begin: inline void SetEventResponseTask(CPedGroupIntelligence * this, CPed *
                       pPed, bool bMain, CTask * TaskMain, bool bSecondary, CTask * TaskSecondary,
                       int iSlot) */
        CPedGroupIntelligence::SetTask
                  (this_00,this_01,Task,(pPedGroup->m_intelligence).m_pedTaskPairs,-1,false);
        CTask::~CTask(&local_60);
        (*Task->_vptr_CTask[1])(Task);
      }
    }
    lVar3 = lVar3 + 8;
  } while (lVar3 != 0x40);
  if (this != (CEventEditableResponse *)0x0) {
    (*(this->super_CEvent)._vptr_CEvent[1])(this);
  }
  return (CTaskAllocator *)0x0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6b0e40` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x6b0e40` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6b0e5c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000007f, 8)` | Load value from memory address |
| 3 | `0x6b0e5c` | **PTRSUB** | `(unique, 0x1000007f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6b0e64` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x6b0e64` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 6 | `0x6b0e68` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 7 | `0x6b0e68` | **INT_ZEXT** | `(unique, 0x1000013f, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 8 | `0x6b0e68` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x6b0e68` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000013f, 8)` | Type cast without changing bit representation |
| 10 | `0x6b0e78` | **COPY** | `(register, 0x40b8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 11 | `0x6b0e7c` | **PTRSUB** | `(unique, 0x10000087, 8)` | `(register, 0x4008, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x6b0e7c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000087, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x6b0e88` | **PTRSUB** | `(unique, 0x23700, 8)` | `(const, 0x0, 8), (const, 0x932830, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x6b0e8c` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 15 | `0x6b0e8c` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x6b0e8c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x6b0e8c` | **PTRSUB** | `(unique, 0x100000a7, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x6b0e8c` | **PTRSUB** | `(unique, 0x100000f7, 8)` | `(unique, 0x100000a7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x6b0e8c` | **INT_ADD** | `(unique, 0x1000014f, 8)` | `(unique, 0x10000147, 8), (register, 0x40b8, 8)` | Integer addition |
| 20 | `0x6b0e8c` | **CAST** | `(unique, 0x10000147, 8)` | `(unique, 0x100000f7, 8)` | Type cast without changing bit representation |
| 21 | `0x6b0e8c` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000014f, 8)` | Type cast without changing bit representation |
| 22 | `0x6b0e90` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 23 | `0x6b0e90` | **CBRANCH** | `` | `(ram, 0x6b0f18, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 24 | `0x6b0e98` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326350, 8), (register, 0x40a8, 8)` | Direct function call |
| 25 | `0x6b0e98` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x6b0e9c` | **CBRANCH** | `` | `(ram, 0x6b0f18, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 27 | `0x6b0ea0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000107, 8)` | Load value from memory address |
| 28 | `0x6b0ea0` | **PTRSUB** | `(unique, 0x100000b7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x6b0ea0` | **PTRSUB** | `(unique, 0x10000107, 8)` | `(unique, 0x100000b7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x6b0ea8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 31 | `0x6b0ea8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xa, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 32 | `0x6b0eac` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 33 | `0x6b0eac` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x6b0eb0` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 35 | `0x6b0eb0` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 36 | `0x6b0eb0` | **CBRANCH** | `` | `(ram, 0x6b0ec8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 37 | `0x6b0ec0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000157, 8), (const, 0xc8, 2)` | Store value to memory address |
| 38 | `0x6b0ec0` | **PTRSUB** | `(unique, 0x100000bf, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x6b0ec0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100000bf, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x6b0ec0` | **CAST** | `(unique, 0x10000157, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 41 | `0x6b0ec4` | **CALL** | `` | `(ram, 0x31bdc0, 8), (register, 0x4000, 8), (register, 0x40a8, 8), (co...` | Direct function call |
| 42 | `0x6b0ec4` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x6b0ec8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x6b0ed0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31ef60, 8), (register, 0x40a8, 8), (unique, 0x1000015f, 8)` | Direct function call |
| 45 | `0x6b0ed0` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x6b0ed0` | **CAST** | `(unique, 0x1000015f, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 47 | `0x6b0ed8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 48 | `0x6b0ed8` | **CBRANCH** | `` | `(ram, 0x6b0f18, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 49 | `0x6b0ee0` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x10000167, 8)` | Direct function call |
| 50 | `0x6b0ee0` | **INDIRECT** | `(register, 0x4000, 8)` | `(const, 0x0, 8), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x6b0ee0` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x6b0ee0` | **CAST** | `(unique, 0x10000167, 8)` | `(register, 0x8, 8)` | Type cast without changing bit representation |
| 53 | `0x6b0efc` | **CALL** | `` | `(ram, 0x6ad008, 8), (register, 0x4000, 8), (register, 0x40a8, 8), (re...` | Direct function call |
| 54 | `0x6b0efc` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(unique, 0x10000137, 8), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x6b0efc` | **COPY** | `(unique, 0x10000137, 8)` | `(unique, 0x1000016f, 8)` | Direct copy/assignment of a value |
| 56 | `0x6b0efc` | **CAST** | `(unique, 0x1000016f, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 57 | `0x6b0f04` | **CALL** | `` | `(ram, 0x330470, 8), (register, 0x8, 8)` | Direct function call |
| 58 | `0x6b0f04` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x6b0f08` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000cf, 8)` | Load value from memory address |
| 60 | `0x6b0f08` | **PTRSUB** | `(unique, 0x100000cf, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x6b0f10` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 62 | `0x6b0f10` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 63 | `0x6b0f14` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 64 | `0x6b0f14` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x6b0f18` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x8, 8)` | Integer addition |
| 66 | `0x6b0f18` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x6b0f1c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x40, 8)` | Integer inequality comparison (!=) |
| 68 | `0x6b0f20` | **CBRANCH** | `` | `(ram, 0x6b0e8c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 69 | `0x6b0f24` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 70 | `0x6b0f24` | **CBRANCH** | `` | `(ram, 0x6b0f38, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 71 | `0x6b0f28` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000011f, 8)` | Load value from memory address |
| 72 | `0x6b0f28` | **PTRSUB** | `(unique, 0x100000d7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x6b0f28` | **PTRSUB** | `(unique, 0x1000011f, 8)` | `(unique, 0x100000d7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x6b0f30` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 75 | `0x6b0f30` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 76 | `0x6b0f34` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 77 | `0x6b0f34` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x6b0f4c` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 79 | `0x6b0f54` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CAST | Type cast without changing bit representation |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INT_AND | Bitwise AND |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pOriginatorPed | (register, 0x4010, 8) | ? | — | — | — | — |
| bVar1 | (register, 0x4000, 1) | ? | — | 82 | 87 | 5 |
| this | (register, 0x4000, 8) | ? | — | 95 | 718 | 623 |
| uVar2 | (register, 0x4000, 4) | ? | — | 45 | 403 | 358 |
| uVar2 | (register, 0x4000, 4) | ? | — | 95 | 97 | 2 |
| this_00 | (register, 0x4000, 8) | ? | — | 128 | 414 | 286 |
| Task | (register, 0x4000, 8) | ? | — | 112 | 700 | 588 |
| lVar3 | (unique, 0x23700, 8) | ? | — | 143 | 513 | 370 |
| lVar3 | (register, 0x40b8, 8) | ? | — | 143 | 706 | 563 |
| lVar3 | (register, 0x40b8, 8) | ? | — | 50 | 513 | 463 |
| this_01 | (register, 0x40a8, 8) | ? | — | 77 | 128 | 51 |
| pPedGroup | (register, 0x4008, 8) | ? | — | 691 | 695 | 4 |
| local_60 | (unique, 0x10000137, 8) | ? | — | 533 | 713 | 180 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 527 | 527 | 0 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 527 | 540 | 13 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 528 | 540 | 12 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 528 | 537 | 9 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 529 | 539 | 10 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 530 | 539 | 9 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 531 | 539 | 8 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 531 | 537 | 6 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 532 | 532 | 0 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 533 | 534 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 534 | 535 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 535 | 537 | 2 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 536 | 540 | 4 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 536 | 536 | 0 |
| rEvent | (register, 0x4000, 8) | ? | — | 690 | 690 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pOriginatorPed | CPed * | 1 |
| pPedGroup | CPedGroup * | 1 |
| rEvent | CEvent * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CEventEditableResponse * | (register, 0x4000, 8) |
| this_00 | CPedGroupIntelligence * | (register, 0x4000, 8) |
| Task | CTask * | (register, 0x4000, 8) |
| rEvent | CEvent * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar3 | (register, 0x40b8, 8) | 0x6b0e8c | INT_ADD@0x6b0e8c, INT_ADD@0x6b0f18 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | 0x6b0e8c | INDIRECT@0x6b0e98, MULTIEQUAL@0x6b0f18 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | 0x6b0ec8 | INDIRECT@0x6b0ed0 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | 0x6b0f18 | MULTIEQUAL@0x6b0e8c, INDIRECT@0x6b0f34 |

### SSA Def-Use Graph

Nodes: 28 | Edges: 71

## Decompiler AST

Nodes: 172 | Edges: 171

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6b0e40 | — |
| block_1 | BlockNode | B1 | 0x6b0e8c | — |
| block_2 | BlockNode | B2 | 0x6b0e94 | — |
| block_3 | BlockNode | B3 | 0x6b0ea0 | — |
| block_4 | BlockNode | B4 | 0x6b0eb4 | — |
| block_5 | BlockNode | B5 | 0x6b0ec8 | — |
| block_6 | BlockNode | B6 | 0x6b0edc | — |
| block_7 | BlockNode | B7 | 0x6b0f18 | — |
| block_8 | BlockNode | B8 | 0x6b0f24 | — |
| block_9 | BlockNode | B9 | 0x6b0f28 | — |
| block_10 | BlockNode | B10 | 0x6b0f38 | — |
| stmt_0 | StmtNode | assignment | 0x6b0e40 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6b0e40 | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_4 | StmtNode | load | 0x6b0e5c | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000007f, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6b0e5c | 3 |
| expr_7 | ExprNode | (unique, 0x1000007f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | load | 0x6b0e64 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6b0e64 | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_12 | StmtNode | call | 0x6b0e68 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6b0e68 | 7 |
| expr_15 | ExprNode | (unique, 0x1000013f, 8) (register, 0x4000, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x6b0e68 | 8 |
| expr_17 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0x2d, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x6b0e68 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 8) (unique, 0x1000013f, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6b0e78 | 10 |
| expr_21 | ExprNode | (register, 0x40b8, 8) (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6b0e7c | 11 |
| expr_23 | ExprNode | (unique, 0x10000087, 8) (register, 0x4008, 8), (const, 0x60, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6b0e7c | 12 |
| expr_25 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000087, 8), (const, 0x18, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6b0e88 | 13 |
| expr_27 | ExprNode | (unique, 0x23700, 8) (const, 0x0, 8), (const, 0x932830, 8) | — | — |
| stmt_28 | StmtNode | load | 0x6b0e8c | 14 |
| expr_29 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6b0e8c | 15 |
| expr_31 | ExprNode | (register, 0x40b8, 8) (register, 0x40b8, 8), (unique, 0x23700, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6b0e8c | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (stack, 0xffff... | — | — |
| stmt_34 | StmtNode | assignment | 0x6b0e8c | 17 |
| expr_35 | ExprNode | (unique, 0x100000a7, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6b0e8c | 18 |
| expr_37 | ExprNode | (unique, 0x100000f7, 8) (unique, 0x100000a7, 8), (const, 0x8, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6b0e8c | 19 |
| expr_39 | ExprNode | (unique, 0x1000014f, 8) (unique, 0x10000147, 8), (register, 0x40b8, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6b0e8c | 20 |
| expr_41 | ExprNode | (unique, 0x10000147, 8) (unique, 0x100000f7, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6b0e8c | 21 |
| expr_43 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000014f, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6b0e90 | 22 |
| expr_45 | ExprNode | (unique, 0x31600, 1) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | branch | 0x6b0e90 | 23 |
| expr_47 | ExprNode | None (ram, 0x6b0f18, 1), (unique, 0x31600, 1) | — | — |
| stmt_48 | StmtNode | call | 0x6b0e98 | 24 |
| expr_49 | ExprNode | (register, 0x4000, 1) (ram, 0x326350, 8), (register, 0x40a8, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6b0e98 | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0x52, 4) | — | — |
| stmt_52 | StmtNode | branch | 0x6b0e9c | 26 |
| expr_53 | ExprNode | None (ram, 0x6b0f18, 1), (register, 0x4000, 1) | — | — |
| stmt_54 | StmtNode | load | 0x6b0ea0 | 27 |
| expr_55 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000107, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6b0ea0 | 28 |
| expr_57 | ExprNode | (unique, 0x100000b7, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6b0ea0 | 29 |
| expr_59 | ExprNode | (unique, 0x10000107, 8) (unique, 0x100000b7, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | load | 0x6b0ea8 | 30 |
| expr_61 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6b0ea8 | 31 |
| expr_63 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0xa, 8), (const, 0x8, 8) | — | — |
| stmt_64 | StmtNode | call | 0x6b0eac | 32 |
| expr_65 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6b0eac | 33 |
| expr_67 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0x5f, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x6b0eb0 | 34 |
| expr_69 | ExprNode | (unique, 0x30a00, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x6b0eb0 | 35 |
| expr_71 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_72 | StmtNode | branch | 0x6b0eb0 | 36 |
| expr_73 | ExprNode | None (ram, 0x6b0ec8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_74 | StmtNode | store | 0x6b0ec0 | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000157, 8), (const, 0xc8, 2) | — | — |
| stmt_76 | StmtNode | assignment | 0x6b0ec0 | 38 |
| expr_77 | ExprNode | (unique, 0x100000bf, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x6b0ec0 | 39 |
| expr_79 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100000bf, 8), (const, 0xe, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x6b0ec0 | 40 |
| expr_81 | ExprNode | (unique, 0x10000157, 8) (unique, 0xbe00, 8) | — | — |
| stmt_82 | StmtNode | call | 0x6b0ec4 | 41 |
| expr_83 | ExprNode | None (ram, 0x31bdc0, 8), (register, 0x4000, 8), (register, 0x40a8, 8), (const... | — | — |
| stmt_84 | StmtNode | assignment | 0x6b0ec4 | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0x6c, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x6b0ec8 | 43 |
| expr_87 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (stack, 0xffff... | — | — |
| stmt_88 | StmtNode | call | 0x6b0ed0 | 44 |
| expr_89 | ExprNode | (register, 0x4000, 8) (ram, 0x31ef60, 8), (register, 0x40a8, 8), (unique, 0x1... | — | — |
| stmt_90 | StmtNode | assignment | 0x6b0ed0 | 45 |
| expr_91 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0x70, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x6b0ed0 | 46 |
| expr_93 | ExprNode | (unique, 0x1000015f, 8) (register, 0x4000, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x6b0ed8 | 47 |
| expr_95 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | branch | 0x6b0ed8 | 48 |
| expr_97 | ExprNode | None (ram, 0x6b0f18, 1), (unique, 0x31600, 1) | — | — |
| stmt_98 | StmtNode | call | 0x6b0ee0 | 49 |
| expr_99 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x10000167, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x6b0ee0 | 50 |
| expr_101 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8), (const, 0x76, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x6b0ee0 | 51 |
| expr_103 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0x76, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x6b0ee0 | 52 |
| expr_105 | ExprNode | (unique, 0x10000167, 8) (register, 0x8, 8) | — | — |
| stmt_106 | StmtNode | call | 0x6b0efc | 53 |
| expr_107 | ExprNode | None (ram, 0x6ad008, 8), (register, 0x4000, 8), (register, 0x40a8, 8), (regis... | — | — |
| stmt_108 | StmtNode | assignment | 0x6b0efc | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffffa0, 8) (unique, 0x10000137, 8), (const, 0x80, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x6b0efc | 55 |
| expr_111 | ExprNode | (unique, 0x10000137, 8) (unique, 0x1000016f, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x6b0efc | 56 |
| expr_113 | ExprNode | (unique, 0x1000016f, 8) (unique, 0x23700, 8) | — | — |
| stmt_114 | StmtNode | call | 0x6b0f04 | 57 |
| expr_115 | ExprNode | None (ram, 0x330470, 8), (register, 0x8, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x6b0f04 | 58 |
| expr_117 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0x83, 4) | — | — |
| stmt_118 | StmtNode | load | 0x6b0f08 | 59 |
| expr_119 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000cf, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x6b0f08 | 60 |
| expr_121 | ExprNode | (unique, 0x100000cf, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | load | 0x6b0f10 | 61 |
| expr_123 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x6b0f10 | 62 |
| expr_125 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_126 | StmtNode | call | 0x6b0f14 | 63 |
| expr_127 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x6b0f14 | 64 |
| expr_129 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0x8b, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x6b0f18 | 65 |
| expr_131 | ExprNode | (unique, 0x23700, 8) (register, 0x40b8, 8), (const, 0x8, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x6b0f18 | 66 |
| expr_133 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (stack, 0xffff... | — | — |
| stmt_134 | StmtNode | assignment | 0x6b0f1c | 67 |
| expr_135 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x40, 8) | — | — |
| stmt_136 | StmtNode | branch | 0x6b0f20 | 68 |
| expr_137 | ExprNode | None (ram, 0x6b0e8c, 1), (register, 0x108, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x6b0f24 | 69 |
| expr_139 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | branch | 0x6b0f24 | 70 |
| expr_141 | ExprNode | None (ram, 0x6b0f38, 1), (unique, 0x31600, 1) | — | — |
| stmt_142 | StmtNode | load | 0x6b0f28 | 71 |
| expr_143 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000011f, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x6b0f28 | 72 |
| expr_145 | ExprNode | (unique, 0x100000d7, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x6b0f28 | 73 |
| expr_147 | ExprNode | (unique, 0x1000011f, 8) (unique, 0x100000d7, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | load | 0x6b0f30 | 74 |
| expr_149 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x6b0f30 | 75 |
| expr_151 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_152 | StmtNode | call | 0x6b0f34 | 76 |
| expr_153 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x6b0f34 | 77 |
| expr_155 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0xa8, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x6b0f4c | 78 |
| expr_157 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | return | 0x6b0f54 | 79 |
| expr_159 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6b0e40 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 1 | 0x6b0e40 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 2 | 0x6b0e5c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000007f, 8) | exact |
| 3 | 0x6b0e5c | (unique, 0x1000007f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000007f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x6b0e64 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x6b0e64 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 6 | 0x6b0e68 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 7 | 0x6b0e68 | (unique, 0x1000013f, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x1000013f, 8) | (register, 0x4000, 4) | inferred |
| 8 | 0x6b0e68 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x2d, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x2d, 4) | inferred |
| 9 | 0x6b0e68 | (register, 0x4000, 8) = cast((unique, 0x1000013f, 8)) | (register, 0x4000, 8) | (unique, 0x1000013f, 8) | inferred |
| 10 | 0x6b0e78 | (register, 0x40b8, 8) = copy((const, 0x0, 8)) | (register, 0x40b8, 8) | (const, 0x0, 8) | inferred |
| 11 | 0x6b0e7c | (unique, 0x10000087, 8) = ptrsub((register, 0x4008, 8), (const, 0x60, 8)) | (unique, 0x10000087, 8) | (register, 0x4008, 8), (const, 0x60, 8) | inferred |
| 12 | 0x6b0e7c | (unique, 0x23700, 8) = ptrsub((unique, 0x10000087, 8), (const, 0x18, 8)) | (unique, 0x23700, 8) | (unique, 0x10000087, 8), (const, 0x18, 8) | inferred |
| 13 | 0x6b0e88 | (unique, 0x23700, 8) = ptrsub((const, 0x0, 8), (const, 0x932830, 8)) | (unique, 0x23700, 8) | (const, 0x0, 8), (const, 0x932830, 8) | inferred |
| 14 | 0x6b0e8c | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 15 | 0x6b0e8c | (register, 0x40b8, 8) = phi((register, 0x40b8, 8), (unique, 0x23700, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (unique, 0x23700, 8) | inferred |
| 16 | 0x6b0e8c | (stack, 0xffffffffffffffa0, 8) = phi((stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8) | inferred |
| 17 | 0x6b0e8c | (unique, 0x100000a7, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0x100000a7, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 18 | 0x6b0e8c | (unique, 0x100000f7, 8) = ptrsub((unique, 0x100000a7, 8), (const, 0x8, 8)) | (unique, 0x100000f7, 8) | (unique, 0x100000a7, 8), (const, 0x8, 8) | inferred |
| 19 | 0x6b0e8c | (unique, 0x1000014f, 8) = (unique, 0x10000147, 8) + (register, 0x40b8, 8) | (unique, 0x1000014f, 8) | (unique, 0x10000147, 8), (register, 0x40b8, 8) | exact |
| 20 | 0x6b0e8c | (unique, 0x10000147, 8) = cast((unique, 0x100000f7, 8)) | (unique, 0x10000147, 8) | (unique, 0x100000f7, 8) | inferred |
| 21 | 0x6b0e8c | (unique, 0xe300, 8) = cast((unique, 0x1000014f, 8)) | (unique, 0xe300, 8) | (unique, 0x1000014f, 8) | inferred |
| 22 | 0x6b0e90 | (unique, 0x31600, 1) = int_notequal((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 23 | 0x6b0e90 | if ((unique, 0x31600, 1)) goto (ram, 0x6b0f18, 1) |  | (ram, 0x6b0f18, 1), (unique, 0x31600, 1) | inferred |
| 24 | 0x6b0e98 | (register, 0x4000, 1) = (ram, 0x326350, 8)((register, 0x40a8, 8)) | (register, 0x4000, 1) | (ram, 0x326350, 8), (register, 0x40a8, 8) | inferred |
| 25 | 0x6b0e98 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x52, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x52, 4) | inferred |
| 26 | 0x6b0e9c | if ((register, 0x4000, 1)) goto (ram, 0x6b0f18, 1) |  | (ram, 0x6b0f18, 1), (register, 0x4000, 1) | inferred |
| 27 | 0x6b0ea0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000107, 8) | exact |
| 28 | 0x6b0ea0 | (unique, 0x100000b7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000b7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 29 | 0x6b0ea0 | (unique, 0x10000107, 8) = ptrsub((unique, 0x100000b7, 8), (const, 0x0, 8)) | (unique, 0x10000107, 8) | (unique, 0x100000b7, 8), (const, 0x0, 8) | inferred |
| 30 | 0x6b0ea8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 31 | 0x6b0ea8 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0xa, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0xa, 8), (const, 0x8, 8) | inferred |
| 32 | 0x6b0eac | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 33 | 0x6b0eac | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x5f, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x5f, 4) | inferred |
| 34 | 0x6b0eb0 | (unique, 0x30a00, 4) = int_and((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 35 | 0x6b0eb0 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 36 | 0x6b0eb0 | if ((unique, 0x30c00, 1)) goto (ram, 0x6b0ec8, 1) |  | (ram, 0x6b0ec8, 1), (unique, 0x30c00, 1) | inferred |
| 37 | 0x6b0ec0 | *((unique, 0x10000157, 8)) = (const, 0xc8, 2) |  | (const, 0x1b1, 4), (unique, 0x10000157, 8), (const, 0xc8, 2) | exact |
| 38 | 0x6b0ec0 | (unique, 0x100000bf, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000bf, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 39 | 0x6b0ec0 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100000bf, 8), (const, 0xe, 8)) | (unique, 0xbe00, 8) | (unique, 0x100000bf, 8), (const, 0xe, 8) | inferred |
| 40 | 0x6b0ec0 | (unique, 0x10000157, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x10000157, 8) | (unique, 0xbe00, 8) | inferred |
| 41 | 0x6b0ec4 | (ram, 0x31bdc0, 8)((register, 0x4000, 8), (register, 0x40a8, 8), (const, 0x1, 1)) |  | (ram, 0x31bdc0, 8), (register, 0x4000, 8), (register, 0x40a8, 8), (... | inferred |
| 42 | 0x6b0ec4 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x6c, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x6c, 4) | inferred |
| 43 | 0x6b0ec8 | (stack, 0xffffffffffffffa0, 8) = phi((stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8) | inferred |
| 44 | 0x6b0ed0 | (register, 0x4000, 8) = (ram, 0x31ef60, 8)((register, 0x40a8, 8), (unique, 0x1000015f, 8)) | (register, 0x4000, 8) | (ram, 0x31ef60, 8), (register, 0x40a8, 8), (unique, 0x1000015f, 8) | inferred |
| 45 | 0x6b0ed0 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x70, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x70, 4) | inferred |
| 46 | 0x6b0ed0 | (unique, 0x1000015f, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000015f, 8) | (register, 0x4000, 8) | inferred |
| 47 | 0x6b0ed8 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 48 | 0x6b0ed8 | if ((unique, 0x31600, 1)) goto (ram, 0x6b0f18, 1) |  | (ram, 0x6b0f18, 1), (unique, 0x31600, 1) | inferred |
| 49 | 0x6b0ee0 | (ram, 0x32b7f0, 8)((unique, 0x10000167, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x10000167, 8) | inferred |
| 50 | 0x6b0ee0 | (register, 0x4000, 8) = indirect((const, 0x0, 8), (const, 0x76, 4)) | (register, 0x4000, 8) | (const, 0x0, 8), (const, 0x76, 4) | inferred |
| 51 | 0x6b0ee0 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x76, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x76, 4) | inferred |
| 52 | 0x6b0ee0 | (unique, 0x10000167, 8) = cast((register, 0x8, 8)) | (unique, 0x10000167, 8) | (register, 0x8, 8) | inferred |
| 53 | 0x6b0efc | (ram, 0x6ad008, 8)((register, 0x4000, 8), (register, 0x40a8, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (const, 0xffffffff, 4), (const, 0x0, 1)) |  | (ram, 0x6ad008, 8), (register, 0x4000, 8), (register, 0x40a8, 8), (... | inferred |
| 54 | 0x6b0efc | (stack, 0xffffffffffffffa0, 8) = indirect((unique, 0x10000137, 8), (const, 0x80, 4)) | (stack, 0xffffffffffffffa0, 8) | (unique, 0x10000137, 8), (const, 0x80, 4) | inferred |
| 55 | 0x6b0efc | (unique, 0x10000137, 8) = copy((unique, 0x1000016f, 8)) | (unique, 0x10000137, 8) | (unique, 0x1000016f, 8) | inferred |
| 56 | 0x6b0efc | (unique, 0x1000016f, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000016f, 8) | (unique, 0x23700, 8) | inferred |
| 57 | 0x6b0f04 | (ram, 0x330470, 8)((register, 0x8, 8)) |  | (ram, 0x330470, 8), (register, 0x8, 8) | inferred |
| 58 | 0x6b0f04 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x83, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x83, 4) | inferred |
| 59 | 0x6b0f08 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000cf, 8) | exact |
| 60 | 0x6b0f08 | (unique, 0x100000cf, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000cf, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 61 | 0x6b0f10 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 62 | 0x6b0f10 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 63 | 0x6b0f14 | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 64 | 0x6b0f14 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x8b, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x8b, 4) | inferred |
| 65 | 0x6b0f18 | (unique, 0x23700, 8) = (register, 0x40b8, 8) + (const, 0x8, 8) | (unique, 0x23700, 8) | (register, 0x40b8, 8), (const, 0x8, 8) | exact |
| 66 | 0x6b0f18 | (stack, 0xffffffffffffffa0, 8) = phi((stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (st... | inferred |
| 67 | 0x6b0f1c | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x40, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x40, 8) | inferred |
| 68 | 0x6b0f20 | if ((register, 0x108, 1)) goto (ram, 0x6b0e8c, 1) |  | (ram, 0x6b0e8c, 1), (register, 0x108, 1) | inferred |
| 69 | 0x6b0f24 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 70 | 0x6b0f24 | if ((unique, 0x31600, 1)) goto (ram, 0x6b0f38, 1) |  | (ram, 0x6b0f38, 1), (unique, 0x31600, 1) | inferred |
| 71 | 0x6b0f28 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000011f, 8) | exact |
| 72 | 0x6b0f28 | (unique, 0x100000d7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000d7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 73 | 0x6b0f28 | (unique, 0x1000011f, 8) = ptrsub((unique, 0x100000d7, 8), (const, 0x0, 8)) | (unique, 0x1000011f, 8) | (unique, 0x100000d7, 8), (const, 0x0, 8) | inferred |
| 74 | 0x6b0f30 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 75 | 0x6b0f30 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 76 | 0x6b0f34 | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 77 | 0x6b0f34 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0xa8, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0xa8, 4) | inferred |
| 78 | 0x6b0f4c | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 79 | 0x6b0f54 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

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

**Basic Blocks:** 11 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x6b0e40\n0x6b0e88"]
    BB1["Block 1\n0x6b0e8c\n0x6b0e90"]
    BB2["Block 2\n0x6b0e94\n0x6b0e9c"]
    BB3["Block 3\n0x6b0ea0\n0x6b0eb0"]
    BB4["Block 4\n0x6b0eb4\n0x6b0ec4"]
    BB5["Block 5\n0x6b0ec8\n0x6b0ed8"]
    BB6["Block 6\n0x6b0edc\n0x6b0f14"]
    BB7["Block 7\n0x6b0f18\n0x6b0f20"]
    BB8["Block 8\n0x6b0f24\n0x6b0f24"]
    BB9["Block 9\n0x6b0f28\n0x6b0f34"]
    BB10["Block 10\n0x6b0f38\n0x6b0f54"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB7
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB7
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB1
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6b0e40 | 0x6b0e88 | 0 | 1 |
| 1 | 0x6b0e8c | 0x6b0e90 | 2 | 2 |
| 2 | 0x6b0e94 | 0x6b0e9c | 1 | 2 |
| 3 | 0x6b0ea0 | 0x6b0eb0 | 1 | 2 |
| 4 | 0x6b0eb4 | 0x6b0ec4 | 1 | 1 |
| 5 | 0x6b0ec8 | 0x6b0ed8 | 2 | 2 |
| 6 | 0x6b0edc | 0x6b0f14 | 1 | 1 |
| 7 | 0x6b0f18 | 0x6b0f20 | 4 | 2 |
| 8 | 0x6b0f24 | 0x6b0f24 | 1 | 2 |
| 9 | 0x6b0f28 | 0x6b0f34 | 1 | 1 |
| 10 | 0x6b0f38 | 0x6b0f54 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 11 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x6b0e40\n0x6b0e8b"]
    BB1["Block 1\n0x6b0e8c\n0x6b0e93"]
    BB2["Block 2\n0x6b0e94\n0x6b0e9f"]
    BB3["Block 3\n0x6b0ea0\n0x6b0eb3"]
    BB4["Block 4\n0x6b0eb4\n0x6b0ec7"]
    BB5["Block 5\n0x6b0ec8\n0x6b0edb"]
    BB6["Block 6\n0x6b0edc\n0x6b0f17"]
    BB7["Block 7\n0x6b0f18\n0x6b0f23"]
    BB8["Block 8\n0x6b0f24\n0x6b0f27"]
    BB9["Block 9\n0x6b0f28\n0x6b0f37"]
    BB10["Block 10\n0x6b0f38\n0x6b0f57"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB7
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB7
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB1
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6b0e40 | 0x6b0e8b | 19 |
| 1 | 0x6b0e8c | 0x6b0e93 | 2 |
| 2 | 0x6b0e94 | 0x6b0e9f | 3 |
| 3 | 0x6b0ea0 | 0x6b0eb3 | 5 |
| 4 | 0x6b0eb4 | 0x6b0ec7 | 5 |
| 5 | 0x6b0ec8 | 0x6b0edb | 5 |
| 6 | 0x6b0edc | 0x6b0f17 | 15 |
| 7 | 0x6b0f18 | 0x6b0f23 | 3 |
| 8 | 0x6b0f24 | 0x6b0f27 | 1 |
| 9 | 0x6b0f28 | 0x6b0f37 | 4 |
| 10 | 0x6b0f38 | 0x6b0f57 | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 1 | 7 |
| 7 | 8 |
| 8 | 9 |
| 8 | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pOriginatorPed | CPed * |
| parameter | pPedGroup | CPedGroup * |
| parameter | rEvent | CEvent * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x326350, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0x10000157, 8) |
| call_arg | callee: (ram, 0x31bdc0, 8) |
| call_arg | callee: (ram, 0x31ef60, 8) |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| call_arg | callee: (ram, 0x6ad008, 8) |
| call_arg | callee: (ram, 0x330470, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ComputeMemberResponses["ComputeMemberResponses"]
    ComputeResponseDraggedOutCar_caller["ComputeResponseDraggedOutCar"]
    ComputeResponseDraggedOutCar_caller --> ComputeMemberResponses
    ComputeResponseGunAimedAt_caller["ComputeResponseGunAimedAt"]
    ComputeResponseGunAimedAt_caller --> ComputeMemberResponses
    ComputeResponseDamage_caller["ComputeResponseDamage"]
    ComputeResponseDamage_caller --> ComputeMemberResponses
    ComputeResponseVehicleDamage_caller["ComputeResponseVehicleDamage"]
    ComputeResponseVehicleDamage_caller --> ComputeMemberResponses
    ComputeResponsePedThreat_caller["ComputeResponsePedThreat"]
    ComputeResponsePedThreat_caller --> ComputeMemberResponses
    ComputeResponseShotFired_caller["ComputeResponseShotFired"]
    ComputeResponseShotFired_caller --> ComputeMemberResponses
    None_callee[""]
    ComputeMemberResponses --->|"indirect"| None_callee
    IsAlive_callee["IsAlive"]
    ComputeMemberResponses -->|"call"| IsAlive_callee
    None_callee[""]
    ComputeMemberResponses --->|"indirect"| None_callee
    ComputeResponseTaskType_callee["ComputeResponseTaskType"]
    ComputeMemberResponses -->|"call"| ComputeResponseTaskType_callee
    ComputeEventResponseTask_callee["ComputeEventResponseTask"]
    ComputeMemberResponses -->|"call"| ComputeEventResponseTask_callee
    CTaskSimple_callee["CTaskSimple"]
    ComputeMemberResponses -->|"call"| CTaskSimple_callee
    SetTask_callee["SetTask"]
    ComputeMemberResponses -->|"call"| SetTask_callee
    _CTask_callee["~CTask"]
    ComputeMemberResponses -->|"call"| _CTask_callee
    None_callee[""]
    ComputeMemberResponses --->|"indirect"| None_callee
    None_callee[""]
    ComputeMemberResponses --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ComputeResponseDraggedOutCar` | `CGroupEventHandler` | `0x6b0364` |
| `ComputeResponseGunAimedAt` | `CGroupEventHandler` | `0x6b0188` |
| `ComputeResponseDamage` | `CGroupEventHandler` | `0x6afe84` |
| `ComputeResponseVehicleDamage` | `CGroupEventHandler` | `0x6b0468` |
| `ComputeResponsePedThreat` | `CGroupEventHandler` | `0x6afab4` |
| `ComputeResponseShotFired` | `CGroupEventHandler` | `0x6b02a4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6b0e68` | Yes | No |  |
| `IsAlive` | `CPed` | `0x326350` | `0x6b0e98` | No | Yes | IsAlive |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6b0eac` | Yes | No |  |
| `ComputeResponseTaskType` | `CEventEditableResponse` | `0x31bdc0` | `0x6b0ec4` | No | Yes | ComputeResponseTaskType |
| `ComputeEventResponseTask` | `CEventHandler` | `0x31ef60` | `0x6b0ed0` | No | Yes | ComputeEventResponseTask |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x6b0ee0` | No | Yes | CTaskSimple |
| `SetTask` | `CPedGroupIntelligence` | `0x6ad008` | `0x6b0efc` | No | No |  |
| `~CTask` | `CTask` | `0x330470` | `0x6b0f04` | No | Yes | ~CTask |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6b0f14` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6b0f34` | Yes | No |  |

## Reference Graph

**Incoming:** 9 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87d670` | — | — | INDIRECTION | No | Yes |
| `0x8e4ff0` | — | — | DATA | No | Yes |
| `0x6b0270` | CGroupEventHandler::ComputeResponseGunAimedAt | CGroupEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b0330` | CGroupEventHandler::ComputeResponseShotFired | CGroupEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b0428` | CGroupEventHandler::ComputeResponseDraggedOutCar | CGroupEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6aff80` | CGroupEventHandler::ComputeResponseDamage | CGroupEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6afbc8` | CGroupEventHandler::ComputeResponsePedThreat | CGroupEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b0530` | CGroupEventHandler::ComputeResponseVehicleDamage | CGroupEventHandler | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CGroupEventHandler`

```mermaid
classDiagram
    class CGroupEventHandler {
        undefined ?
        ComputeEventResponseTasks()
        ComputeResponseLeaderEnteredCar()
        ComputeResponseLeaderExitedCar()
        ComputeResponsLeaderQuitEnteringCar()
        ComputeResponseLeaderEnterExit()
    }
    note "No inheritance relations found"
```

