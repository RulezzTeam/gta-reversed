# Struct `RxPipelineNodeTopSortData`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/p2core.h` |
| **Size** | 16 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`RwUInt32`](../types_typedefs/RwUInt32.md) |
| `struct_field` | [`rxReq`](rxReq.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`RxPipelineNode`](RxPipelineNode.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | numIns | RwUInt32 | 4 |  |  |
| 0x4 | numInsVisited | RwUInt32 | 4 |  |  |
| 0x8 | req | rxReq * | 8 |  |  |
