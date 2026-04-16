# Function: `GetSimplestActiveTask`

> **Qualified Name:** `CTaskManager::GetSimplestActiveTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x74e2a4` |
| **Signature** | `CTask * GetSimplestActiveTask(CTaskManager * this)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskManager` |
| **Class** | `CTaskManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 25 |
| **Body Range** | `0x74e2a4` .. `0x74e307` |

## Function Metadata

**Comment:**

TaskManager.cpp:173
DWARF DIE: 100a40a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * GetSimplestActiveTask(CTaskManager * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x74e2a4
 * Qualified namespace: CTaskManager
 * Class / struct (namespace): CTaskManager
 * Signature: CTask * GetSimplestActiveTask(CTaskManager * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: CTask * | CTask
 * TYPE: uint | uint
 * TYPE: CTaskManager * | CTaskManager
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskManager.cpp:173
   DWARF DIE: 100a40a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * GetSimplestActiveTask(CTaskManager * this) */

CTask * __thiscall CTaskManager::GetSimplestActiveTask(CTaskManager *this)

{
  CTask *pCVar1;
  uint uVar2;
  CTask *pCVar3;
  
                    /* Begin: inline CTask * GetActiveTask(CTaskManager * this) */
  pCVar1 = this->m_tasks[0];
                    /* Begin: inline CTask * GetSimplestTask(CTask * pTask)
                       Unresolved local var: CTask * pSimplestTask@[???] */
  if ((((this->m_tasks[0] == (CTask *)0x0) &&
       (pCVar1 = this->m_tasks[1], this->m_tasks[1] == (CTask *)0x0)) &&
      (pCVar1 = this->m_tasks[2], this->m_tasks[2] == (CTask *)0x0)) &&
     ((pCVar1 = this->m_tasks[3], this->m_tasks[3] == (CTask *)0x0 &&
      (pCVar1 = this->m_tasks[4], this->m_tasks[4] == (CTask *)0x0)))) {
    pCVar3 = (CTask *)0x0;
  }
  else {
    do {
      pCVar3 = pCVar1;
      uVar2 = (*pCVar3->_vptr_CTask[3])();
      pCVar1 = (CTask *)(ulong)uVar2;
    } while ((CTask *)(ulong)uVar2 != (CTask *)0x0);
  }
  return pCVar3;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x74e2b4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x1000000a, 8)` | Load value from memory address |
| 1 | `0x74e2b4` | **PTRSUB** | `(unique, 0x1000000a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x74e2b8` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3 | `0x74e2b8` | **CBRANCH** | `` | `(ram, 0x74e2dc, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 4 | `0x74e2b8` | **COPY** | `(unique, 0x10000082, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 5 | `0x74e2bc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x74e2bc` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x74e2bc` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000012, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x74e2c0` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 9 | `0x74e2c0` | **CBRANCH** | `` | `(ram, 0x74e2dc, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 10 | `0x74e2c0` | **COPY** | `(unique, 0x1000008a, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 11 | `0x74e2c4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 12 | `0x74e2c4` | **PTRSUB** | `(unique, 0x10000022, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x74e2c4` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000022, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x74e2c8` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 15 | `0x74e2c8` | **CBRANCH** | `` | `(ram, 0x74e2dc, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 16 | `0x74e2c8` | **COPY** | `(unique, 0x10000092, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 17 | `0x74e2cc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 18 | `0x74e2cc` | **PTRSUB** | `(unique, 0x10000032, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x74e2cc` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000032, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x74e2d0` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 21 | `0x74e2d0` | **CBRANCH** | `` | `(ram, 0x74e2dc, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 22 | `0x74e2d0` | **COPY** | `(unique, 0x1000009a, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 23 | `0x74e2d4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 24 | `0x74e2d4` | **PTRSUB** | `(unique, 0x10000042, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x74e2d4` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000042, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x74e2d8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 27 | `0x74e2d8` | **CBRANCH** | `` | `(ram, 0x74e300, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 28 | `0x74e2d8` | **COPY** | `(unique, 0x100000a2, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 29 | `0x74e2dc` | **MULTIEQUAL** | `(unique, 0x100000b2, 8)` | `(unique, 0x10000082, 8), (unique, 0x1000008a, 8), (unique, 0x10000092...` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x74e2dc` | **COPY** | `(register, 0x4000, 8)` | `(unique, 0x100000b2, 8)` | Direct copy/assignment of a value |
| 31 | `0x74e2e0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000052, 8)` | Load value from memory address |
| 32 | `0x74e2e0` | **PTRSUB** | `(unique, 0x10000052, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x74e2e4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 34 | `0x74e2e4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 35 | `0x74e2e8` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 36 | `0x74e2e8` | **INT_ZEXT** | `(unique, 0x100000ba, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 37 | `0x74e2e8` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100000ba, 8)` | Type cast without changing bit representation |
| 38 | `0x74e2ec` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 39 | `0x74e2ec` | **CBRANCH** | `` | `(ram, 0x74e2dc, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 40 | `0x74e2ec` | **COPY** | `(unique, 0x100000aa, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 41 | `0x74e2f0` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4000, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x74e2f4` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 43 | `0x74e2fc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 44 | `0x74e300` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 45 | `0x74e304` | **BRANCH** | `` | `(ram, 0x74e2f0, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| PTRADD | Pointer arithmetic with element-size scaling |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALLIND | Indirect (virtual/computed) function call |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| RETURN | Return from current function |
| BRANCH | Unconditional jump to target address |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar3 | (register, 0x4000, 8) | ? | — | 96 | 131 | 35 |
| pCVar3 | (register, 0x4098, 8) | ? | — | 53 | 96 | 43 |
| pCVar3 | (register, 0x4098, 8) | ? | — | 59 | 96 | 37 |
| uVar2 | (register, 0x4000, 4) | ? | — | 44 | 89 | 45 |
| pCVar1 | (unique, 0x10000082, 8) | ? | — | 91 | 125 | 34 |
| pCVar1 | (unique, 0x1000008a, 8) | ? | — | 91 | 126 | 35 |
| pCVar1 | (unique, 0x10000092, 8) | ? | — | 91 | 127 | 36 |
| pCVar1 | (unique, 0x1000009a, 8) | ? | — | 91 | 128 | 37 |
| pCVar1 | (unique, 0x100000a2, 8) | ? | — | 91 | 129 | 38 |
| pCVar1 | (unique, 0x100000aa, 8) | ? | — | 91 | 130 | 39 |
| pCVar1 | (unique, 0x100000b2, 8) | ? | — | 91 | 131 | 40 |
| this | (register, 0x4000, 8) | ? | — | 110 | 117 | 7 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskManager * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pCVar3 | CTask * | (register, 0x4000, 8) |
| this | CTaskManager * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar3 | (register, 0x4098, 8) | 0x74e2f0 | COPY@0x74e2f4 |
| pCVar1 | (unique, 0x100000b2, 8) | 0x74e2dc | COPY@0x74e2dc |

### SSA Def-Use Graph

Nodes: 12 | Edges: 28

## Decompiler AST

Nodes: 101 | Edges: 100

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x74e2a4 | — |
| block_1 | BlockNode | B1 | 0x74e2bc | — |
| block_2 | BlockNode | B2 | 0x74e2c4 | — |
| block_3 | BlockNode | B3 | 0x74e2cc | — |
| block_4 | BlockNode | B4 | 0x74e2d4 | — |
| block_5 | BlockNode | B5 | 0x74e300 | — |
| block_6 | BlockNode | B6 | 0x74e2dc | — |
| block_7 | BlockNode | B7 | 0x74e2f0 | — |
| stmt_0 | StmtNode | load | 0x74e2b4 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x1000000a, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x74e2b4 | 1 |
| expr_3 | ExprNode | (unique, 0x1000000a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x74e2b8 | 2 |
| expr_5 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x74e2b8 | 3 |
| expr_7 | ExprNode | None (ram, 0x74e2dc, 1), (unique, 0x31400, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x74e2b8 | 4 |
| expr_9 | ExprNode | (unique, 0x10000082, 8) (register, 0x4000, 8) | — | — |
| stmt_10 | StmtNode | load | 0x74e2bc | 5 |
| expr_11 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x74e2bc | 6 |
| expr_13 | ExprNode | (unique, 0x10000012, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x74e2bc | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000012, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x74e2c0 | 8 |
| expr_17 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x74e2c0 | 9 |
| expr_19 | ExprNode | None (ram, 0x74e2dc, 1), (unique, 0x31400, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x74e2c0 | 10 |
| expr_21 | ExprNode | (unique, 0x1000008a, 8) (register, 0x4000, 8) | — | — |
| stmt_22 | StmtNode | load | 0x74e2c4 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x74e2c4 | 12 |
| expr_25 | ExprNode | (unique, 0x10000022, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x74e2c4 | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000022, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x74e2c8 | 14 |
| expr_29 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | branch | 0x74e2c8 | 15 |
| expr_31 | ExprNode | None (ram, 0x74e2dc, 1), (unique, 0x31400, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x74e2c8 | 16 |
| expr_33 | ExprNode | (unique, 0x10000092, 8) (register, 0x4000, 8) | — | — |
| stmt_34 | StmtNode | load | 0x74e2cc | 17 |
| expr_35 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x74e2cc | 18 |
| expr_37 | ExprNode | (unique, 0x10000032, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x74e2cc | 19 |
| expr_39 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000032, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x74e2d0 | 20 |
| expr_41 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | branch | 0x74e2d0 | 21 |
| expr_43 | ExprNode | None (ram, 0x74e2dc, 1), (unique, 0x31400, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x74e2d0 | 22 |
| expr_45 | ExprNode | (unique, 0x1000009a, 8) (register, 0x4000, 8) | — | — |
| stmt_46 | StmtNode | load | 0x74e2d4 | 23 |
| expr_47 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x74e2d4 | 24 |
| expr_49 | ExprNode | (unique, 0x10000042, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x74e2d4 | 25 |
| expr_51 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000042, 8), (const, 0x4, 8), (const, 0x8, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x74e2d8 | 26 |
| expr_53 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | branch | 0x74e2d8 | 27 |
| expr_55 | ExprNode | None (ram, 0x74e300, 1), (unique, 0x31600, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x74e2d8 | 28 |
| expr_57 | ExprNode | (unique, 0x100000a2, 8) (register, 0x4000, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x74e2dc | 29 |
| expr_59 | ExprNode | (unique, 0x100000b2, 8) (unique, 0x10000082, 8), (unique, 0x1000008a, 8), (un... | — | — |
| stmt_60 | StmtNode | assignment | 0x74e2dc | 30 |
| expr_61 | ExprNode | (register, 0x4000, 8) (unique, 0x100000b2, 8) | — | — |
| stmt_62 | StmtNode | load | 0x74e2e0 | 31 |
| expr_63 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000052, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x74e2e0 | 32 |
| expr_65 | ExprNode | (unique, 0x10000052, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | load | 0x74e2e4 | 33 |
| expr_67 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x74e2e4 | 34 |
| expr_69 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_70 | StmtNode | call | 0x74e2e8 | 35 |
| expr_71 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x74e2e8 | 36 |
| expr_73 | ExprNode | (unique, 0x100000ba, 8) (register, 0x4000, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x74e2e8 | 37 |
| expr_75 | ExprNode | (register, 0x4000, 8) (unique, 0x100000ba, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x74e2ec | 38 |
| expr_77 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | branch | 0x74e2ec | 39 |
| expr_79 | ExprNode | None (ram, 0x74e2dc, 1), (unique, 0x31400, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x74e2ec | 40 |
| expr_81 | ExprNode | (unique, 0x100000aa, 8) (register, 0x4000, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x74e2f0 | 41 |
| expr_83 | ExprNode | (register, 0x4098, 8) (register, 0x4000, 8), (register, 0x4098, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x74e2f4 | 42 |
| expr_85 | ExprNode | (register, 0x4000, 8) (register, 0x4098, 8) | — | — |
| stmt_86 | StmtNode | return | 0x74e2fc | 43 |
| expr_87 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x74e300 | 44 |
| expr_89 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | branch | 0x74e304 | 45 |
| expr_91 | ExprNode | None (ram, 0x74e2f0, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x74e2b4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x1000000a, 8) | exact |
| 1 | 0x74e2b4 | (unique, 0x1000000a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000000a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x74e2b8 | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x74e2b8 | if ((unique, 0x31400, 1)) goto (ram, 0x74e2dc, 1) |  | (ram, 0x74e2dc, 1), (unique, 0x31400, 1) | inferred |
| 4 | 0x74e2b8 | (unique, 0x10000082, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000082, 8) | (register, 0x4000, 8) | inferred |
| 5 | 0x74e2bc | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x74e2bc | (unique, 0x10000012, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000012, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x74e2bc | (unique, 0xc200, 8) = ptradd((unique, 0x10000012, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000012, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 8 | 0x74e2c0 | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x74e2c0 | if ((unique, 0x31400, 1)) goto (ram, 0x74e2dc, 1) |  | (ram, 0x74e2dc, 1), (unique, 0x31400, 1) | inferred |
| 10 | 0x74e2c0 | (unique, 0x1000008a, 8) = copy((register, 0x4000, 8)) | (unique, 0x1000008a, 8) | (register, 0x4000, 8) | inferred |
| 11 | 0x74e2c4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 12 | 0x74e2c4 | (unique, 0x10000022, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000022, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 13 | 0x74e2c4 | (unique, 0xc200, 8) = ptradd((unique, 0x10000022, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000022, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 14 | 0x74e2c8 | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 15 | 0x74e2c8 | if ((unique, 0x31400, 1)) goto (ram, 0x74e2dc, 1) |  | (ram, 0x74e2dc, 1), (unique, 0x31400, 1) | inferred |
| 16 | 0x74e2c8 | (unique, 0x10000092, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000092, 8) | (register, 0x4000, 8) | inferred |
| 17 | 0x74e2cc | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 18 | 0x74e2cc | (unique, 0x10000032, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000032, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 19 | 0x74e2cc | (unique, 0xc200, 8) = ptradd((unique, 0x10000032, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000032, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 20 | 0x74e2d0 | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 21 | 0x74e2d0 | if ((unique, 0x31400, 1)) goto (ram, 0x74e2dc, 1) |  | (ram, 0x74e2dc, 1), (unique, 0x31400, 1) | inferred |
| 22 | 0x74e2d0 | (unique, 0x1000009a, 8) = copy((register, 0x4000, 8)) | (unique, 0x1000009a, 8) | (register, 0x4000, 8) | inferred |
| 23 | 0x74e2d4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 24 | 0x74e2d4 | (unique, 0x10000042, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000042, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 25 | 0x74e2d4 | (unique, 0xc200, 8) = ptradd((unique, 0x10000042, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000042, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 26 | 0x74e2d8 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 27 | 0x74e2d8 | if ((unique, 0x31600, 1)) goto (ram, 0x74e300, 1) |  | (ram, 0x74e300, 1), (unique, 0x31600, 1) | inferred |
| 28 | 0x74e2d8 | (unique, 0x100000a2, 8) = copy((register, 0x4000, 8)) | (unique, 0x100000a2, 8) | (register, 0x4000, 8) | inferred |
| 29 | 0x74e2dc | (unique, 0x100000b2, 8) = phi((unique, 0x10000082, 8), (unique, 0x1000008a, 8), (unique, 0x10000092, 8), (unique, 0x1000009a, 8), (unique, 0x100000a2, 8), (unique, 0x100000aa, 8)) | (unique, 0x100000b2, 8) | (unique, 0x10000082, 8), (unique, 0x1000008a, 8), (unique, 0x100000... | inferred |
| 30 | 0x74e2dc | (register, 0x4000, 8) = copy((unique, 0x100000b2, 8)) | (register, 0x4000, 8) | (unique, 0x100000b2, 8) | inferred |
| 31 | 0x74e2e0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000052, 8) | exact |
| 32 | 0x74e2e0 | (unique, 0x10000052, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000052, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 33 | 0x74e2e4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 34 | 0x74e2e4 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 35 | 0x74e2e8 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 36 | 0x74e2e8 | (unique, 0x100000ba, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x100000ba, 8) | (register, 0x4000, 4) | inferred |
| 37 | 0x74e2e8 | (register, 0x4000, 8) = cast((unique, 0x100000ba, 8)) | (register, 0x4000, 8) | (unique, 0x100000ba, 8) | inferred |
| 38 | 0x74e2ec | (unique, 0x31400, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 39 | 0x74e2ec | if ((unique, 0x31400, 1)) goto (ram, 0x74e2dc, 1) |  | (ram, 0x74e2dc, 1), (unique, 0x31400, 1) | inferred |
| 40 | 0x74e2ec | (unique, 0x100000aa, 8) = copy((register, 0x4000, 8)) | (unique, 0x100000aa, 8) | (register, 0x4000, 8) | inferred |
| 41 | 0x74e2f0 | (register, 0x4098, 8) = phi((register, 0x4000, 8), (register, 0x4098, 8)) | (register, 0x4098, 8) | (register, 0x4000, 8), (register, 0x4098, 8) | inferred |
| 42 | 0x74e2f4 | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 43 | 0x74e2fc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 44 | 0x74e300 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 45 | 0x74e304 | branch((ram, 0x74e2f0, 1)) |  | (ram, 0x74e2f0, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x74e2a4\n0x74e2b8"]
    BB1["Block 1\n0x74e2bc\n0x74e2c0"]
    BB2["Block 2\n0x74e2c4\n0x74e2c8"]
    BB3["Block 3\n0x74e2cc\n0x74e2d0"]
    BB4["Block 4\n0x74e2d4\n0x74e2d8"]
    BB5["Block 5\n0x74e300\n0x74e304"]
    BB6["Block 6\n0x74e2dc\n0x74e2ec"]
    BB7["Block 7\n0x74e2f0\n0x74e2fc"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x74e2a4 | 0x74e2b8 | 0 | 2 |
| 1 | 0x74e2bc | 0x74e2c0 | 1 | 2 |
| 2 | 0x74e2c4 | 0x74e2c8 | 1 | 2 |
| 3 | 0x74e2cc | 0x74e2d0 | 1 | 2 |
| 4 | 0x74e2d4 | 0x74e2d8 | 1 | 2 |
| 5 | 0x74e300 | 0x74e304 | 1 | 1 |
| 6 | 0x74e2dc | 0x74e2ec | 6 | 2 |
| 7 | 0x74e2f0 | 0x74e2fc | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x74e2a4\n0x74e2bb"]
    BB1["Block 1\n0x74e2bc\n0x74e2c3"]
    BB2["Block 2\n0x74e2c4\n0x74e2cb"]
    BB3["Block 3\n0x74e2cc\n0x74e2d3"]
    BB4["Block 4\n0x74e2d4\n0x74e2db"]
    BB5["Block 5\n0x74e2dc\n0x74e2ef"]
    BB6["Block 6\n0x74e2f0\n0x74e2ff"]
    BB7["Block 7\n0x74e300\n0x74e307"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB7 -->|"UNCONDITIONAL JUMP"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x74e2a4 | 0x74e2bb | 6 |
| 1 | 0x74e2bc | 0x74e2c3 | 2 |
| 2 | 0x74e2c4 | 0x74e2cb | 2 |
| 3 | 0x74e2cc | 0x74e2d3 | 2 |
| 4 | 0x74e2d4 | 0x74e2db | 2 |
| 5 | 0x74e2dc | 0x74e2ef | 5 |
| 6 | 0x74e2f0 | 0x74e2ff | 4 |
| 7 | 0x74e300 | 0x74e307 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 0 | 6 |
| 0 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskManager * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetSimplestActiveTask["GetSimplestActiveTask"]
    GetSimplestActiveTask_caller["GetSimplestActiveTask"]
    GetSimplestActiveTask_caller --> GetSimplestActiveTask
    None_callee[""]
    GetSimplestActiveTask --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetSimplestActiveTask` | `CTaskManager` | `0x31ac20` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x74e2e8` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93e6c0` | — | — | DATA | No | Yes |
| `0x31ac2c` | CTaskManager::GetSimplestActiveTask | CTaskManager | COMPUTED_CALL | Yes | Yes |
| `0x8838e0` | — | — | INDIRECTION | No | Yes |
| `0x8fe3a0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskManager::GetSimplestActiveTask | CTaskManager | WRITE | Yes | Yes |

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

