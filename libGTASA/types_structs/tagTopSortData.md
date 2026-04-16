# Struct `tagTopSortData`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/p2define.cpp` |
| **Size** | 16 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`RxPipeline`](RxPipeline.md) |
| `struct_field` | [`RwUInt32`](../types_typedefs/RwUInt32.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `typedef_base` | [`TopSortData`](../types_typedefs/TopSortData.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | pipeline | RxPipeline * | 8 |  |  |
| 0x8 | nodesArraySlot | RwUInt32 | 4 |  |  |
