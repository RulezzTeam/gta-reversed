# Struct `RxExecutionContext`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/p2core.h` |
| **Size** | 40 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`RxPipeline`](RxPipeline.md) |
| `struct_field` | [`RxPipelineNode`](RxPipelineNode.md) |
| `struct_field` | [`RwInt32`](../types_typedefs/RwInt32.md) |
| `struct_field` | [`RwUInt32`](../types_typedefs/RwUInt32.md) |
| `struct_field` | [`RxPipelineNodeParam`](RxPipelineNodeParam.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | pipeline | RxPipeline * | 8 |  |  |
| 0x8 | currentNode | RxPipelineNode * | 8 |  |  |
| 0x10 | exitCode | RwInt32 | 4 |  |  |
| 0x14 | pad | RwUInt32 | 4 |  |  |
| 0x18 | params | RxPipelineNodeParam | 16 |  |  |
