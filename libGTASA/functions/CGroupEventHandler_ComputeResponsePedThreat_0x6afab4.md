# Function: `ComputeResponsePedThreat`

> **Qualified Name:** `CGroupEventHandler::ComputeResponsePedThreat`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6afab4` |
| **Signature** | `CTaskAllocator * ComputeResponsePedThreat(CGroupEventHandler * this, CEvent * rEvent, CPedGroup * pPedGroup, CPed * pOriginatorPed)` |
| **Return Type** | `CTaskAllocator *` |
| **Namespace** | `CGroupEventHandler` |
| **Class** | `CGroupEventHandler` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 93 |
| **Body Range** | `0x6afab4` .. `0x6afc27` |

## Function Metadata

**Comment:**

PedGroup.cpp:2107
DWARF DIE: db367a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6afab4
 * Qualified namespace: CGroupEventHandler
 * Class / struct (namespace): CGroupEventHandler
 * Signature: CTaskAllocator * ComputeResponsePedThreat(CGroupEventHandler * this, CEvent * rEvent, CPedGroup * pPedGroup, CPed * pOriginatorPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsKillTaskAppropriate @ 0x6b19e8 | CGroupEventHandler
 * CALLEE: operator_new @ 0x32de10 | CTaskAllocator
 * CALLEE: CTaskAllocatorKillThreatsBasic @ 0x31dde0 | CTaskAllocatorKillThreatsBasic
 * CALLEE: ComputeFleePedResponse @ 0x6b0978 | CGroupEventHandler
 * CALLEE: ComputeStareResponse @ 0x6b0ad0 | CGroupEventHandler
 * CALLEE: ComputeMemberResponses @ 0x6b0e40 | CGroupEventHandler
 * CALLEE: CTaskAllocatorKillThreatsDriveby @ 0x32f670 | CTaskAllocatorKillThreatsDriveby
 * CALLEE: ComputeHassleThreatResponse @ 0x6b0c24 | CGroupEventHandler
 * CALLEE: CTaskAllocatorKillThreatsBasic @ 0x32bd10 | CTaskAllocatorKillThreatsBasic
 * TYPE: CTaskAllocatorKillThreatsBasic * | CTaskAllocatorKillThreatsBasic
 * TYPE: CTaskAllocatorKillThreatsDriveby * | CTaskAllocatorKillThreatsDriveby
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: CPed * | CPed
 * TYPE: CPedGroup * | CPedGroup
 * TYPE: CEvent * | CEvent
 * TYPE: CGroupEventHandler * | CGroupEventHandler
 * TYPE: int | int
 * TYPE: bool | bool
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PedGroup.cpp:2107
   DWARF DIE: db367a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

CTaskAllocator * __thiscall
CGroupEventHandler::ComputeResponsePedThreat
          (CGroupEventHandler *this,CEvent *rEvent,CPedGroup *pPedGroup,CPed *pOriginatorPed)

{
  int iVar1;
  bool bVar2;
  CTaskAllocatorKillThreatsBasic *this_00;
  CTaskAllocatorKillThreatsDriveby *this_01;
  bool8 bDamageOriginator;
  CPed *pThreatPed;
  
                    /* Unresolved local var: CEventAcquaintancePed * rEventPedThreat@[???]
                       Unresolved local var: CPed * pThreatPed@[???]
                       Unresolved local var: int iGroupTaskType@[???]
                       Unresolved local var: CTaskAllocator * pAllocator@[???]
                       Unresolved local var: CPedGroupIntelligence * pIntelligence@[???] */
  bDamageOriginator = (bool8)pOriginatorPed;
                    /* Begin: inline CPed * GetAcquaintancePed(CEventAcquaintancePed * this) */
  pThreatPed = *(CPed **)(this + 0x18);
  if (pThreatPed == (CPed *)0x0) {
    return (CTaskAllocator *)0x0;
  }
                    /* Begin: inline bool IsMember(CPedGroupMembership * this, CPed * pMember)
                       Begin: inline bool IsFollower(CPedGroupMembership * this, CPed * pFollower)
                        */
  if (*(CPed **)&rEvent[1].m_iAccumulatedTime == pThreatPed) {
    return (CTaskAllocator *)0x0;
  }
  if ((CPed *)rEvent[2]._vptr_CEvent == pThreatPed) {
    return (CTaskAllocator *)0x0;
  }
  if (*(CPed **)&rEvent[2].m_iAccumulatedTime == pThreatPed) {
    return (CTaskAllocator *)0x0;
  }
  if ((CPed *)rEvent[3]._vptr_CEvent == pThreatPed) {
    return (CTaskAllocator *)0x0;
  }
  if (*(CPed **)&rEvent[3].m_iAccumulatedTime == pThreatPed) {
    return (CTaskAllocator *)0x0;
  }
  if ((CPed *)rEvent[4]._vptr_CEvent == pThreatPed) {
    return (CTaskAllocator *)0x0;
  }
  if (*(CPed **)&rEvent[4].m_iAccumulatedTime == pThreatPed) {
    return (CTaskAllocator *)0x0;
  }
  if ((CPed *)rEvent[5]._vptr_CEvent == pThreatPed) {
    return (CTaskAllocator *)0x0;
  }
                    /* Begin: inline int GetResponseTaskType(CEventEditableResponse * this) */
  switch(*(undefined2 *)(this + 0xe)) {
  case 0x5de:
                    /* Begin: inline CTaskAllocator * ComputeKillThreatsBasicResponse(CPedGroup *
                       pPedGroup, CPed * pThreatPed, CPed * pOriginatorPed, bool8 bDamageOriginator)
                       Unresolved local var: CTaskAllocator * pAllocator@[???] */
    bVar2 = IsKillTaskAppropriate((CPedGroup *)rEvent,pThreatPed);
    if (bVar2) {
      iVar1 = rEvent[0x49].m_iAccumulatedTime;
      this_00 = CTaskAllocator::operator_new(0x20);
      if ((char)iVar1 != '\0') {
        CTaskAllocatorKillThreatsBasic::CTaskAllocatorKillThreatsBasic(this_00,pThreatPed);
        return &this_00->super_CTaskAllocator;
      }
                    /* Begin: inline void
                       CTaskAllocatorKillThreatsBasicRandomGroup(CTaskAllocatorKillThreatsBasicRandomGroup
                       * this, CPed * pThreatPed) */
      CTaskAllocatorKillThreatsBasic::CTaskAllocatorKillThreatsBasic(this_00,pThreatPed);
      (this_00->super_CTaskAllocator)._vptr_CTaskAllocator =
           (_func_int **)&PTR__CTaskAllocatorKillThreatsBasic_0093bb08;
      return &this_00->super_CTaskAllocator;
    }
  case 0x5e1:
    ComputeFleePedResponse((CPedGroup *)rEvent,pThreatPed,(CPed *)pPedGroup,bDamageOriginator);
    break;
  case 0x5e0:
    ComputeStareResponse((CPedGroup *)rEvent,pThreatPed,(CPed *)pPedGroup,99999999,0);
    break;
  case 0x5e5:
    bVar2 = true;
    goto LAB_006afbf4;
  case 0x5e6:
    ComputeMemberResponses((CEvent *)this,(CPedGroup *)rEvent,(CPed *)pPedGroup);
    break;
  case 0x5ec:
                    /* Begin: inline CTaskAllocator * ComputeDrivebyResponse(CPedGroup * pPedGroup,
                       CPed * pThreatPed, CPed * pOriginatorPed)
                       Unresolved local var: CTaskAllocatorKillThreatsDriveby * pAllocator@[???] */
    this_01 = CTaskAllocator::operator_new(0x20);
    CTaskAllocatorKillThreatsDriveby::CTaskAllocatorKillThreatsDriveby(this_01,pThreatPed);
    return &this_01->super_CTaskAllocator;
  case 0x5ed:
    bVar2 = false;
LAB_006afbf4:
    ComputeHassleThreatResponse((CPedGroup *)rEvent,pThreatPed,(CPed *)pPedGroup,bVar2);
  }
  return (CTaskAllocator *)0x0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6afab4` | **SUBPIECE** | `(register, 0x4018, 1)` | `(register, 0x4018, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1 | `0x6afac4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2 | `0x6afac4` | **LOAD** | `(register, 0x4098, 8)` | `(const, 0x1b1, 4), (unique, 0x10000152, 8)` | Load value from memory address |
| 3 | `0x6afac4` | **CAST** | `(unique, 0x10000152, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 4 | `0x6afacc` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 5 | `0x6afacc` | **CBRANCH** | `` | `(ram, 0x6afbf8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 6 | `0x6afad0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000015a, 8)` | Load value from memory address |
| 7 | `0x6afad0` | **PTRADD** | `(unique, 0x100000ab, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x6afad0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000ab, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x6afad0` | **CAST** | `(unique, 0x1000015a, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 10 | `0x6afad4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4098, 8)` | Integer equality comparison (==) |
| 11 | `0x6afad8` | **CBRANCH** | `` | `(ram, 0x6afbf8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 12 | `0x6afadc` | **LOAD** | `(unique, 0x10000162, 8)` | `(const, 0x1b1, 4), (unique, 0x100000c3, 8)` | Load value from memory address |
| 13 | `0x6afadc` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x6afadc` | **PTRSUB** | `(unique, 0x100000c3, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x6afadc` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x10000162, 8)` | Type cast without changing bit representation |
| 16 | `0x6afae0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4098, 8)` | Integer equality comparison (==) |
| 17 | `0x6afae4` | **CBRANCH** | `` | `(ram, 0x6afbf8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 18 | `0x6afae8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000016a, 8)` | Load value from memory address |
| 19 | `0x6afae8` | **PTRADD** | `(unique, 0x100000cb, 8)` | `(register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x6afae8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000cb, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x6afae8` | **CAST** | `(unique, 0x1000016a, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 22 | `0x6afaec` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4098, 8)` | Integer equality comparison (==) |
| 23 | `0x6afaf0` | **CBRANCH** | `` | `(ram, 0x6afbf8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 24 | `0x6afaf4` | **LOAD** | `(unique, 0x10000172, 8)` | `(const, 0x1b1, 4), (unique, 0x100000e3, 8)` | Load value from memory address |
| 25 | `0x6afaf4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x6afaf4` | **PTRSUB** | `(unique, 0x100000e3, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x6afaf4` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x10000172, 8)` | Type cast without changing bit representation |
| 28 | `0x6afaf8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4098, 8)` | Integer equality comparison (==) |
| 29 | `0x6afafc` | **CBRANCH** | `` | `(ram, 0x6afbf8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 30 | `0x6afb00` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000017a, 8)` | Load value from memory address |
| 31 | `0x6afb00` | **PTRADD** | `(unique, 0x100000eb, 8)` | `(register, 0x4008, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 32 | `0x6afb00` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000eb, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x6afb00` | **CAST** | `(unique, 0x1000017a, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 34 | `0x6afb04` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4098, 8)` | Integer equality comparison (==) |
| 35 | `0x6afb08` | **CBRANCH** | `` | `(ram, 0x6afbf8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 36 | `0x6afb0c` | **LOAD** | `(unique, 0x10000182, 8)` | `(const, 0x1b1, 4), (unique, 0x10000103, 8)` | Load value from memory address |
| 37 | `0x6afb0c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x4, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 38 | `0x6afb0c` | **PTRSUB** | `(unique, 0x10000103, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x6afb0c` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x10000182, 8)` | Type cast without changing bit representation |
| 40 | `0x6afb10` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4098, 8)` | Integer equality comparison (==) |
| 41 | `0x6afb14` | **CBRANCH** | `` | `(ram, 0x6afbf8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 42 | `0x6afb18` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000018a, 8)` | Load value from memory address |
| 43 | `0x6afb18` | **PTRADD** | `(unique, 0x1000010b, 8)` | `(register, 0x4008, 8), (const, 0x4, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 44 | `0x6afb18` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000010b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x6afb18` | **CAST** | `(unique, 0x1000018a, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 46 | `0x6afb1c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4098, 8)` | Integer equality comparison (==) |
| 47 | `0x6afb20` | **CBRANCH** | `` | `(ram, 0x6afbf8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 48 | `0x6afb24` | **LOAD** | `(unique, 0x10000192, 8)` | `(const, 0x1b1, 4), (unique, 0x10000123, 8)` | Load value from memory address |
| 49 | `0x6afb24` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x5, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 50 | `0x6afb24` | **PTRSUB** | `(unique, 0x10000123, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x6afb24` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x10000192, 8)` | Type cast without changing bit representation |
| 52 | `0x6afb28` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4098, 8)` | Integer equality comparison (==) |
| 53 | `0x6afb2c` | **CBRANCH** | `` | `(ram, 0x6afbf8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 54 | `0x6afb30` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xe, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 55 | `0x6afb30` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0x1000019a, 8)` | Load value from memory address |
| 56 | `0x6afb30` | **CAST** | `(unique, 0x1000019a, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 57 | `0x6afb54` | **BRANCHIND** | `` | `(unique, 0x4bb00, 2)` | Indirect (computed) branch; target from register/memory |
| 58 | `0x6afb60` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x6b19e8, 8), (unique, 0x100001e2, 8), (register, 0x4098, 8)` | Direct function call |
| 59 | `0x6afb60` | **INDIRECT** | `(register, 0x4010, 8)` | `(register, 0x4010, 8), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x6afb60` | **INDIRECT** | `(register, 0x4018, 1)` | `(register, 0x4018, 1), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x6afb60` | **CAST** | `(unique, 0x100001e2, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 62 | `0x6afb64` | **CBRANCH** | `` | `(ram, 0x6afb88, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 63 | `0x6afb68` | **LOAD** | `(unique, 0x1000014e, 4)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 64 | `0x6afb68` | **PTRADD** | `(unique, 0x1000012b, 8)` | `(register, 0x4008, 8), (const, 0x49, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 65 | `0x6afb68` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000012b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x6afb68` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x1000014e, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 67 | `0x6afb70` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32de10, 8), (const, 0x20, 8)` | Direct function call |
| 68 | `0x6afb7c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 69 | `0x6afb7c` | **CBRANCH** | `` | `(ram, 0x6afc10, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 70 | `0x6afb80` | **CALL** | `` | `(ram, 0x31dde0, 8), (register, 0x4000, 8), (register, 0x4098, 8)` | Direct function call |
| 71 | `0x6afb88` | **MULTIEQUAL** | `(register, 0x4010, 8)` | `(register, 0x4010, 8), (register, 0x4010, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x6afb88` | **MULTIEQUAL** | `(register, 0x4018, 1)` | `(register, 0x4018, 1), (register, 0x4018, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x6afb90` | **CALL** | `` | `(ram, 0x6b0978, 8), (unique, 0x10000202, 8), (register, 0x4098, 8), (...` | Direct function call |
| 74 | `0x6afb90` | **CAST** | `(unique, 0x10000202, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 75 | `0x6afb90` | **CAST** | `(unique, 0x1000020a, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 76 | `0x6afb94` | **BRANCH** | `` | `(ram, 0x6afbf8, 1)` | Unconditional jump to target address |
| 77 | `0x6afbac` | **CALL** | `` | `(ram, 0x6b0ad0, 8), (unique, 0x100001d2, 8), (register, 0x4098, 8), (...` | Direct function call |
| 78 | `0x6afbac` | **CAST** | `(unique, 0x100001d2, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 79 | `0x6afbac` | **CAST** | `(unique, 0x100001da, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 80 | `0x6afbb0` | **BRANCH** | `` | `(ram, 0x6afbf8, 1)` | Unconditional jump to target address |
| 81 | `0x6afbb4` | **COPY** | `(register, 0x4018, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 82 | `0x6afbc0` | **BRANCH** | `` | `(ram, 0x6afbf4, 1)` | Unconditional jump to target address |
| 83 | `0x6afbc8` | **CALL** | `` | `(ram, 0x6b0e40, 8), (unique, 0x100001aa, 8), (unique, 0x100001b2, 8),...` | Direct function call |
| 84 | `0x6afbc8` | **CAST** | `(unique, 0x100001aa, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 85 | `0x6afbc8` | **CAST** | `(unique, 0x100001b2, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 86 | `0x6afbc8` | **CAST** | `(unique, 0x100001ba, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 87 | `0x6afbcc` | **BRANCH** | `` | `(ram, 0x6afbf8, 1)` | Unconditional jump to target address |
| 88 | `0x6afbd4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32de10, 8), (const, 0x20, 8)` | Direct function call |
| 89 | `0x6afbe0` | **CALL** | `` | `(ram, 0x32f670, 8), (register, 0x4000, 8), (register, 0x4098, 8)` | Direct function call |
| 90 | `0x6afbf0` | **COPY** | `(register, 0x4018, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 91 | `0x6afbf4` | **CALL** | `` | `(ram, 0x6b0c24, 8), (unique, 0x100001c2, 8), (register, 0x4098, 8), (...` | Direct function call |
| 92 | `0x6afbf4` | **MULTIEQUAL** | `(register, 0x4018, 1)` | `(register, 0x4018, 1), (register, 0x4018, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 93 | `0x6afbf4` | **CAST** | `(unique, 0x100001c2, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 94 | `0x6afbf4` | **CAST** | `(unique, 0x100001ca, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 95 | `0x6afc04` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 96 | `0x6afc04` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 97 | `0x6afc04` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 98 | `0x6afc04` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 99 | `0x6afc04` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 100 | `0x6afc04` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 101 | `0x6afc04` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 102 | `0x6afc04` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 103 | `0x6afc04` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 104 | `0x6afc04` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 105 | `0x6afc04` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 106 | `0x6afc04` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 107 | `0x6afc04` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 108 | `0x6afc0c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 109 | `0x6afc0c` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x100001f2, 8)` | Return from current function |
| 110 | `0x6afc0c` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x100001fa, 8)` | Return from current function |
| 111 | `0x6afc0c` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x100001a2, 8)` | Return from current function |
| 112 | `0x6afc0c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 113 | `0x6afc0c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 114 | `0x6afc0c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 115 | `0x6afc0c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 116 | `0x6afc0c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 117 | `0x6afc0c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 118 | `0x6afc0c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 119 | `0x6afc0c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 120 | `0x6afc0c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 121 | `0x6afc0c` | **PTRSUB** | `(unique, 0x100001a2, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 122 | `0x6afc0c` | **PTRSUB** | `(unique, 0x100001f2, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 123 | `0x6afc0c` | **PTRSUB** | `(unique, 0x100001fa, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 124 | `0x6afc10` | **CALL** | `` | `(ram, 0x32bd10, 8), (register, 0x4000, 8), (register, 0x4098, 8)` | Direct function call |
| 125 | `0x6afc20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000143, 8), (unique, 0x100001ea, 8)` | Store value to memory address |
| 126 | `0x6afc20` | **PTRSUB** | `(unique, 0x100000a3, 8)` | `(const, 0x0, 8), (const, 0x93bb08, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x6afc20` | **PTRSUB** | `(unique, 0x1000013b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x6afc20` | **PTRSUB** | `(unique, 0x10000143, 8)` | `(unique, 0x1000013b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x6afc20` | **CAST** | `(unique, 0x100001ea, 8)` | `(unique, 0x100000a3, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| PTRADD | Pointer arithmetic with element-size scaling |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRSUB | Pointer subtraction or struct field offset access |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |
| STORE | Store value to memory address |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this_00 | (register, 0x4000, 8) | ? | — | 236 | 675 | 439 |
| this_01 | (register, 0x4000, 8) | ? | — | 192 | 678 | 486 |
| bDamageOriginator | (register, 0x4018, 1) | ? | — | 209 | 572 | 363 |
| bDamageOriginator | (register, 0x4018, 1) | ? | — | 572 | 579 | 7 |
| bDamageOriginator | (register, 0x4018, 1) | ? | — | 572 | 579 | 7 |
| pThreatPed | (register, 0x4098, 8) | ? | — | 23 | 245 | 222 |
| pPedGroup | (register, 0x4010, 8) | ? | — | 490 | 725 | 235 |
| pPedGroup | (register, 0x4010, 8) | ? | — | 483 | 490 | 7 |
| pPedGroup | (register, 0x4010, 8) | ? | — | 483 | 719 | 236 |
| rEvent | (register, 0x4008, 8) | ? | — | 651 | 724 | 73 |
| pOriginatorPed | (register, 0x4018, 8) | ? | — | 578 | 578 | 0 |
| this | (register, 0x4000, 8) | ? | — | 22 | 713 | 691 |
| iVar1 | (unique, 0x1000014e, 4) | ? | — | 232 | 701 | 469 |
| bVar2 | (register, 0x4000, 1) | ? | — | 225 | 230 | 5 |
| bVar2 | (register, 0x4018, 1) | ? | — | 189 | 648 | 459 |
| bVar2 | (register, 0x4018, 1) | ? | — | 646 | 648 | 2 |
| bVar2 | (register, 0x4018, 1) | ? | — | 647 | 648 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPedGroup | CPedGroup * | 3 |
| rEvent | CEvent * | 1 |
| pOriginatorPed | CPed * | 1 |
| this | CGroupEventHandler * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this_00 | CTaskAllocatorKillThreatsBasic * | (register, 0x4000, 8) |
| this_01 | CTaskAllocatorKillThreatsDriveby * | (register, 0x4000, 8) |
| this | CGroupEventHandler * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bDamageOriginator | (register, 0x4018, 1) | 0x6afb88 | CALL@0x6afb90 |
| pPedGroup | (register, 0x4010, 8) | 0x6afb88 | CAST@0x6afb90 |
| bVar2 | (register, 0x4018, 1) | 0x6afbf4 | CALL@0x6afbf4 |

### SSA Def-Use Graph

Nodes: 17 | Edges: 70

## Decompiler AST

Nodes: 292 | Edges: 291

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6afab4 | — |
| block_1 | BlockNode | B1 | 0x6afbfc | — |
| block_2 | BlockNode | B2 | 0x6afad0 | — |
| block_3 | BlockNode | B3 | 0x6afbfc | — |
| block_4 | BlockNode | B4 | 0x6afadc | — |
| block_5 | BlockNode | B5 | 0x6afbfc | — |
| block_6 | BlockNode | B6 | 0x6afae8 | — |
| block_7 | BlockNode | B7 | 0x6afbfc | — |
| block_8 | BlockNode | B8 | 0x6afaf4 | — |
| block_9 | BlockNode | B9 | 0x6afbfc | — |
| block_10 | BlockNode | B10 | 0x6afb00 | — |
| block_11 | BlockNode | B11 | 0x6afbfc | — |
| block_12 | BlockNode | B12 | 0x6afb0c | — |
| block_13 | BlockNode | B13 | 0x6afbfc | — |
| block_14 | BlockNode | B14 | 0x6afb18 | — |
| block_15 | BlockNode | B15 | 0x6afbfc | — |
| block_16 | BlockNode | B16 | 0x6afb24 | — |
| block_17 | BlockNode | B17 | 0x6afbfc | — |
| block_18 | BlockNode | B18 | 0x6afb30 | — |
| block_19 | BlockNode | B19 | 0x6afbe8 | — |
| block_20 | BlockNode | B20 | 0x6afbd0 | — |
| block_21 | BlockNode | B21 | 0x6afbc4 | — |
| block_22 | BlockNode | B22 | 0x6afbb4 | — |
| block_23 | BlockNode | B23 | 0x6afbf4 | — |
| block_24 | BlockNode | B24 | 0x6afb98 | — |
| block_25 | BlockNode | B25 | 0x6afb58 | — |
| block_26 | BlockNode | B26 | 0x6afb68 | — |
| block_27 | BlockNode | B27 | 0x6afbfc | — |
| block_28 | BlockNode | B28 | 0x6afb80 | — |
| block_29 | BlockNode | B29 | 0x6afb88 | — |
| block_30 | BlockNode | B30 | 0x6afbfc | — |
| stmt_0 | StmtNode | assignment | 0x6afab4 | 0 |
| expr_1 | ExprNode | (register, 0x4018, 1) (register, 0x4018, 8), (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x6afac4 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8), (const, 0x1, 8) | — | — |
| stmt_4 | StmtNode | load | 0x6afac4 | 2 |
| expr_5 | ExprNode | (register, 0x4098, 8) (const, 0x1b1, 4), (unique, 0x10000152, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6afac4 | 3 |
| expr_7 | ExprNode | (unique, 0x10000152, 8) (unique, 0xc200, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6afacc | 4 |
| expr_9 | ExprNode | (unique, 0x31600, 1) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x6afacc | 5 |
| expr_11 | ExprNode | None (ram, 0x6afbf8, 1), (unique, 0x31600, 1) | — | — |
| stmt_12 | StmtNode | load | 0x6afad0 | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000015a, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6afad0 | 7 |
| expr_15 | ExprNode | (unique, 0x100000ab, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6afad0 | 8 |
| expr_17 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000ab, 8), (const, 0x8, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6afad0 | 9 |
| expr_19 | ExprNode | (unique, 0x1000015a, 8) (unique, 0xc200, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6afad4 | 10 |
| expr_21 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4098, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x6afad8 | 11 |
| expr_23 | ExprNode | None (ram, 0x6afbf8, 1), (register, 0x108, 1) | — | — |
| stmt_24 | StmtNode | load | 0x6afadc | 12 |
| expr_25 | ExprNode | (unique, 0x10000162, 8) (const, 0x1b1, 4), (unique, 0x100000c3, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6afadc | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6afadc | 14 |
| expr_29 | ExprNode | (unique, 0x100000c3, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6afadc | 15 |
| expr_31 | ExprNode | (register, 0x4040, 8) (unique, 0x10000162, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6afae0 | 16 |
| expr_33 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4098, 8) | — | — |
| stmt_34 | StmtNode | branch | 0x6afae4 | 17 |
| expr_35 | ExprNode | None (ram, 0x6afbf8, 1), (register, 0x108, 1) | — | — |
| stmt_36 | StmtNode | load | 0x6afae8 | 18 |
| expr_37 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000016a, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6afae8 | 19 |
| expr_39 | ExprNode | (unique, 0x100000cb, 8) (register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6afae8 | 20 |
| expr_41 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000cb, 8), (const, 0x8, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6afae8 | 21 |
| expr_43 | ExprNode | (unique, 0x1000016a, 8) (unique, 0xc200, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6afaec | 22 |
| expr_45 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4098, 8) | — | — |
| stmt_46 | StmtNode | branch | 0x6afaf0 | 23 |
| expr_47 | ExprNode | None (ram, 0x6afbf8, 1), (register, 0x108, 1) | — | — |
| stmt_48 | StmtNode | load | 0x6afaf4 | 24 |
| expr_49 | ExprNode | (unique, 0x10000172, 8) (const, 0x1b1, 4), (unique, 0x100000e3, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6afaf4 | 25 |
| expr_51 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6afaf4 | 26 |
| expr_53 | ExprNode | (unique, 0x100000e3, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6afaf4 | 27 |
| expr_55 | ExprNode | (register, 0x4040, 8) (unique, 0x10000172, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6afaf8 | 28 |
| expr_57 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4098, 8) | — | — |
| stmt_58 | StmtNode | branch | 0x6afafc | 29 |
| expr_59 | ExprNode | None (ram, 0x6afbf8, 1), (register, 0x108, 1) | — | — |
| stmt_60 | StmtNode | load | 0x6afb00 | 30 |
| expr_61 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000017a, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6afb00 | 31 |
| expr_63 | ExprNode | (unique, 0x100000eb, 8) (register, 0x4008, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6afb00 | 32 |
| expr_65 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000eb, 8), (const, 0x8, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6afb00 | 33 |
| expr_67 | ExprNode | (unique, 0x1000017a, 8) (unique, 0xc200, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6afb04 | 34 |
| expr_69 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4098, 8) | — | — |
| stmt_70 | StmtNode | branch | 0x6afb08 | 35 |
| expr_71 | ExprNode | None (ram, 0x6afbf8, 1), (register, 0x108, 1) | — | — |
| stmt_72 | StmtNode | load | 0x6afb0c | 36 |
| expr_73 | ExprNode | (unique, 0x10000182, 8) (const, 0x1b1, 4), (unique, 0x10000103, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x6afb0c | 37 |
| expr_75 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x4, 8), (const, 0x10, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x6afb0c | 38 |
| expr_77 | ExprNode | (unique, 0x10000103, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x6afb0c | 39 |
| expr_79 | ExprNode | (register, 0x4040, 8) (unique, 0x10000182, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x6afb10 | 40 |
| expr_81 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4098, 8) | — | — |
| stmt_82 | StmtNode | branch | 0x6afb14 | 41 |
| expr_83 | ExprNode | None (ram, 0x6afbf8, 1), (register, 0x108, 1) | — | — |
| stmt_84 | StmtNode | load | 0x6afb18 | 42 |
| expr_85 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000018a, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x6afb18 | 43 |
| expr_87 | ExprNode | (unique, 0x1000010b, 8) (register, 0x4008, 8), (const, 0x4, 8), (const, 0x10, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x6afb18 | 44 |
| expr_89 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000010b, 8), (const, 0x8, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x6afb18 | 45 |
| expr_91 | ExprNode | (unique, 0x1000018a, 8) (unique, 0xc200, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x6afb1c | 46 |
| expr_93 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4098, 8) | — | — |
| stmt_94 | StmtNode | branch | 0x6afb20 | 47 |
| expr_95 | ExprNode | None (ram, 0x6afbf8, 1), (register, 0x108, 1) | — | — |
| stmt_96 | StmtNode | load | 0x6afb24 | 48 |
| expr_97 | ExprNode | (unique, 0x10000192, 8) (const, 0x1b1, 4), (unique, 0x10000123, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x6afb24 | 49 |
| expr_99 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x5, 8), (const, 0x10, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x6afb24 | 50 |
| expr_101 | ExprNode | (unique, 0x10000123, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x6afb24 | 51 |
| expr_103 | ExprNode | (register, 0x4040, 8) (unique, 0x10000192, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x6afb28 | 52 |
| expr_105 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4098, 8) | — | — |
| stmt_106 | StmtNode | branch | 0x6afb2c | 53 |
| expr_107 | ExprNode | None (ram, 0x6afbf8, 1), (register, 0x108, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x6afb30 | 54 |
| expr_109 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xe, 8), (const, 0x1, 8) | — | — |
| stmt_110 | StmtNode | load | 0x6afb30 | 55 |
| expr_111 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0x1000019a, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x6afb30 | 56 |
| expr_113 | ExprNode | (unique, 0x1000019a, 8) (unique, 0xbe00, 8) | — | — |
| stmt_114 | StmtNode | branch | 0x6afb54 | 57 |
| expr_115 | ExprNode | None (unique, 0x4bb00, 2) | — | — |
| stmt_116 | StmtNode | call | 0x6afb60 | 58 |
| expr_117 | ExprNode | (register, 0x4000, 1) (ram, 0x6b19e8, 8), (unique, 0x100001e2, 8), (register,... | — | — |
| stmt_118 | StmtNode | assignment | 0x6afb60 | 59 |
| expr_119 | ExprNode | (register, 0x4010, 8) (register, 0x4010, 8), (const, 0xe1, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x6afb60 | 60 |
| expr_121 | ExprNode | (register, 0x4018, 1) (register, 0x4018, 1), (const, 0xe1, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x6afb60 | 61 |
| expr_123 | ExprNode | (unique, 0x100001e2, 8) (register, 0x4008, 8) | — | — |
| stmt_124 | StmtNode | branch | 0x6afb64 | 62 |
| expr_125 | ExprNode | None (ram, 0x6afb88, 1), (register, 0x4000, 1) | — | — |
| stmt_126 | StmtNode | load | 0x6afb68 | 63 |
| expr_127 | ExprNode | (unique, 0x1000014e, 4) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x6afb68 | 64 |
| expr_129 | ExprNode | (unique, 0x1000012b, 8) (register, 0x4008, 8), (const, 0x49, 8), (const, 0x10... | — | — |
| stmt_130 | StmtNode | assignment | 0x6afb68 | 65 |
| expr_131 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000012b, 8), (const, 0x8, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x6afb68 | 66 |
| expr_133 | ExprNode | (unique, 0x4a100, 1) (unique, 0x1000014e, 4), (const, 0x0, 4) | — | — |
| stmt_134 | StmtNode | call | 0x6afb70 | 67 |
| expr_135 | ExprNode | (register, 0x4000, 8) (ram, 0x32de10, 8), (const, 0x20, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x6afb7c | 68 |
| expr_137 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_138 | StmtNode | branch | 0x6afb7c | 69 |
| expr_139 | ExprNode | None (ram, 0x6afc10, 1), (unique, 0x31500, 1) | — | — |
| stmt_140 | StmtNode | call | 0x6afb80 | 70 |
| expr_141 | ExprNode | None (ram, 0x31dde0, 8), (register, 0x4000, 8), (register, 0x4098, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x6afb88 | 71 |
| expr_143 | ExprNode | (register, 0x4010, 8) (register, 0x4010, 8), (register, 0x4010, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x6afb88 | 72 |
| expr_145 | ExprNode | (register, 0x4018, 1) (register, 0x4018, 1), (register, 0x4018, 1) | — | — |
| stmt_146 | StmtNode | call | 0x6afb90 | 73 |
| expr_147 | ExprNode | None (ram, 0x6b0978, 8), (unique, 0x10000202, 8), (register, 0x4098, 8), (uni... | — | — |
| stmt_148 | StmtNode | assignment | 0x6afb90 | 74 |
| expr_149 | ExprNode | (unique, 0x10000202, 8) (register, 0x4008, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x6afb90 | 75 |
| expr_151 | ExprNode | (unique, 0x1000020a, 8) (register, 0x4010, 8) | — | — |
| stmt_152 | StmtNode | branch | 0x6afb94 | 76 |
| expr_153 | ExprNode | None (ram, 0x6afbf8, 1) | — | — |
| stmt_154 | StmtNode | call | 0x6afbac | 77 |
| expr_155 | ExprNode | None (ram, 0x6b0ad0, 8), (unique, 0x100001d2, 8), (register, 0x4098, 8), (uni... | — | — |
| stmt_156 | StmtNode | assignment | 0x6afbac | 78 |
| expr_157 | ExprNode | (unique, 0x100001d2, 8) (register, 0x4008, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x6afbac | 79 |
| expr_159 | ExprNode | (unique, 0x100001da, 8) (register, 0x4010, 8) | — | — |
| stmt_160 | StmtNode | branch | 0x6afbb0 | 80 |
| expr_161 | ExprNode | None (ram, 0x6afbf8, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x6afbb4 | 81 |
| expr_163 | ExprNode | (register, 0x4018, 1) (const, 0x1, 1) | — | — |
| stmt_164 | StmtNode | branch | 0x6afbc0 | 82 |
| expr_165 | ExprNode | None (ram, 0x6afbf4, 1) | — | — |
| stmt_166 | StmtNode | call | 0x6afbc8 | 83 |
| expr_167 | ExprNode | None (ram, 0x6b0e40, 8), (unique, 0x100001aa, 8), (unique, 0x100001b2, 8), (u... | — | — |
| stmt_168 | StmtNode | assignment | 0x6afbc8 | 84 |
| expr_169 | ExprNode | (unique, 0x100001aa, 8) (register, 0x4000, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x6afbc8 | 85 |
| expr_171 | ExprNode | (unique, 0x100001b2, 8) (register, 0x4008, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x6afbc8 | 86 |
| expr_173 | ExprNode | (unique, 0x100001ba, 8) (register, 0x4010, 8) | — | — |
| stmt_174 | StmtNode | branch | 0x6afbcc | 87 |
| expr_175 | ExprNode | None (ram, 0x6afbf8, 1) | — | — |
| stmt_176 | StmtNode | call | 0x6afbd4 | 88 |
| expr_177 | ExprNode | (register, 0x4000, 8) (ram, 0x32de10, 8), (const, 0x20, 8) | — | — |
| stmt_178 | StmtNode | call | 0x6afbe0 | 89 |
| expr_179 | ExprNode | None (ram, 0x32f670, 8), (register, 0x4000, 8), (register, 0x4098, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x6afbf0 | 90 |
| expr_181 | ExprNode | (register, 0x4018, 1) (const, 0x0, 1) | — | — |
| stmt_182 | StmtNode | call | 0x6afbf4 | 91 |
| expr_183 | ExprNode | None (ram, 0x6b0c24, 8), (unique, 0x100001c2, 8), (register, 0x4098, 8), (uni... | — | — |
| stmt_184 | StmtNode | assignment | 0x6afbf4 | 92 |
| expr_185 | ExprNode | (register, 0x4018, 1) (register, 0x4018, 1), (register, 0x4018, 1) | — | — |
| stmt_186 | StmtNode | assignment | 0x6afbf4 | 93 |
| expr_187 | ExprNode | (unique, 0x100001c2, 8) (register, 0x4008, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x6afbf4 | 94 |
| expr_189 | ExprNode | (unique, 0x100001ca, 8) (register, 0x4010, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x6afc04 | 95 |
| expr_191 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x6afc04 | 96 |
| expr_193 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x6afc04 | 97 |
| expr_195 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x6afc04 | 98 |
| expr_197 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x6afc04 | 99 |
| expr_199 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x6afc04 | 100 |
| expr_201 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x6afc04 | 101 |
| expr_203 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x6afc04 | 102 |
| expr_205 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x6afc04 | 103 |
| expr_207 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x6afc04 | 104 |
| expr_209 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x6afc04 | 105 |
| expr_211 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x6afc04 | 106 |
| expr_213 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x6afc04 | 107 |
| expr_215 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | return | 0x6afc0c | 108 |
| expr_217 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_218 | StmtNode | return | 0x6afc0c | 109 |
| expr_219 | ExprNode | None (const, 0x0, 8), (unique, 0x100001f2, 8) | — | — |
| stmt_220 | StmtNode | return | 0x6afc0c | 110 |
| expr_221 | ExprNode | None (const, 0x0, 8), (unique, 0x100001fa, 8) | — | — |
| stmt_222 | StmtNode | return | 0x6afc0c | 111 |
| expr_223 | ExprNode | None (const, 0x0, 8), (unique, 0x100001a2, 8) | — | — |
| stmt_224 | StmtNode | return | 0x6afc0c | 112 |
| expr_225 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_226 | StmtNode | return | 0x6afc0c | 113 |
| expr_227 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_228 | StmtNode | return | 0x6afc0c | 114 |
| expr_229 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_230 | StmtNode | return | 0x6afc0c | 115 |
| expr_231 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_232 | StmtNode | return | 0x6afc0c | 116 |
| expr_233 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_234 | StmtNode | return | 0x6afc0c | 117 |
| expr_235 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_236 | StmtNode | return | 0x6afc0c | 118 |
| expr_237 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_238 | StmtNode | return | 0x6afc0c | 119 |
| expr_239 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_240 | StmtNode | return | 0x6afc0c | 120 |
| expr_241 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x6afc0c | 121 |
| expr_243 | ExprNode | (unique, 0x100001a2, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x6afc0c | 122 |
| expr_245 | ExprNode | (unique, 0x100001f2, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x6afc0c | 123 |
| expr_247 | ExprNode | (unique, 0x100001fa, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_248 | StmtNode | call | 0x6afc10 | 124 |
| expr_249 | ExprNode | None (ram, 0x32bd10, 8), (register, 0x4000, 8), (register, 0x4098, 8) | — | — |
| stmt_250 | StmtNode | store | 0x6afc20 | 125 |
| expr_251 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000143, 8), (unique, 0x100001ea, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x6afc20 | 126 |
| expr_253 | ExprNode | (unique, 0x100000a3, 8) (const, 0x0, 8), (const, 0x93bb08, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x6afc20 | 127 |
| expr_255 | ExprNode | (unique, 0x1000013b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x6afc20 | 128 |
| expr_257 | ExprNode | (unique, 0x10000143, 8) (unique, 0x1000013b, 8), (const, 0x0, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x6afc20 | 129 |
| expr_259 | ExprNode | (unique, 0x100001ea, 8) (unique, 0x100000a3, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6afab4 | (register, 0x4018, 1) = subpiece((register, 0x4018, 8), (const, 0x0, 4)) | (register, 0x4018, 1) | (register, 0x4018, 8), (const, 0x0, 4) | inferred |
| 1 | 0x6afac4 | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x18, 8), (const, 0x1, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8), (const, 0x1, 8) | inferred |
| 2 | 0x6afac4 | (register, 0x4098, 8) = *((const, 0x1b1, 4)) | (register, 0x4098, 8) | (const, 0x1b1, 4), (unique, 0x10000152, 8) | exact |
| 3 | 0x6afac4 | (unique, 0x10000152, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000152, 8) | (unique, 0xc200, 8) | inferred |
| 4 | 0x6afacc | (unique, 0x31600, 1) = int_equal((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 5 | 0x6afacc | if ((unique, 0x31600, 1)) goto (ram, 0x6afbf8, 1) |  | (ram, 0x6afbf8, 1), (unique, 0x31600, 1) | inferred |
| 6 | 0x6afad0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000015a, 8) | exact |
| 7 | 0x6afad0 | (unique, 0x100000ab, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x100000ab, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 8 | 0x6afad0 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000ab, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000ab, 8), (const, 0x8, 8) | inferred |
| 9 | 0x6afad0 | (unique, 0x1000015a, 8) = cast((unique, 0xc200, 8)) | (unique, 0x1000015a, 8) | (unique, 0xc200, 8) | inferred |
| 10 | 0x6afad4 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4098, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4098, 8) | inferred |
| 11 | 0x6afad8 | if ((register, 0x108, 1)) goto (ram, 0x6afbf8, 1) |  | (ram, 0x6afbf8, 1), (register, 0x108, 1) | inferred |
| 12 | 0x6afadc | (unique, 0x10000162, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000162, 8) | (const, 0x1b1, 4), (unique, 0x100000c3, 8) | exact |
| 13 | 0x6afadc | (unique, 0xc200, 8) = ptradd((register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 14 | 0x6afadc | (unique, 0x100000c3, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100000c3, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 15 | 0x6afadc | (register, 0x4040, 8) = cast((unique, 0x10000162, 8)) | (register, 0x4040, 8) | (unique, 0x10000162, 8) | inferred |
| 16 | 0x6afae0 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4098, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4098, 8) | inferred |
| 17 | 0x6afae4 | if ((register, 0x108, 1)) goto (ram, 0x6afbf8, 1) |  | (ram, 0x6afbf8, 1), (register, 0x108, 1) | inferred |
| 18 | 0x6afae8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000016a, 8) | exact |
| 19 | 0x6afae8 | (unique, 0x100000cb, 8) = ptradd((register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x100000cb, 8) | (register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 20 | 0x6afae8 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000cb, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000cb, 8), (const, 0x8, 8) | inferred |
| 21 | 0x6afae8 | (unique, 0x1000016a, 8) = cast((unique, 0xc200, 8)) | (unique, 0x1000016a, 8) | (unique, 0xc200, 8) | inferred |
| 22 | 0x6afaec | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4098, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4098, 8) | inferred |
| 23 | 0x6afaf0 | if ((register, 0x108, 1)) goto (ram, 0x6afbf8, 1) |  | (ram, 0x6afbf8, 1), (register, 0x108, 1) | inferred |
| 24 | 0x6afaf4 | (unique, 0x10000172, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000172, 8) | (const, 0x1b1, 4), (unique, 0x100000e3, 8) | exact |
| 25 | 0x6afaf4 | (unique, 0xc200, 8) = ptradd((register, 0x4008, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 26 | 0x6afaf4 | (unique, 0x100000e3, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100000e3, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 27 | 0x6afaf4 | (register, 0x4040, 8) = cast((unique, 0x10000172, 8)) | (register, 0x4040, 8) | (unique, 0x10000172, 8) | inferred |
| 28 | 0x6afaf8 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4098, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4098, 8) | inferred |
| 29 | 0x6afafc | if ((register, 0x108, 1)) goto (ram, 0x6afbf8, 1) |  | (ram, 0x6afbf8, 1), (register, 0x108, 1) | inferred |
| 30 | 0x6afb00 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000017a, 8) | exact |
| 31 | 0x6afb00 | (unique, 0x100000eb, 8) = ptradd((register, 0x4008, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x100000eb, 8) | (register, 0x4008, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 32 | 0x6afb00 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000eb, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000eb, 8), (const, 0x8, 8) | inferred |
| 33 | 0x6afb00 | (unique, 0x1000017a, 8) = cast((unique, 0xc200, 8)) | (unique, 0x1000017a, 8) | (unique, 0xc200, 8) | inferred |
| 34 | 0x6afb04 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4098, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4098, 8) | inferred |
| 35 | 0x6afb08 | if ((register, 0x108, 1)) goto (ram, 0x6afbf8, 1) |  | (ram, 0x6afbf8, 1), (register, 0x108, 1) | inferred |
| 36 | 0x6afb0c | (unique, 0x10000182, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000182, 8) | (const, 0x1b1, 4), (unique, 0x10000103, 8) | exact |
| 37 | 0x6afb0c | (unique, 0xc200, 8) = ptradd((register, 0x4008, 8), (const, 0x4, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x4, 8), (const, 0x10, 8) | inferred |
| 38 | 0x6afb0c | (unique, 0x10000103, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000103, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 39 | 0x6afb0c | (register, 0x4040, 8) = cast((unique, 0x10000182, 8)) | (register, 0x4040, 8) | (unique, 0x10000182, 8) | inferred |
| 40 | 0x6afb10 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4098, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4098, 8) | inferred |
| 41 | 0x6afb14 | if ((register, 0x108, 1)) goto (ram, 0x6afbf8, 1) |  | (ram, 0x6afbf8, 1), (register, 0x108, 1) | inferred |
| 42 | 0x6afb18 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000018a, 8) | exact |
| 43 | 0x6afb18 | (unique, 0x1000010b, 8) = ptradd((register, 0x4008, 8), (const, 0x4, 8), (const, 0x10, 8)) | (unique, 0x1000010b, 8) | (register, 0x4008, 8), (const, 0x4, 8), (const, 0x10, 8) | inferred |
| 44 | 0x6afb18 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000010b, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000010b, 8), (const, 0x8, 8) | inferred |
| 45 | 0x6afb18 | (unique, 0x1000018a, 8) = cast((unique, 0xc200, 8)) | (unique, 0x1000018a, 8) | (unique, 0xc200, 8) | inferred |
| 46 | 0x6afb1c | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4098, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4098, 8) | inferred |
| 47 | 0x6afb20 | if ((register, 0x108, 1)) goto (ram, 0x6afbf8, 1) |  | (ram, 0x6afbf8, 1), (register, 0x108, 1) | inferred |
| 48 | 0x6afb24 | (unique, 0x10000192, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000192, 8) | (const, 0x1b1, 4), (unique, 0x10000123, 8) | exact |
| 49 | 0x6afb24 | (unique, 0xc200, 8) = ptradd((register, 0x4008, 8), (const, 0x5, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x5, 8), (const, 0x10, 8) | inferred |
| 50 | 0x6afb24 | (unique, 0x10000123, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000123, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 51 | 0x6afb24 | (register, 0x4040, 8) = cast((unique, 0x10000192, 8)) | (register, 0x4040, 8) | (unique, 0x10000192, 8) | inferred |
| 52 | 0x6afb28 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4098, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4098, 8) | inferred |
| 53 | 0x6afb2c | if ((register, 0x108, 1)) goto (ram, 0x6afbf8, 1) |  | (ram, 0x6afbf8, 1), (register, 0x108, 1) | inferred |
| 54 | 0x6afb30 | (unique, 0xbe00, 8) = ptradd((register, 0x4000, 8), (const, 0xe, 8), (const, 0x1, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xe, 8), (const, 0x1, 8) | inferred |
| 55 | 0x6afb30 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0x1000019a, 8) | exact |
| 56 | 0x6afb30 | (unique, 0x1000019a, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x1000019a, 8) | (unique, 0xbe00, 8) | inferred |
| 57 | 0x6afb54 | goto *((unique, 0x4bb00, 2)) |  | (unique, 0x4bb00, 2) | inferred |
| 58 | 0x6afb60 | (register, 0x4000, 1) = (ram, 0x6b19e8, 8)((unique, 0x100001e2, 8), (register, 0x4098, 8)) | (register, 0x4000, 1) | (ram, 0x6b19e8, 8), (unique, 0x100001e2, 8), (register, 0x4098, 8) | inferred |
| 59 | 0x6afb60 | (register, 0x4010, 8) = indirect((register, 0x4010, 8), (const, 0xe1, 4)) | (register, 0x4010, 8) | (register, 0x4010, 8), (const, 0xe1, 4) | inferred |
| 60 | 0x6afb60 | (register, 0x4018, 1) = indirect((register, 0x4018, 1), (const, 0xe1, 4)) | (register, 0x4018, 1) | (register, 0x4018, 1), (const, 0xe1, 4) | inferred |
| 61 | 0x6afb60 | (unique, 0x100001e2, 8) = cast((register, 0x4008, 8)) | (unique, 0x100001e2, 8) | (register, 0x4008, 8) | inferred |
| 62 | 0x6afb64 | if ((register, 0x4000, 1)) goto (ram, 0x6afb88, 1) |  | (ram, 0x6afb88, 1), (register, 0x4000, 1) | inferred |
| 63 | 0x6afb68 | (unique, 0x1000014e, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000014e, 4) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 64 | 0x6afb68 | (unique, 0x1000012b, 8) = ptradd((register, 0x4008, 8), (const, 0x49, 8), (const, 0x10, 8)) | (unique, 0x1000012b, 8) | (register, 0x4008, 8), (const, 0x49, 8), (const, 0x10, 8) | inferred |
| 65 | 0x6afb68 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000012b, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000012b, 8), (const, 0x8, 8) | inferred |
| 66 | 0x6afb68 | (unique, 0x4a100, 1) = subpiece((unique, 0x1000014e, 4), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x1000014e, 4), (const, 0x0, 4) | inferred |
| 67 | 0x6afb70 | (register, 0x4000, 8) = (ram, 0x32de10, 8)((const, 0x20, 8)) | (register, 0x4000, 8) | (ram, 0x32de10, 8), (const, 0x20, 8) | inferred |
| 68 | 0x6afb7c | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 69 | 0x6afb7c | if ((unique, 0x31500, 1)) goto (ram, 0x6afc10, 1) |  | (ram, 0x6afc10, 1), (unique, 0x31500, 1) | inferred |
| 70 | 0x6afb80 | (ram, 0x31dde0, 8)((register, 0x4000, 8), (register, 0x4098, 8)) |  | (ram, 0x31dde0, 8), (register, 0x4000, 8), (register, 0x4098, 8) | inferred |
| 71 | 0x6afb88 | (register, 0x4010, 8) = phi((register, 0x4010, 8), (register, 0x4010, 8)) | (register, 0x4010, 8) | (register, 0x4010, 8), (register, 0x4010, 8) | inferred |
| 72 | 0x6afb88 | (register, 0x4018, 1) = phi((register, 0x4018, 1), (register, 0x4018, 1)) | (register, 0x4018, 1) | (register, 0x4018, 1), (register, 0x4018, 1) | inferred |
| 73 | 0x6afb90 | (ram, 0x6b0978, 8)((unique, 0x10000202, 8), (register, 0x4098, 8), (unique, 0x1000020a, 8), (register, 0x4018, 1)) |  | (ram, 0x6b0978, 8), (unique, 0x10000202, 8), (register, 0x4098, 8),... | inferred |
| 74 | 0x6afb90 | (unique, 0x10000202, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000202, 8) | (register, 0x4008, 8) | inferred |
| 75 | 0x6afb90 | (unique, 0x1000020a, 8) = cast((register, 0x4010, 8)) | (unique, 0x1000020a, 8) | (register, 0x4010, 8) | inferred |
| 76 | 0x6afb94 | branch((ram, 0x6afbf8, 1)) |  | (ram, 0x6afbf8, 1) | inferred |
| 77 | 0x6afbac | (ram, 0x6b0ad0, 8)((unique, 0x100001d2, 8), (register, 0x4098, 8), (unique, 0x100001da, 8), (const, 0x5f5e0ff, 4), (const, 0x0, 4)) |  | (ram, 0x6b0ad0, 8), (unique, 0x100001d2, 8), (register, 0x4098, 8),... | inferred |
| 78 | 0x6afbac | (unique, 0x100001d2, 8) = cast((register, 0x4008, 8)) | (unique, 0x100001d2, 8) | (register, 0x4008, 8) | inferred |
| 79 | 0x6afbac | (unique, 0x100001da, 8) = cast((register, 0x4010, 8)) | (unique, 0x100001da, 8) | (register, 0x4010, 8) | inferred |
| 80 | 0x6afbb0 | branch((ram, 0x6afbf8, 1)) |  | (ram, 0x6afbf8, 1) | inferred |
| 81 | 0x6afbb4 | (register, 0x4018, 1) = copy((const, 0x1, 1)) | (register, 0x4018, 1) | (const, 0x1, 1) | inferred |
| 82 | 0x6afbc0 | branch((ram, 0x6afbf4, 1)) |  | (ram, 0x6afbf4, 1) | inferred |
| 83 | 0x6afbc8 | (ram, 0x6b0e40, 8)((unique, 0x100001aa, 8), (unique, 0x100001b2, 8), (unique, 0x100001ba, 8)) |  | (ram, 0x6b0e40, 8), (unique, 0x100001aa, 8), (unique, 0x100001b2, 8... | inferred |
| 84 | 0x6afbc8 | (unique, 0x100001aa, 8) = cast((register, 0x4000, 8)) | (unique, 0x100001aa, 8) | (register, 0x4000, 8) | inferred |
| 85 | 0x6afbc8 | (unique, 0x100001b2, 8) = cast((register, 0x4008, 8)) | (unique, 0x100001b2, 8) | (register, 0x4008, 8) | inferred |
| 86 | 0x6afbc8 | (unique, 0x100001ba, 8) = cast((register, 0x4010, 8)) | (unique, 0x100001ba, 8) | (register, 0x4010, 8) | inferred |
| 87 | 0x6afbcc | branch((ram, 0x6afbf8, 1)) |  | (ram, 0x6afbf8, 1) | inferred |
| 88 | 0x6afbd4 | (register, 0x4000, 8) = (ram, 0x32de10, 8)((const, 0x20, 8)) | (register, 0x4000, 8) | (ram, 0x32de10, 8), (const, 0x20, 8) | inferred |
| 89 | 0x6afbe0 | (ram, 0x32f670, 8)((register, 0x4000, 8), (register, 0x4098, 8)) |  | (ram, 0x32f670, 8), (register, 0x4000, 8), (register, 0x4098, 8) | inferred |
| 90 | 0x6afbf0 | (register, 0x4018, 1) = copy((const, 0x0, 1)) | (register, 0x4018, 1) | (const, 0x0, 1) | inferred |
| 91 | 0x6afbf4 | (ram, 0x6b0c24, 8)((unique, 0x100001c2, 8), (register, 0x4098, 8), (unique, 0x100001ca, 8), (register, 0x4018, 1)) |  | (ram, 0x6b0c24, 8), (unique, 0x100001c2, 8), (register, 0x4098, 8),... | inferred |
| 92 | 0x6afbf4 | (register, 0x4018, 1) = phi((register, 0x4018, 1), (register, 0x4018, 1)) | (register, 0x4018, 1) | (register, 0x4018, 1), (register, 0x4018, 1) | inferred |
| 93 | 0x6afbf4 | (unique, 0x100001c2, 8) = cast((register, 0x4008, 8)) | (unique, 0x100001c2, 8) | (register, 0x4008, 8) | inferred |
| 94 | 0x6afbf4 | (unique, 0x100001ca, 8) = cast((register, 0x4010, 8)) | (unique, 0x100001ca, 8) | (register, 0x4010, 8) | inferred |
| 95 | 0x6afc04 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 96 | 0x6afc04 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 97 | 0x6afc04 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 98 | 0x6afc04 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 99 | 0x6afc04 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 100 | 0x6afc04 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 101 | 0x6afc04 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 102 | 0x6afc04 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 103 | 0x6afc04 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 104 | 0x6afc04 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 105 | 0x6afc04 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 106 | 0x6afc04 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 107 | 0x6afc04 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 108 | 0x6afc0c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 109 | 0x6afc0c | return (unique, 0x100001f2, 8) |  | (const, 0x0, 8), (unique, 0x100001f2, 8) | inferred |
| 110 | 0x6afc0c | return (unique, 0x100001fa, 8) |  | (const, 0x0, 8), (unique, 0x100001fa, 8) | inferred |
| 111 | 0x6afc0c | return (unique, 0x100001a2, 8) |  | (const, 0x0, 8), (unique, 0x100001a2, 8) | inferred |
| 112 | 0x6afc0c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 113 | 0x6afc0c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 114 | 0x6afc0c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 115 | 0x6afc0c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 116 | 0x6afc0c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 117 | 0x6afc0c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 118 | 0x6afc0c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 119 | 0x6afc0c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 120 | 0x6afc0c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 121 | 0x6afc0c | (unique, 0x100001a2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100001a2, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 122 | 0x6afc0c | (unique, 0x100001f2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100001f2, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 123 | 0x6afc0c | (unique, 0x100001fa, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100001fa, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 124 | 0x6afc10 | (ram, 0x32bd10, 8)((register, 0x4000, 8), (register, 0x4098, 8)) |  | (ram, 0x32bd10, 8), (register, 0x4000, 8), (register, 0x4098, 8) | inferred |
| 125 | 0x6afc20 | *((unique, 0x10000143, 8)) = (unique, 0x100001ea, 8) |  | (const, 0x1b1, 4), (unique, 0x10000143, 8), (unique, 0x100001ea, 8) | exact |
| 126 | 0x6afc20 | (unique, 0x100000a3, 8) = ptrsub((const, 0x0, 8), (const, 0x93bb08, 8)) | (unique, 0x100000a3, 8) | (const, 0x0, 8), (const, 0x93bb08, 8) | inferred |
| 127 | 0x6afc20 | (unique, 0x1000013b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000013b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 128 | 0x6afc20 | (unique, 0x10000143, 8) = ptrsub((unique, 0x1000013b, 8), (const, 0x0, 8)) | (unique, 0x10000143, 8) | (unique, 0x1000013b, 8), (const, 0x0, 8) | inferred |
| 129 | 0x6afc20 | (unique, 0x100001ea, 8) = cast((unique, 0x100000a3, 8)) | (unique, 0x100001ea, 8) | (unique, 0x100000a3, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 31 | **Edges:** 36

```mermaid
flowchart TD
    BB0["Block 0\n0x6afab4\n0x6afacc"]
    BB1["Block 1\n0x6afbfc\n0x6afc0c"]
    BB2["Block 2\n0x6afad0\n0x6afad8"]
    BB3["Block 3\n0x6afbfc\n0x6afc0c"]
    BB4["Block 4\n0x6afadc\n0x6afae4"]
    BB5["Block 5\n0x6afbfc\n0x6afc0c"]
    BB6["Block 6\n0x6afae8\n0x6afaf0"]
    BB7["Block 7\n0x6afbfc\n0x6afc0c"]
    BB8["Block 8\n0x6afaf4\n0x6afafc"]
    BB9["Block 9\n0x6afbfc\n0x6afc0c"]
    BB10["Block 10\n0x6afb00\n0x6afb08"]
    BB11["Block 11\n0x6afbfc\n0x6afc0c"]
    BB12["Block 12\n0x6afb0c\n0x6afb14"]
    BB13["Block 13\n0x6afbfc\n0x6afc0c"]
    BB14["Block 14\n0x6afb18\n0x6afb20"]
    BB15["Block 15\n0x6afbfc\n0x6afc0c"]
    BB16["Block 16\n0x6afb24\n0x6afb2c"]
    BB17["Block 17\n0x6afbfc\n0x6afc0c"]
    BB18["Block 18\n0x6afb30\n0x6afb54"]
    BB19["Block 19\n0x6afbe8\n0x6afbf0"]
    BB20["Block 20\n0x6afbd0\n0x6afc0c"]
    BB21["Block 21\n0x6afbc4\n0x6afbcc"]
    BB22["Block 22\n0x6afbb4\n0x6afbc0"]
    BB23["Block 23\n0x6afbf4\n0x6afbf4"]
    BB24["Block 24\n0x6afb98\n0x6afbb0"]
    BB25["Block 25\n0x6afb58\n0x6afb64"]
    BB26["Block 26\n0x6afb68\n0x6afb7c"]
    BB27["Block 27\n0x6afbfc\n0x6afc24"]
    BB28["Block 28\n0x6afb80\n0x6afc0c"]
    BB29["Block 29\n0x6afb88\n0x6afb94"]
    BB30["Block 30\n0x6afbfc\n0x6afc0c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB30
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB30
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB30
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB30
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB30
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB30
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB30
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB30
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB30
    BB18 -->|"switch case"| BB25
    BB18 -->|"switch case"| BB30
    BB18 -->|"switch case"| BB24
    BB18 -->|"switch case"| BB29
    BB18 -->|"switch case"| BB22
    BB18 -->|"switch case"| BB21
    BB18 -->|"switch case"| BB20
    BB18 -->|"switch case"| BB19
    BB19 -->|"fallthrough"| BB23
    BB21 -->|"fallthrough"| BB30
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"fallthrough"| BB30
    BB24 -->|"fallthrough"| BB30
    BB25 -->|"branch false"| BB29
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB30
    BB26 -->|"branch true"| BB28
    BB29 -->|"fallthrough"| BB30
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6afab4 | 0x6afacc | 0 | 2 |
| 1 | 0x6afbfc | 0x6afc0c | 1 | 0 |
| 2 | 0x6afad0 | 0x6afad8 | 1 | 2 |
| 3 | 0x6afbfc | 0x6afc0c | 1 | 0 |
| 4 | 0x6afadc | 0x6afae4 | 1 | 2 |
| 5 | 0x6afbfc | 0x6afc0c | 1 | 0 |
| 6 | 0x6afae8 | 0x6afaf0 | 1 | 2 |
| 7 | 0x6afbfc | 0x6afc0c | 1 | 0 |
| 8 | 0x6afaf4 | 0x6afafc | 1 | 2 |
| 9 | 0x6afbfc | 0x6afc0c | 1 | 0 |
| 10 | 0x6afb00 | 0x6afb08 | 1 | 2 |
| 11 | 0x6afbfc | 0x6afc0c | 1 | 0 |
| 12 | 0x6afb0c | 0x6afb14 | 1 | 2 |
| 13 | 0x6afbfc | 0x6afc0c | 1 | 0 |
| 14 | 0x6afb18 | 0x6afb20 | 1 | 2 |
| 15 | 0x6afbfc | 0x6afc0c | 1 | 0 |
| 16 | 0x6afb24 | 0x6afb2c | 1 | 2 |
| 17 | 0x6afbfc | 0x6afc0c | 1 | 0 |
| 18 | 0x6afb30 | 0x6afb54 | 1 | 8 |
| 19 | 0x6afbe8 | 0x6afbf0 | 1 | 1 |
| 20 | 0x6afbd0 | 0x6afc0c | 1 | 0 |
| 21 | 0x6afbc4 | 0x6afbcc | 1 | 1 |
| 22 | 0x6afbb4 | 0x6afbc0 | 1 | 1 |
| 23 | 0x6afbf4 | 0x6afbf4 | 2 | 1 |
| 24 | 0x6afb98 | 0x6afbb0 | 1 | 1 |
| 25 | 0x6afb58 | 0x6afb64 | 1 | 2 |
| 26 | 0x6afb68 | 0x6afb7c | 1 | 2 |
| 27 | 0x6afbfc | 0x6afc24 | 1 | 0 |
| 28 | 0x6afb80 | 0x6afc0c | 1 | 0 |
| 29 | 0x6afb88 | 0x6afb94 | 2 | 1 |
| 30 | 0x6afbfc | 0x6afc0c | 5 | 0 |

## Assembly CFG

**Basic Blocks:** 25 | **Edges:** 43

```mermaid
flowchart TD
    BB0["Block 0\n0x6afab4\n0x6afacf"]
    BB1["Block 1\n0x6afad0\n0x6afadb"]
    BB2["Block 2\n0x6afadc\n0x6afae7"]
    BB3["Block 3\n0x6afae8\n0x6afaf3"]
    BB4["Block 4\n0x6afaf4\n0x6afaff"]
    BB5["Block 5\n0x6afb00\n0x6afb0b"]
    BB6["Block 6\n0x6afb0c\n0x6afb17"]
    BB7["Block 7\n0x6afb18\n0x6afb23"]
    BB8["Block 8\n0x6afb24\n0x6afb2f"]
    BB9["Block 9\n0x6afb30\n0x6afb43"]
    BB10["Block 10\n0x6afb44\n0x6afb53"]
    BB11["Block 11\n0x6afb54\n0x6afb57"]
    BB12["Block 12\n0x6afb58\n0x6afb67"]
    BB13["Block 13\n0x6afb68\n0x6afb7f"]
    BB14["Block 14\n0x6afb80\n0x6afb87"]
    BB15["Block 15\n0x6afb88\n0x6afb97"]
    BB16["Block 16\n0x6afb98\n0x6afbb3"]
    BB17["Block 17\n0x6afbb4\n0x6afbc3"]
    BB18["Block 18\n0x6afbc4\n0x6afbcf"]
    BB19["Block 19\n0x6afbd0\n0x6afbe7"]
    BB20["Block 20\n0x6afbe8\n0x6afbf3"]
    BB21["Block 21\n0x6afbf4\n0x6afbf7"]
    BB22["Block 22\n0x6afbf8\n0x6afbfb"]
    BB23["Block 23\n0x6afbfc\n0x6afc0f"]
    BB24["Block 24\n0x6afc10\n0x6afc27"]
    BB0 -->|"CONDITIONAL JUMP"| BB22
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB22
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB22
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB22
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB22
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB22
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB22
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB22
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB22
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB23
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"COMPUTED JUMP"| BB12
    BB11 -->|"COMPUTED JUMP"| BB23
    BB11 -->|"COMPUTED JUMP"| BB16
    BB11 -->|"COMPUTED JUMP"| BB15
    BB11 -->|"COMPUTED JUMP"| BB17
    BB11 -->|"COMPUTED JUMP"| BB18
    BB11 -->|"COMPUTED JUMP"| BB19
    BB11 -->|"COMPUTED JUMP"| BB20
    BB12 -->|"CONDITIONAL JUMP"| BB15
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB24
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB23
    BB15 -->|"UNCONDITIONAL JUMP"| BB22
    BB16 -->|"UNCONDITIONAL JUMP"| BB22
    BB17 -->|"UNCONDITIONAL JUMP"| BB21
    BB18 -->|"UNCONDITIONAL JUMP"| BB22
    BB19 -->|"UNCONDITIONAL JUMP"| BB23
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"FALL THROUGH"| BB23
    BB24 -->|"UNCONDITIONAL JUMP"| BB23
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6afab4 | 0x6afacf | 7 |
| 1 | 0x6afad0 | 0x6afadb | 3 |
| 2 | 0x6afadc | 0x6afae7 | 3 |
| 3 | 0x6afae8 | 0x6afaf3 | 3 |
| 4 | 0x6afaf4 | 0x6afaff | 3 |
| 5 | 0x6afb00 | 0x6afb0b | 3 |
| 6 | 0x6afb0c | 0x6afb17 | 3 |
| 7 | 0x6afb18 | 0x6afb23 | 3 |
| 8 | 0x6afb24 | 0x6afb2f | 3 |
| 9 | 0x6afb30 | 0x6afb43 | 5 |
| 10 | 0x6afb44 | 0x6afb53 | 4 |
| 11 | 0x6afb54 | 0x6afb57 | 1 |
| 12 | 0x6afb58 | 0x6afb67 | 4 |
| 13 | 0x6afb68 | 0x6afb7f | 6 |
| 14 | 0x6afb80 | 0x6afb87 | 2 |
| 15 | 0x6afb88 | 0x6afb97 | 4 |
| 16 | 0x6afb98 | 0x6afbb3 | 7 |
| 17 | 0x6afbb4 | 0x6afbc3 | 4 |
| 18 | 0x6afbc4 | 0x6afbcf | 3 |
| 19 | 0x6afbd0 | 0x6afbe7 | 6 |
| 20 | 0x6afbe8 | 0x6afbf3 | 3 |
| 21 | 0x6afbf4 | 0x6afbf7 | 1 |
| 22 | 0x6afbf8 | 0x6afbfb | 1 |
| 23 | 0x6afbfc | 0x6afc0f | 5 |
| 24 | 0x6afc10 | 0x6afc27 | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 2 |
| 2 | 4 |
| 4 | 6 |
| 6 | 8 |
| 8 | 10 |
| 10 | 12 |
| 12 | 14 |
| 14 | 16 |
| 16 | 18 |
| 18 | 19 |
| 18 | 20 |
| 18 | 21 |
| 18 | 22 |
| 18 | 23 |
| 18 | 24 |
| 18 | 25 |
| 25 | 26 |
| 26 | 28 |
| 18 | 29 |
| 0 | 30 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 18 | — | 8 | 0..7 | 25, 30, 24, 29, 22, 21, 20, 19 | out_edges=8 |
| jump_table_candidate | 18 | 0x6afb54 | None | unknown |  | LOAD, PTRADD |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPedGroup | CPedGroup * |
| parameter | rEvent | CEvent * |
| parameter | pOriginatorPed | CPed * |
| parameter | this | CGroupEventHandler * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6b19e8, 8) |
| call_arg | callee: (ram, 0x32de10, 8) |
| call_arg | callee: (ram, 0x31dde0, 8) |
| call_arg | callee: (ram, 0x6b0978, 8) |
| call_arg | callee: (ram, 0x6b0ad0, 8) |
| call_arg | callee: (ram, 0x6b0e40, 8) |
| call_arg | callee: (ram, 0x32de10, 8) |
| call_arg | callee: (ram, 0x32f670, 8) |
| call_arg | callee: (ram, 0x6b0c24, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(unique, 0x100001f2 |
| return | ['(const, 0x0, 8)', '(unique, 0x100001fa |
| return | ['(const, 0x0, 8)', '(unique, 0x100001a2 |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x32bd10, 8) |
| global_write | addr: (unique, 0x10000143, 8) |

## Call Graph

```mermaid
flowchart LR
    ComputeResponsePedThreat["ComputeResponsePedThreat"]
    ComputeEventResponseTasks_caller["ComputeEventResponseTasks"]
    ComputeEventResponseTasks_caller --> ComputeResponsePedThreat
    IsKillTaskAppropriate_callee["IsKillTaskAppropriate"]
    ComputeResponsePedThreat -->|"call"| IsKillTaskAppropriate_callee
    operator_new_callee["operator_new"]
    ComputeResponsePedThreat -->|"call"| operator_new_callee
    CTaskAllocatorKillThreatsBasic_callee["CTaskAllocatorKillThreatsBasic"]
    ComputeResponsePedThreat -->|"call"| CTaskAllocatorKillThreatsBasic_callee
    ComputeFleePedResponse_callee["ComputeFleePedResponse"]
    ComputeResponsePedThreat -->|"call"| ComputeFleePedResponse_callee
    ComputeStareResponse_callee["ComputeStareResponse"]
    ComputeResponsePedThreat -->|"call"| ComputeStareResponse_callee
    ComputeMemberResponses_callee["ComputeMemberResponses"]
    ComputeResponsePedThreat -->|"call"| ComputeMemberResponses_callee
    operator_new_callee["operator_new"]
    ComputeResponsePedThreat -->|"call"| operator_new_callee
    CTaskAllocatorKillThreatsDriveby_callee["CTaskAllocatorKillThreatsDriveby"]
    ComputeResponsePedThreat -->|"call"| CTaskAllocatorKillThreatsDriveby_callee
    ComputeHassleThreatResponse_callee["ComputeHassleThreatResponse"]
    ComputeResponsePedThreat -->|"call"| ComputeHassleThreatResponse_callee
    CTaskAllocatorKillThreatsBasic_callee["CTaskAllocatorKillThreatsBasic"]
    ComputeResponsePedThreat -->|"call"| CTaskAllocatorKillThreatsBasic_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ComputeEventResponseTasks` | `CGroupEventHandler` | `0x6aeab0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsKillTaskAppropriate` | `CGroupEventHandler` | `0x6b19e8` | `0x6afb60` | No | No |  |
| `operator_new` | `CTaskAllocator` | `0x32de10` | `0x6afb70` | No | Yes | operator_new |
| `CTaskAllocatorKillThreatsBasic` | `CTaskAllocatorKillThreatsBasic` | `0x31dde0` | `0x6afb80` | No | Yes | CTaskAllocatorKillThreatsBasic |
| `ComputeFleePedResponse` | `CGroupEventHandler` | `0x6b0978` | `0x6afb90` | No | No |  |
| `ComputeStareResponse` | `CGroupEventHandler` | `0x6b0ad0` | `0x6afbac` | No | No |  |
| `ComputeMemberResponses` | `CGroupEventHandler` | `0x6b0e40` | `0x6afbc8` | No | No |  |
| `operator_new` | `CTaskAllocator` | `0x32de10` | `0x6afbd4` | No | Yes | operator_new |
| `CTaskAllocatorKillThreatsDriveby` | `CTaskAllocatorKillThreatsDriveby` | `0x32f670` | `0x6afbe0` | No | Yes | CTaskAllocatorKillThreatsDriveby |
| `ComputeHassleThreatResponse` | `CGroupEventHandler` | `0x6b0c24` | `0x6afbf4` | No | No |  |
| `CTaskAllocatorKillThreatsBasic` | `CTaskAllocatorKillThreatsBasic` | `0x32bd10` | `0x6afc10` | No | Yes | CTaskAllocatorKillThreatsBasic |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87d5e8` | — | — | INDIRECTION | No | Yes |
| `0x8e4d78` | — | — | DATA | No | Yes |
| `0x6aeb18` | CGroupEventHandler::ComputeEventResponseTasks | CGroupEventHandler | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CGroupEventHandler::ComputeResponsePedThreat | CGroupEventHandler | WRITE | Yes | Yes |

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

