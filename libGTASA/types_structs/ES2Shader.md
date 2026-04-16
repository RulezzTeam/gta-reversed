# Struct `ES2Shader`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/RQES2.h` |
| **Size** | 1016 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `ES2Shader::ES2Shader` |
| **Vtable address** | `0x922150` |

Related class-like documentation: [`ES2Shader`](ES2Shader.md).

### Relationships in class graph

| Relation | Dir | Related type | Virtual |
| --- | --- | --- | --- |
| `composes` | → | [`RQShader`](RQShader.md) |  |

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `ES2Shader` | `0x323f50` | No | [`function doc`](../functions/ES2Shader_ES2Shader_0x323f50.md) |
| `CheckCompile` | `0x3616a0` | No | [`function doc`](../functions/ES2Shader_CheckCompile_0x3616a0.md) |
| `InitializeAfterCompile` | `0x3617e4` | No | [`function doc`](../functions/ES2Shader_InitializeAfterCompile_0x3617e4.md) |
| `SetActive` | `0x361b24` | No | [`function doc`](../functions/ES2Shader_SetActive_0x361b24.md) |
| `~ES2Shader` | `0x361b6c` | Yes | [`function doc`](../functions/ES2Shader_dtor_ES2Shader_0x361b6c.md) |
| `~ES2Shader` | `0x361be8` | Yes | [`function doc`](../functions/ES2Shader_dtor_ES2Shader_0x361be8.md) |
| `Build` | `0x361c60` | No | [`function doc`](../functions/ES2Shader_Build_0x361c60.md) |
| `SetVectorConstant` | `0x362178` | Yes | [`function doc`](../functions/ES2Shader_SetVectorConstant_0x362178.md) |
| `SetColorAttribute` | `0x362350` | Yes | [`function doc`](../functions/ES2Shader_SetColorAttribute_0x362350.md) |
| `SetMatrixConstant` | `0x36236c` | Yes | [`function doc`](../functions/ES2Shader_SetMatrixConstant_0x36236c.md) |
| `SetBonesConstant` | `0x3623f0` | Yes | [`function doc`](../functions/ES2Shader_SetBonesConstant_0x3623f0.md) |
| `Select` | `0x362590` | Yes | [`function doc`](../functions/ES2Shader_Select_0x362590.md) |
| `ES2Shader` | `0x363350` | No | [`function doc`](../functions/ES2Shader_ES2Shader_0x363350.md) |
| `0x0` | `0x0` | Yes | — |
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
| `struct_field` | [`RQShader`](RQShader.md) |
| `struct_field` | [`GLint`](../types_typedefs/GLint.md) |
| `struct_field` | [`GLuint`](../types_typedefs/GLuint.md) |
| `param_type` | [`ES2Shader`](ES2Shader.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `param_type` | [`Build`](../types_funcdefs/Build.md) |
| `param_type` | [`CheckCompile`](../types_funcdefs/CheckCompile.md) |
| `param_type` | [`ES2Shader`](ES2Shader.md) |
| `param_type` | [`InitializeAfterCompile`](../types_funcdefs/InitializeAfterCompile.md) |
| `param_type` | [`Select`](../types_funcdefs/Select.md) |
| `param_type` | [`SetActive`](../types_funcdefs/SetActive.md) |
| `param_type` | [`SetBonesConstant`](../types_funcdefs/SetBonesConstant.md) |
| `param_type` | [`SetColorAttribute`](../types_funcdefs/SetColorAttribute.md) |
| `param_type` | [`SetMatrixConstant`](../types_funcdefs/SetMatrixConstant.md) |
| `param_type` | [`SetVectorConstant`](../types_funcdefs/SetVectorConstant.md) |
| `param_type` | [`~ES2Shader`](../types_funcdefs/dtor_ES2Shader.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | super_RQShader | RQShader | 8 |  |  |
| 0x8 | vBindings | ES2VectorBinding[24] | 672 |  |  |
| 0x2a8 | mBindings | ES2MatrixBinding[4] | 304 |  |  |
| 0x3d8 | bonesLocation | GLint | 4 |  |  |
| 0x3dc | pixelShader | GLuint | 4 |  |  |
| 0x3e0 | ownsPixelShader | bool | 1 |  |  |
| 0x3e4 | vertexShader | GLuint | 4 |  |  |
| 0x3e8 | ownsVertexShader | bool | 1 |  |  |
| 0x3ec | fullProgram | GLuint | 4 |  |  |
| 0x3f0 | flags | GLuint | 4 |  |  |

## References: `ES2Shader`

**Ghidra Reference Manager:** *Incoming* = references **to** the symbol address(es) for this name; *Outgoing* = references **from** those addresses (bidirectional cross-reference listing). Function / class columns are resolved from the address of the instruction or data unit (best-effort).

**Incoming:** 7 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / namespace | Ref Type | Primary? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x943058` | — | — | DATA | Yes |
| `0x323f5c` | ES2Shader::ES2Shader | ES2Shader | COMPUTED_CALL | Yes |
| `0x868408` | — | — | INDIRECTION | Yes |
| `0x88d9e0` | — | — | DATA | Yes |
| `0x0` | — | — | EXTERNAL | No |
| `0x94eea0` | — | — | DATA | Yes |

### Outgoing References

| To Address | Target function / symbol | From function | Class / ns | Ref Type | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x94e000` | — | ES2Shader::ES2Shader | ES2Shader | DATA | Yes |
