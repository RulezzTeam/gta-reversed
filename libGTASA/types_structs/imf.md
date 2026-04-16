# Struct `imf`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/PostEffects.h/CPostEffects` |
| **Size** | 352 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`RwReal`](../types_typedefs/RwReal.md) |
| `struct_field` | [`RwRaster`](RwRaster.md) |
| `struct_field` | [`Int32`](../types_typedefs/Int32.md) |
| `struct_field` | [`RwBlendFunction`](../types_enums/RwBlendFunction.md) |
| `struct_field` | [`RwBool`](../types_typedefs/RwBool.md) |
| `struct_field` | [`RwCullMode`](../types_enums/RwCullMode.md) |
| `struct_field` | [`RwShadeMode`](../types_enums/RwShadeMode.md) |
| `struct_field` | [`RwTextureAddressMode`](../types_enums/RwTextureAddressMode.md) |
| `struct_field` | [`RwTextureFilterMode`](../types_enums/RwTextureFilterMode.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | screenZ | RwReal | 4 |  |  |
| 0x4 | recipCameraZ | RwReal | 4 |  |  |
| 0x8 | pRasterDrawBuffer | RwRaster * | 8 |  |  |
| 0x10 | sizeDrawBufferX | Int32 | 4 |  |  |
| 0x14 | sizeDrawBufferY | Int32 | 4 |  |  |
| 0x18 | fFrontBufferU1 | RwReal | 4 |  |  |
| 0x1c | fFrontBufferV1 | RwReal | 4 |  |  |
| 0x20 | fFrontBufferU2 | RwReal | 4 |  |  |
| 0x24 | fFrontBufferV2 | RwReal | 4 |  |  |
| 0x28 | triangle | RwIm2DVertex[3] | 84 |  |  |
| 0x7c | uMinTri | RwReal | 4 |  |  |
| 0x80 | uMaxTri | RwReal | 4 |  |  |
| 0x84 | vMinTri | RwReal | 4 |  |  |
| 0x88 | vMaxTri | RwReal | 4 |  |  |
| 0x8c | quad | RwIm2DVertex[6] | 168 |  |  |
| 0x134 | blendSrc | RwBlendFunction | 4 |  |  |
| 0x138 | blendDst | RwBlendFunction | 4 |  |  |
| 0x13c | bFog | RwBool | 4 |  |  |
| 0x140 | cullMode | RwCullMode | 4 |  |  |
| 0x144 | bZTest | RwBool | 4 |  |  |
| 0x148 | bZWrite | RwBool | 4 |  |  |
| 0x14c | shadeMode | RwShadeMode | 4 |  |  |
| 0x150 | bVertexAlpha | RwBool | 4 |  |  |
| 0x154 | textureAddress | RwTextureAddressMode | 4 |  |  |
| 0x158 | textureFilter | RwTextureFilterMode | 4 |  |  |
