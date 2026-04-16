# Struct `_rwGlRasterExt`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/baintogl.h` |
| **Size** | 40 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`RQTexture`](RQTexture.md) |
| `struct_field` | [`RwTextureAddressMode`](../types_enums/RwTextureAddressMode.md) |
| `struct_field` | [`RwTextureFilterMode`](../types_enums/RwTextureFilterMode.md) |
| `struct_field` | [`RwInt32`](../types_typedefs/RwInt32.md) |
| `struct_field` | [`RwUInt8`](../types_typedefs/RwUInt8.md) |
| `struct_field` | [`RQRenderTarget`](RQRenderTarget.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | tex | RQTexture * | 8 |  |  |
| 0x8 | addressModeU | RwTextureAddressMode | 4 |  |  |
| 0xc | addressModeV | RwTextureAddressMode | 4 |  |  |
| 0x10 | filterMode | RwTextureFilterMode | 4 |  |  |
| 0x14 | lockRefCount | RwInt32 | 4 |  |  |
| 0x18 | dxtFormat | RwUInt8 | 1 |  |  |
| 0x19 | cube | RwUInt8 | 1 |  |  |
| 0x1a | alpha | RwUInt8 | 1 |  |  |
| 0x20 | rt | RQRenderTarget * | 8 |  |  |
