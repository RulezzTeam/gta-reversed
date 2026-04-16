# Struct `rwOGlRenderState`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/barstate.cpp` |
| **Size** | 128 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`RwShadeMode`](../types_enums/RwShadeMode.md) |
| `struct_field` | [`RwUInt8`](../types_typedefs/RwUInt8.md) |
| `struct_field` | [`RwRaster`](RwRaster.md) |
| `struct_field` | [`RwTextureFilterMode`](../types_enums/RwTextureFilterMode.md) |
| `struct_field` | [`RwTextureAddressMode`](../types_enums/RwTextureAddressMode.md) |
| `struct_field` | [`RwBool`](../types_typedefs/RwBool.md) |
| `struct_field` | [`RwBlendFunction`](../types_enums/RwBlendFunction.md) |
| `struct_field` | [`RwRGBA`](RwRGBA.md) |
| `struct_field` | [`RwFogType`](../types_enums/RwFogType.md) |
| `struct_field` | [`RwReal`](../types_typedefs/RwReal.md) |
| `struct_field` | [`RwStencilFunction`](../types_enums/RwStencilFunction.md) |
| `struct_field` | [`RwInt32`](../types_typedefs/RwInt32.md) |
| `struct_field` | [`RwUInt32`](../types_typedefs/RwUInt32.md) |
| `struct_field` | [`RwStencilOperation`](../types_enums/RwStencilOperation.md) |
| `struct_field` | [`RwCullMode`](../types_enums/RwCullMode.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | shadeMode | RwShadeMode | 4 |  |  |
| 0x4 | activeTexUnit | RwUInt8 | 1 |  |  |
| 0x8 | texRaster | RwRaster * * | 8 |  |  |
| 0x10 | texFilterMode | RwTextureFilterMode * | 8 |  |  |
| 0x18 | texAddressModeU | RwTextureAddressMode * | 8 |  |  |
| 0x20 | texAddressModeV | RwTextureAddressMode * | 8 |  |  |
| 0x28 | lastTextureHadAlpha | RwBool | 4 |  |  |
| 0x2c | depthTestOn | RwBool | 4 |  |  |
| 0x30 | depthWriteOn | RwBool | 4 |  |  |
| 0x34 | srcBlend | RwBlendFunction | 4 |  |  |
| 0x38 | destBlend | RwBlendFunction | 4 |  |  |
| 0x3c | alphaBlendingOn | RwBool | 4 |  |  |
| 0x40 | fogOn | RwBool | 4 |  |  |
| 0x44 | fogColor | RwRGBA | 4 |  |  |
| 0x48 | fogType | RwFogType | 4 |  |  |
| 0x4c | fogDensity | RwReal | 4 |  |  |
| 0x50 | fogStart | RwReal | 4 |  |  |
| 0x54 | fogEnd | RwReal | 4 |  |  |
| 0x58 | stencilOn | RwBool | 4 |  |  |
| 0x5c | stencilFunction | RwStencilFunction | 4 |  |  |
| 0x60 | stencilReference | RwInt32 | 4 |  |  |
| 0x64 | stencilMask | RwUInt32 | 4 |  |  |
| 0x68 | stencilWriteMask | RwUInt32 | 4 |  |  |
| 0x6c | stencilFail | RwStencilOperation | 4 |  |  |
| 0x70 | stencilZFail | RwStencilOperation | 4 |  |  |
| 0x74 | stencilZPass | RwStencilOperation | 4 |  |  |
| 0x78 | stencilClearVal | RwUInt32 | 4 |  |  |
| 0x7c | cullMode | RwCullMode | 4 |  |  |
