# Function: `GetTaskDefault`

> **Qualified Name:** `CPedGroupIntelligence::GetTaskDefault`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6ad8f4` |
| **Signature** | `CTask * GetTaskDefault(CPedGroupIntelligence * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CPedGroupIntelligence` |
| **Class** | `CPedGroupIntelligence` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 44 |
| **Body Range** | `0x6ad8f4` .. `0x6ad9a3` |

## Function Metadata

**Comment:**

PedGroup.cpp:1134
DWARF DIE: db11cf
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: CTask * GetTaskDefault(CPedGroupIntelligence * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6ad8f4
 * Qualified namespace: CPedGroupIntelligence
 * Class / struct (namespace): CPedGroupIntelligence
 * Signature: CTask * GetTaskDefault(CPedGroupIntelligence * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: long | long
 * TYPE: CPedGroupIntelligence * | CPedGroupIntelligence
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PedGroup.cpp:1134
   DWARF DIE: db11cf
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: CTask * GetTaskDefault(CPedGroupIntelligence * this, CPed * pPed) */

CTask * __thiscall CPedGroupIntelligence::GetTaskDefault(CPedGroupIntelligence *this,CPed *pPed)

{
  long lVar1;
  
                    /* Unresolved local var: CTask * pTask@[???]
                       Begin: inline CTask * GetTask(CPedGroupIntelligence * this, CPed * pPed,
                       CPedTaskPair * p) */
  if (this->m_defaultPedTaskPairs[0].m_pPed == pPed) {
    lVar1 = 0;
  }
  else if (this->m_defaultPedTaskPairs[1].m_pPed == pPed) {
    lVar1 = 1;
  }
  else if (this->m_defaultPedTaskPairs[2].m_pPed == pPed) {
    lVar1 = 2;
  }
  else if (this->m_defaultPedTaskPairs[3].m_pPed == pPed) {
    lVar1 = 3;
  }
  else if (this->m_defaultPedTaskPairs[4].m_pPed == pPed) {
    lVar1 = 4;
  }
  else if (this->m_defaultPedTaskPairs[5].m_pPed == pPed) {
    lVar1 = 5;
  }
  else if (this->m_defaultPedTaskPairs[6].m_pPed == pPed) {
    lVar1 = 6;
  }
  else {
    if (this->m_defaultPedTaskPairs[7].m_pPed != pPed) {
      return (CTask *)0x0;
    }
    lVar1 = 7;
  }
  return this->m_defaultPedTaskPairs[lVar1].m_pTask;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6ad8f4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000049, 8)` | Load value from memory address |
| 1 | `0x6ad8f4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x318, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6ad8f4` | **PTRSUB** | `(unique, 0x10000049, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6ad8f8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 4 | `0x6ad8fc` | **CBRANCH** | `` | `(ram, 0x6ad95c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 5 | `0x6ad900` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000061, 8)` | Load value from memory address |
| 6 | `0x6ad900` | **PTRSUB** | `(unique, 0x10000051, 8)` | `(register, 0x4000, 8), (const, 0x318, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6ad900` | **PTRSUB** | `(unique, 0x10000061, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6ad900` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000051, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x6ad904` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 10 | `0x6ad908` | **CBRANCH** | `` | `(ram, 0x6ad964, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 11 | `0x6ad90c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000079, 8)` | Load value from memory address |
| 12 | `0x6ad90c` | **PTRSUB** | `(unique, 0x10000069, 8)` | `(register, 0x4000, 8), (const, 0x318, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x6ad90c` | **PTRSUB** | `(unique, 0x10000079, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x6ad90c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000069, 8), (const, 0x2, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x6ad910` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 16 | `0x6ad914` | **CBRANCH** | `` | `(ram, 0x6ad96c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 17 | `0x6ad918` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000091, 8)` | Load value from memory address |
| 18 | `0x6ad918` | **PTRSUB** | `(unique, 0x10000081, 8)` | `(register, 0x4000, 8), (const, 0x318, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x6ad918` | **PTRSUB** | `(unique, 0x10000091, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x6ad918` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000081, 8), (const, 0x3, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x6ad91c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 22 | `0x6ad920` | **CBRANCH** | `` | `(ram, 0x6ad974, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 23 | `0x6ad924` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000a9, 8)` | Load value from memory address |
| 24 | `0x6ad924` | **PTRSUB** | `(unique, 0x10000099, 8)` | `(register, 0x4000, 8), (const, 0x318, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x6ad924` | **PTRSUB** | `(unique, 0x100000a9, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x6ad924` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000099, 8), (const, 0x4, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x6ad928` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 28 | `0x6ad92c` | **CBRANCH** | `` | `(ram, 0x6ad97c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 29 | `0x6ad930` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000c1, 8)` | Load value from memory address |
| 30 | `0x6ad930` | **PTRSUB** | `(unique, 0x100000b1, 8)` | `(register, 0x4000, 8), (const, 0x318, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x6ad930` | **PTRSUB** | `(unique, 0x100000c1, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x6ad930` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100000b1, 8), (const, 0x5, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 33 | `0x6ad934` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 34 | `0x6ad938` | **CBRANCH** | `` | `(ram, 0x6ad984, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 35 | `0x6ad93c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000d9, 8)` | Load value from memory address |
| 36 | `0x6ad93c` | **PTRSUB** | `(unique, 0x100000c9, 8)` | `(register, 0x4000, 8), (const, 0x318, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x6ad93c` | **PTRSUB** | `(unique, 0x100000d9, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x6ad93c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100000c9, 8), (const, 0x6, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 39 | `0x6ad940` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 40 | `0x6ad944` | **CBRANCH** | `` | `(ram, 0x6ad98c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 41 | `0x6ad948` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000f1, 8)` | Load value from memory address |
| 42 | `0x6ad948` | **PTRSUB** | `(unique, 0x100000e1, 8)` | `(register, 0x4000, 8), (const, 0x318, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x6ad948` | **PTRSUB** | `(unique, 0x100000f1, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x6ad948` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100000e1, 8), (const, 0x7, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 45 | `0x6ad94c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer inequality comparison (!=) |
| 46 | `0x6ad950` | **CBRANCH** | `` | `(ram, 0x6ad994, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 47 | `0x6ad954` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 48 | `0x6ad958` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 49 | `0x6ad95c` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 50 | `0x6ad960` | **BRANCH** | `` | `(ram, 0x6ad998, 1)` | Unconditional jump to target address |
| 51 | `0x6ad964` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 52 | `0x6ad968` | **BRANCH** | `` | `(ram, 0x6ad998, 1)` | Unconditional jump to target address |
| 53 | `0x6ad96c` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x2, 8)` | Direct copy/assignment of a value |
| 54 | `0x6ad970` | **BRANCH** | `` | `(ram, 0x6ad998, 1)` | Unconditional jump to target address |
| 55 | `0x6ad974` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x3, 8)` | Direct copy/assignment of a value |
| 56 | `0x6ad978` | **BRANCH** | `` | `(ram, 0x6ad998, 1)` | Unconditional jump to target address |
| 57 | `0x6ad97c` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x4, 8)` | Direct copy/assignment of a value |
| 58 | `0x6ad980` | **BRANCH** | `` | `(ram, 0x6ad998, 1)` | Unconditional jump to target address |
| 59 | `0x6ad984` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x5, 8)` | Direct copy/assignment of a value |
| 60 | `0x6ad988` | **BRANCH** | `` | `(ram, 0x6ad998, 1)` | Unconditional jump to target address |
| 61 | `0x6ad98c` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x6, 8)` | Direct copy/assignment of a value |
| 62 | `0x6ad990` | **BRANCH** | `` | `(ram, 0x6ad998, 1)` | Unconditional jump to target address |
| 63 | `0x6ad994` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x7, 8)` | Direct copy/assignment of a value |
| 64 | `0x6ad998` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x6ad99c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 66 | `0x6ad99c` | **PTRSUB** | `(unique, 0x10000109, 8)` | `(register, 0x4000, 8), (const, 0x318, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x6ad99c` | **PTRADD** | `(unique, 0x10000151, 8)` | `(unique, 0x10000109, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 68 | `0x6ad99c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000151, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x6ad9a0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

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
| lVar1 | (register, 0x4040, 8) | ? | — | 144 | 188 | 44 |
| lVar1 | (register, 0x4040, 8) | ? | — | 101 | 144 | 43 |
| lVar1 | (register, 0x4040, 8) | ? | — | 116 | 144 | 28 |
| lVar1 | (register, 0x4040, 8) | ? | — | 118 | 144 | 26 |
| lVar1 | (register, 0x4040, 8) | ? | — | 120 | 144 | 24 |
| lVar1 | (register, 0x4040, 8) | ? | — | 124 | 144 | 20 |
| lVar1 | (register, 0x4040, 8) | ? | — | 126 | 144 | 18 |
| lVar1 | (register, 0x4040, 8) | ? | — | 128 | 144 | 16 |
| lVar1 | (register, 0x4040, 8) | ? | — | 130 | 144 | 14 |
| this | (register, 0x4000, 8) | ? | — | 154 | 179 | 25 |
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
| lVar1 | (register, 0x4040, 8) | 0x6ad998 | PTRADD@0x6ad99c |

### SSA Def-Use Graph

Nodes: 11 | Edges: 35

## Decompiler AST

Nodes: 159 | Edges: 158

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6ad8f4 | — |
| block_1 | BlockNode | B1 | 0x6ad95c | — |
| block_2 | BlockNode | B2 | 0x6ad900 | — |
| block_3 | BlockNode | B3 | 0x6ad964 | — |
| block_4 | BlockNode | B4 | 0x6ad90c | — |
| block_5 | BlockNode | B5 | 0x6ad96c | — |
| block_6 | BlockNode | B6 | 0x6ad918 | — |
| block_7 | BlockNode | B7 | 0x6ad974 | — |
| block_8 | BlockNode | B8 | 0x6ad924 | — |
| block_9 | BlockNode | B9 | 0x6ad97c | — |
| block_10 | BlockNode | B10 | 0x6ad930 | — |
| block_11 | BlockNode | B11 | 0x6ad984 | — |
| block_12 | BlockNode | B12 | 0x6ad93c | — |
| block_13 | BlockNode | B13 | 0x6ad98c | — |
| block_14 | BlockNode | B14 | 0x6ad948 | — |
| block_15 | BlockNode | B15 | 0x6ad994 | — |
| block_16 | BlockNode | B16 | 0x6ad998 | — |
| block_17 | BlockNode | B17 | 0x6ad954 | — |
| stmt_0 | StmtNode | load | 0x6ad8f4 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000049, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6ad8f4 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x318, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6ad8f4 | 2 |
| expr_5 | ExprNode | (unique, 0x10000049, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6ad8f8 | 3 |
| expr_7 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x6ad8fc | 4 |
| expr_9 | ExprNode | None (ram, 0x6ad95c, 1), (register, 0x108, 1) | — | — |
| stmt_10 | StmtNode | load | 0x6ad900 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000061, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6ad900 | 6 |
| expr_13 | ExprNode | (unique, 0x10000051, 8) (register, 0x4000, 8), (const, 0x318, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6ad900 | 7 |
| expr_15 | ExprNode | (unique, 0x10000061, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6ad900 | 8 |
| expr_17 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000051, 8), (const, 0x1, 8), (const, 0x20, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6ad904 | 9 |
| expr_19 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_20 | StmtNode | branch | 0x6ad908 | 10 |
| expr_21 | ExprNode | None (ram, 0x6ad964, 1), (register, 0x108, 1) | — | — |
| stmt_22 | StmtNode | load | 0x6ad90c | 11 |
| expr_23 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000079, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6ad90c | 12 |
| expr_25 | ExprNode | (unique, 0x10000069, 8) (register, 0x4000, 8), (const, 0x318, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6ad90c | 13 |
| expr_27 | ExprNode | (unique, 0x10000079, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6ad90c | 14 |
| expr_29 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000069, 8), (const, 0x2, 8), (const, 0x20, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6ad910 | 15 |
| expr_31 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_32 | StmtNode | branch | 0x6ad914 | 16 |
| expr_33 | ExprNode | None (ram, 0x6ad96c, 1), (register, 0x108, 1) | — | — |
| stmt_34 | StmtNode | load | 0x6ad918 | 17 |
| expr_35 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000091, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6ad918 | 18 |
| expr_37 | ExprNode | (unique, 0x10000081, 8) (register, 0x4000, 8), (const, 0x318, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6ad918 | 19 |
| expr_39 | ExprNode | (unique, 0x10000091, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6ad918 | 20 |
| expr_41 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000081, 8), (const, 0x3, 8), (const, 0x20, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6ad91c | 21 |
| expr_43 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_44 | StmtNode | branch | 0x6ad920 | 22 |
| expr_45 | ExprNode | None (ram, 0x6ad974, 1), (register, 0x108, 1) | — | — |
| stmt_46 | StmtNode | load | 0x6ad924 | 23 |
| expr_47 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000a9, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6ad924 | 24 |
| expr_49 | ExprNode | (unique, 0x10000099, 8) (register, 0x4000, 8), (const, 0x318, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6ad924 | 25 |
| expr_51 | ExprNode | (unique, 0x100000a9, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6ad924 | 26 |
| expr_53 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000099, 8), (const, 0x4, 8), (const, 0x20, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6ad928 | 27 |
| expr_55 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_56 | StmtNode | branch | 0x6ad92c | 28 |
| expr_57 | ExprNode | None (ram, 0x6ad97c, 1), (register, 0x108, 1) | — | — |
| stmt_58 | StmtNode | load | 0x6ad930 | 29 |
| expr_59 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000c1, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6ad930 | 30 |
| expr_61 | ExprNode | (unique, 0x100000b1, 8) (register, 0x4000, 8), (const, 0x318, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6ad930 | 31 |
| expr_63 | ExprNode | (unique, 0x100000c1, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6ad930 | 32 |
| expr_65 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000b1, 8), (const, 0x5, 8), (const, 0x20, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6ad934 | 33 |
| expr_67 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_68 | StmtNode | branch | 0x6ad938 | 34 |
| expr_69 | ExprNode | None (ram, 0x6ad984, 1), (register, 0x108, 1) | — | — |
| stmt_70 | StmtNode | load | 0x6ad93c | 35 |
| expr_71 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000d9, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6ad93c | 36 |
| expr_73 | ExprNode | (unique, 0x100000c9, 8) (register, 0x4000, 8), (const, 0x318, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x6ad93c | 37 |
| expr_75 | ExprNode | (unique, 0x100000d9, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x6ad93c | 38 |
| expr_77 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000c9, 8), (const, 0x6, 8), (const, 0x20, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x6ad940 | 39 |
| expr_79 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_80 | StmtNode | branch | 0x6ad944 | 40 |
| expr_81 | ExprNode | None (ram, 0x6ad98c, 1), (register, 0x108, 1) | — | — |
| stmt_82 | StmtNode | load | 0x6ad948 | 41 |
| expr_83 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000f1, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x6ad948 | 42 |
| expr_85 | ExprNode | (unique, 0x100000e1, 8) (register, 0x4000, 8), (const, 0x318, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x6ad948 | 43 |
| expr_87 | ExprNode | (unique, 0x100000f1, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x6ad948 | 44 |
| expr_89 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000e1, 8), (const, 0x7, 8), (const, 0x20, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x6ad94c | 45 |
| expr_91 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_92 | StmtNode | branch | 0x6ad950 | 46 |
| expr_93 | ExprNode | None (ram, 0x6ad994, 1), (register, 0x108, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x6ad954 | 47 |
| expr_95 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | return | 0x6ad958 | 48 |
| expr_97 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x6ad95c | 49 |
| expr_99 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | branch | 0x6ad960 | 50 |
| expr_101 | ExprNode | None (ram, 0x6ad998, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x6ad964 | 51 |
| expr_103 | ExprNode | (register, 0x4040, 8) (const, 0x1, 8) | — | — |
| stmt_104 | StmtNode | branch | 0x6ad968 | 52 |
| expr_105 | ExprNode | None (ram, 0x6ad998, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x6ad96c | 53 |
| expr_107 | ExprNode | (register, 0x4040, 8) (const, 0x2, 8) | — | — |
| stmt_108 | StmtNode | branch | 0x6ad970 | 54 |
| expr_109 | ExprNode | None (ram, 0x6ad998, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x6ad974 | 55 |
| expr_111 | ExprNode | (register, 0x4040, 8) (const, 0x3, 8) | — | — |
| stmt_112 | StmtNode | branch | 0x6ad978 | 56 |
| expr_113 | ExprNode | None (ram, 0x6ad998, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x6ad97c | 57 |
| expr_115 | ExprNode | (register, 0x4040, 8) (const, 0x4, 8) | — | — |
| stmt_116 | StmtNode | branch | 0x6ad980 | 58 |
| expr_117 | ExprNode | None (ram, 0x6ad998, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x6ad984 | 59 |
| expr_119 | ExprNode | (register, 0x4040, 8) (const, 0x5, 8) | — | — |
| stmt_120 | StmtNode | branch | 0x6ad988 | 60 |
| expr_121 | ExprNode | None (ram, 0x6ad998, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x6ad98c | 61 |
| expr_123 | ExprNode | (register, 0x4040, 8) (const, 0x6, 8) | — | — |
| stmt_124 | StmtNode | branch | 0x6ad990 | 62 |
| expr_125 | ExprNode | None (ram, 0x6ad998, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x6ad994 | 63 |
| expr_127 | ExprNode | (register, 0x4040, 8) (const, 0x7, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x6ad998 | 64 |
| expr_129 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8), (register... | — | — |
| stmt_130 | StmtNode | load | 0x6ad99c | 65 |
| expr_131 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x6ad99c | 66 |
| expr_133 | ExprNode | (unique, 0x10000109, 8) (register, 0x4000, 8), (const, 0x318, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x6ad99c | 67 |
| expr_135 | ExprNode | (unique, 0x10000151, 8) (unique, 0x10000109, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_136 | StmtNode | assignment | 0x6ad99c | 68 |
| expr_137 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000151, 8), (const, 0x8, 8) | — | — |
| stmt_138 | StmtNode | return | 0x6ad9a0 | 69 |
| expr_139 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6ad8f4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000049, 8) | exact |
| 1 | 0x6ad8f4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x318, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x318, 8) | inferred |
| 2 | 0x6ad8f4 | (unique, 0x10000049, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000049, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 3 | 0x6ad8f8 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 4 | 0x6ad8fc | if ((register, 0x108, 1)) goto (ram, 0x6ad95c, 1) |  | (ram, 0x6ad95c, 1), (register, 0x108, 1) | inferred |
| 5 | 0x6ad900 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000061, 8) | exact |
| 6 | 0x6ad900 | (unique, 0x10000051, 8) = ptrsub((register, 0x4000, 8), (const, 0x318, 8)) | (unique, 0x10000051, 8) | (register, 0x4000, 8), (const, 0x318, 8) | inferred |
| 7 | 0x6ad900 | (unique, 0x10000061, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000061, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 8 | 0x6ad900 | (unique, 0xc200, 8) = ptradd((unique, 0x10000051, 8), (const, 0x1, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x10000051, 8), (const, 0x1, 8), (const, 0x20, 8) | inferred |
| 9 | 0x6ad904 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 10 | 0x6ad908 | if ((register, 0x108, 1)) goto (ram, 0x6ad964, 1) |  | (ram, 0x6ad964, 1), (register, 0x108, 1) | inferred |
| 11 | 0x6ad90c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000079, 8) | exact |
| 12 | 0x6ad90c | (unique, 0x10000069, 8) = ptrsub((register, 0x4000, 8), (const, 0x318, 8)) | (unique, 0x10000069, 8) | (register, 0x4000, 8), (const, 0x318, 8) | inferred |
| 13 | 0x6ad90c | (unique, 0x10000079, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000079, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 14 | 0x6ad90c | (unique, 0xc200, 8) = ptradd((unique, 0x10000069, 8), (const, 0x2, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x10000069, 8), (const, 0x2, 8), (const, 0x20, 8) | inferred |
| 15 | 0x6ad910 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 16 | 0x6ad914 | if ((register, 0x108, 1)) goto (ram, 0x6ad96c, 1) |  | (ram, 0x6ad96c, 1), (register, 0x108, 1) | inferred |
| 17 | 0x6ad918 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000091, 8) | exact |
| 18 | 0x6ad918 | (unique, 0x10000081, 8) = ptrsub((register, 0x4000, 8), (const, 0x318, 8)) | (unique, 0x10000081, 8) | (register, 0x4000, 8), (const, 0x318, 8) | inferred |
| 19 | 0x6ad918 | (unique, 0x10000091, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000091, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 20 | 0x6ad918 | (unique, 0xc200, 8) = ptradd((unique, 0x10000081, 8), (const, 0x3, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x10000081, 8), (const, 0x3, 8), (const, 0x20, 8) | inferred |
| 21 | 0x6ad91c | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 22 | 0x6ad920 | if ((register, 0x108, 1)) goto (ram, 0x6ad974, 1) |  | (ram, 0x6ad974, 1), (register, 0x108, 1) | inferred |
| 23 | 0x6ad924 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000a9, 8) | exact |
| 24 | 0x6ad924 | (unique, 0x10000099, 8) = ptrsub((register, 0x4000, 8), (const, 0x318, 8)) | (unique, 0x10000099, 8) | (register, 0x4000, 8), (const, 0x318, 8) | inferred |
| 25 | 0x6ad924 | (unique, 0x100000a9, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100000a9, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 26 | 0x6ad924 | (unique, 0xc200, 8) = ptradd((unique, 0x10000099, 8), (const, 0x4, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x10000099, 8), (const, 0x4, 8), (const, 0x20, 8) | inferred |
| 27 | 0x6ad928 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 28 | 0x6ad92c | if ((register, 0x108, 1)) goto (ram, 0x6ad97c, 1) |  | (ram, 0x6ad97c, 1), (register, 0x108, 1) | inferred |
| 29 | 0x6ad930 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000c1, 8) | exact |
| 30 | 0x6ad930 | (unique, 0x100000b1, 8) = ptrsub((register, 0x4000, 8), (const, 0x318, 8)) | (unique, 0x100000b1, 8) | (register, 0x4000, 8), (const, 0x318, 8) | inferred |
| 31 | 0x6ad930 | (unique, 0x100000c1, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100000c1, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 32 | 0x6ad930 | (unique, 0xc200, 8) = ptradd((unique, 0x100000b1, 8), (const, 0x5, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x100000b1, 8), (const, 0x5, 8), (const, 0x20, 8) | inferred |
| 33 | 0x6ad934 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 34 | 0x6ad938 | if ((register, 0x108, 1)) goto (ram, 0x6ad984, 1) |  | (ram, 0x6ad984, 1), (register, 0x108, 1) | inferred |
| 35 | 0x6ad93c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000d9, 8) | exact |
| 36 | 0x6ad93c | (unique, 0x100000c9, 8) = ptrsub((register, 0x4000, 8), (const, 0x318, 8)) | (unique, 0x100000c9, 8) | (register, 0x4000, 8), (const, 0x318, 8) | inferred |
| 37 | 0x6ad93c | (unique, 0x100000d9, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100000d9, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 38 | 0x6ad93c | (unique, 0xc200, 8) = ptradd((unique, 0x100000c9, 8), (const, 0x6, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x100000c9, 8), (const, 0x6, 8), (const, 0x20, 8) | inferred |
| 39 | 0x6ad940 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 40 | 0x6ad944 | if ((register, 0x108, 1)) goto (ram, 0x6ad98c, 1) |  | (ram, 0x6ad98c, 1), (register, 0x108, 1) | inferred |
| 41 | 0x6ad948 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000f1, 8) | exact |
| 42 | 0x6ad948 | (unique, 0x100000e1, 8) = ptrsub((register, 0x4000, 8), (const, 0x318, 8)) | (unique, 0x100000e1, 8) | (register, 0x4000, 8), (const, 0x318, 8) | inferred |
| 43 | 0x6ad948 | (unique, 0x100000f1, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100000f1, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 44 | 0x6ad948 | (unique, 0xc200, 8) = ptradd((unique, 0x100000e1, 8), (const, 0x7, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x100000e1, 8), (const, 0x7, 8), (const, 0x20, 8) | inferred |
| 45 | 0x6ad94c | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 46 | 0x6ad950 | if ((register, 0x108, 1)) goto (ram, 0x6ad994, 1) |  | (ram, 0x6ad994, 1), (register, 0x108, 1) | inferred |
| 47 | 0x6ad954 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 48 | 0x6ad958 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 49 | 0x6ad95c | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 50 | 0x6ad960 | branch((ram, 0x6ad998, 1)) |  | (ram, 0x6ad998, 1) | inferred |
| 51 | 0x6ad964 | (register, 0x4040, 8) = copy((const, 0x1, 8)) | (register, 0x4040, 8) | (const, 0x1, 8) | inferred |
| 52 | 0x6ad968 | branch((ram, 0x6ad998, 1)) |  | (ram, 0x6ad998, 1) | inferred |
| 53 | 0x6ad96c | (register, 0x4040, 8) = copy((const, 0x2, 8)) | (register, 0x4040, 8) | (const, 0x2, 8) | inferred |
| 54 | 0x6ad970 | branch((ram, 0x6ad998, 1)) |  | (ram, 0x6ad998, 1) | inferred |
| 55 | 0x6ad974 | (register, 0x4040, 8) = copy((const, 0x3, 8)) | (register, 0x4040, 8) | (const, 0x3, 8) | inferred |
| 56 | 0x6ad978 | branch((ram, 0x6ad998, 1)) |  | (ram, 0x6ad998, 1) | inferred |
| 57 | 0x6ad97c | (register, 0x4040, 8) = copy((const, 0x4, 8)) | (register, 0x4040, 8) | (const, 0x4, 8) | inferred |
| 58 | 0x6ad980 | branch((ram, 0x6ad998, 1)) |  | (ram, 0x6ad998, 1) | inferred |
| 59 | 0x6ad984 | (register, 0x4040, 8) = copy((const, 0x5, 8)) | (register, 0x4040, 8) | (const, 0x5, 8) | inferred |
| 60 | 0x6ad988 | branch((ram, 0x6ad998, 1)) |  | (ram, 0x6ad998, 1) | inferred |
| 61 | 0x6ad98c | (register, 0x4040, 8) = copy((const, 0x6, 8)) | (register, 0x4040, 8) | (const, 0x6, 8) | inferred |
| 62 | 0x6ad990 | branch((ram, 0x6ad998, 1)) |  | (ram, 0x6ad998, 1) | inferred |
| 63 | 0x6ad994 | (register, 0x4040, 8) = copy((const, 0x7, 8)) | (register, 0x4040, 8) | (const, 0x7, 8) | inferred |
| 64 | 0x6ad998 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)... | inferred |
| 65 | 0x6ad99c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 66 | 0x6ad99c | (unique, 0x10000109, 8) = ptrsub((register, 0x4000, 8), (const, 0x318, 8)) | (unique, 0x10000109, 8) | (register, 0x4000, 8), (const, 0x318, 8) | inferred |
| 67 | 0x6ad99c | (unique, 0x10000151, 8) = ptradd((unique, 0x10000109, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x10000151, 8) | (unique, 0x10000109, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 68 | 0x6ad99c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000151, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000151, 8), (const, 0x8, 8) | inferred |
| 69 | 0x6ad9a0 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 18 | **Edges:** 24

```mermaid
flowchart TD
    BB0["Block 0\n0x6ad8f4\n0x6ad8fc"]
    BB1["Block 1\n0x6ad95c\n0x6ad960"]
    BB2["Block 2\n0x6ad900\n0x6ad908"]
    BB3["Block 3\n0x6ad964\n0x6ad968"]
    BB4["Block 4\n0x6ad90c\n0x6ad914"]
    BB5["Block 5\n0x6ad96c\n0x6ad970"]
    BB6["Block 6\n0x6ad918\n0x6ad920"]
    BB7["Block 7\n0x6ad974\n0x6ad978"]
    BB8["Block 8\n0x6ad924\n0x6ad92c"]
    BB9["Block 9\n0x6ad97c\n0x6ad980"]
    BB10["Block 10\n0x6ad930\n0x6ad938"]
    BB11["Block 11\n0x6ad984\n0x6ad988"]
    BB12["Block 12\n0x6ad93c\n0x6ad944"]
    BB13["Block 13\n0x6ad98c\n0x6ad990"]
    BB14["Block 14\n0x6ad948\n0x6ad950"]
    BB15["Block 15\n0x6ad994\n0x6ad994"]
    BB16["Block 16\n0x6ad998\n0x6ad9a0"]
    BB17["Block 17\n0x6ad954\n0x6ad958"]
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
| 0 | 0x6ad8f4 | 0x6ad8fc | 0 | 2 |
| 1 | 0x6ad95c | 0x6ad960 | 1 | 1 |
| 2 | 0x6ad900 | 0x6ad908 | 1 | 2 |
| 3 | 0x6ad964 | 0x6ad968 | 1 | 1 |
| 4 | 0x6ad90c | 0x6ad914 | 1 | 2 |
| 5 | 0x6ad96c | 0x6ad970 | 1 | 1 |
| 6 | 0x6ad918 | 0x6ad920 | 1 | 2 |
| 7 | 0x6ad974 | 0x6ad978 | 1 | 1 |
| 8 | 0x6ad924 | 0x6ad92c | 1 | 2 |
| 9 | 0x6ad97c | 0x6ad980 | 1 | 1 |
| 10 | 0x6ad930 | 0x6ad938 | 1 | 2 |
| 11 | 0x6ad984 | 0x6ad988 | 1 | 1 |
| 12 | 0x6ad93c | 0x6ad944 | 1 | 2 |
| 13 | 0x6ad98c | 0x6ad990 | 1 | 1 |
| 14 | 0x6ad948 | 0x6ad950 | 1 | 2 |
| 15 | 0x6ad994 | 0x6ad994 | 1 | 1 |
| 16 | 0x6ad998 | 0x6ad9a0 | 8 | 0 |
| 17 | 0x6ad954 | 0x6ad958 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 18 | **Edges:** 24

```mermaid
flowchart TD
    BB0["Block 0\n0x6ad8f4\n0x6ad8ff"]
    BB1["Block 1\n0x6ad900\n0x6ad90b"]
    BB2["Block 2\n0x6ad90c\n0x6ad917"]
    BB3["Block 3\n0x6ad918\n0x6ad923"]
    BB4["Block 4\n0x6ad924\n0x6ad92f"]
    BB5["Block 5\n0x6ad930\n0x6ad93b"]
    BB6["Block 6\n0x6ad93c\n0x6ad947"]
    BB7["Block 7\n0x6ad948\n0x6ad953"]
    BB8["Block 8\n0x6ad954\n0x6ad95b"]
    BB9["Block 9\n0x6ad95c\n0x6ad963"]
    BB10["Block 10\n0x6ad964\n0x6ad96b"]
    BB11["Block 11\n0x6ad96c\n0x6ad973"]
    BB12["Block 12\n0x6ad974\n0x6ad97b"]
    BB13["Block 13\n0x6ad97c\n0x6ad983"]
    BB14["Block 14\n0x6ad984\n0x6ad98b"]
    BB15["Block 15\n0x6ad98c\n0x6ad993"]
    BB16["Block 16\n0x6ad994\n0x6ad997"]
    BB17["Block 17\n0x6ad998\n0x6ad9a3"]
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
| 0 | 0x6ad8f4 | 0x6ad8ff | 3 |
| 1 | 0x6ad900 | 0x6ad90b | 3 |
| 2 | 0x6ad90c | 0x6ad917 | 3 |
| 3 | 0x6ad918 | 0x6ad923 | 3 |
| 4 | 0x6ad924 | 0x6ad92f | 3 |
| 5 | 0x6ad930 | 0x6ad93b | 3 |
| 6 | 0x6ad93c | 0x6ad947 | 3 |
| 7 | 0x6ad948 | 0x6ad953 | 3 |
| 8 | 0x6ad954 | 0x6ad95b | 2 |
| 9 | 0x6ad95c | 0x6ad963 | 2 |
| 10 | 0x6ad964 | 0x6ad96b | 2 |
| 11 | 0x6ad96c | 0x6ad973 | 2 |
| 12 | 0x6ad974 | 0x6ad97b | 2 |
| 13 | 0x6ad97c | 0x6ad983 | 2 |
| 14 | 0x6ad984 | 0x6ad98b | 2 |
| 15 | 0x6ad98c | 0x6ad993 | 2 |
| 16 | 0x6ad994 | 0x6ad997 | 1 |
| 17 | 0x6ad998 | 0x6ad9a3 | 3 |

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
    GetTaskDefault["GetTaskDefault"]
    GetTaskDefault_caller["GetTaskDefault"]
    GetTaskDefault_caller --> GetTaskDefault
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetTaskDefault` | `CPedGroupIntelligence` | `0x32b440` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x946ad0` | — | — | DATA | No | Yes |
| `0x32b44c` | CPedGroupIntelligence::GetTaskDefault | CPedGroupIntelligence | COMPUTED_CALL | Yes | Yes |
| `0x87d550` | — | — | INDIRECTION | No | Yes |
| `0x8e4ad0` | — | — | DATA | No | Yes |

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

