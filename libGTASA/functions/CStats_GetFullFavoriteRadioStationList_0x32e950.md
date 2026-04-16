# Function: `GetFullFavoriteRadioStationList`

> **Qualified Name:** `CStats::GetFullFavoriteRadioStationList`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32e950` |
| **Signature** | `Int32 * GetFullFavoriteRadioStationList(void)` |
| **Return Type** | `Int32 *` |
| **Namespace** | `CStats` |
| **Class** | `CStats` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32e950` .. `0x32e95f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32e950
 * Qualified namespace: CStats
 * Class / struct (namespace): CStats
 * Signature: Int32 * GetFullFavoriteRadioStationList(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetFullFavoriteRadioStationList @ 0x5fb748 | CStats
 * TYPE: Int32 * | Int32
 */

Int32 * CStats::GetFullFavoriteRadioStationList(void)

{
  Int32 *pIVar1;
  
  pIVar1 = GetFullFavoriteRadioStationList();
  return pIVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32e95c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x5fb748, 8)` | Direct function call |
| 1 | `0x32e95c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pIVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pIVar1 | Int32 * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32e950 | — |
| stmt_0 | StmtNode | call | 0x32e95c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x5fb748, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32e95c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32e95c | (register, 0x4000, 8) = (ram, 0x5fb748, 8)() | (register, 0x4000, 8) | (ram, 0x5fb748, 8) | inferred |
| 1 | 0x32e95c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32e950\n0x32e95c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32e950 | 0x32e95c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32e950\n0x32e95f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32e950 | 0x32e95f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5fb748, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetFullFavoriteRadioStationList["GetFullFavoriteRadioStationList"]
    Initialise_caller["Initialise"]
    Initialise_caller --> GetFullFavoriteRadioStationList
    Reset_caller["Reset"]
    Reset_caller --> GetFullFavoriteRadioStationList
    GetFullFavoriteRadioStationList_callee["GetFullFavoriteRadioStationList"]
    GetFullFavoriteRadioStationList -->|"call"| GetFullFavoriteRadioStationList_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Initialise` | `CAERadioTrackManager` | `0x658bcc` |
| `Reset` | `CAERadioTrackManager` | `0x57d808` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetFullFavoriteRadioStationList` | `CStats` | `0x5fb748` | `0x32e95c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x658bfc` | CAERadioTrackManager::Initialise | CAERadioTrackManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57d830` | CAERadioTrackManager::Reset | CAERadioTrackManager | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x948000` | — | CStats::GetFullFavoriteRadioStationList | CStats | DATA | Yes | Yes |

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

