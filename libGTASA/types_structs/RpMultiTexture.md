# Struct `RpMultiTexture`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/multiTex.h` |
| **Size** | 104 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`rpMultiTextureRegEntry`](rpMultiTextureRegEntry.md) |
| `struct_field` | [`RwUInt32`](../types_typedefs/RwUInt32.md) |
| `struct_field` | [`RpMTEffect`](RpMTEffect.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`_MultiTextureExt`](MultiTextureExt.md) |
| `return_type` | [`RpMaterialGetMultiTexture`](../types_funcdefs/RpMaterialGetMultiTexture.md) |
| `param_type` | [`RpMultiTextureGetCoords`](../types_funcdefs/RpMultiTextureGetCoords.md) |
| `param_type` | [`RpMultiTextureGetEffect`](../types_funcdefs/RpMultiTextureGetEffect.md) |
| `param_type` | [`RpMultiTextureGetNumTextures`](../types_funcdefs/RpMultiTextureGetNumTextures.md) |
| `param_type` | [`RpMultiTextureGetTexture`](../types_funcdefs/RpMultiTextureGetTexture.md) |
| `return_type` | [`RpMultiTextureSetCoords`](../types_funcdefs/RpMultiTextureSetCoords.md) |
| `param_type` | [`RpMultiTextureSetCoords`](../types_funcdefs/RpMultiTextureSetCoords.md) |
| `return_type` | [`RpMultiTextureSetEffect`](../types_funcdefs/RpMultiTextureSetEffect.md) |
| `param_type` | [`RpMultiTextureSetEffect`](../types_funcdefs/RpMultiTextureSetEffect.md) |
| `return_type` | [`RpMultiTextureSetTexture`](../types_funcdefs/RpMultiTextureSetTexture.md) |
| `param_type` | [`RpMultiTextureSetTexture`](../types_funcdefs/RpMultiTextureSetTexture.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | regEntry | rpMultiTextureRegEntry * | 8 |  |  |
| 0x8 | numTextures | RwUInt32 | 4 |  |  |
| 0x10 | textures | RwTexture *[8] | 64 |  |  |
| 0x50 | coordMap | RwUInt8[8] | 8 |  |  |
| 0x58 | effect | RpMTEffect * | 8 |  |  |
| 0x60 | extension | void * | 8 |  |  |
