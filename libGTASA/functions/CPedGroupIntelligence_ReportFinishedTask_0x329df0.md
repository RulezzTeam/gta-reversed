# Function: `ReportFinishedTask`

> **Qualified Name:** `CPedGroupIntelligence::ReportFinishedTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x329df0` |
| **Signature** | `bool ReportFinishedTask(CPedGroupIntelligence * this, CPed * pPed, CTask * finishedTask)` |
| **Return Type** | `bool` |
| **Namespace** | `CPedGroupIntelligence` |
| **Class** | `CPedGroupIntelligence` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x329df0` .. `0x329dff` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x329df0
 * Qualified namespace: CPedGroupIntelligence
 * Class / struct (namespace): CPedGroupIntelligence
 * Signature: bool ReportFinishedTask(CPedGroupIntelligence * this, CPed * pPed, CTask * finishedTask)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ReportFinishedTask @ 0x6ad9a4 | CPedGroupIntelligence
 * TYPE: bool | bool
 * TYPE: CPedGroupIntelligence * | CPedGroupIntelligence
 * TYPE: CTask * | CTask
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

bool __thiscall
CPedGroupIntelligence::ReportFinishedTask
          (CPedGroupIntelligence *this,CPed *pPed,CTask *finishedTask)

{
  bool bVar1;
  
  bVar1 = ReportFinishedTask(this,pPed,finishedTask);
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x329dfc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x6ad9a4, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x329dfc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x329dfc` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | ? | — | 11 | 21 | 10 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| finishedTask | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| pPed | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPedGroupIntelligence * | 1 |
| finishedTask | CTask * | 1 |
| pPed | CPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 4 | Edges: 5

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x329df0 | — |
| stmt_0 | StmtNode | call | 0x329dfc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x6ad9a4, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x329dfc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x329dfc | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x329dfc | (register, 0x4000, 1) = (ram, 0x6ad9a4, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8)) | (register, 0x4000, 1) | (ram, 0x6ad9a4, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x329dfc | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x329dfc | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x329df0\n0x329dfc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x329df0 | 0x329dfc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x329df0\n0x329dff"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x329df0 | 0x329dff | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPedGroupIntelligence * |
| parameter | finishedTask | CTask * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6ad9a4, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ReportFinishedTask["ReportFinishedTask"]
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> ReportFinishedTask
    MonitorSecondaryGroupTask_caller["MonitorSecondaryGroupTask"]
    MonitorSecondaryGroupTask_caller --> ReportFinishedTask
    MakeAbortable_caller["MakeAbortable"]
    MakeAbortable_caller --> ReportFinishedTask
    ReportFinishedTask_callee["ReportFinishedTask"]
    ReportFinishedTask -->|"call"| ReportFinishedTask_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateNextSubTask` | `CTaskComplexBeInGroup` | `0x6f5570` |
| `MonitorSecondaryGroupTask` | `CTaskComplexBeInGroup` | `0x6f56e0` |
| `MakeAbortable` | `CTaskComplexBeInGroup` | `0x6f54b8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ReportFinishedTask` | `CPedGroupIntelligence` | `0x6ad9a4` | `0x329dfc` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6f5518` | CTaskComplexBeInGroup::MakeAbortable | CTaskComplexBeInGroup | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f553c` | CTaskComplexBeInGroup::MakeAbortable | CTaskComplexBeInGroup | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f55a8` | CTaskComplexBeInGroup::CreateNextSubTask | CTaskComplexBeInGroup | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f5768` | CTaskComplexBeInGroup::MonitorSecondaryGroupTask | CTaskComplexBeInGroup | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x945000` | — | CPedGroupIntelligence::ReportFinishedTask | CPedGroupIntelligence | DATA | Yes | Yes |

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

