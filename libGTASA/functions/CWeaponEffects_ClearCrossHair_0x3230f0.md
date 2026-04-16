# Function: `ClearCrossHair`

> **Qualified Name:** `CWeaponEffects::ClearCrossHair`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3230f0` |
| **Signature** | `void ClearCrossHair(Int32 Index)` |
| **Return Type** | `void` |
| **Namespace** | `CWeaponEffects` |
| **Class** | `CWeaponEffects` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3230f0` .. `0x3230ff` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3230f0
 * Qualified namespace: CWeaponEffects
 * Class / struct (namespace): CWeaponEffects
 * Signature: void ClearCrossHair(Int32 Index)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ClearCrossHair @ 0x808d5c | CWeaponEffects
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 */

void CWeaponEffects::ClearCrossHair(Int32 Index)

{
  ClearCrossHair(Index);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3230fc` | **CALL** | `` | `(ram, 0x808d5c, 8), (register, 0x4000, 4)` | Direct function call |
| 1 | `0x3230fc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x3230f0 | — |
| stmt_0 | StmtNode | call | 0x3230fc | 0 |
| expr_1 | ExprNode | None (ram, 0x808d5c, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | return | 0x3230fc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3230fc | (ram, 0x808d5c, 8)((register, 0x4000, 4)) |  | (ram, 0x808d5c, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x3230fc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3230f0\n0x3230fc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3230f0 | 0x3230fc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3230f0\n0x3230ff"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3230f0 | 0x3230ff | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Index | typedef Int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x808d5c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ClearCrossHair["ClearCrossHair"]
    MakeChangesForNewWeapon_caller["MakeChangesForNewWeapon"]
    MakeChangesForNewWeapon_caller --> ClearCrossHair
    ProcessControl_caller["ProcessControl"]
    ProcessControl_caller --> ClearCrossHair
    MakeAbortable_caller["MakeAbortable"]
    MakeAbortable_caller --> ClearCrossHair
    ClearWeaponTarget_caller["ClearWeaponTarget"]
    ClearWeaponTarget_caller --> ClearCrossHair
    HandleTapToTarget_caller["HandleTapToTarget"]
    HandleTapToTarget_caller --> ClearCrossHair
    ProcessGroupBehaviour_caller["ProcessGroupBehaviour"]
    ProcessGroupBehaviour_caller --> ClearCrossHair
    ProcessPlayerWeapon_caller["ProcessPlayerWeapon"]
    ProcessPlayerWeapon_caller --> ClearCrossHair
    ProcessWeaponSwitch_caller["ProcessWeaponSwitch"]
    ProcessWeaponSwitch_caller --> ClearCrossHair
    ClearCrossHair_callee["ClearCrossHair"]
    ClearCrossHair -->|"call"| ClearCrossHair_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `MakeChangesForNewWeapon` | `CPlayerPed` | `0x6c43fc` |
| `ProcessControl` | `CPlayerPed` | `0x6c2088` |
| `MakeAbortable` | `CTaskSimplePlayerOnFoot` | `0x752f10` |
| `ClearWeaponTarget` | `CPlayerPed` | `0x6c3228` |
| `HandleTapToTarget` | `CPlayerPed` | `0x6c623c` |
| `ProcessGroupBehaviour` | `CPlayerPed` | `0x6c3c70` |
| `ProcessPlayerWeapon` | `CTaskSimplePlayerOnFoot` | `0x75329c` |
| `ProcessWeaponSwitch` | `CPlayerPed` | `0x6c3278` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ClearCrossHair` | `CWeaponEffects` | `0x808d5c` | `0x3230fc` | No | No |  |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6c2870` | CPlayerPed::ProcessControl | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c362c` | CPlayerPed::ProcessWeaponSwitch | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c44d0` | CPlayerPed::MakeChangesForNewWeapon | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c3fac` | CPlayerPed::ProcessGroupBehaviour | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c6bac` | CPlayerPed::HandleTapToTarget | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x753120` | CTaskSimplePlayerOnFoot::MakeAbortable | CTaskSimplePlayerOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7533c0` | CTaskSimplePlayerOnFoot::ProcessPlayerWeapon | CTaskSimplePlayerOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c3268` | CPlayerPed::ClearWeaponTarget | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x942000` | — | CWeaponEffects::ClearCrossHair | CWeaponEffects | DATA | Yes | Yes |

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

