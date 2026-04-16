# Function: `Using1stPersonWeaponMode`

> **Qualified Name:** `CCamera::Using1stPersonWeaponMode`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31fc90` |
| **Signature** | `bool Using1stPersonWeaponMode(CCamera * this)` |
| **Return Type** | `bool` |
| **Namespace** | `CCamera` |
| **Class** | `CCamera` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31fc90` .. `0x31fc9f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31fc90
 * Qualified namespace: CCamera
 * Class / struct (namespace): CCamera
 * Signature: bool Using1stPersonWeaponMode(CCamera * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Using1stPersonWeaponMode @ 0x5b811c | CCamera
 * TYPE: CCamera * | CCamera
 * TYPE: bool | bool
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

bool __thiscall CCamera::Using1stPersonWeaponMode(CCamera *this)

{
  bool bVar1;
  
  bVar1 = Using1stPersonWeaponMode(this);
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31fc9c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x5b811c, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x31fc9c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x31fc9c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| bVar1 | (register, 0x4000, 1) | ? | — | 11 | 21 | 10 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CCamera * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31fc90 | — |
| stmt_0 | StmtNode | call | 0x31fc9c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x5b811c, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31fc9c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x31fc9c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31fc9c | (register, 0x4000, 1) = (ram, 0x5b811c, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x5b811c, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x31fc9c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x31fc9c | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31fc90\n0x31fc9c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31fc90 | 0x31fc9c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31fc90\n0x31fc9f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31fc90 | 0x31fc9f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CCamera * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5b811c, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    Using1stPersonWeaponMode["Using1stPersonWeaponMode"]
    ProcessControl_caller["ProcessControl"]
    ProcessControl_caller --> Using1stPersonWeaponMode
    MakeAbortable_caller["MakeAbortable"]
    MakeAbortable_caller --> Using1stPersonWeaponMode
    PlayerControlZeldaWeapon_caller["PlayerControlZeldaWeapon"]
    PlayerControlZeldaWeapon_caller --> Using1stPersonWeaponMode
    GetPedWalkLeftRight_caller["GetPedWalkLeftRight"]
    GetPedWalkLeftRight_caller --> Using1stPersonWeaponMode
    Update_caller["Update"]
    Update_caller --> Using1stPersonWeaponMode
    GetPedWalkUpDown_caller["GetPedWalkUpDown"]
    GetPedWalkUpDown_caller --> Using1stPersonWeaponMode
    ProcessPlayerWeapon_caller["ProcessPlayerWeapon"]
    ProcessPlayerWeapon_caller --> Using1stPersonWeaponMode
    Using1stPersonWeaponMode_callee["Using1stPersonWeaponMode"]
    Using1stPersonWeaponMode -->|"call"| Using1stPersonWeaponMode_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessControl` | `CPlayerPed` | `0x6c2088` |
| `MakeAbortable` | `CTaskSimplePlayerOnFoot` | `0x752f10` |
| `PlayerControlZeldaWeapon` | `CTaskSimplePlayerOnFoot` | `0x7552e4` |
| `GetPedWalkLeftRight` | `CPad` | `0x5dcd40` |
| `Update` | `CWidgetRegionLook` | `0x481654` |
| `GetPedWalkUpDown` | `CPad` | `0x5dcdd4` |
| `ProcessPlayerWeapon` | `CTaskSimplePlayerOnFoot` | `0x75329c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Using1stPersonWeaponMode` | `CCamera` | `0x5b811c` | `0x31fc9c` | No | No |  |

## Reference Graph

**Incoming:** 12 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4816fc` | CWidgetRegionLook::Update | CWidgetRegionLook | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dcd68` | CPad::GetPedWalkLeftRight | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dcdfc` | CPad::GetPedWalkUpDown | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c28a8` | CPlayerPed::ProcessControl | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c2dd0` | CPlayerPed::ProcessControl | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x753074` | CTaskSimplePlayerOnFoot::MakeAbortable | CTaskSimplePlayerOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x753420` | CTaskSimplePlayerOnFoot::ProcessPlayerWeapon | CTaskSimplePlayerOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x753430` | CTaskSimplePlayerOnFoot::ProcessPlayerWeapon | CTaskSimplePlayerOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x753a64` | CTaskSimplePlayerOnFoot::ProcessPlayerWeapon | CTaskSimplePlayerOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x754014` | CTaskSimplePlayerOnFoot::ProcessPlayerWeapon | CTaskSimplePlayerOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x754068` | CTaskSimplePlayerOnFoot::ProcessPlayerWeapon | CTaskSimplePlayerOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x755454` | CTaskSimplePlayerOnFoot::PlayerControlZeldaWeapon | CTaskSimplePlayerOnFoot | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x940000` | — | CCamera::Using1stPersonWeaponMode | CCamera | DATA | Yes | Yes |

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
