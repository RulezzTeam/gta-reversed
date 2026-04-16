# Function: `ComputeResponseDraggedOutCar`

> **Qualified Name:** `CGroupEventHandler::ComputeResponseDraggedOutCar`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6b0364` |
| **Signature** | `CTaskAllocator * ComputeResponseDraggedOutCar(CGroupEventHandler * this, CEvent * rEvent, CPedGroup * pPedGroup, CPed * pOriginatorPed)` |
| **Return Type** | `CTaskAllocator *` |
| **Namespace** | `CGroupEventHandler` |
| **Class** | `CGroupEventHandler` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 65 |
| **Body Range** | `0x6b0364` .. `0x6b0467` |

## Function Metadata

**Comment:**

PedGroup.cpp:2405
DWARF DIE: db43f7
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6b0364
 * Qualified namespace: CGroupEventHandler
 * Class / struct (namespace): CGroupEventHandler
 * Signature: CTaskAllocator * ComputeResponseDraggedOutCar(CGroupEventHandler * this, CEvent * rEvent, CPedGroup * pPedGroup, CPed * pOriginatorPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsPlayer @ 0x328750 | CPed
 * CALLEE: Respects @ 0x323290 | CPedIntelligence
 * CALLEE: IsKillTaskAppropriate @ 0x6b19e8 | CGroupEventHandler
 * CALLEE: operator_new @ 0x32de10 | CTaskAllocator
 * CALLEE: CTaskAllocatorKillThreatsBasic @ 0x31dde0 | CTaskAllocatorKillThreatsBasic
 * CALLEE: ComputeFleePedResponse @ 0x6b0978 | CGroupEventHandler
 * CALLEE: ComputeMemberResponses @ 0x6b0e40 | CGroupEventHandler
 * CALLEE: ComputeResponseLeaderExitedCar @ 0x6af554 | CGroupEventHandler
 * CALLEE: CTaskAllocatorKillThreatsBasic @ 0x32bd10 | CTaskAllocatorKillThreatsBasic
 * TYPE: bool | bool
 * TYPE: CTaskAllocatorKillThreatsBasic * | CTaskAllocatorKillThreatsBasic
 * TYPE: CPed * | CPed
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: CEvent * | CEvent
 * TYPE: CGroupEventHandler * | CGroupEventHandler
 * TYPE: CPedGroup * | CPedGroup
 * TYPE: int | int
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PedGroup.cpp:2405
   DWARF DIE: db43f7
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

CTaskAllocator * __thiscall
CGroupEventHandler::ComputeResponseDraggedOutCar
          (CGroupEventHandler *this,CEvent *rEvent,CPedGroup *pPedGroup,CPed *pOriginatorPed)

{
  int iVar1;
  bool bVar2;
  CTaskAllocatorKillThreatsBasic *this_00;
  CPed *pOriginatorPed_00;
  bool8 bDamageOriginator;
  CPed *this_01;
  
                    /* Unresolved local var: CEventDraggedOutCar * rEventDragged@[???]
                       Unresolved local var: CEntity * pInflictor@[???]
                       Unresolved local var: int iGroupTaskType@[???]
                       Unresolved local var: CTaskAllocator * pAllocator@[???]
                       Unresolved local var: CPedGroupIntelligence * pIntelligence@[???] */
  bDamageOriginator = (bool8)pOriginatorPed;
                    /* Begin: inline CPed * GetDraggingPed(CEventDraggedOutCar * this) */
  this_01 = *(CPed **)(this + 0x18);
                    /* Begin: inline int32 GetType(CEntity * this) */
  if ((this_01 != (CPed *)0x0) && (((byte)(this_01->super_CPhysical).super_CEntity.m_info & 7) == 3)
     ) {
                    /* Begin: inline int GetResponseTaskType(CEventEditableResponse * this) */
    pOriginatorPed_00 = (CPed *)pPedGroup;
                    /* Begin: lexical_block_2 - Disjoint
                       Unresolved local var: CPed * pInflictorPed@[???] */
    switch(*(undefined2 *)(this + 0xe)) {
    case 0x5de:
      bVar2 = CPed::IsPlayer(this_01);
                    /* Begin: inline CTaskAllocator * ComputeKillThreatsBasicResponse(CPedGroup *
                       pPedGroup, CPed * pThreatPed, CPed * pOriginatorPed, bool8 bDamageOriginator)
                       Unresolved local var: CTaskAllocator * pAllocator@[???] */
      if (((((pPedGroup == (CPedGroup *)0x0) || (!bVar2)) ||
           (bVar2 = CPedIntelligence::Respects
                              ((CPedIntelligence *)
                               pPedGroup[1].m_intelligence.m_pedTaskPairs[1].m_pPed,this_01), !bVar2
           )) || ((char)rEvent[0x49].m_iAccumulatedTime != '\0')) &&
         (bVar2 = IsKillTaskAppropriate((CPedGroup *)rEvent,this_01), bVar2)) {
        iVar1 = rEvent[0x49].m_iAccumulatedTime;
        this_00 = CTaskAllocator::operator_new(0x20);
        if ((char)iVar1 == '\0') {
                    /* Begin: inline void
                       CTaskAllocatorKillThreatsBasicRandomGroup(CTaskAllocatorKillThreatsBasicRandomGroup
                       * this, CPed * pThreatPed) */
          CTaskAllocatorKillThreatsBasic::CTaskAllocatorKillThreatsBasic(this_00,this_01);
          (this_00->super_CTaskAllocator)._vptr_CTaskAllocator =
               (_func_int **)&PTR__CTaskAllocatorKillThreatsBasic_0093bb08;
          return &this_00->super_CTaskAllocator;
        }
        CTaskAllocatorKillThreatsBasic::CTaskAllocatorKillThreatsBasic(this_00,this_01);
        return &this_00->super_CTaskAllocator;
      }
    case 0x5e1:
      ComputeFleePedResponse((CPedGroup *)rEvent,this_01,pOriginatorPed_00,bDamageOriginator);
      break;
    case 0x5e6:
      ComputeMemberResponses((CEvent *)this,(CPedGroup *)rEvent,(CPed *)pPedGroup);
      break;
    case 0x5e7:
      ComputeResponseLeaderExitedCar((CEvent *)this,(CPedGroup *)rEvent,(CPed *)pPedGroup);
    }
  }
  return (CTaskAllocator *)0x0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6b0364` | **SUBPIECE** | `(register, 0x4018, 1)` | `(register, 0x4018, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1 | `0x6b0374` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2 | `0x6b0374` | **LOAD** | `(register, 0x4098, 8)` | `(const, 0x1b1, 4), (unique, 0x10000113, 8)` | Load value from memory address |
| 3 | `0x6b0374` | **CAST** | `(unique, 0x10000113, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 4 | `0x6b0380` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 5 | `0x6b0380` | **CBRANCH** | `` | `(ram, 0x6b0438, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 6 | `0x6b0384` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 7 | `0x6b0384` | **PTRSUB** | `(unique, 0x10000069, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6b0384` | **PTRSUB** | `(unique, 0x100000c1, 8)` | `(unique, 0x10000069, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x6b0384` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000c1, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x6b0388` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x1000011b, 1), (const, 0x7, 1)` | Bitwise AND |
| 11 | `0x6b0388` | **CAST** | `(unique, 0x1000011b, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 12 | `0x6b038c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 13 | `0x6b0390` | **CBRANCH** | `` | `(ram, 0x6b0438, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 14 | `0x6b0394` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xe, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x6b0394` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0x1000011c, 8)` | Load value from memory address |
| 16 | `0x6b0394` | **CAST** | `(unique, 0x1000011c, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 17 | `0x6b03b8` | **BRANCHIND** | `` | `(unique, 0x4bb00, 2)` | Indirect (computed) branch; target from register/memory |
| 18 | `0x6b03b8` | **COPY** | `(unique, 0x1000010b, 8)` | `(unique, 0x10000124, 8)` | Direct copy/assignment of a value |
| 19 | `0x6b03b8` | **CAST** | `(unique, 0x10000124, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 20 | `0x6b03c0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4098, 8)` | Direct function call |
| 21 | `0x6b03c0` | **INDIRECT** | `(register, 0x4010, 8)` | `(unique, 0x1000010b, 8), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x6b03c0` | **INDIRECT** | `(register, 0x4018, 1)` | `(register, 0x4018, 1), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x6b03c4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 24 | `0x6b03c4` | **CBRANCH** | `` | `(ram, 0x6b03e4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 25 | `0x6b03c8` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 26 | `0x6b03c8` | **CBRANCH** | `` | `(ram, 0x6b03e4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 27 | `0x6b03cc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000091, 8)` | Load value from memory address |
| 28 | `0x6b03cc` | **PTRADD** | `(unique, 0x10000079, 8)` | `(register, 0x4010, 8), (const, 0x1, 8), (const, 0x4a0, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x6b03cc` | **PTRSUB** | `(unique, 0x10000081, 8)` | `(unique, 0x10000079, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x6b03cc` | **PTRSUB** | `(unique, 0x10000091, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x6b03cc` | **PTRSUB** | `(unique, 0x100000d1, 8)` | `(unique, 0x10000081, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x6b03cc` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100000d1, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 33 | `0x6b03d4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x323290, 8), (unique, 0x1000015c, 8), (register, 0x4098, 8)` | Direct function call |
| 34 | `0x6b03d4` | **INDIRECT** | `(register, 0x4010, 8)` | `(register, 0x4010, 8), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x6b03d4` | **INDIRECT** | `(register, 0x4018, 1)` | `(register, 0x4018, 1), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x6b03d4` | **CAST** | `(unique, 0x1000015c, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 37 | `0x6b03d8` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 38 | `0x6b03d8` | **CBRANCH** | `` | `(ram, 0x6b03e4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 39 | `0x6b03dc` | **LOAD** | `(unique, 0x100000fb, 4)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 40 | `0x6b03dc` | **PTRADD** | `(unique, 0x10000099, 8)` | `(register, 0x4008, 8), (const, 0x49, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 41 | `0x6b03dc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000099, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x6b03dc` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x100000fb, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 43 | `0x6b03e0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 44 | `0x6b03e0` | **CBRANCH** | `` | `(ram, 0x6b0414, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 45 | `0x6b03e4` | **MULTIEQUAL** | `(register, 0x4010, 8)` | `(register, 0x4010, 8), (register, 0x4010, 8), (register, 0x4010, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x6b03e4` | **MULTIEQUAL** | `(register, 0x4018, 1)` | `(register, 0x4018, 1), (register, 0x4018, 1), (register, 0x4018, 1), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x6b03ec` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x6b19e8, 8), (unique, 0x10000164, 8), (register, 0x4098, 8)` | Direct function call |
| 48 | `0x6b03ec` | **INDIRECT** | `(register, 0x4010, 8)` | `(register, 0x4010, 8), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x6b03ec` | **INDIRECT** | `(register, 0x4018, 1)` | `(register, 0x4018, 1), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x6b03ec` | **CAST** | `(unique, 0x10000164, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 51 | `0x6b03f0` | **CBRANCH** | `` | `(ram, 0x6b0414, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 52 | `0x6b03f4` | **LOAD** | `(unique, 0x100000ff, 4)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 53 | `0x6b03f4` | **PTRADD** | `(unique, 0x100000a9, 8)` | `(register, 0x4008, 8), (const, 0x49, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 54 | `0x6b03f4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000a9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x6b03f4` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x100000ff, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 56 | `0x6b03fc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32de10, 8), (const, 0x20, 8)` | Direct function call |
| 57 | `0x6b0408` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 58 | `0x6b0408` | **CBRANCH** | `` | `(ram, 0x6b0450, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 59 | `0x6b040c` | **CALL** | `` | `(ram, 0x31dde0, 8), (register, 0x4000, 8), (register, 0x4098, 8)` | Direct function call |
| 60 | `0x6b0414` | **MULTIEQUAL** | `(register, 0x4010, 8)` | `(unique, 0x1000010b, 8), (register, 0x4010, 8), (register, 0x4010, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x6b0414` | **MULTIEQUAL** | `(register, 0x4018, 1)` | `(register, 0x4018, 1), (register, 0x4018, 1), (register, 0x4018, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x6b041c` | **CALL** | `` | `(ram, 0x6b0978, 8), (unique, 0x10000184, 8), (register, 0x4098, 8), (...` | Direct function call |
| 63 | `0x6b041c` | **CAST** | `(unique, 0x10000184, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 64 | `0x6b0420` | **BRANCH** | `` | `(ram, 0x6b0438, 1)` | Unconditional jump to target address |
| 65 | `0x6b0428` | **CALL** | `` | `(ram, 0x6b0e40, 8), (unique, 0x10000144, 8), (unique, 0x1000014c, 8),...` | Direct function call |
| 66 | `0x6b0428` | **CAST** | `(unique, 0x10000144, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 67 | `0x6b0428` | **CAST** | `(unique, 0x1000014c, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 68 | `0x6b0428` | **CAST** | `(unique, 0x10000154, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 69 | `0x6b042c` | **BRANCH** | `` | `(ram, 0x6b0438, 1)` | Unconditional jump to target address |
| 70 | `0x6b0434` | **CALL** | `` | `(ram, 0x6af554, 8), (unique, 0x1000012c, 8), (unique, 0x10000134, 8),...` | Direct function call |
| 71 | `0x6b0434` | **CAST** | `(unique, 0x1000012c, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 72 | `0x6b0434` | **CAST** | `(unique, 0x10000134, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 73 | `0x6b0434` | **CAST** | `(unique, 0x1000013c, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 74 | `0x6b0444` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 75 | `0x6b0444` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 76 | `0x6b0444` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 77 | `0x6b044c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 78 | `0x6b044c` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x1000017c, 8)` | Return from current function |
| 79 | `0x6b044c` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x1000016c, 8)` | Return from current function |
| 80 | `0x6b044c` | **PTRSUB** | `(unique, 0x1000016c, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 81 | `0x6b044c` | **PTRSUB** | `(unique, 0x1000017c, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 82 | `0x6b0450` | **CALL** | `` | `(ram, 0x32bd10, 8), (register, 0x4000, 8), (register, 0x4098, 8)` | Direct function call |
| 83 | `0x6b0460` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000e1, 8), (unique, 0x10000174, 8)` | Store value to memory address |
| 84 | `0x6b0460` | **PTRSUB** | `(unique, 0x10000061, 8)` | `(const, 0x0, 8), (const, 0x93bb08, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x6b0460` | **PTRSUB** | `(unique, 0x100000b9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x6b0460` | **PTRSUB** | `(unique, 0x100000e1, 8)` | `(unique, 0x100000b9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x6b0460` | **CAST** | `(unique, 0x10000174, 8)` | `(unique, 0x10000061, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| PTRADD | Pointer arithmetic with element-size scaling |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_AND | Bitwise AND |
| INT_EQUAL | Integer equality comparison (==) |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |
| STORE | Store value to memory address |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar2 | (register, 0x4000, 1) | ? | — | 127 | 132 | 5 |
| bVar2 | (register, 0x4000, 1) | ? | — | 139 | 142 | 3 |
| bVar2 | (register, 0x4000, 1) | ? | — | 153 | 158 | 5 |
| this_00 | (register, 0x4000, 8) | ? | — | 164 | 625 | 461 |
| pOriginatorPed_00 | (unique, 0x1000010b, 8) | ? | — | 431 | 632 | 201 |
| pOriginatorPed_00 | (register, 0x4010, 8) | ? | — | 123 | 440 | 317 |
| pOriginatorPed_00 | (register, 0x4010, 8) | ? | — | 433 | 440 | 7 |
| pOriginatorPed_00 | (register, 0x4010, 8) | ? | — | 433 | 439 | 6 |
| pOriginatorPed_00 | (register, 0x4010, 8) | ? | — | 432 | 440 | 8 |
| pOriginatorPed_00 | (register, 0x4010, 8) | ? | — | 431 | 439 | 8 |
| bDamageOriginator | (register, 0x4018, 1) | ? | — | 123 | 455 | 332 |
| bDamageOriginator | (register, 0x4018, 1) | ? | — | 448 | 455 | 7 |
| bDamageOriginator | (register, 0x4018, 1) | ? | — | 448 | 454 | 6 |
| bDamageOriginator | (register, 0x4018, 1) | ? | — | 447 | 455 | 8 |
| bDamageOriginator | (register, 0x4018, 1) | ? | — | 446 | 454 | 8 |
| bDamageOriginator | (register, 0x4018, 1) | ? | — | 442 | 455 | 13 |
| this_01 | (register, 0x4098, 8) | ? | — | 26 | 603 | 577 |
| rEvent | (register, 0x4008, 8) | ? | — | 609 | 648 | 39 |
| pOriginatorPed | (register, 0x4018, 8) | ? | — | 442 | 442 | 0 |
| this | (register, 0x4000, 8) | ? | — | 25 | 640 | 615 |
| pPedGroup | (register, 0x4010, 8) | ? | — | 128 | 642 | 514 |
| iVar1 | (unique, 0x100000ff, 4) | ? | — | 160 | 630 | 470 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| rEvent | CEvent * | 1 |
| pOriginatorPed | CPed * | 1 |
| this | CGroupEventHandler * | 1 |
| pPedGroup | CPedGroup * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this_00 | CTaskAllocatorKillThreatsBasic * | (register, 0x4000, 8) |
| this | CGroupEventHandler * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pOriginatorPed_00 | (register, 0x4010, 8) | 0x6b0414 | CALL@0x6b041c |
| pOriginatorPed_00 | (register, 0x4010, 8) | 0x6b03e4 | INDIRECT@0x6b03ec |
| bDamageOriginator | (register, 0x4018, 1) | 0x6b0414 | CALL@0x6b041c |
| bDamageOriginator | (register, 0x4018, 1) | 0x6b03e4 | INDIRECT@0x6b03ec |

### SSA Def-Use Graph

Nodes: 22 | Edges: 73

## Decompiler AST

Nodes: 192 | Edges: 191

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6b0364 | — |
| block_1 | BlockNode | B1 | 0x6b0384 | — |
| block_2 | BlockNode | B2 | 0x6b0394 | — |
| block_3 | BlockNode | B3 | 0x6b0430 | — |
| block_4 | BlockNode | B4 | 0x6b0424 | — |
| block_5 | BlockNode | B5 | 0x6b03bc | — |
| block_6 | BlockNode | B6 | 0x6b03c8 | — |
| block_7 | BlockNode | B7 | 0x6b03cc | — |
| block_8 | BlockNode | B8 | 0x6b03dc | — |
| block_9 | BlockNode | B9 | 0x6b03e4 | — |
| block_10 | BlockNode | B10 | 0x6b03f4 | — |
| block_11 | BlockNode | B11 | 0x6b040c | — |
| block_12 | BlockNode | B12 | 0x6b043c | — |
| block_13 | BlockNode | B13 | 0x6b0414 | — |
| block_14 | BlockNode | B14 | 0x6b043c | — |
| stmt_0 | StmtNode | assignment | 0x6b0364 | 0 |
| expr_1 | ExprNode | (register, 0x4018, 1) (register, 0x4018, 8), (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x6b0374 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8), (const, 0x1, 8) | — | — |
| stmt_4 | StmtNode | load | 0x6b0374 | 2 |
| expr_5 | ExprNode | (register, 0x4098, 8) (const, 0x1b1, 4), (unique, 0x10000113, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6b0374 | 3 |
| expr_7 | ExprNode | (unique, 0x10000113, 8) (unique, 0xc200, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6b0380 | 4 |
| expr_9 | ExprNode | (unique, 0x31600, 1) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x6b0380 | 5 |
| expr_11 | ExprNode | None (ram, 0x6b0438, 1), (unique, 0x31600, 1) | — | — |
| stmt_12 | StmtNode | load | 0x6b0384 | 6 |
| expr_13 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6b0384 | 7 |
| expr_15 | ExprNode | (unique, 0x10000069, 8) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6b0384 | 8 |
| expr_17 | ExprNode | (unique, 0x100000c1, 8) (unique, 0x10000069, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6b0384 | 9 |
| expr_19 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000c1, 8), (const, 0x5a, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6b0388 | 10 |
| expr_21 | ExprNode | (unique, 0x24300, 1) (unique, 0x1000011b, 1), (const, 0x7, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x6b0388 | 11 |
| expr_23 | ExprNode | (unique, 0x1000011b, 1) (unique, 0x4a100, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x6b038c | 12 |
| expr_25 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x3, 1) | — | — |
| stmt_26 | StmtNode | branch | 0x6b0390 | 13 |
| expr_27 | ExprNode | None (ram, 0x6b0438, 1), (register, 0x108, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x6b0394 | 14 |
| expr_29 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xe, 8), (const, 0x1, 8) | — | — |
| stmt_30 | StmtNode | load | 0x6b0394 | 15 |
| expr_31 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0x1000011c, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6b0394 | 16 |
| expr_33 | ExprNode | (unique, 0x1000011c, 8) (unique, 0xbe00, 8) | — | — |
| stmt_34 | StmtNode | branch | 0x6b03b8 | 17 |
| expr_35 | ExprNode | None (unique, 0x4bb00, 2) | — | — |
| stmt_36 | StmtNode | assignment | 0x6b03b8 | 18 |
| expr_37 | ExprNode | (unique, 0x1000010b, 8) (unique, 0x10000124, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6b03b8 | 19 |
| expr_39 | ExprNode | (unique, 0x10000124, 8) (register, 0x4010, 8) | — | — |
| stmt_40 | StmtNode | call | 0x6b03c0 | 20 |
| expr_41 | ExprNode | (register, 0x4000, 1) (ram, 0x328750, 8), (register, 0x4098, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6b03c0 | 21 |
| expr_43 | ExprNode | (register, 0x4010, 8) (unique, 0x1000010b, 8), (const, 0x7f, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x6b03c0 | 22 |
| expr_45 | ExprNode | (register, 0x4018, 1) (register, 0x4018, 1), (const, 0x7f, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x6b03c4 | 23 |
| expr_47 | ExprNode | (unique, 0x31600, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | branch | 0x6b03c4 | 24 |
| expr_49 | ExprNode | None (ram, 0x6b03e4, 1), (unique, 0x31600, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x6b03c8 | 25 |
| expr_51 | ExprNode | (unique, 0x30c00, 1) (register, 0x4000, 1) | — | — |
| stmt_52 | StmtNode | branch | 0x6b03c8 | 26 |
| expr_53 | ExprNode | None (ram, 0x6b03e4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_54 | StmtNode | load | 0x6b03cc | 27 |
| expr_55 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x10000091, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6b03cc | 28 |
| expr_57 | ExprNode | (unique, 0x10000079, 8) (register, 0x4010, 8), (const, 0x1, 8), (const, 0x4a0... | — | — |
| stmt_58 | StmtNode | assignment | 0x6b03cc | 29 |
| expr_59 | ExprNode | (unique, 0x10000081, 8) (unique, 0x10000079, 8), (const, 0x60, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6b03cc | 30 |
| expr_61 | ExprNode | (unique, 0x10000091, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6b03cc | 31 |
| expr_63 | ExprNode | (unique, 0x100000d1, 8) (unique, 0x10000081, 8), (const, 0x18, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6b03cc | 32 |
| expr_65 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000d1, 8), (const, 0x1, 8), (const, 0x20, 8) | — | — |
| stmt_66 | StmtNode | call | 0x6b03d4 | 33 |
| expr_67 | ExprNode | (register, 0x4000, 1) (ram, 0x323290, 8), (unique, 0x1000015c, 8), (register,... | — | — |
| stmt_68 | StmtNode | assignment | 0x6b03d4 | 34 |
| expr_69 | ExprNode | (register, 0x4010, 8) (register, 0x4010, 8), (const, 0x8b, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x6b03d4 | 35 |
| expr_71 | ExprNode | (register, 0x4018, 1) (register, 0x4018, 1), (const, 0x8b, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x6b03d4 | 36 |
| expr_73 | ExprNode | (unique, 0x1000015c, 8) (register, 0x4000, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x6b03d8 | 37 |
| expr_75 | ExprNode | (unique, 0x30c00, 1) (register, 0x4000, 1) | — | — |
| stmt_76 | StmtNode | branch | 0x6b03d8 | 38 |
| expr_77 | ExprNode | None (ram, 0x6b03e4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_78 | StmtNode | load | 0x6b03dc | 39 |
| expr_79 | ExprNode | (unique, 0x100000fb, 4) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x6b03dc | 40 |
| expr_81 | ExprNode | (unique, 0x10000099, 8) (register, 0x4008, 8), (const, 0x49, 8), (const, 0x10... | — | — |
| stmt_82 | StmtNode | assignment | 0x6b03dc | 41 |
| expr_83 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000099, 8), (const, 0x8, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x6b03dc | 42 |
| expr_85 | ExprNode | (unique, 0x4a100, 1) (unique, 0x100000fb, 4), (const, 0x0, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x6b03e0 | 43 |
| expr_87 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_88 | StmtNode | branch | 0x6b03e0 | 44 |
| expr_89 | ExprNode | None (ram, 0x6b0414, 1), (unique, 0x31500, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x6b03e4 | 45 |
| expr_91 | ExprNode | (register, 0x4010, 8) (register, 0x4010, 8), (register, 0x4010, 8), (register... | — | — |
| stmt_92 | StmtNode | assignment | 0x6b03e4 | 46 |
| expr_93 | ExprNode | (register, 0x4018, 1) (register, 0x4018, 1), (register, 0x4018, 1), (register... | — | — |
| stmt_94 | StmtNode | call | 0x6b03ec | 47 |
| expr_95 | ExprNode | (register, 0x4000, 1) (ram, 0x6b19e8, 8), (unique, 0x10000164, 8), (register,... | — | — |
| stmt_96 | StmtNode | assignment | 0x6b03ec | 48 |
| expr_97 | ExprNode | (register, 0x4010, 8) (register, 0x4010, 8), (const, 0x99, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x6b03ec | 49 |
| expr_99 | ExprNode | (register, 0x4018, 1) (register, 0x4018, 1), (const, 0x99, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x6b03ec | 50 |
| expr_101 | ExprNode | (unique, 0x10000164, 8) (register, 0x4008, 8) | — | — |
| stmt_102 | StmtNode | branch | 0x6b03f0 | 51 |
| expr_103 | ExprNode | None (ram, 0x6b0414, 1), (register, 0x4000, 1) | — | — |
| stmt_104 | StmtNode | load | 0x6b03f4 | 52 |
| expr_105 | ExprNode | (unique, 0x100000ff, 4) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x6b03f4 | 53 |
| expr_107 | ExprNode | (unique, 0x100000a9, 8) (register, 0x4008, 8), (const, 0x49, 8), (const, 0x10... | — | — |
| stmt_108 | StmtNode | assignment | 0x6b03f4 | 54 |
| expr_109 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000a9, 8), (const, 0x8, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x6b03f4 | 55 |
| expr_111 | ExprNode | (unique, 0x4a100, 1) (unique, 0x100000ff, 4), (const, 0x0, 4) | — | — |
| stmt_112 | StmtNode | call | 0x6b03fc | 56 |
| expr_113 | ExprNode | (register, 0x4000, 8) (ram, 0x32de10, 8), (const, 0x20, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x6b0408 | 57 |
| expr_115 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_116 | StmtNode | branch | 0x6b0408 | 58 |
| expr_117 | ExprNode | None (ram, 0x6b0450, 1), (unique, 0x31500, 1) | — | — |
| stmt_118 | StmtNode | call | 0x6b040c | 59 |
| expr_119 | ExprNode | None (ram, 0x31dde0, 8), (register, 0x4000, 8), (register, 0x4098, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x6b0414 | 60 |
| expr_121 | ExprNode | (register, 0x4010, 8) (unique, 0x1000010b, 8), (register, 0x4010, 8), (regist... | — | — |
| stmt_122 | StmtNode | assignment | 0x6b0414 | 61 |
| expr_123 | ExprNode | (register, 0x4018, 1) (register, 0x4018, 1), (register, 0x4018, 1), (register... | — | — |
| stmt_124 | StmtNode | call | 0x6b041c | 62 |
| expr_125 | ExprNode | None (ram, 0x6b0978, 8), (unique, 0x10000184, 8), (register, 0x4098, 8), (reg... | — | — |
| stmt_126 | StmtNode | assignment | 0x6b041c | 63 |
| expr_127 | ExprNode | (unique, 0x10000184, 8) (register, 0x4008, 8) | — | — |
| stmt_128 | StmtNode | branch | 0x6b0420 | 64 |
| expr_129 | ExprNode | None (ram, 0x6b0438, 1) | — | — |
| stmt_130 | StmtNode | call | 0x6b0428 | 65 |
| expr_131 | ExprNode | None (ram, 0x6b0e40, 8), (unique, 0x10000144, 8), (unique, 0x1000014c, 8), (u... | — | — |
| stmt_132 | StmtNode | assignment | 0x6b0428 | 66 |
| expr_133 | ExprNode | (unique, 0x10000144, 8) (register, 0x4000, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x6b0428 | 67 |
| expr_135 | ExprNode | (unique, 0x1000014c, 8) (register, 0x4008, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x6b0428 | 68 |
| expr_137 | ExprNode | (unique, 0x10000154, 8) (register, 0x4010, 8) | — | — |
| stmt_138 | StmtNode | branch | 0x6b042c | 69 |
| expr_139 | ExprNode | None (ram, 0x6b0438, 1) | — | — |
| stmt_140 | StmtNode | call | 0x6b0434 | 70 |
| expr_141 | ExprNode | None (ram, 0x6af554, 8), (unique, 0x1000012c, 8), (unique, 0x10000134, 8), (u... | — | — |
| stmt_142 | StmtNode | assignment | 0x6b0434 | 71 |
| expr_143 | ExprNode | (unique, 0x1000012c, 8) (register, 0x4000, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x6b0434 | 72 |
| expr_145 | ExprNode | (unique, 0x10000134, 8) (register, 0x4008, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x6b0434 | 73 |
| expr_147 | ExprNode | (unique, 0x1000013c, 8) (register, 0x4010, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x6b0444 | 74 |
| expr_149 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x6b0444 | 75 |
| expr_151 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x6b0444 | 76 |
| expr_153 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_154 | StmtNode | return | 0x6b044c | 77 |
| expr_155 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_156 | StmtNode | return | 0x6b044c | 78 |
| expr_157 | ExprNode | None (const, 0x0, 8), (unique, 0x1000017c, 8) | — | — |
| stmt_158 | StmtNode | return | 0x6b044c | 79 |
| expr_159 | ExprNode | None (const, 0x0, 8), (unique, 0x1000016c, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x6b044c | 80 |
| expr_161 | ExprNode | (unique, 0x1000016c, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x6b044c | 81 |
| expr_163 | ExprNode | (unique, 0x1000017c, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_164 | StmtNode | call | 0x6b0450 | 82 |
| expr_165 | ExprNode | None (ram, 0x32bd10, 8), (register, 0x4000, 8), (register, 0x4098, 8) | — | — |
| stmt_166 | StmtNode | store | 0x6b0460 | 83 |
| expr_167 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000e1, 8), (unique, 0x10000174, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x6b0460 | 84 |
| expr_169 | ExprNode | (unique, 0x10000061, 8) (const, 0x0, 8), (const, 0x93bb08, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x6b0460 | 85 |
| expr_171 | ExprNode | (unique, 0x100000b9, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x6b0460 | 86 |
| expr_173 | ExprNode | (unique, 0x100000e1, 8) (unique, 0x100000b9, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x6b0460 | 87 |
| expr_175 | ExprNode | (unique, 0x10000174, 8) (unique, 0x10000061, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6b0364 | (register, 0x4018, 1) = subpiece((register, 0x4018, 8), (const, 0x0, 4)) | (register, 0x4018, 1) | (register, 0x4018, 8), (const, 0x0, 4) | inferred |
| 1 | 0x6b0374 | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x18, 8), (const, 0x1, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8), (const, 0x1, 8) | inferred |
| 2 | 0x6b0374 | (register, 0x4098, 8) = *((const, 0x1b1, 4)) | (register, 0x4098, 8) | (const, 0x1b1, 4), (unique, 0x10000113, 8) | exact |
| 3 | 0x6b0374 | (unique, 0x10000113, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000113, 8) | (unique, 0xc200, 8) | inferred |
| 4 | 0x6b0380 | (unique, 0x31600, 1) = int_notequal((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 5 | 0x6b0380 | if ((unique, 0x31600, 1)) goto (ram, 0x6b0438, 1) |  | (ram, 0x6b0438, 1), (unique, 0x31600, 1) | inferred |
| 6 | 0x6b0384 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 7 | 0x6b0384 | (unique, 0x10000069, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x10000069, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 8 | 0x6b0384 | (unique, 0x100000c1, 8) = ptrsub((unique, 0x10000069, 8), (const, 0x0, 8)) | (unique, 0x100000c1, 8) | (unique, 0x10000069, 8), (const, 0x0, 8) | inferred |
| 9 | 0x6b0384 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000c1, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000c1, 8), (const, 0x5a, 8) | inferred |
| 10 | 0x6b0388 | (unique, 0x24300, 1) = int_and((unique, 0x1000011b, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x1000011b, 1), (const, 0x7, 1) | inferred |
| 11 | 0x6b0388 | (unique, 0x1000011b, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x1000011b, 1) | (unique, 0x4a100, 1) | inferred |
| 12 | 0x6b038c | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x3, 1) | inferred |
| 13 | 0x6b0390 | if ((register, 0x108, 1)) goto (ram, 0x6b0438, 1) |  | (ram, 0x6b0438, 1), (register, 0x108, 1) | inferred |
| 14 | 0x6b0394 | (unique, 0xbe00, 8) = ptradd((register, 0x4000, 8), (const, 0xe, 8), (const, 0x1, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xe, 8), (const, 0x1, 8) | inferred |
| 15 | 0x6b0394 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0x1000011c, 8) | exact |
| 16 | 0x6b0394 | (unique, 0x1000011c, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x1000011c, 8) | (unique, 0xbe00, 8) | inferred |
| 17 | 0x6b03b8 | goto *((unique, 0x4bb00, 2)) |  | (unique, 0x4bb00, 2) | inferred |
| 18 | 0x6b03b8 | (unique, 0x1000010b, 8) = copy((unique, 0x10000124, 8)) | (unique, 0x1000010b, 8) | (unique, 0x10000124, 8) | inferred |
| 19 | 0x6b03b8 | (unique, 0x10000124, 8) = cast((register, 0x4010, 8)) | (unique, 0x10000124, 8) | (register, 0x4010, 8) | inferred |
| 20 | 0x6b03c0 | (register, 0x4000, 1) = (ram, 0x328750, 8)((register, 0x4098, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (register, 0x4098, 8) | inferred |
| 21 | 0x6b03c0 | (register, 0x4010, 8) = indirect((unique, 0x1000010b, 8), (const, 0x7f, 4)) | (register, 0x4010, 8) | (unique, 0x1000010b, 8), (const, 0x7f, 4) | inferred |
| 22 | 0x6b03c0 | (register, 0x4018, 1) = indirect((register, 0x4018, 1), (const, 0x7f, 4)) | (register, 0x4018, 1) | (register, 0x4018, 1), (const, 0x7f, 4) | inferred |
| 23 | 0x6b03c4 | (unique, 0x31600, 1) = int_equal((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 24 | 0x6b03c4 | if ((unique, 0x31600, 1)) goto (ram, 0x6b03e4, 1) |  | (ram, 0x6b03e4, 1), (unique, 0x31600, 1) | inferred |
| 25 | 0x6b03c8 | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 26 | 0x6b03c8 | if ((unique, 0x30c00, 1)) goto (ram, 0x6b03e4, 1) |  | (ram, 0x6b03e4, 1), (unique, 0x30c00, 1) | inferred |
| 27 | 0x6b03cc | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x10000091, 8) | exact |
| 28 | 0x6b03cc | (unique, 0x10000079, 8) = ptradd((register, 0x4010, 8), (const, 0x1, 8), (const, 0x4a0, 8)) | (unique, 0x10000079, 8) | (register, 0x4010, 8), (const, 0x1, 8), (const, 0x4a0, 8) | inferred |
| 29 | 0x6b03cc | (unique, 0x10000081, 8) = ptrsub((unique, 0x10000079, 8), (const, 0x60, 8)) | (unique, 0x10000081, 8) | (unique, 0x10000079, 8), (const, 0x60, 8) | inferred |
| 30 | 0x6b03cc | (unique, 0x10000091, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000091, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 31 | 0x6b03cc | (unique, 0x100000d1, 8) = ptrsub((unique, 0x10000081, 8), (const, 0x18, 8)) | (unique, 0x100000d1, 8) | (unique, 0x10000081, 8), (const, 0x18, 8) | inferred |
| 32 | 0x6b03cc | (unique, 0xc200, 8) = ptradd((unique, 0x100000d1, 8), (const, 0x1, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x100000d1, 8), (const, 0x1, 8), (const, 0x20, 8) | inferred |
| 33 | 0x6b03d4 | (register, 0x4000, 1) = (ram, 0x323290, 8)((unique, 0x1000015c, 8), (register, 0x4098, 8)) | (register, 0x4000, 1) | (ram, 0x323290, 8), (unique, 0x1000015c, 8), (register, 0x4098, 8) | inferred |
| 34 | 0x6b03d4 | (register, 0x4010, 8) = indirect((register, 0x4010, 8), (const, 0x8b, 4)) | (register, 0x4010, 8) | (register, 0x4010, 8), (const, 0x8b, 4) | inferred |
| 35 | 0x6b03d4 | (register, 0x4018, 1) = indirect((register, 0x4018, 1), (const, 0x8b, 4)) | (register, 0x4018, 1) | (register, 0x4018, 1), (const, 0x8b, 4) | inferred |
| 36 | 0x6b03d4 | (unique, 0x1000015c, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000015c, 8) | (register, 0x4000, 8) | inferred |
| 37 | 0x6b03d8 | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 38 | 0x6b03d8 | if ((unique, 0x30c00, 1)) goto (ram, 0x6b03e4, 1) |  | (ram, 0x6b03e4, 1), (unique, 0x30c00, 1) | inferred |
| 39 | 0x6b03dc | (unique, 0x100000fb, 4) = *((const, 0x1b1, 4)) | (unique, 0x100000fb, 4) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 40 | 0x6b03dc | (unique, 0x10000099, 8) = ptradd((register, 0x4008, 8), (const, 0x49, 8), (const, 0x10, 8)) | (unique, 0x10000099, 8) | (register, 0x4008, 8), (const, 0x49, 8), (const, 0x10, 8) | inferred |
| 41 | 0x6b03dc | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000099, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000099, 8), (const, 0x8, 8) | inferred |
| 42 | 0x6b03dc | (unique, 0x4a100, 1) = subpiece((unique, 0x100000fb, 4), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x100000fb, 4), (const, 0x0, 4) | inferred |
| 43 | 0x6b03e0 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 44 | 0x6b03e0 | if ((unique, 0x31500, 1)) goto (ram, 0x6b0414, 1) |  | (ram, 0x6b0414, 1), (unique, 0x31500, 1) | inferred |
| 45 | 0x6b03e4 | (register, 0x4010, 8) = phi((register, 0x4010, 8), (register, 0x4010, 8), (register, 0x4010, 8), (register, 0x4010, 8)) | (register, 0x4010, 8) | (register, 0x4010, 8), (register, 0x4010, 8), (register, 0x4010, 8)... | inferred |
| 46 | 0x6b03e4 | (register, 0x4018, 1) = phi((register, 0x4018, 1), (register, 0x4018, 1), (register, 0x4018, 1), (register, 0x4018, 1)) | (register, 0x4018, 1) | (register, 0x4018, 1), (register, 0x4018, 1), (register, 0x4018, 1)... | inferred |
| 47 | 0x6b03ec | (register, 0x4000, 1) = (ram, 0x6b19e8, 8)((unique, 0x10000164, 8), (register, 0x4098, 8)) | (register, 0x4000, 1) | (ram, 0x6b19e8, 8), (unique, 0x10000164, 8), (register, 0x4098, 8) | inferred |
| 48 | 0x6b03ec | (register, 0x4010, 8) = indirect((register, 0x4010, 8), (const, 0x99, 4)) | (register, 0x4010, 8) | (register, 0x4010, 8), (const, 0x99, 4) | inferred |
| 49 | 0x6b03ec | (register, 0x4018, 1) = indirect((register, 0x4018, 1), (const, 0x99, 4)) | (register, 0x4018, 1) | (register, 0x4018, 1), (const, 0x99, 4) | inferred |
| 50 | 0x6b03ec | (unique, 0x10000164, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000164, 8) | (register, 0x4008, 8) | inferred |
| 51 | 0x6b03f0 | if ((register, 0x4000, 1)) goto (ram, 0x6b0414, 1) |  | (ram, 0x6b0414, 1), (register, 0x4000, 1) | inferred |
| 52 | 0x6b03f4 | (unique, 0x100000ff, 4) = *((const, 0x1b1, 4)) | (unique, 0x100000ff, 4) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 53 | 0x6b03f4 | (unique, 0x100000a9, 8) = ptradd((register, 0x4008, 8), (const, 0x49, 8), (const, 0x10, 8)) | (unique, 0x100000a9, 8) | (register, 0x4008, 8), (const, 0x49, 8), (const, 0x10, 8) | inferred |
| 54 | 0x6b03f4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000a9, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000a9, 8), (const, 0x8, 8) | inferred |
| 55 | 0x6b03f4 | (unique, 0x4a100, 1) = subpiece((unique, 0x100000ff, 4), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x100000ff, 4), (const, 0x0, 4) | inferred |
| 56 | 0x6b03fc | (register, 0x4000, 8) = (ram, 0x32de10, 8)((const, 0x20, 8)) | (register, 0x4000, 8) | (ram, 0x32de10, 8), (const, 0x20, 8) | inferred |
| 57 | 0x6b0408 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 58 | 0x6b0408 | if ((unique, 0x31500, 1)) goto (ram, 0x6b0450, 1) |  | (ram, 0x6b0450, 1), (unique, 0x31500, 1) | inferred |
| 59 | 0x6b040c | (ram, 0x31dde0, 8)((register, 0x4000, 8), (register, 0x4098, 8)) |  | (ram, 0x31dde0, 8), (register, 0x4000, 8), (register, 0x4098, 8) | inferred |
| 60 | 0x6b0414 | (register, 0x4010, 8) = phi((unique, 0x1000010b, 8), (register, 0x4010, 8), (register, 0x4010, 8)) | (register, 0x4010, 8) | (unique, 0x1000010b, 8), (register, 0x4010, 8), (register, 0x4010, 8) | inferred |
| 61 | 0x6b0414 | (register, 0x4018, 1) = phi((register, 0x4018, 1), (register, 0x4018, 1), (register, 0x4018, 1)) | (register, 0x4018, 1) | (register, 0x4018, 1), (register, 0x4018, 1), (register, 0x4018, 1) | inferred |
| 62 | 0x6b041c | (ram, 0x6b0978, 8)((unique, 0x10000184, 8), (register, 0x4098, 8), (register, 0x4010, 8), (register, 0x4018, 1)) |  | (ram, 0x6b0978, 8), (unique, 0x10000184, 8), (register, 0x4098, 8),... | inferred |
| 63 | 0x6b041c | (unique, 0x10000184, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000184, 8) | (register, 0x4008, 8) | inferred |
| 64 | 0x6b0420 | branch((ram, 0x6b0438, 1)) |  | (ram, 0x6b0438, 1) | inferred |
| 65 | 0x6b0428 | (ram, 0x6b0e40, 8)((unique, 0x10000144, 8), (unique, 0x1000014c, 8), (unique, 0x10000154, 8)) |  | (ram, 0x6b0e40, 8), (unique, 0x10000144, 8), (unique, 0x1000014c, 8... | inferred |
| 66 | 0x6b0428 | (unique, 0x10000144, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000144, 8) | (register, 0x4000, 8) | inferred |
| 67 | 0x6b0428 | (unique, 0x1000014c, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000014c, 8) | (register, 0x4008, 8) | inferred |
| 68 | 0x6b0428 | (unique, 0x10000154, 8) = cast((register, 0x4010, 8)) | (unique, 0x10000154, 8) | (register, 0x4010, 8) | inferred |
| 69 | 0x6b042c | branch((ram, 0x6b0438, 1)) |  | (ram, 0x6b0438, 1) | inferred |
| 70 | 0x6b0434 | (ram, 0x6af554, 8)((unique, 0x1000012c, 8), (unique, 0x10000134, 8), (unique, 0x1000013c, 8)) |  | (ram, 0x6af554, 8), (unique, 0x1000012c, 8), (unique, 0x10000134, 8... | inferred |
| 71 | 0x6b0434 | (unique, 0x1000012c, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000012c, 8) | (register, 0x4000, 8) | inferred |
| 72 | 0x6b0434 | (unique, 0x10000134, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000134, 8) | (register, 0x4008, 8) | inferred |
| 73 | 0x6b0434 | (unique, 0x1000013c, 8) = cast((register, 0x4010, 8)) | (unique, 0x1000013c, 8) | (register, 0x4010, 8) | inferred |
| 74 | 0x6b0444 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 75 | 0x6b0444 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 76 | 0x6b0444 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 77 | 0x6b044c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 78 | 0x6b044c | return (unique, 0x1000017c, 8) |  | (const, 0x0, 8), (unique, 0x1000017c, 8) | inferred |
| 79 | 0x6b044c | return (unique, 0x1000016c, 8) |  | (const, 0x0, 8), (unique, 0x1000016c, 8) | inferred |
| 80 | 0x6b044c | (unique, 0x1000016c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000016c, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 81 | 0x6b044c | (unique, 0x1000017c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000017c, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 82 | 0x6b0450 | (ram, 0x32bd10, 8)((register, 0x4000, 8), (register, 0x4098, 8)) |  | (ram, 0x32bd10, 8), (register, 0x4000, 8), (register, 0x4098, 8) | inferred |
| 83 | 0x6b0460 | *((unique, 0x100000e1, 8)) = (unique, 0x10000174, 8) |  | (const, 0x1b1, 4), (unique, 0x100000e1, 8), (unique, 0x10000174, 8) | exact |
| 84 | 0x6b0460 | (unique, 0x10000061, 8) = ptrsub((const, 0x0, 8), (const, 0x93bb08, 8)) | (unique, 0x10000061, 8) | (const, 0x0, 8), (const, 0x93bb08, 8) | inferred |
| 85 | 0x6b0460 | (unique, 0x100000b9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000b9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 86 | 0x6b0460 | (unique, 0x100000e1, 8) = ptrsub((unique, 0x100000b9, 8), (const, 0x0, 8)) | (unique, 0x100000e1, 8) | (unique, 0x100000b9, 8), (const, 0x0, 8) | inferred |
| 87 | 0x6b0460 | (unique, 0x10000174, 8) = cast((unique, 0x10000061, 8)) | (unique, 0x10000174, 8) | (unique, 0x10000061, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 24

```mermaid
flowchart TD
    BB0["Block 0\n0x6b0364\n0x6b0380"]
    BB1["Block 1\n0x6b0384\n0x6b0390"]
    BB2["Block 2\n0x6b0394\n0x6b03b8"]
    BB3["Block 3\n0x6b0430\n0x6b0434"]
    BB4["Block 4\n0x6b0424\n0x6b042c"]
    BB5["Block 5\n0x6b03bc\n0x6b03c4"]
    BB6["Block 6\n0x6b03c8\n0x6b03c8"]
    BB7["Block 7\n0x6b03cc\n0x6b03d8"]
    BB8["Block 8\n0x6b03dc\n0x6b03e0"]
    BB9["Block 9\n0x6b03e4\n0x6b03f0"]
    BB10["Block 10\n0x6b03f4\n0x6b0408"]
    BB11["Block 11\n0x6b040c\n0x6b044c"]
    BB12["Block 12\n0x6b043c\n0x6b0464"]
    BB13["Block 13\n0x6b0414\n0x6b0420"]
    BB14["Block 14\n0x6b043c\n0x6b044c"]
    BB0 -->|"branch false"| BB14
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB14
    BB1 -->|"branch true"| BB2
    BB2 -->|"switch case"| BB5
    BB2 -->|"switch case"| BB14
    BB2 -->|"switch case"| BB13
    BB2 -->|"switch case"| BB4
    BB2 -->|"switch case"| BB3
    BB3 -->|"fallthrough"| BB14
    BB4 -->|"fallthrough"| BB14
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB9
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB9
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB8 -->|"branch false"| BB13
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB13
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB14
    BB13 -->|"fallthrough"| BB14
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6b0364 | 0x6b0380 | 0 | 2 |
| 1 | 0x6b0384 | 0x6b0390 | 1 | 2 |
| 2 | 0x6b0394 | 0x6b03b8 | 1 | 5 |
| 3 | 0x6b0430 | 0x6b0434 | 1 | 1 |
| 4 | 0x6b0424 | 0x6b042c | 1 | 1 |
| 5 | 0x6b03bc | 0x6b03c4 | 1 | 2 |
| 6 | 0x6b03c8 | 0x6b03c8 | 1 | 2 |
| 7 | 0x6b03cc | 0x6b03d8 | 1 | 2 |
| 8 | 0x6b03dc | 0x6b03e0 | 1 | 2 |
| 9 | 0x6b03e4 | 0x6b03f0 | 4 | 2 |
| 10 | 0x6b03f4 | 0x6b0408 | 1 | 2 |
| 11 | 0x6b040c | 0x6b044c | 1 | 0 |
| 12 | 0x6b043c | 0x6b0464 | 1 | 0 |
| 13 | 0x6b0414 | 0x6b0420 | 3 | 1 |
| 14 | 0x6b043c | 0x6b044c | 6 | 0 |

## Assembly CFG

**Basic Blocks:** 18 | **Edges:** 30

```mermaid
flowchart TD
    BB0["Block 0\n0x6b0364\n0x6b0383"]
    BB1["Block 1\n0x6b0384\n0x6b0393"]
    BB2["Block 2\n0x6b0394\n0x6b03a7"]
    BB3["Block 3\n0x6b03a8\n0x6b03b7"]
    BB4["Block 4\n0x6b03b8\n0x6b03bb"]
    BB5["Block 5\n0x6b03bc\n0x6b03c7"]
    BB6["Block 6\n0x6b03c8\n0x6b03cb"]
    BB7["Block 7\n0x6b03cc\n0x6b03db"]
    BB8["Block 8\n0x6b03dc\n0x6b03e3"]
    BB9["Block 9\n0x6b03e4\n0x6b03f3"]
    BB10["Block 10\n0x6b03f4\n0x6b040b"]
    BB11["Block 11\n0x6b040c\n0x6b0413"]
    BB12["Block 12\n0x6b0414\n0x6b0423"]
    BB13["Block 13\n0x6b0424\n0x6b042f"]
    BB14["Block 14\n0x6b0430\n0x6b0437"]
    BB15["Block 15\n0x6b0438\n0x6b043b"]
    BB16["Block 16\n0x6b043c\n0x6b044f"]
    BB17["Block 17\n0x6b0450\n0x6b0467"]
    BB0 -->|"CONDITIONAL JUMP"| BB15
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB15
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB16
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"COMPUTED JUMP"| BB5
    BB4 -->|"COMPUTED JUMP"| BB16
    BB4 -->|"COMPUTED JUMP"| BB12
    BB4 -->|"COMPUTED JUMP"| BB13
    BB4 -->|"COMPUTED JUMP"| BB14
    BB5 -->|"CONDITIONAL JUMP"| BB9
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB12
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB12
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB17
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB16
    BB12 -->|"UNCONDITIONAL JUMP"| BB15
    BB13 -->|"UNCONDITIONAL JUMP"| BB15
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB17 -->|"UNCONDITIONAL JUMP"| BB16
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6b0364 | 0x6b0383 | 8 |
| 1 | 0x6b0384 | 0x6b0393 | 4 |
| 2 | 0x6b0394 | 0x6b03a7 | 5 |
| 3 | 0x6b03a8 | 0x6b03b7 | 4 |
| 4 | 0x6b03b8 | 0x6b03bb | 1 |
| 5 | 0x6b03bc | 0x6b03c7 | 3 |
| 6 | 0x6b03c8 | 0x6b03cb | 1 |
| 7 | 0x6b03cc | 0x6b03db | 4 |
| 8 | 0x6b03dc | 0x6b03e3 | 2 |
| 9 | 0x6b03e4 | 0x6b03f3 | 4 |
| 10 | 0x6b03f4 | 0x6b040b | 6 |
| 11 | 0x6b040c | 0x6b0413 | 2 |
| 12 | 0x6b0414 | 0x6b0423 | 4 |
| 13 | 0x6b0424 | 0x6b042f | 3 |
| 14 | 0x6b0430 | 0x6b0437 | 2 |
| 15 | 0x6b0438 | 0x6b043b | 1 |
| 16 | 0x6b043c | 0x6b044f | 5 |
| 17 | 0x6b0450 | 0x6b0467 | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 2 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 5 | 9 |
| 9 | 10 |
| 10 | 11 |
| 2 | 13 |
| 0 | 14 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 2 | — | 5 | 0..4 | 5, 14, 13, 4, 3 | out_edges=5 |
| jump_table_candidate | 2 | 0x6b03b8 | None | unknown |  | LOAD, PTRADD |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | rEvent | CEvent * |
| parameter | pOriginatorPed | CPed * |
| parameter | this | CGroupEventHandler * |
| parameter | pPedGroup | CPedGroup * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x328750, 8) |
| call_arg | callee: (ram, 0x323290, 8) |
| call_arg | callee: (ram, 0x6b19e8, 8) |
| call_arg | callee: (ram, 0x32de10, 8) |
| call_arg | callee: (ram, 0x31dde0, 8) |
| call_arg | callee: (ram, 0x6b0978, 8) |
| call_arg | callee: (ram, 0x6b0e40, 8) |
| call_arg | callee: (ram, 0x6af554, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(unique, 0x1000017c |
| return | ['(const, 0x0, 8)', '(unique, 0x1000016c |
| call_arg | callee: (ram, 0x32bd10, 8) |
| global_write | addr: (unique, 0x100000e1, 8) |

## Call Graph

```mermaid
flowchart LR
    ComputeResponseDraggedOutCar["ComputeResponseDraggedOutCar"]
    ComputeEventResponseTasks_caller["ComputeEventResponseTasks"]
    ComputeEventResponseTasks_caller --> ComputeResponseDraggedOutCar
    IsPlayer_callee["IsPlayer"]
    ComputeResponseDraggedOutCar -->|"call"| IsPlayer_callee
    Respects_callee["Respects"]
    ComputeResponseDraggedOutCar -->|"call"| Respects_callee
    IsKillTaskAppropriate_callee["IsKillTaskAppropriate"]
    ComputeResponseDraggedOutCar -->|"call"| IsKillTaskAppropriate_callee
    operator_new_callee["operator_new"]
    ComputeResponseDraggedOutCar -->|"call"| operator_new_callee
    CTaskAllocatorKillThreatsBasic_callee["CTaskAllocatorKillThreatsBasic"]
    ComputeResponseDraggedOutCar -->|"call"| CTaskAllocatorKillThreatsBasic_callee
    ComputeFleePedResponse_callee["ComputeFleePedResponse"]
    ComputeResponseDraggedOutCar -->|"call"| ComputeFleePedResponse_callee
    ComputeMemberResponses_callee["ComputeMemberResponses"]
    ComputeResponseDraggedOutCar -->|"call"| ComputeMemberResponses_callee
    ComputeResponseLeaderExitedCar_callee["ComputeResponseLeaderExitedCar"]
    ComputeResponseDraggedOutCar -->|"call"| ComputeResponseLeaderExitedCar_callee
    CTaskAllocatorKillThreatsBasic_callee["CTaskAllocatorKillThreatsBasic"]
    ComputeResponseDraggedOutCar -->|"call"| CTaskAllocatorKillThreatsBasic_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ComputeEventResponseTasks` | `CGroupEventHandler` | `0x6aeab0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsPlayer` | `CPed` | `0x328750` | `0x6b03c0` | No | Yes | IsPlayer |
| `Respects` | `CPedIntelligence` | `0x323290` | `0x6b03d4` | No | Yes | Respects |
| `IsKillTaskAppropriate` | `CGroupEventHandler` | `0x6b19e8` | `0x6b03ec` | No | No |  |
| `operator_new` | `CTaskAllocator` | `0x32de10` | `0x6b03fc` | No | Yes | operator_new |
| `CTaskAllocatorKillThreatsBasic` | `CTaskAllocatorKillThreatsBasic` | `0x31dde0` | `0x6b040c` | No | Yes | CTaskAllocatorKillThreatsBasic |
| `ComputeFleePedResponse` | `CGroupEventHandler` | `0x6b0978` | `0x6b041c` | No | No |  |
| `ComputeMemberResponses` | `CGroupEventHandler` | `0x6b0e40` | `0x6b0428` | No | No |  |
| `ComputeResponseLeaderExitedCar` | `CGroupEventHandler` | `0x6af554` | `0x6b0434` | No | No |  |
| `CTaskAllocatorKillThreatsBasic` | `CTaskAllocatorKillThreatsBasic` | `0x32bd10` | `0x6b0450` | No | Yes | CTaskAllocatorKillThreatsBasic |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87d620` | — | — | INDIRECTION | No | Yes |
| `0x8e4e78` | — | — | DATA | No | Yes |
| `0x6aeb8c` | CGroupEventHandler::ComputeEventResponseTasks | CGroupEventHandler | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CGroupEventHandler::ComputeResponseDraggedOutCar | CGroupEventHandler | WRITE | Yes | Yes |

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

