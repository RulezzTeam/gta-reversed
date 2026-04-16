# Function: `UpdateStatsWhenCycling`

> **Qualified Name:** `CStats::UpdateStatsWhenCycling`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31bfb0` |
| **Signature** | `void UpdateStatsWhenCycling(bool bSprinting, CBmx * pBmx)` |
| **Return Type** | `void` |
| **Namespace** | `CStats` |
| **Class** | `CStats` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31bfb0` .. `0x31bfbf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31bfb0
 * Qualified namespace: CStats
 * Class / struct (namespace): CStats
 * Signature: void UpdateStatsWhenCycling(bool bSprinting, CBmx * pBmx)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: UpdateStatsWhenCycling @ 0x5fecf0 | CStats
 * TYPE: bool | bool
 * TYPE: CBmx * | CBmx
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void CStats::UpdateStatsWhenCycling(bool bSprinting,CBmx *pBmx)

{
  UpdateStatsWhenCycling(bSprinting,pBmx);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31bfbc` | **CALL** | `` | `(ram, 0x5fecf0, 8), (register, 0x4000, 1), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x31bfbc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bSprinting | (register, 0x4000, 1) | ? | — | 11 | 11 | 0 |
| pBmx | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bSprinting | bool | 1 |
| pBmx | CBmx * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31bfb0 | — |
| stmt_0 | StmtNode | call | 0x31bfbc | 0 |
| expr_1 | ExprNode | None (ram, 0x5fecf0, 8), (register, 0x4000, 1), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31bfbc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31bfbc | (ram, 0x5fecf0, 8)((register, 0x4000, 1), (register, 0x4008, 8)) |  | (ram, 0x5fecf0, 8), (register, 0x4000, 1), (register, 0x4008, 8) | inferred |
| 1 | 0x31bfbc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31bfb0\n0x31bfbc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31bfb0 | 0x31bfbc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31bfb0\n0x31bfbf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31bfb0 | 0x31bfbf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | bSprinting | bool |
| parameter | pBmx | CBmx * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5fecf0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    UpdateStatsWhenCycling["UpdateStatsWhenCycling"]
    ProcessAI_caller["ProcessAI"]
    ProcessAI_caller --> UpdateStatsWhenCycling
    UpdateStatsWhenCycling_callee["UpdateStatsWhenCycling"]
    UpdateStatsWhenCycling -->|"call"| UpdateStatsWhenCycling_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessAI` | `CBmx` | `0x78ab64` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `UpdateStatsWhenCycling` | `CStats` | `0x5fecf0` | `0x31bfbc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x78b358` | CBmx::ProcessAI | CBmx | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93f000` | — | CStats::UpdateStatsWhenCycling | CStats | DATA | Yes | Yes |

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

