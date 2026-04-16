# Function: `CreateNextSubTask`

> **Qualified Name:** `CTaskComplexCarSlowBeDraggedOutAndStandUp::CreateNextSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x71462c` |
| **Signature** | `CTask * CreateNextSubTask(CTaskComplexCarSlowBeDraggedOutAndStandUp * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexCarSlowBeDraggedOutAndStandUp` |
| **Class** | `CTaskComplexCarSlowBeDraggedOutAndStandUp` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 43 |
| **Body Range** | `0x71462c` .. `0x7146d7` |

## Function Metadata

**Comment:**

TaskCarAccessories.cpp:5150
DWARF DIE: f2bc90
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * CreateNextSubTask(CTaskComplexCarSlowBeDraggedOutAndStandUp * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x71462c
 * Qualified namespace: CTaskComplexCarSlowBeDraggedOutAndStandUp
 * Class / struct (namespace): CTaskComplexCarSlowBeDraggedOutAndStandUp
 * Signature: CTask * CreateNextSubTask(CTaskComplexCarSlowBeDraggedOutAndStandUp * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: IsAlive @ 0x326350 | CPed
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplexGetUpAndStandStill @ 0x329a80 | CTaskComplexGetUpAndStandStill
 * CALLEE: IsPlayer @ 0x328750 | CPed
 * CALLEE: CEventDeath @ 0x31a120 | CEventDeath
 * CALLEE: Add @ 0x3196e0 | CEventGroup
 * CALLEE: ~CEvent @ 0x31e180 | CEvent
 * TYPE: int | int
 * TYPE: bool | bool
 * TYPE: CPed * | CPed
 * TYPE: CTaskComplexCarSlowBeDraggedOutAndStandUp * | CTaskComplexCarSlowBeDraggedOutAndStandUp
 * TYPE: CTask * | CTask
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WARNING: Struct "CEventDeath": ignoring overlapping field "m_bHasDrowned" */
/* TaskCarAccessories.cpp:5150
   DWARF DIE: f2bc90
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * CreateNextSubTask(CTaskComplexCarSlowBeDraggedOutAndStandUp *
   this, CPed * pPed) */

CTask * __thiscall
CTaskComplexCarSlowBeDraggedOutAndStandUp::CreateNextSubTask
          (CTaskComplexCarSlowBeDraggedOutAndStandUp *this,CPed *pPed)

{
  bool bVar1;
  int iVar2;
  CTask *this_00;
  CEventDeath CStack_38;
  
                    /* Unresolved local var: CTask * pNextSubTask@[???] */
  iVar2 = (*((this->super_CTaskComplex).m_pSubTask)->_vptr_CTask[5])();
  if (iVar2 == 0xce) {
    CPed::IsPlayer(pPed);
  }
  else if (iVar2 == 0x337) {
    bVar1 = CPed::IsAlive(pPed);
    if ((bVar1) && (0.0 < pPed->m_nHealth)) {
                    /* Begin: inline CTask * CreateSubTask(CTaskComplexCarSlowBeDraggedOutAndStandUp
                       * this, int iSubTaskType, CPed * pPed)
                       Unresolved local var: CTask * pSubTask@[???] */
      this_00 = CTask::operator_new(0x18);
      CTaskComplexGetUpAndStandStill::CTaskComplexGetUpAndStandStill
                ((CTaskComplexGetUpAndStandStill *)this_00);
      return this_00;
    }
                    /* Begin: lexical_block_1
                       Unresolved local var: CEventDeath eventDeath@[???] */
    CEventDeath::CEventDeath(&CStack_38,false);
                    /* Begin: inline CEvent * AddEvent(CPedIntelligence * this, CEvent * rEvent,
                       bool bForcePersistence) */
    CEventGroup::Add(&pPed->m_pPedIntelligence->m_eventGroup,&CStack_38.super_CEvent,false);
    CEvent::~CEvent(&CStack_38.super_CEvent);
  }
  return (CTask *)0x0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x71463c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x71463c` | **PTRSUB** | `(unique, 0x10000062, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x71463c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000062, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x714644` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000072, 8)` | Load value from memory address |
| 4 | `0x714644` | **PTRSUB** | `(unique, 0x10000072, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x714648` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x714648` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x71464c` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 8 | `0x714650` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xce, 4)` | Integer equality comparison (==) |
| 9 | `0x714654` | **CBRANCH** | `` | `(ram, 0x71468c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 10 | `0x714658` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x337, 4)` | Integer equality comparison (==) |
| 11 | `0x71465c` | **CBRANCH** | `` | `(ram, 0x7146c0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 12 | `0x714664` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326350, 8), (register, 0x4008, 8)` | Direct function call |
| 13 | `0x714668` | **CBRANCH** | `` | `(ram, 0x714698, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 14 | `0x71466c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 15 | `0x71466c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x6ac, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x714674` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 17 | `0x714674` | **CBRANCH** | `` | `(ram, 0x714698, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 18 | `0x71467c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x18, 8)` | Direct function call |
| 19 | `0x714684` | **CALL** | `` | `(ram, 0x329a80, 8), (unique, 0x100000ba, 8)` | Direct function call |
| 20 | `0x714684` | **CAST** | `(unique, 0x100000ba, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 21 | `0x714690` | **CALL** | `` | `(ram, 0x328750, 8), (register, 0x4008, 8)` | Direct function call |
| 22 | `0x714694` | **BRANCH** | `` | `(ram, 0x7146c0, 1)` | Unconditional jump to target address |
| 23 | `0x714698` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x7146a0` | **CALL** | `` | `(ram, 0x31a120, 8), (unique, 0x23700, 8), (const, 0x0, 1)` | Direct function call |
| 25 | `0x7146a4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 26 | `0x7146a4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x7146a8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x7146b0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x7146b4` | **CALL** | `` | `(ram, 0x3196e0, 8), (unique, 0x23700, 8), (unique, 0x100000c2, 8), (c...` | Direct function call |
| 30 | `0x7146b4` | **PTRSUB** | `(unique, 0x100000c2, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 31 | `0x7146b8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x7146bc` | **CALL** | `` | `(ram, 0x31e180, 8), (unique, 0x100000ca, 8)` | Direct function call |
| 33 | `0x7146bc` | **PTRSUB** | `(unique, 0x100000ca, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 34 | `0x7146c4` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 35 | `0x7146c4` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 36 | `0x7146d4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 37 | `0x7146d4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| FLOAT_LESS | Floating-point less-than |
| CAST | Type cast without changing bit representation |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar2 | (register, 0x4000, 4) | ? | — | 25 | 42 | 17 |
| bVar1 | (register, 0x4000, 1) | ? | — | 51 | 56 | 5 |
| pPed | (register, 0x4008, 8) | ? | — | 51 | 481 | 430 |
| this | (register, 0x4000, 8) | ? | — | 476 | 476 | 0 |
| this_00 | (register, 0x4000, 8) | ? | — | 83 | 490 | 407 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CTaskComplexCarSlowBeDraggedOutAndStandUp * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CTaskComplexCarSlowBeDraggedOutAndStandUp * | (register, 0x4000, 8) |
| this_00 | CTask * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 5 | Edges: 13

## Decompiler AST

Nodes: 85 | Edges: 84

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x71462c | — |
| block_1 | BlockNode | B1 | 0x71468c | — |
| block_2 | BlockNode | B2 | 0x714658 | — |
| block_3 | BlockNode | B3 | 0x714660 | — |
| block_4 | BlockNode | B4 | 0x71466c | — |
| block_5 | BlockNode | B5 | 0x714678 | — |
| block_6 | BlockNode | B6 | 0x714698 | — |
| block_7 | BlockNode | B7 | 0x7146c0 | — |
| stmt_0 | StmtNode | load | 0x71463c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x71463c | 1 |
| expr_3 | ExprNode | (unique, 0x10000062, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x71463c | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000062, 8), (const, 0x10, 8) | — | — |
| stmt_6 | StmtNode | load | 0x714644 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000072, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x714644 | 4 |
| expr_9 | ExprNode | (unique, 0x10000072, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | load | 0x714648 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x714648 | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_14 | StmtNode | call | 0x71464c | 7 |
| expr_15 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x714650 | 8 |
| expr_17 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xce, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x714654 | 9 |
| expr_19 | ExprNode | None (ram, 0x71468c, 1), (register, 0x108, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x714658 | 10 |
| expr_21 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x337, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x71465c | 11 |
| expr_23 | ExprNode | None (ram, 0x7146c0, 1), (register, 0x108, 1) | — | — |
| stmt_24 | StmtNode | call | 0x714664 | 12 |
| expr_25 | ExprNode | (register, 0x4000, 1) (ram, 0x326350, 8), (register, 0x4008, 8) | — | — |
| stmt_26 | StmtNode | branch | 0x714668 | 13 |
| expr_27 | ExprNode | None (ram, 0x714698, 1), (register, 0x4000, 1) | — | — |
| stmt_28 | StmtNode | load | 0x71466c | 14 |
| expr_29 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x71466c | 15 |
| expr_31 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x6ac, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x714674 | 16 |
| expr_33 | ExprNode | (unique, 0x2b00, 1) (const, 0x0, 4), (register, 0x5000, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x714674 | 17 |
| expr_35 | ExprNode | None (ram, 0x714698, 1), (unique, 0x2b00, 1) | — | — |
| stmt_36 | StmtNode | call | 0x71467c | 18 |
| expr_37 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x18, 8) | — | — |
| stmt_38 | StmtNode | call | 0x714684 | 19 |
| expr_39 | ExprNode | None (ram, 0x329a80, 8), (unique, 0x100000ba, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x714684 | 20 |
| expr_41 | ExprNode | (unique, 0x100000ba, 8) (register, 0x4000, 8) | — | — |
| stmt_42 | StmtNode | call | 0x714690 | 21 |
| expr_43 | ExprNode | None (ram, 0x328750, 8), (register, 0x4008, 8) | — | — |
| stmt_44 | StmtNode | branch | 0x714694 | 22 |
| expr_45 | ExprNode | None (ram, 0x7146c0, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x714698 | 23 |
| expr_47 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | — | — |
| stmt_48 | StmtNode | call | 0x7146a0 | 24 |
| expr_49 | ExprNode | None (ram, 0x31a120, 8), (unique, 0x23700, 8), (const, 0x0, 1) | — | — |
| stmt_50 | StmtNode | load | 0x7146a4 | 25 |
| expr_51 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x7146a4 | 26 |
| expr_53 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x7146a8 | 27 |
| expr_55 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x7146b0 | 28 |
| expr_57 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0xc8, 8) | — | — |
| stmt_58 | StmtNode | call | 0x7146b4 | 29 |
| expr_59 | ExprNode | None (ram, 0x3196e0, 8), (unique, 0x23700, 8), (unique, 0x100000c2, 8), (cons... | — | — |
| stmt_60 | StmtNode | assignment | 0x7146b4 | 30 |
| expr_61 | ExprNode | (unique, 0x100000c2, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x7146b8 | 31 |
| expr_63 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | — | — |
| stmt_64 | StmtNode | call | 0x7146bc | 32 |
| expr_65 | ExprNode | None (ram, 0x31e180, 8), (unique, 0x100000ca, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x7146bc | 33 |
| expr_67 | ExprNode | (unique, 0x100000ca, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x7146c4 | 34 |
| expr_69 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x7146c4 | 35 |
| expr_71 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_72 | StmtNode | return | 0x7146d4 | 36 |
| expr_73 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_74 | StmtNode | return | 0x7146d4 | 37 |
| expr_75 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x71463c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x71463c | (unique, 0x10000062, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000062, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x71463c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000062, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000062, 8), (const, 0x10, 8) | inferred |
| 3 | 0x714644 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000072, 8) | exact |
| 4 | 0x714644 | (unique, 0x10000072, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000072, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x714648 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x714648 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 7 | 0x71464c | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 8 | 0x714650 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0xce, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xce, 4) | inferred |
| 9 | 0x714654 | if ((register, 0x108, 1)) goto (ram, 0x71468c, 1) |  | (ram, 0x71468c, 1), (register, 0x108, 1) | inferred |
| 10 | 0x714658 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x337, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x337, 4) | inferred |
| 11 | 0x71465c | if ((register, 0x108, 1)) goto (ram, 0x7146c0, 1) |  | (ram, 0x7146c0, 1), (register, 0x108, 1) | inferred |
| 12 | 0x714664 | (register, 0x4000, 1) = (ram, 0x326350, 8)((register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x326350, 8), (register, 0x4008, 8) | inferred |
| 13 | 0x714668 | if ((register, 0x4000, 1)) goto (ram, 0x714698, 1) |  | (ram, 0x714698, 1), (register, 0x4000, 1) | inferred |
| 14 | 0x71466c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 15 | 0x71466c | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x6ac, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x6ac, 8) | inferred |
| 16 | 0x714674 | (unique, 0x2b00, 1) = float_less((const, 0x0, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (const, 0x0, 4), (register, 0x5000, 4) | inferred |
| 17 | 0x714674 | if ((unique, 0x2b00, 1)) goto (ram, 0x714698, 1) |  | (ram, 0x714698, 1), (unique, 0x2b00, 1) | inferred |
| 18 | 0x71467c | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x18, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x18, 8) | inferred |
| 19 | 0x714684 | (ram, 0x329a80, 8)((unique, 0x100000ba, 8)) |  | (ram, 0x329a80, 8), (unique, 0x100000ba, 8) | inferred |
| 20 | 0x714684 | (unique, 0x100000ba, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000ba, 8) | (register, 0x4000, 8) | inferred |
| 21 | 0x714690 | (ram, 0x328750, 8)((register, 0x4008, 8)) |  | (ram, 0x328750, 8), (register, 0x4008, 8) | inferred |
| 22 | 0x714694 | branch((ram, 0x7146c0, 1)) |  | (ram, 0x7146c0, 1) | inferred |
| 23 | 0x714698 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | inferred |
| 24 | 0x7146a0 | (ram, 0x31a120, 8)((unique, 0x23700, 8), (const, 0x0, 1)) |  | (ram, 0x31a120, 8), (unique, 0x23700, 8), (const, 0x0, 1) | inferred |
| 25 | 0x7146a4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 26 | 0x7146a4 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 27 | 0x7146a8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | inferred |
| 28 | 0x7146b0 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0xc8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0xc8, 8) | inferred |
| 29 | 0x7146b4 | (ram, 0x3196e0, 8)((unique, 0x23700, 8), (unique, 0x100000c2, 8), (const, 0x0, 1)) |  | (ram, 0x3196e0, 8), (unique, 0x23700, 8), (unique, 0x100000c2, 8), ... | inferred |
| 30 | 0x7146b4 | (unique, 0x100000c2, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x100000c2, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 31 | 0x7146b8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | inferred |
| 32 | 0x7146bc | (ram, 0x31e180, 8)((unique, 0x100000ca, 8)) |  | (ram, 0x31e180, 8), (unique, 0x100000ca, 8) | inferred |
| 33 | 0x7146bc | (unique, 0x100000ca, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x100000ca, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 34 | 0x7146c4 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 35 | 0x7146c4 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 36 | 0x7146d4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 37 | 0x7146d4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x71462c\n0x714654"]
    BB1["Block 1\n0x71468c\n0x714694"]
    BB2["Block 2\n0x714658\n0x71465c"]
    BB3["Block 3\n0x714660\n0x714668"]
    BB4["Block 4\n0x71466c\n0x714674"]
    BB5["Block 5\n0x714678\n0x7146d4"]
    BB6["Block 6\n0x714698\n0x7146bc"]
    BB7["Block 7\n0x7146c0\n0x7146d4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB7
    BB2 -->|"branch false"| BB7
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x71462c | 0x714654 | 0 | 2 |
| 1 | 0x71468c | 0x714694 | 1 | 1 |
| 2 | 0x714658 | 0x71465c | 1 | 2 |
| 3 | 0x714660 | 0x714668 | 1 | 2 |
| 4 | 0x71466c | 0x714674 | 1 | 2 |
| 5 | 0x714678 | 0x7146d4 | 1 | 0 |
| 6 | 0x714698 | 0x7146bc | 2 | 1 |
| 7 | 0x7146c0 | 0x7146d4 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x71462c\n0x714657"]
    BB1["Block 1\n0x714658\n0x71465f"]
    BB2["Block 2\n0x714660\n0x71466b"]
    BB3["Block 3\n0x71466c\n0x714677"]
    BB4["Block 4\n0x714678\n0x71468b"]
    BB5["Block 5\n0x71468c\n0x714697"]
    BB6["Block 6\n0x714698\n0x7146bf"]
    BB7["Block 7\n0x7146c0\n0x7146c3"]
    BB8["Block 8\n0x7146c4\n0x7146d7"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB7
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB8
    BB5 -->|"UNCONDITIONAL JUMP"| BB7
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x71462c | 0x714657 | 11 |
| 1 | 0x714658 | 0x71465f | 2 |
| 2 | 0x714660 | 0x71466b | 3 |
| 3 | 0x71466c | 0x714677 | 3 |
| 4 | 0x714678 | 0x71468b | 5 |
| 5 | 0x71468c | 0x714697 | 3 |
| 6 | 0x714698 | 0x7146bf | 10 |
| 7 | 0x7146c0 | 0x7146c3 | 1 |
| 8 | 0x7146c4 | 0x7146d7 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 3 | 6 |
| 0 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CTaskComplexCarSlowBeDraggedOutAndSta... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x326350, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x329a80, 8) |
| call_arg | callee: (ram, 0x328750, 8) |
| call_arg | callee: (ram, 0x31a120, 8) |
| call_arg | callee: (ram, 0x3196e0, 8) |
| call_arg | callee: (ram, 0x31e180, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    CreateNextSubTask["CreateNextSubTask"]
    None_callee[""]
    CreateNextSubTask --->|"indirect"| None_callee
    IsAlive_callee["IsAlive"]
    CreateNextSubTask -->|"call"| IsAlive_callee
    operator_new_callee["operator_new"]
    CreateNextSubTask -->|"call"| operator_new_callee
    CTaskComplexGetUpAndStandStill_callee["CTaskComplexGetUpAndStandStill"]
    CreateNextSubTask -->|"call"| CTaskComplexGetUpAndStandStill_callee
    IsPlayer_callee["IsPlayer"]
    CreateNextSubTask -->|"call"| IsPlayer_callee
    CEventDeath_callee["CEventDeath"]
    CreateNextSubTask -->|"call"| CEventDeath_callee
    Add_callee["Add"]
    CreateNextSubTask -->|"call"| Add_callee
    _CEvent_callee["~CEvent"]
    CreateNextSubTask -->|"call"| _CEvent_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x71464c` | Yes | No |  |
| `IsAlive` | `CPed` | `0x326350` | `0x714664` | No | Yes | IsAlive |
| `operator_new` | `CTask` | `0x32c460` | `0x71467c` | No | Yes | operator_new |
| `CTaskComplexGetUpAndStandStill` | `CTaskComplexGetUpAndStandStill` | `0x329a80` | `0x714684` | No | Yes | CTaskComplexGetUpAndStandStill |
| `IsPlayer` | `CPed` | `0x328750` | `0x714690` | No | Yes | IsPlayer |
| `CEventDeath` | `CEventDeath` | `0x31a120` | `0x7146a0` | No | Yes | CEventDeath |
| `Add` | `CEventGroup` | `0x3196e0` | `0x7146b4` | No | Yes | Add |
| `~CEvent` | `CEvent` | `0x31e180` | `0x7146bc` | No | Yes | ~CEvent |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8813b0` | — | — | INDIRECTION | No | Yes |
| `0x8f4a48` | — | — | DATA | No | Yes |
| `0x937580` | — | — | DATA | No | Yes |

## Class Context: `CTaskComplexCarSlowBeDraggedOutAndStandUp`

```mermaid
classDiagram
    class CTaskComplexCarSlowBeDraggedOutAndStandUp {
        CTaskComplex super_CTaskComplex
        CVehicle * m_pTargetVehicle
        int m_iTargetDoor
        CTaskComplexCarSlowBeDraggedOutAndStandUp()
        CTaskComplexCarSlowBeDraggedOutAndStandUp()
        virtual ~CTaskComplexCarSlowBeDraggedOutAndStandUp()
        virtual ~CTaskComplexCarSlowBeDraggedOutAndStandUp()
        virtual MakeAbortable()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x937520`
