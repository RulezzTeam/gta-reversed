# Struct `ES2VertexBuffer`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/RQES2Buffer.cpp` |
| **Size** | 16 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `ES2VertexBuffer::ES2VertexBuffer` |
| **Vtable address** | `0x9220f0` |

Related class-like documentation: [`ES2VertexBuffer`](ES2VertexBuffer.md).

### Relationships in class graph

| Relation | Dir | Related type | Virtual |
| --- | --- | --- | --- |
| `composes` | → | [`RQVertexBuffer`](RQVertexBuffer.md) |  |

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `~ES2VertexBuffer` | `0x3610b4` | Yes | [`function doc`](../functions/ES2VertexBuffer_dtor_ES2VertexBuffer_0x3610b4.md) |
| `0x0` | `0x0` | Yes | — |
| `~RQVertexBuffer` | `0x3610b0` | Yes | [`function doc`](../functions/RQVertexBuffer_dtor_RQVertexBuffer_0x3610b0.md) |
| `~RQIndexBuffer` | `0x3610b8` | Yes | [`function doc`](../functions/RQIndexBuffer_dtor_RQIndexBuffer_0x3610b8.md) |
| `~ES2IndexBuffer` | `0x3610bc` | Yes | [`function doc`](../functions/ES2IndexBuffer_dtor_ES2IndexBuffer_0x3610bc.md) |
| `~RQVertexState` | `0x3610c4` | Yes | [`function doc`](../functions/RQVertexState_dtor_RQVertexState_0x3610c4.md) |
| `~ES2VertexState` | `0x3610c0` | Yes | [`function doc`](../functions/ES2VertexState_dtor_ES2VertexState_0x3610c0.md) |
| `~ES2Shader` | `0x361b6c` | Yes | [`function doc`](../functions/ES2Shader_dtor_ES2Shader_0x361b6c.md) |
| `~ES2Shader` | `0x361be8` | Yes | [`function doc`](../functions/ES2Shader_dtor_ES2Shader_0x361be8.md) |
| `SetVectorConstant` | `0x362178` | Yes | [`function doc`](../functions/ES2Shader_SetVectorConstant_0x362178.md) |
| `SetMatrixConstant` | `0x36236c` | Yes | [`function doc`](../functions/ES2Shader_SetMatrixConstant_0x36236c.md) |
| `SetBonesConstant` | `0x3623f0` | Yes | [`function doc`](../functions/ES2Shader_SetBonesConstant_0x3623f0.md) |
| `SetColorAttribute` | `0x362350` | Yes | [`function doc`](../functions/ES2Shader_SetColorAttribute_0x362350.md) |
| `Select` | `0x362590` | Yes | [`function doc`](../functions/ES2Shader_Select_0x362590.md) |
| `__cxa_pure_virtual` | `0xe3e080` | Yes | [`function doc`](../functions/EXTERNAL_cxa_pure_virtual_0xe3e080.md) |
| `DeleteResource` | `0x366adc` | Yes | [`function doc`](../functions/ES2TextureContainer_DeleteResource_0x366adc.md) |
| `~ES2Texture` | `0x366b04` | Yes | [`function doc`](../functions/ES2Texture_dtor_ES2Texture_0x366b04.md) |
| `~ES2Texture` | `0x366c24` | Yes | [`function doc`](../functions/ES2Texture_dtor_ES2Texture_0x366c24.md) |
| `SetAniso` | `0x368fdc` | Yes | [`function doc`](../functions/RQTexture_SetAniso_0x368fdc.md) |
| `SetWrap` | `0x3690e4` | Yes | [`function doc`](../functions/RQTexture_SetWrap_0x3690e4.md) |
| `SetMipMode` | `0x369208` | Yes | [`function doc`](../functions/RQTexture_SetMipMode_0x369208.md) |
| `UploadMip` | `0x366c48` | Yes | [`function doc`](../functions/ES2Texture_UploadMip_0x366c48.md) |
| `Select` | `0x366ea0` | Yes | [`function doc`](../functions/ES2Texture_Select_0x366ea0.md) |
| `~RQTexture` | `0x36b2c0` | Yes | [`function doc`](../functions/RQTexture_dtor_RQTexture_0x36b2c0.md) |
| `~RQTexture` | `0x36b2c4` | Yes | [`function doc`](../functions/RQTexture_dtor_RQTexture_0x36b2c4.md) |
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
| `struct_field` | [`RQVertexBuffer`](RQVertexBuffer.md) |
| `struct_field` | [`uint`](../types_typedefs/uint.md) |
| `struct_field` | [`GLuint`](../types_typedefs/GLuint.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `param_type` | [`~ES2VertexBuffer`](../types_funcdefs/dtor_ES2VertexBuffer.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | super_RQVertexBuffer | RQVertexBuffer | 8 |  |  |
| 0x8 | size | uint | 4 |  |  |
| 0xc | bufferId | GLuint | 4 |  |  |

## References: `ES2VertexBuffer`

**Ghidra Reference Manager:** *Incoming* = references **to** the symbol address(es) for this name; *Outgoing* = references **from** those addresses (bidirectional cross-reference listing). Function / class columns are resolved from the address of the instruction or data unit (best-effort).

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / namespace | Ref Type | Primary? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94e3e0` | — | — | DATA | Yes |
