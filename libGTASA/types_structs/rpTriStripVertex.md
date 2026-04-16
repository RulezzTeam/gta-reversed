# Struct `_rpTriStripVertex`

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
| `struct_field` | [`RwUInt32`](../types_typedefs/RwUInt32.md) |
| `struct_field` | [`RwLinkList`](RwLinkList.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | numEdges | RwUInt32 | 4 |  |  |
| 0x8 | triangleList | RwLinkList | 16 |  |  |
