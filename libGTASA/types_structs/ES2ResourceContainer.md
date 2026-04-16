# Struct `ES2ResourceContainer`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/RQES2Texture.cpp` |
| **Size** | 32 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `ES2ResourceContainer::ES2ResourceContainer` |
| **Vtable address** | `0x922198` |

Related class-like documentation: [`ES2ResourceContainer`](ES2ResourceContainer.md).

### Relationships in class graph

| Relation | Dir | Related type | Virtual |
| --- | --- | --- | --- |
| `composes` | ← | [`ES2TextureContainer`](ES2TextureContainer.md) |  |

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `PutResource` | `0x3206b0` | No | [`function doc`](../functions/ES2ResourceContainer_PutResource_0x3206b0.md) |
| `GetResource` | `0x365074` | No | [`function doc`](../functions/ES2ResourceContainer_GetResource_0x365074.md) |
| `PutResource` | `0x36515c` | No | [`function doc`](../functions/ES2ResourceContainer_PutResource_0x36515c.md) |
| `Cleanup` | `0x365300` | No | [`function doc`](../functions/ES2ResourceContainer_Cleanup_0x365300.md) |
| `ES2ResourceContainer` | `0x365368` | No | [`function doc`](../functions/ES2ResourceContainer_ES2ResourceContainer_0x365368.md) |
| `~ES2ResourceContainer` | `0x366998` | No | [`function doc`](../functions/ES2ResourceContainer_dtor_ES2ResourceContainer_0x366998.md) |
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
| `struct_field` | [`_func_int`](../types_funcdefs/func_int.md) |
| `struct_field` | [`OSArray<ES2Resource>`](OSArray_ES2Resource.md) |
| `param_type` | [`ES2ResourceContainer`](ES2ResourceContainer.md) |
| `param_type` | [`uint`](../types_typedefs/uint.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`ES2TextureContainer`](ES2TextureContainer.md) |
| `param_type` | [`Cleanup`](../types_funcdefs/Cleanup.md) |
| `param_type` | [`ES2ResourceContainer`](ES2ResourceContainer.md) |
| `param_type` | [`GetResource`](../types_funcdefs/GetResource.md) |
| `param_type` | [`PutResource`](../types_funcdefs/PutResource.md) |
| `param_type` | [`~ES2ResourceContainer`](../types_funcdefs/dtor_ES2ResourceContainer.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | _vptr$ES2ResourceContainer | _func_int * * | 8 |  |  |
| 0x8 | availableResources | OSArray<ES2Resource> | 16 |  |  |
| 0x18 | maxUnusedSize | int | 4 |  |  |
| 0x1c | curSize | int | 4 |  |  |

## References: `ES2ResourceContainer`

**Ghidra Reference Manager:** *Incoming* = references **to** the symbol address(es) for this name; *Outgoing* = references **from** those addresses (bidirectional cross-reference listing). Function / class columns are resolved from the address of the instruction or data unit (best-effort).

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / namespace | Ref Type | Primary? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x8684b0` | — | — | INDIRECTION | Yes |
| `0x88dd18` | — | — | DATA | Yes |
| `0x0` | — | — | EXTERNAL | No |
| `0x94bc40` | — | — | DATA | Yes |

### Outgoing References

| To Address | Target function / symbol | From function | Class / ns | Ref Type | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x94b000` | — | ES2ResourceContainer::ES2ResourceContainer | ES2ResourceContainer | DATA | Yes |
