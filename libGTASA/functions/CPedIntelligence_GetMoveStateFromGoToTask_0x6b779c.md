# Function: `GetMoveStateFromGoToTask`

> **Qualified Name:** `CPedIntelligence::GetMoveStateFromGoToTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6b779c` |
| **Signature** | `int GetMoveStateFromGoToTask(CPedIntelligence * this)` |
| **Return Type** | `int` |
| **Namespace** | `CPedIntelligence` |
| **Class** | `CPedIntelligence` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 17 |
| **Body Range** | `0x6b779c` .. `0x6b77df` |

## Function Metadata

**Comment:**

PedIntelligence.cpp:5023
DWARF DIE: dde3c6
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: int GetMoveStateFromGoToTask(CPedIntelligence * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6b779c
 * Qualified namespace: CPedIntelligence
 * Class / struct (namespace): CPedIntelligence
 * Signature: int GetMoveStateFromGoToTask(CPedIntelligence * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetSimplestActiveTask @ 0x31ac20 | CTaskManager
 * CALLEE: IsGoToTask @ 0x31ec90 | CTask
 * TYPE: int | int
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: CTask * | CTask
 * TYPE: CPedIntelligence * | CPedIntelligence
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PedIntelligence.cpp:5023
   DWARF DIE: dde3c6
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: int GetMoveStateFromGoToTask(CPedIntelligence * this) */

int __thiscall CPedIntelligence::GetMoveStateFromGoToTask(CPedIntelligence *this)

{
  bool8 bVar1;
  int iVar2;
  CTask *pTask;
  
                    /* Unresolved local var: CTask * pSimplestTask@[???] */
                    /* Begin: inline CTask * GetTaskActiveSimplest(CPedIntelligence * this) */
  pTask = CTaskManager::GetSimplestActiveTask(&this->m_taskManager);
  if ((pTask == (CTask *)0x0) || (bVar1 = CTask::IsGoToTask(pTask), bVar1 == '\0')) {
    iVar2 = 1;
  }
  else {
                    /* Begin: lexical_block_1
                       Unresolved local var: CTaskSimpleGoTo * taskGoTo@[???]
                       Begin: inline int GetMoveState(CTaskSimpleGoTo * this) */
    iVar2 = *(int *)&pTask[1]._vptr_CTask;
  }
  return iVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6b77a8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x6b77ac` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31ac20, 8), (unique, 0x23700, 8)` | Direct function call |
| 2 | `0x6b77b4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3 | `0x6b77b4` | **CBRANCH** | `` | `(ram, 0x6b77d0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x6b77bc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31ec90, 8), (register, 0x4000, 8)` | Direct function call |
| 5 | `0x6b77c4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 6 | `0x6b77c4` | **CBRANCH** | `` | `(ram, 0x6b77d0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 7 | `0x6b77c8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000002a, 8)` | Load value from memory address |
| 8 | `0x6b77c8` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x6b77c8` | **PTRSUB** | `(unique, 0x10000022, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x6b77c8` | **CAST** | `(unique, 0x1000002a, 8)` | `(unique, 0x10000022, 8)` | Type cast without changing bit representation |
| 11 | `0x6b77cc` | **BRANCH** | `` | `(ram, 0x6b77d4, 1)` | Unconditional jump to target address |
| 12 | `0x6b77d0` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 13 | `0x6b77d4` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(unique, 0x48f00, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x6b77dc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 15 | `0x6b77dc` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar2 | (unique, 0x48f00, 4) | ? | — | 36 | 98 | 62 |
| iVar2 | (register, 0x4000, 4) | ? | — | 84 | 98 | 14 |
| iVar2 | (register, 0x4000, 4) | ? | — | 98 | 99 | 1 |
| bVar1 | (register, 0x4000, 1) | ? | — | 30 | 33 | 3 |
| pTask | (register, 0x4000, 8) | ? | — | 24 | 113 | 89 |
| this | (register, 0x4000, 8) | ? | — | 112 | 112 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPedIntelligence * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar2 | int | (register, 0x4000, 4) |
| iVar2 | int | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar2 | (register, 0x4000, 4) | 0x6b77d4 | COPY@0x6b77dc |

### SSA Def-Use Graph

Nodes: 6 | Edges: 13

## Decompiler AST

Nodes: 38 | Edges: 37

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6b779c | — |
| block_1 | BlockNode | B1 | 0x6b77b8 | — |
| block_2 | BlockNode | B2 | 0x6b77d0 | — |
| block_3 | BlockNode | B3 | 0x6b77c8 | — |
| block_4 | BlockNode | B4 | 0x6b77d4 | — |
| stmt_0 | StmtNode | assignment | 0x6b77a8 | 0 |
| expr_1 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_2 | StmtNode | call | 0x6b77ac | 1 |
| expr_3 | ExprNode | (register, 0x4000, 8) (ram, 0x31ac20, 8), (unique, 0x23700, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6b77b4 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x6b77b4 | 3 |
| expr_7 | ExprNode | None (ram, 0x6b77d0, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | call | 0x6b77bc | 4 |
| expr_9 | ExprNode | (register, 0x4000, 1) (ram, 0x31ec90, 8), (register, 0x4000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6b77c4 | 5 |
| expr_11 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_12 | StmtNode | branch | 0x6b77c4 | 6 |
| expr_13 | ExprNode | None (ram, 0x6b77d0, 1), (unique, 0x31500, 1) | — | — |
| stmt_14 | StmtNode | load | 0x6b77c8 | 7 |
| expr_15 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000002a, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6b77c8 | 8 |
| expr_17 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6b77c8 | 9 |
| expr_19 | ExprNode | (unique, 0x10000022, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6b77c8 | 10 |
| expr_21 | ExprNode | (unique, 0x1000002a, 8) (unique, 0x10000022, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x6b77cc | 11 |
| expr_23 | ExprNode | None (ram, 0x6b77d4, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x6b77d0 | 12 |
| expr_25 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x6b77d4 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 4) (unique, 0x48f00, 4), (register, 0x4000, 4) | — | — |
| stmt_28 | StmtNode | return | 0x6b77dc | 14 |
| expr_29 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x6b77dc | 15 |
| expr_31 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6b77a8 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 1 | 0x6b77ac | (register, 0x4000, 8) = (ram, 0x31ac20, 8)((unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x31ac20, 8), (unique, 0x23700, 8) | inferred |
| 2 | 0x6b77b4 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x6b77b4 | if ((unique, 0x31600, 1)) goto (ram, 0x6b77d0, 1) |  | (ram, 0x6b77d0, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x6b77bc | (register, 0x4000, 1) = (ram, 0x31ec90, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x31ec90, 8), (register, 0x4000, 8) | inferred |
| 5 | 0x6b77c4 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 6 | 0x6b77c4 | if ((unique, 0x31500, 1)) goto (ram, 0x6b77d0, 1) |  | (ram, 0x6b77d0, 1), (unique, 0x31500, 1) | inferred |
| 7 | 0x6b77c8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000002a, 8) | exact |
| 8 | 0x6b77c8 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 9 | 0x6b77c8 | (unique, 0x10000022, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000022, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 10 | 0x6b77c8 | (unique, 0x1000002a, 8) = cast((unique, 0x10000022, 8)) | (unique, 0x1000002a, 8) | (unique, 0x10000022, 8) | inferred |
| 11 | 0x6b77cc | branch((ram, 0x6b77d4, 1)) |  | (ram, 0x6b77d4, 1) | inferred |
| 12 | 0x6b77d0 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 13 | 0x6b77d4 | (register, 0x4000, 4) = phi((unique, 0x48f00, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (unique, 0x48f00, 4), (register, 0x4000, 4) | inferred |
| 14 | 0x6b77dc | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 15 | 0x6b77dc | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x6b779c\n0x6b77b4"]
    BB1["Block 1\n0x6b77b8\n0x6b77c4"]
    BB2["Block 2\n0x6b77d0\n0x6b77d0"]
    BB3["Block 3\n0x6b77c8\n0x6b77cc"]
    BB4["Block 4\n0x6b77d4\n0x6b77dc"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6b779c | 0x6b77b4 | 0 | 2 |
| 1 | 0x6b77b8 | 0x6b77c4 | 1 | 2 |
| 2 | 0x6b77d0 | 0x6b77d0 | 2 | 1 |
| 3 | 0x6b77c8 | 0x6b77cc | 1 | 1 |
| 4 | 0x6b77d4 | 0x6b77dc | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x6b779c\n0x6b77b7"]
    BB1["Block 1\n0x6b77b8\n0x6b77c7"]
    BB2["Block 2\n0x6b77c8\n0x6b77cf"]
    BB3["Block 3\n0x6b77d0\n0x6b77d3"]
    BB4["Block 4\n0x6b77d4\n0x6b77df"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB4
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6b779c | 0x6b77b7 | 7 |
| 1 | 0x6b77b8 | 0x6b77c7 | 4 |
| 2 | 0x6b77c8 | 0x6b77cf | 2 |
| 3 | 0x6b77d0 | 0x6b77d3 | 1 |
| 4 | 0x6b77d4 | 0x6b77df | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 1 | 3 |
| 0 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPedIntelligence * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31ac20, 8) |
| call_arg | callee: (ram, 0x31ec90, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetMoveStateFromGoToTask["GetMoveStateFromGoToTask"]
    GetMoveStateFromGoToTask_caller["GetMoveStateFromGoToTask"]
    GetMoveStateFromGoToTask_caller --> GetMoveStateFromGoToTask
    GetSimplestActiveTask_callee["GetSimplestActiveTask"]
    GetMoveStateFromGoToTask -->|"call"| GetSimplestActiveTask_callee
    IsGoToTask_callee["IsGoToTask"]
    GetMoveStateFromGoToTask -->|"call"| IsGoToTask_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetMoveStateFromGoToTask` | `CPedIntelligence` | `0x327a60` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetSimplestActiveTask` | `CTaskManager` | `0x31ac20` | `0x6b77ac` | No | Yes | GetSimplestActiveTask |
| `IsGoToTask` | `CTask` | `0x31ec90` | `0x6b77bc` | No | Yes | IsGoToTask |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x944de0` | — | — | DATA | No | Yes |
| `0x327a6c` | CPedIntelligence::GetMoveStateFromGoToTask | CPedIntelligence | COMPUTED_CALL | Yes | Yes |
| `0x87d948` | — | — | INDIRECTION | No | Yes |
| `0x8e5d40` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CPedIntelligence::GetMoveStateFromGoToTask | CPedIntelligence | WRITE | Yes | Yes |

## Class Context: `CPedIntelligence`

```mermaid
classDiagram
    class CPedIntelligence {
        CPed * m_pPed
        CTaskManager m_taskManager
        CEventHandler m_eventHandler
        CEventGroup m_eventGroup
        int m_iDecisionMakerType
        GetUsingParachute()
        TestForStealthKill()
        GetEffectInUse()
        IsInSeeingRange()
        SetSeeingRange()
    }
    note "No inheritance relations found"
```

