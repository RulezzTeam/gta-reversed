# Function: `ClearCrossHairImmediately`

> **Qualified Name:** `CWeaponEffects::ClearCrossHairImmediately`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3235d0` |
| **Signature** | `void ClearCrossHairImmediately(Int32 Index)` |
| **Return Type** | `void` |
| **Namespace** | `CWeaponEffects` |
| **Class** | `CWeaponEffects` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3235d0` .. `0x3235df` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3235d0
 * Qualified namespace: CWeaponEffects
 * Class / struct (namespace): CWeaponEffects
 * Signature: void ClearCrossHairImmediately(Int32 Index)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ClearCrossHairImmediately @ 0x808d98 | CWeaponEffects
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 */

void CWeaponEffects::ClearCrossHairImmediately(Int32 Index)

{
  ClearCrossHairImmediately(Index);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3235dc` | **CALL** | `` | `(ram, 0x808d98, 8), (register, 0x4000, 4)` | Direct function call |
| 1 | `0x3235dc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| Index | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Index | typedef Int32 sdword | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3235d0 | — |
| stmt_0 | StmtNode | call | 0x3235dc | 0 |
| expr_1 | ExprNode | None (ram, 0x808d98, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | return | 0x3235dc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3235dc | (ram, 0x808d98, 8)((register, 0x4000, 4)) |  | (ram, 0x808d98, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x3235dc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3235d0\n0x3235dc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3235d0 | 0x3235dc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3235d0\n0x3235df"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3235d0 | 0x3235df | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Index | typedef Int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x808d98, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ClearCrossHairImmediately["ClearCrossHairImmediately"]
    Process_caller["Process"]
    Process_caller --> ClearCrossHairImmediately
    ProcessWeapons_caller["ProcessWeapons"]
    ProcessWeapons_caller --> ClearCrossHairImmediately
    ScanAndMarkTargetForHeatSeekingMissile_caller["ScanAndMarkTargetForHeatSeekingMissile"]
    ScanAndMarkTargetForHeatSeekingMissile_caller --> ClearCrossHairImmediately
    ClearCrossHairImmediately_callee["ClearCrossHairImmediately"]
    ClearCrossHairImmediately -->|"call"| ClearCrossHairImmediately_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Process` | `CCam` | `0x59eebc` |
| `ProcessWeapons` | `CVehicle` | `0x7b1dd8` |
| `ScanAndMarkTargetForHeatSeekingMissile` | `CVehicle` | `0x7b3928` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ClearCrossHairImmediately` | `CWeaponEffects` | `0x808d98` | `0x3235dc` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x59ef7c` | CCam::Process | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b1e1c` | CVehicle::ProcessWeapons | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b3ae8` | CVehicle::ScanAndMarkTargetForHeatSeekingMissile | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x942000` | — | CWeaponEffects::ClearCrossHairImmediately | CWeaponEffects | DATA | Yes | Yes |

## Class Context: `CWeaponEffects`

```mermaid
classDiagram
    class CWeaponEffects {
        bool m_bRender
        uint32 clearTargetTimer
        CVector m_vecTargetPos
        uint8 m_red
        uint8 m_green
        Shutdown()
        MarkTarget()
        ClearCrossHair()
        ClearCrossHairImmediately()
        ClearAllCrosshairs()
    }
    note "No inheritance relations found"
```

