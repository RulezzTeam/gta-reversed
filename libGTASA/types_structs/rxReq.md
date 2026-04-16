# Struct `rxReq`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/p2core.h` |
| **Size** | 32 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`RwUInt32`](../types_typedefs/RwUInt32.md) |
| `struct_field` | [`RwReqEntry`](RwReqEntry.md) |
| `struct_field` | [`RxPipelineNode`](RxPipelineNode.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`RwReqEntry`](RwReqEntry.md) |
| `struct_field` | [`RxPipelineNodeTopSortData`](RxPipelineNodeTopSortData.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | numused | RwUInt32 | 4 |  |  |
| 0x4 | numalloced | RwUInt32 | 4 |  |  |
| 0x8 | unavailslots | RwUInt32 | 4 |  |  |
| 0x10 | reqentries | RwReqEntry * | 8 |  |  |
| 0x18 | node | RxPipelineNode * | 8 |  |  |
