# Function: `FindTaskByType`

> **Qualified Name:** `CTaskManager::FindTaskByType`

| Property | Value |
| -------- | ----- |
| **Address** | `0x74e55c` |
| **Signature** | `CTask * FindTaskByType(CTaskManager * this, int iPriority, int iTaskType)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskManager` |
| **Class** | `CTaskManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 27 |
| **Body Range** | `0x74e55c` .. `0x74e5c7` |

## Function Metadata

**Comment:**

TaskManager.cpp:219
DWARF DIE: 100a55a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * FindTaskByType(CTaskManager * this, int iPriority, int iTaskType)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x74e55c
 * Qualified namespace: CTaskManager
 * Class / struct (namespace): CTaskManager
 * Signature: CTask * FindTaskByType(CTaskManager * this, int iPriority, int iTaskType)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: CTask * | CTask
 * TYPE: CTaskManager * | CTaskManager
 * TYPE: int | int
 * TYPE: uint | uint
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskManager.cpp:219
   DWARF DIE: 100a55a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * FindTaskByType(CTaskManager * this, int iPriority, int
   iTaskType) */

CTask * __thiscall CTaskManager::FindTaskByType(CTaskManager *this,int iPriority,int iTaskType)

{
  int iVar1;
  uint uVar2;
  CTask *pCVar3;
  CTask *pCVar4;
  
                    /* Unresolved local var: CTask * pTask@[???]
                       Unresolved local var: CTask * pTaskOfType@[???] */
  pCVar3 = this->m_tasks[iPriority];
  if (pCVar3 == (CTask *)0x0) {
    pCVar4 = (CTask *)0x0;
  }
  else {
    do {
      iVar1 = (*pCVar3->_vptr_CTask[5])(pCVar3);
      pCVar4 = pCVar3;
      if (iVar1 != iTaskType) {
        pCVar4 = (CTask *)0x0;
      }
      uVar2 = (*pCVar3->_vptr_CTask[3])(pCVar3);
      pCVar3 = (CTask *)(ulong)uVar2;
    } while ((pCVar4 == (CTask *)0x0) && (pCVar3 != (CTask *)0x0));
  }
  return pCVar4;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x74e56c` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x74e56c` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 2 | `0x74e56c` | **PTRSUB** | `(unique, 0x10000017, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x74e56c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000017, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 4 | `0x74e574` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 5 | `0x74e574` | **CBRANCH** | `` | `(ram, 0x74e5b0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 6 | `0x74e578` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000027, 8)` | Load value from memory address |
| 7 | `0x74e578` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x74e578` | **PTRSUB** | `(unique, 0x10000027, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x74e580` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 10 | `0x74e580` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x74e584` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x40a0, 8)` | Indirect (virtual/computed) function call |
| 12 | `0x74e588` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000002f, 8)` | Load value from memory address |
| 13 | `0x74e588` | **PTRSUB** | `(unique, 0x1000002f, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x74e58c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (register, 0x4010, 4)` | Integer inequality comparison (!=) |
| 15 | `0x74e594` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 16 | `0x74e594` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 17 | `0x74e594` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000050, 8), (unique, 0x3b500, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x74e594` | **COPY** | `(unique, 0x10000050, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 19 | `0x74e598` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 20 | `0x74e598` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x74e59c` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x40a0, 8)` | Indirect (virtual/computed) function call |
| 22 | `0x74e59c` | **INT_ZEXT** | `(unique, 0x10000058, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 23 | `0x74e59c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000058, 8)` | Type cast without changing bit representation |
| 24 | `0x74e5a4` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 25 | `0x74e5a4` | **CBRANCH** | `` | `(ram, 0x74e5b4, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 26 | `0x74e5a8` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 27 | `0x74e5a8` | **CBRANCH** | `` | `(ram, 0x74e578, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 28 | `0x74e5b0` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 29 | `0x74e5b4` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(unique, 0x3b500, 8), (register, 0x40a8, 8), (unique, 0x3b500, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x74e5bc` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x40a8, 8)` | Direct copy/assignment of a value |
| 31 | `0x74e5c4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALLIND | Indirect (virtual/computed) function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| COPY | Direct copy/assignment of a value |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar3 | (register, 0x4000, 8) | ? | — | 62 | 212 | 150 |
| pCVar3 | (register, 0x40a0, 8) | ? | — | 37 | 211 | 174 |
| pCVar3 | (register, 0x40a0, 8) | ? | — | 26 | 172 | 146 |
| this | (register, 0x4000, 8) | ? | — | 203 | 203 | 0 |
| pCVar4 | (unique, 0x3b500, 8) | ? | — | 60 | 173 | 113 |
| pCVar4 | (unique, 0x3b500, 8) | ? | — | 52 | 100 | 48 |
| pCVar4 | (unique, 0x10000050, 8) | ? | — | 100 | 211 | 111 |
| pCVar4 | (register, 0x40a8, 8) | ? | — | 77 | 173 | 96 |
| pCVar4 | (register, 0x40a8, 8) | ? | — | 83 | 173 | 90 |
| iPriority | (register, 0x4008, 4) | ? | — | 22 | 22 | 0 |
| iTaskType | (register, 0x4010, 4) | ? | — | 44 | 44 | 0 |
| iVar1 | (register, 0x4000, 4) | ? | — | 37 | 44 | 7 |
| uVar2 | (register, 0x4000, 4) | ? | — | 58 | 147 | 89 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskManager * | 1 |
| iPriority | int | 1 |
| iTaskType | int | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pCVar3 | CTask * | (register, 0x4000, 8) |
| this | CTaskManager * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar3 | (register, 0x40a0, 8) | 0x74e578 | PTRSUB@0x74e578, CALLIND@0x74e584, PTRSUB@0x74e588, COPY@0x74e594, CALLIND@0x74e59c |
| pCVar4 | (unique, 0x3b500, 8) | 0x74e594 | INT_EQUAL@0x74e5a4, MULTIEQUAL@0x74e5b4, MULTIEQUAL@0x74e5b4 |
| pCVar4 | (register, 0x40a8, 8) | 0x74e5b4 | COPY@0x74e5bc |

### SSA Def-Use Graph

Nodes: 13 | Edges: 31

## Decompiler AST

Nodes: 72 | Edges: 71

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x74e55c | — |
| block_1 | BlockNode | B1 | 0x74e5b0 | — |
| block_2 | BlockNode | B2 | 0x74e578 | — |
| block_3 | BlockNode | B3 | 0x74e594 | — |
| block_4 | BlockNode | B4 | 0x74e594 | — |
| block_5 | BlockNode | B5 | 0x74e5a8 | — |
| block_6 | BlockNode | B6 | 0x74e5b4 | — |
| stmt_0 | StmtNode | assignment | 0x74e56c | 0 |
| expr_1 | ExprNode | (unique, 0xb700, 8) (register, 0x4008, 4) | — | — |
| stmt_2 | StmtNode | load | 0x74e56c | 1 |
| expr_3 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x74e56c | 2 |
| expr_5 | ExprNode | (unique, 0x10000017, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x74e56c | 3 |
| expr_7 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000017, 8), (unique, 0xb700, 8), (const, 0x8... | — | — |
| stmt_8 | StmtNode | assignment | 0x74e574 | 4 |
| expr_9 | ExprNode | (unique, 0x31600, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x74e574 | 5 |
| expr_11 | ExprNode | None (ram, 0x74e5b0, 1), (unique, 0x31600, 1) | — | — |
| stmt_12 | StmtNode | load | 0x74e578 | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000027, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x74e578 | 7 |
| expr_15 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (register, 0x4000, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x74e578 | 8 |
| expr_17 | ExprNode | (unique, 0x10000027, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | load | 0x74e580 | 9 |
| expr_19 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x74e580 | 10 |
| expr_21 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_22 | StmtNode | call | 0x74e584 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x40a0, 8) | — | — |
| stmt_24 | StmtNode | load | 0x74e588 | 12 |
| expr_25 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000002f, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x74e588 | 13 |
| expr_27 | ExprNode | (unique, 0x1000002f, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x74e58c | 14 |
| expr_29 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (register, 0x4010, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x74e594 | 15 |
| expr_31 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x74e594 | 16 |
| expr_33 | ExprNode | (unique, 0x3b500, 8) (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x74e594 | 17 |
| expr_35 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000050, 8), (unique, 0x3b500, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x74e594 | 18 |
| expr_37 | ExprNode | (unique, 0x10000050, 8) (register, 0x40a0, 8) | — | — |
| stmt_38 | StmtNode | load | 0x74e598 | 19 |
| expr_39 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x74e598 | 20 |
| expr_41 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_42 | StmtNode | call | 0x74e59c | 21 |
| expr_43 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x40a0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x74e59c | 22 |
| expr_45 | ExprNode | (unique, 0x10000058, 8) (register, 0x4000, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x74e59c | 23 |
| expr_47 | ExprNode | (register, 0x4000, 8) (unique, 0x10000058, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x74e5a4 | 24 |
| expr_49 | ExprNode | (unique, 0x31400, 1) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | branch | 0x74e5a4 | 25 |
| expr_51 | ExprNode | None (ram, 0x74e5b4, 1), (unique, 0x31400, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x74e5a8 | 26 |
| expr_53 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | branch | 0x74e5a8 | 27 |
| expr_55 | ExprNode | None (ram, 0x74e578, 1), (unique, 0x31400, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x74e5b0 | 28 |
| expr_57 | ExprNode | (register, 0x40a8, 8) (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x74e5b4 | 29 |
| expr_59 | ExprNode | (register, 0x40a8, 8) (unique, 0x3b500, 8), (register, 0x40a8, 8), (unique, 0... | — | — |
| stmt_60 | StmtNode | assignment | 0x74e5bc | 30 |
| expr_61 | ExprNode | (register, 0x4000, 8) (register, 0x40a8, 8) | — | — |
| stmt_62 | StmtNode | return | 0x74e5c4 | 31 |
| expr_63 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x74e56c | (unique, 0xb700, 8) = int_sext((register, 0x4008, 4)) | (unique, 0xb700, 8) | (register, 0x4008, 4) | inferred |
| 1 | 0x74e56c | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 2 | 0x74e56c | (unique, 0x10000017, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000017, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x74e56c | (unique, 0xe300, 8) = ptradd((unique, 0x10000017, 8), (unique, 0xb700, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000017, 8), (unique, 0xb700, 8), (const, 0x8, 8) | inferred |
| 4 | 0x74e574 | (unique, 0x31600, 1) = int_equal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 5 | 0x74e574 | if ((unique, 0x31600, 1)) goto (ram, 0x74e5b0, 1) |  | (ram, 0x74e5b0, 1), (unique, 0x31600, 1) | inferred |
| 6 | 0x74e578 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000027, 8) | exact |
| 7 | 0x74e578 | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (register, 0x4000, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (register, 0x4000, 8) | inferred |
| 8 | 0x74e578 | (unique, 0x10000027, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x10000027, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 9 | 0x74e580 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 10 | 0x74e580 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 11 | 0x74e584 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x40a0, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x40a0, 8) | inferred |
| 12 | 0x74e588 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000002f, 8) | exact |
| 13 | 0x74e588 | (unique, 0x1000002f, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x1000002f, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 14 | 0x74e58c | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (register, 0x4010, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (register, 0x4010, 4) | inferred |
| 15 | 0x74e594 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 16 | 0x74e594 | (unique, 0x3b500, 8) = copy((const, 0x0, 8)) | (unique, 0x3b500, 8) | (const, 0x0, 8) | inferred |
| 17 | 0x74e594 | (unique, 0x3b500, 8) = phi((unique, 0x10000050, 8), (unique, 0x3b500, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000050, 8), (unique, 0x3b500, 8) | inferred |
| 18 | 0x74e594 | (unique, 0x10000050, 8) = copy((register, 0x40a0, 8)) | (unique, 0x10000050, 8) | (register, 0x40a0, 8) | inferred |
| 19 | 0x74e598 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 20 | 0x74e598 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 21 | 0x74e59c | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x40a0, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x40a0, 8) | inferred |
| 22 | 0x74e59c | (unique, 0x10000058, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x10000058, 8) | (register, 0x4000, 4) | inferred |
| 23 | 0x74e59c | (register, 0x4000, 8) = cast((unique, 0x10000058, 8)) | (register, 0x4000, 8) | (unique, 0x10000058, 8) | inferred |
| 24 | 0x74e5a4 | (unique, 0x31400, 1) = int_equal((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 25 | 0x74e5a4 | if ((unique, 0x31400, 1)) goto (ram, 0x74e5b4, 1) |  | (ram, 0x74e5b4, 1), (unique, 0x31400, 1) | inferred |
| 26 | 0x74e5a8 | (unique, 0x31400, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 27 | 0x74e5a8 | if ((unique, 0x31400, 1)) goto (ram, 0x74e578, 1) |  | (ram, 0x74e578, 1), (unique, 0x31400, 1) | inferred |
| 28 | 0x74e5b0 | (register, 0x40a8, 8) = copy((const, 0x0, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8) | inferred |
| 29 | 0x74e5b4 | (register, 0x40a8, 8) = phi((unique, 0x3b500, 8), (register, 0x40a8, 8), (unique, 0x3b500, 8)) | (register, 0x40a8, 8) | (unique, 0x3b500, 8), (register, 0x40a8, 8), (unique, 0x3b500, 8) | inferred |
| 30 | 0x74e5bc | (register, 0x4000, 8) = copy((register, 0x40a8, 8)) | (register, 0x4000, 8) | (register, 0x40a8, 8) | inferred |
| 31 | 0x74e5c4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x74e55c\n0x74e574"]
    BB1["Block 1\n0x74e5b0\n0x74e5b0"]
    BB2["Block 2\n0x74e578\n0x74e594"]
    BB3["Block 3\n0x74e594\n0x74e594"]
    BB4["Block 4\n0x74e594\n0x74e5a4"]
    BB5["Block 5\n0x74e5a8\n0x74e5a8"]
    BB6["Block 6\n0x74e5b4\n0x74e5c4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB6
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x74e55c | 0x74e574 | 0 | 2 |
| 1 | 0x74e5b0 | 0x74e5b0 | 1 | 1 |
| 2 | 0x74e578 | 0x74e594 | 2 | 2 |
| 3 | 0x74e594 | 0x74e594 | 1 | 1 |
| 4 | 0x74e594 | 0x74e5a4 | 2 | 2 |
| 5 | 0x74e5a8 | 0x74e5a8 | 1 | 2 |
| 6 | 0x74e5b4 | 0x74e5c4 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x74e55c\n0x74e577"]
    BB1["Block 1\n0x74e578\n0x74e5a7"]
    BB2["Block 2\n0x74e5a8\n0x74e5ab"]
    BB3["Block 3\n0x74e5ac\n0x74e5af"]
    BB4["Block 4\n0x74e5b0\n0x74e5b3"]
    BB5["Block 5\n0x74e5b4\n0x74e5c7"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB1
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB5
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x74e55c | 0x74e577 | 7 |
| 1 | 0x74e578 | 0x74e5a7 | 12 |
| 2 | 0x74e5a8 | 0x74e5ab | 1 |
| 3 | 0x74e5ac | 0x74e5af | 1 |
| 4 | 0x74e5b0 | 0x74e5b3 | 1 |
| 5 | 0x74e5b4 | 0x74e5c7 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 4 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskManager * |
| parameter | iPriority | int |
| parameter | iTaskType | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    FindTaskByType["FindTaskByType"]
    FindTaskByType_caller["FindTaskByType"]
    FindTaskByType_caller --> FindTaskByType
    None_callee[""]
    FindTaskByType --->|"indirect"| None_callee
    None_callee[""]
    FindTaskByType --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FindTaskByType` | `CTaskManager` | `0x31b9d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x74e584` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x74e59c` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93ed98` | — | — | DATA | No | Yes |
| `0x31b9dc` | CTaskManager::FindTaskByType | CTaskManager | COMPUTED_CALL | Yes | Yes |
| `0x8838f8` | — | — | INDIRECTION | No | Yes |
| `0x8fe408` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskManager::FindTaskByType | CTaskManager | WRITE | Yes | Yes |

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

