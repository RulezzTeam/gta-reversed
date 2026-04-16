# Struct `RpTriStripTunnel`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/bameshop.h` |
| **Size** | 24 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`RwUInt32`](../types_typedefs/RwUInt32.md) |
| `struct_field` | [`RpTriStripEdge`](RpTriStripEdge.md) |
| `struct_field` | [`RpTriStripPolygon`](RpTriStripPolygon.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | length | RwUInt32 | 4 |  |  |
| 0x4 | maxLength | RwUInt32 | 4 |  |  |
| 0x8 | edges | RpTriStripEdge * * | 8 |  |  |
| 0x10 | polygons | RpTriStripPolygon * * | 8 |  |  |
