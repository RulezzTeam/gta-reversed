# Struct `RQTexture`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/RQTexture.h` |
| **Size** | 48 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `RQTexture::RQTexture` |
| **Vtable address** | `0x922210` |

Related class-like documentation: [`RQTexture`](RQTexture.md).

### Relationships in class graph

| Relation | Dir | Related type | Virtual |
| --- | --- | --- | --- |
| `composes` | → | [`RQRenderTarget`](RQRenderTarget.md) |  |
| `composes` | ← | [`RQRenderTarget`](RQRenderTarget.md) |  |
| `composes` | ← | [`ES2Texture`](ES2Texture.md) |  |

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `Create` | `0x319260` | No | [`function doc`](../functions/RQTexture_Create_0x319260.md) |
| `Delete` | `0x31d790` | No | [`function doc`](../functions/RQTexture_Delete_0x31d790.md) |
| `GetTextureSize` | `0x31ed80` | No | [`function doc`](../functions/RQTexture_GetTextureSize_0x31ed80.md) |
| `GetNumComponents` | `0x323c10` | No | [`function doc`](../functions/RQTexture_GetNumComponents_0x323c10.md) |
| `ConvertToRaw32` | `0x32c110` | No | [`function doc`](../functions/RQTexture_ConvertToRaw32_0x32c110.md) |
| `GetMipSize` | `0x32c980` | No | [`function doc`](../functions/RQTexture_GetMipSize_0x32c980.md) |
| `Create` | `0x365438` | No | [`function doc`](../functions/RQTexture_Create_0x365438.md) |
| `Delete` | `0x365564` | No | [`function doc`](../functions/RQTexture_Delete_0x365564.md) |
| `SetAniso` | `0x368fdc` | Yes | [`function doc`](../functions/RQTexture_SetAniso_0x368fdc.md) |
| `SetWrap` | `0x3690e4` | Yes | [`function doc`](../functions/RQTexture_SetWrap_0x3690e4.md) |
| `SetMipMode` | `0x369208` | Yes | [`function doc`](../functions/RQTexture_SetMipMode_0x369208.md) |
| `GetMipDimensions` | `0x369310` | No | [`function doc`](../functions/RQTexture_GetMipDimensions_0x369310.md) |
| `GetTextureSize` | `0x3693cc` | No | [`function doc`](../functions/RQTexture_GetTextureSize_0x3693cc.md) |
| `GetMipOffset` | `0x3694a4` | No | [`function doc`](../functions/RQTexture_GetMipOffset_0x3694a4.md) |
| `GetMipSize` | `0x3695d4` | No | [`function doc`](../functions/RQTexture_GetMipSize_0x3695d4.md) |
| `GetNumComponents` | `0x369704` | No | [`function doc`](../functions/RQTexture_GetNumComponents_0x369704.md) |
| `ConvertToRaw32` | `0x36996c` | No | [`function doc`](../functions/RQTexture_ConvertToRaw32_0x36996c.md) |
| `ConvertToRaw16` | `0x36a000` | No | [`function doc`](../functions/RQTexture_ConvertToRaw16_0x36a000.md) |
| `~RQTexture` | `0x36b2c0` | Yes | [`function doc`](../functions/RQTexture_dtor_RQTexture_0x36b2c0.md) |
| `~RQTexture` | `0x36b2c4` | Yes | [`function doc`](../functions/RQTexture_dtor_RQTexture_0x36b2c4.md) |
| `0x0` | `0x0` | Yes | — |
| `__cxa_pure_virtual` | `0xe3e080` | Yes | [`function doc`](../functions/EXTERNAL_cxa_pure_virtual_0xe3e080.md) |
| `~TextureDatabase` | `0x383808` | Yes | [`function doc`](../functions/TextureDatabase_dtor_TextureDatabase_0x383808.md) |
| `~TextureDatabase` | `0x3839bc` | Yes | [`function doc`](../functions/TextureDatabase_dtor_TextureDatabase_0x3839bc.md) |
| `~TextureDatabaseRuntime` | `0x38753c` | Yes | [`function doc`](../functions/TextureDatabaseRuntime_dtor_TextureDatabaseRuntime_0x38753c.md) |
| `~TextureDatabaseRuntime` | `0x3876f8` | Yes | [`function doc`](../functions/TextureDatabaseRuntime_dtor_TextureDatabaseRuntime_0x3876f8.md) |
| `0x815545` | `0x815545` | Yes | — |
| `0x81552c` | `0x81552c` | Yes | — |
| `0x817954` | `0x817954` | Yes | — |
| `0x815518` | `0x815518` | Yes | — |
| `0x815506` | `0x815506` | Yes | — |
| `0x8154ef` | `0x8154ef` | Yes | — |
| `0x8154e1` | `0x8154e1` | Yes | — |
| `0x815493` | `0x815493` | Yes | — |
| `0x8154af` | `0x8154af` | Yes | — |
| `0x8154cb` | `0x8154cb` | Yes | — |

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`_func_int`](../types_funcdefs/func_int.md) |
| `struct_field` | [`uint`](../types_typedefs/uint.md) |
| `struct_field` | [`RQTextureFormat`](../types_enums/RQTextureFormat.md) |
| `struct_field` | [`RQWrapMode`](../types_enums/RQWrapMode.md) |
| `struct_field` | [`RQMipMode`](../types_enums/RQMipMode.md) |
| `struct_field` | [`RQAnisoMode`](../types_enums/RQAnisoMode.md) |
| `struct_field` | [`RQRenderTarget`](RQRenderTarget.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`_rwGlRasterExt`](rwGlRasterExt.md) |
| `struct_field` | [`ES2Texture`](ES2Texture.md) |
| `struct_field` | [`RQRenderTarget`](RQRenderTarget.md) |
| `return_type` | [`Create`](../types_funcdefs/Create.md) |
| `param_type` | [`Delete`](../types_funcdefs/Delete.md) |
| `param_type` | [`GetMipDimensions`](../types_funcdefs/GetMipDimensions.md) |
| `param_type` | [`GetMipSize`](../types_funcdefs/GetMipSize.md) |
| `param_type` | [`GetNumComponents`](../types_funcdefs/GetNumComponents.md) |
| `param_type` | [`SetAniso`](../types_funcdefs/SetAniso.md) |
| `param_type` | [`SetMipMode`](../types_funcdefs/SetMipMode.md) |
| `param_type` | [`SetWrap`](../types_funcdefs/SetWrap.md) |
| `param_type` | [`wrapped_glCompressedTexImage2D`](../types_funcdefs/wrapped_glCompressedTexImage2D.md) |
| `param_type` | [`~RQTexture`](../types_funcdefs/dtor_RQTexture.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | _vptr$RQTexture | _func_int * * | 8 |  |  |
| 0x8 | width | uint | 4 |  |  |
| 0xc | height | uint | 4 |  |  |
| 0x10 | hasMips | bool | 1 |  |  |
| 0x14 | format | RQTextureFormat | 4 |  |  |
| 0x18 | xWrap | RQWrapMode | 4 |  |  |
| 0x1c | yWrap | RQWrapMode | 4 |  |  |
| 0x20 | mipMode | RQMipMode | 4 |  |  |
| 0x24 | anisoMode | RQAnisoMode | 4 |  |  |
| 0x28 | target | RQRenderTarget * | 8 |  |  |

## References: `RQTexture`

**Ghidra Reference Manager:** *Incoming* = references **to** the symbol address(es) for this name; *Outgoing* = references **from** those addresses (bidirectional cross-reference listing). Function / class columns are resolved from the address of the instruction or data unit (best-effort).

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / namespace | Ref Type | Primary? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
