# Function: `SetMaximumWantedLevel`

> **Qualified Name:** `CWanted::SetMaximumWantedLevel`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31a8d0` |
| **Signature** | `void SetMaximumWantedLevel(Int32 NewMaxLev)` |
| **Return Type** | `void` |
| **Namespace** | `CWanted` |
| **Class** | `CWanted` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31a8d0` .. `0x31a8df` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31a8d0
 * Qualified namespace: CWanted
 * Class / struct (namespace): CWanted
 * Signature: void SetMaximumWantedLevel(Int32 NewMaxLev)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetMaximumWantedLevel @ 0x605e84 | CWanted
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 */

void CWanted::SetMaximumWantedLevel(Int32 NewMaxLev)

{
  SetMaximumWantedLevel(NewMaxLev);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31a8dc` | **CALL** | `` | `(ram, 0x605e84, 8), (register, 0x4000, 4)` | Direct function call |
| 1 | `0x31a8dc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| NewMaxLev | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| NewMaxLev | typedef Int32 sdword | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31a8d0 | — |
| stmt_0 | StmtNode | call | 0x31a8dc | 0 |
| expr_1 | ExprNode | None (ram, 0x605e84, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | return | 0x31a8dc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31a8dc | (ram, 0x605e84, 8)((register, 0x4000, 4)) |  | (ram, 0x605e84, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x31a8dc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31a8d0\n0x31a8dc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31a8d0 | 0x31a8dc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31a8d0\n0x31a8df"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31a8d0 | 0x31a8df | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | NewMaxLev | typedef Int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x605e84, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetMaximumWantedLevel["SetMaximumWantedLevel"]
    Update_caller["Update"]
    Update_caller --> SetMaximumWantedLevel
    ProcessCommands400To499_caller["ProcessCommands400To499"]
    ProcessCommands400To499_caller --> SetMaximumWantedLevel
    SetMaximumWantedLevel_callee["SetMaximumWantedLevel"]
    SetMaximumWantedLevel -->|"call"| SetMaximumWantedLevel_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Update` | `CPad` | `0x5db63c` |
| `ProcessCommands400To499` | `CRunningScript` | `0x50e7b8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetMaximumWantedLevel` | `CWanted` | `0x605e84` | `0x31a8dc` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5dbb8c` | CPad::Update | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dbbbc` | CPad::Update | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50f02c` | CRunningScript::ProcessCommands400To499 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93e000` | — | CWanted::SetMaximumWantedLevel | CWanted | DATA | Yes | Yes |

## Class Context: `CWanted`

```mermaid
classDiagram
    class CWanted {
        int32 m_nWantedLevel
        int32 m_nWantedLevelBeforeParole
        uint32 m_LastTimeWantedDecreased
        uint32 m_LastTimeWantedLevelChanged
        UInt32 m_TimeOfParole
        AreArmyRequired()
        SetWantedLevelNoDrop()
        WorkOutPolicePresence()
        NumOfHelisRequired()
        SetMaximumWantedLevel()
    }
    note "No inheritance relations found"
```

