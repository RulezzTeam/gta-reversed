# Function: `RegisterFastestTime`

> **Qualified Name:** `CStats::RegisterFastestTime`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31ee10` |
| **Signature** | `void RegisterFastestTime(Int32 StatIndex, Int32 NewTime)` |
| **Return Type** | `void` |
| **Namespace** | `CStats` |
| **Class** | `CStats` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31ee10` .. `0x31ee1f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31ee10
 * Qualified namespace: CStats
 * Class / struct (namespace): CStats
 * Signature: void RegisterFastestTime(Int32 StatIndex, Int32 NewTime)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RegisterFastestTime @ 0x5fb598 | CStats
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 */

void CStats::RegisterFastestTime(Int32 StatIndex,Int32 NewTime)

{
  RegisterFastestTime(StatIndex,NewTime);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31ee1c` | **CALL** | `` | `(ram, 0x5fb598, 8), (register, 0x4000, 4), (register, 0x4008, 4)` | Direct function call |
| 1 | `0x31ee1c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| StatIndex | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |
| NewTime | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| StatIndex | typedef Int32 sdword | 1 |
| NewTime | typedef Int32 sdword | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31ee10 | — |
| stmt_0 | StmtNode | call | 0x31ee1c | 0 |
| expr_1 | ExprNode | None (ram, 0x5fb598, 8), (register, 0x4000, 4), (register, 0x4008, 4) | — | — |
| stmt_2 | StmtNode | return | 0x31ee1c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31ee1c | (ram, 0x5fb598, 8)((register, 0x4000, 4), (register, 0x4008, 4)) |  | (ram, 0x5fb598, 8), (register, 0x4000, 4), (register, 0x4008, 4) | inferred |
| 1 | 0x31ee1c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31ee10\n0x31ee1c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31ee10 | 0x31ee1c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31ee10\n0x31ee1f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31ee10 | 0x31ee1f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | StatIndex | typedef Int32 sdword |
| parameter | NewTime | typedef Int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5fb598, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RegisterFastestTime["RegisterFastestTime"]
    ProcessCommands1000To1099_caller["ProcessCommands1000To1099"]
    ProcessCommands1000To1099_caller --> RegisterFastestTime
    RegisterFastestTime_callee["RegisterFastestTime"]
    RegisterFastestTime -->|"call"| RegisterFastestTime_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessCommands1000To1099` | `CRunningScript` | `0x51a780` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RegisterFastestTime` | `CStats` | `0x5fb598` | `0x31ee1c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x51b070` | CRunningScript::ProcessCommands1000To1099 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x940000` | — | CStats::RegisterFastestTime | CStats | DATA | Yes | Yes |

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

