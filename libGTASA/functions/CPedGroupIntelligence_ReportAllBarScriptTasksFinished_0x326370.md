# Function: `ReportAllBarScriptTasksFinished`

> **Qualified Name:** `CPedGroupIntelligence::ReportAllBarScriptTasksFinished`

| Property | Value |
| -------- | ----- |
| **Address** | `0x326370` |
| **Signature** | `void ReportAllBarScriptTasksFinished(CPedGroupIntelligence * this)` |
| **Return Type** | `void` |
| **Namespace** | `CPedGroupIntelligence` |
| **Class** | `CPedGroupIntelligence` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x326370` .. `0x32637f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x326370
 * Qualified namespace: CPedGroupIntelligence
 * Class / struct (namespace): CPedGroupIntelligence
 * Signature: void ReportAllBarScriptTasksFinished(CPedGroupIntelligence * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ReportAllBarScriptTasksFinished @ 0x6add60 | CPedGroupIntelligence
 * TYPE: CPedGroupIntelligence * | CPedGroupIntelligence
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall CPedGroupIntelligence::ReportAllBarScriptTasksFinished(CPedGroupIntelligence *this)

{
  ReportAllBarScriptTasksFinished(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32637c` | **CALL** | `` | `(ram, 0x6add60, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32637c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPedGroupIntelligence * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x326370 | — |
| stmt_0 | StmtNode | call | 0x32637c | 0 |
| expr_1 | ExprNode | None (ram, 0x6add60, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32637c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32637c | (ram, 0x6add60, 8)((register, 0x4000, 8)) |  | (ram, 0x6add60, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32637c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x326370\n0x32637c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x326370 | 0x32637c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x326370\n0x32637f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x326370 | 0x32637f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPedGroupIntelligence * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6add60, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ReportAllBarScriptTasksFinished["ReportAllBarScriptTasksFinished"]
    PlayerWantsToAttack_caller["PlayerWantsToAttack"]
    PlayerWantsToAttack_caller --> ReportAllBarScriptTasksFinished
    ReportAllBarScriptTasksFinished_callee["ReportAllBarScriptTasksFinished"]
    ReportAllBarScriptTasksFinished -->|"call"| ReportAllBarScriptTasksFinished_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `PlayerWantsToAttack` | `CPlayerPed` | `0x6c8358` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ReportAllBarScriptTasksFinished` | `CPedGroupIntelligence` | `0x6add60` | `0x32637c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6c83c0` | CPlayerPed::PlayerWantsToAttack | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x944000` | — | CPedGroupIntelligence::ReportAllBarScriptTasksFinished | CPedGroupIntelligence | DATA | Yes | Yes |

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

