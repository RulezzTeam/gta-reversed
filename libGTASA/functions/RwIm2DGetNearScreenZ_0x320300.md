# Function: `RwIm2DGetNearScreenZ`

| Property | Value |
| -------- | ----- |
| **Address** | `0x320300` |
| **Signature** | `RwReal RwIm2DGetNearScreenZ(void)` |
| **Return Type** | `typedef RwReal float` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x320300` .. `0x32030f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x320300
 * Signature: RwReal RwIm2DGetNearScreenZ(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwIm2DGetNearScreenZ @ 0x37d640 | (global)
 * TYPE: typedef RwReal float | typedef RwReal float
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

RwReal RwIm2DGetNearScreenZ(void)

{
  RwReal RVar1;
  
  RVar1 = RwIm2DGetNearScreenZ();
  return RVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32030c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x37d640, 8)` | Direct function call |
| 1 | `0x32030c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| RVar1 | (register, 0x5000, 4) | ? | — | 11 | 12 | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| RVar1 | typedef RwReal float | (register, 0x5000, 4) |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x320300 | — |
| stmt_0 | StmtNode | call | 0x32030c | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (ram, 0x37d640, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32030c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32030c | (register, 0x5000, 4) = (ram, 0x37d640, 8)() | (register, 0x5000, 4) | (ram, 0x37d640, 8) | inferred |
| 1 | 0x32030c | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x320300\n0x32030c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x320300 | 0x32030c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x320300\n0x32030f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x320300 | 0x32030f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x37d640, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Call Graph

```mermaid
flowchart LR
    RwIm2DGetNearScreenZ["RwIm2DGetNearScreenZ"]
    RasterGradient_caller["RasterGradient"]
    RasterGradient_caller --> RwIm2DGetNearScreenZ
    RenderReflections_caller["RenderReflections"]
    RenderReflections_caller --> RwIm2DGetNearScreenZ
    DrawOutlineBorder_caller["DrawOutlineBorder"]
    DrawOutlineBorder_caller --> RwIm2DGetNearScreenZ
    RwCameraSetFarClipPlane_caller["RwCameraSetFarClipPlane"]
    RwCameraSetFarClipPlane_caller --> RwIm2DGetNearScreenZ
    RwCameraCreate_caller["RwCameraCreate"]
    RwCameraCreate_caller --> RwIm2DGetNearScreenZ
    RwCameraSetProjection_caller["RwCameraSetProjection"]
    RwCameraSetProjection_caller --> RwIm2DGetNearScreenZ
    ShadowRasterRender_caller["ShadowRasterRender"]
    ShadowRasterRender_caller --> RwIm2DGetNearScreenZ
    RenderReflBuffer_caller["RenderReflBuffer"]
    RenderReflBuffer_caller --> RwIm2DGetNearScreenZ
    RwCameraSetNearClipPlane_caller["RwCameraSetNearClipPlane"]
    RwCameraSetNearClipPlane_caller --> RwIm2DGetNearScreenZ
    HeatHazeFX_caller["HeatHazeFX"]
    HeatHazeFX_caller --> RwIm2DGetNearScreenZ
    InitPerFrame_caller["InitPerFrame"]
    InitPerFrame_caller --> RwIm2DGetNearScreenZ
    InitSpriteBuffer2D_caller["InitSpriteBuffer2D"]
    InitSpriteBuffer2D_caller --> RwIm2DGetNearScreenZ
    InitSpriteBuffer_caller["InitSpriteBuffer"]
    InitSpriteBuffer_caller --> RwIm2DGetNearScreenZ
    _rwCameraValRender_caller["_rwCameraValRender"]
    _rwCameraValRender_caller --> RwIm2DGetNearScreenZ
    RasterResample_caller["RasterResample"]
    RasterResample_caller --> RwIm2DGetNearScreenZ
    ImmediateModeFilterStuffInitialize_caller["ImmediateModeFilterStuffInitialize"]
    ImmediateModeFilterStuffInitialize_caller --> RwIm2DGetNearScreenZ
    RwCameraClone_caller["RwCameraClone"]
    RwCameraClone_caller --> RwIm2DGetNearScreenZ
    InvertRaster_caller["InvertRaster"]
    InvertRaster_caller --> RwIm2DGetNearScreenZ
    CharsetProcessString_caller["CharsetProcessString"]
    CharsetProcessString_caller --> RwIm2DGetNearScreenZ
    SetupBackBufferVertex_caller["SetupBackBufferVertex"]
    SetupBackBufferVertex_caller --> RwIm2DGetNearScreenZ
    RenderMirrorBuffer_caller["RenderMirrorBuffer"]
    RenderMirrorBuffer_caller --> RwIm2DGetNearScreenZ
    UnderWaterRipple_caller["UnderWaterRipple"]
    UnderWaterRipple_caller --> RwIm2DGetNearScreenZ
    MakeGradientRaster_caller["MakeGradientRaster"]
    MakeGradientRaster_caller --> RwIm2DGetNearScreenZ
    RwIm2DGetNearScreenZ_callee["RwIm2DGetNearScreenZ"]
    RwIm2DGetNearScreenZ -->|"call"| RwIm2DGetNearScreenZ_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RasterGradient` | `CShadowCamera` | `0x7dc04c` |
| `RenderReflections` | `CCoronas` | `0x7c647c` |
| `DrawOutlineBorder` | `CShadowCamera` | `0x7db81c` |
| `RwCameraSetFarClipPlane` | `—` | `0x36d034` |
| `RwCameraCreate` | `—` | `0x36d454` |
| `RwCameraSetProjection` | `—` | `0x36d24c` |
| `ShadowRasterRender` | `CShadowCamera` | `0x7dbd0c` |
| `RenderReflBuffer` | `CMirrors` | `0x7e95f4` |
| `RwCameraSetNearClipPlane` | `—` | `0x36cf8c` |
| `HeatHazeFX` | `CPostEffects` | `0x7d9284` |
| `InitPerFrame` | `CSprite2d` | `0x7ecf00` |
| `InitSpriteBuffer2D` | `CSprite` | `0x7ea0c4` |
| `InitSpriteBuffer` | `CSprite` | `0x7ea094` |
| `_rwCameraValRender` | `—` | `0x36e458` |
| `RasterResample` | `CShadowCamera` | `0x7dbef4` |
| `ImmediateModeFilterStuffInitialize` | `CPostEffects` | `0x7d6a3c` |
| `RwCameraClone` | `—` | `0x36e18c` |
| `InvertRaster` | `CShadowCamera` | `0x7db6f8` |
| `CharsetProcessString` | `—` | `0x38a478` |
| `SetupBackBufferVertex` | `CPostEffects` | `0x7d68e8` |
| `RenderMirrorBuffer` | `CMirrors` | `0x7e974c` |
| `UnderWaterRipple` | `CPostEffects` | `0x7d9d54` |
| `MakeGradientRaster` | `CShadowCamera` | `0x7dbad8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwIm2DGetNearScreenZ` | `—` | `0x37d640` | `0x32030c` | No | No |  |

## Reference Graph

**Incoming:** 43 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x36cfa4` | RwCameraSetNearClipPlane | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x36d04c` | RwCameraSetFarClipPlane | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x36d280` | RwCameraSetProjection | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x36d4e4` | RwCameraCreate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x36e228` | RwCameraClone | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x36e51c` | _rwCameraValRender | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x38a4f0` | CharsetProcessString | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c6770` | CCoronas::RenderReflections | CCoronas | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d696c` | CPostEffects::SetupBackBufferVertex | CPostEffects | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d699c` | CPostEffects::SetupBackBufferVertex | CPostEffects | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d69c0` | CPostEffects::SetupBackBufferVertex | CPostEffects | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d69e4` | CPostEffects::SetupBackBufferVertex | CPostEffects | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d6a54` | CPostEffects::ImmediateModeFilterStuffInitialize | CPostEffects | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d95fc` | CPostEffects::HeatHazeFX | CPostEffects | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d964c` | CPostEffects::HeatHazeFX | CPostEffects | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d968c` | CPostEffects::HeatHazeFX | CPostEffects | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d96e0` | CPostEffects::HeatHazeFX | CPostEffects | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d9970` | CPostEffects::HeatHazeFX | CPostEffects | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d99d4` | CPostEffects::HeatHazeFX | CPostEffects | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d9a40` | CPostEffects::HeatHazeFX | CPostEffects | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d9a98` | CPostEffects::HeatHazeFX | CPostEffects | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d9e74` | CPostEffects::UnderWaterRipple | CPostEffects | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d9ee0` | CPostEffects::UnderWaterRipple | CPostEffects | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d9fc8` | CPostEffects::UnderWaterRipple | CPostEffects | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7da01c` | CPostEffects::UnderWaterRipple | CPostEffects | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7db748` | CShadowCamera::InvertRaster | CShadowCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7db764` | CShadowCamera::InvertRaster | CShadowCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7db778` | CShadowCamera::InvertRaster | CShadowCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7db788` | CShadowCamera::InvertRaster | CShadowCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7db84c` | CShadowCamera::DrawOutlineBorder | CShadowCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dbb10` | CShadowCamera::MakeGradientRaster | CShadowCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dbdd0` | CShadowCamera::ShadowRasterRender | CShadowCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dbf84` | CShadowCamera::RasterResample | CShadowCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dc0d4` | CShadowCamera::RasterGradient | CShadowCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e96ac` | CMirrors::RenderReflBuffer | CMirrors | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e96fc` | CMirrors::RenderReflBuffer | CMirrors | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e983c` | CMirrors::RenderMirrorBuffer | CMirrors | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e9870` | CMirrors::RenderMirrorBuffer | CMirrors | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e9898` | CMirrors::RenderMirrorBuffer | CMirrors | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e98c0` | CMirrors::RenderMirrorBuffer | CMirrors | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ea09c` | CSprite::InitSpriteBuffer | CSprite | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ea0f0` | CSprite::InitSpriteBuffer2D | CSprite | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ecf44` | CSprite2d::InitPerFrame | CSprite2d | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | RwIm2DGetNearScreenZ | — | DATA | Yes | Yes |
