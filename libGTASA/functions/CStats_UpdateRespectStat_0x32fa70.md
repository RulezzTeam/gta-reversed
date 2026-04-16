# Function: `UpdateRespectStat`

> **Qualified Name:** `CStats::UpdateRespectStat`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32fa70` |
| **Signature** | `void UpdateRespectStat(bool8 reset)` |
| **Return Type** | `void` |
| **Namespace** | `CStats` |
| **Class** | `CStats` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32fa70` .. `0x32fa7f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32fa70
 * Qualified namespace: CStats
 * Class / struct (namespace): CStats
 * Signature: void UpdateRespectStat(bool8 reset)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: UpdateRespectStat @ 0x5fe304 | CStats
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 */

void CStats::UpdateRespectStat(bool8 reset)

{
  UpdateRespectStat(reset);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32fa7c` | **CALL** | `` | `(ram, 0x5fe304, 8), (register, 0x4000, 1)` | Direct function call |
| 1 | `0x32fa7c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| reset | (register, 0x4000, 1) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| reset | typedef bool8 uchar | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32fa70 | — |
| stmt_0 | StmtNode | call | 0x32fa7c | 0 |
| expr_1 | ExprNode | None (ram, 0x5fe304, 8), (register, 0x4000, 1) | — | — |
| stmt_2 | StmtNode | return | 0x32fa7c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32fa7c | (ram, 0x5fe304, 8)((register, 0x4000, 1)) |  | (ram, 0x5fe304, 8), (register, 0x4000, 1) | inferred |
| 1 | 0x32fa7c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32fa70\n0x32fa7c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32fa70 | 0x32fa7c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32fa70\n0x32fa7f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32fa70 | 0x32fa7f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | reset | typedef bool8 uchar |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5fe304, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    UpdateRespectStat["UpdateRespectStat"]
    SettingsBeforeStartingGame_caller["SettingsBeforeStartingGame"]
    SettingsBeforeStartingGame_caller --> UpdateRespectStat
    Update_caller["Update"]
    Update_caller --> UpdateRespectStat
    UpdateRespectStat_callee["UpdateRespectStat"]
    UpdateRespectStat -->|"call"| UpdateRespectStat_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SettingsBeforeStartingGame` | `—` | `0x467a40` |
| `Update` | `CGameLogic` | `0x4cd630` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `UpdateRespectStat` | `CStats` | `0x5fe304` | `0x32fa7c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x467a94` | SettingsBeforeStartingGame | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4cd654` | CGameLogic::Update | CGameLogic | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x948000` | — | CStats::UpdateRespectStat | CStats | DATA | Yes | Yes |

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

