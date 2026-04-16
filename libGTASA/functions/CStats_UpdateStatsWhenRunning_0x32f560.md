# Function: `UpdateStatsWhenRunning`

> **Qualified Name:** `CStats::UpdateStatsWhenRunning`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32f560` |
| **Signature** | `void UpdateStatsWhenRunning(void)` |
| **Return Type** | `void` |
| **Namespace** | `CStats` |
| **Class** | `CStats` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32f560` .. `0x32f56f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32f560
 * Qualified namespace: CStats
 * Class / struct (namespace): CStats
 * Signature: void UpdateStatsWhenRunning(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: UpdateStatsWhenRunning @ 0x5febbc | CStats
 */

void CStats::UpdateStatsWhenRunning(void)

{
  UpdateStatsWhenRunning();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32f56c` | **CALL** | `` | `(ram, 0x5febbc, 8)` | Direct function call |
| 1 | `0x32f56c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32f560 | — |
| stmt_0 | StmtNode | call | 0x32f56c | 0 |
| expr_1 | ExprNode | None (ram, 0x5febbc, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32f56c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32f56c | (ram, 0x5febbc, 8)() |  | (ram, 0x5febbc, 8) | inferred |
| 1 | 0x32f56c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32f560\n0x32f56c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32f560 | 0x32f56c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32f560\n0x32f56f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32f560 | 0x32f56f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5febbc, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    UpdateStatsWhenRunning["UpdateStatsWhenRunning"]
    SetRealMoveAnim_caller["SetRealMoveAnim"]
    SetRealMoveAnim_caller --> UpdateStatsWhenRunning
    UpdateStatsWhenRunning_callee["UpdateStatsWhenRunning"]
    UpdateStatsWhenRunning -->|"call"| UpdateStatsWhenRunning_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetRealMoveAnim` | `CPlayerPed` | `0x6c1170` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `UpdateStatsWhenRunning` | `CStats` | `0x5febbc` | `0x32f56c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6c1bec` | CPlayerPed::SetRealMoveAnim | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x948000` | — | CStats::UpdateStatsWhenRunning | CStats | DATA | Yes | Yes |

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

