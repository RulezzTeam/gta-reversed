# Function: `ComputeResponseVehicleDamage`

> **Qualified Name:** `CGroupEventHandler::ComputeResponseVehicleDamage`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6b0468` |
| **Signature** | `CTaskAllocator * ComputeResponseVehicleDamage(CGroupEventHandler * this, CEvent * rEvent, CPedGroup * pPedGroup, CPed * pOriginatorPed)` |
| **Return Type** | `CTaskAllocator *` |
| **Namespace** | `CGroupEventHandler` |
| **Class** | `CGroupEventHandler` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 65 |
| **Body Range** | `0x6b0468` .. `0x6b056b` |

## Function Metadata

**Comment:**

PedGroup.cpp:2510
DWARF DIE: db45ea
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6b0468
 * Qualified namespace: CGroupEventHandler
 * Class / struct (namespace): CGroupEventHandler
 * Signature: CTaskAllocator * ComputeResponseVehicleDamage(CGroupEventHandler * this, CEvent * rEvent, CPedGroup * pPedGroup, CPed * pOriginatorPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsKillTaskAppropriate @ 0x6b19e8 | CGroupEventHandler
 * CALLEE: operator_new @ 0x32de10 | CTaskAllocator
 * CALLEE: CTaskAllocatorKillThreatsBasic @ 0x31dde0 | CTaskAllocatorKillThreatsBasic
 * CALLEE: ComputeFleePedResponse @ 0x6b0978 | CGroupEventHandler
 * CALLEE: ComputeKillPlayerBasicResponse @ 0x6b16f8 | CGroupEventHandler
 * CALLEE: ComputeMemberResponses @ 0x6b0e40 | CGroupEventHandler
 * CALLEE: CTaskAllocatorKillThreatsDriveby @ 0x32f670 | CTaskAllocatorKillThreatsDriveby
 * CALLEE: CTaskAllocatorKillThreatsBasic @ 0x32bd10 | CTaskAllocatorKillThreatsBasic
 * TYPE: CPed * | CPed
 * TYPE: CTaskAllocatorKillThreatsDriveby * | CTaskAllocatorKillThreatsDriveby
 * TYPE: CTaskAllocatorKillThreatsBasic * | CTaskAllocatorKillThreatsBasic
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: CGroupEventHandler * | CGroupEventHandler
 * TYPE: int | int
 * TYPE: CPedGroup * | CPedGroup
 * TYPE: bool | bool
 * TYPE: CEvent * | CEvent
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PedGroup.cpp:2510
   DWARF DIE: db45ea
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

CTaskAllocator * __thiscall
CGroupEventHandler::ComputeResponseVehicleDamage
          (CGroupEventHandler *this,CEvent *rEvent,CPedGroup *pPedGroup,CPed *pOriginatorPed)

{
  int iVar1;
  bool bVar2;
  CTaskAllocatorKillThreatsBasic *this_00;
  bool8 bDamageOriginator;
  CPed *pThreatPed;
  CTaskAllocatorKillThreatsDriveby *this_01;
  
                    /* Unresolved local var: CEventVehicleDamage * rEventDamage@[???]
                       Unresolved local var: CEntity * pInflictor@[???]
                       Unresolved local var: int iGroupTaskType@[???]
                       Unresolved local var: CTaskAllocator * pAllocator@[???]
                       Unresolved local var: CPedGroupIntelligence * pIntelligence@[???] */
  bDamageOriginator = (bool8)pOriginatorPed;
                    /* Begin: inline CEntity * GetInflictor(CEventVehicleDamage * this) */
  pThreatPed = *(CPed **)(this + 0x20);
                    /* Begin: inline int32 GetType(CEntity * this) */
  if ((pThreatPed == (CPed *)0x0) ||
     (((byte)(pThreatPed->super_CPhysical).super_CEntity.m_info & 7) != 3)) {
    this_01 = (CTaskAllocatorKillThreatsDriveby *)0x0;
  }
  else {
                    /* Begin: inline int GetResponseTaskType(CEventEditableResponse * this) */
    this_01 = (CTaskAllocatorKillThreatsDriveby *)0x0;
                    /* Begin: lexical_block_2 - Disjoint
                       Unresolved local var: CPed * pInflictorPed@[???] */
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
      this_01 = (CTaskAllocatorKillThreatsDriveby *)0x0;
      break;
    case 0x5df:
      ComputeKillPlayerBasicResponse
                ((CPedGroup *)rEvent,pThreatPed,(CPed *)pPedGroup,bDamageOriginator);
      this_01 = (CTaskAllocatorKillThreatsDriveby *)0x0;
      break;
    case 0x5e6:
      ComputeMemberResponses((CEvent *)this,(CPedGroup *)rEvent,(CPed *)pPedGroup);
      this_01 = (CTaskAllocatorKillThreatsDriveby *)0x0;
      break;
    case 0x5ec:
                    /* Begin: inline CTaskAllocator * ComputeDrivebyResponse(CPedGroup * pPedGroup,
                       CPed * pThreatPed, CPed * pOriginatorPed)
                       Unresolved local var: CTaskAllocatorKillThreatsDriveby * pAllocator@[???] */
      this_01 = CTaskAllocator::operator_new(0x20);
      CTaskAllocatorKillThreatsDriveby::CTaskAllocatorKillThreatsDriveby(this_01,pThreatPed);
    }
  }
  return &this_01->super_CTaskAllocator;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6b0468` | **SUBPIECE** | `(register, 0x4018, 1)` | `(register, 0x4018, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1 | `0x6b0478` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2 | `0x6b0478` | **LOAD** | `(register, 0x4098, 8)` | `(const, 0x1b1, 4), (unique, 0x100000b4, 8)` | Load value from memory address |
| 3 | `0x6b0478` | **CAST** | `(unique, 0x100000b4, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 4 | `0x6b0480` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 5 | `0x6b0480` | **CBRANCH** | `` | `(ram, 0x6b04ec, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 6 | `0x6b0484` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 7 | `0x6b0484` | **PTRSUB** | `(unique, 0x10000067, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6b0484` | **PTRSUB** | `(unique, 0x1000008f, 8)` | `(unique, 0x10000067, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x6b0484` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000008f, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x6b0488` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x100000bc, 1), (const, 0x7, 1)` | Bitwise AND |
| 11 | `0x6b0488` | **CAST** | `(unique, 0x100000bc, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 12 | `0x6b048c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x3, 1)` | Integer inequality comparison (!=) |
| 13 | `0x6b0490` | **CBRANCH** | `` | `(ram, 0x6b04ec, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 14 | `0x6b0494` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xe, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x6b0494` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0x100000bd, 8)` | Load value from memory address |
| 16 | `0x6b0494` | **CAST** | `(unique, 0x100000bd, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 17 | `0x6b0498` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 18 | `0x6b04b8` | **BRANCHIND** | `` | `(unique, 0x4bb00, 2)` | Indirect (computed) branch; target from register/memory |
| 19 | `0x6b04c4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x6b19e8, 8), (unique, 0x100000ed, 8), (register, 0x4098, 8)` | Direct function call |
| 20 | `0x6b04c4` | **INDIRECT** | `(register, 0x4010, 8)` | `(register, 0x4010, 8), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x6b04c4` | **INDIRECT** | `(register, 0x4018, 1)` | `(register, 0x4018, 1), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x6b04c4` | **CAST** | `(unique, 0x100000ed, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 23 | `0x6b04c8` | **CBRANCH** | `` | `(ram, 0x6b0504, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 24 | `0x6b04cc` | **LOAD** | `(unique, 0x100000b0, 4)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 25 | `0x6b04cc` | **PTRADD** | `(unique, 0x10000077, 8)` | `(register, 0x4008, 8), (const, 0x49, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x6b04cc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000077, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x6b04cc` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x100000b0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 28 | `0x6b04d4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32de10, 8), (const, 0x20, 8)` | Direct function call |
| 29 | `0x6b04e0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 30 | `0x6b04e0` | **CBRANCH** | `` | `(ram, 0x6b0554, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 31 | `0x6b04e4` | **CALL** | `` | `(ram, 0x31dde0, 8), (register, 0x4000, 8), (register, 0x4098, 8)` | Direct function call |
| 32 | `0x6b04ec` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 33 | `0x6b04f0` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 34 | `0x6b04f0` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (register, 0x40a0, 8), (register, 0x4000, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x6b04f0` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 36 | `0x6b04f0` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 37 | `0x6b0500` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x1000011d, 8)` | Return from current function |
| 38 | `0x6b0500` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x100000fd, 8)` | Return from current function |
| 39 | `0x6b0500` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000105, 8)` | Return from current function |
| 40 | `0x6b0500` | **PTRSUB** | `(unique, 0x100000fd, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 41 | `0x6b0500` | **PTRSUB** | `(unique, 0x10000105, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 42 | `0x6b0500` | **PTRSUB** | `(unique, 0x1000011d, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 43 | `0x6b0504` | **MULTIEQUAL** | `(register, 0x4010, 8)` | `(register, 0x4010, 8), (register, 0x4010, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x6b0504` | **MULTIEQUAL** | `(register, 0x4018, 1)` | `(register, 0x4018, 1), (register, 0x4018, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x6b050c` | **CALL** | `` | `(ram, 0x6b0978, 8), (unique, 0x1000010d, 8), (register, 0x4098, 8), (...` | Direct function call |
| 46 | `0x6b050c` | **CAST** | `(unique, 0x1000010d, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 47 | `0x6b050c` | **CAST** | `(unique, 0x10000115, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 48 | `0x6b0510` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 49 | `0x6b0514` | **BRANCH** | `` | `(ram, 0x6b04f0, 1)` | Unconditional jump to target address |
| 50 | `0x6b0520` | **CALL** | `` | `(ram, 0x6b16f8, 8), (unique, 0x100000dd, 8), (register, 0x4098, 8), (...` | Direct function call |
| 51 | `0x6b0520` | **CAST** | `(unique, 0x100000dd, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 52 | `0x6b0520` | **CAST** | `(unique, 0x100000e5, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 53 | `0x6b0524` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 54 | `0x6b0528` | **BRANCH** | `` | `(ram, 0x6b04f0, 1)` | Unconditional jump to target address |
| 55 | `0x6b0530` | **CALL** | `` | `(ram, 0x6b0e40, 8), (unique, 0x100000c5, 8), (unique, 0x100000cd, 8),...` | Direct function call |
| 56 | `0x6b0530` | **CAST** | `(unique, 0x100000c5, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 57 | `0x6b0530` | **CAST** | `(unique, 0x100000cd, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 58 | `0x6b0530` | **CAST** | `(unique, 0x100000d5, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 59 | `0x6b0534` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 60 | `0x6b0538` | **BRANCH** | `` | `(ram, 0x6b04f0, 1)` | Unconditional jump to target address |
| 61 | `0x6b0540` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32de10, 8), (const, 0x20, 8)` | Direct function call |
| 62 | `0x6b054c` | **CALL** | `` | `(ram, 0x32f670, 8), (register, 0x4000, 8), (register, 0x4098, 8)` | Direct function call |
| 63 | `0x6b0550` | **BRANCH** | `` | `(ram, 0x6b04f0, 1)` | Unconditional jump to target address |
| 64 | `0x6b0554` | **CALL** | `` | `(ram, 0x32bd10, 8), (register, 0x4000, 8), (register, 0x4098, 8)` | Direct function call |
| 65 | `0x6b0564` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000009f, 8), (unique, 0x100000f5, 8)` | Store value to memory address |
| 66 | `0x6b0564` | **PTRSUB** | `(unique, 0x1000005f, 8)` | `(const, 0x0, 8), (const, 0x93bb08, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x6b0564` | **PTRSUB** | `(unique, 0x10000087, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x6b0564` | **PTRSUB** | `(unique, 0x1000009f, 8)` | `(unique, 0x10000087, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x6b0564` | **CAST** | `(unique, 0x100000f5, 8)` | `(unique, 0x1000005f, 8)` | Type cast without changing bit representation |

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
| INT_AND | Bitwise AND |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| COPY | Direct copy/assignment of a value |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |
| BRANCH | Unconditional jump to target address |
| STORE | Store value to memory address |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pThreatPed | (register, 0x4098, 8) | ? | — | 23 | 486 | 463 |
| this_01 | (register, 0x4000, 8) | ? | — | 107 | 416 | 309 |
| this_01 | (register, 0x40a0, 8) | ? | — | 86 | 416 | 330 |
| this_01 | (register, 0x40a0, 8) | ? | — | 47 | 416 | 369 |
| this_01 | (register, 0x40a0, 8) | ? | — | 104 | 416 | 312 |
| this_01 | (register, 0x40a0, 8) | ? | — | 116 | 416 | 300 |
| this_01 | (register, 0x40a0, 8) | ? | — | 122 | 416 | 294 |
| this_01 | (register, 0x40a0, 8) | ? | — | 128 | 416 | 288 |
| this_00 | (register, 0x4000, 8) | ? | — | 144 | 499 | 355 |
| bDamageOriginator | (register, 0x4018, 1) | ? | — | 121 | 373 | 252 |
| bDamageOriginator | (register, 0x4018, 1) | ? | — | 367 | 373 | 6 |
| bDamageOriginator | (register, 0x4018, 1) | ? | — | 127 | 373 | 246 |
| this | (register, 0x4000, 8) | ? | — | 22 | 506 | 484 |
| iVar1 | (unique, 0x100000b0, 4) | ? | — | 140 | 502 | 362 |
| pPedGroup | (register, 0x4010, 8) | ? | — | 360 | 516 | 156 |
| pPedGroup | (register, 0x4010, 8) | ? | — | 354 | 360 | 6 |
| pPedGroup | (register, 0x4010, 8) | ? | — | 354 | 510 | 156 |
| bVar2 | (register, 0x4000, 1) | ? | — | 133 | 138 | 5 |
| rEvent | (register, 0x4008, 8) | ? | — | 488 | 515 | 27 |
| pOriginatorPed | (register, 0x4018, 8) | ? | — | 361 | 361 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CGroupEventHandler * | 1 |
| pPedGroup | CPedGroup * | 3 |
| rEvent | CEvent * | 1 |
| pOriginatorPed | CPed * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| this_01 | (register, 0x40a0, 8) | 0x6b04f0 | COPY@0x6b04f0 |
| bDamageOriginator | (register, 0x4018, 1) | 0x6b0504 | CALL@0x6b050c |
| pPedGroup | (register, 0x4010, 8) | 0x6b0504 | CAST@0x6b050c |

### SSA Def-Use Graph

Nodes: 20 | Edges: 59

## Decompiler AST

Nodes: 154 | Edges: 153

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6b0468 | — |
| block_1 | BlockNode | B1 | 0x6b0484 | — |
| block_2 | BlockNode | B2 | 0x6b04ec | — |
| block_3 | BlockNode | B3 | 0x6b0494 | — |
| block_4 | BlockNode | B4 | 0x6b053c | — |
| block_5 | BlockNode | B5 | 0x6b052c | — |
| block_6 | BlockNode | B6 | 0x6b0518 | — |
| block_7 | BlockNode | B7 | 0x6b04bc | — |
| block_8 | BlockNode | B8 | 0x6b04cc | — |
| block_9 | BlockNode | B9 | 0x6b04f0 | — |
| block_10 | BlockNode | B10 | 0x6b04e4 | — |
| block_11 | BlockNode | B11 | 0x6b0504 | — |
| block_12 | BlockNode | B12 | 0x6b04f0 | — |
| stmt_0 | StmtNode | assignment | 0x6b0468 | 0 |
| expr_1 | ExprNode | (register, 0x4018, 1) (register, 0x4018, 8), (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x6b0478 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8), (const, 0x1, 8) | — | — |
| stmt_4 | StmtNode | load | 0x6b0478 | 2 |
| expr_5 | ExprNode | (register, 0x4098, 8) (const, 0x1b1, 4), (unique, 0x100000b4, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6b0478 | 3 |
| expr_7 | ExprNode | (unique, 0x100000b4, 8) (unique, 0xc200, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6b0480 | 4 |
| expr_9 | ExprNode | (unique, 0x31600, 1) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x6b0480 | 5 |
| expr_11 | ExprNode | None (ram, 0x6b04ec, 1), (unique, 0x31600, 1) | — | — |
| stmt_12 | StmtNode | load | 0x6b0484 | 6 |
| expr_13 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6b0484 | 7 |
| expr_15 | ExprNode | (unique, 0x10000067, 8) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6b0484 | 8 |
| expr_17 | ExprNode | (unique, 0x1000008f, 8) (unique, 0x10000067, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6b0484 | 9 |
| expr_19 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000008f, 8), (const, 0x5a, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6b0488 | 10 |
| expr_21 | ExprNode | (unique, 0x24300, 1) (unique, 0x100000bc, 1), (const, 0x7, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x6b0488 | 11 |
| expr_23 | ExprNode | (unique, 0x100000bc, 1) (unique, 0x4a100, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x6b048c | 12 |
| expr_25 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x3, 1) | — | — |
| stmt_26 | StmtNode | branch | 0x6b0490 | 13 |
| expr_27 | ExprNode | None (ram, 0x6b04ec, 1), (register, 0x108, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x6b0494 | 14 |
| expr_29 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xe, 8), (const, 0x1, 8) | — | — |
| stmt_30 | StmtNode | load | 0x6b0494 | 15 |
| expr_31 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0x100000bd, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6b0494 | 16 |
| expr_33 | ExprNode | (unique, 0x100000bd, 8) (unique, 0xbe00, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6b0498 | 17 |
| expr_35 | ExprNode | (register, 0x40a0, 8) (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | branch | 0x6b04b8 | 18 |
| expr_37 | ExprNode | None (unique, 0x4bb00, 2) | — | — |
| stmt_38 | StmtNode | call | 0x6b04c4 | 19 |
| expr_39 | ExprNode | (register, 0x4000, 1) (ram, 0x6b19e8, 8), (unique, 0x100000ed, 8), (register,... | — | — |
| stmt_40 | StmtNode | assignment | 0x6b04c4 | 20 |
| expr_41 | ExprNode | (register, 0x4010, 8) (register, 0x4010, 8), (const, 0x85, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x6b04c4 | 21 |
| expr_43 | ExprNode | (register, 0x4018, 1) (register, 0x4018, 1), (const, 0x85, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x6b04c4 | 22 |
| expr_45 | ExprNode | (unique, 0x100000ed, 8) (register, 0x4008, 8) | — | — |
| stmt_46 | StmtNode | branch | 0x6b04c8 | 23 |
| expr_47 | ExprNode | None (ram, 0x6b0504, 1), (register, 0x4000, 1) | — | — |
| stmt_48 | StmtNode | load | 0x6b04cc | 24 |
| expr_49 | ExprNode | (unique, 0x100000b0, 4) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6b04cc | 25 |
| expr_51 | ExprNode | (unique, 0x10000077, 8) (register, 0x4008, 8), (const, 0x49, 8), (const, 0x10... | — | — |
| stmt_52 | StmtNode | assignment | 0x6b04cc | 26 |
| expr_53 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000077, 8), (const, 0x8, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6b04cc | 27 |
| expr_55 | ExprNode | (unique, 0x4a100, 1) (unique, 0x100000b0, 4), (const, 0x0, 4) | — | — |
| stmt_56 | StmtNode | call | 0x6b04d4 | 28 |
| expr_57 | ExprNode | (register, 0x4000, 8) (ram, 0x32de10, 8), (const, 0x20, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6b04e0 | 29 |
| expr_59 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_60 | StmtNode | branch | 0x6b04e0 | 30 |
| expr_61 | ExprNode | None (ram, 0x6b0554, 1), (unique, 0x31500, 1) | — | — |
| stmt_62 | StmtNode | call | 0x6b04e4 | 31 |
| expr_63 | ExprNode | None (ram, 0x31dde0, 8), (register, 0x4000, 8), (register, 0x4098, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6b04ec | 32 |
| expr_65 | ExprNode | (register, 0x40a0, 8) (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6b04f0 | 33 |
| expr_67 | ExprNode | (register, 0x4000, 8) (register, 0x40a0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6b04f0 | 34 |
| expr_69 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (register, 0x40a0, 8), (register... | — | — |
| stmt_70 | StmtNode | assignment | 0x6b04f0 | 35 |
| expr_71 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6b04f0 | 36 |
| expr_73 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_74 | StmtNode | return | 0x6b0500 | 37 |
| expr_75 | ExprNode | None (const, 0x0, 8), (unique, 0x1000011d, 8) | — | — |
| stmt_76 | StmtNode | return | 0x6b0500 | 38 |
| expr_77 | ExprNode | None (const, 0x0, 8), (unique, 0x100000fd, 8) | — | — |
| stmt_78 | StmtNode | return | 0x6b0500 | 39 |
| expr_79 | ExprNode | None (const, 0x0, 8), (unique, 0x10000105, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x6b0500 | 40 |
| expr_81 | ExprNode | (unique, 0x100000fd, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x6b0500 | 41 |
| expr_83 | ExprNode | (unique, 0x10000105, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x6b0500 | 42 |
| expr_85 | ExprNode | (unique, 0x1000011d, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x6b0504 | 43 |
| expr_87 | ExprNode | (register, 0x4010, 8) (register, 0x4010, 8), (register, 0x4010, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x6b0504 | 44 |
| expr_89 | ExprNode | (register, 0x4018, 1) (register, 0x4018, 1), (register, 0x4018, 1) | — | — |
| stmt_90 | StmtNode | call | 0x6b050c | 45 |
| expr_91 | ExprNode | None (ram, 0x6b0978, 8), (unique, 0x1000010d, 8), (register, 0x4098, 8), (uni... | — | — |
| stmt_92 | StmtNode | assignment | 0x6b050c | 46 |
| expr_93 | ExprNode | (unique, 0x1000010d, 8) (register, 0x4008, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x6b050c | 47 |
| expr_95 | ExprNode | (unique, 0x10000115, 8) (register, 0x4010, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x6b0510 | 48 |
| expr_97 | ExprNode | (register, 0x40a0, 8) (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | branch | 0x6b0514 | 49 |
| expr_99 | ExprNode | None (ram, 0x6b04f0, 1) | — | — |
| stmt_100 | StmtNode | call | 0x6b0520 | 50 |
| expr_101 | ExprNode | None (ram, 0x6b16f8, 8), (unique, 0x100000dd, 8), (register, 0x4098, 8), (uni... | — | — |
| stmt_102 | StmtNode | assignment | 0x6b0520 | 51 |
| expr_103 | ExprNode | (unique, 0x100000dd, 8) (register, 0x4008, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x6b0520 | 52 |
| expr_105 | ExprNode | (unique, 0x100000e5, 8) (register, 0x4010, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x6b0524 | 53 |
| expr_107 | ExprNode | (register, 0x40a0, 8) (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | branch | 0x6b0528 | 54 |
| expr_109 | ExprNode | None (ram, 0x6b04f0, 1) | — | — |
| stmt_110 | StmtNode | call | 0x6b0530 | 55 |
| expr_111 | ExprNode | None (ram, 0x6b0e40, 8), (unique, 0x100000c5, 8), (unique, 0x100000cd, 8), (u... | — | — |
| stmt_112 | StmtNode | assignment | 0x6b0530 | 56 |
| expr_113 | ExprNode | (unique, 0x100000c5, 8) (register, 0x4000, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x6b0530 | 57 |
| expr_115 | ExprNode | (unique, 0x100000cd, 8) (register, 0x4008, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x6b0530 | 58 |
| expr_117 | ExprNode | (unique, 0x100000d5, 8) (register, 0x4010, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x6b0534 | 59 |
| expr_119 | ExprNode | (register, 0x40a0, 8) (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | branch | 0x6b0538 | 60 |
| expr_121 | ExprNode | None (ram, 0x6b04f0, 1) | — | — |
| stmt_122 | StmtNode | call | 0x6b0540 | 61 |
| expr_123 | ExprNode | (register, 0x4000, 8) (ram, 0x32de10, 8), (const, 0x20, 8) | — | — |
| stmt_124 | StmtNode | call | 0x6b054c | 62 |
| expr_125 | ExprNode | None (ram, 0x32f670, 8), (register, 0x4000, 8), (register, 0x4098, 8) | — | — |
| stmt_126 | StmtNode | branch | 0x6b0550 | 63 |
| expr_127 | ExprNode | None (ram, 0x6b04f0, 1) | — | — |
| stmt_128 | StmtNode | call | 0x6b0554 | 64 |
| expr_129 | ExprNode | None (ram, 0x32bd10, 8), (register, 0x4000, 8), (register, 0x4098, 8) | — | — |
| stmt_130 | StmtNode | store | 0x6b0564 | 65 |
| expr_131 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000009f, 8), (unique, 0x100000f5, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x6b0564 | 66 |
| expr_133 | ExprNode | (unique, 0x1000005f, 8) (const, 0x0, 8), (const, 0x93bb08, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x6b0564 | 67 |
| expr_135 | ExprNode | (unique, 0x10000087, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x6b0564 | 68 |
| expr_137 | ExprNode | (unique, 0x1000009f, 8) (unique, 0x10000087, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x6b0564 | 69 |
| expr_139 | ExprNode | (unique, 0x100000f5, 8) (unique, 0x1000005f, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6b0468 | (register, 0x4018, 1) = subpiece((register, 0x4018, 8), (const, 0x0, 4)) | (register, 0x4018, 1) | (register, 0x4018, 8), (const, 0x0, 4) | inferred |
| 1 | 0x6b0478 | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x20, 8), (const, 0x1, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8), (const, 0x1, 8) | inferred |
| 2 | 0x6b0478 | (register, 0x4098, 8) = *((const, 0x1b1, 4)) | (register, 0x4098, 8) | (const, 0x1b1, 4), (unique, 0x100000b4, 8) | exact |
| 3 | 0x6b0478 | (unique, 0x100000b4, 8) = cast((unique, 0xc200, 8)) | (unique, 0x100000b4, 8) | (unique, 0xc200, 8) | inferred |
| 4 | 0x6b0480 | (unique, 0x31600, 1) = int_equal((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 5 | 0x6b0480 | if ((unique, 0x31600, 1)) goto (ram, 0x6b04ec, 1) |  | (ram, 0x6b04ec, 1), (unique, 0x31600, 1) | inferred |
| 6 | 0x6b0484 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 7 | 0x6b0484 | (unique, 0x10000067, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x10000067, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 8 | 0x6b0484 | (unique, 0x1000008f, 8) = ptrsub((unique, 0x10000067, 8), (const, 0x0, 8)) | (unique, 0x1000008f, 8) | (unique, 0x10000067, 8), (const, 0x0, 8) | inferred |
| 9 | 0x6b0484 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000008f, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000008f, 8), (const, 0x5a, 8) | inferred |
| 10 | 0x6b0488 | (unique, 0x24300, 1) = int_and((unique, 0x100000bc, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x100000bc, 1), (const, 0x7, 1) | inferred |
| 11 | 0x6b0488 | (unique, 0x100000bc, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100000bc, 1) | (unique, 0x4a100, 1) | inferred |
| 12 | 0x6b048c | (register, 0x108, 1) = int_notequal((unique, 0x24300, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x3, 1) | inferred |
| 13 | 0x6b0490 | if ((register, 0x108, 1)) goto (ram, 0x6b04ec, 1) |  | (ram, 0x6b04ec, 1), (register, 0x108, 1) | inferred |
| 14 | 0x6b0494 | (unique, 0xbe00, 8) = ptradd((register, 0x4000, 8), (const, 0xe, 8), (const, 0x1, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xe, 8), (const, 0x1, 8) | inferred |
| 15 | 0x6b0494 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0x100000bd, 8) | exact |
| 16 | 0x6b0494 | (unique, 0x100000bd, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x100000bd, 8) | (unique, 0xbe00, 8) | inferred |
| 17 | 0x6b0498 | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 18 | 0x6b04b8 | goto *((unique, 0x4bb00, 2)) |  | (unique, 0x4bb00, 2) | inferred |
| 19 | 0x6b04c4 | (register, 0x4000, 1) = (ram, 0x6b19e8, 8)((unique, 0x100000ed, 8), (register, 0x4098, 8)) | (register, 0x4000, 1) | (ram, 0x6b19e8, 8), (unique, 0x100000ed, 8), (register, 0x4098, 8) | inferred |
| 20 | 0x6b04c4 | (register, 0x4010, 8) = indirect((register, 0x4010, 8), (const, 0x85, 4)) | (register, 0x4010, 8) | (register, 0x4010, 8), (const, 0x85, 4) | inferred |
| 21 | 0x6b04c4 | (register, 0x4018, 1) = indirect((register, 0x4018, 1), (const, 0x85, 4)) | (register, 0x4018, 1) | (register, 0x4018, 1), (const, 0x85, 4) | inferred |
| 22 | 0x6b04c4 | (unique, 0x100000ed, 8) = cast((register, 0x4008, 8)) | (unique, 0x100000ed, 8) | (register, 0x4008, 8) | inferred |
| 23 | 0x6b04c8 | if ((register, 0x4000, 1)) goto (ram, 0x6b0504, 1) |  | (ram, 0x6b0504, 1), (register, 0x4000, 1) | inferred |
| 24 | 0x6b04cc | (unique, 0x100000b0, 4) = *((const, 0x1b1, 4)) | (unique, 0x100000b0, 4) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 25 | 0x6b04cc | (unique, 0x10000077, 8) = ptradd((register, 0x4008, 8), (const, 0x49, 8), (const, 0x10, 8)) | (unique, 0x10000077, 8) | (register, 0x4008, 8), (const, 0x49, 8), (const, 0x10, 8) | inferred |
| 26 | 0x6b04cc | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000077, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000077, 8), (const, 0x8, 8) | inferred |
| 27 | 0x6b04cc | (unique, 0x4a100, 1) = subpiece((unique, 0x100000b0, 4), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x100000b0, 4), (const, 0x0, 4) | inferred |
| 28 | 0x6b04d4 | (register, 0x4000, 8) = (ram, 0x32de10, 8)((const, 0x20, 8)) | (register, 0x4000, 8) | (ram, 0x32de10, 8), (const, 0x20, 8) | inferred |
| 29 | 0x6b04e0 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 30 | 0x6b04e0 | if ((unique, 0x31500, 1)) goto (ram, 0x6b0554, 1) |  | (ram, 0x6b0554, 1), (unique, 0x31500, 1) | inferred |
| 31 | 0x6b04e4 | (ram, 0x31dde0, 8)((register, 0x4000, 8), (register, 0x4098, 8)) |  | (ram, 0x31dde0, 8), (register, 0x4000, 8), (register, 0x4098, 8) | inferred |
| 32 | 0x6b04ec | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 33 | 0x6b04f0 | (register, 0x4000, 8) = copy((register, 0x40a0, 8)) | (register, 0x4000, 8) | (register, 0x40a0, 8) | inferred |
| 34 | 0x6b04f0 | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (register, 0x40a0, 8), (register, 0x4000, 8), (register, 0x40a0, 8), (register, 0x40a0, 8), (register, 0x40a0, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (register, 0x40a0, 8), (register, 0x4000, 8)... | inferred |
| 35 | 0x6b04f0 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 36 | 0x6b04f0 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 37 | 0x6b0500 | return (unique, 0x1000011d, 8) |  | (const, 0x0, 8), (unique, 0x1000011d, 8) | inferred |
| 38 | 0x6b0500 | return (unique, 0x100000fd, 8) |  | (const, 0x0, 8), (unique, 0x100000fd, 8) | inferred |
| 39 | 0x6b0500 | return (unique, 0x10000105, 8) |  | (const, 0x0, 8), (unique, 0x10000105, 8) | inferred |
| 40 | 0x6b0500 | (unique, 0x100000fd, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100000fd, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 41 | 0x6b0500 | (unique, 0x10000105, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000105, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 42 | 0x6b0500 | (unique, 0x1000011d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000011d, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 43 | 0x6b0504 | (register, 0x4010, 8) = phi((register, 0x4010, 8), (register, 0x4010, 8)) | (register, 0x4010, 8) | (register, 0x4010, 8), (register, 0x4010, 8) | inferred |
| 44 | 0x6b0504 | (register, 0x4018, 1) = phi((register, 0x4018, 1), (register, 0x4018, 1)) | (register, 0x4018, 1) | (register, 0x4018, 1), (register, 0x4018, 1) | inferred |
| 45 | 0x6b050c | (ram, 0x6b0978, 8)((unique, 0x1000010d, 8), (register, 0x4098, 8), (unique, 0x10000115, 8), (register, 0x4018, 1)) |  | (ram, 0x6b0978, 8), (unique, 0x1000010d, 8), (register, 0x4098, 8),... | inferred |
| 46 | 0x6b050c | (unique, 0x1000010d, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000010d, 8) | (register, 0x4008, 8) | inferred |
| 47 | 0x6b050c | (unique, 0x10000115, 8) = cast((register, 0x4010, 8)) | (unique, 0x10000115, 8) | (register, 0x4010, 8) | inferred |
| 48 | 0x6b0510 | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 49 | 0x6b0514 | branch((ram, 0x6b04f0, 1)) |  | (ram, 0x6b04f0, 1) | inferred |
| 50 | 0x6b0520 | (ram, 0x6b16f8, 8)((unique, 0x100000dd, 8), (register, 0x4098, 8), (unique, 0x100000e5, 8), (register, 0x4018, 1)) |  | (ram, 0x6b16f8, 8), (unique, 0x100000dd, 8), (register, 0x4098, 8),... | inferred |
| 51 | 0x6b0520 | (unique, 0x100000dd, 8) = cast((register, 0x4008, 8)) | (unique, 0x100000dd, 8) | (register, 0x4008, 8) | inferred |
| 52 | 0x6b0520 | (unique, 0x100000e5, 8) = cast((register, 0x4010, 8)) | (unique, 0x100000e5, 8) | (register, 0x4010, 8) | inferred |
| 53 | 0x6b0524 | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 54 | 0x6b0528 | branch((ram, 0x6b04f0, 1)) |  | (ram, 0x6b04f0, 1) | inferred |
| 55 | 0x6b0530 | (ram, 0x6b0e40, 8)((unique, 0x100000c5, 8), (unique, 0x100000cd, 8), (unique, 0x100000d5, 8)) |  | (ram, 0x6b0e40, 8), (unique, 0x100000c5, 8), (unique, 0x100000cd, 8... | inferred |
| 56 | 0x6b0530 | (unique, 0x100000c5, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000c5, 8) | (register, 0x4000, 8) | inferred |
| 57 | 0x6b0530 | (unique, 0x100000cd, 8) = cast((register, 0x4008, 8)) | (unique, 0x100000cd, 8) | (register, 0x4008, 8) | inferred |
| 58 | 0x6b0530 | (unique, 0x100000d5, 8) = cast((register, 0x4010, 8)) | (unique, 0x100000d5, 8) | (register, 0x4010, 8) | inferred |
| 59 | 0x6b0534 | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 60 | 0x6b0538 | branch((ram, 0x6b04f0, 1)) |  | (ram, 0x6b04f0, 1) | inferred |
| 61 | 0x6b0540 | (register, 0x4000, 8) = (ram, 0x32de10, 8)((const, 0x20, 8)) | (register, 0x4000, 8) | (ram, 0x32de10, 8), (const, 0x20, 8) | inferred |
| 62 | 0x6b054c | (ram, 0x32f670, 8)((register, 0x4000, 8), (register, 0x4098, 8)) |  | (ram, 0x32f670, 8), (register, 0x4000, 8), (register, 0x4098, 8) | inferred |
| 63 | 0x6b0550 | branch((ram, 0x6b04f0, 1)) |  | (ram, 0x6b04f0, 1) | inferred |
| 64 | 0x6b0554 | (ram, 0x32bd10, 8)((register, 0x4000, 8), (register, 0x4098, 8)) |  | (ram, 0x32bd10, 8), (register, 0x4000, 8), (register, 0x4098, 8) | inferred |
| 65 | 0x6b0564 | *((unique, 0x1000009f, 8)) = (unique, 0x100000f5, 8) |  | (const, 0x1b1, 4), (unique, 0x1000009f, 8), (unique, 0x100000f5, 8) | exact |
| 66 | 0x6b0564 | (unique, 0x1000005f, 8) = ptrsub((const, 0x0, 8), (const, 0x93bb08, 8)) | (unique, 0x1000005f, 8) | (const, 0x0, 8), (const, 0x93bb08, 8) | inferred |
| 67 | 0x6b0564 | (unique, 0x10000087, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000087, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 68 | 0x6b0564 | (unique, 0x1000009f, 8) = ptrsub((unique, 0x10000087, 8), (const, 0x0, 8)) | (unique, 0x1000009f, 8) | (unique, 0x10000087, 8), (const, 0x0, 8) | inferred |
| 69 | 0x6b0564 | (unique, 0x100000f5, 8) = cast((unique, 0x1000005f, 8)) | (unique, 0x100000f5, 8) | (unique, 0x1000005f, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x6b0468\n0x6b0480"]
    BB1["Block 1\n0x6b0484\n0x6b0490"]
    BB2["Block 2\n0x6b04ec\n0x6b04ec"]
    BB3["Block 3\n0x6b0494\n0x6b04b8"]
    BB4["Block 4\n0x6b053c\n0x6b0550"]
    BB5["Block 5\n0x6b052c\n0x6b0538"]
    BB6["Block 6\n0x6b0518\n0x6b0528"]
    BB7["Block 7\n0x6b04bc\n0x6b04c8"]
    BB8["Block 8\n0x6b04cc\n0x6b04e0"]
    BB9["Block 9\n0x6b04f0\n0x6b0568"]
    BB10["Block 10\n0x6b04e4\n0x6b0500"]
    BB11["Block 11\n0x6b0504\n0x6b0514"]
    BB12["Block 12\n0x6b04f0\n0x6b0500"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB12
    BB3 -->|"switch case"| BB7
    BB3 -->|"switch case"| BB6
    BB3 -->|"switch case"| BB12
    BB3 -->|"switch case"| BB11
    BB3 -->|"switch case"| BB5
    BB3 -->|"switch case"| BB4
    BB4 -->|"fallthrough"| BB12
    BB5 -->|"fallthrough"| BB12
    BB6 -->|"fallthrough"| BB12
    BB7 -->|"branch false"| BB11
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB12
    BB8 -->|"branch true"| BB10
    BB11 -->|"fallthrough"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6b0468 | 0x6b0480 | 0 | 2 |
| 1 | 0x6b0484 | 0x6b0490 | 1 | 2 |
| 2 | 0x6b04ec | 0x6b04ec | 2 | 1 |
| 3 | 0x6b0494 | 0x6b04b8 | 1 | 6 |
| 4 | 0x6b053c | 0x6b0550 | 1 | 1 |
| 5 | 0x6b052c | 0x6b0538 | 1 | 1 |
| 6 | 0x6b0518 | 0x6b0528 | 1 | 1 |
| 7 | 0x6b04bc | 0x6b04c8 | 1 | 2 |
| 8 | 0x6b04cc | 0x6b04e0 | 1 | 2 |
| 9 | 0x6b04f0 | 0x6b0568 | 1 | 0 |
| 10 | 0x6b04e4 | 0x6b0500 | 1 | 0 |
| 11 | 0x6b0504 | 0x6b0514 | 2 | 1 |
| 12 | 0x6b04f0 | 0x6b0500 | 6 | 0 |

## Assembly CFG

**Basic Blocks:** 15 | **Edges:** 24

```mermaid
flowchart TD
    BB0["Block 0\n0x6b0468\n0x6b0483"]
    BB1["Block 1\n0x6b0484\n0x6b0493"]
    BB2["Block 2\n0x6b0494\n0x6b04a7"]
    BB3["Block 3\n0x6b04a8\n0x6b04b7"]
    BB4["Block 4\n0x6b04b8\n0x6b04bb"]
    BB5["Block 5\n0x6b04bc\n0x6b04cb"]
    BB6["Block 6\n0x6b04cc\n0x6b04e3"]
    BB7["Block 7\n0x6b04e4\n0x6b04eb"]
    BB8["Block 8\n0x6b04ec\n0x6b04ef"]
    BB9["Block 9\n0x6b04f0\n0x6b0503"]
    BB10["Block 10\n0x6b0504\n0x6b0517"]
    BB11["Block 11\n0x6b0518\n0x6b052b"]
    BB12["Block 12\n0x6b052c\n0x6b053b"]
    BB13["Block 13\n0x6b053c\n0x6b0553"]
    BB14["Block 14\n0x6b0554\n0x6b056b"]
    BB0 -->|"CONDITIONAL JUMP"| BB8
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB8
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB9
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"COMPUTED JUMP"| BB5
    BB4 -->|"COMPUTED JUMP"| BB11
    BB4 -->|"COMPUTED JUMP"| BB9
    BB4 -->|"COMPUTED JUMP"| BB10
    BB4 -->|"COMPUTED JUMP"| BB12
    BB4 -->|"COMPUTED JUMP"| BB13
    BB5 -->|"CONDITIONAL JUMP"| BB10
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB14
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB9
    BB8 -->|"FALL THROUGH"| BB9
    BB10 -->|"UNCONDITIONAL JUMP"| BB9
    BB11 -->|"UNCONDITIONAL JUMP"| BB9
    BB12 -->|"UNCONDITIONAL JUMP"| BB9
    BB13 -->|"UNCONDITIONAL JUMP"| BB9
    BB14 -->|"UNCONDITIONAL JUMP"| BB9
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6b0468 | 0x6b0483 | 7 |
| 1 | 0x6b0484 | 0x6b0493 | 4 |
| 2 | 0x6b0494 | 0x6b04a7 | 5 |
| 3 | 0x6b04a8 | 0x6b04b7 | 4 |
| 4 | 0x6b04b8 | 0x6b04bb | 1 |
| 5 | 0x6b04bc | 0x6b04cb | 4 |
| 6 | 0x6b04cc | 0x6b04e3 | 6 |
| 7 | 0x6b04e4 | 0x6b04eb | 2 |
| 8 | 0x6b04ec | 0x6b04ef | 1 |
| 9 | 0x6b04f0 | 0x6b0503 | 5 |
| 10 | 0x6b0504 | 0x6b0517 | 5 |
| 11 | 0x6b0518 | 0x6b052b | 5 |
| 12 | 0x6b052c | 0x6b053b | 4 |
| 13 | 0x6b053c | 0x6b0553 | 6 |
| 14 | 0x6b0554 | 0x6b056b | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 1 | 3 |
| 3 | 4 |
| 3 | 5 |
| 3 | 6 |
| 3 | 7 |
| 7 | 8 |
| 8 | 10 |
| 3 | 11 |
| 0 | 12 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 3 | — | 6 | 0..5 | 7, 6, 12, 11, 5, 4 | out_edges=6 |
| jump_table_candidate | 3 | 0x6b04b8 | None | unknown |  | LOAD, PTRADD |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CGroupEventHandler * |
| parameter | pPedGroup | CPedGroup * |
| parameter | rEvent | CEvent * |
| parameter | pOriginatorPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6b19e8, 8) |
| call_arg | callee: (ram, 0x32de10, 8) |
| call_arg | callee: (ram, 0x31dde0, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x1000011d |
| return | ['(const, 0x0, 8)', '(unique, 0x100000fd |
| return | ['(const, 0x0, 8)', '(unique, 0x10000105 |
| call_arg | callee: (ram, 0x6b0978, 8) |
| call_arg | callee: (ram, 0x6b16f8, 8) |
| call_arg | callee: (ram, 0x6b0e40, 8) |
| call_arg | callee: (ram, 0x32de10, 8) |
| call_arg | callee: (ram, 0x32f670, 8) |
| call_arg | callee: (ram, 0x32bd10, 8) |
| global_write | addr: (unique, 0x1000009f, 8) |

## Call Graph

```mermaid
flowchart LR
    ComputeResponseVehicleDamage["ComputeResponseVehicleDamage"]
    ComputeEventResponseTasks_caller["ComputeEventResponseTasks"]
    ComputeEventResponseTasks_caller --> ComputeResponseVehicleDamage
    IsKillTaskAppropriate_callee["IsKillTaskAppropriate"]
    ComputeResponseVehicleDamage -->|"call"| IsKillTaskAppropriate_callee
    operator_new_callee["operator_new"]
    ComputeResponseVehicleDamage -->|"call"| operator_new_callee
    CTaskAllocatorKillThreatsBasic_callee["CTaskAllocatorKillThreatsBasic"]
    ComputeResponseVehicleDamage -->|"call"| CTaskAllocatorKillThreatsBasic_callee
    ComputeFleePedResponse_callee["ComputeFleePedResponse"]
    ComputeResponseVehicleDamage -->|"call"| ComputeFleePedResponse_callee
    ComputeKillPlayerBasicResponse_callee["ComputeKillPlayerBasicResponse"]
    ComputeResponseVehicleDamage -->|"call"| ComputeKillPlayerBasicResponse_callee
    ComputeMemberResponses_callee["ComputeMemberResponses"]
    ComputeResponseVehicleDamage -->|"call"| ComputeMemberResponses_callee
    operator_new_callee["operator_new"]
    ComputeResponseVehicleDamage -->|"call"| operator_new_callee
    CTaskAllocatorKillThreatsDriveby_callee["CTaskAllocatorKillThreatsDriveby"]
    ComputeResponseVehicleDamage -->|"call"| CTaskAllocatorKillThreatsDriveby_callee
    CTaskAllocatorKillThreatsBasic_callee["CTaskAllocatorKillThreatsBasic"]
    ComputeResponseVehicleDamage -->|"call"| CTaskAllocatorKillThreatsBasic_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ComputeEventResponseTasks` | `CGroupEventHandler` | `0x6aeab0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsKillTaskAppropriate` | `CGroupEventHandler` | `0x6b19e8` | `0x6b04c4` | No | No |  |
| `operator_new` | `CTaskAllocator` | `0x32de10` | `0x6b04d4` | No | Yes | operator_new |
| `CTaskAllocatorKillThreatsBasic` | `CTaskAllocatorKillThreatsBasic` | `0x31dde0` | `0x6b04e4` | No | Yes | CTaskAllocatorKillThreatsBasic |
| `ComputeFleePedResponse` | `CGroupEventHandler` | `0x6b0978` | `0x6b050c` | No | No |  |
| `ComputeKillPlayerBasicResponse` | `CGroupEventHandler` | `0x6b16f8` | `0x6b0520` | No | No |  |
| `ComputeMemberResponses` | `CGroupEventHandler` | `0x6b0e40` | `0x6b0530` | No | No |  |
| `operator_new` | `CTaskAllocator` | `0x32de10` | `0x6b0540` | No | Yes | operator_new |
| `CTaskAllocatorKillThreatsDriveby` | `CTaskAllocatorKillThreatsDriveby` | `0x32f670` | `0x6b054c` | No | Yes | CTaskAllocatorKillThreatsDriveby |
| `CTaskAllocatorKillThreatsBasic` | `CTaskAllocatorKillThreatsBasic` | `0x32bd10` | `0x6b0554` | No | Yes | CTaskAllocatorKillThreatsBasic |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87d628` | — | — | INDIRECTION | No | Yes |
| `0x8e4ea0` | — | — | DATA | No | Yes |
| `0x6aeb4c` | CGroupEventHandler::ComputeEventResponseTasks | CGroupEventHandler | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CGroupEventHandler::ComputeResponseVehicleDamage | CGroupEventHandler | WRITE | Yes | Yes |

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

