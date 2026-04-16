# Function: `UpdateStatsWhenSwimming`

> **Qualified Name:** `CStats::UpdateStatsWhenSwimming`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32dde0` |
| **Signature** | `void UpdateStatsWhenSwimming(bool bUnderWater, bool bSprinting)` |
| **Return Type** | `void` |
| **Namespace** | `CStats` |
| **Class** | `CStats` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32dde0` .. `0x32ddef` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32dde0
 * Qualified namespace: CStats
 * Class / struct (namespace): CStats
 * Signature: void UpdateStatsWhenSwimming(bool bUnderWater, bool bSprinting)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: UpdateStatsWhenSwimming @ 0x5fefa8 | CStats
 * TYPE: bool | bool
 */

void CStats::UpdateStatsWhenSwimming(bool bUnderWater,bool bSprinting)

{
  UpdateStatsWhenSwimming(bUnderWater,bSprinting);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32ddec` | **CALL** | `` | `(ram, 0x5fefa8, 8), (register, 0x4000, 1), (register, 0x4008, 1)` | Direct function call |
| 1 | `0x32ddec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bUnderWater | (register, 0x4000, 1) | ? | — | 11 | 11 | 0 |
| bSprinting | (register, 0x4008, 1) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bUnderWater | bool | 1 |
| bSprinting | bool | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32dde0 | — |
| stmt_0 | StmtNode | call | 0x32ddec | 0 |
| expr_1 | ExprNode | None (ram, 0x5fefa8, 8), (register, 0x4000, 1), (register, 0x4008, 1) | — | — |
| stmt_2 | StmtNode | return | 0x32ddec | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32ddec | (ram, 0x5fefa8, 8)((register, 0x4000, 1), (register, 0x4008, 1)) |  | (ram, 0x5fefa8, 8), (register, 0x4000, 1), (register, 0x4008, 1) | inferred |
| 1 | 0x32ddec | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32dde0\n0x32ddec"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32dde0 | 0x32ddec | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32dde0\n0x32ddef"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32dde0 | 0x32ddef | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | bUnderWater | bool |
| parameter | bSprinting | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5fefa8, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    UpdateStatsWhenSwimming["UpdateStatsWhenSwimming"]
    ProcessSwimAnims_caller["ProcessSwimAnims"]
    ProcessSwimAnims_caller --> UpdateStatsWhenSwimming
    UpdateStatsWhenSwimming_callee["UpdateStatsWhenSwimming"]
    UpdateStatsWhenSwimming -->|"call"| UpdateStatsWhenSwimming_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessSwimAnims` | `CTaskSimpleSwim` | `0x757404` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `UpdateStatsWhenSwimming` | `CStats` | `0x5fefa8` | `0x32ddec` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x757ac0` | CTaskSimpleSwim::ProcessSwimAnims | CTaskSimpleSwim | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x947000` | — | CStats::UpdateStatsWhenSwimming | CStats | DATA | Yes | Yes |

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

