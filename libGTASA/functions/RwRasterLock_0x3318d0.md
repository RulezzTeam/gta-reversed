# Function: `RwRasterLock`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3318d0` |
| **Signature** | `RwUInt8 * RwRasterLock(RwRaster * raster, RwUInt8 level, RwInt32 lockMode)` |
| **Return Type** | `RwUInt8 *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3318d0` .. `0x3318df` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3318d0
 * Signature: RwUInt8 * RwRasterLock(RwRaster * raster, RwUInt8 level, RwInt32 lockMode)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwRasterLock @ 0x372f18 | (global)
 * TYPE: RwRaster * | RwRaster
 * TYPE: typedef RwUInt8 uchar | typedef RwUInt8 uchar
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: RwUInt8 * | RwUInt8
 */

RwUInt8 * RwRasterLock(RwRaster *raster,RwUInt8 level,RwInt32 lockMode)

{
  RwUInt8 *pRVar1;
  
  pRVar1 = RwRasterLock(raster,level,lockMode);
  return pRVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3318dc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x372f18, 8), (register, 0x4000, 8), (register, 0x4008, 1), (re...` | Direct function call |
| 1 | `0x3318dc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| raster | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| level | (register, 0x4008, 1) | ? | — | 11 | 11 | 0 |
| lockMode | (register, 0x4010, 4) | ? | — | 11 | 11 | 0 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| raster | RwRaster * | 1 |
| level | typedef RwUInt8 uchar | 1 |
| lockMode | typedef RwInt32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| raster | RwRaster * | (register, 0x4000, 8) |
| pRVar1 | RwUInt8 * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 4 | Edges: 5

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3318d0 | — |
| stmt_0 | StmtNode | call | 0x3318dc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x372f18, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x3318dc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3318dc | (register, 0x4000, 8) = (ram, 0x372f18, 8)((register, 0x4000, 8), (register, 0x4008, 1), (register, 0x4010, 4)) | (register, 0x4000, 8) | (ram, 0x372f18, 8), (register, 0x4000, 8), (register, 0x4008, 1), (... | inferred |
| 1 | 0x3318dc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3318d0\n0x3318dc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3318d0 | 0x3318dc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3318d0\n0x3318df"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3318d0 | 0x3318df | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | raster | RwRaster * |
| parameter | level | typedef RwUInt8 uchar |
| parameter | lockMode | typedef RwInt32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x372f18, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RwRasterLock["RwRasterLock"]
    _rwOpenGLNativeTextureReadD3D8_caller["_rwOpenGLNativeTextureReadD3D8"]
    _rwOpenGLNativeTextureReadD3D8_caller --> RwRasterLock
    _rwOpenGLRasterClearRect_caller["_rwOpenGLRasterClearRect"]
    _rwOpenGLRasterClearRect_caller --> RwRasterLock
    BlendTextures_caller["BlendTextures"]
    BlendTextures_caller --> RwRasterLock
    CopyTexture_caller["CopyTexture"]
    CopyTexture_caller --> RwRasterLock
    TextureDefaultRead_caller["TextureDefaultRead"]
    TextureDefaultRead_caller --> RwRasterLock
    JPegDecompressToRaster_caller["JPegDecompressToRaster"]
    JPegDecompressToRaster_caller --> RwRasterLock
    OpenGLLockAndCopyRasters_caller["OpenGLLockAndCopyRasters"]
    OpenGLLockAndCopyRasters_caller --> RwRasterLock
    BlendTextures_caller["BlendTextures"]
    BlendTextures_caller --> RwRasterLock
    ReducePaletteSize_caller["ReducePaletteSize"]
    ReducePaletteSize_caller --> RwRasterLock
    _rwOpenGLImageSetRaster_caller["_rwOpenGLImageSetRaster"]
    _rwOpenGLImageSetRaster_caller --> RwRasterLock
    Initialise_caller["Initialise"]
    Initialise_caller --> RwRasterLock
    CreatePlateTexture_caller["CreatePlateTexture"]
    CreatePlateTexture_caller --> RwRasterLock
    BlendTextures_caller["BlendTextures"]
    BlendTextures_caller --> RwRasterLock
    TextureRasterDefaultBuildMipmaps_caller["TextureRasterDefaultBuildMipmaps"]
    TextureRasterDefaultBuildMipmaps_caller --> RwRasterLock
    Initialise_caller["Initialise"]
    Initialise_caller --> RwRasterLock
    CreateRoadsignTexture_caller["CreateRoadsignTexture"]
    CreateRoadsignTexture_caller --> RwRasterLock
    _rwOpenGLRasterSetImage_caller["_rwOpenGLRasterSetImage"]
    _rwOpenGLRasterSetImage_caller --> RwRasterLock
    InitialiseDirtTexture_caller["InitialiseDirtTexture"]
    InitialiseDirtTexture_caller --> RwRasterLock
    _rwOpenGLNativeTextureReadD3D9_caller["_rwOpenGLNativeTextureReadD3D9"]
    _rwOpenGLNativeTextureReadD3D9_caller --> RwRasterLock
    PlaceTextureOnTopOfTexture_caller["PlaceTextureOnTopOfTexture"]
    PlaceTextureOnTopOfTexture_caller --> RwRasterLock
    _rwOpenGLRasterSubRaster_caller["_rwOpenGLRasterSubRaster"]
    _rwOpenGLRasterSubRaster_caller --> RwRasterLock
    RwRasterLock_callee["RwRasterLock"]
    RwRasterLock -->|"call"| RwRasterLock_callee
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
| `Initialise` | `CCustomRoadsignMgr` | `0x7c908c` |
| `CreatePlateTexture` | `CCustomCarPlateMgr` | `0x7c8b14` |
| `BlendTextures` | `CClothesBuilder` | `0x643bf0` |
| `TextureRasterDefaultBuildMipmaps` | `—` | `0x375400` |
| `Initialise` | `CCustomCarPlateMgr` | `0x7c863c` |
| `CreateRoadsignTexture` | `CCustomRoadsignMgr` | `0x7c9168` |
| `_rwOpenGLRasterSetImage` | `—` | `0x33e0ac` |
| `InitialiseDirtTexture` | `CCarFXRenderer` | `0x48b27c` |
| `_rwOpenGLNativeTextureReadD3D9` | `—` | `0x3469a8` |
| `PlaceTextureOnTopOfTexture` | `CClothesBuilder` | `0x646198` |
| `_rwOpenGLRasterSubRaster` | `—` | `0x33ff90` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwRasterLock` | `—` | `0x372f18` | `0x3318dc` | No | No |  |

## Reference Graph

**Incoming:** 33 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x33d7d0` | _rwOpenGLImageSetRaster | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x342b20` | OpenGLLockAndCopyRasters | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x342b40` | OpenGLLockAndCopyRasters | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c86f8` | CCustomCarPlateMgr::Initialise | CCustomCarPlateMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c90f0` | CCustomRoadsignMgr::Initialise | CCustomRoadsignMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x33e0e8` | _rwOpenGLRasterSetImage | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x33ffd8` | _rwOpenGLRasterSubRaster | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x342458` | _rwOpenGLRasterClearRect | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x343650` | _rwOpenGLNativeTextureReadD3D8 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3438a0` | _rwOpenGLNativeTextureReadD3D8 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x346b68` | _rwOpenGLNativeTextureReadD3D9 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x374ec0` | TextureDefaultRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x37538c` | TextureDefaultRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x375504` | TextureRasterDefaultBuildMipmaps | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x375644` | TextureRasterDefaultBuildMipmaps | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48b320` | CCarFXRenderer::InitialiseDirtTexture | CCarFXRenderer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6439a4` | CClothesBuilder::CopyTexture | CClothesBuilder | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6439b8` | CClothesBuilder::CopyTexture | CClothesBuilder | UNCONDITIONAL_CALL | Yes | Yes |
| `0x643a48` | CClothesBuilder::BlendTextures | CClothesBuilder | UNCONDITIONAL_CALL | Yes | Yes |
| `0x643a5c` | CClothesBuilder::BlendTextures | CClothesBuilder | UNCONDITIONAL_CALL | Yes | Yes |
| `0x643a70` | CClothesBuilder::BlendTextures | CClothesBuilder | UNCONDITIONAL_CALL | Yes | Yes |
| `0x643a84` | CClothesBuilder::BlendTextures | CClothesBuilder | UNCONDITIONAL_CALL | Yes | Yes |
| `0x643c40` | CClothesBuilder::BlendTextures | CClothesBuilder | UNCONDITIONAL_CALL | Yes | Yes |
| `0x643c60` | CClothesBuilder::BlendTextures | CClothesBuilder | UNCONDITIONAL_CALL | Yes | Yes |
| `0x643c74` | CClothesBuilder::BlendTextures | CClothesBuilder | UNCONDITIONAL_CALL | Yes | Yes |
| `0x643da4` | CClothesBuilder::BlendTextures | CClothesBuilder | UNCONDITIONAL_CALL | Yes | Yes |
| `0x643db8` | CClothesBuilder::BlendTextures | CClothesBuilder | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6461c0` | CClothesBuilder::PlaceTextureOnTopOfTexture | CClothesBuilder | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6461d4` | CClothesBuilder::PlaceTextureOnTopOfTexture | CClothesBuilder | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64631c` | CClothesBuilder::ReducePaletteSize | CClothesBuilder | UNCONDITIONAL_CALL | Yes | Yes |
| `0x673c50` | JPegDecompressToRaster | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c8b64` | CCustomCarPlateMgr::CreatePlateTexture | CCustomCarPlateMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c91d0` | CCustomRoadsignMgr::CreateRoadsignTexture | CCustomRoadsignMgr | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x949000` | — | RwRasterLock | — | DATA | Yes | Yes |
