# Function: `DecrementStat`

> **Qualified Name:** `CStats::DecrementStat`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32a100` |
| **Signature** | `void DecrementStat(UInt16 index, float amount)` |
| **Return Type** | `void` |
| **Namespace** | `CStats` |
| **Class** | `CStats` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32a100` .. `0x32a10f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32a100
 * Qualified namespace: CStats
 * Class / struct (namespace): CStats
 * Signature: void DecrementStat(UInt16 index, float amount)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: DecrementStat @ 0x5fb248 | CStats
 * TYPE: float | float
 * TYPE: typedef UInt16 word | typedef UInt16 word
 */

void CStats::DecrementStat(UInt16 index,float amount)

{
  DecrementStat(index,amount);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32a10c` | **CALL** | `` | `(ram, 0x5fb248, 8), (register, 0x4000, 2), (register, 0x5000, 4)` | Direct function call |
| 1 | `0x32a10c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| amount | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |
| index | (register, 0x4000, 2) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| amount | float | 1 |
| index | typedef UInt16 word | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32a100 | — |
| stmt_0 | StmtNode | call | 0x32a10c | 0 |
| expr_1 | ExprNode | None (ram, 0x5fb248, 8), (register, 0x4000, 2), (register, 0x5000, 4) | — | — |
| stmt_2 | StmtNode | return | 0x32a10c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32a10c | (ram, 0x5fb248, 8)((register, 0x4000, 2), (register, 0x5000, 4)) |  | (ram, 0x5fb248, 8), (register, 0x4000, 2), (register, 0x5000, 4) | inferred |
| 1 | 0x32a10c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32a100\n0x32a10c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32a100 | 0x32a10c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32a100\n0x32a10f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32a100 | 0x32a10f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | amount | float |
| parameter | index | typedef UInt16 word |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5fb248, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    DecrementStat["DecrementStat"]
    Update_caller["Update"]
    Update_caller --> DecrementStat
    ProcessCommands1500To1599_caller["ProcessCommands1500To1599"]
    ProcessCommands1500To1599_caller --> DecrementStat
    WorkOutEnergyFromHunger_caller["WorkOutEnergyFromHunger"]
    WorkOutEnergyFromHunger_caller --> DecrementStat
    RegisterKillByPlayer_caller["RegisterKillByPlayer"]
    RegisterKillByPlayer_caller --> DecrementStat
    RegisterKillNotByPlayer_caller["RegisterKillNotByPlayer"]
    RegisterKillNotByPlayer_caller --> DecrementStat
    DecrementStat_callee["DecrementStat"]
    DecrementStat -->|"call"| DecrementStat_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Update` | `CGangWars` | `0x4d0fa0` |
| `ProcessCommands1500To1599` | `CRunningScript` | `0x521678` |
| `WorkOutEnergyFromHunger` | `CPlayerInfo` | `0x5ef5ac` |
| `RegisterKillByPlayer` | `CDarkel` | `0x4c908c` |
| `RegisterKillNotByPlayer` | `CDarkel` | `0x4c94e4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `DecrementStat` | `CStats` | `0x5fb248` | `0x32a10c` | No | No |  |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4c91c0` | CDarkel::RegisterKillByPlayer | CDarkel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c9544` | CDarkel::RegisterKillNotByPlayer | CDarkel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d1c8c` | CGangWars::Update | CGangWars | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ef738` | CPlayerInfo::WorkOutEnergyFromHunger | CPlayerInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ef828` | CPlayerInfo::WorkOutEnergyFromHunger | CPlayerInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5224c4` | CRunningScript::ProcessCommands1500To1599 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5224f8` | CRunningScript::ProcessCommands1500To1599 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | CStats::DecrementStat | CStats | DATA | Yes | Yes |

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

