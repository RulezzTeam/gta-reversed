# Function: `FindCriminalRatingNumber`

> **Qualified Name:** `CStats::FindCriminalRatingNumber`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31ae90` |
| **Signature** | `Int32 FindCriminalRatingNumber(void)` |
| **Return Type** | `typedef Int32 sdword` |
| **Namespace** | `CStats` |
| **Class** | `CStats` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31ae90` .. `0x31ae9f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31ae90
 * Qualified namespace: CStats
 * Class / struct (namespace): CStats
 * Signature: Int32 FindCriminalRatingNumber(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindCriminalRatingNumber @ 0x5fbe34 | CStats
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 */

Int32 CStats::FindCriminalRatingNumber(void)

{
  Int32 IVar1;
  
  IVar1 = FindCriminalRatingNumber();
  return IVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31ae9c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x5fbe34, 8)` | Direct function call |
| 1 | `0x31ae9c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| IVar1 | (register, 0x4000, 4) | ? | — | 11 | 12 | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| IVar1 | typedef Int32 sdword | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31ae90 | — |
| stmt_0 | StmtNode | call | 0x31ae9c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x5fbe34, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31ae9c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31ae9c | (register, 0x4000, 4) = (ram, 0x5fbe34, 8)() | (register, 0x4000, 4) | (ram, 0x5fbe34, 8) | inferred |
| 1 | 0x31ae9c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31ae90\n0x31ae9c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31ae90 | 0x31ae9c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31ae90\n0x31ae9f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31ae90 | 0x31ae9f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5fbe34, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    FindCriminalRatingNumber["FindCriminalRatingNumber"]
    SaveStatsToFile_caller["SaveStatsToFile"]
    SaveStatsToFile_caller --> FindCriminalRatingNumber
    Render_caller["Render"]
    Render_caller --> FindCriminalRatingNumber
    FindCriminalRatingNumber_callee["FindCriminalRatingNumber"]
    FindCriminalRatingNumber -->|"call"| FindCriminalRatingNumber_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SaveStatsToFile` | `CMenuManager` | `0x61ad7c` |
| `Render` | `StatsScreen` | `0x464e30` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindCriminalRatingNumber` | `CStats` | `0x5fbe34` | `0x31ae9c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4655a8` | StatsScreen::Render | StatsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61b070` | CMenuManager::SaveStatsToFile | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93e000` | — | CStats::FindCriminalRatingNumber | CStats | DATA | Yes | Yes |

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

