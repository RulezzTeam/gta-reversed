# Struct `RxNodeDefinition`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/p2core.h` |
| **Size** | 120 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`RwChar`](../types_typedefs/RwChar.md) |
| `struct_field` | [`RxNodeMethods`](RxNodeMethods.md) |
| `struct_field` | [`RxIoSpec`](RxIoSpec.md) |
| `struct_field` | [`RwUInt32`](../types_typedefs/RwUInt32.md) |
| `struct_field` | [`RxNodeDefEditable`](../types_enums/RxNodeDefEditable.md) |
| `struct_field` | [`RwInt32`](../types_typedefs/RwInt32.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`RxPipelineNode`](RxPipelineNode.md) |
| `param_type` | [`_func_RwBool_RxNodeDefinition_ptr`](../types_funcdefs/func_RwBool_RxNodeDefinition_ptr.md) |
| `param_type` | [`_func_void_RxNodeDefinition_ptr`](../types_funcdefs/func_void_RxNodeDefinition_ptr.md) |
| `return_type` | [`_NodeClone`](../types_funcdefs/NodeClone.md) |
| `param_type` | [`_NodeCreate`](../types_funcdefs/NodeCreate.md) |
| `param_type` | [`openGLSubmitNoLightNodeInit`](../types_funcdefs/openGLSubmitNoLightNodeInit.md) |
| `param_type` | [`RxLockedPipeAddFragment`](../types_funcdefs/RxLockedPipeAddFragment.md) |
| `param_type` | [`RxLockedPipeReplaceNode`](../types_funcdefs/RxLockedPipeReplaceNode.md) |
| `return_type` | [`RxNodeDefinitionGetOpenGLAtomicAllInOne`](../types_funcdefs/RxNodeDefinitionGetOpenGLAtomicAllInOne.md) |
| `return_type` | [`RxNodeDefinitionGetOpenGLImmInstance`](../types_funcdefs/RxNodeDefinitionGetOpenGLImmInstance.md) |
| `return_type` | [`RxNodeDefinitionGetOpenGLSubmitNoLight`](../types_funcdefs/RxNodeDefinitionGetOpenGLSubmitNoLight.md) |
| `return_type` | [`RxNodeDefinitionGetOpenGLWorldSectorAllInOne`](../types_funcdefs/RxNodeDefinitionGetOpenGLWorldSectorAllInOne.md) |
| `param_type` | [`RxPipelineInsertDebugNode`](../types_funcdefs/RxPipelineInsertDebugNode.md) |
| `return_type` | [`RxPipelineNodeCloneDefinition`](../types_funcdefs/RxPipelineNodeCloneDefinition.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | name | RwChar * | 8 |  |  |
| 0x8 | nodeMethods | RxNodeMethods | 56 |  |  |
| 0x40 | io | RxIoSpec | 40 |  |  |
| 0x68 | pipelineNodePrivateDataSize | RwUInt32 | 4 |  |  |
| 0x6c | editable | RxNodeDefEditable | 4 |  |  |
| 0x70 | InputPipesCnt | RwInt32 | 4 |  |  |
