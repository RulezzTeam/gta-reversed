# Function: `RwRasterSetFromImage`

| Property | Value |
| -------- | ----- |
| **Address** | `0x325080` |
| **Signature** | `RwRaster * RwRasterSetFromImage(RwRaster * raster, RwImage * image)` |
| **Return Type** | `RwRaster *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x325080` .. `0x32508f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x325080
 * Signature: RwRaster * RwRasterSetFromImage(RwRaster * raster, RwImage * image)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwRasterSetFromImage @ 0x3725a4 | (global)
 * TYPE: RwRaster * | RwRaster
 * TYPE: RwImage * | RwImage
 */

RwRaster * RwRasterSetFromImage(RwRaster *raster,RwImage *image)

{
  RwRaster *pRVar1;
  
  pRVar1 = RwRasterSetFromImage(raster,image);
  return pRVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32508c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3725a4, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x32508c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| raster | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| image | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| raster | RwRaster * | 1 |
| image | RwImage * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| raster | RwRaster * | (register, 0x4000, 8) |
| pRVar1 | RwRaster * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x325080 | — |
| stmt_0 | StmtNode | call | 0x32508c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x3725a4, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x32508c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32508c | (register, 0x4000, 8) = (ram, 0x3725a4, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x3725a4, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x32508c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x325080\n0x32508c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x325080 | 0x32508c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x325080\n0x32508f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x325080 | 0x32508f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | raster | RwRaster * |
| parameter | image | RwImage * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3725a4, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RwRasterSetFromImage["RwRasterSetFromImage"]
    _rwOpenGLNativeTextureReadD3D8_caller["_rwOpenGLNativeTextureReadD3D8"]
    _rwOpenGLNativeTextureReadD3D8_caller --> RwRasterSetFromImage
    RtCharsetSetColors_caller["RtCharsetSetColors"]
    RtCharsetSetColors_caller --> RwRasterSetFromImage
    _rpMatFXTextureMaskCreate_caller["_rpMatFXTextureMaskCreate"]
    _rpMatFXTextureMaskCreate_caller --> RwRasterSetFromImage
    TextureRasterDefaultBuildMipmaps_caller["TextureRasterDefaultBuildMipmaps"]
    TextureRasterDefaultBuildMipmaps_caller --> RwRasterSetFromImage
    TextureDefaultRead_caller["TextureDefaultRead"]
    TextureDefaultRead_caller --> RwRasterSetFromImage
    SetTexture_caller["SetTexture"]
    SetTexture_caller --> RwRasterSetFromImage
    _rwCameraValOpen_caller["_rwCameraValOpen"]
    _rwCameraValOpen_caller --> RwRasterSetFromImage
    CreateCarColourTexture_caller["CreateCarColourTexture"]
    CreateCarColourTexture_caller --> RwRasterSetFromImage
    ApplyAlphaMapToRaster_caller["ApplyAlphaMapToRaster"]
    ApplyAlphaMapToRaster_caller --> RwRasterSetFromImage
    LoadPNG_caller["LoadPNG"]
    LoadPNG_caller --> RwRasterSetFromImage
    RwRasterSetFromImage_callee["RwRasterSetFromImage"]
    RwRasterSetFromImage -->|"call"| RwRasterSetFromImage_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_rwOpenGLNativeTextureReadD3D8` | `—` | `0x343444` |
| `RtCharsetSetColors` | `—` | `0x38aa94` |
| `_rpMatFXTextureMaskCreate` | `—` | `0x3598cc` |
| `TextureRasterDefaultBuildMipmaps` | `—` | `0x375400` |
| `TextureDefaultRead` | `—` | `0x374a58` |
| `SetTexture` | `CSprite2d` | `0x7ecce8` |
| `_rwCameraValOpen` | `—` | `0x36e2c0` |
| `CreateCarColourTexture` | `—` | `0x6585fc` |
| `ApplyAlphaMapToRaster` | `CShadowCamera` | `0x7dbc84` |
| `LoadPNG` | `TextureDatabaseEntry` | `0x385514` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwRasterSetFromImage` | `—` | `0x3725a4` | `0x32508c` | No | No |  |

## Reference Graph

**Incoming:** 12 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x36e40c` | _rwCameraValOpen | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3438ac` | _rwOpenGLNativeTextureReadD3D8 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x359a7c` | _rpMatFXTextureMaskCreate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x374f58` | TextureDefaultRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3750b4` | TextureDefaultRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3753a0` | TextureDefaultRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x375658` | TextureRasterDefaultBuildMipmaps | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x385568` | TextureDatabaseEntry::LoadPNG | TextureDatabaseEntry | UNCONDITIONAL_CALL | Yes | Yes |
| `0x38abb8` | RtCharsetSetColors | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6586c0` | CreateCarColourTexture | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dbce4` | CShadowCamera::ApplyAlphaMapToRaster | CShadowCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ecdd4` | CSprite2d::SetTexture | CSprite2d | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | RwRasterSetFromImage | — | DATA | Yes | Yes |
