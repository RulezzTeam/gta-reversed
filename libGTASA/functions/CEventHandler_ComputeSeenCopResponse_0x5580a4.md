# Function: `ComputeSeenCopResponse`

> **Qualified Name:** `CEventHandler::ComputeSeenCopResponse`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5580a4` |
| **Signature** | `void ComputeSeenCopResponse(CEventHandler * this, CEvent * pEvent, CTask * pTaskActive, CTask * pTaskActiveSimplest)` |
| **Return Type** | `void` |
| **Namespace** | `CEventHandler` |
| **Class** | `CEventHandler` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 50 |
| **Body Range** | `0x5580a4` .. `0x55816b` |

## Function Metadata

**Comment:**

EventHandler.cpp:6747
DWARF DIE: 7ec57b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ComputeSeenCopResponse(CEventHandler * this, CEvent * pEvent, CTask * pTaskActive, CTask * pTaskActiveSimplest)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5580a4
 * Qualified namespace: CEventHandler
 * Class / struct (namespace): CEventHandler
 * Signature: void ComputeSeenCopResponse(CEventHandler * this, CEvent * pEvent, CTask * pTaskActive, CTask * pTaskActiveSimplest)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplexSmartFleeEntity @ 0x330600 | CTaskComplexSmartFleeEntity
 * CALLEE: CTaskComplexKillPedOnFoot @ 0x328040 | CTaskComplexKillPedOnFoot
 * TYPE: CEvent * | CEvent
 * TYPE: CEventHandler * | CEventHandler
 * TYPE: CTask * | CTask
 * TYPE: short | short
 * TYPE: CTaskComplexSmartFleeEntity * | CTaskComplexSmartFleeEntity
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* EventHandler.cpp:6747
   DWARF DIE: 7ec57b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ComputeSeenCopResponse(CEventHandler * this, CEvent * pEvent,
   CTask * pTaskActive, CTask * pTaskActiveSimplest) */

void __thiscall
CEventHandler::ComputeSeenCopResponse
          (CEventHandler *this,CEvent *pEvent,CTask *pTaskActive,CTask *pTaskActiveSimplest)

{
  short sVar1;
  CTaskComplexSmartFleeEntity *this_00;
  CPed *pTargetPed;
  
                    /* Unresolved local var: CEventSeenCop * pEventSeenCop@[???]
                       Unresolved local var: CPed * pThreatPed@[???]
                       Unresolved local var: int iTaskType@[???] */
                    /* Begin: inline CPed * GetAcquaintancePed(CEventAcquaintancePed * this) */
  pTargetPed = *(CPed **)&pEvent[1].m_iAccumulatedTime;
  if (pTargetPed != (CPed *)0x0) {
    sVar1 = *(short *)&pEvent->field_0xe;
    if (sVar1 == 200) {
      this_00 = (CTaskComplexSmartFleeEntity *)0x0;
    }
    else if (sVar1 == 1000) {
      this_00 = CTask::operator_new(0x50);
      CTaskComplexKillPedOnFoot::CTaskComplexKillPedOnFoot
                ((CTaskComplexKillPedOnFoot *)this_00,pTargetPed,-1,0,0,0,1);
    }
    else {
      if (sVar1 != 0x38f) {
        return;
      }
      this_00 = CTask::operator_new(0x50);
      CTaskComplexSmartFleeEntity::CTaskComplexSmartFleeEntity
                (this_00,(CEntity *)pTargetPed,false,60.0,1000000,1000,1.0);
    }
    this->m_pTaskEventResponse = (CTask *)this_00;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5580b4` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0x10000051, 8)` | Load value from memory address |
| 1 | `0x5580b4` | **PTRADD** | `(unique, 0x10000031, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 2 | `0x5580b4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000031, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x5580b4` | **CAST** | `(unique, 0x10000051, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 4 | `0x5580bc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 5 | `0x5580bc` | **CBRANCH** | `` | `(ram, 0x55815c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 6 | `0x5580c0` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0x10000059, 8)` | Load value from memory address |
| 7 | `0x5580c0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x5580c0` | **CAST** | `(unique, 0x10000059, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 9 | `0x5580c4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0xc8, 2)` | Integer equality comparison (==) |
| 10 | `0x5580c8` | **CBRANCH** | `` | `(ram, 0x558128, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 11 | `0x5580cc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0x3e8, 2)` | Integer equality comparison (==) |
| 12 | `0x5580d0` | **CBRANCH** | `` | `(ram, 0x558130, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 13 | `0x5580d4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0x38f, 2)` | Integer inequality comparison (!=) |
| 14 | `0x5580d8` | **CBRANCH** | `` | `(ram, 0x55815c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 15 | `0x5580e0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x50, 8)` | Direct function call |
| 16 | `0x558120` | **CALL** | `` | `(ram, 0x330600, 8), (register, 0x4000, 8), (unique, 0x10000069, 8), (...` | Direct function call |
| 17 | `0x558120` | **CAST** | `(unique, 0x10000069, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 18 | `0x558124` | **BRANCH** | `` | `(ram, 0x558158, 1)` | Unconditional jump to target address |
| 19 | `0x558128` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 20 | `0x55812c` | **BRANCH** | `` | `(ram, 0x558158, 1)` | Unconditional jump to target address |
| 21 | `0x558134` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x50, 8)` | Direct function call |
| 22 | `0x558154` | **CALL** | `` | `(ram, 0x328040, 8), (unique, 0x10000061, 8), (register, 0x40a0, 8), (...` | Direct function call |
| 23 | `0x558154` | **CAST** | `(unique, 0x10000061, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 24 | `0x558158` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000071, 8)` | Store value to memory address |
| 25 | `0x558158` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x558158` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x558158` | **CAST** | `(unique, 0x10000071, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 28 | `0x558168` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 29 | `0x558168` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| CALL | Direct function call |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pEvent | (register, 0x4008, 8) | ? | — | 406 | 408 | 2 |
| this | (register, 0x4000, 8) | ? | — | 409 | 409 | 0 |
| pTaskActiveSimplest | (register, 0x4018, 8) | ? | — | — | — | — |
| pTaskActive | (register, 0x4010, 8) | ? | — | — | — | — |
| sVar1 | (unique, 0x4bb00, 2) | ? | — | 28 | 57 | 29 |
| this_00 | (register, 0x4000, 8) | ? | — | 66 | 299 | 233 |
| this_00 | (register, 0x4000, 8) | ? | — | 125 | 412 | 287 |
| this_00 | (register, 0x40a8, 8) | ? | — | 299 | 414 | 115 |
| this_00 | (register, 0x40a8, 8) | ? | — | 138 | 299 | 161 |
| pTargetPed | (register, 0x40a0, 8) | ? | — | 23 | 413 | 390 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pEvent | CEvent * | 1 |
| this | CEventHandler * | 1 |
| pTaskActiveSimplest | CTask * | 1 |
| pTaskActive | CTask * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| this_00 | (register, 0x40a8, 8) | 0x558158 | CAST@0x558158 |

### SSA Def-Use Graph

Nodes: 10 | Edges: 21

## Decompiler AST

Nodes: 71 | Edges: 70

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5580a4 | — |
| block_1 | BlockNode | B1 | 0x5580c0 | — |
| block_2 | BlockNode | B2 | 0x558128 | — |
| block_3 | BlockNode | B3 | 0x5580cc | — |
| block_4 | BlockNode | B4 | 0x558130 | — |
| block_5 | BlockNode | B5 | 0x5580d4 | — |
| block_6 | BlockNode | B6 | 0x55815c | — |
| block_7 | BlockNode | B7 | 0x5580dc | — |
| block_8 | BlockNode | B8 | 0x558158 | — |
| block_9 | BlockNode | B9 | 0x55815c | — |
| stmt_0 | StmtNode | load | 0x5580b4 | 0 |
| expr_1 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0x10000051, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5580b4 | 1 |
| expr_3 | ExprNode | (unique, 0x10000031, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5580b4 | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000031, 8), (const, 0x8, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5580b4 | 3 |
| expr_7 | ExprNode | (unique, 0x10000051, 8) (unique, 0xc200, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x5580bc | 4 |
| expr_9 | ExprNode | (unique, 0x31600, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x5580bc | 5 |
| expr_11 | ExprNode | None (ram, 0x55815c, 1), (unique, 0x31600, 1) | — | — |
| stmt_12 | StmtNode | load | 0x5580c0 | 6 |
| expr_13 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0x10000059, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x5580c0 | 7 |
| expr_15 | ExprNode | (unique, 0xbe00, 8) (register, 0x4008, 8), (const, 0xe, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x5580c0 | 8 |
| expr_17 | ExprNode | (unique, 0x10000059, 8) (unique, 0xbe00, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x5580c4 | 9 |
| expr_19 | ExprNode | (register, 0x108, 1) (unique, 0x4bb00, 2), (const, 0xc8, 2) | — | — |
| stmt_20 | StmtNode | branch | 0x5580c8 | 10 |
| expr_21 | ExprNode | None (ram, 0x558128, 1), (register, 0x108, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x5580cc | 11 |
| expr_23 | ExprNode | (register, 0x108, 1) (unique, 0x4bb00, 2), (const, 0x3e8, 2) | — | — |
| stmt_24 | StmtNode | branch | 0x5580d0 | 12 |
| expr_25 | ExprNode | None (ram, 0x558130, 1), (register, 0x108, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x5580d4 | 13 |
| expr_27 | ExprNode | (register, 0x108, 1) (unique, 0x4bb00, 2), (const, 0x38f, 2) | — | — |
| stmt_28 | StmtNode | branch | 0x5580d8 | 14 |
| expr_29 | ExprNode | None (ram, 0x55815c, 1), (register, 0x108, 1) | — | — |
| stmt_30 | StmtNode | call | 0x5580e0 | 15 |
| expr_31 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x50, 8) | — | — |
| stmt_32 | StmtNode | call | 0x558120 | 16 |
| expr_33 | ExprNode | None (ram, 0x330600, 8), (register, 0x4000, 8), (unique, 0x10000069, 8), (con... | — | — |
| stmt_34 | StmtNode | assignment | 0x558120 | 17 |
| expr_35 | ExprNode | (unique, 0x10000069, 8) (register, 0x40a0, 8) | — | — |
| stmt_36 | StmtNode | branch | 0x558124 | 18 |
| expr_37 | ExprNode | None (ram, 0x558158, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x558128 | 19 |
| expr_39 | ExprNode | (register, 0x40a8, 8) (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | branch | 0x55812c | 20 |
| expr_41 | ExprNode | None (ram, 0x558158, 1) | — | — |
| stmt_42 | StmtNode | call | 0x558134 | 21 |
| expr_43 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x50, 8) | — | — |
| stmt_44 | StmtNode | call | 0x558154 | 22 |
| expr_45 | ExprNode | None (ram, 0x328040, 8), (unique, 0x10000061, 8), (register, 0x40a0, 8), (con... | — | — |
| stmt_46 | StmtNode | assignment | 0x558154 | 23 |
| expr_47 | ExprNode | (unique, 0x10000061, 8) (register, 0x4000, 8) | — | — |
| stmt_48 | StmtNode | store | 0x558158 | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000071, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x558158 | 25 |
| expr_51 | ExprNode | (register, 0x40a8, 8) (register, 0x4000, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_52 | StmtNode | assignment | 0x558158 | 26 |
| expr_53 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x558158 | 27 |
| expr_55 | ExprNode | (unique, 0x10000071, 8) (register, 0x40a8, 8) | — | — |
| stmt_56 | StmtNode | return | 0x558168 | 28 |
| expr_57 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | return | 0x558168 | 29 |
| expr_59 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5580b4 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0x10000051, 8) | exact |
| 1 | 0x5580b4 | (unique, 0x10000031, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000031, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 2 | 0x5580b4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000031, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000031, 8), (const, 0x8, 8) | inferred |
| 3 | 0x5580b4 | (unique, 0x10000051, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000051, 8) | (unique, 0xc200, 8) | inferred |
| 4 | 0x5580bc | (unique, 0x31600, 1) = int_notequal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 5 | 0x5580bc | if ((unique, 0x31600, 1)) goto (ram, 0x55815c, 1) |  | (ram, 0x55815c, 1), (unique, 0x31600, 1) | inferred |
| 6 | 0x5580c0 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0x10000059, 8) | exact |
| 7 | 0x5580c0 | (unique, 0xbe00, 8) = ptrsub((register, 0x4008, 8), (const, 0xe, 8)) | (unique, 0xbe00, 8) | (register, 0x4008, 8), (const, 0xe, 8) | inferred |
| 8 | 0x5580c0 | (unique, 0x10000059, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x10000059, 8) | (unique, 0xbe00, 8) | inferred |
| 9 | 0x5580c4 | (register, 0x108, 1) = int_equal((unique, 0x4bb00, 2), (const, 0xc8, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0xc8, 2) | inferred |
| 10 | 0x5580c8 | if ((register, 0x108, 1)) goto (ram, 0x558128, 1) |  | (ram, 0x558128, 1), (register, 0x108, 1) | inferred |
| 11 | 0x5580cc | (register, 0x108, 1) = int_equal((unique, 0x4bb00, 2), (const, 0x3e8, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0x3e8, 2) | inferred |
| 12 | 0x5580d0 | if ((register, 0x108, 1)) goto (ram, 0x558130, 1) |  | (ram, 0x558130, 1), (register, 0x108, 1) | inferred |
| 13 | 0x5580d4 | (register, 0x108, 1) = int_notequal((unique, 0x4bb00, 2), (const, 0x38f, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0x38f, 2) | inferred |
| 14 | 0x5580d8 | if ((register, 0x108, 1)) goto (ram, 0x55815c, 1) |  | (ram, 0x55815c, 1), (register, 0x108, 1) | inferred |
| 15 | 0x5580e0 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x50, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x50, 8) | inferred |
| 16 | 0x558120 | (ram, 0x330600, 8)((register, 0x4000, 8), (unique, 0x10000069, 8), (const, 0x0, 1), (const, 0x42700000, 4), (const, 0xf4240, 4), (const, 0x3e8, 4), (const, 0x3f800000, 4)) |  | (ram, 0x330600, 8), (register, 0x4000, 8), (unique, 0x10000069, 8),... | inferred |
| 17 | 0x558120 | (unique, 0x10000069, 8) = cast((register, 0x40a0, 8)) | (unique, 0x10000069, 8) | (register, 0x40a0, 8) | inferred |
| 18 | 0x558124 | branch((ram, 0x558158, 1)) |  | (ram, 0x558158, 1) | inferred |
| 19 | 0x558128 | (register, 0x40a8, 8) = copy((const, 0x0, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8) | inferred |
| 20 | 0x55812c | branch((ram, 0x558158, 1)) |  | (ram, 0x558158, 1) | inferred |
| 21 | 0x558134 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x50, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x50, 8) | inferred |
| 22 | 0x558154 | (ram, 0x328040, 8)((unique, 0x10000061, 8), (register, 0x40a0, 8), (const, 0xffffffff, 4), (const, 0x0, 4), (const, 0x0, 4), (const, 0x0, 4), (const, 0x1, 4)) |  | (ram, 0x328040, 8), (unique, 0x10000061, 8), (register, 0x40a0, 8),... | inferred |
| 23 | 0x558154 | (unique, 0x10000061, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000061, 8) | (register, 0x4000, 8) | inferred |
| 24 | 0x558158 | *((unique, 0xc200, 8)) = (unique, 0x10000071, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000071, 8) | exact |
| 25 | 0x558158 | (register, 0x40a8, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x40a8, 8)) | (register, 0x40a8, 8) | (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x40a8, 8) | inferred |
| 26 | 0x558158 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 27 | 0x558158 | (unique, 0x10000071, 8) = cast((register, 0x40a8, 8)) | (unique, 0x10000071, 8) | (register, 0x40a8, 8) | inferred |
| 28 | 0x558168 | return  |  | (const, 0x0, 8) | inferred |
| 29 | 0x558168 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x5580a4\n0x5580bc"]
    BB1["Block 1\n0x5580c0\n0x5580c8"]
    BB2["Block 2\n0x558128\n0x55812c"]
    BB3["Block 3\n0x5580cc\n0x5580d0"]
    BB4["Block 4\n0x558130\n0x558154"]
    BB5["Block 5\n0x5580d4\n0x5580d8"]
    BB6["Block 6\n0x55815c\n0x558168"]
    BB7["Block 7\n0x5580dc\n0x558124"]
    BB8["Block 8\n0x558158\n0x558158"]
    BB9["Block 9\n0x55815c\n0x558168"]
    BB0 -->|"branch false"| BB9
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB8
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB8
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB9
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5580a4 | 0x5580bc | 0 | 2 |
| 1 | 0x5580c0 | 0x5580c8 | 1 | 2 |
| 2 | 0x558128 | 0x55812c | 1 | 1 |
| 3 | 0x5580cc | 0x5580d0 | 1 | 2 |
| 4 | 0x558130 | 0x558154 | 1 | 1 |
| 5 | 0x5580d4 | 0x5580d8 | 1 | 2 |
| 6 | 0x55815c | 0x558168 | 1 | 0 |
| 7 | 0x5580dc | 0x558124 | 1 | 1 |
| 8 | 0x558158 | 0x558158 | 3 | 1 |
| 9 | 0x55815c | 0x558168 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x5580a4\n0x5580bf"]
    BB1["Block 1\n0x5580c0\n0x5580cb"]
    BB2["Block 2\n0x5580cc\n0x5580d3"]
    BB3["Block 3\n0x5580d4\n0x5580db"]
    BB4["Block 4\n0x5580dc\n0x558127"]
    BB5["Block 5\n0x558128\n0x55812f"]
    BB6["Block 6\n0x558130\n0x558157"]
    BB7["Block 7\n0x558158\n0x55815b"]
    BB8["Block 8\n0x55815c\n0x55816b"]
    BB0 -->|"CONDITIONAL JUMP"| BB8
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB8
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB7
    BB5 -->|"UNCONDITIONAL JUMP"| BB7
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5580a4 | 0x5580bf | 7 |
| 1 | 0x5580c0 | 0x5580cb | 3 |
| 2 | 0x5580cc | 0x5580d3 | 2 |
| 3 | 0x5580d4 | 0x5580db | 2 |
| 4 | 0x5580dc | 0x558127 | 19 |
| 5 | 0x558128 | 0x55812f | 2 |
| 6 | 0x558130 | 0x558157 | 10 |
| 7 | 0x558158 | 0x55815b | 1 |
| 8 | 0x55815c | 0x55816b | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 7 |
| 1 | 8 |
| 0 | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pEvent | CEvent * |
| parameter | this | CEventHandler * |
| parameter | pTaskActiveSimplest | CTask * |
| parameter | pTaskActive | CTask * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x330600, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x328040, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ComputeSeenCopResponse["ComputeSeenCopResponse"]
    operator_new_callee["operator_new"]
    ComputeSeenCopResponse -->|"call"| operator_new_callee
    CTaskComplexSmartFleeEntity_callee["CTaskComplexSmartFleeEntity"]
    ComputeSeenCopResponse -->|"call"| CTaskComplexSmartFleeEntity_callee
    operator_new_callee["operator_new"]
    ComputeSeenCopResponse -->|"call"| operator_new_callee
    CTaskComplexKillPedOnFoot_callee["CTaskComplexKillPedOnFoot"]
    ComputeSeenCopResponse -->|"call"| CTaskComplexKillPedOnFoot_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `CTask` | `0x32c460` | `0x5580e0` | No | Yes | operator_new |
| `CTaskComplexSmartFleeEntity` | `CTaskComplexSmartFleeEntity` | `0x330600` | `0x558120` | No | Yes | CTaskComplexSmartFleeEntity |
| `operator_new` | `CTask` | `0x32c460` | `0x558134` | No | Yes | operator_new |
| `CTaskComplexKillPedOnFoot` | `CTaskComplexKillPedOnFoot` | `0x328040` | `0x558154` | No | Yes | CTaskComplexKillPedOnFoot |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x875288` | — | — | INDIRECTION | No | Yes |
| `0x8c2988` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CEventHandler::ComputeSeenCopResponse | CEventHandler | WRITE | Yes | Yes |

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

