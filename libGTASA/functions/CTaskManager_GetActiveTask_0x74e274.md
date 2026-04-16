# Function: `GetActiveTask`

> **Qualified Name:** `CTaskManager::GetActiveTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x74e274` |
| **Signature** | `CTask * GetActiveTask(CTaskManager * this)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskManager` |
| **Class** | `CTaskManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 12 |
| **Body Range** | `0x74e274` .. `0x74e2a3` |

## Function Metadata

**Comment:**

TaskManager.cpp:159
DWARF DIE: 100a3be
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: CTask * GetActiveTask(CTaskManager * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x74e274
 * Qualified namespace: CTaskManager
 * Class / struct (namespace): CTaskManager
 * Signature: CTask * GetActiveTask(CTaskManager * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CTaskManager * | CTaskManager
 * TYPE: CTask * | CTask
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskManager.cpp:159
   DWARF DIE: 100a3be
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: CTask * GetActiveTask(CTaskManager * this) */

CTask * __thiscall CTaskManager::GetActiveTask(CTaskManager *this)

{
  CTask *pCVar1;
  
                    /* Unresolved local var: int i@[???] */
  pCVar1 = this->m_tasks[0];
  if ((((pCVar1 == (CTask *)0x0) && (pCVar1 = this->m_tasks[1], pCVar1 == (CTask *)0x0)) &&
      (pCVar1 = this->m_tasks[2], pCVar1 == (CTask *)0x0)) &&
     (pCVar1 = this->m_tasks[3], pCVar1 == (CTask *)0x0)) {
    return this->m_tasks[4];
  }
  return pCVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x74e274` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000003, 8)` | Load value from memory address |
| 1 | `0x74e274` | **PTRSUB** | `(unique, 0x10000003, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x74e278` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3 | `0x74e278` | **CBRANCH** | `` | `(ram, 0x74e294, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 4 | `0x74e27c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x74e27c` | **PTRSUB** | `(unique, 0x1000000b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x74e27c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000000b, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x74e280` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 8 | `0x74e280` | **CBRANCH** | `` | `(ram, 0x74e294, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 9 | `0x74e284` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 10 | `0x74e284` | **PTRSUB** | `(unique, 0x1000001b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x74e284` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000001b, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x74e288` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 13 | `0x74e288` | **CBRANCH** | `` | `(ram, 0x74e294, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 14 | `0x74e28c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 15 | `0x74e28c` | **PTRSUB** | `(unique, 0x1000002b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x74e28c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000002b, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x74e290` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 18 | `0x74e290` | **CBRANCH** | `` | `(ram, 0x74e29c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 19 | `0x74e294` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 20 | `0x74e294` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x74e298` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 22 | `0x74e29c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 23 | `0x74e29c` | **PTRSUB** | `(unique, 0x1000003b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x74e29c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000003b, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 25 | `0x74e2a0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRADD | Pointer arithmetic with element-size scaling |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 30 | 37 | 7 |
| pCVar1 | (register, 0x4040, 8) | ? | — | 16 | 26 | 10 |
| pCVar1 | (register, 0x4040, 8) | ? | — | 1 | 26 | 25 |
| pCVar1 | (register, 0x4040, 8) | ? | — | 5 | 26 | 21 |
| pCVar1 | (register, 0x4040, 8) | ? | — | 9 | 26 | 17 |
| pCVar1 | (register, 0x4040, 8) | ? | — | 13 | 26 | 13 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskManager * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CTaskManager * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar1 | (register, 0x4040, 8) | 0x74e294 | COPY@0x74e294 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 19

## Decompiler AST

Nodes: 59 | Edges: 58

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x74e274 | — |
| block_1 | BlockNode | B1 | 0x74e27c | — |
| block_2 | BlockNode | B2 | 0x74e284 | — |
| block_3 | BlockNode | B3 | 0x74e28c | — |
| block_4 | BlockNode | B4 | 0x74e29c | — |
| block_5 | BlockNode | B5 | 0x74e294 | — |
| stmt_0 | StmtNode | load | 0x74e274 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000003, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x74e274 | 1 |
| expr_3 | ExprNode | (unique, 0x10000003, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x74e278 | 2 |
| expr_5 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x74e278 | 3 |
| expr_7 | ExprNode | None (ram, 0x74e294, 1), (unique, 0x31400, 1) | — | — |
| stmt_8 | StmtNode | load | 0x74e27c | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x74e27c | 5 |
| expr_11 | ExprNode | (unique, 0x1000000b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x74e27c | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000000b, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x74e280 | 7 |
| expr_15 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | branch | 0x74e280 | 8 |
| expr_17 | ExprNode | None (ram, 0x74e294, 1), (unique, 0x31400, 1) | — | — |
| stmt_18 | StmtNode | load | 0x74e284 | 9 |
| expr_19 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x74e284 | 10 |
| expr_21 | ExprNode | (unique, 0x1000001b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x74e284 | 11 |
| expr_23 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000001b, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x74e288 | 12 |
| expr_25 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | branch | 0x74e288 | 13 |
| expr_27 | ExprNode | None (ram, 0x74e294, 1), (unique, 0x31400, 1) | — | — |
| stmt_28 | StmtNode | load | 0x74e28c | 14 |
| expr_29 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x74e28c | 15 |
| expr_31 | ExprNode | (unique, 0x1000002b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x74e28c | 16 |
| expr_33 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000002b, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x74e290 | 17 |
| expr_35 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | branch | 0x74e290 | 18 |
| expr_37 | ExprNode | None (ram, 0x74e29c, 1), (unique, 0x31600, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x74e294 | 19 |
| expr_39 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x74e294 | 20 |
| expr_41 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8), (register... | — | — |
| stmt_42 | StmtNode | return | 0x74e298 | 21 |
| expr_43 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_44 | StmtNode | load | 0x74e29c | 22 |
| expr_45 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x74e29c | 23 |
| expr_47 | ExprNode | (unique, 0x1000003b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x74e29c | 24 |
| expr_49 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000003b, 8), (const, 0x4, 8), (const, 0x8, 8) | — | — |
| stmt_50 | StmtNode | return | 0x74e2a0 | 25 |
| expr_51 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x74e274 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000003, 8) | exact |
| 1 | 0x74e274 | (unique, 0x10000003, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000003, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x74e278 | (unique, 0x31400, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 3 | 0x74e278 | if ((unique, 0x31400, 1)) goto (ram, 0x74e294, 1) |  | (ram, 0x74e294, 1), (unique, 0x31400, 1) | inferred |
| 4 | 0x74e27c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x74e27c | (unique, 0x1000000b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000000b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x74e27c | (unique, 0xc200, 8) = ptradd((unique, 0x1000000b, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000000b, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 7 | 0x74e280 | (unique, 0x31400, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 8 | 0x74e280 | if ((unique, 0x31400, 1)) goto (ram, 0x74e294, 1) |  | (ram, 0x74e294, 1), (unique, 0x31400, 1) | inferred |
| 9 | 0x74e284 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 10 | 0x74e284 | (unique, 0x1000001b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000001b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x74e284 | (unique, 0xc200, 8) = ptradd((unique, 0x1000001b, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000001b, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 12 | 0x74e288 | (unique, 0x31400, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 13 | 0x74e288 | if ((unique, 0x31400, 1)) goto (ram, 0x74e294, 1) |  | (ram, 0x74e294, 1), (unique, 0x31400, 1) | inferred |
| 14 | 0x74e28c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 15 | 0x74e28c | (unique, 0x1000002b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000002b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 16 | 0x74e28c | (unique, 0xc200, 8) = ptradd((unique, 0x1000002b, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000002b, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 17 | 0x74e290 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 18 | 0x74e290 | if ((unique, 0x31600, 1)) goto (ram, 0x74e29c, 1) |  | (ram, 0x74e29c, 1), (unique, 0x31600, 1) | inferred |
| 19 | 0x74e294 | (register, 0x4000, 8) = copy((register, 0x4040, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8) | inferred |
| 20 | 0x74e294 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)... | inferred |
| 21 | 0x74e298 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 22 | 0x74e29c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 23 | 0x74e29c | (unique, 0x1000003b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000003b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 24 | 0x74e29c | (unique, 0xc200, 8) = ptradd((unique, 0x1000003b, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000003b, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 25 | 0x74e2a0 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x74e274\n0x74e278"]
    BB1["Block 1\n0x74e27c\n0x74e280"]
    BB2["Block 2\n0x74e284\n0x74e288"]
    BB3["Block 3\n0x74e28c\n0x74e290"]
    BB4["Block 4\n0x74e29c\n0x74e2a0"]
    BB5["Block 5\n0x74e294\n0x74e298"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x74e274 | 0x74e278 | 0 | 2 |
| 1 | 0x74e27c | 0x74e280 | 1 | 2 |
| 2 | 0x74e284 | 0x74e288 | 1 | 2 |
| 3 | 0x74e28c | 0x74e290 | 1 | 2 |
| 4 | 0x74e29c | 0x74e2a0 | 1 | 0 |
| 5 | 0x74e294 | 0x74e298 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x74e274\n0x74e27b"]
    BB1["Block 1\n0x74e27c\n0x74e283"]
    BB2["Block 2\n0x74e284\n0x74e28b"]
    BB3["Block 3\n0x74e28c\n0x74e293"]
    BB4["Block 4\n0x74e294\n0x74e29b"]
    BB5["Block 5\n0x74e29c\n0x74e2a3"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x74e274 | 0x74e27b | 2 |
| 1 | 0x74e27c | 0x74e283 | 2 |
| 2 | 0x74e284 | 0x74e28b | 2 |
| 3 | 0x74e28c | 0x74e293 | 2 |
| 4 | 0x74e294 | 0x74e29b | 2 |
| 5 | 0x74e29c | 0x74e2a3 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 0 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskManager * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetActiveTask["GetActiveTask"]
    GetActiveTask_caller["GetActiveTask"]
    GetActiveTask_caller --> GetActiveTask
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetActiveTask` | `CTaskManager` | `0x32cb00` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x947630` | — | — | DATA | No | Yes |
| `0x32cb0c` | CTaskManager::GetActiveTask | CTaskManager | COMPUTED_CALL | Yes | Yes |
| `0x8838d8` | — | — | INDIRECTION | No | Yes |
| `0x8fe388` | — | — | DATA | No | Yes |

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

