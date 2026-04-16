# Function: `RwImageCreate`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3193a0` |
| **Signature** | `RwImage * RwImageCreate(RwInt32 width, RwInt32 height, RwInt32 depth)` |
| **Return Type** | `RwImage *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3193a0` .. `0x3193af` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3193a0
 * Signature: RwImage * RwImageCreate(RwInt32 width, RwInt32 height, RwInt32 depth)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwImageCreate @ 0x3709d8 | (global)
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: RwImage * | RwImage
 */

RwImage * RwImageCreate(RwInt32 width,RwInt32 height,RwInt32 depth)

{
  RwImage *pRVar1;
  
  pRVar1 = RwImageCreate(width,height,depth);
  return pRVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3193ac` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3709d8, 8), (register, 0x4000, 4), (register, 0x4008, 4), (re...` | Direct function call |
| 1 | `0x3193ac` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| width | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |
| height | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |
| depth | (register, 0x4010, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| width | typedef RwInt32 sdword | 1 |
| height | typedef RwInt32 sdword | 1 |
| depth | typedef RwInt32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pRVar1 | RwImage * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 4 | Edges: 5

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3193a0 | — |
| stmt_0 | StmtNode | call | 0x3193ac | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x3709d8, 8), (register, 0x4000, 4), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x3193ac | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3193ac | (register, 0x4000, 8) = (ram, 0x3709d8, 8)((register, 0x4000, 4), (register, 0x4008, 4), (register, 0x4010, 4)) | (register, 0x4000, 8) | (ram, 0x3709d8, 8), (register, 0x4000, 4), (register, 0x4008, 4), (... | inferred |
| 1 | 0x3193ac | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3193a0\n0x3193ac"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3193a0 | 0x3193ac | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3193a0\n0x3193af"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3193a0 | 0x3193af | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | width | typedef RwInt32 sdword |
| parameter | height | typedef RwInt32 sdword |
| parameter | depth | typedef RwInt32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3709d8, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RwImageCreate["RwImageCreate"]
    _rwOpenGLNativeTextureReadD3D8_caller["_rwOpenGLNativeTextureReadD3D8"]
    _rwOpenGLNativeTextureReadD3D8_caller --> RwImageCreate
    RtCharsetSetColors_caller["RtCharsetSetColors"]
    RtCharsetSetColors_caller --> RwImageCreate
    _rpMatFXTextureMaskCreate_caller["_rpMatFXTextureMaskCreate"]
    _rpMatFXTextureMaskCreate_caller --> RwImageCreate
    PalettizeImage_caller["PalettizeImage"]
    PalettizeImage_caller --> RwImageCreate
    _rwCameraValOpen_caller["_rwCameraValOpen"]
    _rwCameraValOpen_caller --> RwImageCreate
    RtTileRender_caller["RtTileRender"]
    RtTileRender_caller --> RwImageCreate
    CreateCarColourTexture_caller["CreateCarColourTexture"]
    CreateCarColourTexture_caller --> RwImageCreate
    ApplyAlphaMapToRaster_caller["ApplyAlphaMapToRaster"]
    ApplyAlphaMapToRaster_caller --> RwImageCreate
    WriteRaster_caller["WriteRaster"]
    WriteRaster_caller --> RwImageCreate
    PalettizeMipmaps_caller["PalettizeMipmaps"]
    PalettizeMipmaps_caller --> RwImageCreate
    RtBMPImageRead_caller["RtBMPImageRead"]
    RtBMPImageRead_caller --> RwImageCreate
    TextureRasterDefaultBuildMipmaps_caller["TextureRasterDefaultBuildMipmaps"]
    TextureRasterDefaultBuildMipmaps_caller --> RwImageCreate
    RwImageCreateResample_caller["RwImageCreateResample"]
    RwImageCreateResample_caller --> RwImageCreate
    RtPNGImageRead_caller["RtPNGImageRead"]
    RtPNGImageRead_caller --> RwImageCreate
    TextureImageReadAndSize_caller["TextureImageReadAndSize"]
    TextureImageReadAndSize_caller --> RwImageCreate
    RwRGBAGetRasterPixel_caller["RwRGBAGetRasterPixel"]
    RwRGBAGetRasterPixel_caller --> RwImageCreate
    RwImageCreate_callee["RwImageCreate"]
    RwImageCreate -->|"call"| RwImageCreate_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_rwOpenGLNativeTextureReadD3D8` | `—` | `0x343444` |
| `RtCharsetSetColors` | `—` | `0x38aa94` |
| `_rpMatFXTextureMaskCreate` | `—` | `0x3598cc` |
| `PalettizeImage` | `—` | `0x375c2c` |
| `_rwCameraValOpen` | `—` | `0x36e2c0` |
| `RtTileRender` | `—` | `0x3b7990` |
| `CreateCarColourTexture` | `—` | `0x6585fc` |
| `ApplyAlphaMapToRaster` | `CShadowCamera` | `0x7dbc84` |
| `WriteRaster` | `—` | `0x641ab4` |
| `PalettizeMipmaps` | `—` | `0x375a64` |
| `RtBMPImageRead` | `—` | `0x389034` |
| `TextureRasterDefaultBuildMipmaps` | `—` | `0x375400` |
| `RwImageCreateResample` | `—` | `0x37343c` |
| `RtPNGImageRead` | `—` | `0x3ad8c8` |
| `TextureImageReadAndSize` | `—` | `0x375748` |
| `RwRGBAGetRasterPixel` | `—` | `0x372680` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwImageCreate` | `—` | `0x3709d8` | `0x3193ac` | No | No |  |

## Reference Graph

**Incoming:** 24 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x36e2ec` | _rwCameraValOpen | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x36e354` | _rwCameraValOpen | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x36e3ac` | _rwCameraValOpen | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x38919c` | RtBMPImageRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3b7ba4` | RtTileRender | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x641ad8` | WriteRaster | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x343814` | _rwOpenGLNativeTextureReadD3D8 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x359918` | _rpMatFXTextureMaskCreate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x359948` | _rpMatFXTextureMaskCreate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x359984` | _rpMatFXTextureMaskCreate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3599f0` | _rpMatFXTextureMaskCreate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3726f0` | RwRGBAGetRasterPixel | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x373460` | RwImageCreateResample | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3734a0` | RwImageCreateResample | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x375940` | TextureImageReadAndSize | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x37597c` | TextureImageReadAndSize | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x375b98` | PalettizeMipmaps | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x375c8c` | PalettizeImage | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x375454` | TextureRasterDefaultBuildMipmaps | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x37548c` | TextureRasterDefaultBuildMipmaps | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x38aaec` | RtCharsetSetColors | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3adb08` | RtPNGImageRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65862c` | CreateCarColourTexture | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dbcac` | CShadowCamera::ApplyAlphaMapToRaster | CShadowCamera | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93d000` | — | RwImageCreate | — | DATA | Yes | Yes |
