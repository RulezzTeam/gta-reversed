# Function: `SetNextSubTask`

> **Qualified Name:** `CTaskManager::SetNextSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x74e788` |
| **Signature** | `void SetNextSubTask(CTaskManager * this, CTask * pTask)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskManager` |
| **Class** | `CTaskManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 58 |
| **Body Range** | `0x74e788` .. `0x74e86f` |

## Function Metadata

**Comment:**

TaskManager.cpp:747
DWARF DIE: 100a7bb
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void SetNextSubTask(CTaskManager * this, CTask * pTask)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x74e788
 * Qualified namespace: CTaskManager
 * Class / struct (namespace): CTaskManager
 * Signature: void SetNextSubTask(CTaskManager * this, CTask * pTask)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: CTaskManager * | CTaskManager
 * TYPE: ulong | ulong
 * TYPE: long * | long
 * TYPE: uint | uint
 * TYPE: CTask * | CTask
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskManager.cpp:747
   DWARF DIE: 100a7bb
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void SetNextSubTask(CTaskManager * this, CTask * pTask) */

void __thiscall CTaskManager::SetNextSubTask(CTaskManager *this,CTask *pTask)

{
  uint uVar1;
  ulong uVar3;
  long *plVar4;
  long *plVar2;
  
  do {
                    /* Unresolved local var: CTaskComplex * pComplexTask@[???]
                       Unresolved local var: CTask * pSubTask@[???] */
    if (pTask == (CTask *)0x0) {
      return;
    }
    while( true ) {
      uVar1 = (*pTask->_vptr_CTask[10])(pTask,this->m_pPed);
      plVar2 = (long *)(ulong)uVar1;
      if (plVar2 != (long *)0x0) break;
      (*pTask->_vptr_CTask[9])(pTask,0);
      pTask = pTask->m_pParent;
      if (pTask == (CTask *)0x0) {
        return;
      }
    }
    (*pTask->_vptr_CTask[9])(pTask,plVar2);
                    /* Begin: inline void AddSubTasks(CTaskManager * this, CTask * pTask) */
    uVar3 = (**(code **)(*plVar2 + 0x20))(plVar2);
    while( true ) {
      if ((uVar3 & 1) != 0) {
        return;
      }
                    /* Begin: lexical_block_1_0 - Disjoint
                       Unresolved local var: CTaskComplex * pComplexTask@[???]
                       Unresolved local var: CTask * pSubTask@[???] */
      plVar4 = (long *)(**(code **)(*plVar2 + 0x58))(plVar2,this->m_pPed);
      if (plVar4 == (long *)0x0) break;
      (**(code **)(*plVar2 + 0x48))(plVar2,plVar4);
      uVar3 = (**(code **)(*plVar4 + 0x20))(plVar4);
      plVar2 = plVar4;
    }
    pTask = (CTask *)plVar2[1];
  } while( true );
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x74e788` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (register, 0x4008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1 | `0x74e7a0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 2 | `0x74e7a0` | **CBRANCH** | `` | `(ram, 0x74e848, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3 | `0x74e7a4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000065, 8)` | Load value from memory address |
| 4 | `0x74e7a4` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x4008, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5 | `0x74e7a4` | **PTRSUB** | `(unique, 0x10000065, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x74e7a8` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7 | `0x74e7a8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x74e7b0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 9 | `0x74e7b0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xa, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 10 | `0x74e7b4` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x40a8, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 11 | `0x74e7b4` | **INT_ZEXT** | `(unique, 0x100000b6, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 12 | `0x74e7b4` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100000b6, 8)` | Type cast without changing bit representation |
| 13 | `0x74e7b8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000075, 8)` | Load value from memory address |
| 14 | `0x74e7b8` | **PTRSUB** | `(unique, 0x10000075, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x74e7c0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 16 | `0x74e7c0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x9, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x74e7c4` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 18 | `0x74e7c4` | **CBRANCH** | `` | `(ram, 0x74e7e0, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 19 | `0x74e7d0` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x40a8, 8), (const, 0x0, 8)` | Indirect (virtual/computed) function call |
| 20 | `0x74e7d4` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 21 | `0x74e7d4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x74e7d8` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 23 | `0x74e7d8` | **CBRANCH** | `` | `(ram, 0x74e7a4, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 24 | `0x74e7e8` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x40a8, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 25 | `0x74e7ec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 26 | `0x74e7f4` | **INT_ADD** | `(unique, 0x100000be, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Integer addition |
| 27 | `0x74e7f4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 28 | `0x74e7f4` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100000be, 8)` | Type cast without changing bit representation |
| 29 | `0x74e7f8` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 30 | `0x74e7fc` | **INT_NOTEQUAL** | `(unique, 0x10000052, 1)` | `(unique, 0x1000005b, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 31 | `0x74e7fc` | **CBRANCH** | `` | `(ram, 0x74e848, 1), (unique, 0x10000052, 1)` | Conditional branch based on boolean condition |
| 32 | `0x74e7fc` | **INT_AND** | `(unique, 0x1000005b, 8)` | `(register, 0x4000, 8), (const, 0x1, 8)` | Bitwise AND |
| 33 | `0x74e7fc` | **MULTIEQUAL** | `(unique, 0x10000053, 8)` | `(unique, 0x100000a6, 8), (unique, 0x100000ae, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x74e7fc` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x74e7fc` | **COPY** | `(unique, 0x100000a6, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 36 | `0x74e800` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000053, 8)` | Load value from memory address |
| 37 | `0x74e804` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 38 | `0x74e804` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x74e80c` | **INT_ADD** | `(unique, 0x100000c6, 8)` | `(register, 0x4040, 8), (const, 0x58, 8)` | Integer addition |
| 40 | `0x74e80c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 41 | `0x74e80c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100000c6, 8)` | Type cast without changing bit representation |
| 42 | `0x74e810` | **CALLIND** | `(unique, 0x100000ce, 8)` | `(register, 0x4040, 8), (unique, 0x10000053, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 43 | `0x74e810` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100000ce, 8)` | Type cast without changing bit representation |
| 44 | `0x74e818` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 45 | `0x74e818` | **CBRANCH** | `` | `(ram, 0x74e858, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 46 | `0x74e81c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000053, 8)` | Load value from memory address |
| 47 | `0x74e828` | **INT_ADD** | `(unique, 0x100000de, 8)` | `(register, 0x4040, 8), (const, 0x48, 8)` | Integer addition |
| 48 | `0x74e828` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 49 | `0x74e828` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100000de, 8)` | Type cast without changing bit representation |
| 50 | `0x74e82c` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x10000053, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 51 | `0x74e830` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 52 | `0x74e838` | **INT_ADD** | `(unique, 0x100000e6, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Integer addition |
| 53 | `0x74e838` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 54 | `0x74e838` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100000e6, 8)` | Type cast without changing bit representation |
| 55 | `0x74e83c` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 56 | `0x74e844` | **COPY** | `(unique, 0x100000ae, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 57 | `0x74e854` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 58 | `0x74e854` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 59 | `0x74e854` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 60 | `0x74e858` | **LOAD** | `(unique, 0x100000d6, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 61 | `0x74e858` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000053, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 62 | `0x74e858` | **CAST** | `(register, 0x4008, 8)` | `(unique, 0x100000d6, 8)` | Type cast without changing bit representation |
| 63 | `0x74e86c` | **BRANCH** | `` | `(ram, 0x74e788, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_ADD | Integer addition |
| INT_AND | Bitwise AND |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |
| BRANCH | Unconditional jump to target address |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 378 | 381 | 3 |
| uVar3 | (register, 0x4000, 8) | ? | — | 311 | 374 | 63 |
| uVar3 | (register, 0x4000, 8) | ? | — | 82 | 374 | 292 |
| uVar3 | (register, 0x4000, 8) | ? | — | 117 | 374 | 257 |
| plVar4 | (register, 0x4000, 8) | ? | — | 99 | 393 | 294 |
| uVar1 | (register, 0x4000, 4) | ? | — | 35 | 259 | 224 |
| plVar2 | (unique, 0x10000053, 8) | ? | — | 89 | 382 | 293 |
| plVar2 | (unique, 0x100000a6, 8) | ? | — | 372 | 388 | 16 |
| plVar2 | (unique, 0x100000ae, 8) | ? | — | 372 | 389 | 17 |
| plVar2 | (register, 0x4000, 8) | ? | — | 41 | 390 | 349 |
| pTask | (register, 0x4008, 8) | ? | — | 24 | 305 | 281 |
| pTask | (register, 0x4008, 8) | ? | — | 282 | 394 | 112 |
| pTask | (register, 0x4008, 8) | ? | — | 282 | 282 | 0 |
| pTask | (register, 0x40a8, 8) | ? | — | 35 | 380 | 345 |
| pTask | (register, 0x40a8, 8) | ? | — | 49 | 305 | 256 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskManager * | 1 |
| pTask | CTask * | 5 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar3 | (register, 0x4000, 8) | 0x74e7fc | INT_AND@0x74e7fc |
| plVar2 | (unique, 0x10000053, 8) | 0x74e7fc | LOAD@0x74e800, CALLIND@0x74e810, PTRADD@0x74e858, LOAD@0x74e81c, CALLIND@0x74e82c |
| pTask | (register, 0x4008, 8) | 0x74e788 | INT_EQUAL@0x74e7a0, MULTIEQUAL@0x74e7a4 |
| pTask | (register, 0x40a8, 8) | 0x74e7a4 | PTRSUB@0x74e7a4, CALLIND@0x74e7b4, PTRSUB@0x74e7b8, CALLIND@0x74e7e8, CALLIND@0x74e7d0,... |

### SSA Def-Use Graph

Nodes: 15 | Edges: 48

## Decompiler AST

Nodes: 141 | Edges: 140

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x74e788 | — |
| block_1 | BlockNode | B1 | 0x74e788 | — |
| block_2 | BlockNode | B2 | 0x74e7a4 | — |
| block_3 | BlockNode | B3 | 0x74e7e0 | — |
| block_4 | BlockNode | B4 | 0x74e7fc | — |
| block_5 | BlockNode | B5 | 0x74e848 | — |
| block_6 | BlockNode | B6 | 0x74e800 | — |
| block_7 | BlockNode | B7 | 0x74e858 | — |
| block_8 | BlockNode | B8 | 0x74e81c | — |
| block_9 | BlockNode | B9 | 0x74e7c8 | — |
| block_10 | BlockNode | B10 | 0x74e848 | — |
| block_11 | BlockNode | B11 | 0x74e848 | — |
| stmt_0 | StmtNode | assignment | 0x74e788 | 0 |
| expr_1 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x74e7a0 | 1 |
| expr_3 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | branch | 0x74e7a0 | 2 |
| expr_5 | ExprNode | None (ram, 0x74e848, 1), (unique, 0x31600, 1) | — | — |
| stmt_6 | StmtNode | load | 0x74e7a4 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000065, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x74e7a4 | 4 |
| expr_9 | ExprNode | (register, 0x40a8, 8) (register, 0x4008, 8), (register, 0x40a8, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x74e7a4 | 5 |
| expr_11 | ExprNode | (unique, 0x10000065, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | load | 0x74e7a8 | 6 |
| expr_13 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x74e7a8 | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x58, 8) | — | — |
| stmt_16 | StmtNode | load | 0x74e7b0 | 8 |
| expr_17 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x74e7b0 | 9 |
| expr_19 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0xa, 8), (const, 0x8, 8) | — | — |
| stmt_20 | StmtNode | call | 0x74e7b4 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x40a8, 8), (register... | — | — |
| stmt_22 | StmtNode | assignment | 0x74e7b4 | 11 |
| expr_23 | ExprNode | (unique, 0x100000b6, 8) (register, 0x4000, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x74e7b4 | 12 |
| expr_25 | ExprNode | (register, 0x4000, 8) (unique, 0x100000b6, 8) | — | — |
| stmt_26 | StmtNode | load | 0x74e7b8 | 13 |
| expr_27 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000075, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x74e7b8 | 14 |
| expr_29 | ExprNode | (unique, 0x10000075, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | load | 0x74e7c0 | 15 |
| expr_31 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x74e7c0 | 16 |
| expr_33 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x9, 8), (const, 0x8, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x74e7c4 | 17 |
| expr_35 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | branch | 0x74e7c4 | 18 |
| expr_37 | ExprNode | None (ram, 0x74e7e0, 1), (unique, 0x31400, 1) | — | — |
| stmt_38 | StmtNode | call | 0x74e7d0 | 19 |
| expr_39 | ExprNode | None (register, 0x4040, 8), (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | load | 0x74e7d4 | 20 |
| expr_41 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x74e7d4 | 21 |
| expr_43 | ExprNode | (unique, 0xc200, 8) (register, 0x40a8, 8), (const, 0x8, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x74e7d8 | 22 |
| expr_45 | ExprNode | (unique, 0x31400, 1) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | branch | 0x74e7d8 | 23 |
| expr_47 | ExprNode | None (ram, 0x74e7a4, 1), (unique, 0x31400, 1) | — | — |
| stmt_48 | StmtNode | call | 0x74e7e8 | 24 |
| expr_49 | ExprNode | None (register, 0x4040, 8), (register, 0x40a8, 8), (register, 0x4000, 8) | — | — |
| stmt_50 | StmtNode | load | 0x74e7ec | 25 |
| expr_51 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x74e7f4 | 26 |
| expr_53 | ExprNode | (unique, 0x100000be, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_54 | StmtNode | load | 0x74e7f4 | 27 |
| expr_55 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x74e7f4 | 28 |
| expr_57 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000be, 8) | — | — |
| stmt_58 | StmtNode | call | 0x74e7f8 | 29 |
| expr_59 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x74e7fc | 30 |
| expr_61 | ExprNode | (unique, 0x10000052, 1) (unique, 0x1000005b, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | branch | 0x74e7fc | 31 |
| expr_63 | ExprNode | None (ram, 0x74e848, 1), (unique, 0x10000052, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x74e7fc | 32 |
| expr_65 | ExprNode | (unique, 0x1000005b, 8) (register, 0x4000, 8), (const, 0x1, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x74e7fc | 33 |
| expr_67 | ExprNode | (unique, 0x10000053, 8) (unique, 0x100000a6, 8), (unique, 0x100000ae, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x74e7fc | 34 |
| expr_69 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x74e7fc | 35 |
| expr_71 | ExprNode | (unique, 0x100000a6, 8) (register, 0x4000, 8) | — | — |
| stmt_72 | StmtNode | load | 0x74e800 | 36 |
| expr_73 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000053, 8) | — | — |
| stmt_74 | StmtNode | load | 0x74e804 | 37 |
| expr_75 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x74e804 | 38 |
| expr_77 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x58, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x74e80c | 39 |
| expr_79 | ExprNode | (unique, 0x100000c6, 8) (register, 0x4040, 8), (const, 0x58, 8) | — | — |
| stmt_80 | StmtNode | load | 0x74e80c | 40 |
| expr_81 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x74e80c | 41 |
| expr_83 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000c6, 8) | — | — |
| stmt_84 | StmtNode | call | 0x74e810 | 42 |
| expr_85 | ExprNode | (unique, 0x100000ce, 8) (register, 0x4040, 8), (unique, 0x10000053, 8), (regi... | — | — |
| stmt_86 | StmtNode | assignment | 0x74e810 | 43 |
| expr_87 | ExprNode | (register, 0x4000, 8) (unique, 0x100000ce, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x74e818 | 44 |
| expr_89 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | branch | 0x74e818 | 45 |
| expr_91 | ExprNode | None (ram, 0x74e858, 1), (unique, 0x31600, 1) | — | — |
| stmt_92 | StmtNode | load | 0x74e81c | 46 |
| expr_93 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000053, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x74e828 | 47 |
| expr_95 | ExprNode | (unique, 0x100000de, 8) (register, 0x4040, 8), (const, 0x48, 8) | — | — |
| stmt_96 | StmtNode | load | 0x74e828 | 48 |
| expr_97 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x74e828 | 49 |
| expr_99 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000de, 8) | — | — |
| stmt_100 | StmtNode | call | 0x74e82c | 50 |
| expr_101 | ExprNode | None (register, 0x4040, 8), (unique, 0x10000053, 8), (register, 0x4000, 8) | — | — |
| stmt_102 | StmtNode | load | 0x74e830 | 51 |
| expr_103 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x74e838 | 52 |
| expr_105 | ExprNode | (unique, 0x100000e6, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_106 | StmtNode | load | 0x74e838 | 53 |
| expr_107 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x74e838 | 54 |
| expr_109 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000e6, 8) | — | — |
| stmt_110 | StmtNode | call | 0x74e83c | 55 |
| expr_111 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x74e844 | 56 |
| expr_113 | ExprNode | (unique, 0x100000ae, 8) (register, 0x4000, 8) | — | — |
| stmt_114 | StmtNode | return | 0x74e854 | 57 |
| expr_115 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | return | 0x74e854 | 58 |
| expr_117 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | return | 0x74e854 | 59 |
| expr_119 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | load | 0x74e858 | 60 |
| expr_121 | ExprNode | (unique, 0x100000d6, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x74e858 | 61 |
| expr_123 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000053, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x74e858 | 62 |
| expr_125 | ExprNode | (register, 0x4008, 8) (unique, 0x100000d6, 8) | — | — |
| stmt_126 | StmtNode | branch | 0x74e86c | 63 |
| expr_127 | ExprNode | None (ram, 0x74e788, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x74e788 | (register, 0x4008, 8) = phi((register, 0x4008, 8), (register, 0x4008, 8)) | (register, 0x4008, 8) | (register, 0x4008, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x74e7a0 | (unique, 0x31600, 1) = int_equal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 2 | 0x74e7a0 | if ((unique, 0x31600, 1)) goto (ram, 0x74e848, 1) |  | (ram, 0x74e848, 1), (unique, 0x31600, 1) | inferred |
| 3 | 0x74e7a4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000065, 8) | exact |
| 4 | 0x74e7a4 | (register, 0x40a8, 8) = phi((register, 0x4008, 8), (register, 0x40a8, 8)) | (register, 0x40a8, 8) | (register, 0x4008, 8), (register, 0x40a8, 8) | inferred |
| 5 | 0x74e7a4 | (unique, 0x10000065, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x10000065, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 6 | 0x74e7a8 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 7 | 0x74e7a8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 8 | 0x74e7b0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 9 | 0x74e7b0 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0xa, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0xa, 8), (const, 0x8, 8) | inferred |
| 10 | 0x74e7b4 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x40a8, 8), (register, 0x4008, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x40a8, 8), (register, 0x4008, 8) | inferred |
| 11 | 0x74e7b4 | (unique, 0x100000b6, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x100000b6, 8) | (register, 0x4000, 4) | inferred |
| 12 | 0x74e7b4 | (register, 0x4000, 8) = cast((unique, 0x100000b6, 8)) | (register, 0x4000, 8) | (unique, 0x100000b6, 8) | inferred |
| 13 | 0x74e7b8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000075, 8) | exact |
| 14 | 0x74e7b8 | (unique, 0x10000075, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x10000075, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 15 | 0x74e7c0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 16 | 0x74e7c0 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x9, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x9, 8), (const, 0x8, 8) | inferred |
| 17 | 0x74e7c4 | (unique, 0x31400, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 18 | 0x74e7c4 | if ((unique, 0x31400, 1)) goto (ram, 0x74e7e0, 1) |  | (ram, 0x74e7e0, 1), (unique, 0x31400, 1) | inferred |
| 19 | 0x74e7d0 | (register, 0x4040, 8)((register, 0x40a8, 8), (const, 0x0, 8)) |  | (register, 0x4040, 8), (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 20 | 0x74e7d4 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 21 | 0x74e7d4 | (unique, 0xc200, 8) = ptrsub((register, 0x40a8, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x40a8, 8), (const, 0x8, 8) | inferred |
| 22 | 0x74e7d8 | (unique, 0x31400, 1) = int_equal((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 23 | 0x74e7d8 | if ((unique, 0x31400, 1)) goto (ram, 0x74e7a4, 1) |  | (ram, 0x74e7a4, 1), (unique, 0x31400, 1) | inferred |
| 24 | 0x74e7e8 | (register, 0x4040, 8)((register, 0x40a8, 8), (register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x40a8, 8), (register, 0x4000, 8) | inferred |
| 25 | 0x74e7ec | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 26 | 0x74e7f4 | (unique, 0x100000be, 8) = (register, 0x4040, 8) + (const, 0x20, 8) | (unique, 0x100000be, 8) | (register, 0x4040, 8), (const, 0x20, 8) | exact |
| 27 | 0x74e7f4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 28 | 0x74e7f4 | (unique, 0xc200, 8) = cast((unique, 0x100000be, 8)) | (unique, 0xc200, 8) | (unique, 0x100000be, 8) | inferred |
| 29 | 0x74e7f8 | (register, 0x4000, 8) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 30 | 0x74e7fc | (unique, 0x10000052, 1) = int_notequal((unique, 0x1000005b, 8), (const, 0x0, 8)) | (unique, 0x10000052, 1) | (unique, 0x1000005b, 8), (const, 0x0, 8) | inferred |
| 31 | 0x74e7fc | if ((unique, 0x10000052, 1)) goto (ram, 0x74e848, 1) |  | (ram, 0x74e848, 1), (unique, 0x10000052, 1) | inferred |
| 32 | 0x74e7fc | (unique, 0x1000005b, 8) = int_and((register, 0x4000, 8), (const, 0x1, 8)) | (unique, 0x1000005b, 8) | (register, 0x4000, 8), (const, 0x1, 8) | inferred |
| 33 | 0x74e7fc | (unique, 0x10000053, 8) = phi((unique, 0x100000a6, 8), (unique, 0x100000ae, 8)) | (unique, 0x10000053, 8) | (unique, 0x100000a6, 8), (unique, 0x100000ae, 8) | inferred |
| 34 | 0x74e7fc | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 35 | 0x74e7fc | (unique, 0x100000a6, 8) = copy((register, 0x4000, 8)) | (unique, 0x100000a6, 8) | (register, 0x4000, 8) | inferred |
| 36 | 0x74e800 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000053, 8) | exact |
| 37 | 0x74e804 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 38 | 0x74e804 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 39 | 0x74e80c | (unique, 0x100000c6, 8) = (register, 0x4040, 8) + (const, 0x58, 8) | (unique, 0x100000c6, 8) | (register, 0x4040, 8), (const, 0x58, 8) | exact |
| 40 | 0x74e80c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 41 | 0x74e80c | (unique, 0xc200, 8) = cast((unique, 0x100000c6, 8)) | (unique, 0xc200, 8) | (unique, 0x100000c6, 8) | inferred |
| 42 | 0x74e810 | (unique, 0x100000ce, 8) = (register, 0x4040, 8)((unique, 0x10000053, 8), (register, 0x4008, 8)) | (unique, 0x100000ce, 8) | (register, 0x4040, 8), (unique, 0x10000053, 8), (register, 0x4008, 8) | inferred |
| 43 | 0x74e810 | (register, 0x4000, 8) = cast((unique, 0x100000ce, 8)) | (register, 0x4000, 8) | (unique, 0x100000ce, 8) | inferred |
| 44 | 0x74e818 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 45 | 0x74e818 | if ((unique, 0x31600, 1)) goto (ram, 0x74e858, 1) |  | (ram, 0x74e858, 1), (unique, 0x31600, 1) | inferred |
| 46 | 0x74e81c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000053, 8) | exact |
| 47 | 0x74e828 | (unique, 0x100000de, 8) = (register, 0x4040, 8) + (const, 0x48, 8) | (unique, 0x100000de, 8) | (register, 0x4040, 8), (const, 0x48, 8) | exact |
| 48 | 0x74e828 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 49 | 0x74e828 | (unique, 0xc200, 8) = cast((unique, 0x100000de, 8)) | (unique, 0xc200, 8) | (unique, 0x100000de, 8) | inferred |
| 50 | 0x74e82c | (register, 0x4040, 8)((unique, 0x10000053, 8), (register, 0x4000, 8)) |  | (register, 0x4040, 8), (unique, 0x10000053, 8), (register, 0x4000, 8) | inferred |
| 51 | 0x74e830 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 52 | 0x74e838 | (unique, 0x100000e6, 8) = (register, 0x4040, 8) + (const, 0x20, 8) | (unique, 0x100000e6, 8) | (register, 0x4040, 8), (const, 0x20, 8) | exact |
| 53 | 0x74e838 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 54 | 0x74e838 | (unique, 0xc200, 8) = cast((unique, 0x100000e6, 8)) | (unique, 0xc200, 8) | (unique, 0x100000e6, 8) | inferred |
| 55 | 0x74e83c | (register, 0x4000, 8) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 56 | 0x74e844 | (unique, 0x100000ae, 8) = copy((register, 0x4000, 8)) | (unique, 0x100000ae, 8) | (register, 0x4000, 8) | inferred |
| 57 | 0x74e854 | return  |  | (const, 0x0, 8) | inferred |
| 58 | 0x74e854 | return  |  | (const, 0x0, 8) | inferred |
| 59 | 0x74e854 | return  |  | (const, 0x0, 8) | inferred |
| 60 | 0x74e858 | (unique, 0x100000d6, 8) = *((const, 0x1b1, 4)) | (unique, 0x100000d6, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 61 | 0x74e858 | (unique, 0xc200, 8) = ptradd((unique, 0x10000053, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000053, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 62 | 0x74e858 | (register, 0x4008, 8) = cast((unique, 0x100000d6, 8)) | (register, 0x4008, 8) | (unique, 0x100000d6, 8) | inferred |
| 63 | 0x74e86c | branch((ram, 0x74e788, 1)) |  | (ram, 0x74e788, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x74e788\n0x74e788"]
    BB1["Block 1\n0x74e788\n0x74e7a0"]
    BB2["Block 2\n0x74e7a4\n0x74e7c4"]
    BB3["Block 3\n0x74e7e0\n0x74e7fc"]
    BB4["Block 4\n0x74e7fc\n0x74e7fc"]
    BB5["Block 5\n0x74e848\n0x74e854"]
    BB6["Block 6\n0x74e800\n0x74e818"]
    BB7["Block 7\n0x74e858\n0x74e86c"]
    BB8["Block 8\n0x74e81c\n0x74e844"]
    BB9["Block 9\n0x74e7c8\n0x74e7d8"]
    BB10["Block 10\n0x74e848\n0x74e854"]
    BB11["Block 11\n0x74e848\n0x74e854"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB11
    BB2 -->|"branch false"| BB9
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB11
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB1
    BB8 -->|"fallthrough"| BB4
    BB9 -->|"branch false"| BB2
    BB9 -->|"branch true"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x74e788 | 0x74e788 | 0 | 1 |
| 1 | 0x74e788 | 0x74e7a0 | 2 | 2 |
| 2 | 0x74e7a4 | 0x74e7c4 | 2 | 2 |
| 3 | 0x74e7e0 | 0x74e7fc | 1 | 1 |
| 4 | 0x74e7fc | 0x74e7fc | 2 | 2 |
| 5 | 0x74e848 | 0x74e854 | 1 | 0 |
| 6 | 0x74e800 | 0x74e818 | 1 | 2 |
| 7 | 0x74e858 | 0x74e86c | 1 | 1 |
| 8 | 0x74e81c | 0x74e844 | 1 | 1 |
| 9 | 0x74e7c8 | 0x74e7d8 | 1 | 2 |
| 10 | 0x74e848 | 0x74e854 | 1 | 0 |
| 11 | 0x74e848 | 0x74e854 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x74e788\n0x74e7a3"]
    BB1["Block 1\n0x74e7a4\n0x74e7c7"]
    BB2["Block 2\n0x74e7c8\n0x74e7db"]
    BB3["Block 3\n0x74e7dc\n0x74e7df"]
    BB4["Block 4\n0x74e7e0\n0x74e7ff"]
    BB5["Block 5\n0x74e800\n0x74e81b"]
    BB6["Block 6\n0x74e81c\n0x74e847"]
    BB7["Block 7\n0x74e848\n0x74e857"]
    BB8["Block 8\n0x74e858\n0x74e86f"]
    BB0 -->|"CONDITIONAL JUMP"| BB7
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB1
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB7
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB5
    BB6 -->|"FALL THROUGH"| BB7
    BB8 -->|"UNCONDITIONAL JUMP"| BB0
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x74e788 | 0x74e7a3 | 7 |
| 1 | 0x74e7a4 | 0x74e7c7 | 9 |
| 2 | 0x74e7c8 | 0x74e7db | 5 |
| 3 | 0x74e7dc | 0x74e7df | 1 |
| 4 | 0x74e7e0 | 0x74e7ff | 8 |
| 5 | 0x74e800 | 0x74e81b | 7 |
| 6 | 0x74e81c | 0x74e847 | 11 |
| 7 | 0x74e848 | 0x74e857 | 4 |
| 8 | 0x74e858 | 0x74e86f | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 6 |
| 6 | 7 |
| 6 | 8 |
| 2 | 9 |
| 1 | 11 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskManager * |
| parameter | pTask | CTask * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetNextSubTask["SetNextSubTask"]
    SetTaskSecondary_caller["SetTaskSecondary"]
    SetTaskSecondary_caller --> SetNextSubTask
    ManageTasks_caller["ManageTasks"]
    ManageTasks_caller --> SetNextSubTask
    SetTask_caller["SetTask"]
    SetTask_caller --> SetNextSubTask
    AddSubTasks_caller["AddSubTasks"]
    AddSubTasks_caller --> SetNextSubTask
    ParentsControlChildren_caller["ParentsControlChildren"]
    ParentsControlChildren_caller --> SetNextSubTask
    None_callee[""]
    SetNextSubTask --->|"indirect"| None_callee
    None_callee[""]
    SetNextSubTask --->|"indirect"| None_callee
    None_callee[""]
    SetNextSubTask --->|"indirect"| None_callee
    None_callee[""]
    SetNextSubTask --->|"indirect"| None_callee
    None_callee[""]
    SetNextSubTask --->|"indirect"| None_callee
    None_callee[""]
    SetNextSubTask --->|"indirect"| None_callee
    None_callee[""]
    SetNextSubTask --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetTaskSecondary` | `CTaskManager` | `0x74e5c8` |
| `ManageTasks` | `CTaskManager` | `0x74e870` |
| `SetTask` | `CTaskManager` | `0x74e084` |
| `AddSubTasks` | `CTaskManager` | `0x74e198` |
| `ParentsControlChildren` | `CTaskManager` | `0x74eaf0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x74e7b4` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x74e7d0` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x74e7e8` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x74e7f8` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x74e810` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x74e82c` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x74e83c` | Yes | No |  |

## Reference Graph

**Incoming:** 11 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x883920` | — | — | INDIRECTION | No | Yes |
| `0x8fe4a0` | — | — | DATA | No | Yes |
| `0x74e148` | CTaskManager::SetTask | CTaskManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74e86c` | CTaskManager::SetNextSubTask | CTaskManager | UNCONDITIONAL_JUMP | No | Yes |
| `0x74e6b8` | CTaskManager::SetTaskSecondary | CTaskManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74e950` | CTaskManager::ManageTasks | CTaskManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74e9c4` | CTaskManager::ManageTasks | CTaskManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74eaa4` | CTaskManager::ManageTasks | CTaskManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74e234` | CTaskManager::AddSubTasks | CTaskManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74ec24` | CTaskManager::ParentsControlChildren | CTaskManager | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskManager::SetNextSubTask | CTaskManager | WRITE | Yes | Yes |

## Class Context: `CTaskManager`

```mermaid
classDiagram
    class CTaskManager {
        CTask *[5] m_tasks
        CTask *[6] m_tasksSecondary
        CPed * m_pPed
        GetSimplestActiveTask()
        FindActiveTaskByType()
        FindTaskByType()
        GetTaskSecondary()
        SetTaskSecondary()
    }
    note "No inheritance relations found"
```

