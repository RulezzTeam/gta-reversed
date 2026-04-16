# Function: `ComputeResponseLeaderEnterExit`

> **Qualified Name:** `CGroupEventHandler::ComputeResponseLeaderEnterExit`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6af9c4` |
| **Signature** | `CTaskAllocator * ComputeResponseLeaderEnterExit(CEvent * rEvent, CPedGroup * pPedGroup, CPed * pOriginatorPed)` |
| **Return Type** | `CTaskAllocator *` |
| **Namespace** | `CGroupEventHandler` |
| **Class** | `CGroupEventHandler` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 60 |
| **Body Range** | `0x6af9c4` .. `0x6afab3` |

## Function Metadata

**Comment:**

PedGroup.cpp:2071
DWARF DIE: db33a8
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6af9c4
 * Qualified namespace: CGroupEventHandler
 * Class / struct (namespace): CGroupEventHandler
 * Signature: CTaskAllocator * ComputeResponseLeaderEnterExit(CEvent * rEvent, CPedGroup * pPedGroup, CPed * pOriginatorPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskSimpleWaitUntilAreaCodesMatch @ 0x325ac0 | CTaskSimpleWaitUntilAreaCodesMatch
 * CALLEE: ProcessPed @ 0x31c7c0 | CTaskSimpleWaitUntilLeaderAreaCodesMatch
 * CALLEE: CTaskSimple @ 0x32b7f0 | CTaskSimple
 * CALLEE: SetTask @ 0x6ad008 | CPedGroupIntelligence
 * CALLEE: ~CTask @ 0x330470 | CTask
 * CALLEE: ~CTaskSimpleWaitUntilAreaCodesMatch @ 0x31f470 | CTaskSimpleWaitUntilAreaCodesMatch
 * TYPE: CPed * | CPed
 * TYPE: CPedGroup * | CPedGroup
 * TYPE: /DWARF/TaskBasic.h/CTaskSimpleWaitUntilLeaderAreaCodesMatch
pack()
Structure CTaskSimpleWaitUntilLea | /DWARF/TaskBasic.h/CTaskSimpleWaitUntilLeaderAreaCodesMatch
pack()
Structure CTaskSimpleWaitUntilLeaderAreaCodesMatch {
   0   CTaskSimpleWaitUntilAreaCodesMatch   48   super_CTaskSimpleWaitUntilAreaCodesMatch   ""
   48   bool   1   m_bGrabbedStartPos   ""
   52   CVector   12   m_vStartPos   ""
   64   bool   1   m_b   ""
}
Length: 72 Alignment: 8
 * TYPE: bool | bool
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
 * TYPE: CPedGroupIntelligence * | CPedGroupIntelligence
 * TYPE: long | long
 * TYPE: CEvent * | CEvent
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PedGroup.cpp:2071
   DWARF DIE: db33a8
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

CTaskAllocator *
CGroupEventHandler::ComputeResponseLeaderEnterExit
          (CEvent *rEvent,CPedGroup *pPedGroup,CPed *pOriginatorPed)

{
  bool bVar1;
  CPedGroupIntelligence *this;
  CPed *pTargetPed;
  CPed *pPed;
  long lVar2;
  CTask local_a8;
  CTaskSimpleWaitUntilLeaderAreaCodesMatch local_98;
  
                    /* Unresolved local var: CPedGroupIntelligence * pIntelligence@[???]
                       Unresolved local var: CPedGroupMembership * membership@[???]
                       Unresolved local var: CPed * pLeader@[???]
                       Unresolved local var: int i@[???]
                       Unresolved local var: CTaskAllocator * pAllocator@[???]
                       Unresolved local var: CEventLeaderEntryExit * rEventAreaCode@[???] */
  pTargetPed = (pPedGroup->m_membership).m_pMembers[7];
  if (pTargetPed != (CPed *)0x0) {
    lVar2 = 0;
    do {
                    /* Begin: lexical_block_1
                       Unresolved local var: CPed * pFollower@[???] */
      pPed = *(CPed **)((long)(pPedGroup->m_membership).m_pMembers + lVar2);
      if ((pPed != (CPed *)0x0) && (((pPed->m_nPedFlags).field_0x1 & 1) == 0)) {
                    /* Begin: lexical_block_1_1
                       Unresolved local var: CTaskSimpleWaitUntilLeaderAreaCodesMatch task@[???]
                       Begin: inline void
                       CTaskSimpleWaitUntilLeaderAreaCodesMatch(CTaskSimpleWaitUntilLeaderAreaCodesMatch
                       * this, CPed * pTargetPed) */
        CTaskSimpleWaitUntilAreaCodesMatch::CTaskSimpleWaitUntilAreaCodesMatch
                  (&local_98.super_CTaskSimpleWaitUntilAreaCodesMatch,pTargetPed);
        local_98.m_bGrabbedStartPos = false;
        local_98.m_b = false;
        local_98.super_CTaskSimpleWaitUntilAreaCodesMatch.super_CTaskSimpleStandStill.
        super_CTaskSimple.super_CTask._vptr_CTask =
             (_func_int **)&PTR__CTaskSimpleWaitUntilAreaCodesMatch_00935ca0;
        bVar1 = CTaskSimpleWaitUntilLeaderAreaCodesMatch::ProcessPed(&local_98,pPed);
        if (bVar1) {
                    /* Begin: inline void SetUsesCollision(CEntity * this, bool bUsesCollision) */
          (pPed->super_CPhysical).super_CEntity.m_nFlags =
               (CFlags)((ulong)(pPed->super_CPhysical).super_CEntity.m_nFlags | 1);
        }
        else {
                    /* Begin: inline void CTaskSimpleNone(CTaskSimpleNone * this) */
          CTaskSimple::CTaskSimple((CTaskSimple *)&local_a8);
                    /* Begin: inline void SetEventResponseTask(CPedGroupIntelligence * this, CPed *
                       pPed, bool bMain, CTask * TaskMain, bool bSecondary, CTask * TaskSecondary,
                       int iSlot) */
          local_a8._vptr_CTask = (_func_int **)&PTR__CTask_00932830;
          CPedGroupIntelligence::SetTask
                    (this,pPed,(CTask *)&local_98,(pPedGroup->m_intelligence).m_pedTaskPairs,-1,
                     false);
          CTask::~CTask(&local_a8);
        }
        CTaskSimpleWaitUntilAreaCodesMatch::~CTaskSimpleWaitUntilAreaCodesMatch
                  (&local_98.super_CTaskSimpleWaitUntilAreaCodesMatch);
      }
      lVar2 = lVar2 + 8;
    } while (lVar2 != 0x38);
  }
  return (CTaskAllocator *)0x0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6af9e0` | **LOAD** | `(register, 0x4098, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x6af9e0` | **PTRSUB** | `(unique, 0x10000052, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6af9e0` | **PTRSUB** | `(unique, 0x100000f2, 8)` | `(unique, 0x10000052, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6af9e0` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100000f2, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 4 | `0x6af9e4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 5 | `0x6af9e4` | **CBRANCH** | `` | `(ram, 0x6afa94, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 6 | `0x6af9f8` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 7 | `0x6af9fc` | **PTRSUB** | `(unique, 0x10000062, 8)` | `(register, 0x4008, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6af9fc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000062, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x6afa04` | **PTRSUB** | `(unique, 0x23700, 8)` | `(const, 0x0, 8), (const, 0x935ca0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x6afa08` | **PTRSUB** | `(unique, 0x23700, 8)` | `(const, 0x0, 8), (const, 0x932830, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x6afa0c` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 12 | `0x6afa0c` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x6afa0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x6afa0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x6afa0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 1)` | `(stack, 0xffffffffffffff98, 1), (stack, 0xffffffffffffff98, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x6afa0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 1)` | `(stack, 0xffffffffffffffa8, 1), (stack, 0xffffffffffffffa8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x6afa0c` | **PTRSUB** | `(unique, 0x10000082, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x6afa0c` | **PTRSUB** | `(unique, 0x10000112, 8)` | `(unique, 0x10000082, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x6afa0c` | **INT_ADD** | `(unique, 0x1000017a, 8)` | `(unique, 0x10000172, 8), (register, 0x40b0, 8)` | Integer addition |
| 20 | `0x6afa0c` | **CAST** | `(unique, 0x10000172, 8)` | `(unique, 0x10000112, 8)` | Type cast without changing bit representation |
| 21 | `0x6afa0c` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000017a, 8)` | Type cast without changing bit representation |
| 22 | `0x6afa10` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 23 | `0x6afa10` | **CBRANCH** | `` | `(ram, 0x6afa88, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 24 | `0x6afa14` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 25 | `0x6afa14` | **PTRSUB** | `(unique, 0x10000092, 8)` | `(register, 0x40a8, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x6afa14` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000092, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x6afa18` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000004e, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 28 | `0x6afa18` | **CBRANCH** | `` | `(ram, 0x6afa88, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 29 | `0x6afa18` | **INT_AND** | `(unique, 0x1000004e, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 30 | `0x6afa1c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff68, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x6afa24` | **CALL** | `` | `(ram, 0x325ac0, 8), (unique, 0x10000182, 8), (register, 0x4098, 8)` | Direct function call |
| 32 | `0x6afa24` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x6afa24` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x6afa24` | **INDIRECT** | `(stack, 0xffffffffffffff98, 1)` | `(stack, 0xffffffffffffff98, 1), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x6afa24` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 1)` | `(stack, 0xffffffffffffffa8, 1), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x6afa24` | **PTRSUB** | `(unique, 0x10000182, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 37 | `0x6afa28` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff68, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x6afa34` | **COPY** | `(stack, 0xffffffffffffff98, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 39 | `0x6afa38` | **COPY** | `(stack, 0xffffffffffffffa8, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 40 | `0x6afa3c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31c7c0, 8), (unique, 0x23700, 8), (register, 0x40a8, 8)` | Direct function call |
| 41 | `0x6afa3c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x6afa3c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(unique, 0x1000016a, 8), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x6afa3c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 1)` | `(stack, 0xffffffffffffff98, 1), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x6afa3c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 1)` | `(stack, 0xffffffffffffffa8, 1), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x6afa3c` | **COPY** | `(unique, 0x1000016a, 8)` | `(unique, 0x1000018a, 8)` | Direct copy/assignment of a value |
| 46 | `0x6afa3c` | **CAST** | `(unique, 0x1000018a, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 47 | `0x6afa40` | **CBRANCH** | `` | `(ram, 0x6afa54, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 48 | `0x6afa44` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 49 | `0x6afa44` | **PTRSUB** | `(unique, 0x100000b2, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x6afa44` | **PTRSUB** | `(unique, 0x1000012a, 8)` | `(unique, 0x100000b2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x6afa44` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000012a, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x6afa48` | **INT_OR** | `(register, 0x4040, 8)` | `(unique, 0x100001aa, 8), (const, 0x1, 8)` | Bitwise OR |
| 53 | `0x6afa48` | **CAST** | `(unique, 0x100001aa, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 54 | `0x6afa4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100001b2, 8)` | Store value to memory address |
| 55 | `0x6afa4c` | **PTRSUB** | `(unique, 0x100000c2, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x6afa4c` | **PTRSUB** | `(unique, 0x1000013a, 8)` | `(unique, 0x100000c2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x6afa4c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000013a, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x6afa4c` | **CAST** | `(unique, 0x100001b2, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 59 | `0x6afa50` | **BRANCH** | `` | `(ram, 0x6afa80, 1)` | Unconditional jump to target address |
| 60 | `0x6afa54` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff58, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x6afa58` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x10000192, 8)` | Direct function call |
| 62 | `0x6afa58` | **INDIRECT** | `(register, 0x4000, 8)` | `(const, 0x0, 8), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x6afa58` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x6afa58` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x6afa58` | **INDIRECT** | `(stack, 0xffffffffffffff98, 1)` | `(stack, 0xffffffffffffff98, 1), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x6afa58` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 1)` | `(stack, 0xffffffffffffffa8, 1), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x6afa58` | **CAST** | `(unique, 0x10000192, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 68 | `0x6afa5c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff68, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x6afa74` | **CALL** | `` | `(ram, 0x6ad008, 8), (register, 0x4000, 8), (register, 0x40a8, 8), (un...` | Direct function call |
| 70 | `0x6afa74` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(unique, 0x10000162, 8), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x6afa74` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x6afa74` | **INDIRECT** | `(stack, 0xffffffffffffff98, 1)` | `(stack, 0xffffffffffffff98, 1), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x6afa74` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 1)` | `(stack, 0xffffffffffffffa8, 1), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x6afa74` | **COPY** | `(unique, 0x10000162, 8)` | `(unique, 0x1000019a, 8)` | Direct copy/assignment of a value |
| 75 | `0x6afa74` | **CAST** | `(unique, 0x1000019a, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 76 | `0x6afa74` | **CAST** | `(unique, 0x100001a2, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 77 | `0x6afa78` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff58, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x6afa7c` | **CALL** | `` | `(ram, 0x330470, 8), (unique, 0x23700, 8)` | Direct function call |
| 79 | `0x6afa7c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x6afa7c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x6afa7c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 1)` | `(stack, 0xffffffffffffff98, 1), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x6afa7c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 1)` | `(stack, 0xffffffffffffffa8, 1), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x6afa80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x6afa80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x6afa80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 1)` | `(stack, 0xffffffffffffff98, 1), (stack, 0xffffffffffffff98, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x6afa80` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 1)` | `(stack, 0xffffffffffffffa8, 1), (stack, 0xffffffffffffffa8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x6afa80` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff68, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x6afa84` | **CALL** | `` | `(ram, 0x31f470, 8), (unique, 0x100001ba, 8)` | Direct function call |
| 89 | `0x6afa84` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x6afa84` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x6afa84` | **INDIRECT** | `(stack, 0xffffffffffffff98, 1)` | `(stack, 0xffffffffffffff98, 1), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x6afa84` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 1)` | `(stack, 0xffffffffffffffa8, 1), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x6afa84` | **PTRSUB** | `(unique, 0x100001ba, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 94 | `0x6afa88` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x8, 8)` | Integer addition |
| 95 | `0x6afa88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 96 | `0x6afa88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 97 | `0x6afa88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 1)` | `(stack, 0xffffffffffffff98, 1), (stack, 0xffffffffffffff98, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 98 | `0x6afa88` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 1)` | `(stack, 0xffffffffffffffa8, 1), (stack, 0xffffffffffffffa8, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 99 | `0x6afa8c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x38, 8)` | Integer inequality comparison (!=) |
| 100 | `0x6afa90` | **CBRANCH** | `` | `(ram, 0x6afa0c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 101 | `0x6afaa8` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 102 | `0x6afab0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| INT_AND | Bitwise AND |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_OR | Bitwise OR |
| STORE | Store value to memory address |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pOriginatorPed | (register, 0x4010, 8) | ? | — | — | — | — |
| pPedGroup | (register, 0x4008, 8) | ? | — | 623 | 629 | 6 |
| local_98 | (unique, 0x1000016a, 8) | ? | — | 501 | 658 | 157 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 509 | 509 | 0 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 500 | 509 | 9 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 500 | 500 | 0 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 501 | 507 | 6 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 502 | 503 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 503 | 504 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 504 | 507 | 3 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 505 | 507 | 2 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 505 | 506 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 506 | 509 | 3 |
| bVar1 | (register, 0x4000, 1) | ? | — | 117 | 122 | 5 |
| local_a8 | (unique, 0x10000162, 8) | ? | — | 493 | 657 | 164 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 499 | 499 | 0 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 490 | 499 | 9 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 490 | 491 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 491 | 497 | 6 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 492 | 492 | 0 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 493 | 494 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 494 | 497 | 3 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 495 | 497 | 2 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 495 | 496 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 496 | 499 | 3 |
| this | (register, 0x4000, 8) | ? | — | 217 | 392 | 175 |
| pTargetPed | (register, 0x4098, 8) | ? | — | 35 | 97 | 62 |
| pPed | (register, 0x40a8, 8) | ? | — | 77 | 637 | 560 |
| lVar2 | (unique, 0x23700, 8) | ? | — | 141 | 477 | 336 |
| lVar2 | (register, 0x40b0, 8) | ? | — | 141 | 648 | 507 |
| lVar2 | (register, 0x40b0, 8) | ? | — | 44 | 477 | 433 |
| rEvent | (register, 0x4000, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pOriginatorPed | CPed * | 1 |
| pPedGroup | CPedGroup * | 1 |
| rEvent | CEvent * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CPedGroupIntelligence * | (register, 0x4000, 8) |
| rEvent | CEvent * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_98 | (stack, 0xffffffffffffff68, 8) | 0x6afa0c | INDIRECT@0x6afa24, MULTIEQUAL@0x6afa88, MULTIEQUAL@0x6afa88 |
| local_98 | (stack, 0xffffffffffffff68, 8) | 0x6afa80 | INDIRECT@0x6afa84 |
| local_98 | (stack, 0xffffffffffffff68, 8) | 0x6afa88 | MULTIEQUAL@0x6afa0c |
| local_a8 | (stack, 0xffffffffffffff58, 8) | 0x6afa0c | INDIRECT@0x6afa24, MULTIEQUAL@0x6afa88, MULTIEQUAL@0x6afa88 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | 0x6afa80 | INDIRECT@0x6afa84 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | 0x6afa88 | MULTIEQUAL@0x6afa0c |
| lVar2 | (register, 0x40b0, 8) | 0x6afa0c | INT_ADD@0x6afa0c, INT_ADD@0x6afa88 |

### SSA Def-Use Graph

Nodes: 32 | Edges: 71

## Decompiler AST

Nodes: 217 | Edges: 216

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6af9c4 | — |
| block_1 | BlockNode | B1 | 0x6af9e8 | — |
| block_2 | BlockNode | B2 | 0x6afa0c | — |
| block_3 | BlockNode | B3 | 0x6afa14 | — |
| block_4 | BlockNode | B4 | 0x6afa1c | — |
| block_5 | BlockNode | B5 | 0x6afa54 | — |
| block_6 | BlockNode | B6 | 0x6afa44 | — |
| block_7 | BlockNode | B7 | 0x6afa80 | — |
| block_8 | BlockNode | B8 | 0x6afa88 | — |
| block_9 | BlockNode | B9 | 0x6afa94 | — |
| stmt_0 | StmtNode | load | 0x6af9e0 | 0 |
| expr_1 | ExprNode | (register, 0x4098, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6af9e0 | 1 |
| expr_3 | ExprNode | (unique, 0x10000052, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6af9e0 | 2 |
| expr_5 | ExprNode | (unique, 0x100000f2, 8) (unique, 0x10000052, 8), (const, 0x8, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6af9e0 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000f2, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6af9e4 | 4 |
| expr_9 | ExprNode | (unique, 0x31600, 1) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x6af9e4 | 5 |
| expr_11 | ExprNode | None (ram, 0x6afa94, 1), (unique, 0x31600, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x6af9f8 | 6 |
| expr_13 | ExprNode | (register, 0x40b0, 8) (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6af9fc | 7 |
| expr_15 | ExprNode | (unique, 0x10000062, 8) (register, 0x4008, 8), (const, 0x60, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6af9fc | 8 |
| expr_17 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000062, 8), (const, 0x18, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6afa04 | 9 |
| expr_19 | ExprNode | (unique, 0x23700, 8) (const, 0x0, 8), (const, 0x935ca0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6afa08 | 10 |
| expr_21 | ExprNode | (unique, 0x23700, 8) (const, 0x0, 8), (const, 0x932830, 8) | — | — |
| stmt_22 | StmtNode | load | 0x6afa0c | 11 |
| expr_23 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6afa0c | 12 |
| expr_25 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6afa0c | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff58, 8), (stack, 0xffff... | — | — |
| stmt_28 | StmtNode | assignment | 0x6afa0c | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffff68, 8) (stack, 0xffffffffffffff68, 8), (stack, 0xffff... | — | — |
| stmt_30 | StmtNode | assignment | 0x6afa0c | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffff98, 1) (stack, 0xffffffffffffff98, 1), (stack, 0xffff... | — | — |
| stmt_32 | StmtNode | assignment | 0x6afa0c | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffffa8, 1) (stack, 0xffffffffffffffa8, 1), (stack, 0xffff... | — | — |
| stmt_34 | StmtNode | assignment | 0x6afa0c | 17 |
| expr_35 | ExprNode | (unique, 0x10000082, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6afa0c | 18 |
| expr_37 | ExprNode | (unique, 0x10000112, 8) (unique, 0x10000082, 8), (const, 0x8, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6afa0c | 19 |
| expr_39 | ExprNode | (unique, 0x1000017a, 8) (unique, 0x10000172, 8), (register, 0x40b0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6afa0c | 20 |
| expr_41 | ExprNode | (unique, 0x10000172, 8) (unique, 0x10000112, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6afa0c | 21 |
| expr_43 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000017a, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6afa10 | 22 |
| expr_45 | ExprNode | (unique, 0x31600, 1) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | branch | 0x6afa10 | 23 |
| expr_47 | ExprNode | None (ram, 0x6afa88, 1), (unique, 0x31600, 1) | — | — |
| stmt_48 | StmtNode | load | 0x6afa14 | 24 |
| expr_49 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6afa14 | 25 |
| expr_51 | ExprNode | (unique, 0x10000092, 8) (register, 0x40a8, 8), (const, 0x584, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6afa14 | 26 |
| expr_53 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000092, 8), (const, 0x1, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6afa18 | 27 |
| expr_55 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000004e, 1), (const, 0x0, 1) | — | — |
| stmt_56 | StmtNode | branch | 0x6afa18 | 28 |
| expr_57 | ExprNode | None (ram, 0x6afa88, 1), (unique, 0x30c00, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x6afa18 | 29 |
| expr_59 | ExprNode | (unique, 0x1000004e, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x6afa1c | 30 |
| expr_61 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff68, 8) | — | — |
| stmt_62 | StmtNode | call | 0x6afa24 | 31 |
| expr_63 | ExprNode | None (ram, 0x325ac0, 8), (unique, 0x10000182, 8), (register, 0x4098, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6afa24 | 32 |
| expr_65 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff58, 8), (const, 0x61, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x6afa24 | 33 |
| expr_67 | ExprNode | (stack, 0xffffffffffffff68, 8) (stack, 0xffffffffffffff68, 8), (const, 0x61, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x6afa24 | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffff98, 1) (stack, 0xffffffffffffff98, 1), (const, 0x61, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x6afa24 | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffffa8, 1) (stack, 0xffffffffffffffa8, 1), (const, 0x61, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x6afa24 | 36 |
| expr_73 | ExprNode | (unique, 0x10000182, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x6afa28 | 37 |
| expr_75 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff68, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x6afa34 | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffff98, 1) (const, 0x0, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x6afa38 | 39 |
| expr_79 | ExprNode | (stack, 0xffffffffffffffa8, 1) (const, 0x0, 1) | — | — |
| stmt_80 | StmtNode | call | 0x6afa3c | 40 |
| expr_81 | ExprNode | (register, 0x4000, 1) (ram, 0x31c7c0, 8), (unique, 0x23700, 8), (register, 0x... | — | — |
| stmt_82 | StmtNode | assignment | 0x6afa3c | 41 |
| expr_83 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff58, 8), (const, 0x75, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x6afa3c | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffff68, 8) (unique, 0x1000016a, 8), (const, 0x75, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x6afa3c | 43 |
| expr_87 | ExprNode | (stack, 0xffffffffffffff98, 1) (stack, 0xffffffffffffff98, 1), (const, 0x75, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x6afa3c | 44 |
| expr_89 | ExprNode | (stack, 0xffffffffffffffa8, 1) (stack, 0xffffffffffffffa8, 1), (const, 0x75, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x6afa3c | 45 |
| expr_91 | ExprNode | (unique, 0x1000016a, 8) (unique, 0x1000018a, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x6afa3c | 46 |
| expr_93 | ExprNode | (unique, 0x1000018a, 8) (unique, 0x23700, 8) | — | — |
| stmt_94 | StmtNode | branch | 0x6afa40 | 47 |
| expr_95 | ExprNode | None (ram, 0x6afa54, 1), (register, 0x4000, 1) | — | — |
| stmt_96 | StmtNode | load | 0x6afa44 | 48 |
| expr_97 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x6afa44 | 49 |
| expr_99 | ExprNode | (unique, 0x100000b2, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x6afa44 | 50 |
| expr_101 | ExprNode | (unique, 0x1000012a, 8) (unique, 0x100000b2, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x6afa44 | 51 |
| expr_103 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000012a, 8), (const, 0x28, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x6afa48 | 52 |
| expr_105 | ExprNode | (register, 0x4040, 8) (unique, 0x100001aa, 8), (const, 0x1, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x6afa48 | 53 |
| expr_107 | ExprNode | (unique, 0x100001aa, 8) (register, 0x4040, 8) | — | — |
| stmt_108 | StmtNode | store | 0x6afa4c | 54 |
| expr_109 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100001b2, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x6afa4c | 55 |
| expr_111 | ExprNode | (unique, 0x100000c2, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x6afa4c | 56 |
| expr_113 | ExprNode | (unique, 0x1000013a, 8) (unique, 0x100000c2, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x6afa4c | 57 |
| expr_115 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000013a, 8), (const, 0x28, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x6afa4c | 58 |
| expr_117 | ExprNode | (unique, 0x100001b2, 8) (register, 0x4040, 8) | — | — |
| stmt_118 | StmtNode | branch | 0x6afa50 | 59 |
| expr_119 | ExprNode | None (ram, 0x6afa80, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x6afa54 | 60 |
| expr_121 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff58, 8) | — | — |
| stmt_122 | StmtNode | call | 0x6afa58 | 61 |
| expr_123 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x10000192, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x6afa58 | 62 |
| expr_125 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8), (const, 0xc9, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x6afa58 | 63 |
| expr_127 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff58, 8), (const, 0xc9, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x6afa58 | 64 |
| expr_129 | ExprNode | (stack, 0xffffffffffffff68, 8) (stack, 0xffffffffffffff68, 8), (const, 0xc9, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x6afa58 | 65 |
| expr_131 | ExprNode | (stack, 0xffffffffffffff98, 1) (stack, 0xffffffffffffff98, 1), (const, 0xc9, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x6afa58 | 66 |
| expr_133 | ExprNode | (stack, 0xffffffffffffffa8, 1) (stack, 0xffffffffffffffa8, 1), (const, 0xc9, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x6afa58 | 67 |
| expr_135 | ExprNode | (unique, 0x10000192, 8) (unique, 0x23700, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x6afa5c | 68 |
| expr_137 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff68, 8) | — | — |
| stmt_138 | StmtNode | call | 0x6afa74 | 69 |
| expr_139 | ExprNode | None (ram, 0x6ad008, 8), (register, 0x4000, 8), (register, 0x40a8, 8), (uniqu... | — | — |
| stmt_140 | StmtNode | assignment | 0x6afa74 | 70 |
| expr_141 | ExprNode | (stack, 0xffffffffffffff58, 8) (unique, 0x10000162, 8), (const, 0xd9, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x6afa74 | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffffff68, 8) (stack, 0xffffffffffffff68, 8), (const, 0xd9, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x6afa74 | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffff98, 1) (stack, 0xffffffffffffff98, 1), (const, 0xd9, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x6afa74 | 73 |
| expr_147 | ExprNode | (stack, 0xffffffffffffffa8, 1) (stack, 0xffffffffffffffa8, 1), (const, 0xd9, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x6afa74 | 74 |
| expr_149 | ExprNode | (unique, 0x10000162, 8) (unique, 0x1000019a, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x6afa74 | 75 |
| expr_151 | ExprNode | (unique, 0x1000019a, 8) (unique, 0x23700, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x6afa74 | 76 |
| expr_153 | ExprNode | (unique, 0x100001a2, 8) (unique, 0x23700, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x6afa78 | 77 |
| expr_155 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff58, 8) | — | — |
| stmt_156 | StmtNode | call | 0x6afa7c | 78 |
| expr_157 | ExprNode | None (ram, 0x330470, 8), (unique, 0x23700, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x6afa7c | 79 |
| expr_159 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff58, 8), (const, 0xe2, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x6afa7c | 80 |
| expr_161 | ExprNode | (stack, 0xffffffffffffff68, 8) (stack, 0xffffffffffffff68, 8), (const, 0xe2, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x6afa7c | 81 |
| expr_163 | ExprNode | (stack, 0xffffffffffffff98, 1) (stack, 0xffffffffffffff98, 1), (const, 0xe2, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x6afa7c | 82 |
| expr_165 | ExprNode | (stack, 0xffffffffffffffa8, 1) (stack, 0xffffffffffffffa8, 1), (const, 0xe2, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x6afa80 | 83 |
| expr_167 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff58, 8), (stack, 0xffff... | — | — |
| stmt_168 | StmtNode | assignment | 0x6afa80 | 84 |
| expr_169 | ExprNode | (stack, 0xffffffffffffff68, 8) (stack, 0xffffffffffffff68, 8), (stack, 0xffff... | — | — |
| stmt_170 | StmtNode | assignment | 0x6afa80 | 85 |
| expr_171 | ExprNode | (stack, 0xffffffffffffff98, 1) (stack, 0xffffffffffffff98, 1), (stack, 0xffff... | — | — |
| stmt_172 | StmtNode | assignment | 0x6afa80 | 86 |
| expr_173 | ExprNode | (stack, 0xffffffffffffffa8, 1) (stack, 0xffffffffffffffa8, 1), (stack, 0xffff... | — | — |
| stmt_174 | StmtNode | assignment | 0x6afa80 | 87 |
| expr_175 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff68, 8) | — | — |
| stmt_176 | StmtNode | call | 0x6afa84 | 88 |
| expr_177 | ExprNode | None (ram, 0x31f470, 8), (unique, 0x100001ba, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x6afa84 | 89 |
| expr_179 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff58, 8), (const, 0x89, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x6afa84 | 90 |
| expr_181 | ExprNode | (stack, 0xffffffffffffff68, 8) (stack, 0xffffffffffffff68, 8), (const, 0x89, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x6afa84 | 91 |
| expr_183 | ExprNode | (stack, 0xffffffffffffff98, 1) (stack, 0xffffffffffffff98, 1), (const, 0x89, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x6afa84 | 92 |
| expr_185 | ExprNode | (stack, 0xffffffffffffffa8, 1) (stack, 0xffffffffffffffa8, 1), (const, 0x89, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x6afa84 | 93 |
| expr_187 | ExprNode | (unique, 0x100001ba, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x6afa88 | 94 |
| expr_189 | ExprNode | (unique, 0x23700, 8) (register, 0x40b0, 8), (const, 0x8, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x6afa88 | 95 |
| expr_191 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff58, 8), (stack, 0xffff... | — | — |
| stmt_192 | StmtNode | assignment | 0x6afa88 | 96 |
| expr_193 | ExprNode | (stack, 0xffffffffffffff68, 8) (stack, 0xffffffffffffff68, 8), (stack, 0xffff... | — | — |
| stmt_194 | StmtNode | assignment | 0x6afa88 | 97 |
| expr_195 | ExprNode | (stack, 0xffffffffffffff98, 1) (stack, 0xffffffffffffff98, 1), (stack, 0xffff... | — | — |
| stmt_196 | StmtNode | assignment | 0x6afa88 | 98 |
| expr_197 | ExprNode | (stack, 0xffffffffffffffa8, 1) (stack, 0xffffffffffffffa8, 1), (stack, 0xffff... | — | — |
| stmt_198 | StmtNode | assignment | 0x6afa8c | 99 |
| expr_199 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x38, 8) | — | — |
| stmt_200 | StmtNode | branch | 0x6afa90 | 100 |
| expr_201 | ExprNode | None (ram, 0x6afa0c, 1), (register, 0x108, 1) | — | — |
| stmt_202 | StmtNode | assignment | 0x6afaa8 | 101 |
| expr_203 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | return | 0x6afab0 | 102 |
| expr_205 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6af9e0 | (register, 0x4098, 8) = *((const, 0x1b1, 4)) | (register, 0x4098, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x6af9e0 | (unique, 0x10000052, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0x10000052, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 2 | 0x6af9e0 | (unique, 0x100000f2, 8) = ptrsub((unique, 0x10000052, 8), (const, 0x8, 8)) | (unique, 0x100000f2, 8) | (unique, 0x10000052, 8), (const, 0x8, 8) | inferred |
| 3 | 0x6af9e0 | (unique, 0xc200, 8) = ptradd((unique, 0x100000f2, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000f2, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 4 | 0x6af9e4 | (unique, 0x31600, 1) = int_notequal((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 5 | 0x6af9e4 | if ((unique, 0x31600, 1)) goto (ram, 0x6afa94, 1) |  | (ram, 0x6afa94, 1), (unique, 0x31600, 1) | inferred |
| 6 | 0x6af9f8 | (register, 0x40b0, 8) = copy((const, 0x0, 8)) | (register, 0x40b0, 8) | (const, 0x0, 8) | inferred |
| 7 | 0x6af9fc | (unique, 0x10000062, 8) = ptrsub((register, 0x4008, 8), (const, 0x60, 8)) | (unique, 0x10000062, 8) | (register, 0x4008, 8), (const, 0x60, 8) | inferred |
| 8 | 0x6af9fc | (unique, 0x23700, 8) = ptrsub((unique, 0x10000062, 8), (const, 0x18, 8)) | (unique, 0x23700, 8) | (unique, 0x10000062, 8), (const, 0x18, 8) | inferred |
| 9 | 0x6afa04 | (unique, 0x23700, 8) = ptrsub((const, 0x0, 8), (const, 0x935ca0, 8)) | (unique, 0x23700, 8) | (const, 0x0, 8), (const, 0x935ca0, 8) | inferred |
| 10 | 0x6afa08 | (unique, 0x23700, 8) = ptrsub((const, 0x0, 8), (const, 0x932830, 8)) | (unique, 0x23700, 8) | (const, 0x0, 8), (const, 0x932830, 8) | inferred |
| 11 | 0x6afa0c | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 12 | 0x6afa0c | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (unique, 0x23700, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (unique, 0x23700, 8) | inferred |
| 13 | 0x6afa0c | (stack, 0xffffffffffffff58, 8) = phi((stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8) | inferred |
| 14 | 0x6afa0c | (stack, 0xffffffffffffff68, 8) = phi((stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8) | inferred |
| 15 | 0x6afa0c | (stack, 0xffffffffffffff98, 1) = phi((stack, 0xffffffffffffff98, 1), (stack, 0xffffffffffffff98, 1)) | (stack, 0xffffffffffffff98, 1) | (stack, 0xffffffffffffff98, 1), (stack, 0xffffffffffffff98, 1) | inferred |
| 16 | 0x6afa0c | (stack, 0xffffffffffffffa8, 1) = phi((stack, 0xffffffffffffffa8, 1), (stack, 0xffffffffffffffa8, 1)) | (stack, 0xffffffffffffffa8, 1) | (stack, 0xffffffffffffffa8, 1), (stack, 0xffffffffffffffa8, 1) | inferred |
| 17 | 0x6afa0c | (unique, 0x10000082, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0x10000082, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 18 | 0x6afa0c | (unique, 0x10000112, 8) = ptrsub((unique, 0x10000082, 8), (const, 0x8, 8)) | (unique, 0x10000112, 8) | (unique, 0x10000082, 8), (const, 0x8, 8) | inferred |
| 19 | 0x6afa0c | (unique, 0x1000017a, 8) = (unique, 0x10000172, 8) + (register, 0x40b0, 8) | (unique, 0x1000017a, 8) | (unique, 0x10000172, 8), (register, 0x40b0, 8) | exact |
| 20 | 0x6afa0c | (unique, 0x10000172, 8) = cast((unique, 0x10000112, 8)) | (unique, 0x10000172, 8) | (unique, 0x10000112, 8) | inferred |
| 21 | 0x6afa0c | (unique, 0xe300, 8) = cast((unique, 0x1000017a, 8)) | (unique, 0xe300, 8) | (unique, 0x1000017a, 8) | inferred |
| 22 | 0x6afa10 | (unique, 0x31600, 1) = int_notequal((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 23 | 0x6afa10 | if ((unique, 0x31600, 1)) goto (ram, 0x6afa88, 1) |  | (ram, 0x6afa88, 1), (unique, 0x31600, 1) | inferred |
| 24 | 0x6afa14 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 25 | 0x6afa14 | (unique, 0x10000092, 8) = ptrsub((register, 0x40a8, 8), (const, 0x584, 8)) | (unique, 0x10000092, 8) | (register, 0x40a8, 8), (const, 0x584, 8) | inferred |
| 26 | 0x6afa14 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000092, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000092, 8), (const, 0x1, 8) | inferred |
| 27 | 0x6afa18 | (unique, 0x30c00, 1) = int_equal((unique, 0x1000004e, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000004e, 1), (const, 0x0, 1) | inferred |
| 28 | 0x6afa18 | if ((unique, 0x30c00, 1)) goto (ram, 0x6afa88, 1) |  | (ram, 0x6afa88, 1), (unique, 0x30c00, 1) | inferred |
| 29 | 0x6afa18 | (unique, 0x1000004e, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x1000004e, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 30 | 0x6afa1c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff68, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff68, 8) | inferred |
| 31 | 0x6afa24 | (ram, 0x325ac0, 8)((unique, 0x10000182, 8), (register, 0x4098, 8)) |  | (ram, 0x325ac0, 8), (unique, 0x10000182, 8), (register, 0x4098, 8) | inferred |
| 32 | 0x6afa24 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x61, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x61, 4) | inferred |
| 33 | 0x6afa24 | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0x61, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0x61, 4) | inferred |
| 34 | 0x6afa24 | (stack, 0xffffffffffffff98, 1) = indirect((stack, 0xffffffffffffff98, 1), (const, 0x61, 4)) | (stack, 0xffffffffffffff98, 1) | (stack, 0xffffffffffffff98, 1), (const, 0x61, 4) | inferred |
| 35 | 0x6afa24 | (stack, 0xffffffffffffffa8, 1) = indirect((stack, 0xffffffffffffffa8, 1), (const, 0x61, 4)) | (stack, 0xffffffffffffffa8, 1) | (stack, 0xffffffffffffffa8, 1), (const, 0x61, 4) | inferred |
| 36 | 0x6afa24 | (unique, 0x10000182, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x10000182, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 37 | 0x6afa28 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff68, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff68, 8) | inferred |
| 38 | 0x6afa34 | (stack, 0xffffffffffffff98, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffff98, 1) | (const, 0x0, 1) | inferred |
| 39 | 0x6afa38 | (stack, 0xffffffffffffffa8, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffffa8, 1) | (const, 0x0, 1) | inferred |
| 40 | 0x6afa3c | (register, 0x4000, 1) = (ram, 0x31c7c0, 8)((unique, 0x23700, 8), (register, 0x40a8, 8)) | (register, 0x4000, 1) | (ram, 0x31c7c0, 8), (unique, 0x23700, 8), (register, 0x40a8, 8) | inferred |
| 41 | 0x6afa3c | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x75, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x75, 4) | inferred |
| 42 | 0x6afa3c | (stack, 0xffffffffffffff68, 8) = indirect((unique, 0x1000016a, 8), (const, 0x75, 4)) | (stack, 0xffffffffffffff68, 8) | (unique, 0x1000016a, 8), (const, 0x75, 4) | inferred |
| 43 | 0x6afa3c | (stack, 0xffffffffffffff98, 1) = indirect((stack, 0xffffffffffffff98, 1), (const, 0x75, 4)) | (stack, 0xffffffffffffff98, 1) | (stack, 0xffffffffffffff98, 1), (const, 0x75, 4) | inferred |
| 44 | 0x6afa3c | (stack, 0xffffffffffffffa8, 1) = indirect((stack, 0xffffffffffffffa8, 1), (const, 0x75, 4)) | (stack, 0xffffffffffffffa8, 1) | (stack, 0xffffffffffffffa8, 1), (const, 0x75, 4) | inferred |
| 45 | 0x6afa3c | (unique, 0x1000016a, 8) = copy((unique, 0x1000018a, 8)) | (unique, 0x1000016a, 8) | (unique, 0x1000018a, 8) | inferred |
| 46 | 0x6afa3c | (unique, 0x1000018a, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000018a, 8) | (unique, 0x23700, 8) | inferred |
| 47 | 0x6afa40 | if ((register, 0x4000, 1)) goto (ram, 0x6afa54, 1) |  | (ram, 0x6afa54, 1), (register, 0x4000, 1) | inferred |
| 48 | 0x6afa44 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 49 | 0x6afa44 | (unique, 0x100000b2, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x100000b2, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 50 | 0x6afa44 | (unique, 0x1000012a, 8) = ptrsub((unique, 0x100000b2, 8), (const, 0x0, 8)) | (unique, 0x1000012a, 8) | (unique, 0x100000b2, 8), (const, 0x0, 8) | inferred |
| 51 | 0x6afa44 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000012a, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x1000012a, 8), (const, 0x28, 8) | inferred |
| 52 | 0x6afa48 | (register, 0x4040, 8) = int_or((unique, 0x100001aa, 8), (const, 0x1, 8)) | (register, 0x4040, 8) | (unique, 0x100001aa, 8), (const, 0x1, 8) | inferred |
| 53 | 0x6afa48 | (unique, 0x100001aa, 8) = cast((register, 0x4040, 8)) | (unique, 0x100001aa, 8) | (register, 0x4040, 8) | inferred |
| 54 | 0x6afa4c | *((unique, 0xc200, 8)) = (unique, 0x100001b2, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100001b2, 8) | exact |
| 55 | 0x6afa4c | (unique, 0x100000c2, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x100000c2, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 56 | 0x6afa4c | (unique, 0x1000013a, 8) = ptrsub((unique, 0x100000c2, 8), (const, 0x0, 8)) | (unique, 0x1000013a, 8) | (unique, 0x100000c2, 8), (const, 0x0, 8) | inferred |
| 57 | 0x6afa4c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000013a, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x1000013a, 8), (const, 0x28, 8) | inferred |
| 58 | 0x6afa4c | (unique, 0x100001b2, 8) = cast((register, 0x4040, 8)) | (unique, 0x100001b2, 8) | (register, 0x4040, 8) | inferred |
| 59 | 0x6afa50 | branch((ram, 0x6afa80, 1)) |  | (ram, 0x6afa80, 1) | inferred |
| 60 | 0x6afa54 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff58, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff58, 8) | inferred |
| 61 | 0x6afa58 | (ram, 0x32b7f0, 8)((unique, 0x10000192, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x10000192, 8) | inferred |
| 62 | 0x6afa58 | (register, 0x4000, 8) = indirect((const, 0x0, 8), (const, 0xc9, 4)) | (register, 0x4000, 8) | (const, 0x0, 8), (const, 0xc9, 4) | inferred |
| 63 | 0x6afa58 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0xc9, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0xc9, 4) | inferred |
| 64 | 0x6afa58 | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0xc9, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0xc9, 4) | inferred |
| 65 | 0x6afa58 | (stack, 0xffffffffffffff98, 1) = indirect((stack, 0xffffffffffffff98, 1), (const, 0xc9, 4)) | (stack, 0xffffffffffffff98, 1) | (stack, 0xffffffffffffff98, 1), (const, 0xc9, 4) | inferred |
| 66 | 0x6afa58 | (stack, 0xffffffffffffffa8, 1) = indirect((stack, 0xffffffffffffffa8, 1), (const, 0xc9, 4)) | (stack, 0xffffffffffffffa8, 1) | (stack, 0xffffffffffffffa8, 1), (const, 0xc9, 4) | inferred |
| 67 | 0x6afa58 | (unique, 0x10000192, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000192, 8) | (unique, 0x23700, 8) | inferred |
| 68 | 0x6afa5c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff68, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff68, 8) | inferred |
| 69 | 0x6afa74 | (ram, 0x6ad008, 8)((register, 0x4000, 8), (register, 0x40a8, 8), (unique, 0x100001a2, 8), (unique, 0x23700, 8), (const, 0xffffffff, 4), (const, 0x0, 1)) |  | (ram, 0x6ad008, 8), (register, 0x4000, 8), (register, 0x40a8, 8), (... | inferred |
| 70 | 0x6afa74 | (stack, 0xffffffffffffff58, 8) = indirect((unique, 0x10000162, 8), (const, 0xd9, 4)) | (stack, 0xffffffffffffff58, 8) | (unique, 0x10000162, 8), (const, 0xd9, 4) | inferred |
| 71 | 0x6afa74 | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0xd9, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0xd9, 4) | inferred |
| 72 | 0x6afa74 | (stack, 0xffffffffffffff98, 1) = indirect((stack, 0xffffffffffffff98, 1), (const, 0xd9, 4)) | (stack, 0xffffffffffffff98, 1) | (stack, 0xffffffffffffff98, 1), (const, 0xd9, 4) | inferred |
| 73 | 0x6afa74 | (stack, 0xffffffffffffffa8, 1) = indirect((stack, 0xffffffffffffffa8, 1), (const, 0xd9, 4)) | (stack, 0xffffffffffffffa8, 1) | (stack, 0xffffffffffffffa8, 1), (const, 0xd9, 4) | inferred |
| 74 | 0x6afa74 | (unique, 0x10000162, 8) = copy((unique, 0x1000019a, 8)) | (unique, 0x10000162, 8) | (unique, 0x1000019a, 8) | inferred |
| 75 | 0x6afa74 | (unique, 0x1000019a, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000019a, 8) | (unique, 0x23700, 8) | inferred |
| 76 | 0x6afa74 | (unique, 0x100001a2, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100001a2, 8) | (unique, 0x23700, 8) | inferred |
| 77 | 0x6afa78 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff58, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff58, 8) | inferred |
| 78 | 0x6afa7c | (ram, 0x330470, 8)((unique, 0x23700, 8)) |  | (ram, 0x330470, 8), (unique, 0x23700, 8) | inferred |
| 79 | 0x6afa7c | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0xe2, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0xe2, 4) | inferred |
| 80 | 0x6afa7c | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0xe2, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0xe2, 4) | inferred |
| 81 | 0x6afa7c | (stack, 0xffffffffffffff98, 1) = indirect((stack, 0xffffffffffffff98, 1), (const, 0xe2, 4)) | (stack, 0xffffffffffffff98, 1) | (stack, 0xffffffffffffff98, 1), (const, 0xe2, 4) | inferred |
| 82 | 0x6afa7c | (stack, 0xffffffffffffffa8, 1) = indirect((stack, 0xffffffffffffffa8, 1), (const, 0xe2, 4)) | (stack, 0xffffffffffffffa8, 1) | (stack, 0xffffffffffffffa8, 1), (const, 0xe2, 4) | inferred |
| 83 | 0x6afa80 | (stack, 0xffffffffffffff58, 8) = phi((stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8) | inferred |
| 84 | 0x6afa80 | (stack, 0xffffffffffffff68, 8) = phi((stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8) | inferred |
| 85 | 0x6afa80 | (stack, 0xffffffffffffff98, 1) = phi((stack, 0xffffffffffffff98, 1), (stack, 0xffffffffffffff98, 1)) | (stack, 0xffffffffffffff98, 1) | (stack, 0xffffffffffffff98, 1), (stack, 0xffffffffffffff98, 1) | inferred |
| 86 | 0x6afa80 | (stack, 0xffffffffffffffa8, 1) = phi((stack, 0xffffffffffffffa8, 1), (stack, 0xffffffffffffffa8, 1)) | (stack, 0xffffffffffffffa8, 1) | (stack, 0xffffffffffffffa8, 1), (stack, 0xffffffffffffffa8, 1) | inferred |
| 87 | 0x6afa80 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff68, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff68, 8) | inferred |
| 88 | 0x6afa84 | (ram, 0x31f470, 8)((unique, 0x100001ba, 8)) |  | (ram, 0x31f470, 8), (unique, 0x100001ba, 8) | inferred |
| 89 | 0x6afa84 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x89, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x89, 4) | inferred |
| 90 | 0x6afa84 | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0x89, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0x89, 4) | inferred |
| 91 | 0x6afa84 | (stack, 0xffffffffffffff98, 1) = indirect((stack, 0xffffffffffffff98, 1), (const, 0x89, 4)) | (stack, 0xffffffffffffff98, 1) | (stack, 0xffffffffffffff98, 1), (const, 0x89, 4) | inferred |
| 92 | 0x6afa84 | (stack, 0xffffffffffffffa8, 1) = indirect((stack, 0xffffffffffffffa8, 1), (const, 0x89, 4)) | (stack, 0xffffffffffffffa8, 1) | (stack, 0xffffffffffffffa8, 1), (const, 0x89, 4) | inferred |
| 93 | 0x6afa84 | (unique, 0x100001ba, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x100001ba, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 94 | 0x6afa88 | (unique, 0x23700, 8) = (register, 0x40b0, 8) + (const, 0x8, 8) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x8, 8) | exact |
| 95 | 0x6afa88 | (stack, 0xffffffffffffff58, 8) = phi((stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8), (st... | inferred |
| 96 | 0x6afa88 | (stack, 0xffffffffffffff68, 8) = phi((stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8), (st... | inferred |
| 97 | 0x6afa88 | (stack, 0xffffffffffffff98, 1) = phi((stack, 0xffffffffffffff98, 1), (stack, 0xffffffffffffff98, 1), (stack, 0xffffffffffffff98, 1)) | (stack, 0xffffffffffffff98, 1) | (stack, 0xffffffffffffff98, 1), (stack, 0xffffffffffffff98, 1), (st... | inferred |
| 98 | 0x6afa88 | (stack, 0xffffffffffffffa8, 1) = phi((stack, 0xffffffffffffffa8, 1), (stack, 0xffffffffffffffa8, 1), (stack, 0xffffffffffffffa8, 1)) | (stack, 0xffffffffffffffa8, 1) | (stack, 0xffffffffffffffa8, 1), (stack, 0xffffffffffffffa8, 1), (st... | inferred |
| 99 | 0x6afa8c | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x38, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x38, 8) | inferred |
| 100 | 0x6afa90 | if ((register, 0x108, 1)) goto (ram, 0x6afa0c, 1) |  | (ram, 0x6afa0c, 1), (register, 0x108, 1) | inferred |
| 101 | 0x6afaa8 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 102 | 0x6afab0 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -168 | local_a8 | undefined8 | local | 0 | 0 | 0 |
| -152 | local_98 | undefined8 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined1 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined1 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x6af9c4\n0x6af9e4"]
    BB1["Block 1\n0x6af9e8\n0x6afa08"]
    BB2["Block 2\n0x6afa0c\n0x6afa10"]
    BB3["Block 3\n0x6afa14\n0x6afa18"]
    BB4["Block 4\n0x6afa1c\n0x6afa40"]
    BB5["Block 5\n0x6afa54\n0x6afa7c"]
    BB6["Block 6\n0x6afa44\n0x6afa50"]
    BB7["Block 7\n0x6afa80\n0x6afa84"]
    BB8["Block 8\n0x6afa88\n0x6afa90"]
    BB9["Block 9\n0x6afa94\n0x6afab0"]
    BB0 -->|"branch false"| BB9
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB8
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB8
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6af9c4 | 0x6af9e4 | 0 | 2 |
| 1 | 0x6af9e8 | 0x6afa08 | 1 | 1 |
| 2 | 0x6afa0c | 0x6afa10 | 2 | 2 |
| 3 | 0x6afa14 | 0x6afa18 | 1 | 2 |
| 4 | 0x6afa1c | 0x6afa40 | 1 | 2 |
| 5 | 0x6afa54 | 0x6afa7c | 1 | 1 |
| 6 | 0x6afa44 | 0x6afa50 | 1 | 1 |
| 7 | 0x6afa80 | 0x6afa84 | 2 | 1 |
| 8 | 0x6afa88 | 0x6afa90 | 3 | 2 |
| 9 | 0x6afa94 | 0x6afab0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x6af9c4\n0x6af9e7"]
    BB1["Block 1\n0x6af9e8\n0x6afa0b"]
    BB2["Block 2\n0x6afa0c\n0x6afa13"]
    BB3["Block 3\n0x6afa14\n0x6afa1b"]
    BB4["Block 4\n0x6afa1c\n0x6afa43"]
    BB5["Block 5\n0x6afa44\n0x6afa53"]
    BB6["Block 6\n0x6afa54\n0x6afa7f"]
    BB7["Block 7\n0x6afa80\n0x6afa87"]
    BB8["Block 8\n0x6afa88\n0x6afa93"]
    BB9["Block 9\n0x6afa94\n0x6afab3"]
    BB0 -->|"CONDITIONAL JUMP"| BB9
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB8
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB8
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB7
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB2
    BB8 -->|"FALL THROUGH"| BB9
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6af9c4 | 0x6af9e7 | 9 |
| 1 | 0x6af9e8 | 0x6afa0b | 9 |
| 2 | 0x6afa0c | 0x6afa13 | 2 |
| 3 | 0x6afa14 | 0x6afa1b | 2 |
| 4 | 0x6afa1c | 0x6afa43 | 10 |
| 5 | 0x6afa44 | 0x6afa53 | 4 |
| 6 | 0x6afa54 | 0x6afa7f | 11 |
| 7 | 0x6afa80 | 0x6afa87 | 2 |
| 8 | 0x6afa88 | 0x6afa93 | 3 |
| 9 | 0x6afa94 | 0x6afab3 | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 4 | 6 |
| 4 | 7 |
| 2 | 8 |
| 0 | 9 |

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
| call_arg | callee: (ram, 0x325ac0, 8) |
| call_arg | callee: (ram, 0x31c7c0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| call_arg | callee: (ram, 0x6ad008, 8) |
| call_arg | callee: (ram, 0x330470, 8) |
| call_arg | callee: (ram, 0x31f470, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ComputeResponseLeaderEnterExit["ComputeResponseLeaderEnterExit"]
    ComputeEventResponseTasks_caller["ComputeEventResponseTasks"]
    ComputeEventResponseTasks_caller --> ComputeResponseLeaderEnterExit
    CTaskSimpleWaitUntilAreaCodesMatch_callee["CTaskSimpleWaitUntilAreaCodesMatch"]
    ComputeResponseLeaderEnterExit -->|"call"| CTaskSimpleWaitUntilAreaCodesMatch_callee
    ProcessPed_callee["ProcessPed"]
    ComputeResponseLeaderEnterExit -->|"call"| ProcessPed_callee
    CTaskSimple_callee["CTaskSimple"]
    ComputeResponseLeaderEnterExit -->|"call"| CTaskSimple_callee
    SetTask_callee["SetTask"]
    ComputeResponseLeaderEnterExit -->|"call"| SetTask_callee
    _CTask_callee["~CTask"]
    ComputeResponseLeaderEnterExit -->|"call"| _CTask_callee
    _CTaskSimpleWaitUntilAreaCodesMatch_callee["~CTaskSimpleWaitUntilAreaCodesMatch"]
    ComputeResponseLeaderEnterExit -->|"call"| _CTaskSimpleWaitUntilAreaCodesMatch_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ComputeEventResponseTasks` | `CGroupEventHandler` | `0x6aeab0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskSimpleWaitUntilAreaCodesMatch` | `CTaskSimpleWaitUntilAreaCodesMatch` | `0x325ac0` | `0x6afa24` | No | Yes | CTaskSimpleWaitUntilAreaCodesMatch |
| `ProcessPed` | `CTaskSimpleWaitUntilLeaderAreaCodesMatch` | `0x31c7c0` | `0x6afa3c` | No | Yes | ProcessPed |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x6afa58` | No | Yes | CTaskSimple |
| `SetTask` | `CPedGroupIntelligence` | `0x6ad008` | `0x6afa74` | No | No |  |
| `~CTask` | `CTask` | `0x330470` | `0x6afa7c` | No | Yes | ~CTask |
| `~CTaskSimpleWaitUntilAreaCodesMatch` | `CTaskSimpleWaitUntilAreaCodesMatch` | `0x31f470` | `0x6afa84` | No | Yes | ~CTaskSimpleWaitUntilAreaCodesMatch |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87d5e0` | — | — | INDIRECTION | No | Yes |
| `0x8e4d50` | — | — | DATA | No | Yes |
| `0x6aec94` | CGroupEventHandler::ComputeEventResponseTasks | CGroupEventHandler | UNCONDITIONAL_CALL | Yes | Yes |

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

