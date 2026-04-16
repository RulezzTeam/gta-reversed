# Function: `GetTaskSecondary`

> **Qualified Name:** `CPedGroupIntelligence::GetTaskSecondary`

| Property | Value |
| -------- | ----- |
| **Address** | `0x326df0` |
| **Signature** | `CTask * GetTaskSecondary(CPedGroupIntelligence * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CPedGroupIntelligence` |
| **Class** | `CPedGroupIntelligence` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x326df0` .. `0x326dff` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x326df0
 * Qualified namespace: CPedGroupIntelligence
 * Class / struct (namespace): CPedGroupIntelligence
 * Signature: CTask * GetTaskSecondary(CPedGroupIntelligence * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetTaskSecondary @ 0x6ad634 | CPedGroupIntelligence
 * TYPE: CPed * | CPed
 * TYPE: CTask * | CTask
 * TYPE: CPedGroupIntelligence * | CPedGroupIntelligence
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

CTask * __thiscall CPedGroupIntelligence::GetTaskSecondary(CPedGroupIntelligence *this,CPed *pPed)

{
  CTask *pCVar1;
  
  pCVar1 = GetTaskSecondary(this,pPed);
  return pCVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x326dfc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x6ad634, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x326dfc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pPed | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CPedGroupIntelligence * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pCVar1 | CTask * | (register, 0x4000, 8) |
| this | CPedGroupIntelligence * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x326df0 | — |
| stmt_0 | StmtNode | call | 0x326dfc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x6ad634, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x326dfc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x326dfc | (register, 0x4000, 8) = (ram, 0x6ad634, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x6ad634, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x326dfc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x326df0\n0x326dfc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x326df0 | 0x326dfc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x326df0\n0x326dff"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x326df0 | 0x326dff | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CPedGroupIntelligence * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6ad634, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetTaskSecondary["GetTaskSecondary"]
    MonitorSecondaryGroupTask_caller["MonitorSecondaryGroupTask"]
    MonitorSecondaryGroupTask_caller --> GetTaskSecondary
    GetTaskSecondary_callee["GetTaskSecondary"]
    GetTaskSecondary -->|"call"| GetTaskSecondary_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `MonitorSecondaryGroupTask` | `CTaskComplexBeInGroup` | `0x6f56e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetTaskSecondary` | `CPedGroupIntelligence` | `0x6ad634` | `0x326dfc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6f5718` | CTaskComplexBeInGroup::MonitorSecondaryGroupTask | CTaskComplexBeInGroup | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x944000` | — | CPedGroupIntelligence::GetTaskSecondary | CPedGroupIntelligence | DATA | Yes | Yes |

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

