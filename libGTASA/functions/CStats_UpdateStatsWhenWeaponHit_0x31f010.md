# Function: `UpdateStatsWhenWeaponHit`

> **Qualified Name:** `CStats::UpdateStatsWhenWeaponHit`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31f010` |
| **Signature** | `void UpdateStatsWhenWeaponHit(int32 nWeaponType)` |
| **Return Type** | `void` |
| **Namespace** | `CStats` |
| **Class** | `CStats` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31f010` .. `0x31f01f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31f010
 * Qualified namespace: CStats
 * Class / struct (namespace): CStats
 * Signature: void UpdateStatsWhenWeaponHit(int32 nWeaponType)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: UpdateStatsWhenWeaponHit @ 0x5ff62c | CStats
 * TYPE: typedef int32 sdword | typedef int32 sdword
 */

void CStats::UpdateStatsWhenWeaponHit(int32 nWeaponType)

{
  UpdateStatsWhenWeaponHit(nWeaponType);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31f01c` | **CALL** | `` | `(ram, 0x5ff62c, 8), (register, 0x4000, 4)` | Direct function call |
| 1 | `0x31f01c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| nWeaponType | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| nWeaponType | typedef int32 sdword | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31f010 | — |
| stmt_0 | StmtNode | call | 0x31f01c | 0 |
| expr_1 | ExprNode | None (ram, 0x5ff62c, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | return | 0x31f01c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31f01c | (ram, 0x5ff62c, 8)((register, 0x4000, 4)) |  | (ram, 0x5ff62c, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x31f01c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31f010\n0x31f01c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31f010 | 0x31f01c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31f010\n0x31f01f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31f010 | 0x31f01f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | nWeaponType | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5ff62c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    UpdateStatsWhenWeaponHit["UpdateStatsWhenWeaponHit"]
    DoBulletImpact_caller["DoBulletImpact"]
    DoBulletImpact_caller --> UpdateStatsWhenWeaponHit
    UpdateStatsWhenWeaponHit_callee["UpdateStatsWhenWeaponHit"]
    UpdateStatsWhenWeaponHit -->|"call"| UpdateStatsWhenWeaponHit_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DoBulletImpact` | `CWeapon` | `0x805c7c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `UpdateStatsWhenWeaponHit` | `CStats` | `0x5ff62c` | `0x31f01c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x805f5c` | CWeapon::DoBulletImpact | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x940000` | — | CStats::UpdateStatsWhenWeaponHit | CStats | DATA | Yes | Yes |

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

