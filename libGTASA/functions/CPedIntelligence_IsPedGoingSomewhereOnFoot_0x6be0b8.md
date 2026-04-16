# Function: `IsPedGoingSomewhereOnFoot`

> **Qualified Name:** `CPedIntelligence::IsPedGoingSomewhereOnFoot`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6be0b8` |
| **Signature** | `bool IsPedGoingSomewhereOnFoot(CPedIntelligence * this)` |
| **Return Type** | `bool` |
| **Namespace** | `CPedIntelligence` |
| **Class** | `CPedIntelligence` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 10 |
| **Body Range** | `0x6be0b8` .. `0x6be0df` |

## Function Metadata

**Comment:**

PedIntelligence.cpp:5007
DWARF DIE: de9878
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool IsPedGoingSomewhereOnFoot(CPedIntelligence * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6be0b8
 * Qualified namespace: CPedIntelligence
 * Class / struct (namespace): CPedIntelligence
 * Signature: bool IsPedGoingSomewhereOnFoot(CPedIntelligence * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetSimplestActiveTask @ 0x31ac20 | CTaskManager
 * CALLEE: IsGoToTask @ 0x31ec90 | CTask
 * TYPE: CTask * | CTask
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: bool | bool
 * TYPE: CPedIntelligence * | CPedIntelligence
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PedIntelligence.cpp:5007
   DWARF DIE: de9878
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool IsPedGoingSomewhereOnFoot(CPedIntelligence * this) */

bool __thiscall CPedIntelligence::IsPedGoingSomewhereOnFoot(CPedIntelligence *this)

{
  bool bVar1;
  bool8 bVar2;
  CTask *pTask;
  
                    /* Unresolved local var: CTask * pSimplestTask@[???] */
                    /* Begin: inline CTask * GetTaskActiveSimplest(CPedIntelligence * this) */
  pTask = CTaskManager::GetSimplestActiveTask(&this->m_taskManager);
  bVar1 = false;
  if (pTask != (CTask *)0x0) {
    bVar2 = CTask::IsGoToTask(pTask);
    bVar1 = bVar2 != '\0';
  }
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6be0c0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x6be0c4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31ac20, 8), (unique, 0x23700, 8)` | Direct function call |
| 2 | `0x6be0c8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x6be0c8` | **CBRANCH** | `` | `(ram, 0x6be0d8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x6be0c8` | **COPY** | `(unique, 0x10000013, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 5 | `0x6be0cc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31ec90, 8), (register, 0x4000, 8)` | Direct function call |
| 6 | `0x6be0d0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 7 | `0x6be0d8` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(unique, 0x10000013, 1), (register, 0x108, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x6be0dc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 9 | `0x6be0dc` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pTask | (register, 0x4000, 8) | ? | — | 15 | 19 | 4 |
| bVar2 | (register, 0x4000, 1) | ? | — | 19 | 22 | 3 |
| bVar1 | (unique, 0x10000013, 1) | ? | — | 89 | 90 | 1 |
| bVar1 | (register, 0x108, 1) | ? | — | 22 | 89 | 67 |
| bVar1 | (register, 0x4000, 1) | ? | — | 72 | 89 | 17 |
| this | (register, 0x4000, 8) | ? | — | 91 | 91 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPedIntelligence * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar2 | typedef bool8 uchar | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | 0x6be0d8 | COPY@0x6be0dc |

### SSA Def-Use Graph

Nodes: 6 | Edges: 12

## Decompiler AST

Nodes: 24 | Edges: 23

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6be0b8 | — |
| block_1 | BlockNode | B1 | 0x6be0cc | — |
| block_2 | BlockNode | B2 | 0x6be0d8 | — |
| stmt_0 | StmtNode | assignment | 0x6be0c0 | 0 |
| expr_1 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_2 | StmtNode | call | 0x6be0c4 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 8) (ram, 0x31ac20, 8), (unique, 0x23700, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6be0c8 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x6be0c8 | 3 |
| expr_7 | ExprNode | None (ram, 0x6be0d8, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x6be0c8 | 4 |
| expr_9 | ExprNode | (unique, 0x10000013, 1) (const, 0x0, 1) | — | — |
| stmt_10 | StmtNode | call | 0x6be0cc | 5 |
| expr_11 | ExprNode | (register, 0x4000, 1) (ram, 0x31ec90, 8), (register, 0x4000, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6be0d0 | 6 |
| expr_13 | ExprNode | (register, 0x108, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x6be0d8 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 1) (unique, 0x10000013, 1), (register, 0x108, 1) | — | — |
| stmt_16 | StmtNode | return | 0x6be0dc | 8 |
| expr_17 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x6be0dc | 9 |
| expr_19 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6be0c0 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 1 | 0x6be0c4 | (register, 0x4000, 8) = (ram, 0x31ac20, 8)((unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x31ac20, 8), (unique, 0x23700, 8) | inferred |
| 2 | 0x6be0c8 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x6be0c8 | if ((unique, 0x31600, 1)) goto (ram, 0x6be0d8, 1) |  | (ram, 0x6be0d8, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x6be0c8 | (unique, 0x10000013, 1) = copy((const, 0x0, 1)) | (unique, 0x10000013, 1) | (const, 0x0, 1) | inferred |
| 5 | 0x6be0cc | (register, 0x4000, 1) = (ram, 0x31ec90, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x31ec90, 8), (register, 0x4000, 8) | inferred |
| 6 | 0x6be0d0 | (register, 0x108, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 7 | 0x6be0d8 | (register, 0x4000, 1) = phi((unique, 0x10000013, 1), (register, 0x108, 1)) | (register, 0x4000, 1) | (unique, 0x10000013, 1), (register, 0x108, 1) | inferred |
| 8 | 0x6be0dc | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 9 | 0x6be0dc | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x6be0b8\n0x6be0c8"]
    BB1["Block 1\n0x6be0cc\n0x6be0d4"]
    BB2["Block 2\n0x6be0d8\n0x6be0dc"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6be0b8 | 0x6be0c8 | 0 | 2 |
| 1 | 0x6be0cc | 0x6be0d4 | 1 | 1 |
| 2 | 0x6be0d8 | 0x6be0dc | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x6be0b8\n0x6be0cb"]
    BB1["Block 1\n0x6be0cc\n0x6be0d7"]
    BB2["Block 2\n0x6be0d8\n0x6be0df"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6be0b8 | 0x6be0cb | 5 |
| 1 | 0x6be0cc | 0x6be0d7 | 3 |
| 2 | 0x6be0d8 | 0x6be0df | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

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
    IsPedGoingSomewhereOnFoot["IsPedGoingSomewhereOnFoot"]
    GetSimplestActiveTask_callee["GetSimplestActiveTask"]
    IsPedGoingSomewhereOnFoot -->|"call"| GetSimplestActiveTask_callee
    IsGoToTask_callee["IsGoToTask"]
    IsPedGoingSomewhereOnFoot -->|"call"| IsGoToTask_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetSimplestActiveTask` | `CTaskManager` | `0x31ac20` | `0x6be0c4` | No | Yes | GetSimplestActiveTask |
| `IsGoToTask` | `CTask` | `0x31ec90` | `0x6be0cc` | No | Yes | IsGoToTask |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87dc28` | — | — | INDIRECTION | No | Yes |
| `0x8e68d8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xfffffffffffffff0` | — | CPedIntelligence::IsPedGoingSomewhereOnFoot | CPedIntelligence | WRITE | Yes | Yes |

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

