# Struct `RxPipelineNodeParam`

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
| `struct_field` | [`RxHeap`](RxHeap.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`RxExecutionContext`](RxExecutionContext.md) |
| `param_type` | [`_func_RwBool_RxPipelineNode_ptr_RxPipelineNodeParam_ptr`](../types_funcdefs/func_RwBool_RxPipelineNode_ptr_RxPipelineNodeParam_ptr.md) |
| `param_type` | [`_rxOpenGLDefaultAtomicAllInOneNode`](../types_funcdefs/rxOpenGLDefaultAtomicAllInOneNode.md) |
| `param_type` | [`openGLImmInstanceNode`](../types_funcdefs/openGLImmInstanceNode.md) |
| `param_type` | [`openGLSubmitNoLightNode`](../types_funcdefs/openGLSubmitNoLightNode.md) |
| `param_type` | [`openglWorldSectorAllInOneNode`](../types_funcdefs/openglWorldSectorAllInOneNode.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | dataParam | void * | 8 |  |  |
| 0x8 | heap | RxHeap * | 8 |  |  |
