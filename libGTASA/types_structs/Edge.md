# Struct `Edge`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/bameshop.cpp` |
| **Size** | 32 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`RwUInt16`](../types_typedefs/RwUInt16.md) |
| `struct_field` | [`TriBinEntry`](TriBinEntry.md) |
| `struct_field` | [`Edge`](Edge.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`Edge`](Edge.md) |
| `param_type` | [`TriStripBinEntryArrayCreate`](../types_funcdefs/TriStripBinEntryArrayCreate.md) |
| `param_type` | [`TriStripFollow`](../types_funcdefs/TriStripFollow.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | v1 | RwUInt16 | 2 |  |  |
| 0x2 | v2 | RwUInt16 | 2 |  |  |
| 0x8 | tri1 | TriBinEntry * | 8 |  |  |
| 0x10 | tri2 | TriBinEntry * | 8 |  |  |
| 0x18 | next | Edge * | 8 |  |  |
