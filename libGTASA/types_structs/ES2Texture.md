# Struct `ES2Texture`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/RQES2Texture.cpp` |
| **Size** | 56 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `ES2Texture::ES2Texture` |
| **Vtable address** | `0x9221c8` |

Related class-like documentation: [`ES2Texture`](ES2Texture.md).

### Relationships in class graph

| Relation | Dir | Related type | Virtual |
| --- | --- | --- | --- |
| `composes` | → | [`RQTexture`](RQTexture.md) |  |

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `BindActiveTextures` | `0x3195d0` | No | [`function doc`](../functions/ES2Texture_BindActiveTextures_0x3195d0.md) |
| `~ES2Texture` | `0x31b9a0` | No | [`function doc`](../functions/ES2Texture_dtor_ES2Texture_0x31b9a0.md) |
| `BindActiveTextures` | `0x3669dc` | No | [`function doc`](../functions/ES2Texture_BindActiveTextures_0x3669dc.md) |
| `~ES2Texture` | `0x366b04` | Yes | [`function doc`](../functions/ES2Texture_dtor_ES2Texture_0x366b04.md) |
| `~ES2Texture` | `0x366c24` | Yes | [`function doc`](../functions/ES2Texture_dtor_ES2Texture_0x366c24.md) |
| `UploadMip` | `0x366c48` | Yes | [`function doc`](../functions/ES2Texture_UploadMip_0x366c48.md) |
| `Select` | `0x366ea0` | Yes | [`function doc`](../functions/ES2Texture_Select_0x366ea0.md) |
| `0x0` | `0x0` | Yes | — |
| `SetAniso` | `0x368fdc` | Yes | [`function doc`](../functions/RQTexture_SetAniso_0x368fdc.md) |
| `SetWrap` | `0x3690e4` | Yes | [`function doc`](../functions/RQTexture_SetWrap_0x3690e4.md) |
| `SetMipMode` | `0x369208` | Yes | [`function doc`](../functions/RQTexture_SetMipMode_0x369208.md) |
| `~RQTexture` | `0x36b2c0` | Yes | [`function doc`](../functions/RQTexture_dtor_RQTexture_0x36b2c0.md) |
| `~RQTexture` | `0x36b2c4` | Yes | [`function doc`](../functions/RQTexture_dtor_RQTexture_0x36b2c4.md) |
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
| `struct_field` | [`RQTexture`](RQTexture.md) |
| `struct_field` | [`GLuint`](../types_typedefs/GLuint.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `param_type` | [`Select`](../types_funcdefs/Select.md) |
| `param_type` | [`UploadMip`](../types_funcdefs/UploadMip.md) |
| `param_type` | [`~ES2Texture`](../types_funcdefs/dtor_ES2Texture.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | super_RQTexture | RQTexture | 48 |  |  |
| 0x30 | texID | GLuint | 4 |  |  |
| 0x34 | [padding] | byte[4] | 4 |  | merged 4 filler slot(s) |

## References: `ES2Texture`

**Ghidra Reference Manager:** *Incoming* = references **to** the symbol address(es) for this name; *Outgoing* = references **from** those addresses (bidirectional cross-reference listing). Function / class columns are resolved from the address of the instruction or data unit (best-effort).

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / namespace | Ref Type | Primary? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94ee98` | — | — | DATA | Yes |
