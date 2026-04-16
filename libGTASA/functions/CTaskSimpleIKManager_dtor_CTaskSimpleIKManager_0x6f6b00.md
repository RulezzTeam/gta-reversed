# Function: `~CTaskSimpleIKManager`

> **Qualified Name:** `CTaskSimpleIKManager::~CTaskSimpleIKManager`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6f6b00` |
| **Signature** | `void ~CTaskSimpleIKManager(CTaskSimpleIKManager * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleIKManager` |
| **Class** | `CTaskSimpleIKManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 32 |
| **Body Range** | `0x6f6b00` .. `0x6f6b7f` |

## Function Metadata

**Comment:**

TaskBasic.cpp:4920
DWARF DIE: ee1bbb
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~CTaskSimpleIKManager(CTaskSimpleIKManager * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6f6b00
 * Qualified namespace: CTaskSimpleIKManager
 * Class / struct (namespace): CTaskSimpleIKManager
 * Signature: void ~CTaskSimpleIKManager(CTaskSimpleIKManager * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: ~CTask @ 0x330470 | CTask
 * TYPE: CTaskSimpleIKManager * | CTaskSimpleIKManager
 * TYPE: CTaskSimpleIKChain * | CTaskSimpleIKChain
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskBasic.cpp:4920
   DWARF DIE: ee1bbb
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ~CTaskSimpleIKManager(CTaskSimpleIKManager * this) */

void __thiscall CTaskSimpleIKManager::~CTaskSimpleIKManager(CTaskSimpleIKManager *this)

{
  CTaskSimpleIKChain *pCVar1;
  
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: int32 i@[???] */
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
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6f6b14` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x6f6b14` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6f6b20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000d9, 8), (unique, 0x10000121, 8)` | Store value to memory address |
| 3 | `0x6f6b20` | **PTRSUB** | `(unique, 0x10000031, 8)` | `(const, 0x0, 8), (const, 0x9354c8, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6f6b20` | **PTRSUB** | `(unique, 0x10000041, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6f6b20` | **PTRSUB** | `(unique, 0x10000099, 8)` | `(unique, 0x10000041, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6f6b20` | **PTRSUB** | `(unique, 0x100000d9, 8)` | `(unique, 0x10000099, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6f6b20` | **CAST** | `(unique, 0x10000121, 8)` | `(unique, 0x10000031, 8)` | Type cast without changing bit representation |
| 8 | `0x6f6b24` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 9 | `0x6f6b24` | **CBRANCH** | `` | `(ram, 0x6f6b34, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 10 | `0x6f6b28` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000e1, 8)` | Load value from memory address |
| 11 | `0x6f6b28` | **PTRSUB** | `(unique, 0x10000049, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x6f6b28` | **PTRSUB** | `(unique, 0x100000a1, 8)` | `(unique, 0x10000049, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x6f6b28` | **PTRSUB** | `(unique, 0x100000e1, 8)` | `(unique, 0x100000a1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x6f6b2c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 15 | `0x6f6b2c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x6f6b30` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 17 | `0x6f6b34` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 18 | `0x6f6b34` | **PTRSUB** | `(unique, 0x10000051, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x6f6b34` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000051, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x6f6b38` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 21 | `0x6f6b38` | **CBRANCH** | `` | `(ram, 0x6f6b48, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 22 | `0x6f6b3c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000e9, 8)` | Load value from memory address |
| 23 | `0x6f6b3c` | **PTRSUB** | `(unique, 0x10000061, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x6f6b3c` | **PTRSUB** | `(unique, 0x100000b1, 8)` | `(unique, 0x10000061, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x6f6b3c` | **PTRSUB** | `(unique, 0x100000e9, 8)` | `(unique, 0x100000b1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x6f6b40` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 27 | `0x6f6b40` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 28 | `0x6f6b44` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 29 | `0x6f6b48` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 30 | `0x6f6b48` | **PTRSUB** | `(unique, 0x10000069, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x6f6b48` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000069, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 32 | `0x6f6b4c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 33 | `0x6f6b4c` | **CBRANCH** | `` | `(ram, 0x6f6b5c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 34 | `0x6f6b50` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000f1, 8)` | Load value from memory address |
| 35 | `0x6f6b50` | **PTRSUB** | `(unique, 0x10000079, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x6f6b50` | **PTRSUB** | `(unique, 0x100000c1, 8)` | `(unique, 0x10000079, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x6f6b50` | **PTRSUB** | `(unique, 0x100000f1, 8)` | `(unique, 0x100000c1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x6f6b54` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 39 | `0x6f6b54` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 40 | `0x6f6b58` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 41 | `0x6f6b5c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 42 | `0x6f6b5c` | **PTRSUB** | `(unique, 0x10000081, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x6f6b5c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000081, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 44 | `0x6f6b60` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 45 | `0x6f6b60` | **CBRANCH** | `` | `(ram, 0x6f6b70, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 46 | `0x6f6b64` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000f9, 8)` | Load value from memory address |
| 47 | `0x6f6b64` | **PTRSUB** | `(unique, 0x10000091, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x6f6b64` | **PTRSUB** | `(unique, 0x100000d1, 8)` | `(unique, 0x10000091, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x6f6b64` | **PTRSUB** | `(unique, 0x100000f9, 8)` | `(unique, 0x100000d1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x6f6b68` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 51 | `0x6f6b68` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 52 | `0x6f6b6c` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 53 | `0x6f6b7c` | **CALL** | `` | `(ram, 0x330470, 8), (unique, 0x10000129, 8)` | Direct function call |
| 54 | `0x6f6b7c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 55 | `0x6f6b7c` | **CAST** | `(unique, 0x10000129, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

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
| this | (register, 0x4000, 8) | ? | — | 218 | 248 | 30 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 19 | 220 | 201 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleIKManager * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 9

## Decompiler AST

Nodes: 122 | Edges: 121

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6f6b00 | — |
| block_1 | BlockNode | B1 | 0x6f6b28 | — |
| block_2 | BlockNode | B2 | 0x6f6b34 | — |
| block_3 | BlockNode | B3 | 0x6f6b3c | — |
| block_4 | BlockNode | B4 | 0x6f6b48 | — |
| block_5 | BlockNode | B5 | 0x6f6b50 | — |
| block_6 | BlockNode | B6 | 0x6f6b5c | — |
| block_7 | BlockNode | B7 | 0x6f6b64 | — |
| block_8 | BlockNode | B8 | 0x6f6b70 | — |
| stmt_0 | StmtNode | load | 0x6f6b14 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6f6b14 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_4 | StmtNode | store | 0x6f6b20 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000d9, 8), (unique, 0x10000121, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6f6b20 | 3 |
| expr_7 | ExprNode | (unique, 0x10000031, 8) (const, 0x0, 8), (const, 0x9354c8, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6f6b20 | 4 |
| expr_9 | ExprNode | (unique, 0x10000041, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6f6b20 | 5 |
| expr_11 | ExprNode | (unique, 0x10000099, 8) (unique, 0x10000041, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6f6b20 | 6 |
| expr_13 | ExprNode | (unique, 0x100000d9, 8) (unique, 0x10000099, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6f6b20 | 7 |
| expr_15 | ExprNode | (unique, 0x10000121, 8) (unique, 0x10000031, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6f6b24 | 8 |
| expr_17 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x6f6b24 | 9 |
| expr_19 | ExprNode | None (ram, 0x6f6b34, 1), (unique, 0x31600, 1) | — | — |
| stmt_20 | StmtNode | load | 0x6f6b28 | 10 |
| expr_21 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000e1, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6f6b28 | 11 |
| expr_23 | ExprNode | (unique, 0x10000049, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6f6b28 | 12 |
| expr_25 | ExprNode | (unique, 0x100000a1, 8) (unique, 0x10000049, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6f6b28 | 13 |
| expr_27 | ExprNode | (unique, 0x100000e1, 8) (unique, 0x100000a1, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | load | 0x6f6b2c | 14 |
| expr_29 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6f6b2c | 15 |
| expr_31 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_32 | StmtNode | call | 0x6f6b30 | 16 |
| expr_33 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_34 | StmtNode | load | 0x6f6b34 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6f6b34 | 18 |
| expr_37 | ExprNode | (unique, 0x10000051, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6f6b34 | 19 |
| expr_39 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000051, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6f6b38 | 20 |
| expr_41 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | branch | 0x6f6b38 | 21 |
| expr_43 | ExprNode | None (ram, 0x6f6b48, 1), (unique, 0x31600, 1) | — | — |
| stmt_44 | StmtNode | load | 0x6f6b3c | 22 |
| expr_45 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000e9, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6f6b3c | 23 |
| expr_47 | ExprNode | (unique, 0x10000061, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6f6b3c | 24 |
| expr_49 | ExprNode | (unique, 0x100000b1, 8) (unique, 0x10000061, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6f6b3c | 25 |
| expr_51 | ExprNode | (unique, 0x100000e9, 8) (unique, 0x100000b1, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | load | 0x6f6b40 | 26 |
| expr_53 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6f6b40 | 27 |
| expr_55 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_56 | StmtNode | call | 0x6f6b44 | 28 |
| expr_57 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_58 | StmtNode | load | 0x6f6b48 | 29 |
| expr_59 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6f6b48 | 30 |
| expr_61 | ExprNode | (unique, 0x10000069, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6f6b48 | 31 |
| expr_63 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000069, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6f6b4c | 32 |
| expr_65 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | branch | 0x6f6b4c | 33 |
| expr_67 | ExprNode | None (ram, 0x6f6b5c, 1), (unique, 0x31600, 1) | — | — |
| stmt_68 | StmtNode | load | 0x6f6b50 | 34 |
| expr_69 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000f1, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6f6b50 | 35 |
| expr_71 | ExprNode | (unique, 0x10000079, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6f6b50 | 36 |
| expr_73 | ExprNode | (unique, 0x100000c1, 8) (unique, 0x10000079, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x6f6b50 | 37 |
| expr_75 | ExprNode | (unique, 0x100000f1, 8) (unique, 0x100000c1, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | load | 0x6f6b54 | 38 |
| expr_77 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x6f6b54 | 39 |
| expr_79 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_80 | StmtNode | call | 0x6f6b58 | 40 |
| expr_81 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_82 | StmtNode | load | 0x6f6b5c | 41 |
| expr_83 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x6f6b5c | 42 |
| expr_85 | ExprNode | (unique, 0x10000081, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x6f6b5c | 43 |
| expr_87 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000081, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x6f6b60 | 44 |
| expr_89 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | branch | 0x6f6b60 | 45 |
| expr_91 | ExprNode | None (ram, 0x6f6b70, 1), (unique, 0x31600, 1) | — | — |
| stmt_92 | StmtNode | load | 0x6f6b64 | 46 |
| expr_93 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000f9, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x6f6b64 | 47 |
| expr_95 | ExprNode | (unique, 0x10000091, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x6f6b64 | 48 |
| expr_97 | ExprNode | (unique, 0x100000d1, 8) (unique, 0x10000091, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x6f6b64 | 49 |
| expr_99 | ExprNode | (unique, 0x100000f9, 8) (unique, 0x100000d1, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | load | 0x6f6b68 | 50 |
| expr_101 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x6f6b68 | 51 |
| expr_103 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_104 | StmtNode | call | 0x6f6b6c | 52 |
| expr_105 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_106 | StmtNode | call | 0x6f6b7c | 53 |
| expr_107 | ExprNode | None (ram, 0x330470, 8), (unique, 0x10000129, 8) | — | — |
| stmt_108 | StmtNode | return | 0x6f6b7c | 54 |
| expr_109 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x6f6b7c | 55 |
| expr_111 | ExprNode | (unique, 0x10000129, 8) (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6f6b14 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x6f6b14 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 2 | 0x6f6b20 | *((unique, 0x100000d9, 8)) = (unique, 0x10000121, 8) |  | (const, 0x1b1, 4), (unique, 0x100000d9, 8), (unique, 0x10000121, 8) | exact |
| 3 | 0x6f6b20 | (unique, 0x10000031, 8) = ptrsub((const, 0x0, 8), (const, 0x9354c8, 8)) | (unique, 0x10000031, 8) | (const, 0x0, 8), (const, 0x9354c8, 8) | inferred |
| 4 | 0x6f6b20 | (unique, 0x10000041, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000041, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x6f6b20 | (unique, 0x10000099, 8) = ptrsub((unique, 0x10000041, 8), (const, 0x0, 8)) | (unique, 0x10000099, 8) | (unique, 0x10000041, 8), (const, 0x0, 8) | inferred |
| 6 | 0x6f6b20 | (unique, 0x100000d9, 8) = ptrsub((unique, 0x10000099, 8), (const, 0x0, 8)) | (unique, 0x100000d9, 8) | (unique, 0x10000099, 8), (const, 0x0, 8) | inferred |
| 7 | 0x6f6b20 | (unique, 0x10000121, 8) = cast((unique, 0x10000031, 8)) | (unique, 0x10000121, 8) | (unique, 0x10000031, 8) | inferred |
| 8 | 0x6f6b24 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x6f6b24 | if ((unique, 0x31600, 1)) goto (ram, 0x6f6b34, 1) |  | (ram, 0x6f6b34, 1), (unique, 0x31600, 1) | inferred |
| 10 | 0x6f6b28 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000e1, 8) | exact |
| 11 | 0x6f6b28 | (unique, 0x10000049, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000049, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 12 | 0x6f6b28 | (unique, 0x100000a1, 8) = ptrsub((unique, 0x10000049, 8), (const, 0x0, 8)) | (unique, 0x100000a1, 8) | (unique, 0x10000049, 8), (const, 0x0, 8) | inferred |
| 13 | 0x6f6b28 | (unique, 0x100000e1, 8) = ptrsub((unique, 0x100000a1, 8), (const, 0x0, 8)) | (unique, 0x100000e1, 8) | (unique, 0x100000a1, 8), (const, 0x0, 8) | inferred |
| 14 | 0x6f6b2c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 15 | 0x6f6b2c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 16 | 0x6f6b30 | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 17 | 0x6f6b34 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 18 | 0x6f6b34 | (unique, 0x10000051, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x10000051, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 19 | 0x6f6b34 | (unique, 0xc200, 8) = ptradd((unique, 0x10000051, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000051, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 20 | 0x6f6b38 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 21 | 0x6f6b38 | if ((unique, 0x31600, 1)) goto (ram, 0x6f6b48, 1) |  | (ram, 0x6f6b48, 1), (unique, 0x31600, 1) | inferred |
| 22 | 0x6f6b3c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000e9, 8) | exact |
| 23 | 0x6f6b3c | (unique, 0x10000061, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000061, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 24 | 0x6f6b3c | (unique, 0x100000b1, 8) = ptrsub((unique, 0x10000061, 8), (const, 0x0, 8)) | (unique, 0x100000b1, 8) | (unique, 0x10000061, 8), (const, 0x0, 8) | inferred |
| 25 | 0x6f6b3c | (unique, 0x100000e9, 8) = ptrsub((unique, 0x100000b1, 8), (const, 0x0, 8)) | (unique, 0x100000e9, 8) | (unique, 0x100000b1, 8), (const, 0x0, 8) | inferred |
| 26 | 0x6f6b40 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 27 | 0x6f6b40 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 28 | 0x6f6b44 | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 29 | 0x6f6b48 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 30 | 0x6f6b48 | (unique, 0x10000069, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x10000069, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 31 | 0x6f6b48 | (unique, 0xc200, 8) = ptradd((unique, 0x10000069, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000069, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 32 | 0x6f6b4c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 33 | 0x6f6b4c | if ((unique, 0x31600, 1)) goto (ram, 0x6f6b5c, 1) |  | (ram, 0x6f6b5c, 1), (unique, 0x31600, 1) | inferred |
| 34 | 0x6f6b50 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000f1, 8) | exact |
| 35 | 0x6f6b50 | (unique, 0x10000079, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000079, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 36 | 0x6f6b50 | (unique, 0x100000c1, 8) = ptrsub((unique, 0x10000079, 8), (const, 0x0, 8)) | (unique, 0x100000c1, 8) | (unique, 0x10000079, 8), (const, 0x0, 8) | inferred |
| 37 | 0x6f6b50 | (unique, 0x100000f1, 8) = ptrsub((unique, 0x100000c1, 8), (const, 0x0, 8)) | (unique, 0x100000f1, 8) | (unique, 0x100000c1, 8), (const, 0x0, 8) | inferred |
| 38 | 0x6f6b54 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 39 | 0x6f6b54 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 40 | 0x6f6b58 | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 41 | 0x6f6b5c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 42 | 0x6f6b5c | (unique, 0x10000081, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x10000081, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 43 | 0x6f6b5c | (unique, 0xc200, 8) = ptradd((unique, 0x10000081, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000081, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 44 | 0x6f6b60 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 45 | 0x6f6b60 | if ((unique, 0x31600, 1)) goto (ram, 0x6f6b70, 1) |  | (ram, 0x6f6b70, 1), (unique, 0x31600, 1) | inferred |
| 46 | 0x6f6b64 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000f9, 8) | exact |
| 47 | 0x6f6b64 | (unique, 0x10000091, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000091, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 48 | 0x6f6b64 | (unique, 0x100000d1, 8) = ptrsub((unique, 0x10000091, 8), (const, 0x0, 8)) | (unique, 0x100000d1, 8) | (unique, 0x10000091, 8), (const, 0x0, 8) | inferred |
| 49 | 0x6f6b64 | (unique, 0x100000f9, 8) = ptrsub((unique, 0x100000d1, 8), (const, 0x0, 8)) | (unique, 0x100000f9, 8) | (unique, 0x100000d1, 8), (const, 0x0, 8) | inferred |
| 50 | 0x6f6b68 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 51 | 0x6f6b68 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 52 | 0x6f6b6c | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 53 | 0x6f6b7c | (ram, 0x330470, 8)((unique, 0x10000129, 8)) |  | (ram, 0x330470, 8), (unique, 0x10000129, 8) | inferred |
| 54 | 0x6f6b7c | return  |  | (const, 0x0, 8) | inferred |
| 55 | 0x6f6b7c | (unique, 0x10000129, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000129, 8) | (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x6f6b00\n0x6f6b24"]
    BB1["Block 1\n0x6f6b28\n0x6f6b30"]
    BB2["Block 2\n0x6f6b34\n0x6f6b38"]
    BB3["Block 3\n0x6f6b3c\n0x6f6b44"]
    BB4["Block 4\n0x6f6b48\n0x6f6b4c"]
    BB5["Block 5\n0x6f6b50\n0x6f6b58"]
    BB6["Block 6\n0x6f6b5c\n0x6f6b60"]
    BB7["Block 7\n0x6f6b64\n0x6f6b6c"]
    BB8["Block 8\n0x6f6b70\n0x6f6b7c"]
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
| 0 | 0x6f6b00 | 0x6f6b24 | 0 | 2 |
| 1 | 0x6f6b28 | 0x6f6b30 | 1 | 1 |
| 2 | 0x6f6b34 | 0x6f6b38 | 2 | 2 |
| 3 | 0x6f6b3c | 0x6f6b44 | 1 | 1 |
| 4 | 0x6f6b48 | 0x6f6b4c | 2 | 2 |
| 5 | 0x6f6b50 | 0x6f6b58 | 1 | 1 |
| 6 | 0x6f6b5c | 0x6f6b60 | 2 | 2 |
| 7 | 0x6f6b64 | 0x6f6b6c | 1 | 1 |
| 8 | 0x6f6b70 | 0x6f6b7c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x6f6b00\n0x6f6b27"]
    BB1["Block 1\n0x6f6b28\n0x6f6b33"]
    BB2["Block 2\n0x6f6b34\n0x6f6b3b"]
    BB3["Block 3\n0x6f6b3c\n0x6f6b47"]
    BB4["Block 4\n0x6f6b48\n0x6f6b4f"]
    BB5["Block 5\n0x6f6b50\n0x6f6b5b"]
    BB6["Block 6\n0x6f6b5c\n0x6f6b63"]
    BB7["Block 7\n0x6f6b64\n0x6f6b6f"]
    BB8["Block 8\n0x6f6b70\n0x6f6b7f"]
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
| 0 | 0x6f6b00 | 0x6f6b27 | 10 |
| 1 | 0x6f6b28 | 0x6f6b33 | 3 |
| 2 | 0x6f6b34 | 0x6f6b3b | 2 |
| 3 | 0x6f6b3c | 0x6f6b47 | 3 |
| 4 | 0x6f6b48 | 0x6f6b4f | 2 |
| 5 | 0x6f6b50 | 0x6f6b5b | 3 |
| 6 | 0x6f6b5c | 0x6f6b63 | 2 |
| 7 | 0x6f6b64 | 0x6f6b6f | 3 |
| 8 | 0x6f6b70 | 0x6f6b7f | 4 |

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
| global_write | addr: (unique, 0x100000d9, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x330470, 8) |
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
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6f6b30` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6f6b44` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6f6b58` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6f6b6c` | Yes | No |  |
| `~CTask` | `CTask` | `0x330470` | `0x6f6b7c` | No | Yes | ~CTask |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87fcd0` | — | — | INDIRECTION | No | Yes |
| `0x8eee00` | — | — | DATA | No | Yes |
| `0x9354c8` | — | — | DATA | No | Yes |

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
