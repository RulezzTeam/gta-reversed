# Function: `GetTaskSlot`

> **Qualified Name:** `CPedGroupIntelligence::GetTaskSlot`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6ad794` |
| **Signature** | `int GetTaskSlot(CPedGroupIntelligence * this, CPed * pPed, CPedTaskPair * p)` |
| **Return Type** | `int` |
| **Namespace** | `CPedGroupIntelligence` |
| **Class** | `CPedGroupIntelligence` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 44 |
| **Body Range** | `0x6ad794` .. `0x6ad843` |

## Function Metadata

**Comment:**

PedGroup.cpp:1155
DWARF DIE: db1123
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: int GetTaskSlot(CPedGroupIntelligence * this, CPed * pPed, CPedTaskPair * p)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6ad794
 * Qualified namespace: CPedGroupIntelligence
 * Class / struct (namespace): CPedGroupIntelligence
 * Signature: int GetTaskSlot(CPedGroupIntelligence * this, CPed * pPed, CPedTaskPair * p)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: long | long
 * TYPE: CPedGroupIntelligence * | CPedGroupIntelligence
 * TYPE: CPedTaskPair * | CPedTaskPair
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PedGroup.cpp:1155
   DWARF DIE: db1123
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: int GetTaskSlot(CPedGroupIntelligence * this, CPed * pPed, CPedTaskPair
   * p) */

int __thiscall
CPedGroupIntelligence::GetTaskSlot(CPedGroupIntelligence *this,CPed *pPed,CPedTaskPair *p)

{
  long lVar1;
  
                    /* Unresolved local var: int iSlot@[???]
                       Unresolved local var: int i@[???] */
  if (p->m_pPed == pPed) {
    lVar1 = 0;
  }
  else if (p[1].m_pPed == pPed) {
    lVar1 = 1;
  }
  else if (p[2].m_pPed == pPed) {
    lVar1 = 2;
  }
  else if (p[3].m_pPed == pPed) {
    lVar1 = 3;
  }
  else if (p[4].m_pPed == pPed) {
    lVar1 = 4;
  }
  else if (p[5].m_pPed == pPed) {
    lVar1 = 5;
  }
  else if (p[6].m_pPed == pPed) {
    lVar1 = 6;
  }
  else {
    if (p[7].m_pPed != pPed) {
      return -1;
    }
    lVar1 = 7;
  }
  return p[lVar1].m_iSlot;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6ad794` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000041, 8)` | Load value from memory address |
| 1 | `0x6ad794` | **PTRSUB** | `(unique, 0x10000041, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6ad798` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 3 | `0x6ad79c` | **CBRANCH** | `` | `(ram, 0x6ad7fc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4 | `0x6ad7a0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000051, 8)` | Load value from memory address |
| 5 | `0x6ad7a0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4010, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 6 | `0x6ad7a0` | **PTRSUB** | `(unique, 0x10000051, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6ad7a4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 8 | `0x6ad7a8` | **CBRANCH** | `` | `(ram, 0x6ad804, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 9 | `0x6ad7ac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000061, 8)` | Load value from memory address |
| 10 | `0x6ad7ac` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4010, 8), (const, 0x2, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x6ad7ac` | **PTRSUB** | `(unique, 0x10000061, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x6ad7b0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 13 | `0x6ad7b4` | **CBRANCH** | `` | `(ram, 0x6ad80c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 14 | `0x6ad7b8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000071, 8)` | Load value from memory address |
| 15 | `0x6ad7b8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4010, 8), (const, 0x3, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x6ad7b8` | **PTRSUB** | `(unique, 0x10000071, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x6ad7bc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 18 | `0x6ad7c0` | **CBRANCH** | `` | `(ram, 0x6ad814, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 19 | `0x6ad7c4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000081, 8)` | Load value from memory address |
| 20 | `0x6ad7c4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4010, 8), (const, 0x4, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x6ad7c4` | **PTRSUB** | `(unique, 0x10000081, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x6ad7c8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 23 | `0x6ad7cc` | **CBRANCH** | `` | `(ram, 0x6ad81c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 24 | `0x6ad7d0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000091, 8)` | Load value from memory address |
| 25 | `0x6ad7d0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4010, 8), (const, 0x5, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x6ad7d0` | **PTRSUB** | `(unique, 0x10000091, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x6ad7d4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 28 | `0x6ad7d8` | **CBRANCH** | `` | `(ram, 0x6ad824, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 29 | `0x6ad7dc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000a1, 8)` | Load value from memory address |
| 30 | `0x6ad7dc` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4010, 8), (const, 0x6, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 31 | `0x6ad7dc` | **PTRSUB** | `(unique, 0x100000a1, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x6ad7e0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 33 | `0x6ad7e4` | **CBRANCH** | `` | `(ram, 0x6ad82c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 34 | `0x6ad7e8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000b1, 8)` | Load value from memory address |
| 35 | `0x6ad7e8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4010, 8), (const, 0x7, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 36 | `0x6ad7e8` | **PTRSUB** | `(unique, 0x100000b1, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x6ad7ec` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer inequality comparison (!=) |
| 38 | `0x6ad7f0` | **CBRANCH** | `` | `(ram, 0x6ad834, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 39 | `0x6ad7f8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 40 | `0x6ad7f8` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 41 | `0x6ad7fc` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 42 | `0x6ad800` | **BRANCH** | `` | `(ram, 0x6ad838, 1)` | Unconditional jump to target address |
| 43 | `0x6ad804` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 44 | `0x6ad808` | **BRANCH** | `` | `(ram, 0x6ad838, 1)` | Unconditional jump to target address |
| 45 | `0x6ad80c` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x2, 8)` | Direct copy/assignment of a value |
| 46 | `0x6ad810` | **BRANCH** | `` | `(ram, 0x6ad838, 1)` | Unconditional jump to target address |
| 47 | `0x6ad814` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x3, 8)` | Direct copy/assignment of a value |
| 48 | `0x6ad818` | **BRANCH** | `` | `(ram, 0x6ad838, 1)` | Unconditional jump to target address |
| 49 | `0x6ad81c` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x4, 8)` | Direct copy/assignment of a value |
| 50 | `0x6ad820` | **BRANCH** | `` | `(ram, 0x6ad838, 1)` | Unconditional jump to target address |
| 51 | `0x6ad824` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x5, 8)` | Direct copy/assignment of a value |
| 52 | `0x6ad828` | **BRANCH** | `` | `(ram, 0x6ad838, 1)` | Unconditional jump to target address |
| 53 | `0x6ad82c` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x6, 8)` | Direct copy/assignment of a value |
| 54 | `0x6ad830` | **BRANCH** | `` | `(ram, 0x6ad838, 1)` | Unconditional jump to target address |
| 55 | `0x6ad834` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x7, 8)` | Direct copy/assignment of a value |
| 56 | `0x6ad838` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x6ad83c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 58 | `0x6ad83c` | **PTRADD** | `(unique, 0x100000c1, 8)` | `(register, 0x4010, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 59 | `0x6ad83c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000c1, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x6ad840` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 61 | `0x6ad840` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar1 | (register, 0x4040, 8) | ? | — | 147 | 174 | 27 |
| lVar1 | (register, 0x4040, 8) | ? | — | 101 | 147 | 46 |
| lVar1 | (register, 0x4040, 8) | ? | — | 117 | 147 | 30 |
| lVar1 | (register, 0x4040, 8) | ? | — | 119 | 147 | 28 |
| lVar1 | (register, 0x4040, 8) | ? | — | 121 | 147 | 26 |
| lVar1 | (register, 0x4040, 8) | ? | — | 125 | 147 | 22 |
| lVar1 | (register, 0x4040, 8) | ? | — | 127 | 147 | 20 |
| lVar1 | (register, 0x4040, 8) | ? | — | 129 | 147 | 18 |
| lVar1 | (register, 0x4040, 8) | ? | — | 131 | 147 | 16 |
| this | (register, 0x4000, 8) | ? | — | — | — | — |
| p | (register, 0x4010, 8) | ? | — | 158 | 174 | 16 |
| pPed | (register, 0x4008, 8) | ? | — | 6 | 90 | 84 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPedGroupIntelligence * | 1 |
| p | CPedTaskPair * | 1 |
| pPed | CPed * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar1 | (register, 0x4040, 8) | 0x6ad838 | PTRADD@0x6ad83c |

### SSA Def-Use Graph

Nodes: 12 | Edges: 35

## Decompiler AST

Nodes: 143 | Edges: 142

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6ad794 | — |
| block_1 | BlockNode | B1 | 0x6ad7fc | — |
| block_2 | BlockNode | B2 | 0x6ad7a0 | — |
| block_3 | BlockNode | B3 | 0x6ad804 | — |
| block_4 | BlockNode | B4 | 0x6ad7ac | — |
| block_5 | BlockNode | B5 | 0x6ad80c | — |
| block_6 | BlockNode | B6 | 0x6ad7b8 | — |
| block_7 | BlockNode | B7 | 0x6ad814 | — |
| block_8 | BlockNode | B8 | 0x6ad7c4 | — |
| block_9 | BlockNode | B9 | 0x6ad81c | — |
| block_10 | BlockNode | B10 | 0x6ad7d0 | — |
| block_11 | BlockNode | B11 | 0x6ad824 | — |
| block_12 | BlockNode | B12 | 0x6ad7dc | — |
| block_13 | BlockNode | B13 | 0x6ad82c | — |
| block_14 | BlockNode | B14 | 0x6ad7e8 | — |
| block_15 | BlockNode | B15 | 0x6ad834 | — |
| block_16 | BlockNode | B16 | 0x6ad838 | — |
| block_17 | BlockNode | B17 | 0x6ad7f4 | — |
| stmt_0 | StmtNode | load | 0x6ad794 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000041, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6ad794 | 1 |
| expr_3 | ExprNode | (unique, 0x10000041, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6ad798 | 2 |
| expr_5 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x6ad79c | 3 |
| expr_7 | ExprNode | None (ram, 0x6ad7fc, 1), (register, 0x108, 1) | — | — |
| stmt_8 | StmtNode | load | 0x6ad7a0 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000051, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6ad7a0 | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (register, 0x4010, 8), (const, 0x1, 8), (const, 0x20, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6ad7a0 | 6 |
| expr_13 | ExprNode | (unique, 0x10000051, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6ad7a4 | 7 |
| expr_15 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_16 | StmtNode | branch | 0x6ad7a8 | 8 |
| expr_17 | ExprNode | None (ram, 0x6ad804, 1), (register, 0x108, 1) | — | — |
| stmt_18 | StmtNode | load | 0x6ad7ac | 9 |
| expr_19 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000061, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6ad7ac | 10 |
| expr_21 | ExprNode | (unique, 0xc200, 8) (register, 0x4010, 8), (const, 0x2, 8), (const, 0x20, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6ad7ac | 11 |
| expr_23 | ExprNode | (unique, 0x10000061, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6ad7b0 | 12 |
| expr_25 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_26 | StmtNode | branch | 0x6ad7b4 | 13 |
| expr_27 | ExprNode | None (ram, 0x6ad80c, 1), (register, 0x108, 1) | — | — |
| stmt_28 | StmtNode | load | 0x6ad7b8 | 14 |
| expr_29 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000071, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6ad7b8 | 15 |
| expr_31 | ExprNode | (unique, 0xc200, 8) (register, 0x4010, 8), (const, 0x3, 8), (const, 0x20, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6ad7b8 | 16 |
| expr_33 | ExprNode | (unique, 0x10000071, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6ad7bc | 17 |
| expr_35 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_36 | StmtNode | branch | 0x6ad7c0 | 18 |
| expr_37 | ExprNode | None (ram, 0x6ad814, 1), (register, 0x108, 1) | — | — |
| stmt_38 | StmtNode | load | 0x6ad7c4 | 19 |
| expr_39 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000081, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6ad7c4 | 20 |
| expr_41 | ExprNode | (unique, 0xc200, 8) (register, 0x4010, 8), (const, 0x4, 8), (const, 0x20, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6ad7c4 | 21 |
| expr_43 | ExprNode | (unique, 0x10000081, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6ad7c8 | 22 |
| expr_45 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_46 | StmtNode | branch | 0x6ad7cc | 23 |
| expr_47 | ExprNode | None (ram, 0x6ad81c, 1), (register, 0x108, 1) | — | — |
| stmt_48 | StmtNode | load | 0x6ad7d0 | 24 |
| expr_49 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000091, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6ad7d0 | 25 |
| expr_51 | ExprNode | (unique, 0xc200, 8) (register, 0x4010, 8), (const, 0x5, 8), (const, 0x20, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6ad7d0 | 26 |
| expr_53 | ExprNode | (unique, 0x10000091, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6ad7d4 | 27 |
| expr_55 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_56 | StmtNode | branch | 0x6ad7d8 | 28 |
| expr_57 | ExprNode | None (ram, 0x6ad824, 1), (register, 0x108, 1) | — | — |
| stmt_58 | StmtNode | load | 0x6ad7dc | 29 |
| expr_59 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000a1, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6ad7dc | 30 |
| expr_61 | ExprNode | (unique, 0xc200, 8) (register, 0x4010, 8), (const, 0x6, 8), (const, 0x20, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6ad7dc | 31 |
| expr_63 | ExprNode | (unique, 0x100000a1, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6ad7e0 | 32 |
| expr_65 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_66 | StmtNode | branch | 0x6ad7e4 | 33 |
| expr_67 | ExprNode | None (ram, 0x6ad82c, 1), (register, 0x108, 1) | — | — |
| stmt_68 | StmtNode | load | 0x6ad7e8 | 34 |
| expr_69 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000b1, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6ad7e8 | 35 |
| expr_71 | ExprNode | (unique, 0xc200, 8) (register, 0x4010, 8), (const, 0x7, 8), (const, 0x20, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6ad7e8 | 36 |
| expr_73 | ExprNode | (unique, 0x100000b1, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x6ad7ec | 37 |
| expr_75 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_76 | StmtNode | branch | 0x6ad7f0 | 38 |
| expr_77 | ExprNode | None (ram, 0x6ad834, 1), (register, 0x108, 1) | — | — |
| stmt_78 | StmtNode | return | 0x6ad7f8 | 39 |
| expr_79 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x6ad7f8 | 40 |
| expr_81 | ExprNode | (register, 0x4000, 4) (const, 0xffffffff, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x6ad7fc | 41 |
| expr_83 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | branch | 0x6ad800 | 42 |
| expr_85 | ExprNode | None (ram, 0x6ad838, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x6ad804 | 43 |
| expr_87 | ExprNode | (register, 0x4040, 8) (const, 0x1, 8) | — | — |
| stmt_88 | StmtNode | branch | 0x6ad808 | 44 |
| expr_89 | ExprNode | None (ram, 0x6ad838, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x6ad80c | 45 |
| expr_91 | ExprNode | (register, 0x4040, 8) (const, 0x2, 8) | — | — |
| stmt_92 | StmtNode | branch | 0x6ad810 | 46 |
| expr_93 | ExprNode | None (ram, 0x6ad838, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x6ad814 | 47 |
| expr_95 | ExprNode | (register, 0x4040, 8) (const, 0x3, 8) | — | — |
| stmt_96 | StmtNode | branch | 0x6ad818 | 48 |
| expr_97 | ExprNode | None (ram, 0x6ad838, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x6ad81c | 49 |
| expr_99 | ExprNode | (register, 0x4040, 8) (const, 0x4, 8) | — | — |
| stmt_100 | StmtNode | branch | 0x6ad820 | 50 |
| expr_101 | ExprNode | None (ram, 0x6ad838, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x6ad824 | 51 |
| expr_103 | ExprNode | (register, 0x4040, 8) (const, 0x5, 8) | — | — |
| stmt_104 | StmtNode | branch | 0x6ad828 | 52 |
| expr_105 | ExprNode | None (ram, 0x6ad838, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x6ad82c | 53 |
| expr_107 | ExprNode | (register, 0x4040, 8) (const, 0x6, 8) | — | — |
| stmt_108 | StmtNode | branch | 0x6ad830 | 54 |
| expr_109 | ExprNode | None (ram, 0x6ad838, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x6ad834 | 55 |
| expr_111 | ExprNode | (register, 0x4040, 8) (const, 0x7, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x6ad838 | 56 |
| expr_113 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8), (register... | — | — |
| stmt_114 | StmtNode | load | 0x6ad83c | 57 |
| expr_115 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x6ad83c | 58 |
| expr_117 | ExprNode | (unique, 0x100000c1, 8) (register, 0x4010, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_118 | StmtNode | assignment | 0x6ad83c | 59 |
| expr_119 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000c1, 8), (const, 0x10, 8) | — | — |
| stmt_120 | StmtNode | return | 0x6ad840 | 60 |
| expr_121 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x6ad840 | 61 |
| expr_123 | ExprNode | (register, 0x4000, 4) (unique, 0x48f00, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6ad794 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000041, 8) | exact |
| 1 | 0x6ad794 | (unique, 0x10000041, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000041, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 2 | 0x6ad798 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 3 | 0x6ad79c | if ((register, 0x108, 1)) goto (ram, 0x6ad7fc, 1) |  | (ram, 0x6ad7fc, 1), (register, 0x108, 1) | inferred |
| 4 | 0x6ad7a0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000051, 8) | exact |
| 5 | 0x6ad7a0 | (unique, 0xc200, 8) = ptradd((register, 0x4010, 8), (const, 0x1, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4010, 8), (const, 0x1, 8), (const, 0x20, 8) | inferred |
| 6 | 0x6ad7a0 | (unique, 0x10000051, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000051, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 7 | 0x6ad7a4 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 8 | 0x6ad7a8 | if ((register, 0x108, 1)) goto (ram, 0x6ad804, 1) |  | (ram, 0x6ad804, 1), (register, 0x108, 1) | inferred |
| 9 | 0x6ad7ac | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000061, 8) | exact |
| 10 | 0x6ad7ac | (unique, 0xc200, 8) = ptradd((register, 0x4010, 8), (const, 0x2, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4010, 8), (const, 0x2, 8), (const, 0x20, 8) | inferred |
| 11 | 0x6ad7ac | (unique, 0x10000061, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000061, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 12 | 0x6ad7b0 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 13 | 0x6ad7b4 | if ((register, 0x108, 1)) goto (ram, 0x6ad80c, 1) |  | (ram, 0x6ad80c, 1), (register, 0x108, 1) | inferred |
| 14 | 0x6ad7b8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000071, 8) | exact |
| 15 | 0x6ad7b8 | (unique, 0xc200, 8) = ptradd((register, 0x4010, 8), (const, 0x3, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4010, 8), (const, 0x3, 8), (const, 0x20, 8) | inferred |
| 16 | 0x6ad7b8 | (unique, 0x10000071, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000071, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 17 | 0x6ad7bc | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 18 | 0x6ad7c0 | if ((register, 0x108, 1)) goto (ram, 0x6ad814, 1) |  | (ram, 0x6ad814, 1), (register, 0x108, 1) | inferred |
| 19 | 0x6ad7c4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000081, 8) | exact |
| 20 | 0x6ad7c4 | (unique, 0xc200, 8) = ptradd((register, 0x4010, 8), (const, 0x4, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4010, 8), (const, 0x4, 8), (const, 0x20, 8) | inferred |
| 21 | 0x6ad7c4 | (unique, 0x10000081, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000081, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 22 | 0x6ad7c8 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 23 | 0x6ad7cc | if ((register, 0x108, 1)) goto (ram, 0x6ad81c, 1) |  | (ram, 0x6ad81c, 1), (register, 0x108, 1) | inferred |
| 24 | 0x6ad7d0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000091, 8) | exact |
| 25 | 0x6ad7d0 | (unique, 0xc200, 8) = ptradd((register, 0x4010, 8), (const, 0x5, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4010, 8), (const, 0x5, 8), (const, 0x20, 8) | inferred |
| 26 | 0x6ad7d0 | (unique, 0x10000091, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000091, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 27 | 0x6ad7d4 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 28 | 0x6ad7d8 | if ((register, 0x108, 1)) goto (ram, 0x6ad824, 1) |  | (ram, 0x6ad824, 1), (register, 0x108, 1) | inferred |
| 29 | 0x6ad7dc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000a1, 8) | exact |
| 30 | 0x6ad7dc | (unique, 0xc200, 8) = ptradd((register, 0x4010, 8), (const, 0x6, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4010, 8), (const, 0x6, 8), (const, 0x20, 8) | inferred |
| 31 | 0x6ad7dc | (unique, 0x100000a1, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100000a1, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 32 | 0x6ad7e0 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 33 | 0x6ad7e4 | if ((register, 0x108, 1)) goto (ram, 0x6ad82c, 1) |  | (ram, 0x6ad82c, 1), (register, 0x108, 1) | inferred |
| 34 | 0x6ad7e8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000b1, 8) | exact |
| 35 | 0x6ad7e8 | (unique, 0xc200, 8) = ptradd((register, 0x4010, 8), (const, 0x7, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4010, 8), (const, 0x7, 8), (const, 0x20, 8) | inferred |
| 36 | 0x6ad7e8 | (unique, 0x100000b1, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100000b1, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 37 | 0x6ad7ec | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 38 | 0x6ad7f0 | if ((register, 0x108, 1)) goto (ram, 0x6ad834, 1) |  | (ram, 0x6ad834, 1), (register, 0x108, 1) | inferred |
| 39 | 0x6ad7f8 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 40 | 0x6ad7f8 | (register, 0x4000, 4) = copy((const, 0xffffffff, 4)) | (register, 0x4000, 4) | (const, 0xffffffff, 4) | inferred |
| 41 | 0x6ad7fc | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 42 | 0x6ad800 | branch((ram, 0x6ad838, 1)) |  | (ram, 0x6ad838, 1) | inferred |
| 43 | 0x6ad804 | (register, 0x4040, 8) = copy((const, 0x1, 8)) | (register, 0x4040, 8) | (const, 0x1, 8) | inferred |
| 44 | 0x6ad808 | branch((ram, 0x6ad838, 1)) |  | (ram, 0x6ad838, 1) | inferred |
| 45 | 0x6ad80c | (register, 0x4040, 8) = copy((const, 0x2, 8)) | (register, 0x4040, 8) | (const, 0x2, 8) | inferred |
| 46 | 0x6ad810 | branch((ram, 0x6ad838, 1)) |  | (ram, 0x6ad838, 1) | inferred |
| 47 | 0x6ad814 | (register, 0x4040, 8) = copy((const, 0x3, 8)) | (register, 0x4040, 8) | (const, 0x3, 8) | inferred |
| 48 | 0x6ad818 | branch((ram, 0x6ad838, 1)) |  | (ram, 0x6ad838, 1) | inferred |
| 49 | 0x6ad81c | (register, 0x4040, 8) = copy((const, 0x4, 8)) | (register, 0x4040, 8) | (const, 0x4, 8) | inferred |
| 50 | 0x6ad820 | branch((ram, 0x6ad838, 1)) |  | (ram, 0x6ad838, 1) | inferred |
| 51 | 0x6ad824 | (register, 0x4040, 8) = copy((const, 0x5, 8)) | (register, 0x4040, 8) | (const, 0x5, 8) | inferred |
| 52 | 0x6ad828 | branch((ram, 0x6ad838, 1)) |  | (ram, 0x6ad838, 1) | inferred |
| 53 | 0x6ad82c | (register, 0x4040, 8) = copy((const, 0x6, 8)) | (register, 0x4040, 8) | (const, 0x6, 8) | inferred |
| 54 | 0x6ad830 | branch((ram, 0x6ad838, 1)) |  | (ram, 0x6ad838, 1) | inferred |
| 55 | 0x6ad834 | (register, 0x4040, 8) = copy((const, 0x7, 8)) | (register, 0x4040, 8) | (const, 0x7, 8) | inferred |
| 56 | 0x6ad838 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)... | inferred |
| 57 | 0x6ad83c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 58 | 0x6ad83c | (unique, 0x100000c1, 8) = ptradd((register, 0x4010, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x100000c1, 8) | (register, 0x4010, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 59 | 0x6ad83c | (unique, 0xc000, 8) = ptrsub((unique, 0x100000c1, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x100000c1, 8), (const, 0x10, 8) | inferred |
| 60 | 0x6ad840 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 61 | 0x6ad840 | (register, 0x4000, 4) = copy((unique, 0x48f00, 4)) | (register, 0x4000, 4) | (unique, 0x48f00, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 18 | **Edges:** 24

```mermaid
flowchart TD
    BB0["Block 0\n0x6ad794\n0x6ad79c"]
    BB1["Block 1\n0x6ad7fc\n0x6ad800"]
    BB2["Block 2\n0x6ad7a0\n0x6ad7a8"]
    BB3["Block 3\n0x6ad804\n0x6ad808"]
    BB4["Block 4\n0x6ad7ac\n0x6ad7b4"]
    BB5["Block 5\n0x6ad80c\n0x6ad810"]
    BB6["Block 6\n0x6ad7b8\n0x6ad7c0"]
    BB7["Block 7\n0x6ad814\n0x6ad818"]
    BB8["Block 8\n0x6ad7c4\n0x6ad7cc"]
    BB9["Block 9\n0x6ad81c\n0x6ad820"]
    BB10["Block 10\n0x6ad7d0\n0x6ad7d8"]
    BB11["Block 11\n0x6ad824\n0x6ad828"]
    BB12["Block 12\n0x6ad7dc\n0x6ad7e4"]
    BB13["Block 13\n0x6ad82c\n0x6ad830"]
    BB14["Block 14\n0x6ad7e8\n0x6ad7f0"]
    BB15["Block 15\n0x6ad834\n0x6ad834"]
    BB16["Block 16\n0x6ad838\n0x6ad840"]
    BB17["Block 17\n0x6ad7f4\n0x6ad7f8"]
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
| 0 | 0x6ad794 | 0x6ad79c | 0 | 2 |
| 1 | 0x6ad7fc | 0x6ad800 | 1 | 1 |
| 2 | 0x6ad7a0 | 0x6ad7a8 | 1 | 2 |
| 3 | 0x6ad804 | 0x6ad808 | 1 | 1 |
| 4 | 0x6ad7ac | 0x6ad7b4 | 1 | 2 |
| 5 | 0x6ad80c | 0x6ad810 | 1 | 1 |
| 6 | 0x6ad7b8 | 0x6ad7c0 | 1 | 2 |
| 7 | 0x6ad814 | 0x6ad818 | 1 | 1 |
| 8 | 0x6ad7c4 | 0x6ad7cc | 1 | 2 |
| 9 | 0x6ad81c | 0x6ad820 | 1 | 1 |
| 10 | 0x6ad7d0 | 0x6ad7d8 | 1 | 2 |
| 11 | 0x6ad824 | 0x6ad828 | 1 | 1 |
| 12 | 0x6ad7dc | 0x6ad7e4 | 1 | 2 |
| 13 | 0x6ad82c | 0x6ad830 | 1 | 1 |
| 14 | 0x6ad7e8 | 0x6ad7f0 | 1 | 2 |
| 15 | 0x6ad834 | 0x6ad834 | 1 | 1 |
| 16 | 0x6ad838 | 0x6ad840 | 8 | 0 |
| 17 | 0x6ad7f4 | 0x6ad7f8 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 18 | **Edges:** 24

```mermaid
flowchart TD
    BB0["Block 0\n0x6ad794\n0x6ad79f"]
    BB1["Block 1\n0x6ad7a0\n0x6ad7ab"]
    BB2["Block 2\n0x6ad7ac\n0x6ad7b7"]
    BB3["Block 3\n0x6ad7b8\n0x6ad7c3"]
    BB4["Block 4\n0x6ad7c4\n0x6ad7cf"]
    BB5["Block 5\n0x6ad7d0\n0x6ad7db"]
    BB6["Block 6\n0x6ad7dc\n0x6ad7e7"]
    BB7["Block 7\n0x6ad7e8\n0x6ad7f3"]
    BB8["Block 8\n0x6ad7f4\n0x6ad7fb"]
    BB9["Block 9\n0x6ad7fc\n0x6ad803"]
    BB10["Block 10\n0x6ad804\n0x6ad80b"]
    BB11["Block 11\n0x6ad80c\n0x6ad813"]
    BB12["Block 12\n0x6ad814\n0x6ad81b"]
    BB13["Block 13\n0x6ad81c\n0x6ad823"]
    BB14["Block 14\n0x6ad824\n0x6ad82b"]
    BB15["Block 15\n0x6ad82c\n0x6ad833"]
    BB16["Block 16\n0x6ad834\n0x6ad837"]
    BB17["Block 17\n0x6ad838\n0x6ad843"]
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
| 0 | 0x6ad794 | 0x6ad79f | 3 |
| 1 | 0x6ad7a0 | 0x6ad7ab | 3 |
| 2 | 0x6ad7ac | 0x6ad7b7 | 3 |
| 3 | 0x6ad7b8 | 0x6ad7c3 | 3 |
| 4 | 0x6ad7c4 | 0x6ad7cf | 3 |
| 5 | 0x6ad7d0 | 0x6ad7db | 3 |
| 6 | 0x6ad7dc | 0x6ad7e7 | 3 |
| 7 | 0x6ad7e8 | 0x6ad7f3 | 3 |
| 8 | 0x6ad7f4 | 0x6ad7fb | 2 |
| 9 | 0x6ad7fc | 0x6ad803 | 2 |
| 10 | 0x6ad804 | 0x6ad80b | 2 |
| 11 | 0x6ad80c | 0x6ad813 | 2 |
| 12 | 0x6ad814 | 0x6ad81b | 2 |
| 13 | 0x6ad81c | 0x6ad823 | 2 |
| 14 | 0x6ad824 | 0x6ad82b | 2 |
| 15 | 0x6ad82c | 0x6ad833 | 2 |
| 16 | 0x6ad834 | 0x6ad837 | 1 |
| 17 | 0x6ad838 | 0x6ad843 | 3 |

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
| parameter | p | CPedTaskPair * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87d540` | — | — | INDIRECTION | No | Yes |
| `0x8e4aa0` | — | — | DATA | No | Yes |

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

