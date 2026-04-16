# Function: `UpdateStatsWhenSprinting`

> **Qualified Name:** `CStats::UpdateStatsWhenSprinting`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31b630` |
| **Signature** | `void UpdateStatsWhenSprinting(void)` |
| **Return Type** | `void` |
| **Namespace** | `CStats` |
| **Class** | `CStats` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31b630` .. `0x31b63f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31b630
 * Qualified namespace: CStats
 * Class / struct (namespace): CStats
 * Signature: void UpdateStatsWhenSprinting(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: UpdateStatsWhenSprinting @ 0x5fea88 | CStats
 */

void CStats::UpdateStatsWhenSprinting(void)

{
  UpdateStatsWhenSprinting();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31b63c` | **CALL** | `` | `(ram, 0x5fea88, 8)` | Direct function call |
| 1 | `0x31b63c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x31b630 | — |
| stmt_0 | StmtNode | call | 0x31b63c | 0 |
| expr_1 | ExprNode | None (ram, 0x5fea88, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31b63c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31b63c | (ram, 0x5fea88, 8)() |  | (ram, 0x5fea88, 8) | inferred |
| 1 | 0x31b63c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31b630\n0x31b63c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31b630 | 0x31b63c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31b630\n0x31b63f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31b630 | 0x31b63f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5fea88, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    UpdateStatsWhenSprinting["UpdateStatsWhenSprinting"]
    SetRealMoveAnim_caller["SetRealMoveAnim"]
    SetRealMoveAnim_caller --> UpdateStatsWhenSprinting
    UpdateStatsWhenSprinting_callee["UpdateStatsWhenSprinting"]
    UpdateStatsWhenSprinting -->|"call"| UpdateStatsWhenSprinting_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetRealMoveAnim` | `CPlayerPed` | `0x6c1170` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `UpdateStatsWhenSprinting` | `CStats` | `0x5fea88` | `0x31b63c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6c1858` | CPlayerPed::SetRealMoveAnim | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c1c84` | CPlayerPed::SetRealMoveAnim | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93e000` | — | CStats::UpdateStatsWhenSprinting | CStats | DATA | Yes | Yes |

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

