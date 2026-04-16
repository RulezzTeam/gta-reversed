# Struct `RxClusterDefinition`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/p2core.h` |
| **Size** | 24 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`RwChar`](../types_typedefs/RwChar.md) |
| `struct_field` | [`RwUInt32`](../types_typedefs/RwUInt32.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`RwReqEntry`](RwReqEntry.md) |
| `struct_field` | [`RxClusterRef`](RxClusterRef.md) |
| `struct_field` | [`RxPipelineCluster`](RxPipelineCluster.md) |
| `struct_field` | [`RxPipelineRequiresCluster`](RxPipelineRequiresCluster.md) |
| `param_type` | [`_func_void_RxClusterDefinition_ptr_RwUInt32_void_ptr`](../types_funcdefs/func_void_RxClusterDefinition_ptr_RwUInt32_void_ptr.md) |
| `param_type` | [`_NodeClone`](../types_funcdefs/NodeClone.md) |
| `param_type` | [`_PropDownElimPath`](../types_funcdefs/PropDownElimPath.md) |
| `param_type` | [`RxPipelineNodeCloneDefinition`](../types_funcdefs/RxPipelineNodeCloneDefinition.md) |
| `param_type` | [`RxPipelineNodeReplaceCluster`](../types_funcdefs/RxPipelineNodeReplaceCluster.md) |
| `param_type` | [`RxPipelineNodeRequestCluster`](../types_funcdefs/RxPipelineNodeRequestCluster.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | name | RwChar * | 8 |  |  |
| 0x8 | defaultStride | RwUInt32 | 4 |  |  |
| 0xc | defaultAttributes | RwUInt32 | 4 |  |  |
| 0x10 | attributeSet | RwChar * | 8 |  |  |
