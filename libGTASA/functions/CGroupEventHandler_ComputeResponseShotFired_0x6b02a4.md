# Function: `ComputeResponseShotFired`

> **Qualified Name:** `CGroupEventHandler::ComputeResponseShotFired`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6b02a4` |
| **Signature** | `CTaskAllocator * ComputeResponseShotFired(CGroupEventHandler * this, CEvent * rEvent, CPedGroup * pPedGroup, CPed * pOriginatorPed)` |
| **Return Type** | `CTaskAllocator *` |
| **Namespace** | `CGroupEventHandler` |
| **Class** | `CGroupEventHandler` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 48 |
| **Body Range** | `0x6b02a4` .. `0x6b0363` |

## Function Metadata

**Comment:**

PedGroup.cpp:2365
DWARF DIE: db4257
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6b02a4
 * Qualified namespace: CGroupEventHandler
 * Class / struct (namespace): CGroupEventHandler
 * Signature: CTaskAllocator * ComputeResponseShotFired(CGroupEventHandler * this, CEvent * rEvent, CPedGroup * pPedGroup, CPed * pOriginatorPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsKillTaskAppropriate @ 0x6b19e8 | CGroupEventHandler
 * CALLEE: operator_new @ 0x32de10 | CTaskAllocator
 * CALLEE: CTaskAllocatorKillThreatsBasic @ 0x31dde0 | CTaskAllocatorKillThreatsBasic
 * CALLEE: ComputeFleePedResponse @ 0x6b0978 | CGroupEventHandler
 * CALLEE: ComputeMemberResponses @ 0x6b0e40 | CGroupEventHandler
 * CALLEE: CTaskAllocatorKillThreatsBasic @ 0x32bd10 | CTaskAllocatorKillThreatsBasic
 * TYPE: CPedGroup * | CPedGroup
 * TYPE: CEvent * | CEvent
 * TYPE: CPed * | CPed
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: CTaskAllocatorKillThreatsBasic * | CTaskAllocatorKillThreatsBasic
 * TYPE: bool | bool
 * TYPE: int | int
 * TYPE: short | short
 * TYPE: CGroupEventHandler * | CGroupEventHandler
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PedGroup.cpp:2365
   DWARF DIE: db4257
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

CTaskAllocator * __thiscall
CGroupEventHandler::ComputeResponseShotFired
          (CGroupEventHandler *this,CEvent *rEvent,CPedGroup *pPedGroup,CPed *pOriginatorPed)

{
  short sVar1;
  int iVar2;
  bool bVar3;
  CTaskAllocatorKillThreatsBasic *this_00;
  bool8 bDamageOriginator;
  CPed *pOtherPed;
  
                    /* Unresolved local var: CEventGunShot * rEventGunShot@[???]
                       Unresolved local var: CEntity * pInflictor@[???]
                       Unresolved local var: int iGroupTaskType@[???]
                       Unresolved local var: CTaskAllocator * pAllocator@[???]
                       Unresolved local var: CPedGroupIntelligence * pIntelligence@[???] */
  bDamageOriginator = (bool8)pOriginatorPed;
                    /* Begin: inline CEntity * GetFiringEntity(CEventGunShot * this) */
  pOtherPed = *(CPed **)(this + 0x18);
                    /* Begin: inline int32 GetType(CEntity * this) */
  if ((pOtherPed != (CPed *)0x0) &&
     (((byte)(pOtherPed->super_CPhysical).super_CEntity.m_info & 7) == 3)) {
    sVar1 = *(short *)(this + 0xe);
                    /* Begin: lexical_block_2 - Disjoint
                       Unresolved local var: CPed * pInflictorPed@[???] */
    if (sVar1 == 0x5e6) {
      ComputeMemberResponses((CEvent *)this,(CPedGroup *)rEvent,(CPed *)pPedGroup);
    }
    else {
      if (sVar1 != 0x5e1) {
        if (sVar1 != 0x5de) {
          return (CTaskAllocator *)0x0;
        }
                    /* Begin: inline CTaskAllocator * ComputeKillThreatsBasicResponse(CPedGroup *
                       pPedGroup, CPed * pThreatPed, CPed * pOriginatorPed, bool8 bDamageOriginator)
                       Unresolved local var: CTaskAllocator * pAllocator@[???] */
        bVar3 = IsKillTaskAppropriate((CPedGroup *)rEvent,pOtherPed);
        if (bVar3) {
          iVar2 = rEvent[0x49].m_iAccumulatedTime;
          this_00 = CTaskAllocator::operator_new(0x20);
          if ((char)iVar2 == '\0') {
                    /* Begin: inline void
                       CTaskAllocatorKillThreatsBasicRandomGroup(CTaskAllocatorKillThreatsBasicRandomGroup
                       * this, CPed * pThreatPed) */
            CTaskAllocatorKillThreatsBasic::CTaskAllocatorKillThreatsBasic(this_00,pOtherPed);
            (this_00->super_CTaskAllocator)._vptr_CTaskAllocator =
                 (_func_int **)&PTR__CTaskAllocatorKillThreatsBasic_0093bb08;
            return &this_00->super_CTaskAllocator;
          }
          CTaskAllocatorKillThreatsBasic::CTaskAllocatorKillThreatsBasic(this_00,pOtherPed);
          return &this_00->super_CTaskAllocator;
        }
      }
      ComputeFleePedResponse((CPedGroup *)rEvent,pOtherPed,(CPed *)pPedGroup,bDamageOriginator);
    }
  }
  return (CTaskAllocator *)0x0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6b02a4` | **SUBPIECE** | `(register, 0x4018, 1)` | `(register, 0x4018, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1 | `0x6b02b4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2 | `0x6b02b4` | **LOAD** | `(register, 0x4098, 8)` | `(const, 0x1b1, 4), (unique, 0x100000a0, 8)` | Load value from memory address |
| 3 | `0x6b02b4` | **CAST** | `(unique, 0x100000a0, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 4 | `0x6b02bc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 5 | `0x6b02bc` | **CBRANCH** | `` | `(ram, 0x6b0334, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 6 | `0x6b02c0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 7 | `0x6b02c0` | **PTRSUB** | `(unique, 0x10000052, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6b02c0` | **PTRSUB** | `(unique, 0x1000007b, 8)` | `(unique, 0x10000052, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x6b02c0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000007b, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x6b02c4` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x100000a8, 1), (const, 0x7, 1)` | Bitwise AND |
| 11 | `0x6b02c4` | **CAST** | `(unique, 0x100000a8, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 12 | `0x6b02c8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 13 | `0x6b02cc` | **CBRANCH** | `` | `(ram, 0x6b0334, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 14 | `0x6b02d0` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xe, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x6b02d0` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0x100000a9, 8)` | Load value from memory address |
| 16 | `0x6b02d0` | **CAST** | `(unique, 0x100000a9, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 17 | `0x6b02d4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0x5e6, 2)` | Integer equality comparison (==) |
| 18 | `0x6b02d8` | **CBRANCH** | `` | `(ram, 0x6b032c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 19 | `0x6b02dc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0x5e1, 2)` | Integer inequality comparison (!=) |
| 20 | `0x6b02e0` | **CBRANCH** | `` | `(ram, 0x6b031c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 21 | `0x6b02e4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0x5de, 2)` | Integer inequality comparison (!=) |
| 22 | `0x6b02e8` | **CBRANCH** | `` | `(ram, 0x6b0334, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 23 | `0x6b02f4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x6b19e8, 8), (unique, 0x100000c9, 8), (register, 0x4098, 8)` | Direct function call |
| 24 | `0x6b02f4` | **INDIRECT** | `(register, 0x4010, 8)` | `(register, 0x4010, 8), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x6b02f4` | **INDIRECT** | `(register, 0x4018, 1)` | `(register, 0x4018, 1), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x6b02f4` | **CAST** | `(unique, 0x100000c9, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 27 | `0x6b02f8` | **CBRANCH** | `` | `(ram, 0x6b031c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 28 | `0x6b02fc` | **LOAD** | `(unique, 0x1000009c, 4)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 29 | `0x6b02fc` | **PTRADD** | `(unique, 0x10000062, 8)` | `(register, 0x4008, 8), (const, 0x49, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 30 | `0x6b02fc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000062, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x6b02fc` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x1000009c, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 32 | `0x6b0304` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32de10, 8), (const, 0x20, 8)` | Direct function call |
| 33 | `0x6b0310` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 34 | `0x6b0310` | **CBRANCH** | `` | `(ram, 0x6b034c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 35 | `0x6b0314` | **CALL** | `` | `(ram, 0x31dde0, 8), (register, 0x4000, 8), (register, 0x4098, 8)` | Direct function call |
| 36 | `0x6b031c` | **MULTIEQUAL** | `(register, 0x4010, 8)` | `(register, 0x4010, 8), (register, 0x4010, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x6b031c` | **MULTIEQUAL** | `(register, 0x4018, 1)` | `(register, 0x4018, 1), (register, 0x4018, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x6b0324` | **CALL** | `` | `(ram, 0x6b0978, 8), (unique, 0x100000e9, 8), (register, 0x4098, 8), (...` | Direct function call |
| 39 | `0x6b0324` | **CAST** | `(unique, 0x100000e9, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 40 | `0x6b0324` | **CAST** | `(unique, 0x100000f1, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 41 | `0x6b0328` | **BRANCH** | `` | `(ram, 0x6b0334, 1)` | Unconditional jump to target address |
| 42 | `0x6b0330` | **CALL** | `` | `(ram, 0x6b0e40, 8), (unique, 0x100000b1, 8), (unique, 0x100000b9, 8),...` | Direct function call |
| 43 | `0x6b0330` | **CAST** | `(unique, 0x100000b1, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 44 | `0x6b0330` | **CAST** | `(unique, 0x100000b9, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 45 | `0x6b0330` | **CAST** | `(unique, 0x100000c1, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 46 | `0x6b0338` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 47 | `0x6b0338` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 48 | `0x6b0338` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 49 | `0x6b0338` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 50 | `0x6b0348` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 51 | `0x6b0348` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x100000e1, 8)` | Return from current function |
| 52 | `0x6b0348` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x100000d1, 8)` | Return from current function |
| 53 | `0x6b0348` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 54 | `0x6b0348` | **PTRSUB** | `(unique, 0x100000d1, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 55 | `0x6b0348` | **PTRSUB** | `(unique, 0x100000e1, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 56 | `0x6b034c` | **CALL** | `` | `(ram, 0x32bd10, 8), (register, 0x4000, 8), (register, 0x4098, 8)` | Direct function call |
| 57 | `0x6b035c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000008b, 8), (unique, 0x100000d9, 8)` | Store value to memory address |
| 58 | `0x6b035c` | **PTRSUB** | `(unique, 0x1000004a, 8)` | `(const, 0x0, 8), (const, 0x93bb08, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x6b035c` | **PTRSUB** | `(unique, 0x10000072, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x6b035c` | **PTRSUB** | `(unique, 0x1000008b, 8)` | `(unique, 0x10000072, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x6b035c` | **CAST** | `(unique, 0x100000d9, 8)` | `(unique, 0x1000004a, 8)` | Type cast without changing bit representation |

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
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |
| STORE | Store value to memory address |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pPedGroup | (register, 0x4010, 8) | ? | — | 301 | 441 | 140 |
| pPedGroup | (register, 0x4010, 8) | ? | — | 295 | 301 | 6 |
| pPedGroup | (register, 0x4010, 8) | ? | — | 295 | 435 | 140 |
| rEvent | (register, 0x4008, 8) | ? | — | 418 | 440 | 22 |
| pOtherPed | (register, 0x4098, 8) | ? | — | 23 | 416 | 393 |
| bDamageOriginator | (register, 0x4018, 1) | ? | — | 139 | 312 | 173 |
| bDamageOriginator | (register, 0x4018, 1) | ? | — | 306 | 312 | 6 |
| bDamageOriginator | (register, 0x4018, 1) | ? | — | 303 | 312 | 9 |
| pOriginatorPed | (register, 0x4018, 8) | ? | — | 303 | 303 | 0 |
| this_00 | (register, 0x4000, 8) | ? | — | 95 | 420 | 325 |
| bVar3 | (register, 0x4000, 1) | ? | — | 84 | 89 | 5 |
| iVar2 | (unique, 0x1000009c, 4) | ? | — | 91 | 429 | 338 |
| sVar1 | (unique, 0x4bb00, 2) | ? | — | 45 | 74 | 29 |
| this | (register, 0x4000, 8) | ? | — | 22 | 433 | 411 |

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
| this | CGroupEventHandler * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pPedGroup | (register, 0x4010, 8) | 0x6b031c | CAST@0x6b0324 |
| bDamageOriginator | (register, 0x4018, 1) | 0x6b031c | CALL@0x6b0324 |

### SSA Def-Use Graph

Nodes: 14 | Edges: 43

## Decompiler AST

Nodes: 138 | Edges: 137

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6b02a4 | — |
| block_1 | BlockNode | B1 | 0x6b02c0 | — |
| block_2 | BlockNode | B2 | 0x6b02d0 | — |
| block_3 | BlockNode | B3 | 0x6b032c | — |
| block_4 | BlockNode | B4 | 0x6b02dc | — |
| block_5 | BlockNode | B5 | 0x6b02e4 | — |
| block_6 | BlockNode | B6 | 0x6b0334 | — |
| block_7 | BlockNode | B7 | 0x6b02ec | — |
| block_8 | BlockNode | B8 | 0x6b02fc | — |
| block_9 | BlockNode | B9 | 0x6b0314 | — |
| block_10 | BlockNode | B10 | 0x6b0338 | — |
| block_11 | BlockNode | B11 | 0x6b031c | — |
| block_12 | BlockNode | B12 | 0x6b0334 | — |
| stmt_0 | StmtNode | assignment | 0x6b02a4 | 0 |
| expr_1 | ExprNode | (register, 0x4018, 1) (register, 0x4018, 8), (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x6b02b4 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8), (const, 0x1, 8) | — | — |
| stmt_4 | StmtNode | load | 0x6b02b4 | 2 |
| expr_5 | ExprNode | (register, 0x4098, 8) (const, 0x1b1, 4), (unique, 0x100000a0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6b02b4 | 3 |
| expr_7 | ExprNode | (unique, 0x100000a0, 8) (unique, 0xc200, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6b02bc | 4 |
| expr_9 | ExprNode | (unique, 0x31600, 1) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x6b02bc | 5 |
| expr_11 | ExprNode | None (ram, 0x6b0334, 1), (unique, 0x31600, 1) | — | — |
| stmt_12 | StmtNode | load | 0x6b02c0 | 6 |
| expr_13 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6b02c0 | 7 |
| expr_15 | ExprNode | (unique, 0x10000052, 8) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6b02c0 | 8 |
| expr_17 | ExprNode | (unique, 0x1000007b, 8) (unique, 0x10000052, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6b02c0 | 9 |
| expr_19 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000007b, 8), (const, 0x5a, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6b02c4 | 10 |
| expr_21 | ExprNode | (unique, 0x24300, 1) (unique, 0x100000a8, 1), (const, 0x7, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x6b02c4 | 11 |
| expr_23 | ExprNode | (unique, 0x100000a8, 1) (unique, 0x4a100, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x6b02c8 | 12 |
| expr_25 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x3, 1) | — | — |
| stmt_26 | StmtNode | branch | 0x6b02cc | 13 |
| expr_27 | ExprNode | None (ram, 0x6b0334, 1), (register, 0x108, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x6b02d0 | 14 |
| expr_29 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xe, 8), (const, 0x1, 8) | — | — |
| stmt_30 | StmtNode | load | 0x6b02d0 | 15 |
| expr_31 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0x100000a9, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6b02d0 | 16 |
| expr_33 | ExprNode | (unique, 0x100000a9, 8) (unique, 0xbe00, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6b02d4 | 17 |
| expr_35 | ExprNode | (register, 0x108, 1) (unique, 0x4bb00, 2), (const, 0x5e6, 2) | — | — |
| stmt_36 | StmtNode | branch | 0x6b02d8 | 18 |
| expr_37 | ExprNode | None (ram, 0x6b032c, 1), (register, 0x108, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x6b02dc | 19 |
| expr_39 | ExprNode | (register, 0x108, 1) (unique, 0x4bb00, 2), (const, 0x5e1, 2) | — | — |
| stmt_40 | StmtNode | branch | 0x6b02e0 | 20 |
| expr_41 | ExprNode | None (ram, 0x6b031c, 1), (register, 0x108, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x6b02e4 | 21 |
| expr_43 | ExprNode | (register, 0x108, 1) (unique, 0x4bb00, 2), (const, 0x5de, 2) | — | — |
| stmt_44 | StmtNode | branch | 0x6b02e8 | 22 |
| expr_45 | ExprNode | None (ram, 0x6b0334, 1), (register, 0x108, 1) | — | — |
| stmt_46 | StmtNode | call | 0x6b02f4 | 23 |
| expr_47 | ExprNode | (register, 0x4000, 1) (ram, 0x6b19e8, 8), (unique, 0x100000c9, 8), (register,... | — | — |
| stmt_48 | StmtNode | assignment | 0x6b02f4 | 24 |
| expr_49 | ExprNode | (register, 0x4010, 8) (register, 0x4010, 8), (const, 0x54, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x6b02f4 | 25 |
| expr_51 | ExprNode | (register, 0x4018, 1) (register, 0x4018, 1), (const, 0x54, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x6b02f4 | 26 |
| expr_53 | ExprNode | (unique, 0x100000c9, 8) (register, 0x4008, 8) | — | — |
| stmt_54 | StmtNode | branch | 0x6b02f8 | 27 |
| expr_55 | ExprNode | None (ram, 0x6b031c, 1), (register, 0x4000, 1) | — | — |
| stmt_56 | StmtNode | load | 0x6b02fc | 28 |
| expr_57 | ExprNode | (unique, 0x1000009c, 4) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6b02fc | 29 |
| expr_59 | ExprNode | (unique, 0x10000062, 8) (register, 0x4008, 8), (const, 0x49, 8), (const, 0x10... | — | — |
| stmt_60 | StmtNode | assignment | 0x6b02fc | 30 |
| expr_61 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000062, 8), (const, 0x8, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6b02fc | 31 |
| expr_63 | ExprNode | (unique, 0x4a100, 1) (unique, 0x1000009c, 4), (const, 0x0, 4) | — | — |
| stmt_64 | StmtNode | call | 0x6b0304 | 32 |
| expr_65 | ExprNode | (register, 0x4000, 8) (ram, 0x32de10, 8), (const, 0x20, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6b0310 | 33 |
| expr_67 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_68 | StmtNode | branch | 0x6b0310 | 34 |
| expr_69 | ExprNode | None (ram, 0x6b034c, 1), (unique, 0x31500, 1) | — | — |
| stmt_70 | StmtNode | call | 0x6b0314 | 35 |
| expr_71 | ExprNode | None (ram, 0x31dde0, 8), (register, 0x4000, 8), (register, 0x4098, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6b031c | 36 |
| expr_73 | ExprNode | (register, 0x4010, 8) (register, 0x4010, 8), (register, 0x4010, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x6b031c | 37 |
| expr_75 | ExprNode | (register, 0x4018, 1) (register, 0x4018, 1), (register, 0x4018, 1) | — | — |
| stmt_76 | StmtNode | call | 0x6b0324 | 38 |
| expr_77 | ExprNode | None (ram, 0x6b0978, 8), (unique, 0x100000e9, 8), (register, 0x4098, 8), (uni... | — | — |
| stmt_78 | StmtNode | assignment | 0x6b0324 | 39 |
| expr_79 | ExprNode | (unique, 0x100000e9, 8) (register, 0x4008, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x6b0324 | 40 |
| expr_81 | ExprNode | (unique, 0x100000f1, 8) (register, 0x4010, 8) | — | — |
| stmt_82 | StmtNode | branch | 0x6b0328 | 41 |
| expr_83 | ExprNode | None (ram, 0x6b0334, 1) | — | — |
| stmt_84 | StmtNode | call | 0x6b0330 | 42 |
| expr_85 | ExprNode | None (ram, 0x6b0e40, 8), (unique, 0x100000b1, 8), (unique, 0x100000b9, 8), (u... | — | — |
| stmt_86 | StmtNode | assignment | 0x6b0330 | 43 |
| expr_87 | ExprNode | (unique, 0x100000b1, 8) (register, 0x4000, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x6b0330 | 44 |
| expr_89 | ExprNode | (unique, 0x100000b9, 8) (register, 0x4008, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x6b0330 | 45 |
| expr_91 | ExprNode | (unique, 0x100000c1, 8) (register, 0x4010, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x6b0338 | 46 |
| expr_93 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x6b0338 | 47 |
| expr_95 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x6b0338 | 48 |
| expr_97 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x6b0338 | 49 |
| expr_99 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | return | 0x6b0348 | 50 |
| expr_101 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_102 | StmtNode | return | 0x6b0348 | 51 |
| expr_103 | ExprNode | None (const, 0x0, 8), (unique, 0x100000e1, 8) | — | — |
| stmt_104 | StmtNode | return | 0x6b0348 | 52 |
| expr_105 | ExprNode | None (const, 0x0, 8), (unique, 0x100000d1, 8) | — | — |
| stmt_106 | StmtNode | return | 0x6b0348 | 53 |
| expr_107 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x6b0348 | 54 |
| expr_109 | ExprNode | (unique, 0x100000d1, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x6b0348 | 55 |
| expr_111 | ExprNode | (unique, 0x100000e1, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_112 | StmtNode | call | 0x6b034c | 56 |
| expr_113 | ExprNode | None (ram, 0x32bd10, 8), (register, 0x4000, 8), (register, 0x4098, 8) | — | — |
| stmt_114 | StmtNode | store | 0x6b035c | 57 |
| expr_115 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000008b, 8), (unique, 0x100000d9, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x6b035c | 58 |
| expr_117 | ExprNode | (unique, 0x1000004a, 8) (const, 0x0, 8), (const, 0x93bb08, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x6b035c | 59 |
| expr_119 | ExprNode | (unique, 0x10000072, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x6b035c | 60 |
| expr_121 | ExprNode | (unique, 0x1000008b, 8) (unique, 0x10000072, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x6b035c | 61 |
| expr_123 | ExprNode | (unique, 0x100000d9, 8) (unique, 0x1000004a, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6b02a4 | (register, 0x4018, 1) = subpiece((register, 0x4018, 8), (const, 0x0, 4)) | (register, 0x4018, 1) | (register, 0x4018, 8), (const, 0x0, 4) | inferred |
| 1 | 0x6b02b4 | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x18, 8), (const, 0x1, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8), (const, 0x1, 8) | inferred |
| 2 | 0x6b02b4 | (register, 0x4098, 8) = *((const, 0x1b1, 4)) | (register, 0x4098, 8) | (const, 0x1b1, 4), (unique, 0x100000a0, 8) | exact |
| 3 | 0x6b02b4 | (unique, 0x100000a0, 8) = cast((unique, 0xc200, 8)) | (unique, 0x100000a0, 8) | (unique, 0xc200, 8) | inferred |
| 4 | 0x6b02bc | (unique, 0x31600, 1) = int_notequal((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 5 | 0x6b02bc | if ((unique, 0x31600, 1)) goto (ram, 0x6b0334, 1) |  | (ram, 0x6b0334, 1), (unique, 0x31600, 1) | inferred |
| 6 | 0x6b02c0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 7 | 0x6b02c0 | (unique, 0x10000052, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x10000052, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 8 | 0x6b02c0 | (unique, 0x1000007b, 8) = ptrsub((unique, 0x10000052, 8), (const, 0x0, 8)) | (unique, 0x1000007b, 8) | (unique, 0x10000052, 8), (const, 0x0, 8) | inferred |
| 9 | 0x6b02c0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000007b, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000007b, 8), (const, 0x5a, 8) | inferred |
| 10 | 0x6b02c4 | (unique, 0x24300, 1) = int_and((unique, 0x100000a8, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x100000a8, 1), (const, 0x7, 1) | inferred |
| 11 | 0x6b02c4 | (unique, 0x100000a8, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100000a8, 1) | (unique, 0x4a100, 1) | inferred |
| 12 | 0x6b02c8 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x3, 1) | inferred |
| 13 | 0x6b02cc | if ((register, 0x108, 1)) goto (ram, 0x6b0334, 1) |  | (ram, 0x6b0334, 1), (register, 0x108, 1) | inferred |
| 14 | 0x6b02d0 | (unique, 0xbe00, 8) = ptradd((register, 0x4000, 8), (const, 0xe, 8), (const, 0x1, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xe, 8), (const, 0x1, 8) | inferred |
| 15 | 0x6b02d0 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0x100000a9, 8) | exact |
| 16 | 0x6b02d0 | (unique, 0x100000a9, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x100000a9, 8) | (unique, 0xbe00, 8) | inferred |
| 17 | 0x6b02d4 | (register, 0x108, 1) = int_equal((unique, 0x4bb00, 2), (const, 0x5e6, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0x5e6, 2) | inferred |
| 18 | 0x6b02d8 | if ((register, 0x108, 1)) goto (ram, 0x6b032c, 1) |  | (ram, 0x6b032c, 1), (register, 0x108, 1) | inferred |
| 19 | 0x6b02dc | (register, 0x108, 1) = int_notequal((unique, 0x4bb00, 2), (const, 0x5e1, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0x5e1, 2) | inferred |
| 20 | 0x6b02e0 | if ((register, 0x108, 1)) goto (ram, 0x6b031c, 1) |  | (ram, 0x6b031c, 1), (register, 0x108, 1) | inferred |
| 21 | 0x6b02e4 | (register, 0x108, 1) = int_notequal((unique, 0x4bb00, 2), (const, 0x5de, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0x5de, 2) | inferred |
| 22 | 0x6b02e8 | if ((register, 0x108, 1)) goto (ram, 0x6b0334, 1) |  | (ram, 0x6b0334, 1), (register, 0x108, 1) | inferred |
| 23 | 0x6b02f4 | (register, 0x4000, 1) = (ram, 0x6b19e8, 8)((unique, 0x100000c9, 8), (register, 0x4098, 8)) | (register, 0x4000, 1) | (ram, 0x6b19e8, 8), (unique, 0x100000c9, 8), (register, 0x4098, 8) | inferred |
| 24 | 0x6b02f4 | (register, 0x4010, 8) = indirect((register, 0x4010, 8), (const, 0x54, 4)) | (register, 0x4010, 8) | (register, 0x4010, 8), (const, 0x54, 4) | inferred |
| 25 | 0x6b02f4 | (register, 0x4018, 1) = indirect((register, 0x4018, 1), (const, 0x54, 4)) | (register, 0x4018, 1) | (register, 0x4018, 1), (const, 0x54, 4) | inferred |
| 26 | 0x6b02f4 | (unique, 0x100000c9, 8) = cast((register, 0x4008, 8)) | (unique, 0x100000c9, 8) | (register, 0x4008, 8) | inferred |
| 27 | 0x6b02f8 | if ((register, 0x4000, 1)) goto (ram, 0x6b031c, 1) |  | (ram, 0x6b031c, 1), (register, 0x4000, 1) | inferred |
| 28 | 0x6b02fc | (unique, 0x1000009c, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000009c, 4) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 29 | 0x6b02fc | (unique, 0x10000062, 8) = ptradd((register, 0x4008, 8), (const, 0x49, 8), (const, 0x10, 8)) | (unique, 0x10000062, 8) | (register, 0x4008, 8), (const, 0x49, 8), (const, 0x10, 8) | inferred |
| 30 | 0x6b02fc | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000062, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000062, 8), (const, 0x8, 8) | inferred |
| 31 | 0x6b02fc | (unique, 0x4a100, 1) = subpiece((unique, 0x1000009c, 4), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x1000009c, 4), (const, 0x0, 4) | inferred |
| 32 | 0x6b0304 | (register, 0x4000, 8) = (ram, 0x32de10, 8)((const, 0x20, 8)) | (register, 0x4000, 8) | (ram, 0x32de10, 8), (const, 0x20, 8) | inferred |
| 33 | 0x6b0310 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 34 | 0x6b0310 | if ((unique, 0x31500, 1)) goto (ram, 0x6b034c, 1) |  | (ram, 0x6b034c, 1), (unique, 0x31500, 1) | inferred |
| 35 | 0x6b0314 | (ram, 0x31dde0, 8)((register, 0x4000, 8), (register, 0x4098, 8)) |  | (ram, 0x31dde0, 8), (register, 0x4000, 8), (register, 0x4098, 8) | inferred |
| 36 | 0x6b031c | (register, 0x4010, 8) = phi((register, 0x4010, 8), (register, 0x4010, 8)) | (register, 0x4010, 8) | (register, 0x4010, 8), (register, 0x4010, 8) | inferred |
| 37 | 0x6b031c | (register, 0x4018, 1) = phi((register, 0x4018, 1), (register, 0x4018, 1)) | (register, 0x4018, 1) | (register, 0x4018, 1), (register, 0x4018, 1) | inferred |
| 38 | 0x6b0324 | (ram, 0x6b0978, 8)((unique, 0x100000e9, 8), (register, 0x4098, 8), (unique, 0x100000f1, 8), (register, 0x4018, 1)) |  | (ram, 0x6b0978, 8), (unique, 0x100000e9, 8), (register, 0x4098, 8),... | inferred |
| 39 | 0x6b0324 | (unique, 0x100000e9, 8) = cast((register, 0x4008, 8)) | (unique, 0x100000e9, 8) | (register, 0x4008, 8) | inferred |
| 40 | 0x6b0324 | (unique, 0x100000f1, 8) = cast((register, 0x4010, 8)) | (unique, 0x100000f1, 8) | (register, 0x4010, 8) | inferred |
| 41 | 0x6b0328 | branch((ram, 0x6b0334, 1)) |  | (ram, 0x6b0334, 1) | inferred |
| 42 | 0x6b0330 | (ram, 0x6b0e40, 8)((unique, 0x100000b1, 8), (unique, 0x100000b9, 8), (unique, 0x100000c1, 8)) |  | (ram, 0x6b0e40, 8), (unique, 0x100000b1, 8), (unique, 0x100000b9, 8... | inferred |
| 43 | 0x6b0330 | (unique, 0x100000b1, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000b1, 8) | (register, 0x4000, 8) | inferred |
| 44 | 0x6b0330 | (unique, 0x100000b9, 8) = cast((register, 0x4008, 8)) | (unique, 0x100000b9, 8) | (register, 0x4008, 8) | inferred |
| 45 | 0x6b0330 | (unique, 0x100000c1, 8) = cast((register, 0x4010, 8)) | (unique, 0x100000c1, 8) | (register, 0x4010, 8) | inferred |
| 46 | 0x6b0338 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 47 | 0x6b0338 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 48 | 0x6b0338 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 49 | 0x6b0338 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 50 | 0x6b0348 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 51 | 0x6b0348 | return (unique, 0x100000e1, 8) |  | (const, 0x0, 8), (unique, 0x100000e1, 8) | inferred |
| 52 | 0x6b0348 | return (unique, 0x100000d1, 8) |  | (const, 0x0, 8), (unique, 0x100000d1, 8) | inferred |
| 53 | 0x6b0348 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 54 | 0x6b0348 | (unique, 0x100000d1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100000d1, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 55 | 0x6b0348 | (unique, 0x100000e1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100000e1, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 56 | 0x6b034c | (ram, 0x32bd10, 8)((register, 0x4000, 8), (register, 0x4098, 8)) |  | (ram, 0x32bd10, 8), (register, 0x4000, 8), (register, 0x4098, 8) | inferred |
| 57 | 0x6b035c | *((unique, 0x1000008b, 8)) = (unique, 0x100000d9, 8) |  | (const, 0x1b1, 4), (unique, 0x1000008b, 8), (unique, 0x100000d9, 8) | exact |
| 58 | 0x6b035c | (unique, 0x1000004a, 8) = ptrsub((const, 0x0, 8), (const, 0x93bb08, 8)) | (unique, 0x1000004a, 8) | (const, 0x0, 8), (const, 0x93bb08, 8) | inferred |
| 59 | 0x6b035c | (unique, 0x10000072, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000072, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 60 | 0x6b035c | (unique, 0x1000008b, 8) = ptrsub((unique, 0x10000072, 8), (const, 0x0, 8)) | (unique, 0x1000008b, 8) | (unique, 0x10000072, 8), (const, 0x0, 8) | inferred |
| 61 | 0x6b035c | (unique, 0x100000d9, 8) = cast((unique, 0x1000004a, 8)) | (unique, 0x100000d9, 8) | (unique, 0x1000004a, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x6b02a4\n0x6b02bc"]
    BB1["Block 1\n0x6b02c0\n0x6b02cc"]
    BB2["Block 2\n0x6b02d0\n0x6b02d8"]
    BB3["Block 3\n0x6b032c\n0x6b0330"]
    BB4["Block 4\n0x6b02dc\n0x6b02e0"]
    BB5["Block 5\n0x6b02e4\n0x6b02e8"]
    BB6["Block 6\n0x6b0334\n0x6b0348"]
    BB7["Block 7\n0x6b02ec\n0x6b02f8"]
    BB8["Block 8\n0x6b02fc\n0x6b0310"]
    BB9["Block 9\n0x6b0314\n0x6b0348"]
    BB10["Block 10\n0x6b0338\n0x6b0360"]
    BB11["Block 11\n0x6b031c\n0x6b0328"]
    BB12["Block 12\n0x6b0334\n0x6b0348"]
    BB0 -->|"branch false"| BB12
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB12
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB12
    BB4 -->|"branch false"| BB11
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB12
    BB7 -->|"branch false"| BB11
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
    BB11 -->|"fallthrough"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6b02a4 | 0x6b02bc | 0 | 2 |
| 1 | 0x6b02c0 | 0x6b02cc | 1 | 2 |
| 2 | 0x6b02d0 | 0x6b02d8 | 1 | 2 |
| 3 | 0x6b032c | 0x6b0330 | 1 | 1 |
| 4 | 0x6b02dc | 0x6b02e0 | 1 | 2 |
| 5 | 0x6b02e4 | 0x6b02e8 | 1 | 2 |
| 6 | 0x6b0334 | 0x6b0348 | 1 | 0 |
| 7 | 0x6b02ec | 0x6b02f8 | 1 | 2 |
| 8 | 0x6b02fc | 0x6b0310 | 1 | 2 |
| 9 | 0x6b0314 | 0x6b0348 | 1 | 0 |
| 10 | 0x6b0338 | 0x6b0360 | 1 | 0 |
| 11 | 0x6b031c | 0x6b0328 | 2 | 1 |
| 12 | 0x6b0334 | 0x6b0348 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 13 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x6b02a4\n0x6b02bf"]
    BB1["Block 1\n0x6b02c0\n0x6b02cf"]
    BB2["Block 2\n0x6b02d0\n0x6b02db"]
    BB3["Block 3\n0x6b02dc\n0x6b02e3"]
    BB4["Block 4\n0x6b02e4\n0x6b02eb"]
    BB5["Block 5\n0x6b02ec\n0x6b02fb"]
    BB6["Block 6\n0x6b02fc\n0x6b0313"]
    BB7["Block 7\n0x6b0314\n0x6b031b"]
    BB8["Block 8\n0x6b031c\n0x6b032b"]
    BB9["Block 9\n0x6b032c\n0x6b0333"]
    BB10["Block 10\n0x6b0334\n0x6b0337"]
    BB11["Block 11\n0x6b0338\n0x6b034b"]
    BB12["Block 12\n0x6b034c\n0x6b0363"]
    BB0 -->|"CONDITIONAL JUMP"| BB10
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB10
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB9
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB8
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB10
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB12
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB11
    BB8 -->|"UNCONDITIONAL JUMP"| BB10
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB12 -->|"UNCONDITIONAL JUMP"| BB11
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6b02a4 | 0x6b02bf | 7 |
| 1 | 0x6b02c0 | 0x6b02cf | 4 |
| 2 | 0x6b02d0 | 0x6b02db | 3 |
| 3 | 0x6b02dc | 0x6b02e3 | 2 |
| 4 | 0x6b02e4 | 0x6b02eb | 2 |
| 5 | 0x6b02ec | 0x6b02fb | 4 |
| 6 | 0x6b02fc | 0x6b0313 | 6 |
| 7 | 0x6b0314 | 0x6b031b | 2 |
| 8 | 0x6b031c | 0x6b032b | 4 |
| 9 | 0x6b032c | 0x6b0333 | 2 |
| 10 | 0x6b0334 | 0x6b0337 | 1 |
| 11 | 0x6b0338 | 0x6b034b | 5 |
| 12 | 0x6b034c | 0x6b0363 | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 5 | 7 |
| 7 | 8 |
| 8 | 9 |
| 8 | 10 |
| 4 | 11 |
| 0 | 12 |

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
| call_arg | callee: (ram, 0x6b0e40, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(unique, 0x100000e1 |
| return | ['(const, 0x0, 8)', '(unique, 0x100000d1 |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x32bd10, 8) |
| global_write | addr: (unique, 0x1000008b, 8) |

## Call Graph

```mermaid
flowchart LR
    ComputeResponseShotFired["ComputeResponseShotFired"]
    ComputeEventResponseTasks_caller["ComputeEventResponseTasks"]
    ComputeEventResponseTasks_caller --> ComputeResponseShotFired
    IsKillTaskAppropriate_callee["IsKillTaskAppropriate"]
    ComputeResponseShotFired -->|"call"| IsKillTaskAppropriate_callee
    operator_new_callee["operator_new"]
    ComputeResponseShotFired -->|"call"| operator_new_callee
    CTaskAllocatorKillThreatsBasic_callee["CTaskAllocatorKillThreatsBasic"]
    ComputeResponseShotFired -->|"call"| CTaskAllocatorKillThreatsBasic_callee
    ComputeFleePedResponse_callee["ComputeFleePedResponse"]
    ComputeResponseShotFired -->|"call"| ComputeFleePedResponse_callee
    ComputeMemberResponses_callee["ComputeMemberResponses"]
    ComputeResponseShotFired -->|"call"| ComputeMemberResponses_callee
    CTaskAllocatorKillThreatsBasic_callee["CTaskAllocatorKillThreatsBasic"]
    ComputeResponseShotFired -->|"call"| CTaskAllocatorKillThreatsBasic_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ComputeEventResponseTasks` | `CGroupEventHandler` | `0x6aeab0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsKillTaskAppropriate` | `CGroupEventHandler` | `0x6b19e8` | `0x6b02f4` | No | No |  |
| `operator_new` | `CTaskAllocator` | `0x32de10` | `0x6b0304` | No | Yes | operator_new |
| `CTaskAllocatorKillThreatsBasic` | `CTaskAllocatorKillThreatsBasic` | `0x31dde0` | `0x6b0314` | No | Yes | CTaskAllocatorKillThreatsBasic |
| `ComputeFleePedResponse` | `CGroupEventHandler` | `0x6b0978` | `0x6b0324` | No | No |  |
| `ComputeMemberResponses` | `CGroupEventHandler` | `0x6b0e40` | `0x6b0330` | No | No |  |
| `CTaskAllocatorKillThreatsBasic` | `CTaskAllocatorKillThreatsBasic` | `0x32bd10` | `0x6b034c` | No | Yes | CTaskAllocatorKillThreatsBasic |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87d618` | — | — | INDIRECTION | No | Yes |
| `0x8e4e58` | — | — | DATA | No | Yes |
| `0x6aebcc` | CGroupEventHandler::ComputeEventResponseTasks | CGroupEventHandler | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CGroupEventHandler::ComputeResponseShotFired | CGroupEventHandler | WRITE | Yes | Yes |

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

