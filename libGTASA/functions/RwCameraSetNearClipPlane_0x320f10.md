# Function: `RwCameraSetNearClipPlane`

| Property | Value |
| -------- | ----- |
| **Address** | `0x320f10` |
| **Signature** | `RwCamera * RwCameraSetNearClipPlane(RwCamera * camera, RwReal nearClip)` |
| **Return Type** | `RwCamera *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x320f10` .. `0x320f1f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x320f10
 * Signature: RwCamera * RwCameraSetNearClipPlane(RwCamera * camera, RwReal nearClip)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwCameraSetNearClipPlane @ 0x36cf8c | (global)
 * TYPE: RwCamera * | RwCamera
 * TYPE: typedef RwReal float | typedef RwReal float
 */

RwCamera * RwCameraSetNearClipPlane(RwCamera *camera,RwReal nearClip)

{
  RwCamera *pRVar1;
  
  pRVar1 = RwCameraSetNearClipPlane(camera,nearClip);
  return pRVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x320f1c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x36cf8c, 8), (register, 0x4000, 8), (register, 0x5000, 4)` | Direct function call |
| 1 | `0x320f1c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| camera | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| nearClip | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| camera | RwCamera * | 1 |
| nearClip | typedef RwReal float | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| camera | RwCamera * | (register, 0x4000, 8) |
| pRVar1 | RwCamera * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x320f10 | — |
| stmt_0 | StmtNode | call | 0x320f1c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x36cf8c, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x320f1c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x320f1c | (register, 0x4000, 8) = (ram, 0x36cf8c, 8)((register, 0x4000, 8), (register, 0x5000, 4)) | (register, 0x4000, 8) | (ram, 0x36cf8c, 8), (register, 0x4000, 8), (register, 0x5000, 4) | inferred |
| 1 | 0x320f1c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x320f10\n0x320f1c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x320f10 | 0x320f1c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x320f10\n0x320f1f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x320f10 | 0x320f1f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | camera | RwCamera * |
| parameter | nearClip | typedef RwReal float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x36cf8c, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RwCameraSetNearClipPlane["RwCameraSetNearClipPlane"]
    LookRight_caller["LookRight"]
    LookRight_caller --> RwCameraSetNearClipPlane
    SetNearClipBasedOnPedCollision_caller["SetNearClipBasedOnPedCollision"]
    SetNearClipBasedOnPedCollision_caller --> RwCameraSetNearClipPlane
    Process_caller["Process"]
    Process_caller --> RwCameraSetNearClipPlane
    RenderScene_caller["RenderScene"]
    RenderScene_caller --> RwCameraSetNearClipPlane
    CameraColDetAndReact_caller["CameraColDetAndReact"]
    CameraColDetAndReact_caller --> RwCameraSetNearClipPlane
    InitialiseRenderWare_caller["InitialiseRenderWare"]
    InitialiseRenderWare_caller --> RwCameraSetNearClipPlane
    Process_M16_1stPerson_caller["Process_M16_1stPerson"]
    Process_M16_1stPerson_caller --> RwCameraSetNearClipPlane
    IsItTimeForNewcam_caller["IsItTimeForNewcam"]
    IsItTimeForNewcam_caller --> RwCameraSetNearClipPlane
    RwCameraStreamRead_caller["RwCameraStreamRead"]
    RwCameraStreamRead_caller --> RwCameraSetNearClipPlane
    RtTileRender_caller["RtTileRender"]
    RtTileRender_caller --> RwCameraSetNearClipPlane
    Finalise_DW_CineyCams_caller["Finalise_DW_CineyCams"]
    Finalise_DW_CineyCams_caller --> RwCameraSetNearClipPlane
    Process_FollowPedWithMouse_caller["Process_FollowPedWithMouse"]
    Process_FollowPedWithMouse_caller --> RwCameraSetNearClipPlane
    Process_Editor_caller["Process_Editor"]
    Process_Editor_caller --> RwCameraSetNearClipPlane
    ImproveNearClip_caller["ImproveNearClip"]
    ImproveNearClip_caller --> RwCameraSetNearClipPlane
    SetFrustum_caller["SetFrustum"]
    SetFrustum_caller --> RwCameraSetNearClipPlane
    SetShadowedObject_caller["SetShadowedObject"]
    SetShadowedObject_caller --> RwCameraSetNearClipPlane
    Update_caller["Update"]
    Update_caller --> RwCameraSetNearClipPlane
    Process_Rocket_caller["Process_Rocket"]
    Process_Rocket_caller --> RwCameraSetNearClipPlane
    NewTileRendererCB_caller["NewTileRendererCB"]
    NewTileRendererCB_caller --> RwCameraSetNearClipPlane
    TryToStartNewCamMode_caller["TryToStartNewCamMode"]
    TryToStartNewCamMode_caller --> RwCameraSetNearClipPlane
    Process_1rstPersonPedOnPC_caller["Process_1rstPersonPedOnPC"]
    Process_1rstPersonPedOnPC_caller --> RwCameraSetNearClipPlane
    LookBehind_caller["LookBehind"]
    LookBehind_caller --> RwCameraSetNearClipPlane
    AvoidTheGeometry_caller["AvoidTheGeometry"]
    AvoidTheGeometry_caller --> RwCameraSetNearClipPlane
    RsSetPresetView_caller["RsSetPresetView"]
    RsSetPresetView_caller --> RwCameraSetNearClipPlane
    RwCameraSetNearClipPlane_callee["RwCameraSetNearClipPlane"]
    RwCameraSetNearClipPlane -->|"call"| RwCameraSetNearClipPlane_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `LookRight` | `CCam` | `0x5afbf0` |
| `SetNearClipBasedOnPedCollision` | `CCamera` | `0x5bf860` |
| `Process` | `CCamera` | `0x5bab78` |
| `RenderScene` | `—` | `0x5d85fc` |
| `CameraColDetAndReact` | `CCamera` | `0x5b09b4` |
| `InitialiseRenderWare` | `CGame` | `0x65b668` |
| `Process_M16_1stPerson` | `CCam` | `0x5a3ea8` |
| `IsItTimeForNewcam` | `CCamera` | `0x5b9e60` |
| `RwCameraStreamRead` | `—` | `0x36b668` |
| `RtTileRender` | `—` | `0x3b7990` |
| `Finalise_DW_CineyCams` | `CCam` | `0x5c06ec` |
| `Process_FollowPedWithMouse` | `CCam` | `0x5a1894` |
| `Process_Editor` | `CCam` | `0x5aa410` |
| `ImproveNearClip` | `CCamera` | `0x5b0e78` |
| `SetFrustum` | `CShadowCamera` | `0x7db2b4` |
| `SetShadowedObject` | `CRealTimeShadow` | `0x7dc400` |
| `Update` | `CRealTimeShadow` | `0x7dc6f0` |
| `Process_Rocket` | `CCam` | `0x5a5484` |
| `NewTileRendererCB` | `—` | `0x5d8158` |
| `TryToStartNewCamMode` | `CCamera` | `0x5bd64c` |
| `Process_1rstPersonPedOnPC` | `CCam` | `0x5aa960` |
| `LookBehind` | `CCam` | `0x5af3ec` |
| `AvoidTheGeometry` | `CCamera` | `0x5b391c` |
| `RsSetPresetView` | `—` | `0x6d4d80` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwCameraSetNearClipPlane` | `—` | `0x36cf8c` | `0x320f1c` | No | No |  |

## Reference Graph

**Incoming:** 36 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x3b7ad8` | RtTileRender | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b0be0` | CCamera::CameraColDetAndReact | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b0d44` | CCamera::CameraColDetAndReact | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b0f04` | CCamera::ImproveNearClip | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b11c0` | CCamera::ImproveNearClip | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65b780` | CGame::InitialiseRenderWare | CGame | UNCONDITIONAL_CALL | Yes | Yes |
| `0x36b760` | RwCameraStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5af828` | CCam::LookBehind | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5afb60` | CCam::LookBehind | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5affd0` | CCam::LookRight | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a1ed0` | CCam::Process_FollowPedWithMouse | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a2000` | CCam::Process_FollowPedWithMouse | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a21b0` | CCam::Process_FollowPedWithMouse | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a5370` | CCam::Process_M16_1stPerson | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a53d4` | CCam::Process_M16_1stPerson | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a53f0` | CCam::Process_M16_1stPerson | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a5ae0` | CCam::Process_Rocket | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b3bdc` | CCamera::AvoidTheGeometry | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b3d28` | CCamera::AvoidTheGeometry | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5aa494` | CCam::Process_Editor | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ab13c` | CCam::Process_1rstPersonPedOnPC | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c0838` | CCam::Finalise_DW_CineyCams | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bae04` | CCamera::Process | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5baec8` | CCamera::Process | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bb200` | CCamera::Process | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d8490` | NewTileRendererCB | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d84e4` | NewTileRendererCB | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d8668` | RenderScene | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d4e48` | RsSetPresetView | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7db2ec` | CShadowCamera::SetFrustum | CShadowCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dc548` | CRealTimeShadow::SetShadowedObject | CRealTimeShadow | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dc7ac` | CRealTimeShadow::Update | CRealTimeShadow | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bf8ac` | CCamera::SetNearClipBasedOnPedCollision | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ba924` | CCamera::IsItTimeForNewcam | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bef40` | CCamera::TryToStartNewCamMode | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bdc70` | CCamera::TryToStartNewCamMode | CCamera | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | RwCameraSetNearClipPlane | — | DATA | Yes | Yes |
