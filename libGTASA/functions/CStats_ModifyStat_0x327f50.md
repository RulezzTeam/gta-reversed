# Function: `ModifyStat`

> **Qualified Name:** `CStats::ModifyStat`

| Property | Value |
| -------- | ----- |
| **Address** | `0x327f50` |
| **Signature** | `void ModifyStat(UInt16 index, float amount)` |
| **Return Type** | `void` |
| **Namespace** | `CStats` |
| **Class** | `CStats` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x327f50` .. `0x327f5f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x327f50
 * Qualified namespace: CStats
 * Class / struct (namespace): CStats
 * Signature: void ModifyStat(UInt16 index, float amount)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ModifyStat @ 0x5fadf4 | CStats
 * TYPE: float | float
 * TYPE: typedef UInt16 word | typedef UInt16 word
 */

void CStats::ModifyStat(UInt16 index,float amount)

{
  ModifyStat(index,amount);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x327f5c` | **CALL** | `` | `(ram, 0x5fadf4, 8), (register, 0x4000, 2), (register, 0x5000, 4)` | Direct function call |
| 1 | `0x327f5c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x327f50 | — |
| stmt_0 | StmtNode | call | 0x327f5c | 0 |
| expr_1 | ExprNode | None (ram, 0x5fadf4, 8), (register, 0x4000, 2), (register, 0x5000, 4) | — | — |
| stmt_2 | StmtNode | return | 0x327f5c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x327f5c | (ram, 0x5fadf4, 8)((register, 0x4000, 2), (register, 0x5000, 4)) |  | (ram, 0x5fadf4, 8), (register, 0x4000, 2), (register, 0x5000, 4) | inferred |
| 1 | 0x327f5c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x327f50\n0x327f5c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x327f50 | 0x327f5c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x327f50\n0x327f5f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x327f50 | 0x327f5f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | amount | float |
| parameter | index | typedef UInt16 word |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5fadf4, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ModifyStat["ModifyStat"]
    Buy_caller["Buy"]
    Buy_caller --> ModifyStat
    IncrementStat_caller["IncrementStat"]
    IncrementStat_caller --> ModifyStat
    UpdateStats_caller["UpdateStats"]
    UpdateStats_caller --> ModifyStat
    IncrementStat2_caller["IncrementStat2"]
    IncrementStat2_caller --> ModifyStat
    ModifyStat_callee["ModifyStat"]
    ModifyStat -->|"call"| ModifyStat_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Buy` | `CShopping` | `0x52f65c` |
| `IncrementStat` | `CShopping` | `0x52f4a4` |
| `UpdateStats` | `CShopping` | `0x52f510` |
| `IncrementStat2` | `CShopping` | `0x52f4e4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ModifyStat` | `CStats` | `0x5fadf4` | `0x327f5c` | No | No |  |

## Reference Graph

**Incoming:** 19 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x52f570` | CShopping::UpdateStats | CShopping | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52f5f4` | CShopping::UpdateStats | CShopping | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52f810` | CShopping::Buy | CShopping | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52f858` | CShopping::Buy | CShopping | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52f868` | CShopping::Buy | CShopping | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52f4dc` | CShopping::IncrementStat | CShopping | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52f508` | CShopping::IncrementStat2 | CShopping | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52f658` | CShopping::UpdateStats | CShopping | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52f8b0` | CShopping::Buy | CShopping | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52f97c` | CShopping::Buy | CShopping | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52fc08` | CShopping::Buy | CShopping | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52fca8` | CShopping::Buy | CShopping | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52fa14` | CShopping::Buy | CShopping | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52fc58` | CShopping::Buy | CShopping | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52fcfc` | CShopping::Buy | CShopping | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52faac` | CShopping::Buy | CShopping | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52fb30` | CShopping::Buy | CShopping | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52fb64` | CShopping::Buy | CShopping | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52fb58` | CShopping::Buy | CShopping | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x945000` | — | CStats::ModifyStat | CStats | DATA | Yes | Yes |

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

