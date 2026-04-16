# Function: `RwCameraEndUpdate`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32def0` |
| **Signature** | `RwCamera * RwCameraEndUpdate(RwCamera * camera)` |
| **Return Type** | `RwCamera *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32def0` .. `0x32deff` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32def0
 * Signature: RwCamera * RwCameraEndUpdate(RwCamera * camera)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwCameraEndUpdate @ 0x36cf48 | (global)
 * TYPE: RwCamera * | RwCamera
 */

RwCamera * RwCameraEndUpdate(RwCamera *camera)

{
  RwCamera *pRVar1;
  
  pRVar1 = RwCameraEndUpdate(camera);
  return pRVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32defc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x36cf48, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32defc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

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

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| camera | RwCamera * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pRVar1 | RwCamera * | (register, 0x4000, 8) |
| camera | RwCamera * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32def0 | — |
| stmt_0 | StmtNode | call | 0x32defc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x36cf48, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32defc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32defc | (register, 0x4000, 8) = (ram, 0x36cf48, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x36cf48, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32defc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32def0\n0x32defc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32def0 | 0x32defc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32def0\n0x32deff"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32def0 | 0x32deff | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | camera | RwCamera * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x36cf48, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RwCameraEndUpdate["RwCameraEndUpdate"]
    Idle_caller["Idle"]
    Idle_caller --> RwCameraEndUpdate
    RasterGradient_caller["RasterGradient"]
    RasterGradient_caller --> RwCameraEndUpdate
    RenderScene_caller["RenderScene"]
    RenderScene_caller --> RwCameraEndUpdate
    DoRWStuffEndOfFrame_caller["DoRWStuffEndOfFrame"]
    DoRWStuffEndOfFrame_caller --> RwCameraEndUpdate
    Update_caller["Update"]
    Update_caller --> RwCameraEndUpdate
    BeforeMainRender_caller["BeforeMainRender"]
    BeforeMainRender_caller --> RwCameraEndUpdate
    HeatHazeFX_caller["HeatHazeFX"]
    HeatHazeFX_caller --> RwCameraEndUpdate
    Render_caller["Render"]
    Render_caller --> RwCameraEndUpdate
    CCTV_caller["CCTV"]
    CCTV_caller --> RwCameraEndUpdate
    RasterResample_caller["RasterResample"]
    RasterResample_caller --> RwCameraEndUpdate
    NewTileRendererCB_caller["NewTileRendererCB"]
    NewTileRendererCB_caller --> RwCameraEndUpdate
    RenderEverythingBarRoads_caller["RenderEverythingBarRoads"]
    RenderEverythingBarRoads_caller --> RwCameraEndUpdate
    PreInstanceClump_caller["PreInstanceClump"]
    PreInstanceClump_caller --> RwCameraEndUpdate
    DisplayPCScreen_caller["DisplayPCScreen"]
    DisplayPCScreen_caller --> RwCameraEndUpdate
    FrontendIdle_caller["FrontendIdle"]
    FrontendIdle_caller --> RwCameraEndUpdate
    RenderReflections_caller["RenderReflections"]
    RenderReflections_caller --> RwCameraEndUpdate
    Update_caller["Update"]
    Update_caller --> RwCameraEndUpdate
    DisplayNextSplash_caller["DisplayNextSplash"]
    DisplayNextSplash_caller --> RwCameraEndUpdate
    UnderWaterRipple_caller["UnderWaterRipple"]
    UnderWaterRipple_caller --> RwCameraEndUpdate
    MakeGradientRaster_caller["MakeGradientRaster"]
    MakeGradientRaster_caller --> RwCameraEndUpdate
    RwCameraEndUpdate_callee["RwCameraEndUpdate"]
    RwCameraEndUpdate -->|"call"| RwCameraEndUpdate_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Idle` | `—` | `0x5d8e60` |
| `RasterGradient` | `CShadowCamera` | `0x7dc04c` |
| `RenderScene` | `—` | `0x5d85fc` |
| `DoRWStuffEndOfFrame` | `—` | `0x5d8058` |
| `Update` | `CShadowCamera` | `0x7dba20` |
| `BeforeMainRender` | `CMirrors` | `0x7e9244` |
| `HeatHazeFX` | `CPostEffects` | `0x7d9284` |
| `Render` | `CPostEffects` | `0x7d72dc` |
| `CCTV` | `CPostEffects` | `0x7da0b4` |
| `RasterResample` | `CShadowCamera` | `0x7dbef4` |
| `NewTileRendererCB` | `—` | `0x5d8158` |
| `RenderEverythingBarRoads` | `CRenderer` | `0x5f51ac` |
| `PreInstanceClump` | `—` | `0x641bd0` |
| `DisplayPCScreen` | `CLoadingScreen` | `0x620370` |
| `FrontendIdle` | `—` | `0x5d92c4` |
| `RenderReflections` | `CMirrors` | `0x7e9380` |
| `Update` | `CShadowCamera` | `0x7db428` |
| `DisplayNextSplash` | `CLoadingScreen` | `0x620a14` |
| `UnderWaterRipple` | `CPostEffects` | `0x7d9d54` |
| `MakeGradientRaster` | `CShadowCamera` | `0x7dbad8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwCameraEndUpdate` | `—` | `0x36cf48` | `0x32defc` | No | No |  |

## Reference Graph

**Incoming:** 21 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5d807c` | DoRWStuffEndOfFrame | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d8564` | NewTileRendererCB | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d8654` | RenderScene | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d9254` | Idle | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d93e0` | FrontendIdle | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f55d8` | CRenderer::RenderEverythingBarRoads | CRenderer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f5680` | CRenderer::RenderEverythingBarRoads | CRenderer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6203dc` | CLoadingScreen::DisplayPCScreen | CLoadingScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x620a78` | CLoadingScreen::DisplayNextSplash | CLoadingScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x641c2c` | PreInstanceClump | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d7328` | CPostEffects::Render | CPostEffects | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d94c8` | CPostEffects::HeatHazeFX | CPostEffects | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d9da8` | CPostEffects::UnderWaterRipple | CPostEffects | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7da0f0` | CPostEffects::CCTV | CPostEffects | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7db644` | CShadowCamera::Update | CShadowCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dbab8` | CShadowCamera::Update | CShadowCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dbc40` | CShadowCamera::MakeGradientRaster | CShadowCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dc010` | CShadowCamera::RasterResample | CShadowCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dc164` | CShadowCamera::RasterGradient | CShadowCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e9354` | CMirrors::BeforeMainRender | CMirrors | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e95a0` | CMirrors::RenderReflections | CMirrors | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x948000` | — | RwCameraEndUpdate | — | DATA | Yes | Yes |
