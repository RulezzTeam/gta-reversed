# Struct `RwSunRasterHeader`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/rttilerd.cpp` |
| **Size** | 32 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`RwInt32`](../types_typedefs/RwInt32.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | magic | RwInt32 | 4 |  |  |
| 0x4 | width | RwInt32 | 4 |  |  |
| 0x8 | height | RwInt32 | 4 |  |  |
| 0xc | bitsPerPixel | RwInt32 | 4 |  |  |
| 0x10 | imageLength | RwInt32 | 4 |  |  |
| 0x14 | type | RwInt32 | 4 |  |  |
| 0x18 | mapType | RwInt32 | 4 |  |  |
| 0x1c | mapLength | RwInt32 | 4 |  |  |
