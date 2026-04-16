# Function: `RwRasterDestroy`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31a780` |
| **Signature** | `RwBool RwRasterDestroy(RwRaster * raster)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31a780` .. `0x31a78f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31a780
 * Signature: RwBool RwRasterDestroy(RwRaster * raster)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwRasterDestroy @ 0x372b24 | (global)
 * TYPE: typedef RwBool RwInt32 | typedef RwBool RwInt32
 * TYPE: RwRaster * | RwRaster
 */

RwBool RwRasterDestroy(RwRaster *raster)

{
  RwBool RVar1;
  
  RVar1 = RwRasterDestroy(raster);
  return RVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31a78c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x372b24, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x31a78c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x31a78c` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| RVar1 | (register, 0x4000, 4) | ? | — | 11 | 21 | 10 |
| raster | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| raster | RwRaster * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| RVar1 | typedef RwBool RwInt32 | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31a780 | — |
| stmt_0 | StmtNode | call | 0x31a78c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x372b24, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31a78c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x31a78c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31a78c | (register, 0x4000, 4) = (ram, 0x372b24, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x372b24, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x31a78c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x31a78c | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31a780\n0x31a78c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31a780 | 0x31a78c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31a780\n0x31a78f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31a780 | 0x31a78f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | raster | RwRaster * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x372b24, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RwRasterDestroy["RwRasterDestroy"]
    _rwOpenGLNativeTextureReadD3D8_caller["_rwOpenGLNativeTextureReadD3D8"]
    _rwOpenGLNativeTextureReadD3D8_caller --> RwRasterDestroy
    CameraDestroy_caller["CameraDestroy"]
    CameraDestroy_caller --> RwRasterDestroy
    Destroy_caller["Destroy"]
    Destroy_caller --> RwRasterDestroy
    CreatePlateTexture_caller["CreatePlateTexture"]
    CreatePlateTexture_caller --> RwRasterDestroy
    _rwCameraValClose_caller["_rwCameraValClose"]
    _rwCameraValClose_caller --> RwRasterDestroy
    TextureAnnihilate_caller["TextureAnnihilate"]
    TextureAnnihilate_caller --> RwRasterDestroy
    RwRGBAGetRasterPixel_caller["RwRGBAGetRasterPixel"]
    RwRGBAGetRasterPixel_caller --> RwRasterDestroy
    ShutDown_caller["ShutDown"]
    ShutDown_caller --> RwRasterDestroy
    Shutdown_caller["Shutdown"]
    Shutdown_caller --> RwRasterDestroy
    _rwOpenGLNativeTextureReadXBOX_caller["_rwOpenGLNativeTextureReadXBOX"]
    _rwOpenGLNativeTextureReadXBOX_caller --> RwRasterDestroy
    ReInit_caller["ReInit"]
    ReInit_caller --> RwRasterDestroy
    RtCharsetDestroy_caller["RtCharsetDestroy"]
    RtCharsetDestroy_caller --> RwRasterDestroy
    CreateBuffer_caller["CreateBuffer"]
    CreateBuffer_caller --> RwRasterDestroy
    TextureDefaultRead_caller["TextureDefaultRead"]
    TextureDefaultRead_caller --> RwRasterDestroy
    RtTileRender_caller["RtTileRender"]
    RtTileRender_caller --> RwRasterDestroy
    LoadPNG_caller["LoadPNG"]
    LoadPNG_caller --> RwRasterDestroy
    ReInitRasters_caller["ReInitRasters"]
    ReInitRasters_caller --> RwRasterDestroy
    RwTextureDestroy_caller["RwTextureDestroy"]
    RwTextureDestroy_caller --> RwRasterDestroy
    CreateRoadsignTexture_caller["CreateRoadsignTexture"]
    CreateRoadsignTexture_caller --> RwRasterDestroy
    LoadInstance_caller["LoadInstance"]
    LoadInstance_caller --> RwRasterDestroy
    _rwOpenGLNativeTextureRead_caller["_rwOpenGLNativeTextureRead"]
    _rwOpenGLNativeTextureRead_caller --> RwRasterDestroy
    SetupBackBufferVertex_caller["SetupBackBufferVertex"]
    SetupBackBufferVertex_caller --> RwRasterDestroy
    _rwOpenGLNativeTextureReadD3D9_caller["_rwOpenGLNativeTextureReadD3D9"]
    _rwOpenGLNativeTextureReadD3D9_caller --> RwRasterDestroy
    RtCharsetCreate_caller["RtCharsetCreate"]
    RtCharsetCreate_caller --> RwRasterDestroy
    Close_caller["Close"]
    Close_caller --> RwRasterDestroy
    RwRasterDestroy_callee["RwRasterDestroy"]
    RwRasterDestroy -->|"call"| RwRasterDestroy_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_rwOpenGLNativeTextureReadD3D8` | `—` | `0x343444` |
| `CameraDestroy` | `—` | `0x7f80c0` |
| `Destroy` | `CShadowCamera` | `0x7db128` |
| `CreatePlateTexture` | `CCustomCarPlateMgr` | `0x7c8b14` |
| `_rwCameraValClose` | `—` | `0x36e42c` |
| `TextureAnnihilate` | `—` | `0x373a1c` |
| `RwRGBAGetRasterPixel` | `—` | `0x372680` |
| `ShutDown` | `CMirrors` | `0x7e46b0` |
| `Shutdown` | `CSpecialFX` | `0x7e44a0` |
| `_rwOpenGLNativeTextureReadXBOX` | `—` | `0x3476a0` |
| `ReInit` | `CRealTimeShadowManager` | `0x7dced0` |
| `RtCharsetDestroy` | `—` | `0x38ac08` |
| `CreateBuffer` | `CMirrors` | `0x7e8e6c` |
| `TextureDefaultRead` | `—` | `0x374a58` |
| `RtTileRender` | `—` | `0x3b7990` |
| `LoadPNG` | `TextureDatabaseEntry` | `0x385514` |
| `ReInitRasters` | `CShadowCamera` | `0x7db25c` |
| `RwTextureDestroy` | `—` | `0x373e2c` |
| `CreateRoadsignTexture` | `CCustomRoadsignMgr` | `0x7c9168` |
| `LoadInstance` | `TextureDatabaseEntry` | `0x3853f0` |
| `_rwOpenGLNativeTextureRead` | `—` | `0x34022c` |
| `SetupBackBufferVertex` | `CPostEffects` | `0x7d68e8` |
| `_rwOpenGLNativeTextureReadD3D9` | `—` | `0x3469a8` |
| `RtCharsetCreate` | `—` | `0x38ac78` |
| `Close` | `CPostEffects` | `0x7d71a4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwRasterDestroy` | `—` | `0x372b24` | `0x31a78c` | No | No |  |

## Reference Graph

**Incoming:** 44 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x373a68` | TextureAnnihilate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3b7fa8` | RtTileRender | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3b7fb8` | RtTileRender | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x340384` | _rwOpenGLNativeTextureRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x343aa8` | _rwOpenGLNativeTextureReadD3D8 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x343ad4` | _rwOpenGLNativeTextureReadD3D8 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x346d04` | _rwOpenGLNativeTextureReadD3D9 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x346f08` | _rwOpenGLNativeTextureReadD3D9 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3479e4` | _rwOpenGLNativeTextureReadXBOX | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x36e444` | _rwCameraValClose | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x37272c` | RwRGBAGetRasterPixel | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x372738` | RwRGBAGetRasterPixel | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x373ec0` | RwTextureDestroy | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3751e0` | TextureDefaultRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x375228` | TextureDefaultRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3753f4` | TextureDefaultRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x38541c` | TextureDatabaseEntry::LoadInstance | TextureDatabaseEntry | UNCONDITIONAL_CALL | Yes | Yes |
| `0x38557c` | TextureDatabaseEntry::LoadPNG | TextureDatabaseEntry | UNCONDITIONAL_CALL | Yes | Yes |
| `0x38ac40` | RtCharsetDestroy | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x38acec` | RtCharsetCreate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c8d3c` | CCustomCarPlateMgr::CreatePlateTexture | CCustomCarPlateMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c9530` | CCustomRoadsignMgr::CreateRoadsignTexture | CCustomRoadsignMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c9568` | CCustomRoadsignMgr::CreateRoadsignTexture | CCustomRoadsignMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d6924` | CPostEffects::SetupBackBufferVertex | CPostEffects | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d6958` | CPostEffects::SetupBackBufferVertex | CPostEffects | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d71c0` | CPostEffects::Close | CPostEffects | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7db16c` | CShadowCamera::Destroy | CShadowCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7db27c` | CShadowCamera::ReInitRasters | CShadowCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dcf04` | CRealTimeShadowManager::ReInit | CRealTimeShadowManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dcf50` | CRealTimeShadowManager::ReInit | CRealTimeShadowManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dcf94` | CRealTimeShadowManager::ReInit | CRealTimeShadowManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e44d8` | CSpecialFX::Shutdown | CSpecialFX | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e44f0` | CSpecialFX::Shutdown | CSpecialFX | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e46cc` | CMirrors::ShutDown | CMirrors | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e46e4` | CMirrors::ShutDown | CMirrors | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e8ef8` | CMirrors::CreateBuffer | CMirrors | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e8f90` | CMirrors::CreateBuffer | CMirrors | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e8f98` | CMirrors::CreateBuffer | CMirrors | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e8fa4` | CMirrors::CreateBuffer | CMirrors | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e8fac` | CMirrors::CreateBuffer | CMirrors | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f8104` | CameraDestroy | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f8118` | CameraDestroy | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f812c` | CameraDestroy | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f8140` | CameraDestroy | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93e000` | — | RwRasterDestroy | — | DATA | Yes | Yes |
