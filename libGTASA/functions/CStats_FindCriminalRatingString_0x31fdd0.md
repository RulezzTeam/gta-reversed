# Function: `FindCriminalRatingString`

> **Qualified Name:** `CStats::FindCriminalRatingString`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31fdd0` |
| **Signature** | `GxtChar * FindCriminalRatingString(void)` |
| **Return Type** | `GxtChar *` |
| **Namespace** | `CStats` |
| **Class** | `CStats` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31fdd0` .. `0x31fddf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31fdd0
 * Qualified namespace: CStats
 * Class / struct (namespace): CStats
 * Signature: GxtChar * FindCriminalRatingString(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindCriminalRatingString @ 0x5fb8e8 | CStats
 * TYPE: GxtChar * | GxtChar
 */

GxtChar * CStats::FindCriminalRatingString(void)

{
  GxtChar *pGVar1;
  
  pGVar1 = FindCriminalRatingString();
  return pGVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31fddc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x5fb8e8, 8)` | Direct function call |
| 1 | `0x31fddc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pGVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pGVar1 | GxtChar * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31fdd0 | — |
| stmt_0 | StmtNode | call | 0x31fddc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x5fb8e8, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31fddc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31fddc | (register, 0x4000, 8) = (ram, 0x5fb8e8, 8)() | (register, 0x4000, 8) | (ram, 0x5fb8e8, 8) | inferred |
| 1 | 0x31fddc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31fdd0\n0x31fddc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31fdd0 | 0x31fddc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31fdd0\n0x31fddf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31fdd0 | 0x31fddf | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5fb8e8, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    FindCriminalRatingString["FindCriminalRatingString"]
    SaveStatsToFile_caller["SaveStatsToFile"]
    SaveStatsToFile_caller --> FindCriminalRatingString
    Render_caller["Render"]
    Render_caller --> FindCriminalRatingString
    FindCriminalRatingString_callee["FindCriminalRatingString"]
    FindCriminalRatingString -->|"call"| FindCriminalRatingString_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SaveStatsToFile` | `CMenuManager` | `0x61ad7c` |
| `Render` | `StatsScreen` | `0x464e30` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindCriminalRatingString` | `CStats` | `0x5fb8e8` | `0x31fddc` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4655d4` | StatsScreen::Render | StatsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61b048` | CMenuManager::SaveStatsToFile | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x940000` | — | CStats::FindCriminalRatingString | CStats | DATA | Yes | Yes |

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

