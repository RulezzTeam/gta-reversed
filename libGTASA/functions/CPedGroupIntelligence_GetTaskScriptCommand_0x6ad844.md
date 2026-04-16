# Function: `GetTaskScriptCommand`

> **Qualified Name:** `CPedGroupIntelligence::GetTaskScriptCommand`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6ad844` |
| **Signature** | `CTask * GetTaskScriptCommand(CPedGroupIntelligence * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CPedGroupIntelligence` |
| **Class** | `CPedGroupIntelligence` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 44 |
| **Body Range** | `0x6ad844` .. `0x6ad8f3` |

## Function Metadata

**Comment:**

PedGroup.cpp:1128
DWARF DIE: db1161
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: CTask * GetTaskScriptCommand(CPedGroupIntelligence * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6ad844
 * Qualified namespace: CPedGroupIntelligence
 * Class / struct (namespace): CPedGroupIntelligence
 * Signature: CTask * GetTaskScriptCommand(CPedGroupIntelligence * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CPedGroupIntelligence * | CPedGroupIntelligence
 * TYPE: long | long
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PedGroup.cpp:1128
   DWARF DIE: db1161
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: CTask * GetTaskScriptCommand(CPedGroupIntelligence * this, CPed * pPed)
    */

CTask * __thiscall
CPedGroupIntelligence::GetTaskScriptCommand(CPedGroupIntelligence *this,CPed *pPed)

{
  long lVar1;
  
                    /* Unresolved local var: CTask * pTask@[???]
                       Begin: inline CTask * GetTask(CPedGroupIntelligence * this, CPed * pPed,
                       CPedTaskPair * p) */
  if (this->m_scriptCommandPedTaskPairs[0].m_pPed == pPed) {
    lVar1 = 0;
  }
  else if (this->m_scriptCommandPedTaskPairs[1].m_pPed == pPed) {
    lVar1 = 1;
  }
  else if (this->m_scriptCommandPedTaskPairs[2].m_pPed == pPed) {
    lVar1 = 2;
  }
  else if (this->m_scriptCommandPedTaskPairs[3].m_pPed == pPed) {
    lVar1 = 3;
  }
  else if (this->m_scriptCommandPedTaskPairs[4].m_pPed == pPed) {
    lVar1 = 4;
  }
  else if (this->m_scriptCommandPedTaskPairs[5].m_pPed == pPed) {
    lVar1 = 5;
  }
  else if (this->m_scriptCommandPedTaskPairs[6].m_pPed == pPed) {
    lVar1 = 6;
  }
  else {
    if (this->m_scriptCommandPedTaskPairs[7].m_pPed != pPed) {
      return (CTask *)0x0;
    }
    lVar1 = 7;
  }
  return this->m_scriptCommandPedTaskPairs[lVar1].m_pTask;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6ad844` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000049, 8)` | Load value from memory address |
| 1 | `0x6ad844` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x218, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6ad844` | **PTRSUB** | `(unique, 0x10000049, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6ad848` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 4 | `0x6ad84c` | **CBRANCH** | `` | `(ram, 0x6ad8ac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 5 | `0x6ad850` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000061, 8)` | Load value from memory address |
| 6 | `0x6ad850` | **PTRSUB** | `(unique, 0x10000051, 8)` | `(register, 0x4000, 8), (const, 0x218, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6ad850` | **PTRSUB** | `(unique, 0x10000061, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6ad850` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000051, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x6ad854` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 10 | `0x6ad858` | **CBRANCH** | `` | `(ram, 0x6ad8b4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 11 | `0x6ad85c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000079, 8)` | Load value from memory address |
| 12 | `0x6ad85c` | **PTRSUB** | `(unique, 0x10000069, 8)` | `(register, 0x4000, 8), (const, 0x218, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x6ad85c` | **PTRSUB** | `(unique, 0x10000079, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x6ad85c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000069, 8), (const, 0x2, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x6ad860` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 16 | `0x6ad864` | **CBRANCH** | `` | `(ram, 0x6ad8bc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 17 | `0x6ad868` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000091, 8)` | Load value from memory address |
| 18 | `0x6ad868` | **PTRSUB** | `(unique, 0x10000081, 8)` | `(register, 0x4000, 8), (const, 0x218, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x6ad868` | **PTRSUB** | `(unique, 0x10000091, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x6ad868` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000081, 8), (const, 0x3, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x6ad86c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 22 | `0x6ad870` | **CBRANCH** | `` | `(ram, 0x6ad8c4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 23 | `0x6ad874` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000a9, 8)` | Load value from memory address |
| 24 | `0x6ad874` | **PTRSUB** | `(unique, 0x10000099, 8)` | `(register, 0x4000, 8), (const, 0x218, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x6ad874` | **PTRSUB** | `(unique, 0x100000a9, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x6ad874` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000099, 8), (const, 0x4, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x6ad878` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 28 | `0x6ad87c` | **CBRANCH** | `` | `(ram, 0x6ad8cc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 29 | `0x6ad880` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000c1, 8)` | Load value from memory address |
| 30 | `0x6ad880` | **PTRSUB** | `(unique, 0x100000b1, 8)` | `(register, 0x4000, 8), (const, 0x218, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x6ad880` | **PTRSUB** | `(unique, 0x100000c1, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x6ad880` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100000b1, 8), (const, 0x5, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 33 | `0x6ad884` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 34 | `0x6ad888` | **CBRANCH** | `` | `(ram, 0x6ad8d4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 35 | `0x6ad88c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000d9, 8)` | Load value from memory address |
| 36 | `0x6ad88c` | **PTRSUB** | `(unique, 0x100000c9, 8)` | `(register, 0x4000, 8), (const, 0x218, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x6ad88c` | **PTRSUB** | `(unique, 0x100000d9, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x6ad88c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100000c9, 8), (const, 0x6, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 39 | `0x6ad890` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 40 | `0x6ad894` | **CBRANCH** | `` | `(ram, 0x6ad8dc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 41 | `0x6ad898` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000f1, 8)` | Load value from memory address |
| 42 | `0x6ad898` | **PTRSUB** | `(unique, 0x100000e1, 8)` | `(register, 0x4000, 8), (const, 0x218, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x6ad898` | **PTRSUB** | `(unique, 0x100000f1, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x6ad898` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100000e1, 8), (const, 0x7, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 45 | `0x6ad89c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer inequality comparison (!=) |
| 46 | `0x6ad8a0` | **CBRANCH** | `` | `(ram, 0x6ad8e4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 47 | `0x6ad8a4` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 48 | `0x6ad8a8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 49 | `0x6ad8ac` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 50 | `0x6ad8b0` | **BRANCH** | `` | `(ram, 0x6ad8e8, 1)` | Unconditional jump to target address |
| 51 | `0x6ad8b4` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 52 | `0x6ad8b8` | **BRANCH** | `` | `(ram, 0x6ad8e8, 1)` | Unconditional jump to target address |
| 53 | `0x6ad8bc` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x2, 8)` | Direct copy/assignment of a value |
| 54 | `0x6ad8c0` | **BRANCH** | `` | `(ram, 0x6ad8e8, 1)` | Unconditional jump to target address |
| 55 | `0x6ad8c4` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x3, 8)` | Direct copy/assignment of a value |
| 56 | `0x6ad8c8` | **BRANCH** | `` | `(ram, 0x6ad8e8, 1)` | Unconditional jump to target address |
| 57 | `0x6ad8cc` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x4, 8)` | Direct copy/assignment of a value |
| 58 | `0x6ad8d0` | **BRANCH** | `` | `(ram, 0x6ad8e8, 1)` | Unconditional jump to target address |
| 59 | `0x6ad8d4` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x5, 8)` | Direct copy/assignment of a value |
| 60 | `0x6ad8d8` | **BRANCH** | `` | `(ram, 0x6ad8e8, 1)` | Unconditional jump to target address |
| 61 | `0x6ad8dc` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x6, 8)` | Direct copy/assignment of a value |
| 62 | `0x6ad8e0` | **BRANCH** | `` | `(ram, 0x6ad8e8, 1)` | Unconditional jump to target address |
| 63 | `0x6ad8e4` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x7, 8)` | Direct copy/assignment of a value |
| 64 | `0x6ad8e8` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x6ad8ec` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 66 | `0x6ad8ec` | **PTRSUB** | `(unique, 0x10000109, 8)` | `(register, 0x4000, 8), (const, 0x218, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x6ad8ec` | **PTRADD** | `(unique, 0x10000151, 8)` | `(unique, 0x10000109, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 68 | `0x6ad8ec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000151, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x6ad8f0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 154 | 179 | 25 |
| lVar1 | (register, 0x4040, 8) | ? | — | 144 | 188 | 44 |
| lVar1 | (register, 0x4040, 8) | ? | — | 101 | 144 | 43 |
| lVar1 | (register, 0x4040, 8) | ? | — | 116 | 144 | 28 |
| lVar1 | (register, 0x4040, 8) | ? | — | 118 | 144 | 26 |
| lVar1 | (register, 0x4040, 8) | ? | — | 120 | 144 | 24 |
| lVar1 | (register, 0x4040, 8) | ? | — | 124 | 144 | 20 |
| lVar1 | (register, 0x4040, 8) | ? | — | 126 | 144 | 18 |
| lVar1 | (register, 0x4040, 8) | ? | — | 128 | 144 | 16 |
| lVar1 | (register, 0x4040, 8) | ? | — | 130 | 144 | 14 |
| pPed | (register, 0x4008, 8) | ? | — | 6 | 90 | 84 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPedGroupIntelligence * | 1 |
| pPed | CPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CPedGroupIntelligence * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar1 | (register, 0x4040, 8) | 0x6ad8e8 | PTRADD@0x6ad8ec |

### SSA Def-Use Graph

Nodes: 11 | Edges: 35

## Decompiler AST

Nodes: 159 | Edges: 158

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6ad844 | — |
| block_1 | BlockNode | B1 | 0x6ad8ac | — |
| block_2 | BlockNode | B2 | 0x6ad850 | — |
| block_3 | BlockNode | B3 | 0x6ad8b4 | — |
| block_4 | BlockNode | B4 | 0x6ad85c | — |
| block_5 | BlockNode | B5 | 0x6ad8bc | — |
| block_6 | BlockNode | B6 | 0x6ad868 | — |
| block_7 | BlockNode | B7 | 0x6ad8c4 | — |
| block_8 | BlockNode | B8 | 0x6ad874 | — |
| block_9 | BlockNode | B9 | 0x6ad8cc | — |
| block_10 | BlockNode | B10 | 0x6ad880 | — |
| block_11 | BlockNode | B11 | 0x6ad8d4 | — |
| block_12 | BlockNode | B12 | 0x6ad88c | — |
| block_13 | BlockNode | B13 | 0x6ad8dc | — |
| block_14 | BlockNode | B14 | 0x6ad898 | — |
| block_15 | BlockNode | B15 | 0x6ad8e4 | — |
| block_16 | BlockNode | B16 | 0x6ad8e8 | — |
| block_17 | BlockNode | B17 | 0x6ad8a4 | — |
| stmt_0 | StmtNode | load | 0x6ad844 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000049, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6ad844 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x218, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6ad844 | 2 |
| expr_5 | ExprNode | (unique, 0x10000049, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6ad848 | 3 |
| expr_7 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x6ad84c | 4 |
| expr_9 | ExprNode | None (ram, 0x6ad8ac, 1), (register, 0x108, 1) | — | — |
| stmt_10 | StmtNode | load | 0x6ad850 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000061, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6ad850 | 6 |
| expr_13 | ExprNode | (unique, 0x10000051, 8) (register, 0x4000, 8), (const, 0x218, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6ad850 | 7 |
| expr_15 | ExprNode | (unique, 0x10000061, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6ad850 | 8 |
| expr_17 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000051, 8), (const, 0x1, 8), (const, 0x20, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6ad854 | 9 |
| expr_19 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_20 | StmtNode | branch | 0x6ad858 | 10 |
| expr_21 | ExprNode | None (ram, 0x6ad8b4, 1), (register, 0x108, 1) | — | — |
| stmt_22 | StmtNode | load | 0x6ad85c | 11 |
| expr_23 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000079, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6ad85c | 12 |
| expr_25 | ExprNode | (unique, 0x10000069, 8) (register, 0x4000, 8), (const, 0x218, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6ad85c | 13 |
| expr_27 | ExprNode | (unique, 0x10000079, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6ad85c | 14 |
| expr_29 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000069, 8), (const, 0x2, 8), (const, 0x20, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6ad860 | 15 |
| expr_31 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_32 | StmtNode | branch | 0x6ad864 | 16 |
| expr_33 | ExprNode | None (ram, 0x6ad8bc, 1), (register, 0x108, 1) | — | — |
| stmt_34 | StmtNode | load | 0x6ad868 | 17 |
| expr_35 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000091, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6ad868 | 18 |
| expr_37 | ExprNode | (unique, 0x10000081, 8) (register, 0x4000, 8), (const, 0x218, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6ad868 | 19 |
| expr_39 | ExprNode | (unique, 0x10000091, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6ad868 | 20 |
| expr_41 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000081, 8), (const, 0x3, 8), (const, 0x20, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6ad86c | 21 |
| expr_43 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_44 | StmtNode | branch | 0x6ad870 | 22 |
| expr_45 | ExprNode | None (ram, 0x6ad8c4, 1), (register, 0x108, 1) | — | — |
| stmt_46 | StmtNode | load | 0x6ad874 | 23 |
| expr_47 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000a9, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6ad874 | 24 |
| expr_49 | ExprNode | (unique, 0x10000099, 8) (register, 0x4000, 8), (const, 0x218, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6ad874 | 25 |
| expr_51 | ExprNode | (unique, 0x100000a9, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6ad874 | 26 |
| expr_53 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000099, 8), (const, 0x4, 8), (const, 0x20, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6ad878 | 27 |
| expr_55 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_56 | StmtNode | branch | 0x6ad87c | 28 |
| expr_57 | ExprNode | None (ram, 0x6ad8cc, 1), (register, 0x108, 1) | — | — |
| stmt_58 | StmtNode | load | 0x6ad880 | 29 |
| expr_59 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000c1, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6ad880 | 30 |
| expr_61 | ExprNode | (unique, 0x100000b1, 8) (register, 0x4000, 8), (const, 0x218, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6ad880 | 31 |
| expr_63 | ExprNode | (unique, 0x100000c1, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6ad880 | 32 |
| expr_65 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000b1, 8), (const, 0x5, 8), (const, 0x20, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6ad884 | 33 |
| expr_67 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_68 | StmtNode | branch | 0x6ad888 | 34 |
| expr_69 | ExprNode | None (ram, 0x6ad8d4, 1), (register, 0x108, 1) | — | — |
| stmt_70 | StmtNode | load | 0x6ad88c | 35 |
| expr_71 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000d9, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6ad88c | 36 |
| expr_73 | ExprNode | (unique, 0x100000c9, 8) (register, 0x4000, 8), (const, 0x218, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x6ad88c | 37 |
| expr_75 | ExprNode | (unique, 0x100000d9, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x6ad88c | 38 |
| expr_77 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000c9, 8), (const, 0x6, 8), (const, 0x20, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x6ad890 | 39 |
| expr_79 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_80 | StmtNode | branch | 0x6ad894 | 40 |
| expr_81 | ExprNode | None (ram, 0x6ad8dc, 1), (register, 0x108, 1) | — | — |
| stmt_82 | StmtNode | load | 0x6ad898 | 41 |
| expr_83 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000f1, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x6ad898 | 42 |
| expr_85 | ExprNode | (unique, 0x100000e1, 8) (register, 0x4000, 8), (const, 0x218, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x6ad898 | 43 |
| expr_87 | ExprNode | (unique, 0x100000f1, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x6ad898 | 44 |
| expr_89 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000e1, 8), (const, 0x7, 8), (const, 0x20, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x6ad89c | 45 |
| expr_91 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_92 | StmtNode | branch | 0x6ad8a0 | 46 |
| expr_93 | ExprNode | None (ram, 0x6ad8e4, 1), (register, 0x108, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x6ad8a4 | 47 |
| expr_95 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | return | 0x6ad8a8 | 48 |
| expr_97 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x6ad8ac | 49 |
| expr_99 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | branch | 0x6ad8b0 | 50 |
| expr_101 | ExprNode | None (ram, 0x6ad8e8, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x6ad8b4 | 51 |
| expr_103 | ExprNode | (register, 0x4040, 8) (const, 0x1, 8) | — | — |
| stmt_104 | StmtNode | branch | 0x6ad8b8 | 52 |
| expr_105 | ExprNode | None (ram, 0x6ad8e8, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x6ad8bc | 53 |
| expr_107 | ExprNode | (register, 0x4040, 8) (const, 0x2, 8) | — | — |
| stmt_108 | StmtNode | branch | 0x6ad8c0 | 54 |
| expr_109 | ExprNode | None (ram, 0x6ad8e8, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x6ad8c4 | 55 |
| expr_111 | ExprNode | (register, 0x4040, 8) (const, 0x3, 8) | — | — |
| stmt_112 | StmtNode | branch | 0x6ad8c8 | 56 |
| expr_113 | ExprNode | None (ram, 0x6ad8e8, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x6ad8cc | 57 |
| expr_115 | ExprNode | (register, 0x4040, 8) (const, 0x4, 8) | — | — |
| stmt_116 | StmtNode | branch | 0x6ad8d0 | 58 |
| expr_117 | ExprNode | None (ram, 0x6ad8e8, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x6ad8d4 | 59 |
| expr_119 | ExprNode | (register, 0x4040, 8) (const, 0x5, 8) | — | — |
| stmt_120 | StmtNode | branch | 0x6ad8d8 | 60 |
| expr_121 | ExprNode | None (ram, 0x6ad8e8, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x6ad8dc | 61 |
| expr_123 | ExprNode | (register, 0x4040, 8) (const, 0x6, 8) | — | — |
| stmt_124 | StmtNode | branch | 0x6ad8e0 | 62 |
| expr_125 | ExprNode | None (ram, 0x6ad8e8, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x6ad8e4 | 63 |
| expr_127 | ExprNode | (register, 0x4040, 8) (const, 0x7, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x6ad8e8 | 64 |
| expr_129 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8), (register... | — | — |
| stmt_130 | StmtNode | load | 0x6ad8ec | 65 |
| expr_131 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x6ad8ec | 66 |
| expr_133 | ExprNode | (unique, 0x10000109, 8) (register, 0x4000, 8), (const, 0x218, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x6ad8ec | 67 |
| expr_135 | ExprNode | (unique, 0x10000151, 8) (unique, 0x10000109, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_136 | StmtNode | assignment | 0x6ad8ec | 68 |
| expr_137 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000151, 8), (const, 0x8, 8) | — | — |
| stmt_138 | StmtNode | return | 0x6ad8f0 | 69 |
| expr_139 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6ad844 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000049, 8) | exact |
| 1 | 0x6ad844 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x218, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x218, 8) | inferred |
| 2 | 0x6ad844 | (unique, 0x10000049, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000049, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 3 | 0x6ad848 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 4 | 0x6ad84c | if ((register, 0x108, 1)) goto (ram, 0x6ad8ac, 1) |  | (ram, 0x6ad8ac, 1), (register, 0x108, 1) | inferred |
| 5 | 0x6ad850 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000061, 8) | exact |
| 6 | 0x6ad850 | (unique, 0x10000051, 8) = ptrsub((register, 0x4000, 8), (const, 0x218, 8)) | (unique, 0x10000051, 8) | (register, 0x4000, 8), (const, 0x218, 8) | inferred |
| 7 | 0x6ad850 | (unique, 0x10000061, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000061, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 8 | 0x6ad850 | (unique, 0xc200, 8) = ptradd((unique, 0x10000051, 8), (const, 0x1, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x10000051, 8), (const, 0x1, 8), (const, 0x20, 8) | inferred |
| 9 | 0x6ad854 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 10 | 0x6ad858 | if ((register, 0x108, 1)) goto (ram, 0x6ad8b4, 1) |  | (ram, 0x6ad8b4, 1), (register, 0x108, 1) | inferred |
| 11 | 0x6ad85c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000079, 8) | exact |
| 12 | 0x6ad85c | (unique, 0x10000069, 8) = ptrsub((register, 0x4000, 8), (const, 0x218, 8)) | (unique, 0x10000069, 8) | (register, 0x4000, 8), (const, 0x218, 8) | inferred |
| 13 | 0x6ad85c | (unique, 0x10000079, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000079, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 14 | 0x6ad85c | (unique, 0xc200, 8) = ptradd((unique, 0x10000069, 8), (const, 0x2, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x10000069, 8), (const, 0x2, 8), (const, 0x20, 8) | inferred |
| 15 | 0x6ad860 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 16 | 0x6ad864 | if ((register, 0x108, 1)) goto (ram, 0x6ad8bc, 1) |  | (ram, 0x6ad8bc, 1), (register, 0x108, 1) | inferred |
| 17 | 0x6ad868 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000091, 8) | exact |
| 18 | 0x6ad868 | (unique, 0x10000081, 8) = ptrsub((register, 0x4000, 8), (const, 0x218, 8)) | (unique, 0x10000081, 8) | (register, 0x4000, 8), (const, 0x218, 8) | inferred |
| 19 | 0x6ad868 | (unique, 0x10000091, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000091, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 20 | 0x6ad868 | (unique, 0xc200, 8) = ptradd((unique, 0x10000081, 8), (const, 0x3, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x10000081, 8), (const, 0x3, 8), (const, 0x20, 8) | inferred |
| 21 | 0x6ad86c | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 22 | 0x6ad870 | if ((register, 0x108, 1)) goto (ram, 0x6ad8c4, 1) |  | (ram, 0x6ad8c4, 1), (register, 0x108, 1) | inferred |
| 23 | 0x6ad874 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000a9, 8) | exact |
| 24 | 0x6ad874 | (unique, 0x10000099, 8) = ptrsub((register, 0x4000, 8), (const, 0x218, 8)) | (unique, 0x10000099, 8) | (register, 0x4000, 8), (const, 0x218, 8) | inferred |
| 25 | 0x6ad874 | (unique, 0x100000a9, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100000a9, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 26 | 0x6ad874 | (unique, 0xc200, 8) = ptradd((unique, 0x10000099, 8), (const, 0x4, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x10000099, 8), (const, 0x4, 8), (const, 0x20, 8) | inferred |
| 27 | 0x6ad878 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 28 | 0x6ad87c | if ((register, 0x108, 1)) goto (ram, 0x6ad8cc, 1) |  | (ram, 0x6ad8cc, 1), (register, 0x108, 1) | inferred |
| 29 | 0x6ad880 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000c1, 8) | exact |
| 30 | 0x6ad880 | (unique, 0x100000b1, 8) = ptrsub((register, 0x4000, 8), (const, 0x218, 8)) | (unique, 0x100000b1, 8) | (register, 0x4000, 8), (const, 0x218, 8) | inferred |
| 31 | 0x6ad880 | (unique, 0x100000c1, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100000c1, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 32 | 0x6ad880 | (unique, 0xc200, 8) = ptradd((unique, 0x100000b1, 8), (const, 0x5, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x100000b1, 8), (const, 0x5, 8), (const, 0x20, 8) | inferred |
| 33 | 0x6ad884 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 34 | 0x6ad888 | if ((register, 0x108, 1)) goto (ram, 0x6ad8d4, 1) |  | (ram, 0x6ad8d4, 1), (register, 0x108, 1) | inferred |
| 35 | 0x6ad88c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000d9, 8) | exact |
| 36 | 0x6ad88c | (unique, 0x100000c9, 8) = ptrsub((register, 0x4000, 8), (const, 0x218, 8)) | (unique, 0x100000c9, 8) | (register, 0x4000, 8), (const, 0x218, 8) | inferred |
| 37 | 0x6ad88c | (unique, 0x100000d9, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100000d9, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 38 | 0x6ad88c | (unique, 0xc200, 8) = ptradd((unique, 0x100000c9, 8), (const, 0x6, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x100000c9, 8), (const, 0x6, 8), (const, 0x20, 8) | inferred |
| 39 | 0x6ad890 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 40 | 0x6ad894 | if ((register, 0x108, 1)) goto (ram, 0x6ad8dc, 1) |  | (ram, 0x6ad8dc, 1), (register, 0x108, 1) | inferred |
| 41 | 0x6ad898 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000f1, 8) | exact |
| 42 | 0x6ad898 | (unique, 0x100000e1, 8) = ptrsub((register, 0x4000, 8), (const, 0x218, 8)) | (unique, 0x100000e1, 8) | (register, 0x4000, 8), (const, 0x218, 8) | inferred |
| 43 | 0x6ad898 | (unique, 0x100000f1, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100000f1, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 44 | 0x6ad898 | (unique, 0xc200, 8) = ptradd((unique, 0x100000e1, 8), (const, 0x7, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x100000e1, 8), (const, 0x7, 8), (const, 0x20, 8) | inferred |
| 45 | 0x6ad89c | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 46 | 0x6ad8a0 | if ((register, 0x108, 1)) goto (ram, 0x6ad8e4, 1) |  | (ram, 0x6ad8e4, 1), (register, 0x108, 1) | inferred |
| 47 | 0x6ad8a4 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 48 | 0x6ad8a8 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 49 | 0x6ad8ac | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 50 | 0x6ad8b0 | branch((ram, 0x6ad8e8, 1)) |  | (ram, 0x6ad8e8, 1) | inferred |
| 51 | 0x6ad8b4 | (register, 0x4040, 8) = copy((const, 0x1, 8)) | (register, 0x4040, 8) | (const, 0x1, 8) | inferred |
| 52 | 0x6ad8b8 | branch((ram, 0x6ad8e8, 1)) |  | (ram, 0x6ad8e8, 1) | inferred |
| 53 | 0x6ad8bc | (register, 0x4040, 8) = copy((const, 0x2, 8)) | (register, 0x4040, 8) | (const, 0x2, 8) | inferred |
| 54 | 0x6ad8c0 | branch((ram, 0x6ad8e8, 1)) |  | (ram, 0x6ad8e8, 1) | inferred |
| 55 | 0x6ad8c4 | (register, 0x4040, 8) = copy((const, 0x3, 8)) | (register, 0x4040, 8) | (const, 0x3, 8) | inferred |
| 56 | 0x6ad8c8 | branch((ram, 0x6ad8e8, 1)) |  | (ram, 0x6ad8e8, 1) | inferred |
| 57 | 0x6ad8cc | (register, 0x4040, 8) = copy((const, 0x4, 8)) | (register, 0x4040, 8) | (const, 0x4, 8) | inferred |
| 58 | 0x6ad8d0 | branch((ram, 0x6ad8e8, 1)) |  | (ram, 0x6ad8e8, 1) | inferred |
| 59 | 0x6ad8d4 | (register, 0x4040, 8) = copy((const, 0x5, 8)) | (register, 0x4040, 8) | (const, 0x5, 8) | inferred |
| 60 | 0x6ad8d8 | branch((ram, 0x6ad8e8, 1)) |  | (ram, 0x6ad8e8, 1) | inferred |
| 61 | 0x6ad8dc | (register, 0x4040, 8) = copy((const, 0x6, 8)) | (register, 0x4040, 8) | (const, 0x6, 8) | inferred |
| 62 | 0x6ad8e0 | branch((ram, 0x6ad8e8, 1)) |  | (ram, 0x6ad8e8, 1) | inferred |
| 63 | 0x6ad8e4 | (register, 0x4040, 8) = copy((const, 0x7, 8)) | (register, 0x4040, 8) | (const, 0x7, 8) | inferred |
| 64 | 0x6ad8e8 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)... | inferred |
| 65 | 0x6ad8ec | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 66 | 0x6ad8ec | (unique, 0x10000109, 8) = ptrsub((register, 0x4000, 8), (const, 0x218, 8)) | (unique, 0x10000109, 8) | (register, 0x4000, 8), (const, 0x218, 8) | inferred |
| 67 | 0x6ad8ec | (unique, 0x10000151, 8) = ptradd((unique, 0x10000109, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x10000151, 8) | (unique, 0x10000109, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 68 | 0x6ad8ec | (unique, 0xc200, 8) = ptrsub((unique, 0x10000151, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000151, 8), (const, 0x8, 8) | inferred |
| 69 | 0x6ad8f0 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 18 | **Edges:** 24

```mermaid
flowchart TD
    BB0["Block 0\n0x6ad844\n0x6ad84c"]
    BB1["Block 1\n0x6ad8ac\n0x6ad8b0"]
    BB2["Block 2\n0x6ad850\n0x6ad858"]
    BB3["Block 3\n0x6ad8b4\n0x6ad8b8"]
    BB4["Block 4\n0x6ad85c\n0x6ad864"]
    BB5["Block 5\n0x6ad8bc\n0x6ad8c0"]
    BB6["Block 6\n0x6ad868\n0x6ad870"]
    BB7["Block 7\n0x6ad8c4\n0x6ad8c8"]
    BB8["Block 8\n0x6ad874\n0x6ad87c"]
    BB9["Block 9\n0x6ad8cc\n0x6ad8d0"]
    BB10["Block 10\n0x6ad880\n0x6ad888"]
    BB11["Block 11\n0x6ad8d4\n0x6ad8d8"]
    BB12["Block 12\n0x6ad88c\n0x6ad894"]
    BB13["Block 13\n0x6ad8dc\n0x6ad8e0"]
    BB14["Block 14\n0x6ad898\n0x6ad8a0"]
    BB15["Block 15\n0x6ad8e4\n0x6ad8e4"]
    BB16["Block 16\n0x6ad8e8\n0x6ad8f0"]
    BB17["Block 17\n0x6ad8a4\n0x6ad8a8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB16
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB16
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB16
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB16
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB16
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB16
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB16
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB17
    BB15 -->|"fallthrough"| BB16
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6ad844 | 0x6ad84c | 0 | 2 |
| 1 | 0x6ad8ac | 0x6ad8b0 | 1 | 1 |
| 2 | 0x6ad850 | 0x6ad858 | 1 | 2 |
| 3 | 0x6ad8b4 | 0x6ad8b8 | 1 | 1 |
| 4 | 0x6ad85c | 0x6ad864 | 1 | 2 |
| 5 | 0x6ad8bc | 0x6ad8c0 | 1 | 1 |
| 6 | 0x6ad868 | 0x6ad870 | 1 | 2 |
| 7 | 0x6ad8c4 | 0x6ad8c8 | 1 | 1 |
| 8 | 0x6ad874 | 0x6ad87c | 1 | 2 |
| 9 | 0x6ad8cc | 0x6ad8d0 | 1 | 1 |
| 10 | 0x6ad880 | 0x6ad888 | 1 | 2 |
| 11 | 0x6ad8d4 | 0x6ad8d8 | 1 | 1 |
| 12 | 0x6ad88c | 0x6ad894 | 1 | 2 |
| 13 | 0x6ad8dc | 0x6ad8e0 | 1 | 1 |
| 14 | 0x6ad898 | 0x6ad8a0 | 1 | 2 |
| 15 | 0x6ad8e4 | 0x6ad8e4 | 1 | 1 |
| 16 | 0x6ad8e8 | 0x6ad8f0 | 8 | 0 |
| 17 | 0x6ad8a4 | 0x6ad8a8 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 18 | **Edges:** 24

```mermaid
flowchart TD
    BB0["Block 0\n0x6ad844\n0x6ad84f"]
    BB1["Block 1\n0x6ad850\n0x6ad85b"]
    BB2["Block 2\n0x6ad85c\n0x6ad867"]
    BB3["Block 3\n0x6ad868\n0x6ad873"]
    BB4["Block 4\n0x6ad874\n0x6ad87f"]
    BB5["Block 5\n0x6ad880\n0x6ad88b"]
    BB6["Block 6\n0x6ad88c\n0x6ad897"]
    BB7["Block 7\n0x6ad898\n0x6ad8a3"]
    BB8["Block 8\n0x6ad8a4\n0x6ad8ab"]
    BB9["Block 9\n0x6ad8ac\n0x6ad8b3"]
    BB10["Block 10\n0x6ad8b4\n0x6ad8bb"]
    BB11["Block 11\n0x6ad8bc\n0x6ad8c3"]
    BB12["Block 12\n0x6ad8c4\n0x6ad8cb"]
    BB13["Block 13\n0x6ad8cc\n0x6ad8d3"]
    BB14["Block 14\n0x6ad8d4\n0x6ad8db"]
    BB15["Block 15\n0x6ad8dc\n0x6ad8e3"]
    BB16["Block 16\n0x6ad8e4\n0x6ad8e7"]
    BB17["Block 17\n0x6ad8e8\n0x6ad8f3"]
    BB0 -->|"CONDITIONAL JUMP"| BB9
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB10
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB11
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB12
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB13
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB14
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB15
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB16
    BB7 -->|"FALL THROUGH"| BB8
    BB9 -->|"UNCONDITIONAL JUMP"| BB17
    BB10 -->|"UNCONDITIONAL JUMP"| BB17
    BB11 -->|"UNCONDITIONAL JUMP"| BB17
    BB12 -->|"UNCONDITIONAL JUMP"| BB17
    BB13 -->|"UNCONDITIONAL JUMP"| BB17
    BB14 -->|"UNCONDITIONAL JUMP"| BB17
    BB15 -->|"UNCONDITIONAL JUMP"| BB17
    BB16 -->|"FALL THROUGH"| BB17
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6ad844 | 0x6ad84f | 3 |
| 1 | 0x6ad850 | 0x6ad85b | 3 |
| 2 | 0x6ad85c | 0x6ad867 | 3 |
| 3 | 0x6ad868 | 0x6ad873 | 3 |
| 4 | 0x6ad874 | 0x6ad87f | 3 |
| 5 | 0x6ad880 | 0x6ad88b | 3 |
| 6 | 0x6ad88c | 0x6ad897 | 3 |
| 7 | 0x6ad898 | 0x6ad8a3 | 3 |
| 8 | 0x6ad8a4 | 0x6ad8ab | 2 |
| 9 | 0x6ad8ac | 0x6ad8b3 | 2 |
| 10 | 0x6ad8b4 | 0x6ad8bb | 2 |
| 11 | 0x6ad8bc | 0x6ad8c3 | 2 |
| 12 | 0x6ad8c4 | 0x6ad8cb | 2 |
| 13 | 0x6ad8cc | 0x6ad8d3 | 2 |
| 14 | 0x6ad8d4 | 0x6ad8db | 2 |
| 15 | 0x6ad8dc | 0x6ad8e3 | 2 |
| 16 | 0x6ad8e4 | 0x6ad8e7 | 1 |
| 17 | 0x6ad8e8 | 0x6ad8f3 | 3 |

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
| 10 | 11 |
| 10 | 12 |
| 12 | 13 |
| 12 | 14 |
| 14 | 15 |
| 0 | 16 |
| 14 | 17 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPedGroupIntelligence * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetTaskScriptCommand["GetTaskScriptCommand"]
    GetTaskScriptCommand_caller["GetTaskScriptCommand"]
    GetTaskScriptCommand_caller --> GetTaskScriptCommand
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetTaskScriptCommand` | `CPedGroupIntelligence` | `0x325a00` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x943db0` | — | — | DATA | No | Yes |
| `0x325a0c` | CPedGroupIntelligence::GetTaskScriptCommand | CPedGroupIntelligence | COMPUTED_CALL | Yes | Yes |
| `0x87d548` | — | — | INDIRECTION | No | Yes |
| `0x8e4ab8` | — | — | DATA | No | Yes |

## Class Context: `CPedGroupIntelligence`

```mermaid
classDiagram
    class CPedGroupIntelligence {
        CPedGroup * m_pPedGroup
        CEventGroupEvent * m_pCurrentEvent
        CEventGroupEvent * m_pHighestPriorityEvent
        CPedTaskPair[8] m_pedTaskPairs
        CPedTaskPair[8] m_secondaryPedTaskPairs
        SetGroupDecisionMakerType()
        FlushTasks()
        SetDefaultTaskAllocatorType()
        ComputeDefaultTasks()
        Flush()
    }
    note "No inheritance relations found"
```

