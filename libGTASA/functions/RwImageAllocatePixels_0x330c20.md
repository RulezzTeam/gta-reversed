# Function: `RwImageAllocatePixels`

| Property | Value |
| -------- | ----- |
| **Address** | `0x330c20` |
| **Signature** | `RwImage * RwImageAllocatePixels(RwImage * image)` |
| **Return Type** | `RwImage *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x330c20` .. `0x330c2f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x330c20
 * Signature: RwImage * RwImageAllocatePixels(RwImage * image)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwImageAllocatePixels @ 0x370b1c | (global)
 * TYPE: RwImage * | RwImage
 */

RwImage * RwImageAllocatePixels(RwImage *image)

{
  RwImage *pRVar1;
  
  pRVar1 = RwImageAllocatePixels(image);
  return pRVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x330c2c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x370b1c, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x330c2c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pRVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |
| image | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| image | RwImage * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pRVar1 | RwImage * | (register, 0x4000, 8) |
| image | RwImage * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x330c20 | — |
| stmt_0 | StmtNode | call | 0x330c2c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x370b1c, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x330c2c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x330c2c | (register, 0x4000, 8) = (ram, 0x370b1c, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x370b1c, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x330c2c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x330c20\n0x330c2c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x330c20 | 0x330c2c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x330c20\n0x330c2f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x330c20 | 0x330c2f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | image | RwImage * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x370b1c, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RwImageAllocatePixels["RwImageAllocatePixels"]
    _rwOpenGLNativeTextureReadD3D8_caller["_rwOpenGLNativeTextureReadD3D8"]
    _rwOpenGLNativeTextureReadD3D8_caller --> RwImageAllocatePixels
    RtCharsetSetColors_caller["RtCharsetSetColors"]
    RtCharsetSetColors_caller --> RwImageAllocatePixels
    _rpMatFXTextureMaskCreate_caller["_rpMatFXTextureMaskCreate"]
    _rpMatFXTextureMaskCreate_caller --> RwImageAllocatePixels
    PalettizeImage_caller["PalettizeImage"]
    PalettizeImage_caller --> RwImageAllocatePixels
    _rwCameraValOpen_caller["_rwCameraValOpen"]
    _rwCameraValOpen_caller --> RwImageAllocatePixels
    RtTileRender_caller["RtTileRender"]
    RtTileRender_caller --> RwImageAllocatePixels
    ApplyAlphaMapToRaster_caller["ApplyAlphaMapToRaster"]
    ApplyAlphaMapToRaster_caller --> RwImageAllocatePixels
    WriteRaster_caller["WriteRaster"]
    WriteRaster_caller --> RwImageAllocatePixels
    PalettizeMipmaps_caller["PalettizeMipmaps"]
    PalettizeMipmaps_caller --> RwImageAllocatePixels
    RtBMPImageRead_caller["RtBMPImageRead"]
    RtBMPImageRead_caller --> RwImageAllocatePixels
    TextureRasterDefaultBuildMipmaps_caller["TextureRasterDefaultBuildMipmaps"]
    TextureRasterDefaultBuildMipmaps_caller --> RwImageAllocatePixels
    RwImageCreateResample_caller["RwImageCreateResample"]
    RwImageCreateResample_caller --> RwImageAllocatePixels
    RtPNGImageRead_caller["RtPNGImageRead"]
    RtPNGImageRead_caller --> RwImageAllocatePixels
    TextureImageReadAndSize_caller["TextureImageReadAndSize"]
    TextureImageReadAndSize_caller --> RwImageAllocatePixels
    RwImageAllocatePixels_callee["RwImageAllocatePixels"]
    RwImageAllocatePixels -->|"call"| RwImageAllocatePixels_callee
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
| `ApplyAlphaMapToRaster` | `CShadowCamera` | `0x7dbc84` |
| `WriteRaster` | `—` | `0x641ab4` |
| `PalettizeMipmaps` | `—` | `0x375a64` |
| `RtBMPImageRead` | `—` | `0x389034` |
| `TextureRasterDefaultBuildMipmaps` | `—` | `0x375400` |
| `RwImageCreateResample` | `—` | `0x37343c` |
| `RtPNGImageRead` | `—` | `0x3ad8c8` |
| `TextureImageReadAndSize` | `—` | `0x375748` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwImageAllocatePixels` | `—` | `0x370b1c` | `0x330c2c` | No | No |  |

## Reference Graph

**Incoming:** 21 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x36e364` | _rwCameraValOpen | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x36e3bc` | _rwCameraValOpen | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3891ac` | RtBMPImageRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3b7bb4` | RtTileRender | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x641ae0` | WriteRaster | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x343824` | _rwOpenGLNativeTextureReadD3D8 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x359920` | _rpMatFXTextureMaskCreate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x359950` | _rpMatFXTextureMaskCreate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x35998c` | _rpMatFXTextureMaskCreate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3599f8` | _rpMatFXTextureMaskCreate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x373470` | RwImageCreateResample | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3734b0` | RwImageCreateResample | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x375954` | TextureImageReadAndSize | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x37598c` | TextureImageReadAndSize | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x375ba8` | PalettizeMipmaps | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x375c9c` | PalettizeImage | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x375468` | TextureRasterDefaultBuildMipmaps | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3754a0` | TextureRasterDefaultBuildMipmaps | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x38aafc` | RtCharsetSetColors | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3adb18` | RtPNGImageRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dbcbc` | CShadowCamera::ApplyAlphaMapToRaster | CShadowCamera | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x949000` | — | RwImageAllocatePixels | — | DATA | Yes | Yes |
