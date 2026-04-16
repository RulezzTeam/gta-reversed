# Function: `SetSpecificZoneToTriggerGangWar`

> **Qualified Name:** `CGangWars::SetSpecificZoneToTriggerGangWar`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3314a0` |
| **Signature** | `void SetSpecificZoneToTriggerGangWar(Int32 Zone)` |
| **Return Type** | `void` |
| **Namespace** | `CGangWars` |
| **Class** | `CGangWars` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3314a0` .. `0x3314af` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3314a0
 * Qualified namespace: CGangWars
 * Class / struct (namespace): CGangWars
 * Signature: void SetSpecificZoneToTriggerGangWar(Int32 Zone)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetSpecificZoneToTriggerGangWar @ 0x4d3de4 | CGangWars
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 */

void CGangWars::SetSpecificZoneToTriggerGangWar(Int32 Zone)

{
  SetSpecificZoneToTriggerGangWar(Zone);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3314ac` | **CALL** | `` | `(ram, 0x4d3de4, 8), (register, 0x4000, 4)` | Direct function call |
| 1 | `0x3314ac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| Zone | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Zone | typedef Int32 sdword | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3314a0 | — |
| stmt_0 | StmtNode | call | 0x3314ac | 0 |
| expr_1 | ExprNode | None (ram, 0x4d3de4, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | return | 0x3314ac | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3314ac | (ram, 0x4d3de4, 8)((register, 0x4000, 4)) |  | (ram, 0x4d3de4, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x3314ac | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3314a0\n0x3314ac"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3314a0 | 0x3314ac | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3314a0\n0x3314af"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3314a0 | 0x3314af | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Zone | typedef Int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4d3de4, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetSpecificZoneToTriggerGangWar["SetSpecificZoneToTriggerGangWar"]
    ProcessCommands2300To2399_caller["ProcessCommands2300To2399"]
    ProcessCommands2300To2399_caller --> SetSpecificZoneToTriggerGangWar
    SetSpecificZoneToTriggerGangWar_callee["SetSpecificZoneToTriggerGangWar"]
    SetSpecificZoneToTriggerGangWar -->|"call"| SetSpecificZoneToTriggerGangWar_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessCommands2300To2399` | `CRunningScript` | `0x5065f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetSpecificZoneToTriggerGangWar` | `CGangWars` | `0x4d3de4` | `0x3314ac` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5069d8` | CRunningScript::ProcessCommands2300To2399 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x949000` | — | CGangWars::SetSpecificZoneToTriggerGangWar | CGangWars | DATA | Yes | Yes |

## Class Context: `CGangWars`

```mermaid
classDiagram
    class CGangWars {
        undefined ?
        GangWarFightingGoingOn()
        TellStreamingWhichGangsAreNeeded()
        AddKillToProvocation()
        GangWarGoingOn()
        Load()
    }
    note "No inheritance relations found"
```

