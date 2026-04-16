# Function: `RwRasterCreate`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31a980` |
| **Signature** | `RwRaster * RwRasterCreate(RwInt32 width, RwInt32 height, RwInt32 depth, RwInt32 flags)` |
| **Return Type** | `RwRaster *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31a980` .. `0x31a98f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31a980
 * Signature: RwRaster * RwRasterCreate(RwInt32 width, RwInt32 height, RwInt32 depth, RwInt32 flags)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwRasterCreate @ 0x372e34 | (global)
 * TYPE: RwRaster * | RwRaster
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 */

RwRaster * RwRasterCreate(RwInt32 width,RwInt32 height,RwInt32 depth,RwInt32 flags)

{
  RwRaster *pRVar1;
  
  pRVar1 = RwRasterCreate(width,height,depth,flags);
  return pRVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31a98c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x372e34, 8), (register, 0x4000, 4), (register, 0x4008, 4), (re...` | Direct function call |
| 1 | `0x31a98c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pRVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |
| width | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |
| height | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| depth | (register, 0x4010, 4) | ? | — | 11 | 11 | 0 |
| flags | (register, 0x4018, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| width | typedef RwInt32 sdword | 1 |
| height | typedef RwInt32 sdword | 1 |
| depth | typedef RwInt32 sdword | 1 |
| flags | typedef RwInt32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pRVar1 | RwRaster * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 5 | Edges: 6

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31a980 | — |
| stmt_0 | StmtNode | call | 0x31a98c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x372e34, 8), (register, 0x4000, 4), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x31a98c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31a98c | (register, 0x4000, 8) = (ram, 0x372e34, 8)((register, 0x4000, 4), (register, 0x4008, 4), (register, 0x4010, 4), (register, 0x4018, 4)) | (register, 0x4000, 8) | (ram, 0x372e34, 8), (register, 0x4000, 4), (register, 0x4008, 4), (... | inferred |
| 1 | 0x31a98c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31a980\n0x31a98c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31a980 | 0x31a98c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31a980\n0x31a98f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31a980 | 0x31a98f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | width | typedef RwInt32 sdword |
| parameter | height | typedef RwInt32 sdword |
| parameter | depth | typedef RwInt32 sdword |
| parameter | flags | typedef RwInt32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x372e34, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RwRasterCreate["RwRasterCreate"]
    _rwOpenGLNativeTextureReadD3D8_caller["_rwOpenGLNativeTextureReadD3D8"]
    _rwOpenGLNativeTextureReadD3D8_caller --> RwRasterCreate
    RwRasterReadMaskedRaster_caller["RwRasterReadMaskedRaster"]
    RwRasterReadMaskedRaster_caller --> RwRasterCreate
    _rpMatFXTextureMaskCreate_caller["_rpMatFXTextureMaskCreate"]
    _rpMatFXTextureMaskCreate_caller --> RwRasterCreate
    CopyTexture_caller["CopyTexture"]
    CopyTexture_caller --> RwRasterCreate
    SetTexture_caller["SetTexture"]
    SetTexture_caller --> RwRasterCreate
    CreateCarColourTexture_caller["CreateCarColourTexture"]
    CreateCarColourTexture_caller --> RwRasterCreate
    CreatePlateTexture_caller["CreatePlateTexture"]
    CreatePlateTexture_caller --> RwRasterCreate
    CameraCreate_caller["CameraCreate"]
    CameraCreate_caller --> RwRasterCreate
    RwRGBAGetRasterPixel_caller["RwRGBAGetRasterPixel"]
    RwRGBAGetRasterPixel_caller --> RwRasterCreate
    ReadTextureDataRaster_caller["ReadTextureDataRaster"]
    ReadTextureDataRaster_caller --> RwRasterCreate
    _rwOpenGLNativeTextureReadXBOX_caller["_rwOpenGLNativeTextureReadXBOX"]
    _rwOpenGLNativeTextureReadXBOX_caller --> RwRasterCreate
    ReInit_caller["ReInit"]
    ReInit_caller --> RwRasterCreate
    CreateBuffer_caller["CreateBuffer"]
    CreateBuffer_caller --> RwRasterCreate
    RwRasterRead_caller["RwRasterRead"]
    RwRasterRead_caller --> RwRasterCreate
    TextureDefaultRead_caller["TextureDefaultRead"]
    TextureDefaultRead_caller --> RwRasterCreate
    _rwCameraValOpen_caller["_rwCameraValOpen"]
    _rwCameraValOpen_caller --> RwRasterCreate
    RtTileRender_caller["RtTileRender"]
    RtTileRender_caller --> RwRasterCreate
    LoadPNG_caller["LoadPNG"]
    LoadPNG_caller --> RwRasterCreate
    ReInitRasters_caller["ReInitRasters"]
    ReInitRasters_caller --> RwRasterCreate
    CreateRaster_caller["CreateRaster"]
    CreateRaster_caller --> RwRasterCreate
    Create_caller["Create"]
    Create_caller --> RwRasterCreate
    CreateRoadsignTexture_caller["CreateRoadsignTexture"]
    CreateRoadsignTexture_caller --> RwRasterCreate
    RasterCreatePostEffects_caller["RasterCreatePostEffects"]
    RasterCreatePostEffects_caller --> RwRasterCreate
    SetupBackBufferVertex_caller["SetupBackBufferVertex"]
    SetupBackBufferVertex_caller --> RwRasterCreate
    _rwOpenGLNativeTextureReadD3D9_caller["_rwOpenGLNativeTextureReadD3D9"]
    _rwOpenGLNativeTextureReadD3D9_caller --> RwRasterCreate
    RtCharsetCreate_caller["RtCharsetCreate"]
    RtCharsetCreate_caller --> RwRasterCreate
    RwRasterCreate_callee["RwRasterCreate"]
    RwRasterCreate -->|"call"| RwRasterCreate_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_rwOpenGLNativeTextureReadD3D8` | `—` | `0x343444` |
| `RwRasterReadMaskedRaster` | `—` | `0x37285c` |
| `_rpMatFXTextureMaskCreate` | `—` | `0x3598cc` |
| `CopyTexture` | `CClothesBuilder` | `0x643950` |
| `SetTexture` | `CSprite2d` | `0x7ecce8` |
| `CreateCarColourTexture` | `—` | `0x6585fc` |
| `CreatePlateTexture` | `CCustomCarPlateMgr` | `0x7c8b14` |
| `CameraCreate` | `—` | `0x65b978` |
| `RwRGBAGetRasterPixel` | `—` | `0x372680` |
| `ReadTextureDataRaster` | `—` | `0x3466e4` |
| `_rwOpenGLNativeTextureReadXBOX` | `—` | `0x3476a0` |
| `ReInit` | `CRealTimeShadowManager` | `0x7dced0` |
| `CreateBuffer` | `CMirrors` | `0x7e8e6c` |
| `RwRasterRead` | `—` | `0x37275c` |
| `TextureDefaultRead` | `—` | `0x374a58` |
| `_rwCameraValOpen` | `—` | `0x36e2c0` |
| `RtTileRender` | `—` | `0x3b7990` |
| `LoadPNG` | `TextureDatabaseEntry` | `0x385514` |
| `ReInitRasters` | `CShadowCamera` | `0x7db25c` |
| `CreateRaster` | `TextureListingContainer` | `0x3851dc` |
| `Create` | `CShadowCamera` | `0x7db1a4` |
| `CreateRoadsignTexture` | `CCustomRoadsignMgr` | `0x7c9168` |
| `RasterCreatePostEffects` | `CPostEffects` | `0x7d68c0` |
| `SetupBackBufferVertex` | `CPostEffects` | `0x7d68e8` |
| `_rwOpenGLNativeTextureReadD3D9` | `—` | `0x3469a8` |
| `RtCharsetCreate` | `—` | `0x38ac78` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwRasterCreate` | `—` | `0x372e34` | `0x31a98c` | No | No |  |

## Reference Graph

**Incoming:** 38 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x36e3fc` | _rwCameraValOpen | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3b7b44` | RtTileRender | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3b7b7c` | RtTileRender | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3b7c34` | RtTileRender | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65b9c0` | CameraCreate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65b9dc` | CameraCreate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3435dc` | _rwOpenGLNativeTextureReadD3D8 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x34676c` | ReadTextureDataRaster | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x346a94` | _rwOpenGLNativeTextureReadD3D9 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x347778` | _rwOpenGLNativeTextureReadXBOX | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x347790` | _rwOpenGLNativeTextureReadXBOX | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x359a70` | _rpMatFXTextureMaskCreate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3726b8` | RwRGBAGetRasterPixel | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x372810` | RwRasterRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x372880` | RwRasterReadMaskedRaster | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x374bfc` | TextureDefaultRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x374d50` | TextureDefaultRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x385234` | TextureListingContainer::CreateRaster | TextureListingContainer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x38555c` | TextureDatabaseEntry::LoadPNG | TextureDatabaseEntry | UNCONDITIONAL_CALL | Yes | Yes |
| `0x38aca8` | RtCharsetCreate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x643984` | CClothesBuilder::CopyTexture | CClothesBuilder | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6586b4` | CreateCarColourTexture | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c8b38` | CCustomCarPlateMgr::CreatePlateTexture | CCustomCarPlateMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c91a4` | CCustomRoadsignMgr::CreateRoadsignTexture | CCustomRoadsignMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d694c` | CPostEffects::SetupBackBufferVertex | CPostEffects | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7db1fc` | CShadowCamera::Create | CShadowCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7db290` | CShadowCamera::ReInitRasters | CShadowCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dcf18` | CRealTimeShadowManager::ReInit | CRealTimeShadowManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dcf64` | CRealTimeShadowManager::ReInit | CRealTimeShadowManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dcfa8` | CRealTimeShadowManager::ReInit | CRealTimeShadowManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e8ec4` | CMirrors::CreateBuffer | CMirrors | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e8ee0` | CMirrors::CreateBuffer | CMirrors | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e8f10` | CMirrors::CreateBuffer | CMirrors | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e8f28` | CMirrors::CreateBuffer | CMirrors | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e8fe0` | CMirrors::CreateBuffer | CMirrors | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e8ff8` | CMirrors::CreateBuffer | CMirrors | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ecdc8` | CSprite2d::SetTexture | CSprite2d | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d68e4` | CPostEffects::RasterCreatePostEffects | CPostEffects | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93e000` | — | RwRasterCreate | — | DATA | Yes | Yes |
