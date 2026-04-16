# Struct `RxPipelineCluster`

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
| `struct_field` | [`RxClusterDefinition`](RxClusterDefinition.md) |
| `struct_field` | [`RwUInt32`](../types_typedefs/RwUInt32.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`RxCluster`](RxCluster.md) |
| `struct_field` | [`RxPacket`](RxPacket.md) |
| `struct_field` | [`RxPipelineNode`](RxPipelineNode.md) |
| `param_type` | [`RxPipelineClusterGetCreationAttributes`](../types_funcdefs/RxPipelineClusterGetCreationAttributes.md) |
| `return_type` | [`RxPipelineClusterSetCreationAttributes`](../types_funcdefs/RxPipelineClusterSetCreationAttributes.md) |
| `param_type` | [`RxPipelineClusterSetCreationAttributes`](../types_funcdefs/RxPipelineClusterSetCreationAttributes.md) |
| `return_type` | [`RxPipelineNodeGetPipelineCluster`](../types_funcdefs/RxPipelineNodeGetPipelineCluster.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | clusterRef | RxClusterDefinition * | 8 |  |  |
| 0x8 | creationAttributes | RwUInt32 | 4 |  |  |
