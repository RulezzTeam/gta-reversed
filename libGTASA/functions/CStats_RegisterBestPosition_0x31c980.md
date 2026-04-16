# Function: `RegisterBestPosition`

> **Qualified Name:** `CStats::RegisterBestPosition`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31c980` |
| **Signature** | `void RegisterBestPosition(Int32 StatIndex, Int32 NewPosition)` |
| **Return Type** | `void` |
| **Namespace** | `CStats` |
| **Class** | `CStats` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31c980` .. `0x31c98f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31c980
 * Qualified namespace: CStats
 * Class / struct (namespace): CStats
 * Signature: void RegisterBestPosition(Int32 StatIndex, Int32 NewPosition)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RegisterBestPosition @ 0x5fb66c | CStats
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 */

void CStats::RegisterBestPosition(Int32 StatIndex,Int32 NewPosition)

{
  RegisterBestPosition(StatIndex,NewPosition);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31c98c` | **CALL** | `` | `(ram, 0x5fb66c, 8), (register, 0x4000, 4), (register, 0x4008, 4)` | Direct function call |
| 1 | `0x31c98c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| NewPosition | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| StatIndex | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| NewPosition | typedef Int32 sdword | 1 |
| StatIndex | typedef Int32 sdword | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31c980 | — |
| stmt_0 | StmtNode | call | 0x31c98c | 0 |
| expr_1 | ExprNode | None (ram, 0x5fb66c, 8), (register, 0x4000, 4), (register, 0x4008, 4) | — | — |
| stmt_2 | StmtNode | return | 0x31c98c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31c98c | (ram, 0x5fb66c, 8)((register, 0x4000, 4), (register, 0x4008, 4)) |  | (ram, 0x5fb66c, 8), (register, 0x4000, 4), (register, 0x4008, 4) | inferred |
| 1 | 0x31c98c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31c980\n0x31c98c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31c980 | 0x31c98c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31c980\n0x31c98f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31c980 | 0x31c98f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | NewPosition | typedef Int32 sdword |
| parameter | StatIndex | typedef Int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5fb66c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RegisterBestPosition["RegisterBestPosition"]
    ProcessCommands1400To1499_caller["ProcessCommands1400To1499"]
    ProcessCommands1400To1499_caller --> RegisterBestPosition
    RegisterBestPosition_callee["RegisterBestPosition"]
    RegisterBestPosition -->|"call"| RegisterBestPosition_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessCommands1400To1499` | `CRunningScript` | `0x51f598` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RegisterBestPosition` | `CStats` | `0x5fb66c` | `0x31c98c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x51f684` | CRunningScript::ProcessCommands1400To1499 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93f000` | — | CStats::RegisterBestPosition | CStats | DATA | Yes | Yes |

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

