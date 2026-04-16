# Function: `RwRasterUnlock`

| Property | Value |
| -------- | ----- |
| **Address** | `0x329db0` |
| **Signature** | `RwRaster * RwRasterUnlock(RwRaster * raster)` |
| **Return Type** | `RwRaster *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x329db0` .. `0x329dbf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x329db0
 * Signature: RwRaster * RwRasterUnlock(RwRaster * raster)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwRasterUnlock @ 0x372954 | (global)
 * TYPE: RwRaster * | RwRaster
 */

RwRaster * RwRasterUnlock(RwRaster *raster)

{
  RwRaster *pRVar1;
  
  pRVar1 = RwRasterUnlock(raster);
  return pRVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x329dbc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x372954, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x329dbc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| raster | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| raster | RwRaster * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| raster | RwRaster * | (register, 0x4000, 8) |
| pRVar1 | RwRaster * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x329db0 | — |
| stmt_0 | StmtNode | call | 0x329dbc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x372954, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x329dbc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x329dbc | (register, 0x4000, 8) = (ram, 0x372954, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x372954, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x329dbc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x329db0\n0x329dbc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x329db0 | 0x329dbc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x329db0\n0x329dbf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x329db0 | 0x329dbf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | raster | RwRaster * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x372954, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RwRasterUnlock["RwRasterUnlock"]
    _rwOpenGLNativeTextureReadD3D8_caller["_rwOpenGLNativeTextureReadD3D8"]
    _rwOpenGLNativeTextureReadD3D8_caller --> RwRasterUnlock
    _rwOpenGLRasterClearRect_caller["_rwOpenGLRasterClearRect"]
    _rwOpenGLRasterClearRect_caller --> RwRasterUnlock
    BlendTextures_caller["BlendTextures"]
    BlendTextures_caller --> RwRasterUnlock
    CopyTexture_caller["CopyTexture"]
    CopyTexture_caller --> RwRasterUnlock
    TextureDefaultRead_caller["TextureDefaultRead"]
    TextureDefaultRead_caller --> RwRasterUnlock
    JPegDecompressToRaster_caller["JPegDecompressToRaster"]
    JPegDecompressToRaster_caller --> RwRasterUnlock
    OpenGLLockAndCopyRasters_caller["OpenGLLockAndCopyRasters"]
    OpenGLLockAndCopyRasters_caller --> RwRasterUnlock
    BlendTextures_caller["BlendTextures"]
    BlendTextures_caller --> RwRasterUnlock
    ReducePaletteSize_caller["ReducePaletteSize"]
    ReducePaletteSize_caller --> RwRasterUnlock
    _rwOpenGLImageSetRaster_caller["_rwOpenGLImageSetRaster"]
    _rwOpenGLImageSetRaster_caller --> RwRasterUnlock
    CreatePlateTexture_caller["CreatePlateTexture"]
    CreatePlateTexture_caller --> RwRasterUnlock
    Shutdown_caller["Shutdown"]
    Shutdown_caller --> RwRasterUnlock
    BlendTextures_caller["BlendTextures"]
    BlendTextures_caller --> RwRasterUnlock
    TextureRasterDefaultBuildMipmaps_caller["TextureRasterDefaultBuildMipmaps"]
    TextureRasterDefaultBuildMipmaps_caller --> RwRasterUnlock
    Shutdown_caller["Shutdown"]
    Shutdown_caller --> RwRasterUnlock
    CreateRoadsignTexture_caller["CreateRoadsignTexture"]
    CreateRoadsignTexture_caller --> RwRasterUnlock
    _rwOpenGLRasterSetImage_caller["_rwOpenGLRasterSetImage"]
    _rwOpenGLRasterSetImage_caller --> RwRasterUnlock
    InitialiseDirtTexture_caller["InitialiseDirtTexture"]
    InitialiseDirtTexture_caller --> RwRasterUnlock
    _rwOpenGLNativeTextureReadD3D9_caller["_rwOpenGLNativeTextureReadD3D9"]
    _rwOpenGLNativeTextureReadD3D9_caller --> RwRasterUnlock
    PlaceTextureOnTopOfTexture_caller["PlaceTextureOnTopOfTexture"]
    PlaceTextureOnTopOfTexture_caller --> RwRasterUnlock
    _rwOpenGLRasterSubRaster_caller["_rwOpenGLRasterSubRaster"]
    _rwOpenGLRasterSubRaster_caller --> RwRasterUnlock
    RwRasterUnlock_callee["RwRasterUnlock"]
    RwRasterUnlock -->|"call"| RwRasterUnlock_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_rwOpenGLNativeTextureReadD3D8` | `—` | `0x343444` |
| `_rwOpenGLRasterClearRect` | `—` | `0x3423e8` |
| `BlendTextures` | `CClothesBuilder` | `0x643d70` |
| `CopyTexture` | `CClothesBuilder` | `0x643950` |
| `TextureDefaultRead` | `—` | `0x374a58` |
| `JPegDecompressToRaster` | `—` | `0x673bcc` |
| `OpenGLLockAndCopyRasters` | `—` | `0x342aa0` |
| `BlendTextures` | `CClothesBuilder` | `0x6439fc` |
| `ReducePaletteSize` | `CClothesBuilder` | `0x6462e8` |
| `_rwOpenGLImageSetRaster` | `—` | `0x33d72c` |
| `CreatePlateTexture` | `CCustomCarPlateMgr` | `0x7c8b14` |
| `Shutdown` | `CCustomRoadsignMgr` | `0x7c9110` |
| `BlendTextures` | `CClothesBuilder` | `0x643bf0` |
| `TextureRasterDefaultBuildMipmaps` | `—` | `0x375400` |
| `Shutdown` | `CCustomCarPlateMgr` | `0x7c8890` |
| `CreateRoadsignTexture` | `CCustomRoadsignMgr` | `0x7c9168` |
| `_rwOpenGLRasterSetImage` | `—` | `0x33e0ac` |
| `InitialiseDirtTexture` | `CCarFXRenderer` | `0x48b27c` |
| `_rwOpenGLNativeTextureReadD3D9` | `—` | `0x3469a8` |
| `PlaceTextureOnTopOfTexture` | `CClothesBuilder` | `0x646198` |
| `_rwOpenGLRasterSubRaster` | `—` | `0x33ff90` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwRasterUnlock` | `—` | `0x372954` | `0x329dbc` | No | No |  |

## Reference Graph

**Incoming:** 39 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x33db1c` | _rwOpenGLImageSetRaster | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x342c78` | OpenGLLockAndCopyRasters | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x342c80` | OpenGLLockAndCopyRasters | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x342ca0` | OpenGLLockAndCopyRasters | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x342ca8` | OpenGLLockAndCopyRasters | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x33e660` | _rwOpenGLRasterSetImage | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x33ffe0` | _rwOpenGLRasterSubRaster | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x342a28` | _rwOpenGLRasterClearRect | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x342a50` | _rwOpenGLRasterClearRect | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x343760` | _rwOpenGLNativeTextureReadD3D8 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3438b4` | _rwOpenGLNativeTextureReadD3D8 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x346ba4` | _rwOpenGLNativeTextureReadD3D9 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x346cfc` | _rwOpenGLNativeTextureReadD3D9 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x346f00` | _rwOpenGLNativeTextureReadD3D9 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x374ef0` | TextureDefaultRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3753ac` | TextureDefaultRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x375524` | TextureRasterDefaultBuildMipmaps | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x375660` | TextureRasterDefaultBuildMipmaps | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48b3d4` | CCarFXRenderer::InitialiseDirtTexture | CCarFXRenderer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6439d4` | CClothesBuilder::CopyTexture | CClothesBuilder | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6439dc` | CClothesBuilder::CopyTexture | CClothesBuilder | UNCONDITIONAL_CALL | Yes | Yes |
| `0x643bb4` | CClothesBuilder::BlendTextures | CClothesBuilder | UNCONDITIONAL_CALL | Yes | Yes |
| `0x643bbc` | CClothesBuilder::BlendTextures | CClothesBuilder | UNCONDITIONAL_CALL | Yes | Yes |
| `0x643bc4` | CClothesBuilder::BlendTextures | CClothesBuilder | UNCONDITIONAL_CALL | Yes | Yes |
| `0x643bcc` | CClothesBuilder::BlendTextures | CClothesBuilder | UNCONDITIONAL_CALL | Yes | Yes |
| `0x643d34` | CClothesBuilder::BlendTextures | CClothesBuilder | UNCONDITIONAL_CALL | Yes | Yes |
| `0x643d44` | CClothesBuilder::BlendTextures | CClothesBuilder | UNCONDITIONAL_CALL | Yes | Yes |
| `0x643d4c` | CClothesBuilder::BlendTextures | CClothesBuilder | UNCONDITIONAL_CALL | Yes | Yes |
| `0x643e5c` | CClothesBuilder::BlendTextures | CClothesBuilder | UNCONDITIONAL_CALL | Yes | Yes |
| `0x643e64` | CClothesBuilder::BlendTextures | CClothesBuilder | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6462d0` | CClothesBuilder::PlaceTextureOnTopOfTexture | CClothesBuilder | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6464a4` | CClothesBuilder::ReducePaletteSize | CClothesBuilder | UNCONDITIONAL_CALL | Yes | Yes |
| `0x673cf8` | JPegDecompressToRaster | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x673d24` | JPegDecompressToRaster | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c88b0` | CCustomCarPlateMgr::Shutdown | CCustomCarPlateMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c8d00` | CCustomCarPlateMgr::CreatePlateTexture | CCustomCarPlateMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c9140` | CCustomRoadsignMgr::Shutdown | CCustomRoadsignMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c94d8` | CCustomRoadsignMgr::CreateRoadsignTexture | CCustomRoadsignMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6462e4` | CClothesBuilder::PlaceTextureOnTopOfTexture | CClothesBuilder | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x945000` | — | RwRasterUnlock | — | DATA | Yes | Yes |
