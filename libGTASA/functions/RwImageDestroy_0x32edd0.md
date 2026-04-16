# Function: `RwImageDestroy`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32edd0` |
| **Signature** | `RwBool RwImageDestroy(RwImage * image)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32edd0` .. `0x32eddf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32edd0
 * Signature: RwBool RwImageDestroy(RwImage * image)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwImageDestroy @ 0x370a50 | (global)
 * TYPE: typedef RwBool RwInt32 | typedef RwBool RwInt32
 * TYPE: RwImage * | RwImage
 */

RwBool RwImageDestroy(RwImage *image)

{
  RwBool RVar1;
  
  RVar1 = RwImageDestroy(image);
  return RVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32eddc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x370a50, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32eddc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x32eddc` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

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
| image | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| image | RwImage * | 1 |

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
| block_0 | BlockNode | B0 | 0x32edd0 | — |
| stmt_0 | StmtNode | call | 0x32eddc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x370a50, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32eddc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x32eddc | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32eddc | (register, 0x4000, 4) = (ram, 0x370a50, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x370a50, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32eddc | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x32eddc | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32edd0\n0x32eddc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32edd0 | 0x32eddc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32edd0\n0x32eddf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32edd0 | 0x32eddf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | image | RwImage * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x370a50, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RwImageDestroy["RwImageDestroy"]
    _rwOpenGLNativeTextureReadD3D8_caller["_rwOpenGLNativeTextureReadD3D8"]
    _rwOpenGLNativeTextureReadD3D8_caller --> RwImageDestroy
    RtCharsetSetColors_caller["RtCharsetSetColors"]
    RtCharsetSetColors_caller --> RwImageDestroy
    RwRasterReadMaskedRaster_caller["RwRasterReadMaskedRaster"]
    RwRasterReadMaskedRaster_caller --> RwImageDestroy
    _rpMatFXTextureMaskCreate_caller["_rpMatFXTextureMaskCreate"]
    _rpMatFXTextureMaskCreate_caller --> RwImageDestroy
    PalettizeImage_caller["PalettizeImage"]
    PalettizeImage_caller --> RwImageDestroy
    RwRasterRead_caller["RwRasterRead"]
    RwRasterRead_caller --> RwImageDestroy
    TextureDefaultRead_caller["TextureDefaultRead"]
    TextureDefaultRead_caller --> RwImageDestroy
    SetTexture_caller["SetTexture"]
    SetTexture_caller --> RwImageDestroy
    _rwCameraValOpen_caller["_rwCameraValOpen"]
    _rwCameraValOpen_caller --> RwImageDestroy
    RtTileRender_caller["RtTileRender"]
    RtTileRender_caller --> RwImageDestroy
    CreateCarColourTexture_caller["CreateCarColourTexture"]
    CreateCarColourTexture_caller --> RwImageDestroy
    ApplyAlphaMapToRaster_caller["ApplyAlphaMapToRaster"]
    ApplyAlphaMapToRaster_caller --> RwImageDestroy
    PalettizeMipmaps_caller["PalettizeMipmaps"]
    PalettizeMipmaps_caller --> RwImageDestroy
    WriteRaster_caller["WriteRaster"]
    WriteRaster_caller --> RwImageDestroy
    LoadPNG_caller["LoadPNG"]
    LoadPNG_caller --> RwImageDestroy
    RtBMPImageRead_caller["RtBMPImageRead"]
    RtBMPImageRead_caller --> RwImageDestroy
    TextureRasterDefaultBuildMipmaps_caller["TextureRasterDefaultBuildMipmaps"]
    TextureRasterDefaultBuildMipmaps_caller --> RwImageDestroy
    JPegCompressScreen_caller["JPegCompressScreen"]
    JPegCompressScreen_caller --> RwImageDestroy
    RwImageCreateResample_caller["RwImageCreateResample"]
    RwImageCreateResample_caller --> RwImageDestroy
    RtPNGImageRead_caller["RtPNGImageRead"]
    RtPNGImageRead_caller --> RwImageDestroy
    TextureImageReadAndSize_caller["TextureImageReadAndSize"]
    TextureImageReadAndSize_caller --> RwImageDestroy
    RwRGBAGetRasterPixel_caller["RwRGBAGetRasterPixel"]
    RwRGBAGetRasterPixel_caller --> RwImageDestroy
    RwGrabScreen_caller["RwGrabScreen"]
    RwGrabScreen_caller --> RwImageDestroy
    RwImageDestroy_callee["RwImageDestroy"]
    RwImageDestroy -->|"call"| RwImageDestroy_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_rwOpenGLNativeTextureReadD3D8` | `—` | `0x343444` |
| `RtCharsetSetColors` | `—` | `0x38aa94` |
| `RwRasterReadMaskedRaster` | `—` | `0x37285c` |
| `_rpMatFXTextureMaskCreate` | `—` | `0x3598cc` |
| `PalettizeImage` | `—` | `0x375c2c` |
| `RwRasterRead` | `—` | `0x37275c` |
| `TextureDefaultRead` | `—` | `0x374a58` |
| `SetTexture` | `CSprite2d` | `0x7ecce8` |
| `_rwCameraValOpen` | `—` | `0x36e2c0` |
| `RtTileRender` | `—` | `0x3b7990` |
| `CreateCarColourTexture` | `—` | `0x6585fc` |
| `ApplyAlphaMapToRaster` | `CShadowCamera` | `0x7dbc84` |
| `PalettizeMipmaps` | `—` | `0x375a64` |
| `WriteRaster` | `—` | `0x641ab4` |
| `LoadPNG` | `TextureDatabaseEntry` | `0x385514` |
| `RtBMPImageRead` | `—` | `0x389034` |
| `TextureRasterDefaultBuildMipmaps` | `—` | `0x375400` |
| `JPegCompressScreen` | `—` | `0x673980` |
| `RwImageCreateResample` | `—` | `0x37343c` |
| `RtPNGImageRead` | `—` | `0x3ad8c8` |
| `TextureImageReadAndSize` | `—` | `0x375748` |
| `RwRGBAGetRasterPixel` | `—` | `0x372680` |
| `RwGrabScreen` | `—` | `0x5d7b8c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwImageDestroy` | `—` | `0x370a50` | `0x32eddc` | No | No |  |

## Reference Graph

**Incoming:** 47 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x36e37c` | _rwCameraValOpen | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x36e390` | _rwCameraValOpen | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x36e398` | _rwCameraValOpen | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x36e3d4` | _rwCameraValOpen | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x36e3e0` | _rwCameraValOpen | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x36e414` | _rwCameraValOpen | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x389618` | RtBMPImageRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3b7fa0` | RtTileRender | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3438bc` | _rwOpenGLNativeTextureReadD3D8 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x343acc` | _rwOpenGLNativeTextureReadD3D8 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x359a0c` | _rpMatFXTextureMaskCreate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x359ad4` | _rpMatFXTextureMaskCreate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x359adc` | _rpMatFXTextureMaskCreate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x372724` | RwRGBAGetRasterPixel | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3727ec` | RwRasterRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x372838` | RwRasterRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3728b0` | RwRasterReadMaskedRaster | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3734dc` | RwImageCreateResample | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3734f0` | RwImageCreateResample | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3734fc` | RwImageCreateResample | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x37350c` | RwImageCreateResample | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x374f64` | TextureDefaultRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3750c0` | TextureDefaultRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3751e8` | TextureDefaultRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x375338` | TextureDefaultRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3753b4` | TextureDefaultRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3753e4` | TextureDefaultRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x37596c` | TextureImageReadAndSize | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3759a4` | TextureImageReadAndSize | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3759cc` | TextureImageReadAndSize | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3759fc` | TextureImageReadAndSize | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x375a0c` | TextureImageReadAndSize | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x375a14` | TextureImageReadAndSize | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x375bd8` | PalettizeMipmaps | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x375ccc` | PalettizeImage | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x375590` | TextureRasterDefaultBuildMipmaps | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x375604` | TextureRasterDefaultBuildMipmaps | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x375670` | TextureRasterDefaultBuildMipmaps | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3855b0` | TextureDatabaseEntry::LoadPNG | TextureDatabaseEntry | UNCONDITIONAL_CALL | Yes | Yes |
| `0x38abec` | RtCharsetSetColors | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3adba8` | RtPNGImageRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d7be0` | RwGrabScreen | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6586c8` | CreateCarColourTexture | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x673a74` | JPegCompressScreen | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ece34` | CSprite2d::SetTexture | CSprite2d | UNCONDITIONAL_CALL | Yes | Yes |
| `0x641b0c` | WriteRaster | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dbcf8` | CShadowCamera::ApplyAlphaMapToRaster | CShadowCamera | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x948000` | — | RwImageDestroy | — | DATA | Yes | Yes |
