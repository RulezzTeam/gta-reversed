# Function: `ClearPlayerWeaponMode`

> **Qualified Name:** `CCamera::ClearPlayerWeaponMode`

| Property | Value |
| -------- | ----- |
| **Address** | `0x326160` |
| **Signature** | `void ClearPlayerWeaponMode(CCamera * this)` |
| **Return Type** | `void` |
| **Namespace** | `CCamera` |
| **Class** | `CCamera` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x326160` .. `0x32616f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x326160
 * Qualified namespace: CCamera
 * Class / struct (namespace): CCamera
 * Signature: void ClearPlayerWeaponMode(CCamera * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ClearPlayerWeaponMode @ 0x5b81dc | CCamera
 * TYPE: CCamera * | CCamera
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall CCamera::ClearPlayerWeaponMode(CCamera *this)

{
  ClearPlayerWeaponMode(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32616c` | **CALL** | `` | `(ram, 0x5b81dc, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32616c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CCamera * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x326160 | — |
| stmt_0 | StmtNode | call | 0x32616c | 0 |
| expr_1 | ExprNode | None (ram, 0x5b81dc, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32616c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32616c | (ram, 0x5b81dc, 8)((register, 0x4000, 8)) |  | (ram, 0x5b81dc, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32616c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x326160\n0x32616c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x326160 | 0x32616c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x326160\n0x32616f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x326160 | 0x32616f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CCamera * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5b81dc, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ClearPlayerWeaponMode["ClearPlayerWeaponMode"]
    MakeChangesForNewWeapon_caller["MakeChangesForNewWeapon"]
    MakeChangesForNewWeapon_caller --> ClearPlayerWeaponMode
    ProcessControl_caller["ProcessControl"]
    ProcessControl_caller --> ClearPlayerWeaponMode
    MakeAbortable_caller["MakeAbortable"]
    MakeAbortable_caller --> ClearPlayerWeaponMode
    Init_caller["Init"]
    Init_caller --> ClearPlayerWeaponMode
    ClearWeaponTarget_caller["ClearWeaponTarget"]
    ClearWeaponTarget_caller --> ClearPlayerWeaponMode
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> ClearPlayerWeaponMode
    HandleTapToTarget_caller["HandleTapToTarget"]
    HandleTapToTarget_caller --> ClearPlayerWeaponMode
    DoStuffToGoOnFire_caller["DoStuffToGoOnFire"]
    DoStuffToGoOnFire_caller --> ClearPlayerWeaponMode
    ProcessGroupBehaviour_caller["ProcessGroupBehaviour"]
    ProcessGroupBehaviour_caller --> ClearPlayerWeaponMode
    ProcessPlayerWeapon_caller["ProcessPlayerWeapon"]
    ProcessPlayerWeapon_caller --> ClearPlayerWeaponMode
    UpdateCameraWeaponModes_caller["UpdateCameraWeaponModes"]
    UpdateCameraWeaponModes_caller --> ClearPlayerWeaponMode
    ProcessWeaponSwitch_caller["ProcessWeaponSwitch"]
    ProcessWeaponSwitch_caller --> ClearPlayerWeaponMode
    ClearPlayerWeaponMode_callee["ClearPlayerWeaponMode"]
    ClearPlayerWeaponMode -->|"call"| ClearPlayerWeaponMode_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `MakeChangesForNewWeapon` | `CPlayerPed` | `0x6c43fc` |
| `ProcessControl` | `CPlayerPed` | `0x6c2088` |
| `MakeAbortable` | `CTaskSimplePlayerOnFoot` | `0x752f10` |
| `Init` | `CCamera` | `0x65ba30` |
| `ClearWeaponTarget` | `CPlayerPed` | `0x6c3228` |
| `CreateFirstSubTask` | `CTaskComplexUseMobilePhone` | `0x6f87e0` |
| `HandleTapToTarget` | `CPlayerPed` | `0x6c623c` |
| `DoStuffToGoOnFire` | `CPlayerPed` | `0x6c7a58` |
| `ProcessGroupBehaviour` | `CPlayerPed` | `0x6c3c70` |
| `ProcessPlayerWeapon` | `CTaskSimplePlayerOnFoot` | `0x75329c` |
| `UpdateCameraWeaponModes` | `CPlayerPed` | `0x6c436c` |
| `ProcessWeaponSwitch` | `CPlayerPed` | `0x6c3278` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ClearPlayerWeaponMode` | `CCamera` | `0x5b81dc` | `0x32616c` | No | No |  |

## Reference Graph

**Incoming:** 14 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x65bafc` | CCamera::Init | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c2868` | CPlayerPed::ProcessControl | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c3624` | CPlayerPed::ProcessWeaponSwitch | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c4438` | CPlayerPed::MakeChangesForNewWeapon | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c44c8` | CPlayerPed::MakeChangesForNewWeapon | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c3fa4` | CPlayerPed::ProcessGroupBehaviour | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c3258` | CPlayerPed::ClearWeaponTarget | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c6ba4` | CPlayerPed::HandleTapToTarget | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f886c` | CTaskComplexUseMobilePhone::CreateFirstSubTask | CTaskComplexUseMobilePhone | UNCONDITIONAL_CALL | Yes | Yes |
| `0x753118` | CTaskSimplePlayerOnFoot::MakeAbortable | CTaskSimplePlayerOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7533b8` | CTaskSimplePlayerOnFoot::ProcessPlayerWeapon | CTaskSimplePlayerOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c4524` | CPlayerPed::MakeChangesForNewWeapon | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c43b0` | CPlayerPed::UpdateCameraWeaponModes | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c7a6c` | CPlayerPed::DoStuffToGoOnFire | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x944000` | — | CCamera::ClearPlayerWeaponMode | CCamera | DATA | Yes | Yes |

## Class Context: `CCamera`

```mermaid
classDiagram
    class CCamera {
        CPlaceable super_CPlaceable
        bool m_bAboveGroundTrainNodesLoaded
        bool m_bBelowGroundTrainNodesLoaded
        bool m_bCamDirectlyBehind
        bool m_bCamDirectlyInFront
        DealWithMirrorBeforeConstructRenderList()
        DrawBordersForWideScreen()
        GetFading()
        TakeControlWithSpline()
        TakeControlAttachToEntity()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f990`
