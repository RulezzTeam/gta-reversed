# Struct `rwImageGlobals`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/baimage.h` |
| **Size** | 568 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`RwFreeList`](RwFreeList.md) |
| `struct_field` | [`RwChar`](../types_typedefs/RwChar.md) |
| `struct_field` | [`RwInt32`](../types_typedefs/RwInt32.md) |
| `struct_field` | [`RwReal`](../types_typedefs/RwReal.md) |
| `struct_field` | [`RwUInt8`](../types_typedefs/RwUInt8.md) |
| `struct_field` | [`rwImageFormat`](rwImageFormat.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | imageFreeList | RwFreeList * | 8 |  |  |
| 0x8 | imagePath | RwChar * | 8 |  |  |
| 0x10 | imagePathSize | RwInt32 | 4 |  |  |
| 0x14 | gammaTable | RwUInt8[256] | 256 |  |  |
| 0x114 | invGammaTable | RwUInt8[256] | 256 |  |  |
| 0x214 | gammaVal | RwReal | 4 |  |  |
| 0x218 | scratchMem | RwUInt8 * | 8 |  |  |
| 0x220 | scratchMemSize | RwInt32 | 4 |  |  |
| 0x228 | imageFormatFreeList | RwFreeList * | 8 |  |  |
| 0x230 | imageFormats | rwImageFormat * | 8 |  |  |
