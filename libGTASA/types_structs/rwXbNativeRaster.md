# Struct `_rwXbNativeRaster`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/xboxtex.cpp` |
| **Size** | 20 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`RwInt32`](../types_typedefs/RwInt32.md) |
| `struct_field` | [`RwUInt16`](../types_typedefs/RwUInt16.md) |
| `struct_field` | [`RwUInt8`](../types_typedefs/RwUInt8.md) |
| `struct_field` | [`RwUInt32`](../types_typedefs/RwUInt32.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | format | RwInt32 | 4 |  |  |
| 0x4 | alpha | RwUInt16 | 2 |  |  |
| 0x6 | cube | RwUInt16 | 2 |  |  |
| 0x8 | width | RwUInt16 | 2 |  |  |
| 0xa | height | RwUInt16 | 2 |  |  |
| 0xc | depth | RwUInt8 | 1 |  |  |
| 0xd | numMipLevels | RwUInt8 | 1 |  |  |
| 0xe | type | RwUInt8 | 1 |  |  |
| 0xf | dxtFormat | RwUInt8 | 1 |  |  |
| 0x10 | size | RwUInt32 | 4 |  |  |
