# Struct `TriStripListEntry`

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
| `struct_field` | [`RwUInt16`](../types_typedefs/RwUInt16.md) |
| `struct_field` | [`RwUInt32`](../types_typedefs/RwUInt32.md) |
| `struct_field` | [`TriStripListEntry`](TriStripListEntry.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`TriStripList`](TriStripList.md) |
| `struct_field` | [`TriStripListEntry`](TriStripListEntry.md) |
| `param_type` | [`TriStripFollow`](../types_funcdefs/TriStripFollow.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | strip | RwUInt16 * | 8 |  |  |
| 0x8 | stripLen | RwUInt32 | 4 |  |  |
| 0xc | stripSize | RwUInt32 | 4 |  |  |
| 0x10 | next | TriStripListEntry * | 8 |  |  |
