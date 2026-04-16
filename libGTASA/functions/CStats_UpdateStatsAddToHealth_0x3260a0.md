# Function: `UpdateStatsAddToHealth`

> **Qualified Name:** `CStats::UpdateStatsAddToHealth`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3260a0` |
| **Signature** | `void UpdateStatsAddToHealth(uint32 nAdd)` |
| **Return Type** | `void` |
| **Namespace** | `CStats` |
| **Class** | `CStats` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3260a0` .. `0x3260af` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3260a0
 * Qualified namespace: CStats
 * Class / struct (namespace): CStats
 * Signature: void UpdateStatsAddToHealth(uint32 nAdd)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: UpdateStatsAddToHealth @ 0x5fb340 | CStats
 * TYPE: typedef uint32 dword | typedef uint32 dword
 */

void CStats::UpdateStatsAddToHealth(uint32 nAdd)

{
  UpdateStatsAddToHealth(nAdd);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3260ac` | **CALL** | `` | `(ram, 0x5fb340, 8), (register, 0x4000, 4)` | Direct function call |
| 1 | `0x3260ac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| nAdd | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| nAdd | typedef uint32 dword | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3260a0 | — |
| stmt_0 | StmtNode | call | 0x3260ac | 0 |
| expr_1 | ExprNode | None (ram, 0x5fb340, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | return | 0x3260ac | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3260ac | (ram, 0x5fb340, 8)((register, 0x4000, 4)) |  | (ram, 0x5fb340, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x3260ac | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3260a0\n0x3260ac"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3260a0 | 0x3260ac | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3260a0\n0x3260af"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3260a0 | 0x3260af | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | nAdd | typedef uint32 dword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5fb340, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    UpdateStatsAddToHealth["UpdateStatsAddToHealth"]
    GivePlayerGoodiesWithPickUpMI_caller["GivePlayerGoodiesWithPickUpMI"]
    GivePlayerGoodiesWithPickUpMI_caller --> UpdateStatsAddToHealth
    UpdateStatsAddToHealth_callee["UpdateStatsAddToHealth"]
    UpdateStatsAddToHealth -->|"call"| UpdateStatsAddToHealth_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GivePlayerGoodiesWithPickUpMI` | `CPickups` | `0x4e7098` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `UpdateStatsAddToHealth` | `CStats` | `0x5fb340` | `0x3260ac` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4e71b4` | CPickups::GivePlayerGoodiesWithPickUpMI | CPickups | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x944000` | — | CStats::UpdateStatsAddToHealth | CStats | DATA | Yes | Yes |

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

