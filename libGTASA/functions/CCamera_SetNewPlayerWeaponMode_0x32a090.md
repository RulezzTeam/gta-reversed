# Function: `SetNewPlayerWeaponMode`

> **Qualified Name:** `CCamera::SetNewPlayerWeaponMode`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32a090` |
| **Signature** | `void SetNewPlayerWeaponMode(CCamera * this, Int16 Mode, Int16 MinZoom, Int16 MaxZoom)` |
| **Return Type** | `void` |
| **Namespace** | `CCamera` |
| **Class** | `CCamera` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32a090` .. `0x32a09f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32a090
 * Qualified namespace: CCamera
 * Class / struct (namespace): CCamera
 * Signature: void SetNewPlayerWeaponMode(CCamera * this, Int16 Mode, Int16 MinZoom, Int16 MaxZoom)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetNewPlayerWeaponMode @ 0x5bf27c | CCamera
 * TYPE: CCamera * | CCamera
 * TYPE: typedef Int16 sword | typedef Int16 sword
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall
CCamera::SetNewPlayerWeaponMode(CCamera *this,Int16 Mode,Int16 MinZoom,Int16 MaxZoom)

{
  SetNewPlayerWeaponMode(this,Mode,MinZoom,MaxZoom);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32a09c` | **CALL** | `` | `(ram, 0x5bf27c, 8), (register, 0x4000, 8), (register, 0x4008, 2), (re...` | Direct function call |
| 1 | `0x32a09c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| MinZoom | (register, 0x4010, 2) | ? | — | 11 | 11 | 0 |
| Mode | (register, 0x4008, 2) | ? | — | 11 | 11 | 0 |
| MaxZoom | (register, 0x4018, 2) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CCamera * | 1 |
| MinZoom | typedef Int16 sword | 1 |
| Mode | typedef Int16 sword | 1 |
| MaxZoom | typedef Int16 sword | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32a090 | — |
| stmt_0 | StmtNode | call | 0x32a09c | 0 |
| expr_1 | ExprNode | None (ram, 0x5bf27c, 8), (register, 0x4000, 8), (register, 0x4008, 2), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x32a09c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32a09c | (ram, 0x5bf27c, 8)((register, 0x4000, 8), (register, 0x4008, 2), (register, 0x4010, 2), (register, 0x4018, 2)) |  | (ram, 0x5bf27c, 8), (register, 0x4000, 8), (register, 0x4008, 2), (... | inferred |
| 1 | 0x32a09c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32a090\n0x32a09c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32a090 | 0x32a09c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32a090\n0x32a09f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32a090 | 0x32a09f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CCamera * |
| parameter | MinZoom | typedef Int16 sword |
| parameter | Mode | typedef Int16 sword |
| parameter | MaxZoom | typedef Int16 sword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5bf27c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetNewPlayerWeaponMode["SetNewPlayerWeaponMode"]
    Update_caller["Update"]
    Update_caller --> SetNewPlayerWeaponMode
    PlayerTarget_caller["PlayerTarget"]
    PlayerTarget_caller --> SetNewPlayerWeaponMode
    AttachPedToEntity_caller["AttachPedToEntity"]
    AttachPedToEntity_caller --> SetNewPlayerWeaponMode
    ProcessPlayerWeapon_caller["ProcessPlayerWeapon"]
    ProcessPlayerWeapon_caller --> SetNewPlayerWeaponMode
    UpdateCameraWeaponModes_caller["UpdateCameraWeaponModes"]
    UpdateCameraWeaponModes_caller --> SetNewPlayerWeaponMode
    SetNewPlayerWeaponMode_callee["SetNewPlayerWeaponMode"]
    SetNewPlayerWeaponMode -->|"call"| SetNewPlayerWeaponMode_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Update` | `CPad` | `0x5db63c` |
| `PlayerTarget` | `CTaskSimpleGangDriveBy` | `0x6e8a60` |
| `AttachPedToEntity` | `CPed` | `0x69e630` |
| `ProcessPlayerWeapon` | `CTaskSimplePlayerOnFoot` | `0x75329c` |
| `UpdateCameraWeaponModes` | `CPlayerPed` | `0x6c436c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetNewPlayerWeaponMode` | `CCamera` | `0x5bf27c` | `0x32a09c` | No | No |  |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5dbd7c` | CPad::Update | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69e79c` | CPed::AttachPedToEntity | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69e7c8` | CPed::AttachPedToEntity | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e8c2c` | CTaskSimpleGangDriveBy::PlayerTarget | CTaskSimpleGangDriveBy | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7542d0` | CTaskSimplePlayerOnFoot::ProcessPlayerWeapon | CTaskSimplePlayerOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x754948` | CTaskSimplePlayerOnFoot::ProcessPlayerWeapon | CTaskSimplePlayerOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c43f8` | CPlayerPed::UpdateCameraWeaponModes | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | CCamera::SetNewPlayerWeaponMode | CCamera | DATA | Yes | Yes |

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
