# Function: `RwCameraSetFarClipPlane`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32b960` |
| **Signature** | `RwCamera * RwCameraSetFarClipPlane(RwCamera * camera, RwReal farClip)` |
| **Return Type** | `RwCamera *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32b960` .. `0x32b96f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32b960
 * Signature: RwCamera * RwCameraSetFarClipPlane(RwCamera * camera, RwReal farClip)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwCameraSetFarClipPlane @ 0x36d034 | (global)
 * TYPE: RwCamera * | RwCamera
 * TYPE: typedef RwReal float | typedef RwReal float
 */

RwCamera * RwCameraSetFarClipPlane(RwCamera *camera,RwReal farClip)

{
  RwCamera *pRVar1;
  
  pRVar1 = RwCameraSetFarClipPlane(camera,farClip);
  return pRVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32b96c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x36d034, 8), (register, 0x4000, 8), (register, 0x5000, 4)` | Direct function call |
| 1 | `0x32b96c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pRVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |
| camera | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| farClip | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| camera | RwCamera * | 1 |
| farClip | typedef RwReal float | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pRVar1 | RwCamera * | (register, 0x4000, 8) |
| camera | RwCamera * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32b960 | — |
| stmt_0 | StmtNode | call | 0x32b96c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x36d034, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x32b96c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32b96c | (register, 0x4000, 8) = (ram, 0x36d034, 8)((register, 0x4000, 8), (register, 0x5000, 4)) | (register, 0x4000, 8) | (ram, 0x36d034, 8), (register, 0x4000, 8), (register, 0x5000, 4) | inferred |
| 1 | 0x32b96c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32b960\n0x32b96c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32b960 | 0x32b96c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32b960\n0x32b96f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32b960 | 0x32b96f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | camera | RwCamera * |
| parameter | farClip | typedef RwReal float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x36d034, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RwCameraSetFarClipPlane["RwCameraSetFarClipPlane"]
    Process_caller["Process"]
    Process_caller --> RwCameraSetFarClipPlane
    Idle_caller["Idle"]
    Idle_caller --> RwCameraSetFarClipPlane
    SetFrustum_caller["SetFrustum"]
    SetFrustum_caller --> RwCameraSetFarClipPlane
    SetShadowedObject_caller["SetShadowedObject"]
    SetShadowedObject_caller --> RwCameraSetFarClipPlane
    Update_caller["Update"]
    Update_caller --> RwCameraSetFarClipPlane
    SortOutStreamingAndMemory_caller["SortOutStreamingAndMemory"]
    SortOutStreamingAndMemory_caller --> RwCameraSetFarClipPlane
    NewTileRendererCB_caller["NewTileRendererCB"]
    NewTileRendererCB_caller --> RwCameraSetFarClipPlane
    InitialiseRenderWare_caller["InitialiseRenderWare"]
    InitialiseRenderWare_caller --> RwCameraSetFarClipPlane
    RwCameraStreamRead_caller["RwCameraStreamRead"]
    RwCameraStreamRead_caller --> RwCameraSetFarClipPlane
    RtTileRender_caller["RtTileRender"]
    RtTileRender_caller --> RwCameraSetFarClipPlane
    TransitionFinished_caller["TransitionFinished"]
    TransitionFinished_caller --> RwCameraSetFarClipPlane
    RsSetPresetView_caller["RsSetPresetView"]
    RsSetPresetView_caller --> RwCameraSetFarClipPlane
    RwCameraSetFarClipPlane_callee["RwCameraSetFarClipPlane"]
    RwCameraSetFarClipPlane -->|"call"| RwCameraSetFarClipPlane_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Process` | `CCamera` | `0x5bab78` |
| `Idle` | `—` | `0x5d8e60` |
| `SetFrustum` | `CShadowCamera` | `0x7db2b4` |
| `SetShadowedObject` | `CRealTimeShadow` | `0x7dc400` |
| `Update` | `CRealTimeShadow` | `0x7dc6f0` |
| `SortOutStreamingAndMemory` | `CGameLogic` | `0x4cd5b0` |
| `NewTileRendererCB` | `—` | `0x5d8158` |
| `InitialiseRenderWare` | `CGame` | `0x65b668` |
| `RwCameraStreamRead` | `—` | `0x36b668` |
| `RtTileRender` | `—` | `0x3b7990` |
| `TransitionFinished` | `CEntryExit` | `0x4ca600` |
| `RsSetPresetView` | `—` | `0x6d4d80` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwCameraSetFarClipPlane` | `—` | `0x36d034` | `0x32b96c` | No | No |  |

## Reference Graph

**Incoming:** 15 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x3b7ae4` | RtTileRender | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65b770` | CGame::InitialiseRenderWare | CGame | UNCONDITIONAL_CALL | Yes | Yes |
| `0x36b76c` | RwCameraStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4cab38` | CEntryExit::TransitionFinished | CEntryExit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4cd5e4` | CGameLogic::SortOutStreamingAndMemory | CGameLogic | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bbb98` | CCamera::Process | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d83c0` | NewTileRendererCB | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d83ec` | NewTileRendererCB | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d849c` | NewTileRendererCB | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d84f0` | NewTileRendererCB | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d9048` | Idle | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d4e54` | RsSetPresetView | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7db2d8` | CShadowCamera::SetFrustum | CShadowCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dc534` | CRealTimeShadow::SetShadowedObject | CRealTimeShadow | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dc798` | CRealTimeShadow::Update | CRealTimeShadow | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | RwCameraSetFarClipPlane | — | DATA | Yes | Yes |
