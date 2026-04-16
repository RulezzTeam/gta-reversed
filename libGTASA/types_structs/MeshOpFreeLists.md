# Struct `MeshOpFreeLists`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/bameshop.cpp` |
| **Size** | 16 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`RwFreeList`](RwFreeList.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `param_type` | [`TriStripBinEntryArrayCreate`](../types_funcdefs/TriStripBinEntryArrayCreate.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | binEntryFreeList | RwFreeList * | 8 |  |  |
| 0x8 | edgeFreeList | RwFreeList * | 8 |  |  |
