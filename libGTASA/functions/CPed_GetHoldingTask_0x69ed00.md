# Function: `GetHoldingTask`

> **Qualified Name:** `CPed::GetHoldingTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x69ed00` |
| **Signature** | `CTaskSimpleHoldEntity * GetHoldingTask(CPed * this)` |
| **Return Type** | `CTaskSimpleHoldEntity *` |
| **Namespace** | `CPed` |
| **Class** | `CPed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 21 |
| **Body Range** | `0x69ed00` .. `0x69ed53` |

## Function Metadata

**Comment:**

Ped.cpp:9124
DWARF DIE: d5a53c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTaskSimpleHoldEntity * GetHoldingTask(CPed * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x69ed00
 * Qualified namespace: CPed
 * Class / struct (namespace): CPed
 * Signature: CTaskSimpleHoldEntity * GetHoldingTask(CPed * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindActiveTaskByType @ 0x31aee0 | CTaskManager
 * TYPE: CTaskSimpleHoldEntity * | CTaskSimpleHoldEntity
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Ped.cpp:9124
   DWARF DIE: d5a53c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTaskSimpleHoldEntity * GetHoldingTask(CPed * this) */

CTaskSimpleHoldEntity * __thiscall CPed::GetHoldingTask(CPed *this)

{
  CTaskSimpleHoldEntity *pCVar1;
  
                    /* Unresolved local var: CTaskSimpleHoldEntity * pTask@[???] */
                    /* Begin: inline CTask * FindTaskActiveByType(CPedIntelligence * this, int
                       iType) */
  pCVar1 = (CTaskSimpleHoldEntity *)
           CTaskManager::FindActiveTaskByType(&this->m_pPedIntelligence->m_taskManager,0x133);
                    /* Begin: inline CTask * FindTaskActiveByType(CPedIntelligence * this, int
                       iType) */
  if ((pCVar1 == (CTaskSimpleHoldEntity *)0x0) &&
     (pCVar1 = (CTaskSimpleHoldEntity *)
               CTaskManager::FindActiveTaskByType(&this->m_pPedIntelligence->m_taskManager,0x134),
     pCVar1 == (CTaskSimpleHoldEntity *)0x0)) {
                    /* Begin: inline CTask * FindTaskActiveByType(CPedIntelligence * this, int
                       iType) */
    pCVar1 = (CTaskSimpleHoldEntity *)
             CTaskManager::FindActiveTaskByType(&this->m_pPedIntelligence->m_taskManager,0x135);
  }
  return pCVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x69ed10` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x69ed10` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x69ed18` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x69ed1c` | **CALL** | `(unique, 0x1000004d, 8)` | `(ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x133, 4)` | Direct function call |
| 4 | `0x69ed1c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000004d, 8)` | Type cast without changing bit representation |
| 5 | `0x69ed20` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 6 | `0x69ed20` | **CBRANCH** | `` | `(ram, 0x69ed48, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 7 | `0x69ed24` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 8 | `0x69ed24` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x69ed2c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x69ed30` | **CALL** | `(unique, 0x10000055, 8)` | `(ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x134, 4)` | Direct function call |
| 11 | `0x69ed30` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000055, 8)` | Type cast without changing bit representation |
| 12 | `0x69ed34` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 13 | `0x69ed34` | **CBRANCH** | `` | `(ram, 0x69ed48, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 14 | `0x69ed38` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 15 | `0x69ed38` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x69ed40` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x69ed44` | **CALL** | `(unique, 0x1000005d, 8)` | `(ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x135, 4)` | Direct function call |
| 18 | `0x69ed44` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000005d, 8)` | Type cast without changing bit representation |
| 19 | `0x69ed48` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x69ed50` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar1 | (register, 0x4000, 8) | ? | — | 67 | 98 | 31 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 29 | 131 | 102 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 43 | 132 | 89 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 98 | 133 | 35 |
| this | (register, 0x4000, 8) | ? | — | 125 | 129 | 4 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pCVar1 | CTaskSimpleHoldEntity * | (register, 0x4000, 8) |
| pCVar1 | CTaskSimpleHoldEntity * | (register, 0x4000, 8) |
| pCVar1 | CTaskSimpleHoldEntity * | (register, 0x4000, 8) |
| pCVar1 | CTaskSimpleHoldEntity * | (register, 0x4000, 8) |
| this | CPed * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar1 | (register, 0x4000, 8) | 0x69ed48 | RETURN@0x69ed50 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 13

## Decompiler AST

Nodes: 47 | Edges: 46

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x69ed00 | — |
| block_1 | BlockNode | B1 | 0x69ed24 | — |
| block_2 | BlockNode | B2 | 0x69ed38 | — |
| block_3 | BlockNode | B3 | 0x69ed48 | — |
| stmt_0 | StmtNode | load | 0x69ed10 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x69ed10 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x538, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x69ed18 | 2 |
| expr_5 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_6 | StmtNode | call | 0x69ed1c | 3 |
| expr_7 | ExprNode | (unique, 0x1000004d, 8) (ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x1... | — | — |
| stmt_8 | StmtNode | assignment | 0x69ed1c | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (unique, 0x1000004d, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x69ed20 | 5 |
| expr_11 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | branch | 0x69ed20 | 6 |
| expr_13 | ExprNode | None (ram, 0x69ed48, 1), (unique, 0x31400, 1) | — | — |
| stmt_14 | StmtNode | load | 0x69ed24 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x69ed24 | 8 |
| expr_17 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x538, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x69ed2c | 9 |
| expr_19 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_20 | StmtNode | call | 0x69ed30 | 10 |
| expr_21 | ExprNode | (unique, 0x10000055, 8) (ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x1... | — | — |
| stmt_22 | StmtNode | assignment | 0x69ed30 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 8) (unique, 0x10000055, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x69ed34 | 12 |
| expr_25 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | branch | 0x69ed34 | 13 |
| expr_27 | ExprNode | None (ram, 0x69ed48, 1), (unique, 0x31400, 1) | — | — |
| stmt_28 | StmtNode | load | 0x69ed38 | 14 |
| expr_29 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x69ed38 | 15 |
| expr_31 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x538, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x69ed40 | 16 |
| expr_33 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_34 | StmtNode | call | 0x69ed44 | 17 |
| expr_35 | ExprNode | (unique, 0x1000005d, 8) (ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x1... | — | — |
| stmt_36 | StmtNode | assignment | 0x69ed44 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 8) (unique, 0x1000005d, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x69ed48 | 19 |
| expr_39 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_40 | StmtNode | return | 0x69ed50 | 20 |
| expr_41 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x69ed10 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x69ed10 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x538, 8) | inferred |
| 2 | 0x69ed18 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 3 | 0x69ed1c | (unique, 0x1000004d, 8) = (ram, 0x31aee0, 8)((unique, 0x23700, 8), (const, 0x133, 4)) | (unique, 0x1000004d, 8) | (ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x133, 4) | inferred |
| 4 | 0x69ed1c | (register, 0x4000, 8) = cast((unique, 0x1000004d, 8)) | (register, 0x4000, 8) | (unique, 0x1000004d, 8) | inferred |
| 5 | 0x69ed20 | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x69ed20 | if ((unique, 0x31400, 1)) goto (ram, 0x69ed48, 1) |  | (ram, 0x69ed48, 1), (unique, 0x31400, 1) | inferred |
| 7 | 0x69ed24 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 8 | 0x69ed24 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x538, 8) | inferred |
| 9 | 0x69ed2c | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 10 | 0x69ed30 | (unique, 0x10000055, 8) = (ram, 0x31aee0, 8)((unique, 0x23700, 8), (const, 0x134, 4)) | (unique, 0x10000055, 8) | (ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x134, 4) | inferred |
| 11 | 0x69ed30 | (register, 0x4000, 8) = cast((unique, 0x10000055, 8)) | (register, 0x4000, 8) | (unique, 0x10000055, 8) | inferred |
| 12 | 0x69ed34 | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 13 | 0x69ed34 | if ((unique, 0x31400, 1)) goto (ram, 0x69ed48, 1) |  | (ram, 0x69ed48, 1), (unique, 0x31400, 1) | inferred |
| 14 | 0x69ed38 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 15 | 0x69ed38 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x538, 8) | inferred |
| 16 | 0x69ed40 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 17 | 0x69ed44 | (unique, 0x1000005d, 8) = (ram, 0x31aee0, 8)((unique, 0x23700, 8), (const, 0x135, 4)) | (unique, 0x1000005d, 8) | (ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x135, 4) | inferred |
| 18 | 0x69ed44 | (register, 0x4000, 8) = cast((unique, 0x1000005d, 8)) | (register, 0x4000, 8) | (unique, 0x1000005d, 8) | inferred |
| 19 | 0x69ed48 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 20 | 0x69ed50 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x69ed00\n0x69ed20"]
    BB1["Block 1\n0x69ed24\n0x69ed34"]
    BB2["Block 2\n0x69ed38\n0x69ed44"]
    BB3["Block 3\n0x69ed48\n0x69ed50"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x69ed00 | 0x69ed20 | 0 | 2 |
| 1 | 0x69ed24 | 0x69ed34 | 1 | 2 |
| 2 | 0x69ed38 | 0x69ed44 | 1 | 1 |
| 3 | 0x69ed48 | 0x69ed50 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x69ed00\n0x69ed23"]
    BB1["Block 1\n0x69ed24\n0x69ed37"]
    BB2["Block 2\n0x69ed38\n0x69ed47"]
    BB3["Block 3\n0x69ed48\n0x69ed53"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x69ed00 | 0x69ed23 | 9 |
| 1 | 0x69ed24 | 0x69ed37 | 5 |
| 2 | 0x69ed38 | 0x69ed47 | 4 |
| 3 | 0x69ed48 | 0x69ed53 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31aee0, 8) |
| call_arg | callee: (ram, 0x31aee0, 8) |
| call_arg | callee: (ram, 0x31aee0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetHoldingTask["GetHoldingTask"]
    GetHoldingTask_caller["GetHoldingTask"]
    GetHoldingTask_caller --> GetHoldingTask
    FindActiveTaskByType_callee["FindActiveTaskByType"]
    GetHoldingTask -->|"call"| FindActiveTaskByType_callee
    FindActiveTaskByType_callee["FindActiveTaskByType"]
    GetHoldingTask -->|"call"| FindActiveTaskByType_callee
    FindActiveTaskByType_callee["FindActiveTaskByType"]
    GetHoldingTask -->|"call"| FindActiveTaskByType_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetHoldingTask` | `CPed` | `0x3268e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindActiveTaskByType` | `CTaskManager` | `0x31aee0` | `0x69ed1c` | No | Yes | FindActiveTaskByType |
| `FindActiveTaskByType` | `CTaskManager` | `0x31aee0` | `0x69ed30` | No | Yes | FindActiveTaskByType |
| `FindActiveTaskByType` | `CTaskManager` | `0x31aee0` | `0x69ed44` | No | Yes | FindActiveTaskByType |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x944520` | — | — | DATA | No | Yes |
| `0x3268ec` | CPed::GetHoldingTask | CPed | COMPUTED_CALL | Yes | Yes |
| `0x87ce38` | — | — | INDIRECTION | No | Yes |
| `0x8e2e78` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CPed::GetHoldingTask | CPed | WRITE | Yes | Yes |

## Class Context: `CPed`

```mermaid
classDiagram
    class CPed {
        CPhysical super_CPhysical
        CAEPedAudioEntity m_PedAudioEntity
        undefined ?
        undefined ?
        undefined ?
        UseFreeAimMagnetize()
        ReplaceWeaponForScriptedCutscene()
        DisablePedSpeechForScriptSpeech()
        GetWeaponSkill()
        AttachPedToBike()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x931f20`
