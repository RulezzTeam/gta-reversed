# Function: `ConstructStatLine`

> **Qualified Name:** `CStats::ConstructStatLine`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3203e0` |
| **Signature** | `Int32 ConstructStatLine(Int32 LineID, uint8 CurrentCategory)` |
| **Return Type** | `typedef Int32 sdword` |
| **Namespace** | `CStats` |
| **Class** | `CStats` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3203e0` .. `0x3203ef` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3203e0
 * Qualified namespace: CStats
 * Class / struct (namespace): CStats
 * Signature: Int32 ConstructStatLine(Int32 LineID, uint8 CurrentCategory)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ConstructStatLine @ 0x5fbfd0 | CStats
 * TYPE: typedef uint8 uchar | typedef uint8 uchar
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 */

Int32 CStats::ConstructStatLine(Int32 LineID,uint8 CurrentCategory)

{
  Int32 IVar1;
  
  IVar1 = ConstructStatLine(LineID,CurrentCategory);
  return IVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3203ec` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x5fbfd0, 8), (register, 0x4000, 4), (register, 0x4008, 1)` | Direct function call |
| 1 | `0x3203ec` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x3203ec` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| CurrentCategory | (register, 0x4008, 1) | ? | — | 11 | 11 | 0 |
| LineID | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |
| IVar1 | (register, 0x4000, 4) | ? | — | 11 | 23 | 12 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| CurrentCategory | typedef uint8 uchar | 1 |
| LineID | typedef Int32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| LineID | typedef Int32 sdword | (register, 0x4000, 4) |
| IVar1 | typedef Int32 sdword | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3203e0 | — |
| stmt_0 | StmtNode | call | 0x3203ec | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x5fbfd0, 8), (register, 0x4000, 4), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x3203ec | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x3203ec | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3203ec | (register, 0x4000, 4) = (ram, 0x5fbfd0, 8)((register, 0x4000, 4), (register, 0x4008, 1)) | (register, 0x4000, 4) | (ram, 0x5fbfd0, 8), (register, 0x4000, 4), (register, 0x4008, 1) | inferred |
| 1 | 0x3203ec | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x3203ec | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3203e0\n0x3203ec"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3203e0 | 0x3203ec | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3203e0\n0x3203ef"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3203e0 | 0x3203ef | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | CurrentCategory | typedef uint8 uchar |
| parameter | LineID | typedef Int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5fbfd0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ConstructStatLine["ConstructStatLine"]
    SaveStatsToFile_caller["SaveStatsToFile"]
    SaveStatsToFile_caller --> ConstructStatLine
    Render_caller["Render"]
    Render_caller --> ConstructStatLine
    ConstructStatLine_callee["ConstructStatLine"]
    ConstructStatLine -->|"call"| ConstructStatLine_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SaveStatsToFile` | `CMenuManager` | `0x61ad7c` |
| `Render` | `StatsScreen` | `0x464e30` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ConstructStatLine` | `CStats` | `0x5fbfd0` | `0x3203ec` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x464e78` | StatsScreen::Render | StatsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46524c` | StatsScreen::Render | StatsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46543c` | StatsScreen::Render | StatsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46550c` | StatsScreen::Render | StatsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61b0d0` | CMenuManager::SaveStatsToFile | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61b204` | CMenuManager::SaveStatsToFile | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | CStats::ConstructStatLine | CStats | DATA | Yes | Yes |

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

