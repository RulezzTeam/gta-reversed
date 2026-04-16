# Function: `~CTaskSimpleIKManager`

> **Qualified Name:** `CTaskSimpleIKManager::~CTaskSimpleIKManager`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6f6b80` |
| **Signature** | `void ~CTaskSimpleIKManager(CTaskSimpleIKManager * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleIKManager` |
| **Class** | `CTaskSimpleIKManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 34 |
| **Body Range** | `0x6f6b80` .. `0x6f6c07` |

## Function Metadata

**Comment:**

TaskBasic.cpp:4920
DWARF DIE: ee1c19
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~CTaskSimpleIKManager(CTaskSimpleIKManager * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6f6b80
 * Qualified namespace: CTaskSimpleIKManager
 * Class / struct (namespace): CTaskSimpleIKManager
 * Signature: void ~CTaskSimpleIKManager(CTaskSimpleIKManager * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: ~CTask @ 0x330470 | CTask
 * CALLEE: operator_delete @ 0x326c30 | CTask
 * TYPE: CTaskSimpleIKChain * | CTaskSimpleIKChain
 * TYPE: CTaskSimpleIKManager * | CTaskSimpleIKManager
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskBasic.cpp:4920
   DWARF DIE: ee1c19
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ~CTaskSimpleIKManager(CTaskSimpleIKManager * this) */

void __thiscall CTaskSimpleIKManager::~CTaskSimpleIKManager(CTaskSimpleIKManager *this)

{
  CTaskSimpleIKChain *pCVar1;
  
                    /* Begin: inline void ~CTaskSimpleIKManager(CTaskSimpleIKManager * this) */
  pCVar1 = this->m_pIKChainTasks[0];
  (this->super_CTaskSimple).super_CTask._vptr_CTask =
       (_func_int **)&PTR__CTaskSimpleIKManager_009354c8;
  if (pCVar1 != (CTaskSimpleIKChain *)0x0) {
    (*(pCVar1->super_CTaskSimple).super_CTask._vptr_CTask[1])();
  }
  if (this->m_pIKChainTasks[1] != (CTaskSimpleIKChain *)0x0) {
    (*(this->m_pIKChainTasks[1]->super_CTaskSimple).super_CTask._vptr_CTask[1])();
  }
  if (this->m_pIKChainTasks[2] != (CTaskSimpleIKChain *)0x0) {
    (*(this->m_pIKChainTasks[2]->super_CTaskSimple).super_CTask._vptr_CTask[1])();
  }
  if (this->m_pIKChainTasks[3] != (CTaskSimpleIKChain *)0x0) {
    (*(this->m_pIKChainTasks[3]->super_CTaskSimple).super_CTask._vptr_CTask[1])();
  }
  CTask::~CTask((CTask *)this);
  CTask::operator_delete(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6f6b94` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x6f6b94` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6f6ba0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000e2, 8), (unique, 0x1000012a, 8)` | Store value to memory address |
| 3 | `0x6f6ba0` | **PTRSUB** | `(unique, 0x1000003a, 8)` | `(const, 0x0, 8), (const, 0x9354c8, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6f6ba0` | **PTRSUB** | `(unique, 0x1000004a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6f6ba0` | **PTRSUB** | `(unique, 0x100000a2, 8)` | `(unique, 0x1000004a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6f6ba0` | **PTRSUB** | `(unique, 0x100000e2, 8)` | `(unique, 0x100000a2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6f6ba0` | **CAST** | `(unique, 0x1000012a, 8)` | `(unique, 0x1000003a, 8)` | Type cast without changing bit representation |
| 8 | `0x6f6ba4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 9 | `0x6f6ba4` | **CBRANCH** | `` | `(ram, 0x6f6bb4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 10 | `0x6f6ba8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000ea, 8)` | Load value from memory address |
| 11 | `0x6f6ba8` | **PTRSUB** | `(unique, 0x10000052, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x6f6ba8` | **PTRSUB** | `(unique, 0x100000aa, 8)` | `(unique, 0x10000052, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x6f6ba8` | **PTRSUB** | `(unique, 0x100000ea, 8)` | `(unique, 0x100000aa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x6f6bac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 15 | `0x6f6bac` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x6f6bb0` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 17 | `0x6f6bb4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 18 | `0x6f6bb4` | **PTRSUB** | `(unique, 0x1000005a, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x6f6bb4` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000005a, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x6f6bb8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 21 | `0x6f6bb8` | **CBRANCH** | `` | `(ram, 0x6f6bc8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 22 | `0x6f6bbc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000f2, 8)` | Load value from memory address |
| 23 | `0x6f6bbc` | **PTRSUB** | `(unique, 0x1000006a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x6f6bbc` | **PTRSUB** | `(unique, 0x100000ba, 8)` | `(unique, 0x1000006a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x6f6bbc` | **PTRSUB** | `(unique, 0x100000f2, 8)` | `(unique, 0x100000ba, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x6f6bc0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 27 | `0x6f6bc0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 28 | `0x6f6bc4` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 29 | `0x6f6bc8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 30 | `0x6f6bc8` | **PTRSUB** | `(unique, 0x10000072, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x6f6bc8` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000072, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 32 | `0x6f6bcc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 33 | `0x6f6bcc` | **CBRANCH** | `` | `(ram, 0x6f6bdc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 34 | `0x6f6bd0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000fa, 8)` | Load value from memory address |
| 35 | `0x6f6bd0` | **PTRSUB** | `(unique, 0x10000082, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x6f6bd0` | **PTRSUB** | `(unique, 0x100000ca, 8)` | `(unique, 0x10000082, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x6f6bd0` | **PTRSUB** | `(unique, 0x100000fa, 8)` | `(unique, 0x100000ca, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x6f6bd4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 39 | `0x6f6bd4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 40 | `0x6f6bd8` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 41 | `0x6f6bdc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 42 | `0x6f6bdc` | **PTRSUB** | `(unique, 0x1000008a, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x6f6bdc` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000008a, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 44 | `0x6f6be0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 45 | `0x6f6be0` | **CBRANCH** | `` | `(ram, 0x6f6bf0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 46 | `0x6f6be4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000102, 8)` | Load value from memory address |
| 47 | `0x6f6be4` | **PTRSUB** | `(unique, 0x1000009a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x6f6be4` | **PTRSUB** | `(unique, 0x100000da, 8)` | `(unique, 0x1000009a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x6f6be4` | **PTRSUB** | `(unique, 0x10000102, 8)` | `(unique, 0x100000da, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x6f6be8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 51 | `0x6f6be8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 52 | `0x6f6bec` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 53 | `0x6f6bf4` | **CALL** | `` | `(ram, 0x330470, 8), (unique, 0x10000132, 8)` | Direct function call |
| 54 | `0x6f6bf4` | **CAST** | `(unique, 0x10000132, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 55 | `0x6f6c04` | **CALL** | `` | `(ram, 0x326c30, 8), (register, 0x4000, 8)` | Direct function call |
| 56 | `0x6f6c04` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar1 | (register, 0x4000, 8) | ? | — | 19 | 235 | 216 |
| this | (register, 0x4000, 8) | ? | — | 86 | 263 | 177 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleIKManager * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 10

## Decompiler AST

Nodes: 124 | Edges: 123

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6f6b80 | — |
| block_1 | BlockNode | B1 | 0x6f6ba8 | — |
| block_2 | BlockNode | B2 | 0x6f6bb4 | — |
| block_3 | BlockNode | B3 | 0x6f6bbc | — |
| block_4 | BlockNode | B4 | 0x6f6bc8 | — |
| block_5 | BlockNode | B5 | 0x6f6bd0 | — |
| block_6 | BlockNode | B6 | 0x6f6bdc | — |
| block_7 | BlockNode | B7 | 0x6f6be4 | — |
| block_8 | BlockNode | B8 | 0x6f6bf0 | — |
| stmt_0 | StmtNode | load | 0x6f6b94 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6f6b94 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_4 | StmtNode | store | 0x6f6ba0 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000e2, 8), (unique, 0x1000012a, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6f6ba0 | 3 |
| expr_7 | ExprNode | (unique, 0x1000003a, 8) (const, 0x0, 8), (const, 0x9354c8, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6f6ba0 | 4 |
| expr_9 | ExprNode | (unique, 0x1000004a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6f6ba0 | 5 |
| expr_11 | ExprNode | (unique, 0x100000a2, 8) (unique, 0x1000004a, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6f6ba0 | 6 |
| expr_13 | ExprNode | (unique, 0x100000e2, 8) (unique, 0x100000a2, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6f6ba0 | 7 |
| expr_15 | ExprNode | (unique, 0x1000012a, 8) (unique, 0x1000003a, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6f6ba4 | 8 |
| expr_17 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x6f6ba4 | 9 |
| expr_19 | ExprNode | None (ram, 0x6f6bb4, 1), (unique, 0x31600, 1) | — | — |
| stmt_20 | StmtNode | load | 0x6f6ba8 | 10 |
| expr_21 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000ea, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6f6ba8 | 11 |
| expr_23 | ExprNode | (unique, 0x10000052, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6f6ba8 | 12 |
| expr_25 | ExprNode | (unique, 0x100000aa, 8) (unique, 0x10000052, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6f6ba8 | 13 |
| expr_27 | ExprNode | (unique, 0x100000ea, 8) (unique, 0x100000aa, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | load | 0x6f6bac | 14 |
| expr_29 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6f6bac | 15 |
| expr_31 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_32 | StmtNode | call | 0x6f6bb0 | 16 |
| expr_33 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_34 | StmtNode | load | 0x6f6bb4 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6f6bb4 | 18 |
| expr_37 | ExprNode | (unique, 0x1000005a, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6f6bb4 | 19 |
| expr_39 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000005a, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6f6bb8 | 20 |
| expr_41 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | branch | 0x6f6bb8 | 21 |
| expr_43 | ExprNode | None (ram, 0x6f6bc8, 1), (unique, 0x31600, 1) | — | — |
| stmt_44 | StmtNode | load | 0x6f6bbc | 22 |
| expr_45 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000f2, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6f6bbc | 23 |
| expr_47 | ExprNode | (unique, 0x1000006a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6f6bbc | 24 |
| expr_49 | ExprNode | (unique, 0x100000ba, 8) (unique, 0x1000006a, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6f6bbc | 25 |
| expr_51 | ExprNode | (unique, 0x100000f2, 8) (unique, 0x100000ba, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | load | 0x6f6bc0 | 26 |
| expr_53 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6f6bc0 | 27 |
| expr_55 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_56 | StmtNode | call | 0x6f6bc4 | 28 |
| expr_57 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_58 | StmtNode | load | 0x6f6bc8 | 29 |
| expr_59 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6f6bc8 | 30 |
| expr_61 | ExprNode | (unique, 0x10000072, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6f6bc8 | 31 |
| expr_63 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000072, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6f6bcc | 32 |
| expr_65 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | branch | 0x6f6bcc | 33 |
| expr_67 | ExprNode | None (ram, 0x6f6bdc, 1), (unique, 0x31600, 1) | — | — |
| stmt_68 | StmtNode | load | 0x6f6bd0 | 34 |
| expr_69 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000fa, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6f6bd0 | 35 |
| expr_71 | ExprNode | (unique, 0x10000082, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6f6bd0 | 36 |
| expr_73 | ExprNode | (unique, 0x100000ca, 8) (unique, 0x10000082, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x6f6bd0 | 37 |
| expr_75 | ExprNode | (unique, 0x100000fa, 8) (unique, 0x100000ca, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | load | 0x6f6bd4 | 38 |
| expr_77 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x6f6bd4 | 39 |
| expr_79 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_80 | StmtNode | call | 0x6f6bd8 | 40 |
| expr_81 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_82 | StmtNode | load | 0x6f6bdc | 41 |
| expr_83 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x6f6bdc | 42 |
| expr_85 | ExprNode | (unique, 0x1000008a, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x6f6bdc | 43 |
| expr_87 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000008a, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x6f6be0 | 44 |
| expr_89 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | branch | 0x6f6be0 | 45 |
| expr_91 | ExprNode | None (ram, 0x6f6bf0, 1), (unique, 0x31600, 1) | — | — |
| stmt_92 | StmtNode | load | 0x6f6be4 | 46 |
| expr_93 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000102, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x6f6be4 | 47 |
| expr_95 | ExprNode | (unique, 0x1000009a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x6f6be4 | 48 |
| expr_97 | ExprNode | (unique, 0x100000da, 8) (unique, 0x1000009a, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x6f6be4 | 49 |
| expr_99 | ExprNode | (unique, 0x10000102, 8) (unique, 0x100000da, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | load | 0x6f6be8 | 50 |
| expr_101 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x6f6be8 | 51 |
| expr_103 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_104 | StmtNode | call | 0x6f6bec | 52 |
| expr_105 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_106 | StmtNode | call | 0x6f6bf4 | 53 |
| expr_107 | ExprNode | None (ram, 0x330470, 8), (unique, 0x10000132, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x6f6bf4 | 54 |
| expr_109 | ExprNode | (unique, 0x10000132, 8) (register, 0x4000, 8) | — | — |
| stmt_110 | StmtNode | call | 0x6f6c04 | 55 |
| expr_111 | ExprNode | None (ram, 0x326c30, 8), (register, 0x4000, 8) | — | — |
| stmt_112 | StmtNode | return | 0x6f6c04 | 56 |
| expr_113 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6f6b94 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x6f6b94 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 2 | 0x6f6ba0 | *((unique, 0x100000e2, 8)) = (unique, 0x1000012a, 8) |  | (const, 0x1b1, 4), (unique, 0x100000e2, 8), (unique, 0x1000012a, 8) | exact |
| 3 | 0x6f6ba0 | (unique, 0x1000003a, 8) = ptrsub((const, 0x0, 8), (const, 0x9354c8, 8)) | (unique, 0x1000003a, 8) | (const, 0x0, 8), (const, 0x9354c8, 8) | inferred |
| 4 | 0x6f6ba0 | (unique, 0x1000004a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000004a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x6f6ba0 | (unique, 0x100000a2, 8) = ptrsub((unique, 0x1000004a, 8), (const, 0x0, 8)) | (unique, 0x100000a2, 8) | (unique, 0x1000004a, 8), (const, 0x0, 8) | inferred |
| 6 | 0x6f6ba0 | (unique, 0x100000e2, 8) = ptrsub((unique, 0x100000a2, 8), (const, 0x0, 8)) | (unique, 0x100000e2, 8) | (unique, 0x100000a2, 8), (const, 0x0, 8) | inferred |
| 7 | 0x6f6ba0 | (unique, 0x1000012a, 8) = cast((unique, 0x1000003a, 8)) | (unique, 0x1000012a, 8) | (unique, 0x1000003a, 8) | inferred |
| 8 | 0x6f6ba4 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x6f6ba4 | if ((unique, 0x31600, 1)) goto (ram, 0x6f6bb4, 1) |  | (ram, 0x6f6bb4, 1), (unique, 0x31600, 1) | inferred |
| 10 | 0x6f6ba8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000ea, 8) | exact |
| 11 | 0x6f6ba8 | (unique, 0x10000052, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000052, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 12 | 0x6f6ba8 | (unique, 0x100000aa, 8) = ptrsub((unique, 0x10000052, 8), (const, 0x0, 8)) | (unique, 0x100000aa, 8) | (unique, 0x10000052, 8), (const, 0x0, 8) | inferred |
| 13 | 0x6f6ba8 | (unique, 0x100000ea, 8) = ptrsub((unique, 0x100000aa, 8), (const, 0x0, 8)) | (unique, 0x100000ea, 8) | (unique, 0x100000aa, 8), (const, 0x0, 8) | inferred |
| 14 | 0x6f6bac | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 15 | 0x6f6bac | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 16 | 0x6f6bb0 | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 17 | 0x6f6bb4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 18 | 0x6f6bb4 | (unique, 0x1000005a, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x1000005a, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 19 | 0x6f6bb4 | (unique, 0xc200, 8) = ptradd((unique, 0x1000005a, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000005a, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 20 | 0x6f6bb8 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 21 | 0x6f6bb8 | if ((unique, 0x31600, 1)) goto (ram, 0x6f6bc8, 1) |  | (ram, 0x6f6bc8, 1), (unique, 0x31600, 1) | inferred |
| 22 | 0x6f6bbc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000f2, 8) | exact |
| 23 | 0x6f6bbc | (unique, 0x1000006a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000006a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 24 | 0x6f6bbc | (unique, 0x100000ba, 8) = ptrsub((unique, 0x1000006a, 8), (const, 0x0, 8)) | (unique, 0x100000ba, 8) | (unique, 0x1000006a, 8), (const, 0x0, 8) | inferred |
| 25 | 0x6f6bbc | (unique, 0x100000f2, 8) = ptrsub((unique, 0x100000ba, 8), (const, 0x0, 8)) | (unique, 0x100000f2, 8) | (unique, 0x100000ba, 8), (const, 0x0, 8) | inferred |
| 26 | 0x6f6bc0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 27 | 0x6f6bc0 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 28 | 0x6f6bc4 | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 29 | 0x6f6bc8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 30 | 0x6f6bc8 | (unique, 0x10000072, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x10000072, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 31 | 0x6f6bc8 | (unique, 0xc200, 8) = ptradd((unique, 0x10000072, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000072, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 32 | 0x6f6bcc | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 33 | 0x6f6bcc | if ((unique, 0x31600, 1)) goto (ram, 0x6f6bdc, 1) |  | (ram, 0x6f6bdc, 1), (unique, 0x31600, 1) | inferred |
| 34 | 0x6f6bd0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000fa, 8) | exact |
| 35 | 0x6f6bd0 | (unique, 0x10000082, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000082, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 36 | 0x6f6bd0 | (unique, 0x100000ca, 8) = ptrsub((unique, 0x10000082, 8), (const, 0x0, 8)) | (unique, 0x100000ca, 8) | (unique, 0x10000082, 8), (const, 0x0, 8) | inferred |
| 37 | 0x6f6bd0 | (unique, 0x100000fa, 8) = ptrsub((unique, 0x100000ca, 8), (const, 0x0, 8)) | (unique, 0x100000fa, 8) | (unique, 0x100000ca, 8), (const, 0x0, 8) | inferred |
| 38 | 0x6f6bd4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 39 | 0x6f6bd4 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 40 | 0x6f6bd8 | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 41 | 0x6f6bdc | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 42 | 0x6f6bdc | (unique, 0x1000008a, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x1000008a, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 43 | 0x6f6bdc | (unique, 0xc200, 8) = ptradd((unique, 0x1000008a, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000008a, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 44 | 0x6f6be0 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 45 | 0x6f6be0 | if ((unique, 0x31600, 1)) goto (ram, 0x6f6bf0, 1) |  | (ram, 0x6f6bf0, 1), (unique, 0x31600, 1) | inferred |
| 46 | 0x6f6be4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000102, 8) | exact |
| 47 | 0x6f6be4 | (unique, 0x1000009a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000009a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 48 | 0x6f6be4 | (unique, 0x100000da, 8) = ptrsub((unique, 0x1000009a, 8), (const, 0x0, 8)) | (unique, 0x100000da, 8) | (unique, 0x1000009a, 8), (const, 0x0, 8) | inferred |
| 49 | 0x6f6be4 | (unique, 0x10000102, 8) = ptrsub((unique, 0x100000da, 8), (const, 0x0, 8)) | (unique, 0x10000102, 8) | (unique, 0x100000da, 8), (const, 0x0, 8) | inferred |
| 50 | 0x6f6be8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 51 | 0x6f6be8 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 52 | 0x6f6bec | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 53 | 0x6f6bf4 | (ram, 0x330470, 8)((unique, 0x10000132, 8)) |  | (ram, 0x330470, 8), (unique, 0x10000132, 8) | inferred |
| 54 | 0x6f6bf4 | (unique, 0x10000132, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000132, 8) | (register, 0x4000, 8) | inferred |
| 55 | 0x6f6c04 | (ram, 0x326c30, 8)((register, 0x4000, 8)) |  | (ram, 0x326c30, 8), (register, 0x4000, 8) | inferred |
| 56 | 0x6f6c04 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x6f6b80\n0x6f6ba4"]
    BB1["Block 1\n0x6f6ba8\n0x6f6bb0"]
    BB2["Block 2\n0x6f6bb4\n0x6f6bb8"]
    BB3["Block 3\n0x6f6bbc\n0x6f6bc4"]
    BB4["Block 4\n0x6f6bc8\n0x6f6bcc"]
    BB5["Block 5\n0x6f6bd0\n0x6f6bd8"]
    BB6["Block 6\n0x6f6bdc\n0x6f6be0"]
    BB7["Block 7\n0x6f6be4\n0x6f6bec"]
    BB8["Block 8\n0x6f6bf0\n0x6f6c04"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6f6b80 | 0x6f6ba4 | 0 | 2 |
| 1 | 0x6f6ba8 | 0x6f6bb0 | 1 | 1 |
| 2 | 0x6f6bb4 | 0x6f6bb8 | 2 | 2 |
| 3 | 0x6f6bbc | 0x6f6bc4 | 1 | 1 |
| 4 | 0x6f6bc8 | 0x6f6bcc | 2 | 2 |
| 5 | 0x6f6bd0 | 0x6f6bd8 | 1 | 1 |
| 6 | 0x6f6bdc | 0x6f6be0 | 2 | 2 |
| 7 | 0x6f6be4 | 0x6f6bec | 1 | 1 |
| 8 | 0x6f6bf0 | 0x6f6c04 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x6f6b80\n0x6f6ba7"]
    BB1["Block 1\n0x6f6ba8\n0x6f6bb3"]
    BB2["Block 2\n0x6f6bb4\n0x6f6bbb"]
    BB3["Block 3\n0x6f6bbc\n0x6f6bc7"]
    BB4["Block 4\n0x6f6bc8\n0x6f6bcf"]
    BB5["Block 5\n0x6f6bd0\n0x6f6bdb"]
    BB6["Block 6\n0x6f6bdc\n0x6f6be3"]
    BB7["Block 7\n0x6f6be4\n0x6f6bef"]
    BB8["Block 8\n0x6f6bf0\n0x6f6c07"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6f6b80 | 0x6f6ba7 | 10 |
| 1 | 0x6f6ba8 | 0x6f6bb3 | 3 |
| 2 | 0x6f6bb4 | 0x6f6bbb | 2 |
| 3 | 0x6f6bbc | 0x6f6bc7 | 3 |
| 4 | 0x6f6bc8 | 0x6f6bcf | 2 |
| 5 | 0x6f6bd0 | 0x6f6bdb | 3 |
| 6 | 0x6f6bdc | 0x6f6be3 | 2 |
| 7 | 0x6f6be4 | 0x6f6bef | 3 |
| 8 | 0x6f6bf0 | 0x6f6c07 | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 6 | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleIKManager * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x100000e2, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x330470, 8) |
| call_arg | callee: (ram, 0x326c30, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CTaskSimpleIKManager["~CTaskSimpleIKManager"]
    None_callee[""]
    _CTaskSimpleIKManager --->|"indirect"| None_callee
    None_callee[""]
    _CTaskSimpleIKManager --->|"indirect"| None_callee
    None_callee[""]
    _CTaskSimpleIKManager --->|"indirect"| None_callee
    None_callee[""]
    _CTaskSimpleIKManager --->|"indirect"| None_callee
    _CTask_callee["~CTask"]
    _CTaskSimpleIKManager -->|"call"| _CTask_callee
    operator_delete_callee["operator_delete"]
    _CTaskSimpleIKManager -->|"call"| operator_delete_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6f6bb0` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6f6bc4` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6f6bd8` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6f6bec` | Yes | No |  |
| `~CTask` | `CTask` | `0x330470` | `0x6f6bf4` | No | Yes | ~CTask |
| `operator_delete` | `CTask` | `0x326c30` | `0x6f6c04` | No | Yes | operator_delete |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87fcd8` | — | — | INDIRECTION | No | Yes |
| `0x8eee20` | — | — | DATA | No | Yes |
| `0x9354d0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskSimpleIKManager::~CTaskSimpleIKManager | CTaskSimpleIKManager | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleIKManager`

```mermaid
classDiagram
    class CTaskSimpleIKManager {
        CTaskSimple super_CTaskSimple
        CTaskSimpleIKChain *[4] m_pIKChainTasks
        bool8 m_aborting
        CTaskSimpleIKManager()
        AddIKChainTask()
        GetTaskAtSlot()
        CTaskSimpleIKManager()
        virtual ~CTaskSimpleIKManager()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9354b8`
