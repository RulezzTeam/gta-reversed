# Function: `UpdateStatsWhenOnMotorBike`

> **Qualified Name:** `CStats::UpdateStatsWhenOnMotorBike`

| Property | Value |
| -------- | ----- |
| **Address** | `0x327940` |
| **Signature** | `void UpdateStatsWhenOnMotorBike(CBike * pBike)` |
| **Return Type** | `void` |
| **Namespace** | `CStats` |
| **Class** | `CStats` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x327940` .. `0x32794f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x327940
 * Qualified namespace: CStats
 * Class / struct (namespace): CStats
 * Signature: void UpdateStatsWhenOnMotorBike(CBike * pBike)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: UpdateStatsWhenOnMotorBike @ 0x5ff4c4 | CStats
 * TYPE: CBike * | CBike
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void CStats::UpdateStatsWhenOnMotorBike(CBike *pBike)

{
  UpdateStatsWhenOnMotorBike(pBike);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32794c` | **CALL** | `` | `(ram, 0x5ff4c4, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32794c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pBike | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pBike | CBike * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x327940 | — |
| stmt_0 | StmtNode | call | 0x32794c | 0 |
| expr_1 | ExprNode | None (ram, 0x5ff4c4, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32794c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32794c | (ram, 0x5ff4c4, 8)((register, 0x4000, 8)) |  | (ram, 0x5ff4c4, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32794c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x327940\n0x32794c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x327940 | 0x32794c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x327940\n0x32794f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x327940 | 0x32794f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pBike | CBike * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5ff4c4, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    UpdateStatsWhenOnMotorBike["UpdateStatsWhenOnMotorBike"]
    Process_caller["Process"]
    Process_caller --> UpdateStatsWhenOnMotorBike
    UpdateStatsWhenOnMotorBike_callee["UpdateStatsWhenOnMotorBike"]
    UpdateStatsWhenOnMotorBike -->|"call"| UpdateStatsWhenOnMotorBike_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Process` | `CPlayerInfo` | `0x5ed8b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `UpdateStatsWhenOnMotorBike` | `CStats` | `0x5ff4c4` | `0x32794c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5eeca8` | CPlayerInfo::Process | CPlayerInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5eed90` | CPlayerInfo::Process | CPlayerInfo | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x944000` | — | CStats::UpdateStatsWhenOnMotorBike | CStats | DATA | Yes | Yes |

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

