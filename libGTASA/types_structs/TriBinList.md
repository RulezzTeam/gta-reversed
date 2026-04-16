# Struct `TriBinList`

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
| `struct_field` | [`TriBinEntry`](TriBinEntry.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `param_type` | [`TriStripFollow`](../types_funcdefs/TriStripFollow.md) |
| `param_type` | [`TriStripMarkTriUsed`](../types_funcdefs/TriStripMarkTriUsed.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | head | TriBinEntry * | 8 |  |  |
