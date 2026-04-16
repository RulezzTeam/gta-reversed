# Struct `RxRenderStateVector`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/p2renderstate.h` |
| **Size** | 48 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`RwUInt32`](../types_typedefs/RwUInt32.md) |
| `struct_field` | [`RwShadeMode`](../types_enums/RwShadeMode.md) |
| `struct_field` | [`RwBlendFunction`](../types_enums/RwBlendFunction.md) |
| `struct_field` | [`RwRaster`](RwRaster.md) |
| `struct_field` | [`RwTextureAddressMode`](../types_enums/RwTextureAddressMode.md) |
| `struct_field` | [`RwTextureFilterMode`](../types_enums/RwTextureFilterMode.md) |
| `struct_field` | [`RwRGBA`](RwRGBA.md) |
| `struct_field` | [`RwFogType`](../types_enums/RwFogType.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`_rwIm3DPoolStash`](rwIm3DPoolStash.md) |
| `struct_field` | [`rwPipeGlobals`](rwPipeGlobals.md) |
| `return_type` | [`RxRenderStateVectorCreate`](../types_funcdefs/RxRenderStateVectorCreate.md) |
| `param_type` | [`RxRenderStateVectorDestroy`](../types_funcdefs/RxRenderStateVectorDestroy.md) |
| `return_type` | [`RxRenderStateVectorGetDefaultRenderStateVector`](../types_funcdefs/RxRenderStateVectorGetDefaultRenderStateVector.md) |
| `return_type` | [`RxRenderStateVectorLoadDriverState`](../types_funcdefs/RxRenderStateVectorLoadDriverState.md) |
| `param_type` | [`RxRenderStateVectorLoadDriverState`](../types_funcdefs/RxRenderStateVectorLoadDriverState.md) |
| `return_type` | [`RxRenderStateVectorSetDefaultRenderStateVector`](../types_funcdefs/RxRenderStateVectorSetDefaultRenderStateVector.md) |
| `param_type` | [`RxRenderStateVectorSetDefaultRenderStateVector`](../types_funcdefs/RxRenderStateVectorSetDefaultRenderStateVector.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | Flags | RwUInt32 | 4 |  |  |
| 0x4 | ShadeMode | RwShadeMode | 4 |  |  |
| 0x8 | SrcBlend | RwBlendFunction | 4 |  |  |
| 0xc | DestBlend | RwBlendFunction | 4 |  |  |
| 0x10 | TextureRaster | RwRaster * | 8 |  |  |
| 0x18 | AddressModeU | RwTextureAddressMode | 4 |  |  |
| 0x1c | AddressModeV | RwTextureAddressMode | 4 |  |  |
| 0x20 | FilterMode | RwTextureFilterMode | 4 |  |  |
| 0x24 | BorderColor | RwRGBA | 4 |  |  |
| 0x28 | FogType | RwFogType | 4 |  |  |
| 0x2c | FogColor | RwRGBA | 4 |  |  |
