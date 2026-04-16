# Function: `ProcessPed`

> **Qualified Name:** `CTaskSimpleDoHandSignal::ProcessPed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x72dfac` |
| **Signature** | `bool ProcessPed(CTaskSimpleDoHandSignal * this, CPed * pPed)` |
| **Return Type** | `bool` |
| **Namespace** | `CTaskSimpleDoHandSignal` |
| **Class** | `CTaskSimpleDoHandSignal` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 59 |
| **Body Range** | `0x72dfac` .. `0x72e097` |

## Function Metadata

**Comment:**

TaskGangs.cpp:3410
DWARF DIE: f9d591
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool ProcessPed(CTaskSimpleDoHandSignal * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x72dfac
 * Qualified namespace: CTaskSimpleDoHandSignal
 * Class / struct (namespace): CTaskSimpleDoHandSignal
 * Signature: bool ProcessPed(CTaskSimpleDoHandSignal * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetIsOnScreen @ 0x324f50 | CEntity
 * CALLEE: GetTaskSecondary @ 0x31d590 | CTaskManager
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplexPlayHandSignalAnim @ 0x31fce0 | CTaskComplexPlayHandSignalAnim
 * CALLEE: SetTaskSecondary @ 0x31dab0 | CTaskManager
 * TYPE: CPed * | CPed
 * TYPE: CTask * | CTask
 * TYPE: CTaskComplexPlayHandSignalAnim * | CTaskComplexPlayHandSignalAnim
 * TYPE: bool | bool
 * TYPE: CTaskSimpleDoHandSignal * | CTaskSimpleDoHandSignal
 * TYPE: int | int
 * TYPE: CPedIntelligence * | CPedIntelligence
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskGangs.cpp:3410
   DWARF DIE: f9d591
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool ProcessPed(CTaskSimpleDoHandSignal * this, CPed * pPed) */

bool __thiscall CTaskSimpleDoHandSignal::ProcessPed(CTaskSimpleDoHandSignal *this,CPed *pPed)

{
  bool bVar1;
  int iVar2;
  CTask *pCVar3;
  CTaskComplexPlayHandSignalAnim *this_00;
  CPedIntelligence *pCVar4;
  
                    /* Unresolved local var: CTask * pTask@[???] */
  bVar1 = CEntity::GetIsOnScreen((CEntity *)pPed);
  if (bVar1) {
                    /* Begin: inline CTask * GetTaskSecondaryPartialAnim(CPedIntelligence * this) */
    pCVar3 = CTaskManager::GetTaskSecondary(&pPed->m_pPedIntelligence->m_taskManager,4);
    if (this->m_initialised == '\0') {
      if (pCVar3 == (CTask *)0x0) {
        pCVar4 = pPed->m_pPedIntelligence;
        this_00 = CTask::operator_new(0x28);
        CTaskComplexPlayHandSignalAnim::CTaskComplexPlayHandSignalAnim(this_00,~ANIM_STD_WALK,4.0);
                    /* Begin: inline void AddTaskSecondaryPartialAnim(CPedIntelligence * this, CTask
                       * pTask) */
        CTaskManager::SetTaskSecondary(&pCVar4->m_taskManager,(CTask *)this_00,4);
        this->m_initialised = '\x01';
      }
      else {
        iVar2 = (*pCVar3->_vptr_CTask[5])(pCVar3);
        if (iVar2 == 0x1aa) goto LAB_0072e028;
        (*pCVar3->_vptr_CTask[7])(pCVar3,pPed,1,0);
      }
    }
    else if ((pCVar3 == (CTask *)0x0) || (iVar2 = (*pCVar3->_vptr_CTask[5])(pCVar3), iVar2 != 0x1aa)
            ) goto LAB_0072e028;
    bVar1 = false;
  }
  else {
LAB_0072e028:
    bVar1 = true;
  }
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x72dfc8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x324f50, 8), (unique, 0x100000b5, 8)` | Direct function call |
| 1 | `0x72dfc8` | **CAST** | `(unique, 0x100000b5, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 2 | `0x72dfcc` | **CBRANCH** | `` | `(ram, 0x72e028, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 3 | `0x72dfd0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4 | `0x72dfd0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x72dfd8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x72dfdc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 7 | `0x72dfe0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 8 | `0x72dfe0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x72dfe8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 10 | `0x72dfe8` | **CBRANCH** | `` | `(ram, 0x72e00c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 11 | `0x72dfec` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 12 | `0x72dfec` | **CBRANCH** | `` | `(ram, 0x72e028, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 13 | `0x72dff0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000006b, 8)` | Load value from memory address |
| 14 | `0x72dff0` | **PTRSUB** | `(unique, 0x1000006b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x72dff8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 16 | `0x72dff8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x72dffc` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 18 | `0x72e000` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x1aa, 4)` | Integer inequality comparison (!=) |
| 19 | `0x72e004` | **CBRANCH** | `` | `(ram, 0x72e084, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 20 | `0x72e00c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 21 | `0x72e00c` | **CBRANCH** | `` | `(ram, 0x72e030, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 22 | `0x72e010` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000073, 8)` | Load value from memory address |
| 23 | `0x72e010` | **PTRSUB** | `(unique, 0x10000073, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x72e018` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 25 | `0x72e018` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x72e01c` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 27 | `0x72e020` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x1aa, 4)` | Integer equality comparison (==) |
| 28 | `0x72e024` | **CBRANCH** | `` | `(ram, 0x72e068, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 29 | `0x72e028` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 30 | `0x72e02c` | **BRANCH** | `` | `(ram, 0x72e088, 1)` | Unconditional jump to target address |
| 31 | `0x72e030` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 32 | `0x72e030` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x72e038` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x28, 8)` | Direct function call |
| 34 | `0x72e048` | **CALL** | `` | `(ram, 0x31fce0, 8), (register, 0x4000, 8), (const, 0xffffffff, 4), (c...` | Direct function call |
| 35 | `0x72e04c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x72e058` | **CALL** | `` | `(ram, 0x31dab0, 8), (unique, 0x23700, 8), (unique, 0x100000bd, 8), (c...` | Direct function call |
| 37 | `0x72e058` | **CAST** | `(unique, 0x100000bd, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 38 | `0x72e060` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 39 | `0x72e060` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x72e064` | **BRANCH** | `` | `(ram, 0x72e084, 1)` | Unconditional jump to target address |
| 41 | `0x72e068` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000093, 8)` | Load value from memory address |
| 42 | `0x72e068` | **PTRSUB** | `(unique, 0x10000093, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x72e078` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 44 | `0x72e078` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 45 | `0x72e080` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), ...` | Indirect (virtual/computed) function call |
| 46 | `0x72e084` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 47 | `0x72e088` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x4000, 1), (register, 0x4000, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x72e094` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 49 | `0x72e094` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| CAST | Type cast without changing bit representation |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pPed | (register, 0x4008, 8) | ? | — | 125 | 538 | 413 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 43 | 532 | 489 |
| this_00 | (register, 0x4000, 8) | ? | — | 130 | 539 | 409 |
| bVar1 | (register, 0x4000, 1) | ? | — | 26 | 31 | 5 |
| bVar1 | (register, 0x4000, 1) | ? | — | 310 | 523 | 213 |
| bVar1 | (register, 0x4000, 1) | ? | — | 521 | 523 | 2 |
| bVar1 | (register, 0x4000, 1) | ? | — | 522 | 523 | 1 |
| this | (register, 0x4000, 8) | ? | — | 526 | 531 | 5 |
| iVar2 | (register, 0x4000, 4) | ? | — | 102 | 108 | 6 |
| iVar2 | (register, 0x4000, 4) | ? | — | 59 | 65 | 6 |
| pCVar4 | (register, 0x40a8, 8) | ? | — | 127 | 530 | 403 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CTaskSimpleDoHandSignal * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | 0x72e088 | COPY@0x72e094 |

### SSA Def-Use Graph

Nodes: 11 | Edges: 32

## Decompiler AST

Nodes: 112 | Edges: 111

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x72dfac | — |
| block_1 | BlockNode | B1 | 0x72dfd0 | — |
| block_2 | BlockNode | B2 | 0x72e00c | — |
| block_3 | BlockNode | B3 | 0x72e030 | — |
| block_4 | BlockNode | B4 | 0x72e010 | — |
| block_5 | BlockNode | B5 | 0x72e068 | — |
| block_6 | BlockNode | B6 | 0x72dfec | — |
| block_7 | BlockNode | B7 | 0x72dff0 | — |
| block_8 | BlockNode | B8 | 0x72e084 | — |
| block_9 | BlockNode | B9 | 0x72e028 | — |
| block_10 | BlockNode | B10 | 0x72e088 | — |
| stmt_0 | StmtNode | call | 0x72dfc8 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x324f50, 8), (unique, 0x100000b5, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x72dfc8 | 1 |
| expr_3 | ExprNode | (unique, 0x100000b5, 8) (register, 0x4008, 8) | — | — |
| stmt_4 | StmtNode | branch | 0x72dfcc | 2 |
| expr_5 | ExprNode | None (ram, 0x72e028, 1), (register, 0x4000, 1) | — | — |
| stmt_6 | StmtNode | load | 0x72dfd0 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x72dfd0 | 4 |
| expr_9 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x72dfd8 | 5 |
| expr_11 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_12 | StmtNode | call | 0x72dfdc | 6 |
| expr_13 | ExprNode | (register, 0x4000, 8) (ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x4, 4) | — | — |
| stmt_14 | StmtNode | load | 0x72dfe0 | 7 |
| expr_15 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x72dfe0 | 8 |
| expr_17 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x72dfe8 | 9 |
| expr_19 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_20 | StmtNode | branch | 0x72dfe8 | 10 |
| expr_21 | ExprNode | None (ram, 0x72e00c, 1), (unique, 0x31500, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x72dfec | 11 |
| expr_23 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | branch | 0x72dfec | 12 |
| expr_25 | ExprNode | None (ram, 0x72e028, 1), (unique, 0x31600, 1) | — | — |
| stmt_26 | StmtNode | load | 0x72dff0 | 13 |
| expr_27 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000006b, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x72dff0 | 14 |
| expr_29 | ExprNode | (unique, 0x1000006b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | load | 0x72dff8 | 15 |
| expr_31 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x72dff8 | 16 |
| expr_33 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_34 | StmtNode | call | 0x72dffc | 17 |
| expr_35 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x72e000 | 18 |
| expr_37 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x1aa, 4) | — | — |
| stmt_38 | StmtNode | branch | 0x72e004 | 19 |
| expr_39 | ExprNode | None (ram, 0x72e084, 1), (register, 0x108, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x72e00c | 20 |
| expr_41 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | branch | 0x72e00c | 21 |
| expr_43 | ExprNode | None (ram, 0x72e030, 1), (unique, 0x31600, 1) | — | — |
| stmt_44 | StmtNode | load | 0x72e010 | 22 |
| expr_45 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000073, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x72e010 | 23 |
| expr_47 | ExprNode | (unique, 0x10000073, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | load | 0x72e018 | 24 |
| expr_49 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x72e018 | 25 |
| expr_51 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_52 | StmtNode | call | 0x72e01c | 26 |
| expr_53 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x72e020 | 27 |
| expr_55 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x1aa, 4) | — | — |
| stmt_56 | StmtNode | branch | 0x72e024 | 28 |
| expr_57 | ExprNode | None (ram, 0x72e068, 1), (register, 0x108, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x72e028 | 29 |
| expr_59 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_60 | StmtNode | branch | 0x72e02c | 30 |
| expr_61 | ExprNode | None (ram, 0x72e088, 1) | — | — |
| stmt_62 | StmtNode | load | 0x72e030 | 31 |
| expr_63 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x72e030 | 32 |
| expr_65 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_66 | StmtNode | call | 0x72e038 | 33 |
| expr_67 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x28, 8) | — | — |
| stmt_68 | StmtNode | call | 0x72e048 | 34 |
| expr_69 | ExprNode | None (ram, 0x31fce0, 8), (register, 0x4000, 8), (const, 0xffffffff, 4), (cons... | — | — |
| stmt_70 | StmtNode | assignment | 0x72e04c | 35 |
| expr_71 | ExprNode | (unique, 0x23700, 8) (register, 0x40a8, 8), (const, 0x8, 8) | — | — |
| stmt_72 | StmtNode | call | 0x72e058 | 36 |
| expr_73 | ExprNode | None (ram, 0x31dab0, 8), (unique, 0x23700, 8), (unique, 0x100000bd, 8), (cons... | — | — |
| stmt_74 | StmtNode | assignment | 0x72e058 | 37 |
| expr_75 | ExprNode | (unique, 0x100000bd, 8) (register, 0x4000, 8) | — | — |
| stmt_76 | StmtNode | store | 0x72e060 | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x72e060 | 39 |
| expr_79 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_80 | StmtNode | branch | 0x72e064 | 40 |
| expr_81 | ExprNode | None (ram, 0x72e084, 1) | — | — |
| stmt_82 | StmtNode | load | 0x72e068 | 41 |
| expr_83 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000093, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x72e068 | 42 |
| expr_85 | ExprNode | (unique, 0x10000093, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | load | 0x72e078 | 43 |
| expr_87 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x72e078 | 44 |
| expr_89 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_90 | StmtNode | call | 0x72e080 | 45 |
| expr_91 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co... | — | — |
| stmt_92 | StmtNode | assignment | 0x72e084 | 46 |
| expr_93 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x72e088 | 47 |
| expr_95 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1), (register, 0x4000, 1) | — | — |
| stmt_96 | StmtNode | return | 0x72e094 | 48 |
| expr_97 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x72e094 | 49 |
| expr_99 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x72dfc8 | (register, 0x4000, 1) = (ram, 0x324f50, 8)((unique, 0x100000b5, 8)) | (register, 0x4000, 1) | (ram, 0x324f50, 8), (unique, 0x100000b5, 8) | inferred |
| 1 | 0x72dfc8 | (unique, 0x100000b5, 8) = cast((register, 0x4008, 8)) | (unique, 0x100000b5, 8) | (register, 0x4008, 8) | inferred |
| 2 | 0x72dfcc | if ((register, 0x4000, 1)) goto (ram, 0x72e028, 1) |  | (ram, 0x72e028, 1), (register, 0x4000, 1) | inferred |
| 3 | 0x72dfd0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 4 | 0x72dfd0 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 5 | 0x72dfd8 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 6 | 0x72dfdc | (register, 0x4000, 8) = (ram, 0x31d590, 8)((unique, 0x23700, 8), (const, 0x4, 4)) | (register, 0x4000, 8) | (ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x4, 4) | inferred |
| 7 | 0x72dfe0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 8 | 0x72dfe0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 9 | 0x72dfe8 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 10 | 0x72dfe8 | if ((unique, 0x31500, 1)) goto (ram, 0x72e00c, 1) |  | (ram, 0x72e00c, 1), (unique, 0x31500, 1) | inferred |
| 11 | 0x72dfec | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 12 | 0x72dfec | if ((unique, 0x31600, 1)) goto (ram, 0x72e028, 1) |  | (ram, 0x72e028, 1), (unique, 0x31600, 1) | inferred |
| 13 | 0x72dff0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000006b, 8) | exact |
| 14 | 0x72dff0 | (unique, 0x1000006b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000006b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 15 | 0x72dff8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 16 | 0x72dff8 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 17 | 0x72dffc | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 18 | 0x72e000 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x1aa, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x1aa, 4) | inferred |
| 19 | 0x72e004 | if ((register, 0x108, 1)) goto (ram, 0x72e084, 1) |  | (ram, 0x72e084, 1), (register, 0x108, 1) | inferred |
| 20 | 0x72e00c | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 21 | 0x72e00c | if ((unique, 0x31600, 1)) goto (ram, 0x72e030, 1) |  | (ram, 0x72e030, 1), (unique, 0x31600, 1) | inferred |
| 22 | 0x72e010 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000073, 8) | exact |
| 23 | 0x72e010 | (unique, 0x10000073, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000073, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 24 | 0x72e018 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 25 | 0x72e018 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 26 | 0x72e01c | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 27 | 0x72e020 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x1aa, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x1aa, 4) | inferred |
| 28 | 0x72e024 | if ((register, 0x108, 1)) goto (ram, 0x72e068, 1) |  | (ram, 0x72e068, 1), (register, 0x108, 1) | inferred |
| 29 | 0x72e028 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 30 | 0x72e02c | branch((ram, 0x72e088, 1)) |  | (ram, 0x72e088, 1) | inferred |
| 31 | 0x72e030 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 32 | 0x72e030 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 33 | 0x72e038 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x28, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x28, 8) | inferred |
| 34 | 0x72e048 | (ram, 0x31fce0, 8)((register, 0x4000, 8), (const, 0xffffffff, 4), (const, 0x40800000, 4)) |  | (ram, 0x31fce0, 8), (register, 0x4000, 8), (const, 0xffffffff, 4), ... | inferred |
| 35 | 0x72e04c | (unique, 0x23700, 8) = ptrsub((register, 0x40a8, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x8, 8) | inferred |
| 36 | 0x72e058 | (ram, 0x31dab0, 8)((unique, 0x23700, 8), (unique, 0x100000bd, 8), (const, 0x4, 4)) |  | (ram, 0x31dab0, 8), (unique, 0x23700, 8), (unique, 0x100000bd, 8), ... | inferred |
| 37 | 0x72e058 | (unique, 0x100000bd, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000bd, 8) | (register, 0x4000, 8) | inferred |
| 38 | 0x72e060 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 39 | 0x72e060 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 40 | 0x72e064 | branch((ram, 0x72e084, 1)) |  | (ram, 0x72e084, 1) | inferred |
| 41 | 0x72e068 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000093, 8) | exact |
| 42 | 0x72e068 | (unique, 0x10000093, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000093, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 43 | 0x72e078 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 44 | 0x72e078 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 45 | 0x72e080 | (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x1, 8), (const, 0x0, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8)... | inferred |
| 46 | 0x72e084 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 47 | 0x72e088 | (register, 0x4000, 1) = phi((register, 0x4000, 1), (register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1), (register, 0x4000, 1) | inferred |
| 48 | 0x72e094 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 49 | 0x72e094 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x72dfac\n0x72dfcc"]
    BB1["Block 1\n0x72dfd0\n0x72dfe8"]
    BB2["Block 2\n0x72e00c\n0x72e00c"]
    BB3["Block 3\n0x72e030\n0x72e064"]
    BB4["Block 4\n0x72e010\n0x72e024"]
    BB5["Block 5\n0x72e068\n0x72e080"]
    BB6["Block 6\n0x72dfec\n0x72dfec"]
    BB7["Block 7\n0x72dff0\n0x72e004"]
    BB8["Block 8\n0x72e084\n0x72e084"]
    BB9["Block 9\n0x72e028\n0x72e02c"]
    BB10["Block 10\n0x72e088\n0x72e094"]
    BB0 -->|"branch false"| BB9
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB8
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB9
    BB5 -->|"fallthrough"| BB8
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB9
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x72dfac | 0x72dfcc | 0 | 2 |
| 1 | 0x72dfd0 | 0x72dfe8 | 1 | 2 |
| 2 | 0x72e00c | 0x72e00c | 1 | 2 |
| 3 | 0x72e030 | 0x72e064 | 1 | 1 |
| 4 | 0x72e010 | 0x72e024 | 1 | 2 |
| 5 | 0x72e068 | 0x72e080 | 1 | 1 |
| 6 | 0x72dfec | 0x72dfec | 1 | 2 |
| 7 | 0x72dff0 | 0x72e004 | 1 | 2 |
| 8 | 0x72e084 | 0x72e084 | 3 | 1 |
| 9 | 0x72e028 | 0x72e02c | 4 | 1 |
| 10 | 0x72e088 | 0x72e094 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 12 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x72dfac\n0x72dfcf"]
    BB1["Block 1\n0x72dfd0\n0x72dfeb"]
    BB2["Block 2\n0x72dfec\n0x72dfef"]
    BB3["Block 3\n0x72dff0\n0x72e007"]
    BB4["Block 4\n0x72e008\n0x72e00b"]
    BB5["Block 5\n0x72e00c\n0x72e00f"]
    BB6["Block 6\n0x72e010\n0x72e027"]
    BB7["Block 7\n0x72e028\n0x72e02f"]
    BB8["Block 8\n0x72e030\n0x72e067"]
    BB9["Block 9\n0x72e068\n0x72e083"]
    BB10["Block 10\n0x72e084\n0x72e087"]
    BB11["Block 11\n0x72e088\n0x72e097"]
    BB0 -->|"CONDITIONAL JUMP"| BB7
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB7
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB10
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB7
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB11
    BB8 -->|"UNCONDITIONAL JUMP"| BB10
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x72dfac | 0x72dfcf | 9 |
| 1 | 0x72dfd0 | 0x72dfeb | 7 |
| 2 | 0x72dfec | 0x72dfef | 1 |
| 3 | 0x72dff0 | 0x72e007 | 6 |
| 4 | 0x72e008 | 0x72e00b | 1 |
| 5 | 0x72e00c | 0x72e00f | 1 |
| 6 | 0x72e010 | 0x72e027 | 6 |
| 7 | 0x72e028 | 0x72e02f | 2 |
| 8 | 0x72e030 | 0x72e067 | 14 |
| 9 | 0x72e068 | 0x72e083 | 7 |
| 10 | 0x72e084 | 0x72e087 | 1 |
| 11 | 0x72e088 | 0x72e097 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 1 | 6 |
| 6 | 7 |
| 1 | 8 |
| 0 | 9 |
| 0 | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CTaskSimpleDoHandSignal * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x324f50, 8) |
| call_arg | callee: (ram, 0x31d590, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x31fce0, 8) |
| call_arg | callee: (ram, 0x31dab0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ProcessPed["ProcessPed"]
    GetIsOnScreen_callee["GetIsOnScreen"]
    ProcessPed -->|"call"| GetIsOnScreen_callee
    GetTaskSecondary_callee["GetTaskSecondary"]
    ProcessPed -->|"call"| GetTaskSecondary_callee
    None_callee[""]
    ProcessPed --->|"indirect"| None_callee
    None_callee[""]
    ProcessPed --->|"indirect"| None_callee
    operator_new_callee["operator_new"]
    ProcessPed -->|"call"| operator_new_callee
    CTaskComplexPlayHandSignalAnim_callee["CTaskComplexPlayHandSignalAnim"]
    ProcessPed -->|"call"| CTaskComplexPlayHandSignalAnim_callee
    SetTaskSecondary_callee["SetTaskSecondary"]
    ProcessPed -->|"call"| SetTaskSecondary_callee
    None_callee[""]
    ProcessPed --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetIsOnScreen` | `CEntity` | `0x324f50` | `0x72dfc8` | No | Yes | GetIsOnScreen |
| `GetTaskSecondary` | `CTaskManager` | `0x31d590` | `0x72dfdc` | No | Yes | GetTaskSecondary |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x72dffc` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x72e01c` | Yes | No |  |
| `operator_new` | `CTask` | `0x32c460` | `0x72e038` | No | Yes | operator_new |
| `CTaskComplexPlayHandSignalAnim` | `CTaskComplexPlayHandSignalAnim` | `0x31fce0` | `0x72e048` | No | Yes | CTaskComplexPlayHandSignalAnim |
| `SetTaskSecondary` | `CTaskManager` | `0x31dab0` | `0x72e058` | No | Yes | SetTaskSecondary |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x72e080` | Yes | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x882548` | — | — | INDIRECTION | No | Yes |
| `0x8f9228` | — | — | DATA | No | Yes |
| `0x938b08` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskSimpleDoHandSignal::ProcessPed | CTaskSimpleDoHandSignal | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleDoHandSignal`

```mermaid
classDiagram
    class CTaskSimpleDoHandSignal {
        CTaskSimple super_CTaskSimple
        bool8 m_initialised
        CTaskSimpleDoHandSignal()
        CTaskSimpleDoHandSignal()
        virtual ~CTaskSimpleDoHandSignal()
        virtual ~CTaskSimpleDoHandSignal()
        virtual Clone()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x938ab0`
