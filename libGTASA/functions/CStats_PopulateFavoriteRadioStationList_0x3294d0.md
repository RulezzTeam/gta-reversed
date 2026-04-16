# Function: `PopulateFavoriteRadioStationList`

> **Qualified Name:** `CStats::PopulateFavoriteRadioStationList`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3294d0` |
| **Signature** | `bool8 PopulateFavoriteRadioStationList(void)` |
| **Return Type** | `typedef bool8 uchar` |
| **Namespace** | `CStats` |
| **Class** | `CStats` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3294d0` .. `0x3294df` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3294d0
 * Qualified namespace: CStats
 * Class / struct (namespace): CStats
 * Signature: bool8 PopulateFavoriteRadioStationList(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: PopulateFavoriteRadioStationList @ 0x5faa80 | CStats
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 */

bool8 CStats::PopulateFavoriteRadioStationList(void)

{
  bool8 bVar1;
  
  bVar1 = PopulateFavoriteRadioStationList();
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3294dc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x5faa80, 8)` | Direct function call |
| 1 | `0x3294dc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | ? | — | 11 | 12 | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | typedef bool8 uchar | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3294d0 | — |
| stmt_0 | StmtNode | call | 0x3294dc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x5faa80, 8) | — | — |
| stmt_2 | StmtNode | return | 0x3294dc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3294dc | (register, 0x4000, 1) = (ram, 0x5faa80, 8)() | (register, 0x4000, 1) | (ram, 0x5faa80, 8) | inferred |
| 1 | 0x3294dc | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3294d0\n0x3294dc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3294d0 | 0x3294dc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3294d0\n0x3294df"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3294d0 | 0x3294df | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5faa80, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    PopulateFavoriteRadioStationList["PopulateFavoriteRadioStationList"]
    Save_caller["Save"]
    Save_caller --> PopulateFavoriteRadioStationList
    PopulateFavoriteRadioStationList_callee["PopulateFavoriteRadioStationList"]
    PopulateFavoriteRadioStationList -->|"call"| PopulateFavoriteRadioStationList_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Save` | `CStats` | `0x680720` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `PopulateFavoriteRadioStationList` | `CStats` | `0x5faa80` | `0x3294dc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6807e8` | CStats::Save | CStats | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x945000` | — | CStats::PopulateFavoriteRadioStationList | CStats | DATA | Yes | Yes |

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

