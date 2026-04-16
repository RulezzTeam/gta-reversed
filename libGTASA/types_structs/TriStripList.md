# Struct `TriStripList`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/bameshop.cpp` |
| **Size** | 8 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`TriStripListEntry`](TriStripListEntry.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `param_type` | [`TriStripJoin`](../types_funcdefs/TriStripJoin.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | head | TriStripListEntry * | 8 |  |  |
