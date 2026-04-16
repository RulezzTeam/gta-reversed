# Function: `ClearTaskEventResponse`

> **Qualified Name:** `CTaskManager::ClearTaskEventResponse`

| Property | Value |
| -------- | ----- |
| **Address** | `0x74e734` |
| **Signature** | `void ClearTaskEventResponse(CTaskManager * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskManager` |
| **Class** | `CTaskManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 21 |
| **Body Range** | `0x74e734` .. `0x74e787` |

## Function Metadata

**Comment:**

TaskManager.cpp:284
DWARF DIE: 100a74b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ClearTaskEventResponse(CTaskManager * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x74e734
 * Qualified namespace: CTaskManager
 * Class / struct (namespace): CTaskManager
 * Signature: void ClearTaskEventResponse(CTaskManager * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: CTaskManager * | CTaskManager
 * TYPE: CTask * * | CTask
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskManager.cpp:284
   DWARF DIE: 100a74b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ClearTaskEventResponse(CTaskManager * this) */

void __thiscall CTaskManager::ClearTaskEventResponse(CTaskManager *this)

{
  CTask **ppCVar1;
  
  ppCVar1 = this->m_tasks + 1;
  if (*ppCVar1 == (CTask *)0x0) {
    ppCVar1 = this->m_tasks + 2;
    if (*ppCVar1 == (CTask *)0x0) {
      return;
    }
                    /* Begin: inline void SetTask(CTaskManager * this, CTask * pTask, int iPriority,
                       bool bForceNewTask) */
    (*(*ppCVar1)->_vptr_CTask[1])();
  }
  else {
                    /* Begin: inline void SetTask(CTaskManager * this, CTask * pTask, int iPriority,
                       bool bForceNewTask) */
    (*(*ppCVar1)->_vptr_CTask[1])();
  }
  *ppCVar1 = (CTask *)0x0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x74e748` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 1 | `0x74e748` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x74e748` | **PTRADD** | `(register, 0x40a0, 8)` | `(unique, 0x10000012, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 3 | `0x74e74c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 4 | `0x74e74c` | **CBRANCH** | `` | `(ram, 0x74e760, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 5 | `0x74e750` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000022, 8)` | Load value from memory address |
| 6 | `0x74e750` | **PTRSUB** | `(unique, 0x10000022, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x74e754` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 8 | `0x74e754` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x74e758` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 10 | `0x74e75c` | **BRANCH** | `` | `(ram, 0x74e778, 1)` | Unconditional jump to target address |
| 11 | `0x74e760` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x4098, 8)` | Load value from memory address |
| 12 | `0x74e760` | **PTRSUB** | `(unique, 0x1000002a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x74e760` | **PTRADD** | `(register, 0x4098, 8)` | `(unique, 0x1000002a, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x74e764` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 15 | `0x74e764` | **CBRANCH** | `` | `(ram, 0x74e77c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 16 | `0x74e768` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000003a, 8)` | Load value from memory address |
| 17 | `0x74e768` | **PTRSUB** | `(unique, 0x1000003a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x74e76c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 19 | `0x74e76c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x74e770` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 21 | `0x74e778` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40a0, 8), (const, 0x0, 8)` | Store value to memory address |
| 22 | `0x74e778` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x74e784` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 24 | `0x74e784` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CALLIND | Indirect (virtual/computed) function call |
| BRANCH | Unconditional jump to target address |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 133 | 136 | 3 |
| ppCVar1 | (register, 0x4098, 8) | ? | — | 52 | 141 | 89 |
| ppCVar1 | (register, 0x40a0, 8) | ? | — | 35 | 112 | 77 |
| ppCVar1 | (register, 0x40a0, 8) | ? | — | 22 | 139 | 117 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskManager * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| ppCVar1 | (register, 0x40a0, 8) | 0x74e778 | STORE@0x74e778 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 10

## Decompiler AST

Nodes: 57 | Edges: 56

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x74e734 | — |
| block_1 | BlockNode | B1 | 0x74e760 | — |
| block_2 | BlockNode | B2 | 0x74e77c | — |
| block_3 | BlockNode | B3 | 0x74e768 | — |
| block_4 | BlockNode | B4 | 0x74e750 | — |
| block_5 | BlockNode | B5 | 0x74e778 | — |
| stmt_0 | StmtNode | load | 0x74e748 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x40a0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x74e748 | 1 |
| expr_3 | ExprNode | (unique, 0x10000012, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x74e748 | 2 |
| expr_5 | ExprNode | (register, 0x40a0, 8) (unique, 0x10000012, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x74e74c | 3 |
| expr_7 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x74e74c | 4 |
| expr_9 | ExprNode | None (ram, 0x74e760, 1), (unique, 0x31600, 1) | — | — |
| stmt_10 | StmtNode | load | 0x74e750 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000022, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x74e750 | 6 |
| expr_13 | ExprNode | (unique, 0x10000022, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | load | 0x74e754 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x74e754 | 8 |
| expr_17 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_18 | StmtNode | call | 0x74e758 | 9 |
| expr_19 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_20 | StmtNode | branch | 0x74e75c | 10 |
| expr_21 | ExprNode | None (ram, 0x74e778, 1) | — | — |
| stmt_22 | StmtNode | load | 0x74e760 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x4098, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x74e760 | 12 |
| expr_25 | ExprNode | (unique, 0x1000002a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x74e760 | 13 |
| expr_27 | ExprNode | (register, 0x4098, 8) (unique, 0x1000002a, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x74e764 | 14 |
| expr_29 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | branch | 0x74e764 | 15 |
| expr_31 | ExprNode | None (ram, 0x74e77c, 1), (unique, 0x31600, 1) | — | — |
| stmt_32 | StmtNode | load | 0x74e768 | 16 |
| expr_33 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000003a, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x74e768 | 17 |
| expr_35 | ExprNode | (unique, 0x1000003a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | load | 0x74e76c | 18 |
| expr_37 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x74e76c | 19 |
| expr_39 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_40 | StmtNode | call | 0x74e770 | 20 |
| expr_41 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_42 | StmtNode | store | 0x74e778 | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x74e778 | 22 |
| expr_45 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (register, 0x4098, 8) | — | — |
| stmt_46 | StmtNode | return | 0x74e784 | 23 |
| expr_47 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | return | 0x74e784 | 24 |
| expr_49 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x74e748 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x40a0, 8) | exact |
| 1 | 0x74e748 | (unique, 0x10000012, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000012, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x74e748 | (register, 0x40a0, 8) = ptradd((unique, 0x10000012, 8), (const, 0x1, 8), (const, 0x8, 8)) | (register, 0x40a0, 8) | (unique, 0x10000012, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 3 | 0x74e74c | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x74e74c | if ((unique, 0x31600, 1)) goto (ram, 0x74e760, 1) |  | (ram, 0x74e760, 1), (unique, 0x31600, 1) | inferred |
| 5 | 0x74e750 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000022, 8) | exact |
| 6 | 0x74e750 | (unique, 0x10000022, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000022, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x74e754 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 8 | 0x74e754 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 9 | 0x74e758 | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 10 | 0x74e75c | branch((ram, 0x74e778, 1)) |  | (ram, 0x74e778, 1) | inferred |
| 11 | 0x74e760 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x4098, 8) | exact |
| 12 | 0x74e760 | (unique, 0x1000002a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000002a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 13 | 0x74e760 | (register, 0x4098, 8) = ptradd((unique, 0x1000002a, 8), (const, 0x2, 8), (const, 0x8, 8)) | (register, 0x4098, 8) | (unique, 0x1000002a, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 14 | 0x74e764 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 15 | 0x74e764 | if ((unique, 0x31600, 1)) goto (ram, 0x74e77c, 1) |  | (ram, 0x74e77c, 1), (unique, 0x31600, 1) | inferred |
| 16 | 0x74e768 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000003a, 8) | exact |
| 17 | 0x74e768 | (unique, 0x1000003a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000003a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 18 | 0x74e76c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 19 | 0x74e76c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 20 | 0x74e770 | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 21 | 0x74e778 | *((register, 0x40a0, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (register, 0x40a0, 8), (const, 0x0, 8) | exact |
| 22 | 0x74e778 | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (register, 0x4098, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (register, 0x4098, 8) | inferred |
| 23 | 0x74e784 | return  |  | (const, 0x0, 8) | inferred |
| 24 | 0x74e784 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x74e734\n0x74e74c"]
    BB1["Block 1\n0x74e760\n0x74e764"]
    BB2["Block 2\n0x74e77c\n0x74e784"]
    BB3["Block 3\n0x74e768\n0x74e774"]
    BB4["Block 4\n0x74e750\n0x74e75c"]
    BB5["Block 5\n0x74e778\n0x74e784"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x74e734 | 0x74e74c | 0 | 2 |
| 1 | 0x74e760 | 0x74e764 | 1 | 2 |
| 2 | 0x74e77c | 0x74e784 | 1 | 0 |
| 3 | 0x74e768 | 0x74e774 | 1 | 1 |
| 4 | 0x74e750 | 0x74e75c | 1 | 1 |
| 5 | 0x74e778 | 0x74e784 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x74e734\n0x74e74f"]
    BB1["Block 1\n0x74e750\n0x74e75f"]
    BB2["Block 2\n0x74e760\n0x74e767"]
    BB3["Block 3\n0x74e768\n0x74e777"]
    BB4["Block 4\n0x74e778\n0x74e77b"]
    BB5["Block 5\n0x74e77c\n0x74e787"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB4
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x74e734 | 0x74e74f | 7 |
| 1 | 0x74e750 | 0x74e75f | 4 |
| 2 | 0x74e760 | 0x74e767 | 2 |
| 3 | 0x74e768 | 0x74e777 | 4 |
| 4 | 0x74e778 | 0x74e77b | 1 |
| 5 | 0x74e77c | 0x74e787 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 0 | 4 |
| 0 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskManager * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (register, 0x40a0, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ClearTaskEventResponse["ClearTaskEventResponse"]
    ClearTaskEventResponse_caller["ClearTaskEventResponse"]
    ClearTaskEventResponse_caller --> ClearTaskEventResponse
    None_callee[""]
    ClearTaskEventResponse --->|"indirect"| None_callee
    None_callee[""]
    ClearTaskEventResponse --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ClearTaskEventResponse` | `CTaskManager` | `0x320880` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x74e758` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x74e770` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9414f0` | — | — | DATA | No | Yes |
| `0x32088c` | CTaskManager::ClearTaskEventResponse | CTaskManager | COMPUTED_CALL | Yes | Yes |
| `0x883918` | — | — | INDIRECTION | No | Yes |
| `0x8fe480` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskManager::ClearTaskEventResponse | CTaskManager | WRITE | Yes | Yes |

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

