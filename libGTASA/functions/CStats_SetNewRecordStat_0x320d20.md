# Function: `SetNewRecordStat`

> **Qualified Name:** `CStats::SetNewRecordStat`

| Property | Value |
| -------- | ----- |
| **Address** | `0x320d20` |
| **Signature** | `void SetNewRecordStat(UInt16 index, float NewLevel)` |
| **Return Type** | `void` |
| **Namespace** | `CStats` |
| **Class** | `CStats` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x320d20` .. `0x320d2f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x320d20
 * Qualified namespace: CStats
 * Class / struct (namespace): CStats
 * Signature: void SetNewRecordStat(UInt16 index, float NewLevel)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetNewRecordStat @ 0x5fb4f0 | CStats
 * TYPE: float | float
 * TYPE: typedef UInt16 word | typedef UInt16 word
 */

void CStats::SetNewRecordStat(UInt16 index,float NewLevel)

{
  SetNewRecordStat(index,NewLevel);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x320d2c` | **CALL** | `` | `(ram, 0x5fb4f0, 8), (register, 0x4000, 2), (register, 0x5000, 4)` | Direct function call |
| 1 | `0x320d2c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| NewLevel | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |
| index | (register, 0x4000, 2) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| NewLevel | float | 1 |
| index | typedef UInt16 word | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x320d20 | — |
| stmt_0 | StmtNode | call | 0x320d2c | 0 |
| expr_1 | ExprNode | None (ram, 0x5fb4f0, 8), (register, 0x4000, 2), (register, 0x5000, 4) | — | — |
| stmt_2 | StmtNode | return | 0x320d2c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x320d2c | (ram, 0x5fb4f0, 8)((register, 0x4000, 2), (register, 0x5000, 4)) |  | (ram, 0x5fb4f0, 8), (register, 0x4000, 2), (register, 0x5000, 4) | inferred |
| 1 | 0x320d2c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x320d20\n0x320d2c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x320d20 | 0x320d2c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x320d20\n0x320d2f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x320d20 | 0x320d2f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | NewLevel | float |
| parameter | index | typedef UInt16 word |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5fb4f0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetNewRecordStat["SetNewRecordStat"]
    Process_caller["Process"]
    Process_caller --> SetNewRecordStat
    ProcessCommands1500To1599_caller["ProcessCommands1500To1599"]
    ProcessCommands1500To1599_caller --> SetNewRecordStat
    Update_caller["Update"]
    Update_caller --> SetNewRecordStat
    SetNewRecordStat_callee["SetNewRecordStat"]
    SetNewRecordStat -->|"call"| SetNewRecordStat_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Process` | `CPlayerInfo` | `0x5ed8b0` |
| `ProcessCommands1500To1599` | `CRunningScript` | `0x521678` |
| `Update` | `CWanted` | `0x604f00` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetNewRecordStat` | `CStats` | `0x5fb4f0` | `0x320d2c` | No | No |  |

## Reference Graph

**Incoming:** 9 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5eda64` | CPlayerInfo::Process | CPlayerInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5eda70` | CPlayerInfo::Process | CPlayerInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ee43c` | CPlayerInfo::Process | CPlayerInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ee448` | CPlayerInfo::Process | CPlayerInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ee8b0` | CPlayerInfo::Process | CPlayerInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ee8bc` | CPlayerInfo::Process | CPlayerInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x604f54` | CWanted::Update | CWanted | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52252c` | CRunningScript::ProcessCommands1500To1599 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x522550` | CRunningScript::ProcessCommands1500To1599 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | CStats::SetNewRecordStat | CStats | DATA | Yes | Yes |

## Class Context: `CStats`

```mermaid
classDiagram
    class CStats {
        undefined ?
        GetFatAndMuscleModifier()
        FindCriminalRatingNumber()
        UpdateStatsWhenSprinting()
        Init()
        UpdateStatsWhenCycling()
    }
    note "No inheritance relations found"
```

