# Function: `ComputeSeenPanickedPedResponse`

> **Qualified Name:** `CEventHandler::ComputeSeenPanickedPedResponse`

| Property | Value |
| -------- | ----- |
| **Address** | `0x559950` |
| **Signature** | `void ComputeSeenPanickedPedResponse(CEventHandler * this, CEvent * pEvent, CTask * pTaskActive, CTask * pTaskActiveSimplest)` |
| **Return Type** | `void` |
| **Namespace** | `CEventHandler` |
| **Class** | `CEventHandler` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 76 |
| **Body Range** | `0x559950` .. `0x559a7f` |

## Function Metadata

**Comment:**

EventHandler.cpp:6670
DWARF DIE: 7edfff
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ComputeSeenPanickedPedResponse(CEventHandler * this, CEvent * pEvent, CTask * pTaskActive, CTask * pTaskActiveSimplest)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x559950
 * Qualified namespace: CEventHandler
 * Class / struct (namespace): CEventHandler
 * Signature: void ComputeSeenPanickedPedResponse(CEventHandler * this, CEvent * pEvent, CTask * pTaskActive, CTask * pTaskActiveSimplest)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplexSmartFleeEntity @ 0x330600 | CTaskComplexSmartFleeEntity
 * CALLEE: CTaskSimpleDuck @ 0x327410 | CTaskSimpleDuck
 * CALLEE: CTaskComplexFleeEntity @ 0x3225e0 | CTaskComplexFleeEntity
 * TYPE: CEvent * | CEvent
 * TYPE: CTask * | CTask
 * TYPE: uint | uint
 * TYPE: short | short
 * TYPE: CEventHandler * | CEventHandler
 * TYPE: CEntity * | CEntity
 * TYPE: long * | long
 * TYPE: CTaskComplexSmartFleeEntity * | CTaskComplexSmartFleeEntity
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* EventHandler.cpp:6670
   DWARF DIE: 7edfff
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ComputeSeenPanickedPedResponse(CEventHandler * this, CEvent *
   pEvent, CTask * pTaskActive, CTask * pTaskActiveSimplest) */

void __thiscall
CEventHandler::ComputeSeenPanickedPedResponse
          (CEventHandler *this,CEvent *pEvent,CTask *pTaskActive,CTask *pTaskActiveSimplest)

{
  short sVar1;
  uint uVar2;
  long *plVar3;
  CEntity *pFleeEntity;
  CTaskComplexSmartFleeEntity *this_00;
  long lVar4;
  
                    /* Unresolved local var: CEventSeenPanickedPed * pEventSeenPanickedPed@[???]
                       Unresolved local var: CEntity * pSourceEntity@[???]
                       Unresolved local var: CPed * pPanickedPed@[???]
                       Unresolved local var: CEvent * pSourceEvent@[???]
                       Unresolved local var: int iTaskType@[???] */
  uVar2 = (*pEvent->_vptr_CEvent[0xb])(pEvent);
  if ((ulong)uVar2 != 0) {
    lVar4 = *(long *)((ulong)uVar2 + 0x538);
                    /* Begin: inline CEvent * GetCurrentEvent(CPedIntelligence * this)
                       Begin: inline CEvent * GetCurrentEvent(CEventHandler * this)
                       Begin: inline CEvent * GetCurrentEvent(CEventHandlerHistory * this) */
    plVar3 = *(long **)(lVar4 + 0x80);
    if (((plVar3 != (long *)0x0) || (plVar3 = *(long **)(lVar4 + 0x78), plVar3 != (long *)0x0)) &&
       (pFleeEntity = (CEntity *)(**(code **)(*plVar3 + 0x58))(), pFleeEntity != (CEntity *)0x0)) {
      sVar1 = *(short *)&pEvent->field_0xe;
      if (sVar1 == 0x1ab) {
        this_00 = CTask::operator_new(0x38);
        CTaskSimpleDuck::CTaskSimpleDuck((CTaskSimpleDuck *)this_00,'\0',0xffff,-1);
      }
      else if (sVar1 == 0x38d) {
        this_00 = CTask::operator_new(0x50);
        CTaskComplexFleeEntity::CTaskComplexFleeEntity
                  ((CTaskComplexFleeEntity *)this_00,pFleeEntity,true,45.0,1000000,1000,1.0);
      }
      else {
        if (sVar1 != 0x38f) {
          return;
        }
        this_00 = CTask::operator_new(0x50);
        CTaskComplexSmartFleeEntity::CTaskComplexSmartFleeEntity
                  (this_00,pFleeEntity,true,45.0,1000000,1000,1.0);
      }
      this->m_pTaskEventResponse = (CTask *)this_00;
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x559964` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000057, 8)` | Load value from memory address |
| 1 | `0x559964` | **PTRSUB** | `(unique, 0x10000057, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x559970` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x559970` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 4 | `0x559974` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 5 | `0x559974` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 6 | `0x559978` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 7 | `0x559978` | **CBRANCH** | `` | `(ram, 0x559a70, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 8 | `0x55997c` | **INT_ADD** | `(unique, 0x10000077, 8)` | `(register, 0x4000, 8), (const, 0x538, 8)` | Integer addition |
| 9 | `0x55997c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 10 | `0x55997c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000077, 8)` | Type cast without changing bit representation |
| 11 | `0x559980` | **INT_ADD** | `(unique, 0x1000007f, 8)` | `(register, 0x4040, 8), (const, 0x80, 8)` | Integer addition |
| 12 | `0x559980` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 13 | `0x559980` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000007f, 8)` | Type cast without changing bit representation |
| 14 | `0x559984` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 15 | `0x559984` | **CBRANCH** | `` | `(ram, 0x559990, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 16 | `0x559988` | **INT_ADD** | `(unique, 0x10000087, 8)` | `(register, 0x4040, 8), (const, 0x78, 8)` | Integer addition |
| 17 | `0x559988` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 18 | `0x559988` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000087, 8)` | Type cast without changing bit representation |
| 19 | `0x55998c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 20 | `0x55998c` | **CBRANCH** | `` | `(ram, 0x559a70, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 21 | `0x559990` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 22 | `0x559990` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x559994` | **INT_ADD** | `(unique, 0x1000008f, 8)` | `(register, 0x4040, 8), (const, 0x58, 8)` | Integer addition |
| 24 | `0x559994` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 25 | `0x559994` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000008f, 8)` | Type cast without changing bit representation |
| 26 | `0x559998` | **CALLIND** | `(unique, 0x10000097, 8)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 27 | `0x559998` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000097, 8)` | Type cast without changing bit representation |
| 28 | `0x5599a0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 29 | `0x5599a0` | **CBRANCH** | `` | `(ram, 0x559a70, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 30 | `0x5599a4` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0x1000009f, 8)` | Load value from memory address |
| 31 | `0x5599a4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x5599a4` | **CAST** | `(unique, 0x1000009f, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 33 | `0x5599a8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0x1ab, 2)` | Integer equality comparison (==) |
| 34 | `0x5599ac` | **CBRANCH** | `` | `(ram, 0x559a08, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 35 | `0x5599b0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0x38d, 2)` | Integer equality comparison (==) |
| 36 | `0x5599b4` | **CBRANCH** | `` | `(ram, 0x559a28, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 37 | `0x5599b8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0x38f, 2)` | Integer inequality comparison (!=) |
| 38 | `0x5599bc` | **CBRANCH** | `` | `(ram, 0x559a70, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 39 | `0x5599c4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x50, 8)` | Direct function call |
| 40 | `0x559a00` | **CALL** | `` | `(ram, 0x330600, 8), (register, 0x4000, 8), (register, 0x4000, 8), (co...` | Direct function call |
| 41 | `0x559a04` | **BRANCH** | `` | `(ram, 0x559a6c, 1)` | Unconditional jump to target address |
| 42 | `0x559a0c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x38, 8)` | Direct function call |
| 43 | `0x559a20` | **CALL** | `` | `(ram, 0x327410, 8), (unique, 0x100000a7, 8), (const, 0x0, 1), (const,...` | Direct function call |
| 44 | `0x559a20` | **CAST** | `(unique, 0x100000a7, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 45 | `0x559a24` | **BRANCH** | `` | `(ram, 0x559a6c, 1)` | Unconditional jump to target address |
| 46 | `0x559a2c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x50, 8)` | Direct function call |
| 47 | `0x559a68` | **CALL** | `` | `(ram, 0x3225e0, 8), (unique, 0x100000af, 8), (register, 0x4000, 8), (...` | Direct function call |
| 48 | `0x559a68` | **CAST** | `(unique, 0x100000af, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 49 | `0x559a6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100000b7, 8)` | Store value to memory address |
| 50 | `0x559a6c` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x559a6c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x559a6c` | **CAST** | `(unique, 0x100000b7, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 53 | `0x559a7c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 54 | `0x559a7c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_EQUAL | Integer equality comparison (==) |
| CALL | Direct function call |
| BRANCH | Unconditional jump to target address |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pEvent | (register, 0x4008, 8) | ? | — | 31 | 605 | 574 |
| pTaskActiveSimplest | (register, 0x4018, 8) | ? | — | — | — | — |
| pTaskActive | (register, 0x4010, 8) | ? | — | — | — | — |
| uVar2 | (register, 0x4000, 4) | ? | — | 31 | 336 | 305 |
| sVar1 | (unique, 0x4bb00, 2) | ? | — | 55 | 84 | 29 |
| this | (register, 0x4000, 8) | ? | — | 606 | 606 | 0 |
| pFleeEntity | (register, 0x4000, 8) | ? | — | 52 | 612 | 560 |
| plVar3 | (register, 0x4000, 8) | ? | — | 45 | 344 | 299 |
| plVar3 | (register, 0x4000, 8) | ? | — | 37 | 344 | 307 |
| plVar3 | (register, 0x4000, 8) | ? | — | 41 | 344 | 303 |
| lVar4 | (register, 0x4040, 8) | ? | — | 35 | 40 | 5 |
| this_00 | (register, 0x4000, 8) | ? | — | 93 | 434 | 341 |
| this_00 | (register, 0x4000, 8) | ? | — | 149 | 615 | 466 |
| this_00 | (register, 0x4000, 8) | ? | — | 187 | 614 | 427 |
| this_00 | (register, 0x40a8, 8) | ? | — | 434 | 616 | 182 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pEvent | CEvent * | 1 |
| pTaskActiveSimplest | CTask * | 1 |
| pTaskActive | CTask * | 1 |
| this | CEventHandler * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| plVar3 | (register, 0x4000, 8) | 0x559990 | LOAD@0x559990 |
| this_00 | (register, 0x40a8, 8) | 0x559a6c | CAST@0x559a6c |

### SSA Def-Use Graph

Nodes: 15 | Edges: 36

## Decompiler AST

Nodes: 124 | Edges: 123

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x559950 | — |
| block_1 | BlockNode | B1 | 0x55997c | — |
| block_2 | BlockNode | B2 | 0x559988 | — |
| block_3 | BlockNode | B3 | 0x559990 | — |
| block_4 | BlockNode | B4 | 0x5599a4 | — |
| block_5 | BlockNode | B5 | 0x559a08 | — |
| block_6 | BlockNode | B6 | 0x5599b0 | — |
| block_7 | BlockNode | B7 | 0x559a28 | — |
| block_8 | BlockNode | B8 | 0x5599b8 | — |
| block_9 | BlockNode | B9 | 0x559a70 | — |
| block_10 | BlockNode | B10 | 0x5599c0 | — |
| block_11 | BlockNode | B11 | 0x559a6c | — |
| block_12 | BlockNode | B12 | 0x559a70 | — |
| stmt_0 | StmtNode | load | 0x559964 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000057, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x559964 | 1 |
| expr_3 | ExprNode | (unique, 0x10000057, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | load | 0x559970 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x559970 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8) | — | — |
| stmt_8 | StmtNode | call | 0x559974 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x559974 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x559978 | 6 |
| expr_13 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x559978 | 7 |
| expr_15 | ExprNode | None (ram, 0x559a70, 1), (unique, 0x31600, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x55997c | 8 |
| expr_17 | ExprNode | (unique, 0x10000077, 8) (register, 0x4000, 8), (const, 0x538, 8) | — | — |
| stmt_18 | StmtNode | load | 0x55997c | 9 |
| expr_19 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x55997c | 10 |
| expr_21 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000077, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x559980 | 11 |
| expr_23 | ExprNode | (unique, 0x1000007f, 8) (register, 0x4040, 8), (const, 0x80, 8) | — | — |
| stmt_24 | StmtNode | load | 0x559980 | 12 |
| expr_25 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x559980 | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000007f, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x559984 | 14 |
| expr_29 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | branch | 0x559984 | 15 |
| expr_31 | ExprNode | None (ram, 0x559990, 1), (unique, 0x31400, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x559988 | 16 |
| expr_33 | ExprNode | (unique, 0x10000087, 8) (register, 0x4040, 8), (const, 0x78, 8) | — | — |
| stmt_34 | StmtNode | load | 0x559988 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x559988 | 18 |
| expr_37 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000087, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x55998c | 19 |
| expr_39 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | branch | 0x55998c | 20 |
| expr_41 | ExprNode | None (ram, 0x559a70, 1), (unique, 0x31600, 1) | — | — |
| stmt_42 | StmtNode | load | 0x559990 | 21 |
| expr_43 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x559990 | 22 |
| expr_45 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x559994 | 23 |
| expr_47 | ExprNode | (unique, 0x1000008f, 8) (register, 0x4040, 8), (const, 0x58, 8) | — | — |
| stmt_48 | StmtNode | load | 0x559994 | 24 |
| expr_49 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x559994 | 25 |
| expr_51 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000008f, 8) | — | — |
| stmt_52 | StmtNode | call | 0x559998 | 26 |
| expr_53 | ExprNode | (unique, 0x10000097, 8) (register, 0x4040, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x559998 | 27 |
| expr_55 | ExprNode | (register, 0x4000, 8) (unique, 0x10000097, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x5599a0 | 28 |
| expr_57 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | branch | 0x5599a0 | 29 |
| expr_59 | ExprNode | None (ram, 0x559a70, 1), (unique, 0x31600, 1) | — | — |
| stmt_60 | StmtNode | load | 0x5599a4 | 30 |
| expr_61 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0x1000009f, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x5599a4 | 31 |
| expr_63 | ExprNode | (unique, 0xbe00, 8) (register, 0x4008, 8), (const, 0xe, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x5599a4 | 32 |
| expr_65 | ExprNode | (unique, 0x1000009f, 8) (unique, 0xbe00, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x5599a8 | 33 |
| expr_67 | ExprNode | (register, 0x108, 1) (unique, 0x4bb00, 2), (const, 0x1ab, 2) | — | — |
| stmt_68 | StmtNode | branch | 0x5599ac | 34 |
| expr_69 | ExprNode | None (ram, 0x559a08, 1), (register, 0x108, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x5599b0 | 35 |
| expr_71 | ExprNode | (register, 0x108, 1) (unique, 0x4bb00, 2), (const, 0x38d, 2) | — | — |
| stmt_72 | StmtNode | branch | 0x5599b4 | 36 |
| expr_73 | ExprNode | None (ram, 0x559a28, 1), (register, 0x108, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x5599b8 | 37 |
| expr_75 | ExprNode | (register, 0x108, 1) (unique, 0x4bb00, 2), (const, 0x38f, 2) | — | — |
| stmt_76 | StmtNode | branch | 0x5599bc | 38 |
| expr_77 | ExprNode | None (ram, 0x559a70, 1), (register, 0x108, 1) | — | — |
| stmt_78 | StmtNode | call | 0x5599c4 | 39 |
| expr_79 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x50, 8) | — | — |
| stmt_80 | StmtNode | call | 0x559a00 | 40 |
| expr_81 | ExprNode | None (ram, 0x330600, 8), (register, 0x4000, 8), (register, 0x4000, 8), (const... | — | — |
| stmt_82 | StmtNode | branch | 0x559a04 | 41 |
| expr_83 | ExprNode | None (ram, 0x559a6c, 1) | — | — |
| stmt_84 | StmtNode | call | 0x559a0c | 42 |
| expr_85 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x38, 8) | — | — |
| stmt_86 | StmtNode | call | 0x559a20 | 43 |
| expr_87 | ExprNode | None (ram, 0x327410, 8), (unique, 0x100000a7, 8), (const, 0x0, 1), (const, 0x... | — | — |
| stmt_88 | StmtNode | assignment | 0x559a20 | 44 |
| expr_89 | ExprNode | (unique, 0x100000a7, 8) (register, 0x4000, 8) | — | — |
| stmt_90 | StmtNode | branch | 0x559a24 | 45 |
| expr_91 | ExprNode | None (ram, 0x559a6c, 1) | — | — |
| stmt_92 | StmtNode | call | 0x559a2c | 46 |
| expr_93 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x50, 8) | — | — |
| stmt_94 | StmtNode | call | 0x559a68 | 47 |
| expr_95 | ExprNode | None (ram, 0x3225e0, 8), (unique, 0x100000af, 8), (register, 0x4000, 8), (con... | — | — |
| stmt_96 | StmtNode | assignment | 0x559a68 | 48 |
| expr_97 | ExprNode | (unique, 0x100000af, 8) (register, 0x4000, 8) | — | — |
| stmt_98 | StmtNode | store | 0x559a6c | 49 |
| expr_99 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100000b7, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x559a6c | 50 |
| expr_101 | ExprNode | (register, 0x40a8, 8) (register, 0x4000, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_102 | StmtNode | assignment | 0x559a6c | 51 |
| expr_103 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x559a6c | 52 |
| expr_105 | ExprNode | (unique, 0x100000b7, 8) (register, 0x40a8, 8) | — | — |
| stmt_106 | StmtNode | return | 0x559a7c | 53 |
| expr_107 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | return | 0x559a7c | 54 |
| expr_109 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x559964 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000057, 8) | exact |
| 1 | 0x559964 | (unique, 0x10000057, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000057, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 2 | 0x559970 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x559970 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8) | inferred |
| 4 | 0x559974 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4008, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 5 | 0x559974 | (register, 0x4000, 8) = int_zext((register, 0x4000, 4)) | (register, 0x4000, 8) | (register, 0x4000, 4) | inferred |
| 6 | 0x559978 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x559978 | if ((unique, 0x31600, 1)) goto (ram, 0x559a70, 1) |  | (ram, 0x559a70, 1), (unique, 0x31600, 1) | inferred |
| 8 | 0x55997c | (unique, 0x10000077, 8) = (register, 0x4000, 8) + (const, 0x538, 8) | (unique, 0x10000077, 8) | (register, 0x4000, 8), (const, 0x538, 8) | exact |
| 9 | 0x55997c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 10 | 0x55997c | (unique, 0xc200, 8) = cast((unique, 0x10000077, 8)) | (unique, 0xc200, 8) | (unique, 0x10000077, 8) | inferred |
| 11 | 0x559980 | (unique, 0x1000007f, 8) = (register, 0x4040, 8) + (const, 0x80, 8) | (unique, 0x1000007f, 8) | (register, 0x4040, 8), (const, 0x80, 8) | exact |
| 12 | 0x559980 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 13 | 0x559980 | (unique, 0xc200, 8) = cast((unique, 0x1000007f, 8)) | (unique, 0xc200, 8) | (unique, 0x1000007f, 8) | inferred |
| 14 | 0x559984 | (unique, 0x31400, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 15 | 0x559984 | if ((unique, 0x31400, 1)) goto (ram, 0x559990, 1) |  | (ram, 0x559990, 1), (unique, 0x31400, 1) | inferred |
| 16 | 0x559988 | (unique, 0x10000087, 8) = (register, 0x4040, 8) + (const, 0x78, 8) | (unique, 0x10000087, 8) | (register, 0x4040, 8), (const, 0x78, 8) | exact |
| 17 | 0x559988 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 18 | 0x559988 | (unique, 0xc200, 8) = cast((unique, 0x10000087, 8)) | (unique, 0xc200, 8) | (unique, 0x10000087, 8) | inferred |
| 19 | 0x55998c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 20 | 0x55998c | if ((unique, 0x31600, 1)) goto (ram, 0x559a70, 1) |  | (ram, 0x559a70, 1), (unique, 0x31600, 1) | inferred |
| 21 | 0x559990 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 22 | 0x559990 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 23 | 0x559994 | (unique, 0x1000008f, 8) = (register, 0x4040, 8) + (const, 0x58, 8) | (unique, 0x1000008f, 8) | (register, 0x4040, 8), (const, 0x58, 8) | exact |
| 24 | 0x559994 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 25 | 0x559994 | (unique, 0xc200, 8) = cast((unique, 0x1000008f, 8)) | (unique, 0xc200, 8) | (unique, 0x1000008f, 8) | inferred |
| 26 | 0x559998 | (unique, 0x10000097, 8) = (register, 0x4040, 8)() | (unique, 0x10000097, 8) | (register, 0x4040, 8) | inferred |
| 27 | 0x559998 | (register, 0x4000, 8) = cast((unique, 0x10000097, 8)) | (register, 0x4000, 8) | (unique, 0x10000097, 8) | inferred |
| 28 | 0x5599a0 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 29 | 0x5599a0 | if ((unique, 0x31600, 1)) goto (ram, 0x559a70, 1) |  | (ram, 0x559a70, 1), (unique, 0x31600, 1) | inferred |
| 30 | 0x5599a4 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0x1000009f, 8) | exact |
| 31 | 0x5599a4 | (unique, 0xbe00, 8) = ptrsub((register, 0x4008, 8), (const, 0xe, 8)) | (unique, 0xbe00, 8) | (register, 0x4008, 8), (const, 0xe, 8) | inferred |
| 32 | 0x5599a4 | (unique, 0x1000009f, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x1000009f, 8) | (unique, 0xbe00, 8) | inferred |
| 33 | 0x5599a8 | (register, 0x108, 1) = int_equal((unique, 0x4bb00, 2), (const, 0x1ab, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0x1ab, 2) | inferred |
| 34 | 0x5599ac | if ((register, 0x108, 1)) goto (ram, 0x559a08, 1) |  | (ram, 0x559a08, 1), (register, 0x108, 1) | inferred |
| 35 | 0x5599b0 | (register, 0x108, 1) = int_equal((unique, 0x4bb00, 2), (const, 0x38d, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0x38d, 2) | inferred |
| 36 | 0x5599b4 | if ((register, 0x108, 1)) goto (ram, 0x559a28, 1) |  | (ram, 0x559a28, 1), (register, 0x108, 1) | inferred |
| 37 | 0x5599b8 | (register, 0x108, 1) = int_notequal((unique, 0x4bb00, 2), (const, 0x38f, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0x38f, 2) | inferred |
| 38 | 0x5599bc | if ((register, 0x108, 1)) goto (ram, 0x559a70, 1) |  | (ram, 0x559a70, 1), (register, 0x108, 1) | inferred |
| 39 | 0x5599c4 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x50, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x50, 8) | inferred |
| 40 | 0x559a00 | (ram, 0x330600, 8)((register, 0x4000, 8), (register, 0x4000, 8), (const, 0x1, 1), (const, 0x42340000, 4), (const, 0xf4240, 4), (const, 0x3e8, 4), (const, 0x3f800000, 4)) |  | (ram, 0x330600, 8), (register, 0x4000, 8), (register, 0x4000, 8), (... | inferred |
| 41 | 0x559a04 | branch((ram, 0x559a6c, 1)) |  | (ram, 0x559a6c, 1) | inferred |
| 42 | 0x559a0c | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x38, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x38, 8) | inferred |
| 43 | 0x559a20 | (ram, 0x327410, 8)((unique, 0x100000a7, 8), (const, 0x0, 1), (const, 0xffff, 2), (const, 0xffff, 2)) |  | (ram, 0x327410, 8), (unique, 0x100000a7, 8), (const, 0x0, 1), (cons... | inferred |
| 44 | 0x559a20 | (unique, 0x100000a7, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000a7, 8) | (register, 0x4000, 8) | inferred |
| 45 | 0x559a24 | branch((ram, 0x559a6c, 1)) |  | (ram, 0x559a6c, 1) | inferred |
| 46 | 0x559a2c | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x50, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x50, 8) | inferred |
| 47 | 0x559a68 | (ram, 0x3225e0, 8)((unique, 0x100000af, 8), (register, 0x4000, 8), (const, 0x1, 1), (const, 0x42340000, 4), (const, 0xf4240, 4), (const, 0x3e8, 4), (const, 0x3f800000, 4)) |  | (ram, 0x3225e0, 8), (unique, 0x100000af, 8), (register, 0x4000, 8),... | inferred |
| 48 | 0x559a68 | (unique, 0x100000af, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000af, 8) | (register, 0x4000, 8) | inferred |
| 49 | 0x559a6c | *((unique, 0xc200, 8)) = (unique, 0x100000b7, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100000b7, 8) | exact |
| 50 | 0x559a6c | (register, 0x40a8, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x40a8, 8) | (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 51 | 0x559a6c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 52 | 0x559a6c | (unique, 0x100000b7, 8) = cast((register, 0x40a8, 8)) | (unique, 0x100000b7, 8) | (register, 0x40a8, 8) | inferred |
| 53 | 0x559a7c | return  |  | (const, 0x0, 8) | inferred |
| 54 | 0x559a7c | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x559950\n0x559978"]
    BB1["Block 1\n0x55997c\n0x559984"]
    BB2["Block 2\n0x559988\n0x55998c"]
    BB3["Block 3\n0x559990\n0x5599a0"]
    BB4["Block 4\n0x5599a4\n0x5599ac"]
    BB5["Block 5\n0x559a08\n0x559a24"]
    BB6["Block 6\n0x5599b0\n0x5599b4"]
    BB7["Block 7\n0x559a28\n0x559a68"]
    BB8["Block 8\n0x5599b8\n0x5599bc"]
    BB9["Block 9\n0x559a70\n0x559a7c"]
    BB10["Block 10\n0x5599c0\n0x559a04"]
    BB11["Block 11\n0x559a6c\n0x559a6c"]
    BB12["Block 12\n0x559a70\n0x559a7c"]
    BB0 -->|"branch false"| BB12
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB12
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB12
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB11
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB11
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB12
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"fallthrough"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x559950 | 0x559978 | 0 | 2 |
| 1 | 0x55997c | 0x559984 | 1 | 2 |
| 2 | 0x559988 | 0x55998c | 1 | 2 |
| 3 | 0x559990 | 0x5599a0 | 2 | 2 |
| 4 | 0x5599a4 | 0x5599ac | 1 | 2 |
| 5 | 0x559a08 | 0x559a24 | 1 | 1 |
| 6 | 0x5599b0 | 0x5599b4 | 1 | 2 |
| 7 | 0x559a28 | 0x559a68 | 1 | 1 |
| 8 | 0x5599b8 | 0x5599bc | 1 | 2 |
| 9 | 0x559a70 | 0x559a7c | 1 | 0 |
| 10 | 0x5599c0 | 0x559a04 | 1 | 1 |
| 11 | 0x559a6c | 0x559a6c | 3 | 1 |
| 12 | 0x559a70 | 0x559a7c | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 12 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x559950\n0x55997b"]
    BB1["Block 1\n0x55997c\n0x559987"]
    BB2["Block 2\n0x559988\n0x55998f"]
    BB3["Block 3\n0x559990\n0x5599a3"]
    BB4["Block 4\n0x5599a4\n0x5599af"]
    BB5["Block 5\n0x5599b0\n0x5599b7"]
    BB6["Block 6\n0x5599b8\n0x5599bf"]
    BB7["Block 7\n0x5599c0\n0x559a07"]
    BB8["Block 8\n0x559a08\n0x559a27"]
    BB9["Block 9\n0x559a28\n0x559a6b"]
    BB10["Block 10\n0x559a6c\n0x559a6f"]
    BB11["Block 11\n0x559a70\n0x559a7f"]
    BB0 -->|"CONDITIONAL JUMP"| BB11
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB11
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB11
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB8
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB9
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB11
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB10
    BB8 -->|"UNCONDITIONAL JUMP"| BB10
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x559950 | 0x55997b | 11 |
| 1 | 0x55997c | 0x559987 | 3 |
| 2 | 0x559988 | 0x55998f | 2 |
| 3 | 0x559990 | 0x5599a3 | 5 |
| 4 | 0x5599a4 | 0x5599af | 3 |
| 5 | 0x5599b0 | 0x5599b7 | 2 |
| 6 | 0x5599b8 | 0x5599bf | 2 |
| 7 | 0x5599c0 | 0x559a07 | 18 |
| 8 | 0x559a08 | 0x559a27 | 8 |
| 9 | 0x559a28 | 0x559a6b | 17 |
| 10 | 0x559a6c | 0x559a6f | 1 |
| 11 | 0x559a70 | 0x559a7f | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 6 | 8 |
| 8 | 10 |
| 4 | 11 |
| 0 | 12 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pEvent | CEvent * |
| parameter | pTaskActiveSimplest | CTask * |
| parameter | pTaskActive | CTask * |
| parameter | this | CEventHandler * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x330600, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x327410, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x3225e0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ComputeSeenPanickedPedResponse["ComputeSeenPanickedPedResponse"]
    ComputeEventResponseTask_caller["ComputeEventResponseTask"]
    ComputeEventResponseTask_caller --> ComputeSeenPanickedPedResponse
    None_callee[""]
    ComputeSeenPanickedPedResponse --->|"indirect"| None_callee
    None_callee[""]
    ComputeSeenPanickedPedResponse --->|"indirect"| None_callee
    operator_new_callee["operator_new"]
    ComputeSeenPanickedPedResponse -->|"call"| operator_new_callee
    CTaskComplexSmartFleeEntity_callee["CTaskComplexSmartFleeEntity"]
    ComputeSeenPanickedPedResponse -->|"call"| CTaskComplexSmartFleeEntity_callee
    operator_new_callee["operator_new"]
    ComputeSeenPanickedPedResponse -->|"call"| operator_new_callee
    CTaskSimpleDuck_callee["CTaskSimpleDuck"]
    ComputeSeenPanickedPedResponse -->|"call"| CTaskSimpleDuck_callee
    operator_new_callee["operator_new"]
    ComputeSeenPanickedPedResponse -->|"call"| operator_new_callee
    CTaskComplexFleeEntity_callee["CTaskComplexFleeEntity"]
    ComputeSeenPanickedPedResponse -->|"call"| CTaskComplexFleeEntity_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ComputeEventResponseTask` | `CEventHandler` | `0x550bf4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x559974` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x559998` | Yes | No |  |
| `operator_new` | `CTask` | `0x32c460` | `0x5599c4` | No | Yes | operator_new |
| `CTaskComplexSmartFleeEntity` | `CTaskComplexSmartFleeEntity` | `0x330600` | `0x559a00` | No | Yes | CTaskComplexSmartFleeEntity |
| `operator_new` | `CTask` | `0x32c460` | `0x559a0c` | No | Yes | operator_new |
| `CTaskSimpleDuck` | `CTaskSimpleDuck` | `0x327410` | `0x559a20` | No | Yes | CTaskSimpleDuck |
| `operator_new` | `CTask` | `0x32c460` | `0x559a2c` | No | Yes | operator_new |
| `CTaskComplexFleeEntity` | `CTaskComplexFleeEntity` | `0x3225e0` | `0x559a68` | No | Yes | CTaskComplexFleeEntity |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x875358` | — | — | INDIRECTION | No | Yes |
| `0x8c2d08` | — | — | DATA | No | Yes |
| `0x551620` | CEventHandler::ComputeEventResponseTask | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CEventHandler::ComputeSeenPanickedPedResponse | CEventHandler | WRITE | Yes | Yes |

## Class Context: `CEventHandler`

```mermaid
classDiagram
    class CEventHandler {
        CPed * m_pPed
        CEventHandlerHistory m_history
        CTask * m_pTaskPhysResponse
        CTask * m_pTaskEventResponse
        CTaskSimple * m_pTaskSecondaryAim
        ~CEventHandler()
        IsTemporaryEvent()
        CEventHandler()
        ComputeEventResponseTask()
        RegisterKill()
    }
    note "No inheritance relations found"
```

