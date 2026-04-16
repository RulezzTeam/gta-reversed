# Struct `_rpTriStripTunnelStack`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/bameshop.cpp` |
| **Size** | 24 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`RpTriStripEdge`](RpTriStripEdge.md) |
| `struct_field` | [`RpTriStripPolygon`](RpTriStripPolygon.md) |
| `struct_field` | [`RwUInt32`](../types_typedefs/RwUInt32.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | edge | RpTriStripEdge * | 8 |  |  |
| 0x8 | polygon | RpTriStripPolygon * | 8 |  |  |
| 0x10 | length | RwUInt32 | 4 |  |  |
