# Function: `ComputePedSoundQuietResponse`

> **Qualified Name:** `CEventHandler::ComputePedSoundQuietResponse`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5581d4` |
| **Signature** | `void ComputePedSoundQuietResponse(CEventHandler * this, CEvent * pEvent, CTask * pTaskActive, CTask * pTaskActiveSimplest)` |
| **Return Type** | `void` |
| **Namespace** | `CEventHandler` |
| **Class** | `CEventHandler` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 35 |
| **Body Range** | `0x5581d4` .. `0x55825f` |

## Function Metadata

**Comment:**

EventHandler.cpp:5169
DWARF DIE: 7ec6ce
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ComputePedSoundQuietResponse(CEventHandler * this, CEvent * pEvent, CTask * pTaskActive, CTask * pTaskActiveSimplest)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5581d4
 * Qualified namespace: CEventHandler
 * Class / struct (namespace): CEventHandler
 * Signature: void ComputePedSoundQuietResponse(CEventHandler * this, CEvent * pEvent, CTask * pTaskActive, CTask * pTaskActiveSimplest)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplexInvestigateDisturbance @ 0x31f810 | CTaskComplexInvestigateDisturbance
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: CEventHandler * | CEventHandler
 * TYPE: CTaskComplexInvestigateDisturbance * | CTaskComplexInvestigateDisturbance
 * TYPE: CEvent * | CEvent
 * TYPE: CTask * | CTask
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* EventHandler.cpp:5169
   DWARF DIE: 7ec6ce
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ComputePedSoundQuietResponse(CEventHandler * this, CEvent *
   pEvent, CTask * pTaskActive, CTask * pTaskActiveSimplest) */

void __thiscall
CEventHandler::ComputePedSoundQuietResponse
          (CEventHandler *this,CEvent *pEvent,CTask *pTaskActive,CTask *pTaskActiveSimplest)

{
  int iVar1;
  uint uVar2;
  CTaskComplexInvestigateDisturbance *this_00;
  
                    /* Unresolved local var: CEventSoundQuiet * pEventSoundQuiet@[???]
                       Unresolved local var: int iTaskType@[???]
                       Unresolved local var: CVector * vTargetPos@[???]
                       Unresolved local var: int iSpotTime@[???] */
  iVar1 = (*pEvent->_vptr_CEvent[0xb])(pEvent);
  if (iVar1 != 0) {
    if (*(short *)&pEvent->field_0xe == 200) {
      this_00 = (CTaskComplexInvestigateDisturbance *)0x0;
    }
    else {
      if (*(short *)&pEvent->field_0xe != 0x3a7) {
        return;
      }
      this_00 = CTask::operator_new(0x30);
      uVar2 = (*pEvent->_vptr_CEvent[0xb])(pEvent);
      CTaskComplexInvestigateDisturbance::CTaskComplexInvestigateDisturbance
                (this_00,(CVector *)&pEvent[2].m_iAccumulatedTime,(CEntity *)(ulong)uVar2);
    }
    this->m_pTaskEventResponse = (CTask *)this_00;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5581e8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000002d, 8)` | Load value from memory address |
| 1 | `0x5581e8` | **PTRSUB** | `(unique, 0x1000002d, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5581f4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x5581f4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 4 | `0x5581f8` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 5 | `0x5581fc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 6 | `0x5581fc` | **CBRANCH** | `` | `(ram, 0x558250, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 7 | `0x558200` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0x1000006d, 8)` | Load value from memory address |
| 8 | `0x558200` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x558200` | **CAST** | `(unique, 0x1000006d, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 10 | `0x558204` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0xc8, 2)` | Integer equality comparison (==) |
| 11 | `0x558208` | **CBRANCH** | `` | `(ram, 0x558248, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 12 | `0x55820c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0x3a7, 2)` | Integer inequality comparison (!=) |
| 13 | `0x558210` | **CBRANCH** | `` | `(ram, 0x558250, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 14 | `0x558218` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x30, 8)` | Direct function call |
| 15 | `0x558220` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000004d, 8)` | Load value from memory address |
| 16 | `0x558220` | **PTRADD** | `(unique, 0x1000003d, 8)` | `(register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x558220` | **PTRSUB** | `(register, 0x40b0, 8)` | `(unique, 0x1000003d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x558220` | **PTRSUB** | `(unique, 0x1000004d, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x55822c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 20 | `0x55822c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x558230` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 22 | `0x558230` | **INT_ZEXT** | `(unique, 0x10000075, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 23 | `0x558230` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000075, 8)` | Type cast without changing bit representation |
| 24 | `0x558240` | **CALL** | `` | `(ram, 0x31f810, 8), (register, 0x4000, 8), (unique, 0x1000007d, 8), (...` | Direct function call |
| 25 | `0x558240` | **CAST** | `(unique, 0x1000007d, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 26 | `0x558244` | **BRANCH** | `` | `(ram, 0x55824c, 1)` | Unconditional jump to target address |
| 27 | `0x558248` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 28 | `0x55824c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000085, 8)` | Store value to memory address |
| 29 | `0x55824c` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x4000, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x55824c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x55824c` | **CAST** | `(unique, 0x10000085, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 32 | `0x55825c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 33 | `0x55825c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| CALL | Direct function call |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar2 | (register, 0x4000, 4) | ? | — | 78 | 194 | 116 |
| iVar1 | (register, 0x4000, 4) | ? | — | 34 | 35 | 1 |
| this | (register, 0x4000, 8) | ? | — | 283 | 283 | 0 |
| this_00 | (register, 0x4000, 8) | ? | — | 67 | 230 | 163 |
| this_00 | (register, 0x40a8, 8) | ? | — | 230 | 289 | 59 |
| this_00 | (register, 0x40a8, 8) | ? | — | 108 | 230 | 122 |
| pEvent | (register, 0x4008, 8) | ? | — | 34 | 282 | 248 |
| pTaskActiveSimplest | (register, 0x4018, 8) | ? | — | — | — | — |
| pTaskActive | (register, 0x4010, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CEventHandler * | 1 |
| pEvent | CEvent * | 1 |
| pTaskActiveSimplest | CTask * | 1 |
| pTaskActive | CTask * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| this_00 | (register, 0x40a8, 8) | 0x55824c | CAST@0x55824c |

### SSA Def-Use Graph

Nodes: 9 | Edges: 18

## Decompiler AST

Nodes: 77 | Edges: 76

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5581d4 | — |
| block_1 | BlockNode | B1 | 0x558200 | — |
| block_2 | BlockNode | B2 | 0x558248 | — |
| block_3 | BlockNode | B3 | 0x55820c | — |
| block_4 | BlockNode | B4 | 0x558250 | — |
| block_5 | BlockNode | B5 | 0x558214 | — |
| block_6 | BlockNode | B6 | 0x55824c | — |
| block_7 | BlockNode | B7 | 0x558250 | — |
| stmt_0 | StmtNode | load | 0x5581e8 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000002d, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5581e8 | 1 |
| expr_3 | ExprNode | (unique, 0x1000002d, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | load | 0x5581f4 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5581f4 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8) | — | — |
| stmt_8 | StmtNode | call | 0x5581f8 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5581fc | 5 |
| expr_11 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x5581fc | 6 |
| expr_13 | ExprNode | None (ram, 0x558250, 1), (unique, 0x31600, 1) | — | — |
| stmt_14 | StmtNode | load | 0x558200 | 7 |
| expr_15 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0x1000006d, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x558200 | 8 |
| expr_17 | ExprNode | (unique, 0xbe00, 8) (register, 0x4008, 8), (const, 0xe, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x558200 | 9 |
| expr_19 | ExprNode | (unique, 0x1000006d, 8) (unique, 0xbe00, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x558204 | 10 |
| expr_21 | ExprNode | (register, 0x108, 1) (unique, 0x4bb00, 2), (const, 0xc8, 2) | — | — |
| stmt_22 | StmtNode | branch | 0x558208 | 11 |
| expr_23 | ExprNode | None (ram, 0x558248, 1), (register, 0x108, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x55820c | 12 |
| expr_25 | ExprNode | (register, 0x108, 1) (unique, 0x4bb00, 2), (const, 0x3a7, 2) | — | — |
| stmt_26 | StmtNode | branch | 0x558210 | 13 |
| expr_27 | ExprNode | None (ram, 0x558250, 1), (register, 0x108, 1) | — | — |
| stmt_28 | StmtNode | call | 0x558218 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x30, 8) | — | — |
| stmt_30 | StmtNode | load | 0x558220 | 15 |
| expr_31 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000004d, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x558220 | 16 |
| expr_33 | ExprNode | (unique, 0x1000003d, 8) (register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x558220 | 17 |
| expr_35 | ExprNode | (register, 0x40b0, 8) (unique, 0x1000003d, 8), (const, 0x8, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x558220 | 18 |
| expr_37 | ExprNode | (unique, 0x1000004d, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | load | 0x55822c | 19 |
| expr_39 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x55822c | 20 |
| expr_41 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8) | — | — |
| stmt_42 | StmtNode | call | 0x558230 | 21 |
| expr_43 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x558230 | 22 |
| expr_45 | ExprNode | (unique, 0x10000075, 8) (register, 0x4000, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x558230 | 23 |
| expr_47 | ExprNode | (register, 0x4000, 8) (unique, 0x10000075, 8) | — | — |
| stmt_48 | StmtNode | call | 0x558240 | 24 |
| expr_49 | ExprNode | None (ram, 0x31f810, 8), (register, 0x4000, 8), (unique, 0x1000007d, 8), (reg... | — | — |
| stmt_50 | StmtNode | assignment | 0x558240 | 25 |
| expr_51 | ExprNode | (unique, 0x1000007d, 8) (register, 0x40b0, 8) | — | — |
| stmt_52 | StmtNode | branch | 0x558244 | 26 |
| expr_53 | ExprNode | None (ram, 0x55824c, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x558248 | 27 |
| expr_55 | ExprNode | (register, 0x40a8, 8) (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | store | 0x55824c | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000085, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x55824c | 29 |
| expr_59 | ExprNode | (register, 0x40a8, 8) (register, 0x4000, 8), (register, 0x40a8, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x55824c | 30 |
| expr_61 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x55824c | 31 |
| expr_63 | ExprNode | (unique, 0x10000085, 8) (register, 0x40a8, 8) | — | — |
| stmt_64 | StmtNode | return | 0x55825c | 32 |
| expr_65 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | return | 0x55825c | 33 |
| expr_67 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5581e8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000002d, 8) | exact |
| 1 | 0x5581e8 | (unique, 0x1000002d, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000002d, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 2 | 0x5581f4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x5581f4 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8) | inferred |
| 4 | 0x5581f8 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4008, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 5 | 0x5581fc | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31600, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 6 | 0x5581fc | if ((unique, 0x31600, 1)) goto (ram, 0x558250, 1) |  | (ram, 0x558250, 1), (unique, 0x31600, 1) | inferred |
| 7 | 0x558200 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0x1000006d, 8) | exact |
| 8 | 0x558200 | (unique, 0xbe00, 8) = ptrsub((register, 0x4008, 8), (const, 0xe, 8)) | (unique, 0xbe00, 8) | (register, 0x4008, 8), (const, 0xe, 8) | inferred |
| 9 | 0x558200 | (unique, 0x1000006d, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x1000006d, 8) | (unique, 0xbe00, 8) | inferred |
| 10 | 0x558204 | (register, 0x108, 1) = int_equal((unique, 0x4bb00, 2), (const, 0xc8, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0xc8, 2) | inferred |
| 11 | 0x558208 | if ((register, 0x108, 1)) goto (ram, 0x558248, 1) |  | (ram, 0x558248, 1), (register, 0x108, 1) | inferred |
| 12 | 0x55820c | (register, 0x108, 1) = int_notequal((unique, 0x4bb00, 2), (const, 0x3a7, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0x3a7, 2) | inferred |
| 13 | 0x558210 | if ((register, 0x108, 1)) goto (ram, 0x558250, 1) |  | (ram, 0x558250, 1), (register, 0x108, 1) | inferred |
| 14 | 0x558218 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x30, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x30, 8) | inferred |
| 15 | 0x558220 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000004d, 8) | exact |
| 16 | 0x558220 | (unique, 0x1000003d, 8) = ptradd((register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x1000003d, 8) | (register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 17 | 0x558220 | (register, 0x40b0, 8) = ptrsub((unique, 0x1000003d, 8), (const, 0x8, 8)) | (register, 0x40b0, 8) | (unique, 0x1000003d, 8), (const, 0x8, 8) | inferred |
| 18 | 0x558220 | (unique, 0x1000004d, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000004d, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 19 | 0x55822c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 20 | 0x55822c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8) | inferred |
| 21 | 0x558230 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4008, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 22 | 0x558230 | (unique, 0x10000075, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x10000075, 8) | (register, 0x4000, 4) | inferred |
| 23 | 0x558230 | (register, 0x4000, 8) = cast((unique, 0x10000075, 8)) | (register, 0x4000, 8) | (unique, 0x10000075, 8) | inferred |
| 24 | 0x558240 | (ram, 0x31f810, 8)((register, 0x4000, 8), (unique, 0x1000007d, 8), (register, 0x4000, 8)) |  | (ram, 0x31f810, 8), (register, 0x4000, 8), (unique, 0x1000007d, 8),... | inferred |
| 25 | 0x558240 | (unique, 0x1000007d, 8) = cast((register, 0x40b0, 8)) | (unique, 0x1000007d, 8) | (register, 0x40b0, 8) | inferred |
| 26 | 0x558244 | branch((ram, 0x55824c, 1)) |  | (ram, 0x55824c, 1) | inferred |
| 27 | 0x558248 | (register, 0x40a8, 8) = copy((const, 0x0, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8) | inferred |
| 28 | 0x55824c | *((unique, 0xc200, 8)) = (unique, 0x10000085, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000085, 8) | exact |
| 29 | 0x55824c | (register, 0x40a8, 8) = phi((register, 0x4000, 8), (register, 0x40a8, 8)) | (register, 0x40a8, 8) | (register, 0x4000, 8), (register, 0x40a8, 8) | inferred |
| 30 | 0x55824c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 31 | 0x55824c | (unique, 0x10000085, 8) = cast((register, 0x40a8, 8)) | (unique, 0x10000085, 8) | (register, 0x40a8, 8) | inferred |
| 32 | 0x55825c | return  |  | (const, 0x0, 8) | inferred |
| 33 | 0x55825c | return  |  | (const, 0x0, 8) | inferred |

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
    BB0["Block 0\n0x5581d4\n0x5581fc"]
    BB1["Block 1\n0x558200\n0x558208"]
    BB2["Block 2\n0x558248\n0x558248"]
    BB3["Block 3\n0x55820c\n0x558210"]
    BB4["Block 4\n0x558250\n0x55825c"]
    BB5["Block 5\n0x558214\n0x558244"]
    BB6["Block 6\n0x55824c\n0x55824c"]
    BB7["Block 7\n0x558250\n0x55825c"]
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
| 0 | 0x5581d4 | 0x5581fc | 0 | 2 |
| 1 | 0x558200 | 0x558208 | 1 | 2 |
| 2 | 0x558248 | 0x558248 | 1 | 1 |
| 3 | 0x55820c | 0x558210 | 1 | 2 |
| 4 | 0x558250 | 0x55825c | 1 | 0 |
| 5 | 0x558214 | 0x558244 | 1 | 1 |
| 6 | 0x55824c | 0x55824c | 2 | 1 |
| 7 | 0x558250 | 0x55825c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x5581d4\n0x5581ff"]
    BB1["Block 1\n0x558200\n0x55820b"]
    BB2["Block 2\n0x55820c\n0x558213"]
    BB3["Block 3\n0x558214\n0x558247"]
    BB4["Block 4\n0x558248\n0x55824b"]
    BB5["Block 5\n0x55824c\n0x55824f"]
    BB6["Block 6\n0x558250\n0x55825f"]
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
| 0 | 0x5581d4 | 0x5581ff | 11 |
| 1 | 0x558200 | 0x55820b | 3 |
| 2 | 0x55820c | 0x558213 | 2 |
| 3 | 0x558214 | 0x558247 | 13 |
| 4 | 0x558248 | 0x55824b | 1 |
| 5 | 0x55824c | 0x55824f | 1 |
| 6 | 0x558250 | 0x55825f | 4 |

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
| parameter | pEvent | CEvent * |
| parameter | pTaskActiveSimplest | CTask * |
| parameter | pTaskActive | CTask * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x31f810, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ComputePedSoundQuietResponse["ComputePedSoundQuietResponse"]
    None_callee[""]
    ComputePedSoundQuietResponse --->|"indirect"| None_callee
    operator_new_callee["operator_new"]
    ComputePedSoundQuietResponse -->|"call"| operator_new_callee
    None_callee[""]
    ComputePedSoundQuietResponse --->|"indirect"| None_callee
    CTaskComplexInvestigateDisturbance_callee["CTaskComplexInvestigateDisturbance"]
    ComputePedSoundQuietResponse -->|"call"| CTaskComplexInvestigateDisturbance_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x5581f8` | Yes | No |  |
| `operator_new` | `CTask` | `0x32c460` | `0x558218` | No | Yes | operator_new |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x558230` | Yes | No |  |
| `CTaskComplexInvestigateDisturbance` | `CTaskComplexInvestigateDisturbance` | `0x31f810` | `0x558240` | No | Yes | CTaskComplexInvestigateDisturbance |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x875298` | — | — | INDIRECTION | No | Yes |
| `0x8c29d0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CEventHandler::ComputePedSoundQuietResponse | CEventHandler | WRITE | Yes | Yes |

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

