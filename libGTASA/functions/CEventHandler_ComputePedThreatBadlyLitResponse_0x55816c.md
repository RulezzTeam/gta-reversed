# Function: `ComputePedThreatBadlyLitResponse`

> **Qualified Name:** `CEventHandler::ComputePedThreatBadlyLitResponse`

| Property | Value |
| -------- | ----- |
| **Address** | `0x55816c` |
| **Signature** | `void ComputePedThreatBadlyLitResponse(CEventHandler * this, CEvent * pEvent, CTask * pTaskActive, CTask * pTaskActiveSimplest)` |
| **Return Type** | `void` |
| **Namespace** | `CEventHandler` |
| **Class** | `CEventHandler` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 26 |
| **Body Range** | `0x55816c` .. `0x5581d3` |

## Function Metadata

**Comment:**

EventHandler.cpp:5132
DWARF DIE: 7ec60e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ComputePedThreatBadlyLitResponse(CEventHandler * this, CEvent * pEvent, CTask * pTaskActive, CTask * pTaskActiveSimplest)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x55816c
 * Qualified namespace: CEventHandler
 * Class / struct (namespace): CEventHandler
 * Signature: void ComputePedThreatBadlyLitResponse(CEventHandler * this, CEvent * pEvent, CTask * pTaskActive, CTask * pTaskActiveSimplest)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplexInvestigateDisturbance @ 0x31f810 | CTaskComplexInvestigateDisturbance
 * TYPE: CEventHandler * | CEventHandler
 * TYPE: CTask * | CTask
 * TYPE: CEvent * | CEvent
 * TYPE: CTaskComplexInvestigateDisturbance * | CTaskComplexInvestigateDisturbance
 * TYPE: CEntity * | CEntity
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* EventHandler.cpp:5132
   DWARF DIE: 7ec60e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ComputePedThreatBadlyLitResponse(CEventHandler * this, CEvent *
   pEvent, CTask * pTaskActive, CTask * pTaskActiveSimplest) */

void __thiscall
CEventHandler::ComputePedThreatBadlyLitResponse
          (CEventHandler *this,CEvent *pEvent,CTask *pTaskActive,CTask *pTaskActiveSimplest)

{
  CTaskComplexInvestigateDisturbance *this_00;
  CEntity *pSourceEntity;
  
                    /* Unresolved local var: CPed * pAcquaintancePed@[???]
                       Unresolved local var: int iTaskType@[???]
                       Unresolved local var: CEventAcquaintancePedHateBadlyLit *
                       pPedAcquaintanceEvent@[???]
                       Unresolved local var: CVector * vTargetPos@[???]
                       Unresolved local var: int iSpotTime@[???] */
                    /* Begin: inline CPed * GetAcquaintancePed(CEventAcquaintancePed * this) */
  pSourceEntity = *(CEntity **)&pEvent[1].m_iAccumulatedTime;
  if (pSourceEntity != (CEntity *)0x0) {
    if (*(short *)&pEvent->field_0xe == 200) {
      this_00 = (CTaskComplexInvestigateDisturbance *)0x0;
    }
    else {
      if (*(short *)&pEvent->field_0xe != 0x3a7) {
        return;
      }
      this_00 = CTask::operator_new(0x30);
      CTaskComplexInvestigateDisturbance::CTaskComplexInvestigateDisturbance
                (this_00,(CVector *)((long)&pEvent[2]._vptr_CEvent + 4),pSourceEntity);
    }
    this->m_pTaskEventResponse = (CTask *)this_00;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x55817c` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0x10000053, 8)` | Load value from memory address |
| 1 | `0x55817c` | **PTRADD** | `(unique, 0x1000001b, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 2 | `0x55817c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000001b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x55817c` | **CAST** | `(unique, 0x10000053, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 4 | `0x558184` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 5 | `0x558184` | **CBRANCH** | `` | `(ram, 0x5581c4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 6 | `0x558188` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0x1000005b, 8)` | Load value from memory address |
| 7 | `0x558188` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x558188` | **CAST** | `(unique, 0x1000005b, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 9 | `0x55818c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0xc8, 2)` | Integer equality comparison (==) |
| 10 | `0x558190` | **CBRANCH** | `` | `(ram, 0x5581bc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 11 | `0x558194` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0x3a7, 2)` | Integer inequality comparison (!=) |
| 12 | `0x558198` | **CBRANCH** | `` | `(ram, 0x5581c4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 13 | `0x5581a0` | **PTRADD** | `(unique, 0x10000033, 8)` | `(register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x5581a0` | **PTRSUB** | `(unique, 0x1000003b, 8)` | `(unique, 0x10000033, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x5581a0` | **INT_ADD** | `(unique, 0x1000006b, 8)` | `(unique, 0x10000063, 8), (const, 0x4, 8)` | Integer addition |
| 16 | `0x5581a0` | **CAST** | `(unique, 0x10000063, 8)` | `(unique, 0x1000003b, 8)` | Type cast without changing bit representation |
| 17 | `0x5581a0` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1000006b, 8)` | Type cast without changing bit representation |
| 18 | `0x5581a4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x30, 8)` | Direct function call |
| 19 | `0x5581b4` | **CALL** | `` | `(ram, 0x31f810, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (reg...` | Direct function call |
| 20 | `0x5581b8` | **BRANCH** | `` | `(ram, 0x5581c0, 1)` | Unconditional jump to target address |
| 21 | `0x5581bc` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 22 | `0x5581c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000073, 8)` | Store value to memory address |
| 23 | `0x5581c0` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x4000, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x5581c0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x5581c0` | **CAST** | `(unique, 0x10000073, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 26 | `0x5581d0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 27 | `0x5581d0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| INT_ADD | Integer addition |
| CALL | Direct function call |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 221 | 221 | 0 |
| pTaskActive | (register, 0x4010, 8) | ? | — | — | — | — |
| pEvent | (register, 0x4008, 8) | ? | — | 215 | 218 | 3 |
| this_00 | (register, 0x4000, 8) | ? | — | 67 | 180 | 113 |
| this_00 | (register, 0x40a8, 8) | ? | — | 180 | 226 | 46 |
| this_00 | (register, 0x40a8, 8) | ? | — | 97 | 180 | 83 |
| pSourceEntity | (register, 0x40a0, 8) | ? | — | 26 | 72 | 46 |
| pTaskActiveSimplest | (register, 0x4018, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CEventHandler * | 1 |
| pTaskActive | CTask * | 1 |
| pEvent | CEvent * | 1 |
| pTaskActiveSimplest | CTask * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| this_00 | (register, 0x40a8, 8) | 0x5581c0 | CAST@0x5581c0 |

### SSA Def-Use Graph

Nodes: 8 | Edges: 14

## Decompiler AST

Nodes: 65 | Edges: 64

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x55816c | — |
| block_1 | BlockNode | B1 | 0x558188 | — |
| block_2 | BlockNode | B2 | 0x5581bc | — |
| block_3 | BlockNode | B3 | 0x558194 | — |
| block_4 | BlockNode | B4 | 0x5581c4 | — |
| block_5 | BlockNode | B5 | 0x55819c | — |
| block_6 | BlockNode | B6 | 0x5581c0 | — |
| block_7 | BlockNode | B7 | 0x5581c4 | — |
| stmt_0 | StmtNode | load | 0x55817c | 0 |
| expr_1 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0x10000053, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x55817c | 1 |
| expr_3 | ExprNode | (unique, 0x1000001b, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x55817c | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000001b, 8), (const, 0x8, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x55817c | 3 |
| expr_7 | ExprNode | (unique, 0x10000053, 8) (unique, 0xc200, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x558184 | 4 |
| expr_9 | ExprNode | (unique, 0x31600, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x558184 | 5 |
| expr_11 | ExprNode | None (ram, 0x5581c4, 1), (unique, 0x31600, 1) | — | — |
| stmt_12 | StmtNode | load | 0x558188 | 6 |
| expr_13 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0x1000005b, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x558188 | 7 |
| expr_15 | ExprNode | (unique, 0xbe00, 8) (register, 0x4008, 8), (const, 0xe, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x558188 | 8 |
| expr_17 | ExprNode | (unique, 0x1000005b, 8) (unique, 0xbe00, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x55818c | 9 |
| expr_19 | ExprNode | (register, 0x108, 1) (unique, 0x4bb00, 2), (const, 0xc8, 2) | — | — |
| stmt_20 | StmtNode | branch | 0x558190 | 10 |
| expr_21 | ExprNode | None (ram, 0x5581bc, 1), (register, 0x108, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x558194 | 11 |
| expr_23 | ExprNode | (register, 0x108, 1) (unique, 0x4bb00, 2), (const, 0x3a7, 2) | — | — |
| stmt_24 | StmtNode | branch | 0x558198 | 12 |
| expr_25 | ExprNode | None (ram, 0x5581c4, 1), (register, 0x108, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x5581a0 | 13 |
| expr_27 | ExprNode | (unique, 0x10000033, 8) (register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x5581a0 | 14 |
| expr_29 | ExprNode | (unique, 0x1000003b, 8) (unique, 0x10000033, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x5581a0 | 15 |
| expr_31 | ExprNode | (unique, 0x1000006b, 8) (unique, 0x10000063, 8), (const, 0x4, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x5581a0 | 16 |
| expr_33 | ExprNode | (unique, 0x10000063, 8) (unique, 0x1000003b, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x5581a0 | 17 |
| expr_35 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000006b, 8) | — | — |
| stmt_36 | StmtNode | call | 0x5581a4 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x30, 8) | — | — |
| stmt_38 | StmtNode | call | 0x5581b4 | 19 |
| expr_39 | ExprNode | None (ram, 0x31f810, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (regist... | — | — |
| stmt_40 | StmtNode | branch | 0x5581b8 | 20 |
| expr_41 | ExprNode | None (ram, 0x5581c0, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x5581bc | 21 |
| expr_43 | ExprNode | (register, 0x40a8, 8) (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | store | 0x5581c0 | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000073, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x5581c0 | 23 |
| expr_47 | ExprNode | (register, 0x40a8, 8) (register, 0x4000, 8), (register, 0x40a8, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x5581c0 | 24 |
| expr_49 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x5581c0 | 25 |
| expr_51 | ExprNode | (unique, 0x10000073, 8) (register, 0x40a8, 8) | — | — |
| stmt_52 | StmtNode | return | 0x5581d0 | 26 |
| expr_53 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | return | 0x5581d0 | 27 |
| expr_55 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x55817c | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0x10000053, 8) | exact |
| 1 | 0x55817c | (unique, 0x1000001b, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x1000001b, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 2 | 0x55817c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000001b, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000001b, 8), (const, 0x8, 8) | inferred |
| 3 | 0x55817c | (unique, 0x10000053, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000053, 8) | (unique, 0xc200, 8) | inferred |
| 4 | 0x558184 | (unique, 0x31600, 1) = int_notequal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 5 | 0x558184 | if ((unique, 0x31600, 1)) goto (ram, 0x5581c4, 1) |  | (ram, 0x5581c4, 1), (unique, 0x31600, 1) | inferred |
| 6 | 0x558188 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0x1000005b, 8) | exact |
| 7 | 0x558188 | (unique, 0xbe00, 8) = ptrsub((register, 0x4008, 8), (const, 0xe, 8)) | (unique, 0xbe00, 8) | (register, 0x4008, 8), (const, 0xe, 8) | inferred |
| 8 | 0x558188 | (unique, 0x1000005b, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x1000005b, 8) | (unique, 0xbe00, 8) | inferred |
| 9 | 0x55818c | (register, 0x108, 1) = int_equal((unique, 0x4bb00, 2), (const, 0xc8, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0xc8, 2) | inferred |
| 10 | 0x558190 | if ((register, 0x108, 1)) goto (ram, 0x5581bc, 1) |  | (ram, 0x5581bc, 1), (register, 0x108, 1) | inferred |
| 11 | 0x558194 | (register, 0x108, 1) = int_notequal((unique, 0x4bb00, 2), (const, 0x3a7, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0x3a7, 2) | inferred |
| 12 | 0x558198 | if ((register, 0x108, 1)) goto (ram, 0x5581c4, 1) |  | (ram, 0x5581c4, 1), (register, 0x108, 1) | inferred |
| 13 | 0x5581a0 | (unique, 0x10000033, 8) = ptradd((register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x10000033, 8) | (register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 14 | 0x5581a0 | (unique, 0x1000003b, 8) = ptrsub((unique, 0x10000033, 8), (const, 0x0, 8)) | (unique, 0x1000003b, 8) | (unique, 0x10000033, 8), (const, 0x0, 8) | inferred |
| 15 | 0x5581a0 | (unique, 0x1000006b, 8) = (unique, 0x10000063, 8) + (const, 0x4, 8) | (unique, 0x1000006b, 8) | (unique, 0x10000063, 8), (const, 0x4, 8) | exact |
| 16 | 0x5581a0 | (unique, 0x10000063, 8) = cast((unique, 0x1000003b, 8)) | (unique, 0x10000063, 8) | (unique, 0x1000003b, 8) | inferred |
| 17 | 0x5581a0 | (unique, 0x23700, 8) = cast((unique, 0x1000006b, 8)) | (unique, 0x23700, 8) | (unique, 0x1000006b, 8) | inferred |
| 18 | 0x5581a4 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x30, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x30, 8) | inferred |
| 19 | 0x5581b4 | (ram, 0x31f810, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (register, 0x40a0, 8)) |  | (ram, 0x31f810, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (r... | inferred |
| 20 | 0x5581b8 | branch((ram, 0x5581c0, 1)) |  | (ram, 0x5581c0, 1) | inferred |
| 21 | 0x5581bc | (register, 0x40a8, 8) = copy((const, 0x0, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8) | inferred |
| 22 | 0x5581c0 | *((unique, 0xc200, 8)) = (unique, 0x10000073, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000073, 8) | exact |
| 23 | 0x5581c0 | (register, 0x40a8, 8) = phi((register, 0x4000, 8), (register, 0x40a8, 8)) | (register, 0x40a8, 8) | (register, 0x4000, 8), (register, 0x40a8, 8) | inferred |
| 24 | 0x5581c0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 25 | 0x5581c0 | (unique, 0x10000073, 8) = cast((register, 0x40a8, 8)) | (unique, 0x10000073, 8) | (register, 0x40a8, 8) | inferred |
| 26 | 0x5581d0 | return  |  | (const, 0x0, 8) | inferred |
| 27 | 0x5581d0 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x55816c\n0x558184"]
    BB1["Block 1\n0x558188\n0x558190"]
    BB2["Block 2\n0x5581bc\n0x5581bc"]
    BB3["Block 3\n0x558194\n0x558198"]
    BB4["Block 4\n0x5581c4\n0x5581d0"]
    BB5["Block 5\n0x55819c\n0x5581b8"]
    BB6["Block 6\n0x5581c0\n0x5581c0"]
    BB7["Block 7\n0x5581c4\n0x5581d0"]
    BB0 -->|"branch false"| BB7
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB6
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB7
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x55816c | 0x558184 | 0 | 2 |
| 1 | 0x558188 | 0x558190 | 1 | 2 |
| 2 | 0x5581bc | 0x5581bc | 1 | 1 |
| 3 | 0x558194 | 0x558198 | 1 | 2 |
| 4 | 0x5581c4 | 0x5581d0 | 1 | 0 |
| 5 | 0x55819c | 0x5581b8 | 1 | 1 |
| 6 | 0x5581c0 | 0x5581c0 | 2 | 1 |
| 7 | 0x5581c4 | 0x5581d0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x55816c\n0x558187"]
    BB1["Block 1\n0x558188\n0x558193"]
    BB2["Block 2\n0x558194\n0x55819b"]
    BB3["Block 3\n0x55819c\n0x5581bb"]
    BB4["Block 4\n0x5581bc\n0x5581bf"]
    BB5["Block 5\n0x5581c0\n0x5581c3"]
    BB6["Block 6\n0x5581c4\n0x5581d3"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB5
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x55816c | 0x558187 | 7 |
| 1 | 0x558188 | 0x558193 | 3 |
| 2 | 0x558194 | 0x55819b | 2 |
| 3 | 0x55819c | 0x5581bb | 8 |
| 4 | 0x5581bc | 0x5581bf | 1 |
| 5 | 0x5581c0 | 0x5581c3 | 1 |
| 6 | 0x5581c4 | 0x5581d3 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 5 |
| 1 | 6 |
| 0 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEventHandler * |
| parameter | pTaskActive | CTask * |
| parameter | pEvent | CEvent * |
| parameter | pTaskActiveSimplest | CTask * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x31f810, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ComputePedThreatBadlyLitResponse["ComputePedThreatBadlyLitResponse"]
    operator_new_callee["operator_new"]
    ComputePedThreatBadlyLitResponse -->|"call"| operator_new_callee
    CTaskComplexInvestigateDisturbance_callee["CTaskComplexInvestigateDisturbance"]
    ComputePedThreatBadlyLitResponse -->|"call"| CTaskComplexInvestigateDisturbance_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `CTask` | `0x32c460` | `0x5581a4` | No | Yes | operator_new |
| `CTaskComplexInvestigateDisturbance` | `CTaskComplexInvestigateDisturbance` | `0x31f810` | `0x5581b4` | No | Yes | CTaskComplexInvestigateDisturbance |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x875290` | — | — | INDIRECTION | No | Yes |
| `0x8c29a8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CEventHandler::ComputePedThreatBadlyLitResponse | CEventHandler | WRITE | Yes | Yes |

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

