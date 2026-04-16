# Function: `ProcessPed`

> **Qualified Name:** `CTaskSimpleAffectSecondaryBehaviour::ProcessPed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x75e67c` |
| **Signature** | `bool ProcessPed(CTaskSimpleAffectSecondaryBehaviour * this, CPed * pPed)` |
| **Return Type** | `bool` |
| **Namespace** | `CTaskSimpleAffectSecondaryBehaviour` |
| **Class** | `CTaskSimpleAffectSecondaryBehaviour` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 42 |
| **Body Range** | `0x75e67c` .. `0x75e723` |

## Function Metadata

**Comment:**

TaskSecondary.cpp:655
DWARF DIE: 106251f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool ProcessPed(CTaskSimpleAffectSecondaryBehaviour * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x75e67c
 * Qualified namespace: CTaskSimpleAffectSecondaryBehaviour
 * Class / struct (namespace): CTaskSimpleAffectSecondaryBehaviour
 * Signature: bool ProcessPed(CTaskSimpleAffectSecondaryBehaviour * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetTaskSecondary @ 0x31d590 | CTaskManager
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: SetTaskSecondary @ 0x31dab0 | CTaskManager
 * TYPE: CPedIntelligence * | CPedIntelligence
 * TYPE: uint | uint
 * TYPE: CTask * | CTask
 * TYPE: CPed * | CPed
 * TYPE: CTaskSimpleAffectSecondaryBehaviour * | CTaskSimpleAffectSecondaryBehaviour
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskSecondary.cpp:655
   DWARF DIE: 106251f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool ProcessPed(CTaskSimpleAffectSecondaryBehaviour * this, CPed *
   pPed) */

bool __thiscall
CTaskSimpleAffectSecondaryBehaviour::ProcessPed
          (CTaskSimpleAffectSecondaryBehaviour *this,CPed *pPed)

{
  uint uVar1;
  CTask *pCVar2;
  CPedIntelligence *pCVar3;
  
                    /* Unresolved local var: bool bReturn@[???]
                       Unresolved local var: CTask * pTask@[???] */
                    /* Begin: inline CTask * GetTaskSecondary(CPedIntelligence * this, int iType) */
  pCVar2 = CTaskManager::GetTaskSecondary(&pPed->m_pPedIntelligence->m_taskManager,this->m_iType);
  if (this->m_bAdd == false) {
    if (pCVar2 != (CTask *)0x0) {
      (*pCVar2->_vptr_CTask[7])(pCVar2,pPed,0,0);
      return false;
    }
  }
  else {
    if ((pCVar2 != (CTask *)0x0) &&
       (uVar1 = (*pCVar2->_vptr_CTask[7])(pCVar2,pPed,1,0), (uVar1 & 1) == 0)) {
      return false;
    }
    pCVar3 = pPed->m_pPedIntelligence;
    uVar1 = (*this->m_pTask->_vptr_CTask[2])();
                    /* Begin: inline void AddTaskSecondary(CPedIntelligence * this, CTask * pTask,
                       int iType) */
    CTaskManager::SetTaskSecondary(&pCVar3->m_taskManager,(CTask *)(ulong)uVar1,this->m_iType);
  }
  return true;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x75e690` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x75e690` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x75e694` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3 | `0x75e694` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x75e698` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x75e69c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31d590, 8), (unique, 0x23700, 8), (unique, 0x48f00, 4)` | Direct function call |
| 6 | `0x75e6a0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 7 | `0x75e6a0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x75e6a4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 9 | `0x75e6a4` | **CBRANCH** | `` | `(ram, 0x75e6f0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 10 | `0x75e6a8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 11 | `0x75e6a8` | **CBRANCH** | `` | `(ram, 0x75e6c8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 12 | `0x75e6ac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000004f, 8)` | Load value from memory address |
| 13 | `0x75e6ac` | **PTRSUB** | `(unique, 0x1000004f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x75e6bc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 15 | `0x75e6bc` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x75e6c0` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), ...` | Indirect (virtual/computed) function call |
| 17 | `0x75e6c4` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 18 | `0x75e6c4` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 19 | `0x75e6c4` | **CBRANCH** | `` | `(ram, 0x75e70c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 20 | `0x75e6c8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 21 | `0x75e6c8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x75e6cc` | **LOAD** | `(register, 0x4098, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 23 | `0x75e6cc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x75e6d0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000067, 8)` | Load value from memory address |
| 25 | `0x75e6d0` | **PTRSUB** | `(unique, 0x10000067, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x75e6d4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 27 | `0x75e6d4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 28 | `0x75e6d8` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 29 | `0x75e6d8` | **INT_ZEXT** | `(unique, 0x1000009f, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 30 | `0x75e6d8` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000009f, 8)` | Type cast without changing bit representation |
| 31 | `0x75e6dc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 32 | `0x75e6dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x75e6e4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4098, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x75e6e8` | **CALL** | `` | `(ram, 0x31dab0, 8), (unique, 0x23700, 8), (register, 0x4000, 8), (uni...` | Direct function call |
| 35 | `0x75e6ec` | **BRANCH** | `` | `(ram, 0x75e714, 1)` | Unconditional jump to target address |
| 36 | `0x75e6f0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 37 | `0x75e6f0` | **CBRANCH** | `` | `(ram, 0x75e714, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 38 | `0x75e6f4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000007f, 8)` | Load value from memory address |
| 39 | `0x75e6f4` | **PTRSUB** | `(unique, 0x1000007f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x75e704` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 41 | `0x75e704` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 42 | `0x75e708` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), ...` | Indirect (virtual/computed) function call |
| 43 | `0x75e720` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 44 | `0x75e720` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 45 | `0x75e720` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 46 | `0x75e720` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 47 | `0x75e720` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 48 | `0x75e720` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_AND | Bitwise AND |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar3 | (register, 0x4098, 8) | ? | — | 60 | 333 | 273 |
| uVar1 | (register, 0x4000, 4) | ? | — | 51 | 53 | 2 |
| uVar1 | (register, 0x4000, 4) | ? | — | 67 | 217 | 150 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 34 | 334 | 300 |
| pPed | (register, 0x4008, 8) | ? | — | 51 | 330 | 279 |
| this | (register, 0x4000, 8) | ? | — | 325 | 332 | 7 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CTaskSimpleAffectSecondaryBehaviour * | 1 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 21

## Decompiler AST

Nodes: 107 | Edges: 106

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x75e67c | — |
| block_1 | BlockNode | B1 | 0x75e6f0 | — |
| block_2 | BlockNode | B2 | 0x75e6f4 | — |
| block_3 | BlockNode | B3 | 0x75e6a8 | — |
| block_4 | BlockNode | B4 | 0x75e6ac | — |
| block_5 | BlockNode | B5 | 0x75e70c | — |
| block_6 | BlockNode | B6 | 0x75e6c8 | — |
| block_7 | BlockNode | B7 | 0x75e714 | — |
| stmt_0 | StmtNode | load | 0x75e690 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x75e690 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_4 | StmtNode | load | 0x75e694 | 2 |
| expr_5 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x75e694 | 3 |
| expr_7 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x75e698 | 4 |
| expr_9 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_10 | StmtNode | call | 0x75e69c | 5 |
| expr_11 | ExprNode | (register, 0x4000, 8) (ram, 0x31d590, 8), (unique, 0x23700, 8), (unique, 0x48... | — | — |
| stmt_12 | StmtNode | load | 0x75e6a0 | 6 |
| expr_13 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x75e6a0 | 7 |
| expr_15 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x75e6a4 | 8 |
| expr_17 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_18 | StmtNode | branch | 0x75e6a4 | 9 |
| expr_19 | ExprNode | None (ram, 0x75e6f0, 1), (unique, 0x31500, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x75e6a8 | 10 |
| expr_21 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x75e6a8 | 11 |
| expr_23 | ExprNode | None (ram, 0x75e6c8, 1), (unique, 0x31600, 1) | — | — |
| stmt_24 | StmtNode | load | 0x75e6ac | 12 |
| expr_25 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000004f, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x75e6ac | 13 |
| expr_27 | ExprNode | (unique, 0x1000004f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | load | 0x75e6bc | 14 |
| expr_29 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x75e6bc | 15 |
| expr_31 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_32 | StmtNode | call | 0x75e6c0 | 16 |
| expr_33 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_34 | StmtNode | assignment | 0x75e6c4 | 17 |
| expr_35 | ExprNode | (unique, 0x30a00, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x75e6c4 | 18 |
| expr_37 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_38 | StmtNode | branch | 0x75e6c4 | 19 |
| expr_39 | ExprNode | None (ram, 0x75e70c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_40 | StmtNode | load | 0x75e6c8 | 20 |
| expr_41 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x75e6c8 | 21 |
| expr_43 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_44 | StmtNode | load | 0x75e6cc | 22 |
| expr_45 | ExprNode | (register, 0x4098, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x75e6cc | 23 |
| expr_47 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_48 | StmtNode | load | 0x75e6d0 | 24 |
| expr_49 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000067, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x75e6d0 | 25 |
| expr_51 | ExprNode | (unique, 0x10000067, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | load | 0x75e6d4 | 26 |
| expr_53 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x75e6d4 | 27 |
| expr_55 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_56 | StmtNode | call | 0x75e6d8 | 28 |
| expr_57 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x75e6d8 | 29 |
| expr_59 | ExprNode | (unique, 0x1000009f, 8) (register, 0x4000, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x75e6d8 | 30 |
| expr_61 | ExprNode | (register, 0x4000, 8) (unique, 0x1000009f, 8) | — | — |
| stmt_62 | StmtNode | load | 0x75e6dc | 31 |
| expr_63 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x75e6dc | 32 |
| expr_65 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x75e6e4 | 33 |
| expr_67 | ExprNode | (unique, 0x23700, 8) (register, 0x4098, 8), (const, 0x8, 8) | — | — |
| stmt_68 | StmtNode | call | 0x75e6e8 | 34 |
| expr_69 | ExprNode | None (ram, 0x31dab0, 8), (unique, 0x23700, 8), (register, 0x4000, 8), (unique... | — | — |
| stmt_70 | StmtNode | branch | 0x75e6ec | 35 |
| expr_71 | ExprNode | None (ram, 0x75e714, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x75e6f0 | 36 |
| expr_73 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | branch | 0x75e6f0 | 37 |
| expr_75 | ExprNode | None (ram, 0x75e714, 1), (unique, 0x31600, 1) | — | — |
| stmt_76 | StmtNode | load | 0x75e6f4 | 38 |
| expr_77 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000007f, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x75e6f4 | 39 |
| expr_79 | ExprNode | (unique, 0x1000007f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | load | 0x75e704 | 40 |
| expr_81 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x75e704 | 41 |
| expr_83 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_84 | StmtNode | call | 0x75e708 | 42 |
| expr_85 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co... | — | — |
| stmt_86 | StmtNode | return | 0x75e720 | 43 |
| expr_87 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x75e720 | 44 |
| expr_89 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x75e720 | 45 |
| expr_91 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_92 | StmtNode | return | 0x75e720 | 46 |
| expr_93 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x75e720 | 47 |
| expr_95 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_96 | StmtNode | return | 0x75e720 | 48 |
| expr_97 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x75e690 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x75e690 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 2 | 0x75e694 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 3 | 0x75e694 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 4 | 0x75e698 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 5 | 0x75e69c | (register, 0x4000, 8) = (ram, 0x31d590, 8)((unique, 0x23700, 8), (unique, 0x48f00, 4)) | (register, 0x4000, 8) | (ram, 0x31d590, 8), (unique, 0x23700, 8), (unique, 0x48f00, 4) | inferred |
| 6 | 0x75e6a0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 7 | 0x75e6a0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 8 | 0x75e6a4 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 9 | 0x75e6a4 | if ((unique, 0x31500, 1)) goto (ram, 0x75e6f0, 1) |  | (ram, 0x75e6f0, 1), (unique, 0x31500, 1) | inferred |
| 10 | 0x75e6a8 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x75e6a8 | if ((unique, 0x31600, 1)) goto (ram, 0x75e6c8, 1) |  | (ram, 0x75e6c8, 1), (unique, 0x31600, 1) | inferred |
| 12 | 0x75e6ac | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000004f, 8) | exact |
| 13 | 0x75e6ac | (unique, 0x1000004f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000004f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 14 | 0x75e6bc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 15 | 0x75e6bc | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 16 | 0x75e6c0 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x1, 8), (const, 0x0, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8)... | inferred |
| 17 | 0x75e6c4 | (unique, 0x30a00, 4) = int_and((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 18 | 0x75e6c4 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 19 | 0x75e6c4 | if ((unique, 0x30c00, 1)) goto (ram, 0x75e70c, 1) |  | (ram, 0x75e70c, 1), (unique, 0x30c00, 1) | inferred |
| 20 | 0x75e6c8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 21 | 0x75e6c8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 22 | 0x75e6cc | (register, 0x4098, 8) = *((const, 0x1b1, 4)) | (register, 0x4098, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 23 | 0x75e6cc | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 24 | 0x75e6d0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000067, 8) | exact |
| 25 | 0x75e6d0 | (unique, 0x10000067, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000067, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 26 | 0x75e6d4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 27 | 0x75e6d4 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 28 | 0x75e6d8 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 29 | 0x75e6d8 | (unique, 0x1000009f, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x1000009f, 8) | (register, 0x4000, 4) | inferred |
| 30 | 0x75e6d8 | (register, 0x4000, 8) = cast((unique, 0x1000009f, 8)) | (register, 0x4000, 8) | (unique, 0x1000009f, 8) | inferred |
| 31 | 0x75e6dc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 32 | 0x75e6dc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 33 | 0x75e6e4 | (unique, 0x23700, 8) = ptrsub((register, 0x4098, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4098, 8), (const, 0x8, 8) | inferred |
| 34 | 0x75e6e8 | (ram, 0x31dab0, 8)((unique, 0x23700, 8), (register, 0x4000, 8), (unique, 0x48f00, 4)) |  | (ram, 0x31dab0, 8), (unique, 0x23700, 8), (register, 0x4000, 8), (u... | inferred |
| 35 | 0x75e6ec | branch((ram, 0x75e714, 1)) |  | (ram, 0x75e714, 1) | inferred |
| 36 | 0x75e6f0 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 37 | 0x75e6f0 | if ((unique, 0x31600, 1)) goto (ram, 0x75e714, 1) |  | (ram, 0x75e714, 1), (unique, 0x31600, 1) | inferred |
| 38 | 0x75e6f4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000007f, 8) | exact |
| 39 | 0x75e6f4 | (unique, 0x1000007f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000007f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 40 | 0x75e704 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 41 | 0x75e704 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 42 | 0x75e708 | (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x0, 8), (const, 0x0, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8)... | inferred |
| 43 | 0x75e720 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 44 | 0x75e720 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 45 | 0x75e720 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 46 | 0x75e720 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 47 | 0x75e720 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 48 | 0x75e720 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x75e67c\n0x75e6a4"]
    BB1["Block 1\n0x75e6f0\n0x75e6f0"]
    BB2["Block 2\n0x75e6f4\n0x75e720"]
    BB3["Block 3\n0x75e6a8\n0x75e6a8"]
    BB4["Block 4\n0x75e6ac\n0x75e6c4"]
    BB5["Block 5\n0x75e70c\n0x75e720"]
    BB6["Block 6\n0x75e6c8\n0x75e6ec"]
    BB7["Block 7\n0x75e714\n0x75e720"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB7
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x75e67c | 0x75e6a4 | 0 | 2 |
| 1 | 0x75e6f0 | 0x75e6f0 | 1 | 2 |
| 2 | 0x75e6f4 | 0x75e720 | 1 | 0 |
| 3 | 0x75e6a8 | 0x75e6a8 | 1 | 2 |
| 4 | 0x75e6ac | 0x75e6c4 | 1 | 2 |
| 5 | 0x75e70c | 0x75e720 | 1 | 0 |
| 6 | 0x75e6c8 | 0x75e6ec | 2 | 1 |
| 7 | 0x75e714 | 0x75e720 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x75e67c\n0x75e6a7"]
    BB1["Block 1\n0x75e6a8\n0x75e6ab"]
    BB2["Block 2\n0x75e6ac\n0x75e6c7"]
    BB3["Block 3\n0x75e6c8\n0x75e6ef"]
    BB4["Block 4\n0x75e6f0\n0x75e6f3"]
    BB5["Block 5\n0x75e6f4\n0x75e70b"]
    BB6["Block 6\n0x75e70c\n0x75e713"]
    BB7["Block 7\n0x75e714\n0x75e717"]
    BB8["Block 8\n0x75e718\n0x75e723"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB7
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB8
    BB7 -->|"FALL THROUGH"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x75e67c | 0x75e6a7 | 11 |
| 1 | 0x75e6a8 | 0x75e6ab | 1 |
| 2 | 0x75e6ac | 0x75e6c7 | 7 |
| 3 | 0x75e6c8 | 0x75e6ef | 10 |
| 4 | 0x75e6f0 | 0x75e6f3 | 1 |
| 5 | 0x75e6f4 | 0x75e70b | 6 |
| 6 | 0x75e70c | 0x75e713 | 2 |
| 7 | 0x75e714 | 0x75e717 | 1 |
| 8 | 0x75e718 | 0x75e723 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 3 | 4 |
| 4 | 5 |
| 3 | 6 |
| 0 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CTaskSimpleAffectSecondaryBehaviour * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31d590, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x31dab0, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ProcessPed["ProcessPed"]
    GetTaskSecondary_callee["GetTaskSecondary"]
    ProcessPed -->|"call"| GetTaskSecondary_callee
    None_callee[""]
    ProcessPed --->|"indirect"| None_callee
    None_callee[""]
    ProcessPed --->|"indirect"| None_callee
    SetTaskSecondary_callee["SetTaskSecondary"]
    ProcessPed -->|"call"| SetTaskSecondary_callee
    None_callee[""]
    ProcessPed --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetTaskSecondary` | `CTaskManager` | `0x31d590` | `0x75e69c` | No | Yes | GetTaskSecondary |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x75e6c0` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x75e6d8` | Yes | No |  |
| `SetTaskSecondary` | `CTaskManager` | `0x31dab0` | `0x75e6e8` | No | Yes | SetTaskSecondary |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x75e708` | Yes | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x883f40` | — | — | INDIRECTION | No | Yes |
| `0x8ffed8` | — | — | DATA | No | Yes |
| `0x93b158` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskSimpleAffectSecondaryBehaviour::ProcessPed | CTaskSimpleAffectSecondaryBehaviour | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleAffectSecondaryBehaviour`

```mermaid
classDiagram
    class CTaskSimpleAffectSecondaryBehaviour {
        CTaskSimple super_CTaskSimple
        bool m_bAdd
        int m_iType
        CTask * m_pTask
        CTaskSimpleAffectSecondaryBehaviour()
        CTaskSimpleAffectSecondaryBehaviour()
        virtual ~CTaskSimpleAffectSecondaryBehaviour()
        virtual ~CTaskSimpleAffectSecondaryBehaviour()
        virtual ProcessPed()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93b100`
