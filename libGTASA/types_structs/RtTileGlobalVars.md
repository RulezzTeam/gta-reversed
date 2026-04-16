# Struct `RtTileGlobalVars`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/rttilerd.cpp` |
| **Size** | 72 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`RwInt32`](../types_typedefs/RwInt32.md) |
| `struct_field` | [`RwChar`](../types_typedefs/RwChar.md) |
| `struct_field` | [`RwStream`](RwStream.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | tileRenderType | RwInt32 | 4 |  |  |
| 0x8 | imageFilename | RwChar * | 8 |  |  |
| 0x10 | imageStream | RwStream * | 8 |  |  |
| 0x18 | imageWidth | RwInt32 | 4 |  |  |
| 0x1c | imageHeight | RwInt32 | 4 |  |  |
| 0x20 | tileWidth | RwInt32 | 4 |  |  |
| 0x24 | tileHeight | RwInt32 | 4 |  |  |
| 0x28 | imageTileX | RwInt32 | 4 |  |  |
| 0x2c | imageTileY | RwInt32 | 4 |  |  |
| 0x30 | imageBufferSize | RwInt32 | 4 |  |  |
| 0x34 | scaleOldWidth | RwInt32 | 4 |  |  |
| 0x38 | scaleOldHeight | RwInt32 | 4 |  |  |
| 0x40 | imageBuffer | RwInt32 * | 8 |  |  |
