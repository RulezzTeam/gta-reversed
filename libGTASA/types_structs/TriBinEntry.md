# Struct `TriBinEntry`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/bameshop.cpp` |
| **Size** | 64 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`RwUInt32`](../types_typedefs/RwUInt32.md) |
| `struct_field` | [`TriBinEntry`](TriBinEntry.md) |
| `struct_field` | [`RwBool`](../types_typedefs/RwBool.md) |
| `struct_field` | [`RwUInt8`](../types_typedefs/RwUInt8.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`Edge`](Edge.md) |
| `struct_field` | [`TriBinEntry`](TriBinEntry.md) |
| `struct_field` | [`TriBinList`](TriBinList.md) |
| `return_type` | [`TriStripBinEntryArrayCreate`](../types_funcdefs/TriStripBinEntryArrayCreate.md) |
| `param_type` | [`TriStripMarkTriUsed`](../types_funcdefs/TriStripMarkTriUsed.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | tri | RwUInt32 | 4 |  |  |
| 0x8 | edge | Edge *[3] | 24 |  |  |
| 0x20 | next | TriBinEntry * | 8 |  |  |
| 0x28 | prev | TriBinEntry * | 8 |  |  |
| 0x30 | used | RwBool | 4 |  |  |
| 0x34 | used2 | RwBool | 4 |  |  |
| 0x38 | adjCount | RwUInt8 | 1 |  |  |
