# Function: `GetSimplestTask`

> **Qualified Name:** `CTaskManager::GetSimplestTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x74e308` |
| **Signature** | `CTask * GetSimplestTask(CTaskManager * this, int iPriority)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskManager` |
| **Class** | `CTaskManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 16 |
| **Body Range** | `0x74e308` .. `0x74e347` |

## Function Metadata

**Comment:**

TaskManager.cpp:178
DWARF DIE: 100a474
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * GetSimplestTask(CTaskManager * this, int iPriority)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x74e308
 * Qualified namespace: CTaskManager
 * Class / struct (namespace): CTaskManager
 * Signature: CTask * GetSimplestTask(CTaskManager * this, int iPriority)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: int | int
 * TYPE: CTaskManager * | CTaskManager
 * TYPE: CTask * | CTask
 * TYPE: uint | uint
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskManager.cpp:178
   DWARF DIE: 100a474
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * GetSimplestTask(CTaskManager * this, int iPriority) */

CTask * __thiscall CTaskManager::GetSimplestTask(CTaskManager *this,int iPriority)

{
  CTask *pCVar1;
  uint uVar2;
  CTask *pCVar3;
  
                    /* Begin: inline CTask * GetSimplestTask(CTask * pTask)
                       Unresolved local var: CTask * pSimplestTask@[???] */
  pCVar1 = this->m_tasks[iPriority];
  if (this->m_tasks[iPriority] == (CTask *)0x0) {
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
| 0 | `0x74e314` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x74e314` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 2 | `0x74e314` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x74e314` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000009, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 4 | `0x74e318` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 5 | `0x74e318` | **CBRANCH** | `` | `(ram, 0x74e334, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 6 | `0x74e318` | **COPY** | `(unique, 0x10000031, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 7 | `0x74e31c` | **MULTIEQUAL** | `(unique, 0x10000041, 8)` | `(unique, 0x10000031, 8), (unique, 0x10000039, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x74e31c` | **COPY** | `(register, 0x4000, 8)` | `(unique, 0x10000041, 8)` | Direct copy/assignment of a value |
| 9 | `0x74e320` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000019, 8)` | Load value from memory address |
| 10 | `0x74e320` | **PTRSUB** | `(unique, 0x10000019, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x74e324` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 12 | `0x74e324` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x74e328` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 14 | `0x74e328` | **INT_ZEXT** | `(unique, 0x10000049, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 15 | `0x74e328` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000049, 8)` | Type cast without changing bit representation |
| 16 | `0x74e32c` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 17 | `0x74e32c` | **CBRANCH** | `` | `(ram, 0x74e31c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 18 | `0x74e32c` | **COPY** | `(unique, 0x10000039, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 19 | `0x74e334` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 20 | `0x74e338` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x74e33c` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 22 | `0x74e344` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALLIND | Indirect (virtual/computed) function call |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iPriority | (register, 0x4008, 4) | ? | — | 16 | 16 | 0 |
| this | (register, 0x4000, 8) | ? | — | 100 | 100 | 0 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 86 | 107 | 21 |
| pCVar3 | (register, 0x4098, 8) | ? | — | 40 | 86 | 46 |
| pCVar3 | (register, 0x4098, 8) | ? | — | 46 | 86 | 40 |
| uVar2 | (register, 0x4000, 4) | ? | — | 30 | 74 | 44 |
| pCVar1 | (unique, 0x10000031, 8) | ? | — | 76 | 105 | 29 |
| pCVar1 | (unique, 0x10000039, 8) | ? | — | 76 | 106 | 30 |
| pCVar1 | (unique, 0x10000041, 8) | ? | — | 76 | 107 | 31 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| iPriority | int | 1 |
| this | CTaskManager * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CTaskManager * | (register, 0x4000, 8) |
| pCVar3 | CTask * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar3 | (register, 0x4098, 8) | 0x74e338 | COPY@0x74e33c |
| pCVar1 | (unique, 0x10000041, 8) | 0x74e31c | COPY@0x74e31c |

### SSA Def-Use Graph

Nodes: 9 | Edges: 17

## Decompiler AST

Nodes: 51 | Edges: 50

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x74e308 | — |
| block_1 | BlockNode | B1 | 0x74e334 | — |
| block_2 | BlockNode | B2 | 0x74e31c | — |
| block_3 | BlockNode | B3 | 0x74e338 | — |
| stmt_0 | StmtNode | assignment | 0x74e314 | 0 |
| expr_1 | ExprNode | (unique, 0xb700, 8) (register, 0x4008, 4) | — | — |
| stmt_2 | StmtNode | load | 0x74e314 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x74e314 | 2 |
| expr_5 | ExprNode | (unique, 0x10000009, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x74e314 | 3 |
| expr_7 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000009, 8), (unique, 0xb700, 8), (const, 0x8... | — | — |
| stmt_8 | StmtNode | assignment | 0x74e318 | 4 |
| expr_9 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x74e318 | 5 |
| expr_11 | ExprNode | None (ram, 0x74e334, 1), (unique, 0x31600, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x74e318 | 6 |
| expr_13 | ExprNode | (unique, 0x10000031, 8) (register, 0x4000, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x74e31c | 7 |
| expr_15 | ExprNode | (unique, 0x10000041, 8) (unique, 0x10000031, 8), (unique, 0x10000039, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x74e31c | 8 |
| expr_17 | ExprNode | (register, 0x4000, 8) (unique, 0x10000041, 8) | — | — |
| stmt_18 | StmtNode | load | 0x74e320 | 9 |
| expr_19 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000019, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x74e320 | 10 |
| expr_21 | ExprNode | (unique, 0x10000019, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | load | 0x74e324 | 11 |
| expr_23 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x74e324 | 12 |
| expr_25 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_26 | StmtNode | call | 0x74e328 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x74e328 | 14 |
| expr_29 | ExprNode | (unique, 0x10000049, 8) (register, 0x4000, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x74e328 | 15 |
| expr_31 | ExprNode | (register, 0x4000, 8) (unique, 0x10000049, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x74e32c | 16 |
| expr_33 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | branch | 0x74e32c | 17 |
| expr_35 | ExprNode | None (ram, 0x74e31c, 1), (unique, 0x31400, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x74e32c | 18 |
| expr_37 | ExprNode | (unique, 0x10000039, 8) (register, 0x4000, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x74e334 | 19 |
| expr_39 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x74e338 | 20 |
| expr_41 | ExprNode | (register, 0x4098, 8) (register, 0x4098, 8), (register, 0x4000, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x74e33c | 21 |
| expr_43 | ExprNode | (register, 0x4000, 8) (register, 0x4098, 8) | — | — |
| stmt_44 | StmtNode | return | 0x74e344 | 22 |
| expr_45 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x74e314 | (unique, 0xb700, 8) = int_sext((register, 0x4008, 4)) | (unique, 0xb700, 8) | (register, 0x4008, 4) | inferred |
| 1 | 0x74e314 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 2 | 0x74e314 | (unique, 0x10000009, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000009, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x74e314 | (unique, 0xe300, 8) = ptradd((unique, 0x10000009, 8), (unique, 0xb700, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000009, 8), (unique, 0xb700, 8), (const, 0x8, 8) | inferred |
| 4 | 0x74e318 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x74e318 | if ((unique, 0x31600, 1)) goto (ram, 0x74e334, 1) |  | (ram, 0x74e334, 1), (unique, 0x31600, 1) | inferred |
| 6 | 0x74e318 | (unique, 0x10000031, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000031, 8) | (register, 0x4000, 8) | inferred |
| 7 | 0x74e31c | (unique, 0x10000041, 8) = phi((unique, 0x10000031, 8), (unique, 0x10000039, 8)) | (unique, 0x10000041, 8) | (unique, 0x10000031, 8), (unique, 0x10000039, 8) | inferred |
| 8 | 0x74e31c | (register, 0x4000, 8) = copy((unique, 0x10000041, 8)) | (register, 0x4000, 8) | (unique, 0x10000041, 8) | inferred |
| 9 | 0x74e320 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000019, 8) | exact |
| 10 | 0x74e320 | (unique, 0x10000019, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000019, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x74e324 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 12 | 0x74e324 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 13 | 0x74e328 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 14 | 0x74e328 | (unique, 0x10000049, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x10000049, 8) | (register, 0x4000, 4) | inferred |
| 15 | 0x74e328 | (register, 0x4000, 8) = cast((unique, 0x10000049, 8)) | (register, 0x4000, 8) | (unique, 0x10000049, 8) | inferred |
| 16 | 0x74e32c | (unique, 0x31400, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 17 | 0x74e32c | if ((unique, 0x31400, 1)) goto (ram, 0x74e31c, 1) |  | (ram, 0x74e31c, 1), (unique, 0x31400, 1) | inferred |
| 18 | 0x74e32c | (unique, 0x10000039, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000039, 8) | (register, 0x4000, 8) | inferred |
| 19 | 0x74e334 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 20 | 0x74e338 | (register, 0x4098, 8) = phi((register, 0x4098, 8), (register, 0x4000, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (register, 0x4000, 8) | inferred |
| 21 | 0x74e33c | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 22 | 0x74e344 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x74e308\n0x74e318"]
    BB1["Block 1\n0x74e334\n0x74e334"]
    BB2["Block 2\n0x74e31c\n0x74e32c"]
    BB3["Block 3\n0x74e338\n0x74e344"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x74e308 | 0x74e318 | 0 | 2 |
| 1 | 0x74e334 | 0x74e334 | 1 | 1 |
| 2 | 0x74e31c | 0x74e32c | 2 | 2 |
| 3 | 0x74e338 | 0x74e344 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x74e308\n0x74e31b"]
    BB1["Block 1\n0x74e31c\n0x74e32f"]
    BB2["Block 2\n0x74e330\n0x74e333"]
    BB3["Block 3\n0x74e334\n0x74e337"]
    BB4["Block 4\n0x74e338\n0x74e347"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB4
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x74e308 | 0x74e31b | 5 |
| 1 | 0x74e31c | 0x74e32f | 5 |
| 2 | 0x74e330 | 0x74e333 | 1 |
| 3 | 0x74e334 | 0x74e337 | 1 |
| 4 | 0x74e338 | 0x74e347 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | iPriority | int |
| parameter | this | CTaskManager * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetSimplestTask["GetSimplestTask"]
    GetSimplestTask_caller["GetSimplestTask"]
    GetSimplestTask_caller --> GetSimplestTask
    None_callee[""]
    GetSimplestTask --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetSimplestTask` | `CTaskManager` | `0x324230` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x74e328` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9431c8` | — | — | DATA | No | Yes |
| `0x32423c` | CTaskManager::GetSimplestTask | CTaskManager | COMPUTED_CALL | Yes | Yes |
| `0x8838e8` | — | — | INDIRECTION | No | Yes |
| `0x8fe3c0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskManager::GetSimplestTask | CTaskManager | WRITE | Yes | Yes |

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

