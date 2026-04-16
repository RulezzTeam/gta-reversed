# Function: `MakeAbortable`

> **Qualified Name:** `CTaskSimpleIKManager::MakeAbortable`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6f6d34` |
| **Signature** | `bool MakeAbortable(CTaskSimpleIKManager * this, CPed * pPed, int iPriority, CEvent * pEvent)` |
| **Return Type** | `bool` |
| **Namespace** | `CTaskSimpleIKManager` |
| **Class** | `CTaskSimpleIKManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 38 |
| **Body Range** | `0x6f6d34` .. `0x6f6dcb` |

## Function Metadata

**Comment:**

TaskBasic.cpp:4948
DWARF DIE: ee1da3
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool MakeAbortable(CTaskSimpleIKManager * this, CPed * pPed, int iPriority, CEvent * pEvent)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6f6d34
 * Qualified namespace: CTaskSimpleIKManager
 * Class / struct (namespace): CTaskSimpleIKManager
 * Signature: bool MakeAbortable(CTaskSimpleIKManager * this, CPed * pPed, int iPriority, CEvent * pEvent)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: bool | bool
 * TYPE: CPed * | CPed
 * TYPE: CEvent * | CEvent
 * TYPE: int | int
 * TYPE: CTaskSimpleIKManager * | CTaskSimpleIKManager
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskBasic.cpp:4948
   DWARF DIE: ee1da3
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool MakeAbortable(CTaskSimpleIKManager * this, CPed * pPed, int
   iPriority, CEvent * pEvent) */

bool __thiscall
CTaskSimpleIKManager::MakeAbortable
          (CTaskSimpleIKManager *this,CPed *pPed,int iPriority,CEvent *pEvent)

{
  bool bVar1;
  
  if (iPriority == 2) {
                    /* Begin: lexical_block_0
                       Unresolved local var: int32 i@[???] */
    if (this->m_pIKChainTasks[0] != (CTaskSimpleIKChain *)0x0) {
      (*(this->m_pIKChainTasks[0]->super_CTaskSimple).super_CTask._vptr_CTask[1])();
      this->m_pIKChainTasks[0] = (CTaskSimpleIKChain *)0x0;
    }
    if (this->m_pIKChainTasks[1] != (CTaskSimpleIKChain *)0x0) {
      (*(this->m_pIKChainTasks[1]->super_CTaskSimple).super_CTask._vptr_CTask[1])();
      this->m_pIKChainTasks[1] = (CTaskSimpleIKChain *)0x0;
    }
    if (this->m_pIKChainTasks[2] != (CTaskSimpleIKChain *)0x0) {
      (*(this->m_pIKChainTasks[2]->super_CTaskSimple).super_CTask._vptr_CTask[1])();
      this->m_pIKChainTasks[2] = (CTaskSimpleIKChain *)0x0;
    }
    if (this->m_pIKChainTasks[3] != (CTaskSimpleIKChain *)0x0) {
      (*(this->m_pIKChainTasks[3]->super_CTaskSimple).super_CTask._vptr_CTask[1])();
      this->m_pIKChainTasks[3] = (CTaskSimpleIKChain *)0x0;
    }
    bVar1 = true;
  }
  else {
    bVar1 = false;
    this->m_aborting = '\x01';
  }
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6f6d40` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 1 | `0x6f6d48` | **CBRANCH** | `` | `(ram, 0x6f6db4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2 | `0x6f6d4c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x6f6d4c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6f6d50` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 5 | `0x6f6d50` | **CBRANCH** | `` | `(ram, 0x6f6d64, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 6 | `0x6f6d54` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000114, 8)` | Load value from memory address |
| 7 | `0x6f6d54` | **PTRSUB** | `(unique, 0x10000034, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6f6d54` | **PTRSUB** | `(unique, 0x100000c4, 8)` | `(unique, 0x10000034, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x6f6d54` | **PTRSUB** | `(unique, 0x10000114, 8)` | `(unique, 0x100000c4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x6f6d58` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 11 | `0x6f6d58` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x6f6d5c` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 13 | `0x6f6d60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 14 | `0x6f6d60` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x6f6d64` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 16 | `0x6f6d64` | **PTRSUB** | `(unique, 0x10000044, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x6f6d64` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000044, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x6f6d68` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 19 | `0x6f6d68` | **CBRANCH** | `` | `(ram, 0x6f6d7c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 20 | `0x6f6d6c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000011c, 8)` | Load value from memory address |
| 21 | `0x6f6d6c` | **PTRSUB** | `(unique, 0x10000054, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x6f6d6c` | **PTRSUB** | `(unique, 0x100000d4, 8)` | `(unique, 0x10000054, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x6f6d6c` | **PTRSUB** | `(unique, 0x1000011c, 8)` | `(unique, 0x100000d4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x6f6d70` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 25 | `0x6f6d70` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x6f6d74` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 27 | `0x6f6d78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 28 | `0x6f6d78` | **PTRSUB** | `(unique, 0x1000005c, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x6f6d78` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000005c, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 30 | `0x6f6d7c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 31 | `0x6f6d7c` | **PTRSUB** | `(unique, 0x1000006c, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x6f6d7c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000006c, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 33 | `0x6f6d80` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 34 | `0x6f6d80` | **CBRANCH** | `` | `(ram, 0x6f6d94, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 35 | `0x6f6d84` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000124, 8)` | Load value from memory address |
| 36 | `0x6f6d84` | **PTRSUB** | `(unique, 0x1000007c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x6f6d84` | **PTRSUB** | `(unique, 0x100000ec, 8)` | `(unique, 0x1000007c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x6f6d84` | **PTRSUB** | `(unique, 0x10000124, 8)` | `(unique, 0x100000ec, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x6f6d88` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 40 | `0x6f6d88` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 41 | `0x6f6d8c` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 42 | `0x6f6d90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 43 | `0x6f6d90` | **PTRSUB** | `(unique, 0x10000084, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x6f6d90` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000084, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 45 | `0x6f6d94` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 46 | `0x6f6d94` | **PTRSUB** | `(unique, 0x10000094, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x6f6d94` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000094, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 48 | `0x6f6d98` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 49 | `0x6f6d98` | **CBRANCH** | `` | `(ram, 0x6f6dac, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 50 | `0x6f6d9c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000012c, 8)` | Load value from memory address |
| 51 | `0x6f6d9c` | **PTRSUB** | `(unique, 0x100000a4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x6f6d9c` | **PTRSUB** | `(unique, 0x10000104, 8)` | `(unique, 0x100000a4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x6f6d9c` | **PTRSUB** | `(unique, 0x1000012c, 8)` | `(unique, 0x10000104, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x6f6da0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 55 | `0x6f6da0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 56 | `0x6f6da4` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 57 | `0x6f6da8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 58 | `0x6f6da8` | **PTRSUB** | `(unique, 0x100000ac, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x6f6da8` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100000ac, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 60 | `0x6f6dac` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 61 | `0x6f6db0` | **BRANCH** | `` | `(ram, 0x6f6dc0, 1)` | Unconditional jump to target address |
| 62 | `0x6f6db4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 63 | `0x6f6dbc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 64 | `0x6f6dbc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x6f6dc0` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x4000, 1), (register, 0x4000, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x6f6dc8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 67 | `0x6f6dc8` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| STORE | Store value to memory address |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | ? | — | 218 | 326 | 108 |
| bVar1 | (register, 0x4000, 1) | ? | — | 324 | 326 | 2 |
| bVar1 | (register, 0x4000, 1) | ? | — | 325 | 326 | 1 |
| pPed | (register, 0x4008, 8) | ? | — | — | — | — |
| pEvent | (register, 0x4018, 8) | ? | — | — | — | — |
| iPriority | (register, 0x4010, 4) | ? | — | 21 | 21 | 0 |
| this | (register, 0x4000, 8) | ? | — | 327 | 345 | 18 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| pEvent | CEvent * | 1 |
| iPriority | int | 1 |
| this | CTaskSimpleIKManager * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | 0x6f6dc0 | COPY@0x6f6dc8 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 16

## Decompiler AST

Nodes: 149 | Edges: 148

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6f6d34 | — |
| block_1 | BlockNode | B1 | 0x6f6db4 | — |
| block_2 | BlockNode | B2 | 0x6f6d4c | — |
| block_3 | BlockNode | B3 | 0x6f6d54 | — |
| block_4 | BlockNode | B4 | 0x6f6d64 | — |
| block_5 | BlockNode | B5 | 0x6f6d6c | — |
| block_6 | BlockNode | B6 | 0x6f6d7c | — |
| block_7 | BlockNode | B7 | 0x6f6d84 | — |
| block_8 | BlockNode | B8 | 0x6f6d94 | — |
| block_9 | BlockNode | B9 | 0x6f6d9c | — |
| block_10 | BlockNode | B10 | 0x6f6dac | — |
| block_11 | BlockNode | B11 | 0x6f6dc0 | — |
| stmt_0 | StmtNode | assignment | 0x6f6d40 | 0 |
| expr_1 | ExprNode | (register, 0x108, 1) (register, 0x4010, 4), (const, 0x2, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x6f6d48 | 1 |
| expr_3 | ExprNode | None (ram, 0x6f6db4, 1), (register, 0x108, 1) | — | — |
| stmt_4 | StmtNode | load | 0x6f6d4c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6f6d4c | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6f6d50 | 4 |
| expr_9 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x6f6d50 | 5 |
| expr_11 | ExprNode | None (ram, 0x6f6d64, 1), (unique, 0x31600, 1) | — | — |
| stmt_12 | StmtNode | load | 0x6f6d54 | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000114, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6f6d54 | 7 |
| expr_15 | ExprNode | (unique, 0x10000034, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6f6d54 | 8 |
| expr_17 | ExprNode | (unique, 0x100000c4, 8) (unique, 0x10000034, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6f6d54 | 9 |
| expr_19 | ExprNode | (unique, 0x10000114, 8) (unique, 0x100000c4, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | load | 0x6f6d58 | 10 |
| expr_21 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6f6d58 | 11 |
| expr_23 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_24 | StmtNode | call | 0x6f6d5c | 12 |
| expr_25 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_26 | StmtNode | store | 0x6f6d60 | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6f6d60 | 14 |
| expr_29 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_30 | StmtNode | load | 0x6f6d64 | 15 |
| expr_31 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6f6d64 | 16 |
| expr_33 | ExprNode | (unique, 0x10000044, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6f6d64 | 17 |
| expr_35 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000044, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6f6d68 | 18 |
| expr_37 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | branch | 0x6f6d68 | 19 |
| expr_39 | ExprNode | None (ram, 0x6f6d7c, 1), (unique, 0x31600, 1) | — | — |
| stmt_40 | StmtNode | load | 0x6f6d6c | 20 |
| expr_41 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000011c, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6f6d6c | 21 |
| expr_43 | ExprNode | (unique, 0x10000054, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6f6d6c | 22 |
| expr_45 | ExprNode | (unique, 0x100000d4, 8) (unique, 0x10000054, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6f6d6c | 23 |
| expr_47 | ExprNode | (unique, 0x1000011c, 8) (unique, 0x100000d4, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | load | 0x6f6d70 | 24 |
| expr_49 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6f6d70 | 25 |
| expr_51 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_52 | StmtNode | call | 0x6f6d74 | 26 |
| expr_53 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_54 | StmtNode | store | 0x6f6d78 | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6f6d78 | 28 |
| expr_57 | ExprNode | (unique, 0x1000005c, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6f6d78 | 29 |
| expr_59 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000005c, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_60 | StmtNode | load | 0x6f6d7c | 30 |
| expr_61 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6f6d7c | 31 |
| expr_63 | ExprNode | (unique, 0x1000006c, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6f6d7c | 32 |
| expr_65 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000006c, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6f6d80 | 33 |
| expr_67 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | branch | 0x6f6d80 | 34 |
| expr_69 | ExprNode | None (ram, 0x6f6d94, 1), (unique, 0x31600, 1) | — | — |
| stmt_70 | StmtNode | load | 0x6f6d84 | 35 |
| expr_71 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000124, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6f6d84 | 36 |
| expr_73 | ExprNode | (unique, 0x1000007c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x6f6d84 | 37 |
| expr_75 | ExprNode | (unique, 0x100000ec, 8) (unique, 0x1000007c, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x6f6d84 | 38 |
| expr_77 | ExprNode | (unique, 0x10000124, 8) (unique, 0x100000ec, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | load | 0x6f6d88 | 39 |
| expr_79 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x6f6d88 | 40 |
| expr_81 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_82 | StmtNode | call | 0x6f6d8c | 41 |
| expr_83 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_84 | StmtNode | store | 0x6f6d90 | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x6f6d90 | 43 |
| expr_87 | ExprNode | (unique, 0x10000084, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x6f6d90 | 44 |
| expr_89 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000084, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_90 | StmtNode | load | 0x6f6d94 | 45 |
| expr_91 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x6f6d94 | 46 |
| expr_93 | ExprNode | (unique, 0x10000094, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x6f6d94 | 47 |
| expr_95 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000094, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x6f6d98 | 48 |
| expr_97 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | branch | 0x6f6d98 | 49 |
| expr_99 | ExprNode | None (ram, 0x6f6dac, 1), (unique, 0x31600, 1) | — | — |
| stmt_100 | StmtNode | load | 0x6f6d9c | 50 |
| expr_101 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000012c, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x6f6d9c | 51 |
| expr_103 | ExprNode | (unique, 0x100000a4, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x6f6d9c | 52 |
| expr_105 | ExprNode | (unique, 0x10000104, 8) (unique, 0x100000a4, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x6f6d9c | 53 |
| expr_107 | ExprNode | (unique, 0x1000012c, 8) (unique, 0x10000104, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | load | 0x6f6da0 | 54 |
| expr_109 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x6f6da0 | 55 |
| expr_111 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_112 | StmtNode | call | 0x6f6da4 | 56 |
| expr_113 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_114 | StmtNode | store | 0x6f6da8 | 57 |
| expr_115 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x6f6da8 | 58 |
| expr_117 | ExprNode | (unique, 0x100000ac, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x6f6da8 | 59 |
| expr_119 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000ac, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x6f6dac | 60 |
| expr_121 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_122 | StmtNode | branch | 0x6f6db0 | 61 |
| expr_123 | ExprNode | None (ram, 0x6f6dc0, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x6f6db4 | 62 |
| expr_125 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_126 | StmtNode | store | 0x6f6dbc | 63 |
| expr_127 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x6f6dbc | 64 |
| expr_129 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x6f6dc0 | 65 |
| expr_131 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1), (register, 0x4000, 1) | — | — |
| stmt_132 | StmtNode | return | 0x6f6dc8 | 66 |
| expr_133 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x6f6dc8 | 67 |
| expr_135 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6f6d40 | (register, 0x108, 1) = int_equal((register, 0x4010, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0x2, 4) | inferred |
| 1 | 0x6f6d48 | if ((register, 0x108, 1)) goto (ram, 0x6f6db4, 1) |  | (ram, 0x6f6db4, 1), (register, 0x108, 1) | inferred |
| 2 | 0x6f6d4c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x6f6d4c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 4 | 0x6f6d50 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x6f6d50 | if ((unique, 0x31600, 1)) goto (ram, 0x6f6d64, 1) |  | (ram, 0x6f6d64, 1), (unique, 0x31600, 1) | inferred |
| 6 | 0x6f6d54 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000114, 8) | exact |
| 7 | 0x6f6d54 | (unique, 0x10000034, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000034, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x6f6d54 | (unique, 0x100000c4, 8) = ptrsub((unique, 0x10000034, 8), (const, 0x0, 8)) | (unique, 0x100000c4, 8) | (unique, 0x10000034, 8), (const, 0x0, 8) | inferred |
| 9 | 0x6f6d54 | (unique, 0x10000114, 8) = ptrsub((unique, 0x100000c4, 8), (const, 0x0, 8)) | (unique, 0x10000114, 8) | (unique, 0x100000c4, 8), (const, 0x0, 8) | inferred |
| 10 | 0x6f6d58 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 11 | 0x6f6d58 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 12 | 0x6f6d5c | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 13 | 0x6f6d60 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 14 | 0x6f6d60 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 15 | 0x6f6d64 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 16 | 0x6f6d64 | (unique, 0x10000044, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x10000044, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 17 | 0x6f6d64 | (unique, 0xc200, 8) = ptradd((unique, 0x10000044, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000044, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 18 | 0x6f6d68 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 19 | 0x6f6d68 | if ((unique, 0x31600, 1)) goto (ram, 0x6f6d7c, 1) |  | (ram, 0x6f6d7c, 1), (unique, 0x31600, 1) | inferred |
| 20 | 0x6f6d6c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000011c, 8) | exact |
| 21 | 0x6f6d6c | (unique, 0x10000054, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000054, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 22 | 0x6f6d6c | (unique, 0x100000d4, 8) = ptrsub((unique, 0x10000054, 8), (const, 0x0, 8)) | (unique, 0x100000d4, 8) | (unique, 0x10000054, 8), (const, 0x0, 8) | inferred |
| 23 | 0x6f6d6c | (unique, 0x1000011c, 8) = ptrsub((unique, 0x100000d4, 8), (const, 0x0, 8)) | (unique, 0x1000011c, 8) | (unique, 0x100000d4, 8), (const, 0x0, 8) | inferred |
| 24 | 0x6f6d70 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 25 | 0x6f6d70 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 26 | 0x6f6d74 | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 27 | 0x6f6d78 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 28 | 0x6f6d78 | (unique, 0x1000005c, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x1000005c, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 29 | 0x6f6d78 | (unique, 0xc200, 8) = ptradd((unique, 0x1000005c, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000005c, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 30 | 0x6f6d7c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 31 | 0x6f6d7c | (unique, 0x1000006c, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x1000006c, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 32 | 0x6f6d7c | (unique, 0xc200, 8) = ptradd((unique, 0x1000006c, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000006c, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 33 | 0x6f6d80 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 34 | 0x6f6d80 | if ((unique, 0x31600, 1)) goto (ram, 0x6f6d94, 1) |  | (ram, 0x6f6d94, 1), (unique, 0x31600, 1) | inferred |
| 35 | 0x6f6d84 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000124, 8) | exact |
| 36 | 0x6f6d84 | (unique, 0x1000007c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000007c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 37 | 0x6f6d84 | (unique, 0x100000ec, 8) = ptrsub((unique, 0x1000007c, 8), (const, 0x0, 8)) | (unique, 0x100000ec, 8) | (unique, 0x1000007c, 8), (const, 0x0, 8) | inferred |
| 38 | 0x6f6d84 | (unique, 0x10000124, 8) = ptrsub((unique, 0x100000ec, 8), (const, 0x0, 8)) | (unique, 0x10000124, 8) | (unique, 0x100000ec, 8), (const, 0x0, 8) | inferred |
| 39 | 0x6f6d88 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 40 | 0x6f6d88 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 41 | 0x6f6d8c | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 42 | 0x6f6d90 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 43 | 0x6f6d90 | (unique, 0x10000084, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x10000084, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 44 | 0x6f6d90 | (unique, 0xc200, 8) = ptradd((unique, 0x10000084, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000084, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 45 | 0x6f6d94 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 46 | 0x6f6d94 | (unique, 0x10000094, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x10000094, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 47 | 0x6f6d94 | (unique, 0xc200, 8) = ptradd((unique, 0x10000094, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000094, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 48 | 0x6f6d98 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 49 | 0x6f6d98 | if ((unique, 0x31600, 1)) goto (ram, 0x6f6dac, 1) |  | (ram, 0x6f6dac, 1), (unique, 0x31600, 1) | inferred |
| 50 | 0x6f6d9c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000012c, 8) | exact |
| 51 | 0x6f6d9c | (unique, 0x100000a4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000a4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 52 | 0x6f6d9c | (unique, 0x10000104, 8) = ptrsub((unique, 0x100000a4, 8), (const, 0x0, 8)) | (unique, 0x10000104, 8) | (unique, 0x100000a4, 8), (const, 0x0, 8) | inferred |
| 53 | 0x6f6d9c | (unique, 0x1000012c, 8) = ptrsub((unique, 0x10000104, 8), (const, 0x0, 8)) | (unique, 0x1000012c, 8) | (unique, 0x10000104, 8), (const, 0x0, 8) | inferred |
| 54 | 0x6f6da0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 55 | 0x6f6da0 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 56 | 0x6f6da4 | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 57 | 0x6f6da8 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 58 | 0x6f6da8 | (unique, 0x100000ac, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x100000ac, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 59 | 0x6f6da8 | (unique, 0xc200, 8) = ptradd((unique, 0x100000ac, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000ac, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 60 | 0x6f6dac | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 61 | 0x6f6db0 | branch((ram, 0x6f6dc0, 1)) |  | (ram, 0x6f6dc0, 1) | inferred |
| 62 | 0x6f6db4 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 63 | 0x6f6dbc | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 64 | 0x6f6dbc | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 65 | 0x6f6dc0 | (register, 0x4000, 1) = phi((register, 0x4000, 1), (register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1), (register, 0x4000, 1) | inferred |
| 66 | 0x6f6dc8 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 67 | 0x6f6dc8 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x6f6d34\n0x6f6d48"]
    BB1["Block 1\n0x6f6db4\n0x6f6dbc"]
    BB2["Block 2\n0x6f6d4c\n0x6f6d50"]
    BB3["Block 3\n0x6f6d54\n0x6f6d60"]
    BB4["Block 4\n0x6f6d64\n0x6f6d68"]
    BB5["Block 5\n0x6f6d6c\n0x6f6d78"]
    BB6["Block 6\n0x6f6d7c\n0x6f6d80"]
    BB7["Block 7\n0x6f6d84\n0x6f6d90"]
    BB8["Block 8\n0x6f6d94\n0x6f6d98"]
    BB9["Block 9\n0x6f6d9c\n0x6f6da8"]
    BB10["Block 10\n0x6f6dac\n0x6f6db0"]
    BB11["Block 11\n0x6f6dc0\n0x6f6dc8"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB11
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"fallthrough"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6f6d34 | 0x6f6d48 | 0 | 2 |
| 1 | 0x6f6db4 | 0x6f6dbc | 1 | 1 |
| 2 | 0x6f6d4c | 0x6f6d50 | 1 | 2 |
| 3 | 0x6f6d54 | 0x6f6d60 | 1 | 1 |
| 4 | 0x6f6d64 | 0x6f6d68 | 2 | 2 |
| 5 | 0x6f6d6c | 0x6f6d78 | 1 | 1 |
| 6 | 0x6f6d7c | 0x6f6d80 | 2 | 2 |
| 7 | 0x6f6d84 | 0x6f6d90 | 1 | 1 |
| 8 | 0x6f6d94 | 0x6f6d98 | 2 | 2 |
| 9 | 0x6f6d9c | 0x6f6da8 | 1 | 1 |
| 10 | 0x6f6dac | 0x6f6db0 | 2 | 1 |
| 11 | 0x6f6dc0 | 0x6f6dc8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 12 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x6f6d34\n0x6f6d4b"]
    BB1["Block 1\n0x6f6d4c\n0x6f6d53"]
    BB2["Block 2\n0x6f6d54\n0x6f6d63"]
    BB3["Block 3\n0x6f6d64\n0x6f6d6b"]
    BB4["Block 4\n0x6f6d6c\n0x6f6d7b"]
    BB5["Block 5\n0x6f6d7c\n0x6f6d83"]
    BB6["Block 6\n0x6f6d84\n0x6f6d93"]
    BB7["Block 7\n0x6f6d94\n0x6f6d9b"]
    BB8["Block 8\n0x6f6d9c\n0x6f6dab"]
    BB9["Block 9\n0x6f6dac\n0x6f6db3"]
    BB10["Block 10\n0x6f6db4\n0x6f6dbf"]
    BB11["Block 11\n0x6f6dc0\n0x6f6dcb"]
    BB0 -->|"CONDITIONAL JUMP"| BB10
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB11
    BB10 -->|"FALL THROUGH"| BB11
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6f6d34 | 0x6f6d4b | 6 |
| 1 | 0x6f6d4c | 0x6f6d53 | 2 |
| 2 | 0x6f6d54 | 0x6f6d63 | 4 |
| 3 | 0x6f6d64 | 0x6f6d6b | 2 |
| 4 | 0x6f6d6c | 0x6f6d7b | 4 |
| 5 | 0x6f6d7c | 0x6f6d83 | 2 |
| 6 | 0x6f6d84 | 0x6f6d93 | 4 |
| 7 | 0x6f6d94 | 0x6f6d9b | 2 |
| 8 | 0x6f6d9c | 0x6f6dab | 4 |
| 9 | 0x6f6dac | 0x6f6db3 | 2 |
| 10 | 0x6f6db4 | 0x6f6dbf | 3 |
| 11 | 0x6f6dc0 | 0x6f6dcb | 3 |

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
| 8 | 9 |
| 8 | 10 |
| 0 | 11 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | pEvent | CEvent * |
| parameter | iPriority | int |
| parameter | this | CTaskSimpleIKManager * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    MakeAbortable["MakeAbortable"]
    None_callee[""]
    MakeAbortable --->|"indirect"| None_callee
    None_callee[""]
    MakeAbortable --->|"indirect"| None_callee
    None_callee[""]
    MakeAbortable --->|"indirect"| None_callee
    None_callee[""]
    MakeAbortable --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6f6d5c` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6f6d74` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6f6d8c` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6f6da4` | Yes | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87fcf0` | — | — | INDIRECTION | No | Yes |
| `0x8eee78` | — | — | DATA | No | Yes |
| `0x935500` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskSimpleIKManager::MakeAbortable | CTaskSimpleIKManager | WRITE | Yes | Yes |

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
