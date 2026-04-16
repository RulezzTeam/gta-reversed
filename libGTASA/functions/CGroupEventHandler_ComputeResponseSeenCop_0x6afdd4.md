# Function: `ComputeResponseSeenCop`

> **Qualified Name:** `CGroupEventHandler::ComputeResponseSeenCop`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6afdd4` |
| **Signature** | `CTaskAllocator * ComputeResponseSeenCop(CGroupEventHandler * this, CEvent * rEvent, CPedGroup * pPedGroup, CPed * pOriginatorPed)` |
| **Return Type** | `CTaskAllocator *` |
| **Namespace** | `CGroupEventHandler` |
| **Class** | `CGroupEventHandler` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 44 |
| **Body Range** | `0x6afdd4` .. `0x6afe83` |

## Function Metadata

**Comment:**

PedGroup.cpp:2219
DWARF DIE: db3a14
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6afdd4
 * Qualified namespace: CGroupEventHandler
 * Class / struct (namespace): CGroupEventHandler
 * Signature: CTaskAllocator * ComputeResponseSeenCop(CGroupEventHandler * this, CEvent * rEvent, CPedGroup * pPedGroup, CPed * pOriginatorPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsKillTaskAppropriate @ 0x6b19e8 | CGroupEventHandler
 * CALLEE: operator_new @ 0x32de10 | CTaskAllocator
 * CALLEE: CTaskAllocatorKillThreatsBasic @ 0x31dde0 | CTaskAllocatorKillThreatsBasic
 * CALLEE: ComputeFleePedResponse @ 0x6b0978 | CGroupEventHandler
 * CALLEE: ComputeHandSignalResponse @ 0x6b1550 | CGroupEventHandler
 * CALLEE: CTaskAllocatorKillThreatsBasic @ 0x32bd10 | CTaskAllocatorKillThreatsBasic
 * TYPE: CGroupEventHandler * | CGroupEventHandler
 * TYPE: CPed * | CPed
 * TYPE: short | short
 * TYPE: int | int
 * TYPE: bool | bool
 * TYPE: CTaskAllocatorKillThreatsBasic * | CTaskAllocatorKillThreatsBasic
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: CPedGroup * | CPedGroup
 * TYPE: CEvent * | CEvent
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PedGroup.cpp:2219
   DWARF DIE: db3a14
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

CTaskAllocator * __thiscall
CGroupEventHandler::ComputeResponseSeenCop
          (CGroupEventHandler *this,CEvent *rEvent,CPedGroup *pPedGroup,CPed *pOriginatorPed)

{
  short sVar1;
  int iVar2;
  bool bVar3;
  CTaskAllocatorKillThreatsBasic *this_00;
  bool8 bDamageOriginator;
  CPed *pThreatPed;
  
                    /* Unresolved local var: CEventSeenCop * rEventSeenCop@[???]
                       Unresolved local var: int iGroupTaskType@[???]
                       Unresolved local var: CPed * pInflictorPed@[???]
                       Unresolved local var: CTaskAllocator * pAllocator@[???]
                       Unresolved local var: CPedGroupIntelligence * pIntelligence@[???] */
  bDamageOriginator = (bool8)pOriginatorPed;
  sVar1 = *(short *)(this + 0xe);
                    /* Begin: inline CPed * GetAcquaintancePed(CEventAcquaintancePed * this) */
  pThreatPed = *(CPed **)(this + 0x18);
  if (sVar1 == 0x5eb) {
    ComputeHandSignalResponse((CPedGroup *)rEvent,pThreatPed,(CPed *)pPedGroup);
  }
  else {
    if (sVar1 != 0x5e1) {
      if (sVar1 != 0x5de) {
        return (CTaskAllocator *)0x0;
      }
                    /* Begin: inline CTaskAllocator * ComputeKillThreatsBasicResponse(CPedGroup *
                       pPedGroup, CPed * pThreatPed, CPed * pOriginatorPed, bool8 bDamageOriginator)
                       Unresolved local var: CTaskAllocator * pAllocator@[???] */
      bVar3 = IsKillTaskAppropriate((CPedGroup *)rEvent,pThreatPed);
      if (bVar3) {
        iVar2 = rEvent[0x49].m_iAccumulatedTime;
        this_00 = CTaskAllocator::operator_new(0x20);
        if ((char)iVar2 == '\0') {
                    /* Begin: inline void
                       CTaskAllocatorKillThreatsBasicRandomGroup(CTaskAllocatorKillThreatsBasicRandomGroup
                       * this, CPed * pThreatPed) */
          CTaskAllocatorKillThreatsBasic::CTaskAllocatorKillThreatsBasic(this_00,pThreatPed);
          (this_00->super_CTaskAllocator)._vptr_CTaskAllocator =
               (_func_int **)&PTR__CTaskAllocatorKillThreatsBasic_0093bb08;
          return &this_00->super_CTaskAllocator;
        }
        CTaskAllocatorKillThreatsBasic::CTaskAllocatorKillThreatsBasic(this_00,pThreatPed);
        return &this_00->super_CTaskAllocator;
      }
    }
    ComputeFleePedResponse((CPedGroup *)rEvent,pThreatPed,(CPed *)pPedGroup,bDamageOriginator);
  }
  return (CTaskAllocator *)0x0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6afdd4` | **SUBPIECE** | `(register, 0x4018, 1)` | `(register, 0x4018, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1 | `0x6afde4` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xe, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2 | `0x6afde4` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0x10000072, 8)` | Load value from memory address |
| 3 | `0x6afde4` | **CAST** | `(unique, 0x10000072, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 4 | `0x6afde8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5 | `0x6afde8` | **LOAD** | `(register, 0x4098, 8)` | `(const, 0x1b1, 4), (unique, 0x1000007a, 8)` | Load value from memory address |
| 6 | `0x6afde8` | **CAST** | `(unique, 0x1000007a, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 7 | `0x6afdf0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0x5eb, 2)` | Integer equality comparison (==) |
| 8 | `0x6afdf4` | **CBRANCH** | `` | `(ram, 0x6afe48, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 9 | `0x6afdf8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0x5e1, 2)` | Integer inequality comparison (!=) |
| 10 | `0x6afdfc` | **CBRANCH** | `` | `(ram, 0x6afe38, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 11 | `0x6afe00` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0x5de, 2)` | Integer inequality comparison (!=) |
| 12 | `0x6afe04` | **CBRANCH** | `` | `(ram, 0x6afe54, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 13 | `0x6afe10` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x6b19e8, 8), (unique, 0x10000092, 8), (register, 0x4098, 8)` | Direct function call |
| 14 | `0x6afe10` | **INDIRECT** | `(register, 0x4010, 8)` | `(register, 0x4010, 8), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x6afe10` | **INDIRECT** | `(register, 0x4018, 1)` | `(register, 0x4018, 1), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x6afe10` | **CAST** | `(unique, 0x10000092, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 17 | `0x6afe14` | **CBRANCH** | `` | `(ram, 0x6afe38, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 18 | `0x6afe18` | **LOAD** | `(unique, 0x1000006e, 4)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 19 | `0x6afe18` | **PTRADD** | `(unique, 0x1000004c, 8)` | `(register, 0x4008, 8), (const, 0x49, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x6afe18` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000004c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x6afe18` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x1000006e, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 22 | `0x6afe20` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32de10, 8), (const, 0x20, 8)` | Direct function call |
| 23 | `0x6afe2c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 24 | `0x6afe2c` | **CBRANCH** | `` | `(ram, 0x6afe6c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 25 | `0x6afe30` | **CALL** | `` | `(ram, 0x31dde0, 8), (register, 0x4000, 8), (register, 0x4098, 8)` | Direct function call |
| 26 | `0x6afe38` | **MULTIEQUAL** | `(register, 0x4010, 8)` | `(register, 0x4010, 8), (register, 0x4010, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x6afe38` | **MULTIEQUAL** | `(register, 0x4018, 1)` | `(register, 0x4018, 1), (register, 0x4018, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x6afe40` | **CALL** | `` | `(ram, 0x6b0978, 8), (unique, 0x100000b2, 8), (register, 0x4098, 8), (...` | Direct function call |
| 29 | `0x6afe40` | **CAST** | `(unique, 0x100000b2, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 30 | `0x6afe40` | **CAST** | `(unique, 0x100000ba, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 31 | `0x6afe44` | **BRANCH** | `` | `(ram, 0x6afe54, 1)` | Unconditional jump to target address |
| 32 | `0x6afe50` | **CALL** | `` | `(ram, 0x6b1550, 8), (unique, 0x10000082, 8), (register, 0x4098, 8), (...` | Direct function call |
| 33 | `0x6afe50` | **CAST** | `(unique, 0x10000082, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 34 | `0x6afe50` | **CAST** | `(unique, 0x1000008a, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 35 | `0x6afe58` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 36 | `0x6afe58` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 37 | `0x6afe58` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 38 | `0x6afe58` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 39 | `0x6afe68` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 40 | `0x6afe68` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x100000aa, 8)` | Return from current function |
| 41 | `0x6afe68` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x1000009a, 8)` | Return from current function |
| 42 | `0x6afe68` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 43 | `0x6afe68` | **PTRSUB** | `(unique, 0x1000009a, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 44 | `0x6afe68` | **PTRSUB** | `(unique, 0x100000aa, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 45 | `0x6afe6c` | **CALL** | `` | `(ram, 0x32bd10, 8), (register, 0x4000, 8), (register, 0x4098, 8)` | Direct function call |
| 46 | `0x6afe7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000065, 8), (unique, 0x100000a2, 8)` | Store value to memory address |
| 47 | `0x6afe7c` | **PTRSUB** | `(unique, 0x10000044, 8)` | `(const, 0x0, 8), (const, 0x93bb08, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x6afe7c` | **PTRSUB** | `(unique, 0x1000005c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x6afe7c` | **PTRSUB** | `(unique, 0x10000065, 8)` | `(unique, 0x1000005c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x6afe7c` | **CAST** | `(unique, 0x100000a2, 8)` | `(unique, 0x10000044, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| PTRADD | Pointer arithmetic with element-size scaling |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |
| STORE | Store value to memory address |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 22 | 25 | 3 |
| pOriginatorPed | (register, 0x4018, 8) | ? | — | 277 | 277 | 0 |
| sVar1 | (unique, 0x4bb00, 2) | ? | — | 23 | 55 | 32 |
| iVar2 | (unique, 0x1000006e, 4) | ? | — | 72 | 388 | 316 |
| bVar3 | (register, 0x4000, 1) | ? | — | 65 | 70 | 5 |
| this_00 | (register, 0x4000, 8) | ? | — | 76 | 382 | 306 |
| bDamageOriginator | (register, 0x4018, 1) | ? | — | 120 | 286 | 166 |
| bDamageOriginator | (register, 0x4018, 1) | ? | — | 280 | 286 | 6 |
| bDamageOriginator | (register, 0x4018, 1) | ? | — | 277 | 286 | 9 |
| pThreatPed | (register, 0x4098, 8) | ? | — | 26 | 126 | 100 |
| pPedGroup | (register, 0x4010, 8) | ? | — | 275 | 398 | 123 |
| pPedGroup | (register, 0x4010, 8) | ? | — | 269 | 275 | 6 |
| pPedGroup | (register, 0x4010, 8) | ? | — | 269 | 392 | 123 |
| rEvent | (register, 0x4008, 8) | ? | — | 380 | 397 | 17 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CGroupEventHandler * | 1 |
| pOriginatorPed | CPed * | 1 |
| pPedGroup | CPedGroup * | 3 |
| rEvent | CEvent * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CGroupEventHandler * | (register, 0x4000, 8) |
| this_00 | CTaskAllocatorKillThreatsBasic * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bDamageOriginator | (register, 0x4018, 1) | 0x6afe38 | CALL@0x6afe40 |
| pPedGroup | (register, 0x4010, 8) | 0x6afe38 | CAST@0x6afe40 |

### SSA Def-Use Graph

Nodes: 14 | Edges: 41

## Decompiler AST

Nodes: 114 | Edges: 113

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6afdd4 | — |
| block_1 | BlockNode | B1 | 0x6afe48 | — |
| block_2 | BlockNode | B2 | 0x6afdf8 | — |
| block_3 | BlockNode | B3 | 0x6afe00 | — |
| block_4 | BlockNode | B4 | 0x6afe54 | — |
| block_5 | BlockNode | B5 | 0x6afe08 | — |
| block_6 | BlockNode | B6 | 0x6afe18 | — |
| block_7 | BlockNode | B7 | 0x6afe30 | — |
| block_8 | BlockNode | B8 | 0x6afe58 | — |
| block_9 | BlockNode | B9 | 0x6afe38 | — |
| block_10 | BlockNode | B10 | 0x6afe54 | — |
| stmt_0 | StmtNode | assignment | 0x6afdd4 | 0 |
| expr_1 | ExprNode | (register, 0x4018, 1) (register, 0x4018, 8), (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x6afde4 | 1 |
| expr_3 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xe, 8), (const, 0x1, 8) | — | — |
| stmt_4 | StmtNode | load | 0x6afde4 | 2 |
| expr_5 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0x10000072, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6afde4 | 3 |
| expr_7 | ExprNode | (unique, 0x10000072, 8) (unique, 0xbe00, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6afde8 | 4 |
| expr_9 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8), (const, 0x1, 8) | — | — |
| stmt_10 | StmtNode | load | 0x6afde8 | 5 |
| expr_11 | ExprNode | (register, 0x4098, 8) (const, 0x1b1, 4), (unique, 0x1000007a, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6afde8 | 6 |
| expr_13 | ExprNode | (unique, 0x1000007a, 8) (unique, 0xc200, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6afdf0 | 7 |
| expr_15 | ExprNode | (register, 0x108, 1) (unique, 0x4bb00, 2), (const, 0x5eb, 2) | — | — |
| stmt_16 | StmtNode | branch | 0x6afdf4 | 8 |
| expr_17 | ExprNode | None (ram, 0x6afe48, 1), (register, 0x108, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x6afdf8 | 9 |
| expr_19 | ExprNode | (register, 0x108, 1) (unique, 0x4bb00, 2), (const, 0x5e1, 2) | — | — |
| stmt_20 | StmtNode | branch | 0x6afdfc | 10 |
| expr_21 | ExprNode | None (ram, 0x6afe38, 1), (register, 0x108, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x6afe00 | 11 |
| expr_23 | ExprNode | (register, 0x108, 1) (unique, 0x4bb00, 2), (const, 0x5de, 2) | — | — |
| stmt_24 | StmtNode | branch | 0x6afe04 | 12 |
| expr_25 | ExprNode | None (ram, 0x6afe54, 1), (register, 0x108, 1) | — | — |
| stmt_26 | StmtNode | call | 0x6afe10 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 1) (ram, 0x6b19e8, 8), (unique, 0x10000092, 8), (register,... | — | — |
| stmt_28 | StmtNode | assignment | 0x6afe10 | 14 |
| expr_29 | ExprNode | (register, 0x4010, 8) (register, 0x4010, 8), (const, 0x41, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x6afe10 | 15 |
| expr_31 | ExprNode | (register, 0x4018, 1) (register, 0x4018, 1), (const, 0x41, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x6afe10 | 16 |
| expr_33 | ExprNode | (unique, 0x10000092, 8) (register, 0x4008, 8) | — | — |
| stmt_34 | StmtNode | branch | 0x6afe14 | 17 |
| expr_35 | ExprNode | None (ram, 0x6afe38, 1), (register, 0x4000, 1) | — | — |
| stmt_36 | StmtNode | load | 0x6afe18 | 18 |
| expr_37 | ExprNode | (unique, 0x1000006e, 4) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6afe18 | 19 |
| expr_39 | ExprNode | (unique, 0x1000004c, 8) (register, 0x4008, 8), (const, 0x49, 8), (const, 0x10... | — | — |
| stmt_40 | StmtNode | assignment | 0x6afe18 | 20 |
| expr_41 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000004c, 8), (const, 0x8, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6afe18 | 21 |
| expr_43 | ExprNode | (unique, 0x4a100, 1) (unique, 0x1000006e, 4), (const, 0x0, 4) | — | — |
| stmt_44 | StmtNode | call | 0x6afe20 | 22 |
| expr_45 | ExprNode | (register, 0x4000, 8) (ram, 0x32de10, 8), (const, 0x20, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6afe2c | 23 |
| expr_47 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_48 | StmtNode | branch | 0x6afe2c | 24 |
| expr_49 | ExprNode | None (ram, 0x6afe6c, 1), (unique, 0x31500, 1) | — | — |
| stmt_50 | StmtNode | call | 0x6afe30 | 25 |
| expr_51 | ExprNode | None (ram, 0x31dde0, 8), (register, 0x4000, 8), (register, 0x4098, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6afe38 | 26 |
| expr_53 | ExprNode | (register, 0x4010, 8) (register, 0x4010, 8), (register, 0x4010, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6afe38 | 27 |
| expr_55 | ExprNode | (register, 0x4018, 1) (register, 0x4018, 1), (register, 0x4018, 1) | — | — |
| stmt_56 | StmtNode | call | 0x6afe40 | 28 |
| expr_57 | ExprNode | None (ram, 0x6b0978, 8), (unique, 0x100000b2, 8), (register, 0x4098, 8), (uni... | — | — |
| stmt_58 | StmtNode | assignment | 0x6afe40 | 29 |
| expr_59 | ExprNode | (unique, 0x100000b2, 8) (register, 0x4008, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6afe40 | 30 |
| expr_61 | ExprNode | (unique, 0x100000ba, 8) (register, 0x4010, 8) | — | — |
| stmt_62 | StmtNode | branch | 0x6afe44 | 31 |
| expr_63 | ExprNode | None (ram, 0x6afe54, 1) | — | — |
| stmt_64 | StmtNode | call | 0x6afe50 | 32 |
| expr_65 | ExprNode | None (ram, 0x6b1550, 8), (unique, 0x10000082, 8), (register, 0x4098, 8), (uni... | — | — |
| stmt_66 | StmtNode | assignment | 0x6afe50 | 33 |
| expr_67 | ExprNode | (unique, 0x10000082, 8) (register, 0x4008, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6afe50 | 34 |
| expr_69 | ExprNode | (unique, 0x1000008a, 8) (register, 0x4010, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6afe58 | 35 |
| expr_71 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6afe58 | 36 |
| expr_73 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x6afe58 | 37 |
| expr_75 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x6afe58 | 38 |
| expr_77 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | return | 0x6afe68 | 39 |
| expr_79 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_80 | StmtNode | return | 0x6afe68 | 40 |
| expr_81 | ExprNode | None (const, 0x0, 8), (unique, 0x100000aa, 8) | — | — |
| stmt_82 | StmtNode | return | 0x6afe68 | 41 |
| expr_83 | ExprNode | None (const, 0x0, 8), (unique, 0x1000009a, 8) | — | — |
| stmt_84 | StmtNode | return | 0x6afe68 | 42 |
| expr_85 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x6afe68 | 43 |
| expr_87 | ExprNode | (unique, 0x1000009a, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x6afe68 | 44 |
| expr_89 | ExprNode | (unique, 0x100000aa, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_90 | StmtNode | call | 0x6afe6c | 45 |
| expr_91 | ExprNode | None (ram, 0x32bd10, 8), (register, 0x4000, 8), (register, 0x4098, 8) | — | — |
| stmt_92 | StmtNode | store | 0x6afe7c | 46 |
| expr_93 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000065, 8), (unique, 0x100000a2, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x6afe7c | 47 |
| expr_95 | ExprNode | (unique, 0x10000044, 8) (const, 0x0, 8), (const, 0x93bb08, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x6afe7c | 48 |
| expr_97 | ExprNode | (unique, 0x1000005c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x6afe7c | 49 |
| expr_99 | ExprNode | (unique, 0x10000065, 8) (unique, 0x1000005c, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x6afe7c | 50 |
| expr_101 | ExprNode | (unique, 0x100000a2, 8) (unique, 0x10000044, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6afdd4 | (register, 0x4018, 1) = subpiece((register, 0x4018, 8), (const, 0x0, 4)) | (register, 0x4018, 1) | (register, 0x4018, 8), (const, 0x0, 4) | inferred |
| 1 | 0x6afde4 | (unique, 0xbe00, 8) = ptradd((register, 0x4000, 8), (const, 0xe, 8), (const, 0x1, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xe, 8), (const, 0x1, 8) | inferred |
| 2 | 0x6afde4 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0x10000072, 8) | exact |
| 3 | 0x6afde4 | (unique, 0x10000072, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x10000072, 8) | (unique, 0xbe00, 8) | inferred |
| 4 | 0x6afde8 | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x18, 8), (const, 0x1, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8), (const, 0x1, 8) | inferred |
| 5 | 0x6afde8 | (register, 0x4098, 8) = *((const, 0x1b1, 4)) | (register, 0x4098, 8) | (const, 0x1b1, 4), (unique, 0x1000007a, 8) | exact |
| 6 | 0x6afde8 | (unique, 0x1000007a, 8) = cast((unique, 0xc200, 8)) | (unique, 0x1000007a, 8) | (unique, 0xc200, 8) | inferred |
| 7 | 0x6afdf0 | (register, 0x108, 1) = int_equal((unique, 0x4bb00, 2), (const, 0x5eb, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0x5eb, 2) | inferred |
| 8 | 0x6afdf4 | if ((register, 0x108, 1)) goto (ram, 0x6afe48, 1) |  | (ram, 0x6afe48, 1), (register, 0x108, 1) | inferred |
| 9 | 0x6afdf8 | (register, 0x108, 1) = int_notequal((unique, 0x4bb00, 2), (const, 0x5e1, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0x5e1, 2) | inferred |
| 10 | 0x6afdfc | if ((register, 0x108, 1)) goto (ram, 0x6afe38, 1) |  | (ram, 0x6afe38, 1), (register, 0x108, 1) | inferred |
| 11 | 0x6afe00 | (register, 0x108, 1) = int_notequal((unique, 0x4bb00, 2), (const, 0x5de, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0x5de, 2) | inferred |
| 12 | 0x6afe04 | if ((register, 0x108, 1)) goto (ram, 0x6afe54, 1) |  | (ram, 0x6afe54, 1), (register, 0x108, 1) | inferred |
| 13 | 0x6afe10 | (register, 0x4000, 1) = (ram, 0x6b19e8, 8)((unique, 0x10000092, 8), (register, 0x4098, 8)) | (register, 0x4000, 1) | (ram, 0x6b19e8, 8), (unique, 0x10000092, 8), (register, 0x4098, 8) | inferred |
| 14 | 0x6afe10 | (register, 0x4010, 8) = indirect((register, 0x4010, 8), (const, 0x41, 4)) | (register, 0x4010, 8) | (register, 0x4010, 8), (const, 0x41, 4) | inferred |
| 15 | 0x6afe10 | (register, 0x4018, 1) = indirect((register, 0x4018, 1), (const, 0x41, 4)) | (register, 0x4018, 1) | (register, 0x4018, 1), (const, 0x41, 4) | inferred |
| 16 | 0x6afe10 | (unique, 0x10000092, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000092, 8) | (register, 0x4008, 8) | inferred |
| 17 | 0x6afe14 | if ((register, 0x4000, 1)) goto (ram, 0x6afe38, 1) |  | (ram, 0x6afe38, 1), (register, 0x4000, 1) | inferred |
| 18 | 0x6afe18 | (unique, 0x1000006e, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000006e, 4) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 19 | 0x6afe18 | (unique, 0x1000004c, 8) = ptradd((register, 0x4008, 8), (const, 0x49, 8), (const, 0x10, 8)) | (unique, 0x1000004c, 8) | (register, 0x4008, 8), (const, 0x49, 8), (const, 0x10, 8) | inferred |
| 20 | 0x6afe18 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000004c, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000004c, 8), (const, 0x8, 8) | inferred |
| 21 | 0x6afe18 | (unique, 0x4a100, 1) = subpiece((unique, 0x1000006e, 4), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x1000006e, 4), (const, 0x0, 4) | inferred |
| 22 | 0x6afe20 | (register, 0x4000, 8) = (ram, 0x32de10, 8)((const, 0x20, 8)) | (register, 0x4000, 8) | (ram, 0x32de10, 8), (const, 0x20, 8) | inferred |
| 23 | 0x6afe2c | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 24 | 0x6afe2c | if ((unique, 0x31500, 1)) goto (ram, 0x6afe6c, 1) |  | (ram, 0x6afe6c, 1), (unique, 0x31500, 1) | inferred |
| 25 | 0x6afe30 | (ram, 0x31dde0, 8)((register, 0x4000, 8), (register, 0x4098, 8)) |  | (ram, 0x31dde0, 8), (register, 0x4000, 8), (register, 0x4098, 8) | inferred |
| 26 | 0x6afe38 | (register, 0x4010, 8) = phi((register, 0x4010, 8), (register, 0x4010, 8)) | (register, 0x4010, 8) | (register, 0x4010, 8), (register, 0x4010, 8) | inferred |
| 27 | 0x6afe38 | (register, 0x4018, 1) = phi((register, 0x4018, 1), (register, 0x4018, 1)) | (register, 0x4018, 1) | (register, 0x4018, 1), (register, 0x4018, 1) | inferred |
| 28 | 0x6afe40 | (ram, 0x6b0978, 8)((unique, 0x100000b2, 8), (register, 0x4098, 8), (unique, 0x100000ba, 8), (register, 0x4018, 1)) |  | (ram, 0x6b0978, 8), (unique, 0x100000b2, 8), (register, 0x4098, 8),... | inferred |
| 29 | 0x6afe40 | (unique, 0x100000b2, 8) = cast((register, 0x4008, 8)) | (unique, 0x100000b2, 8) | (register, 0x4008, 8) | inferred |
| 30 | 0x6afe40 | (unique, 0x100000ba, 8) = cast((register, 0x4010, 8)) | (unique, 0x100000ba, 8) | (register, 0x4010, 8) | inferred |
| 31 | 0x6afe44 | branch((ram, 0x6afe54, 1)) |  | (ram, 0x6afe54, 1) | inferred |
| 32 | 0x6afe50 | (ram, 0x6b1550, 8)((unique, 0x10000082, 8), (register, 0x4098, 8), (unique, 0x1000008a, 8)) |  | (ram, 0x6b1550, 8), (unique, 0x10000082, 8), (register, 0x4098, 8),... | inferred |
| 33 | 0x6afe50 | (unique, 0x10000082, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000082, 8) | (register, 0x4008, 8) | inferred |
| 34 | 0x6afe50 | (unique, 0x1000008a, 8) = cast((register, 0x4010, 8)) | (unique, 0x1000008a, 8) | (register, 0x4010, 8) | inferred |
| 35 | 0x6afe58 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 36 | 0x6afe58 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 37 | 0x6afe58 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 38 | 0x6afe58 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 39 | 0x6afe68 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 40 | 0x6afe68 | return (unique, 0x100000aa, 8) |  | (const, 0x0, 8), (unique, 0x100000aa, 8) | inferred |
| 41 | 0x6afe68 | return (unique, 0x1000009a, 8) |  | (const, 0x0, 8), (unique, 0x1000009a, 8) | inferred |
| 42 | 0x6afe68 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 43 | 0x6afe68 | (unique, 0x1000009a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000009a, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 44 | 0x6afe68 | (unique, 0x100000aa, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100000aa, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 45 | 0x6afe6c | (ram, 0x32bd10, 8)((register, 0x4000, 8), (register, 0x4098, 8)) |  | (ram, 0x32bd10, 8), (register, 0x4000, 8), (register, 0x4098, 8) | inferred |
| 46 | 0x6afe7c | *((unique, 0x10000065, 8)) = (unique, 0x100000a2, 8) |  | (const, 0x1b1, 4), (unique, 0x10000065, 8), (unique, 0x100000a2, 8) | exact |
| 47 | 0x6afe7c | (unique, 0x10000044, 8) = ptrsub((const, 0x0, 8), (const, 0x93bb08, 8)) | (unique, 0x10000044, 8) | (const, 0x0, 8), (const, 0x93bb08, 8) | inferred |
| 48 | 0x6afe7c | (unique, 0x1000005c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000005c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 49 | 0x6afe7c | (unique, 0x10000065, 8) = ptrsub((unique, 0x1000005c, 8), (const, 0x0, 8)) | (unique, 0x10000065, 8) | (unique, 0x1000005c, 8), (const, 0x0, 8) | inferred |
| 50 | 0x6afe7c | (unique, 0x100000a2, 8) = cast((unique, 0x10000044, 8)) | (unique, 0x100000a2, 8) | (unique, 0x10000044, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x6afdd4\n0x6afdf4"]
    BB1["Block 1\n0x6afe48\n0x6afe50"]
    BB2["Block 2\n0x6afdf8\n0x6afdfc"]
    BB3["Block 3\n0x6afe00\n0x6afe04"]
    BB4["Block 4\n0x6afe54\n0x6afe68"]
    BB5["Block 5\n0x6afe08\n0x6afe14"]
    BB6["Block 6\n0x6afe18\n0x6afe2c"]
    BB7["Block 7\n0x6afe30\n0x6afe68"]
    BB8["Block 8\n0x6afe58\n0x6afe80"]
    BB9["Block 9\n0x6afe38\n0x6afe44"]
    BB10["Block 10\n0x6afe54\n0x6afe68"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB10
    BB2 -->|"branch false"| BB9
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB10
    BB5 -->|"branch false"| BB9
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB9 -->|"fallthrough"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6afdd4 | 0x6afdf4 | 0 | 2 |
| 1 | 0x6afe48 | 0x6afe50 | 1 | 1 |
| 2 | 0x6afdf8 | 0x6afdfc | 1 | 2 |
| 3 | 0x6afe00 | 0x6afe04 | 1 | 2 |
| 4 | 0x6afe54 | 0x6afe68 | 1 | 0 |
| 5 | 0x6afe08 | 0x6afe14 | 1 | 2 |
| 6 | 0x6afe18 | 0x6afe2c | 1 | 2 |
| 7 | 0x6afe30 | 0x6afe68 | 1 | 0 |
| 8 | 0x6afe58 | 0x6afe80 | 1 | 0 |
| 9 | 0x6afe38 | 0x6afe44 | 2 | 1 |
| 10 | 0x6afe54 | 0x6afe68 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 11 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x6afdd4\n0x6afdf7"]
    BB1["Block 1\n0x6afdf8\n0x6afdff"]
    BB2["Block 2\n0x6afe00\n0x6afe07"]
    BB3["Block 3\n0x6afe08\n0x6afe17"]
    BB4["Block 4\n0x6afe18\n0x6afe2f"]
    BB5["Block 5\n0x6afe30\n0x6afe37"]
    BB6["Block 6\n0x6afe38\n0x6afe47"]
    BB7["Block 7\n0x6afe48\n0x6afe53"]
    BB8["Block 8\n0x6afe54\n0x6afe57"]
    BB9["Block 9\n0x6afe58\n0x6afe6b"]
    BB10["Block 10\n0x6afe6c\n0x6afe83"]
    BB0 -->|"CONDITIONAL JUMP"| BB7
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB8
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB10
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB9
    BB6 -->|"UNCONDITIONAL JUMP"| BB8
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB10 -->|"UNCONDITIONAL JUMP"| BB9
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6afdd4 | 0x6afdf7 | 9 |
| 1 | 0x6afdf8 | 0x6afdff | 2 |
| 2 | 0x6afe00 | 0x6afe07 | 2 |
| 3 | 0x6afe08 | 0x6afe17 | 4 |
| 4 | 0x6afe18 | 0x6afe2f | 6 |
| 5 | 0x6afe30 | 0x6afe37 | 2 |
| 6 | 0x6afe38 | 0x6afe47 | 4 |
| 7 | 0x6afe48 | 0x6afe53 | 3 |
| 8 | 0x6afe54 | 0x6afe57 | 1 |
| 9 | 0x6afe58 | 0x6afe6b | 5 |
| 10 | 0x6afe6c | 0x6afe83 | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 5 |
| 5 | 6 |
| 6 | 7 |
| 6 | 8 |
| 2 | 9 |
| 0 | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CGroupEventHandler * |
| parameter | pOriginatorPed | CPed * |
| parameter | pPedGroup | CPedGroup * |
| parameter | rEvent | CEvent * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6b19e8, 8) |
| call_arg | callee: (ram, 0x32de10, 8) |
| call_arg | callee: (ram, 0x31dde0, 8) |
| call_arg | callee: (ram, 0x6b0978, 8) |
| call_arg | callee: (ram, 0x6b1550, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(unique, 0x100000aa |
| return | ['(const, 0x0, 8)', '(unique, 0x1000009a |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x32bd10, 8) |
| global_write | addr: (unique, 0x10000065, 8) |

## Call Graph

```mermaid
flowchart LR
    ComputeResponseSeenCop["ComputeResponseSeenCop"]
    ComputeEventResponseTasks_caller["ComputeEventResponseTasks"]
    ComputeEventResponseTasks_caller --> ComputeResponseSeenCop
    IsKillTaskAppropriate_callee["IsKillTaskAppropriate"]
    ComputeResponseSeenCop -->|"call"| IsKillTaskAppropriate_callee
    operator_new_callee["operator_new"]
    ComputeResponseSeenCop -->|"call"| operator_new_callee
    CTaskAllocatorKillThreatsBasic_callee["CTaskAllocatorKillThreatsBasic"]
    ComputeResponseSeenCop -->|"call"| CTaskAllocatorKillThreatsBasic_callee
    ComputeFleePedResponse_callee["ComputeFleePedResponse"]
    ComputeResponseSeenCop -->|"call"| ComputeFleePedResponse_callee
    ComputeHandSignalResponse_callee["ComputeHandSignalResponse"]
    ComputeResponseSeenCop -->|"call"| ComputeHandSignalResponse_callee
    CTaskAllocatorKillThreatsBasic_callee["CTaskAllocatorKillThreatsBasic"]
    ComputeResponseSeenCop -->|"call"| CTaskAllocatorKillThreatsBasic_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ComputeEventResponseTasks` | `CGroupEventHandler` | `0x6aeab0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsKillTaskAppropriate` | `CGroupEventHandler` | `0x6b19e8` | `0x6afe10` | No | No |  |
| `operator_new` | `CTaskAllocator` | `0x32de10` | `0x6afe20` | No | Yes | operator_new |
| `CTaskAllocatorKillThreatsBasic` | `CTaskAllocatorKillThreatsBasic` | `0x31dde0` | `0x6afe30` | No | Yes | CTaskAllocatorKillThreatsBasic |
| `ComputeFleePedResponse` | `CGroupEventHandler` | `0x6b0978` | `0x6afe40` | No | No |  |
| `ComputeHandSignalResponse` | `CGroupEventHandler` | `0x6b1550` | `0x6afe50` | No | No |  |
| `CTaskAllocatorKillThreatsBasic` | `CTaskAllocatorKillThreatsBasic` | `0x32bd10` | `0x6afe6c` | No | Yes | CTaskAllocatorKillThreatsBasic |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87d5f8` | — | — | INDIRECTION | No | Yes |
| `0x8e4dc0` | — | — | DATA | No | Yes |
| `0x6aec48` | CGroupEventHandler::ComputeEventResponseTasks | CGroupEventHandler | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CGroupEventHandler::ComputeResponseSeenCop | CGroupEventHandler | WRITE | Yes | Yes |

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

