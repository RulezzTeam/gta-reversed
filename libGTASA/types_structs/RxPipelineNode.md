# Struct `RxPipelineNode`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/p2core.h` |
| **Size** | 80 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`RxNodeDefinition`](RxNodeDefinition.md) |
| `struct_field` | [`RwUInt32`](../types_typedefs/RwUInt32.md) |
| `struct_field` | [`RxPipelineCluster`](RxPipelineCluster.md) |
| `struct_field` | [`RxPipelineNodeTopSortData`](RxPipelineNodeTopSortData.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`RwReqEntry`](RwReqEntry.md) |
| `struct_field` | [`RxExecutionContext`](RxExecutionContext.md) |
| `struct_field` | [`RxPipeline`](RxPipeline.md) |
| `struct_field` | [`rxReq`](rxReq.md) |
| `typedef_base` | [`RxPipelineNodeInstance`](../types_typedefs/RxPipelineNodeInstance.md) |
| `param_type` | [`_func_RwBool_RxPipelineNode_ptr`](../types_funcdefs/func_RwBool_RxPipelineNode_ptr.md) |
| `param_type` | [`_func_RwBool_RxPipelineNode_ptr_RxPipeline_ptr`](../types_funcdefs/func_RwBool_RxPipelineNode_ptr_RxPipeline_ptr.md) |
| `param_type` | [`_func_RwBool_RxPipelineNode_ptr_RxPipelineNodeParam_ptr`](../types_funcdefs/func_RwBool_RxPipelineNode_ptr_RxPipelineNodeParam_ptr.md) |
| `param_type` | [`_func_RwUInt32_RxPipelineNode_ptr_RwUInt32_RwUInt32_void_ptr`](../types_funcdefs/func_RwUInt32_RxPipelineNode_ptr_RwUInt32_RwUInt32_void_ptr.md) |
| `return_type` | [`_func_RxPipelineNode_ptr_RxPipelineNode_ptr_RxPipelineNode_ptr_void_ptr`](../types_funcdefs/func_RxPipelineNode_ptr_RxPipelineNode_ptr_RxPipelineNode_ptr_void_ptr.md) |
| `param_type` | [`_func_RxPipelineNode_ptr_RxPipelineNode_ptr_RxPipelineNode_ptr_void_ptr`](../types_funcdefs/func_RxPipelineNode_ptr_RxPipelineNode_ptr_RxPipelineNode_ptr_void_ptr.md) |
| `param_type` | [`_func_void_RxPipelineNode_ptr`](../types_funcdefs/func_void_RxPipelineNode_ptr.md) |
| `param_type` | [`_NodeClone`](../types_funcdefs/NodeClone.md) |
| `param_type` | [`_NodeCreate`](../types_funcdefs/NodeCreate.md) |
| `param_type` | [`_PropDownElimPath`](../types_funcdefs/PropDownElimPath.md) |
| `return_type` | [`_rxEmbeddedPacketBetweenNodes`](../types_funcdefs/rxEmbeddedPacketBetweenNodes.md) |
| `param_type` | [`_rxEmbeddedPacketBetweenNodes`](../types_funcdefs/rxEmbeddedPacketBetweenNodes.md) |
| `param_type` | [`_rxOpenGLAllInOnePipelineInit`](../types_funcdefs/rxOpenGLAllInOnePipelineInit.md) |
| `param_type` | [`_rxOpenGLAllInOnePipelineTerm`](../types_funcdefs/rxOpenGLAllInOnePipelineTerm.md) |
| `param_type` | [`_rxOpenGLDefaultAtomicAllInOneNode`](../types_funcdefs/rxOpenGLDefaultAtomicAllInOneNode.md) |
| `param_type` | [`openglAtomicAllInOnePipelineInit`](../types_funcdefs/openglAtomicAllInOnePipelineInit.md) |
| `param_type` | [`openglWorldSectorAllInOneNode`](../types_funcdefs/openglWorldSectorAllInOneNode.md) |
| `param_type` | [`openglWorldSectorAllInOnePipelineInit`](../types_funcdefs/openglWorldSectorAllInOnePipelineInit.md) |
| `return_type` | [`PipelineNodeDestroy`](../types_funcdefs/PipelineNodeDestroy.md) |
| `param_type` | [`PipelineNodeDestroy`](../types_funcdefs/PipelineNodeDestroy.md) |
| `param_type` | [`RxClusterLockWrite`](../types_funcdefs/RxClusterLockWrite.md) |
| `param_type` | [`RxLockedPipeAddPath`](../types_funcdefs/RxLockedPipeAddPath.md) |
| `param_type` | [`RxLockedPipeDeleteNode`](../types_funcdefs/RxLockedPipeDeleteNode.md) |
| `param_type` | [`RxLockedPipeDeletePath`](../types_funcdefs/RxLockedPipeDeletePath.md) |
| `return_type` | [`RxLockedPipeGetEntryPoint`](../types_funcdefs/RxLockedPipeGetEntryPoint.md) |
| `param_type` | [`RxLockedPipeReplaceNode`](../types_funcdefs/RxLockedPipeReplaceNode.md) |
| `param_type` | [`RxLockedPipeSetEntryPoint`](../types_funcdefs/RxLockedPipeSetEntryPoint.md) |
| `param_type` | [`RxOpenGLAllInOneGetInstanceCallBack`](../types_funcdefs/RxOpenGLAllInOneGetInstanceCallBack.md) |
| `param_type` | [`RxOpenGLAllInOneGetInstanceDLandVA`](../types_funcdefs/RxOpenGLAllInOneGetInstanceDLandVA.md) |
| `param_type` | [`RxOpenGLAllInOneGetLightingCallBack`](../types_funcdefs/RxOpenGLAllInOneGetLightingCallBack.md) |
| `param_type` | [`RxOpenGLAllInOneGetReinstanceCallBack`](../types_funcdefs/RxOpenGLAllInOneGetReinstanceCallBack.md) |
| `param_type` | [`RxOpenGLAllInOneGetRenderCallBack`](../types_funcdefs/RxOpenGLAllInOneGetRenderCallBack.md) |
| `param_type` | [`RxOpenGLAllInOneSetInstanceCallBack`](../types_funcdefs/RxOpenGLAllInOneSetInstanceCallBack.md) |
| `param_type` | [`RxOpenGLAllInOneSetInstanceDLandVA`](../types_funcdefs/RxOpenGLAllInOneSetInstanceDLandVA.md) |
| `param_type` | [`RxOpenGLAllInOneSetLightingCallBack`](../types_funcdefs/RxOpenGLAllInOneSetLightingCallBack.md) |
| `param_type` | [`RxOpenGLAllInOneSetReinstanceCallBack`](../types_funcdefs/RxOpenGLAllInOneSetReinstanceCallBack.md) |
| `param_type` | [`RxOpenGLAllInOneSetRenderCallBack`](../types_funcdefs/RxOpenGLAllInOneSetRenderCallBack.md) |
| `param_type` | [`RxPacketCreate`](../types_funcdefs/RxPacketCreate.md) |
| `return_type` | [`RxPipelineFindNodeByIndex`](../types_funcdefs/RxPipelineFindNodeByIndex.md) |
| `return_type` | [`RxPipelineFindNodeByName`](../types_funcdefs/RxPipelineFindNodeByName.md) |
| `param_type` | [`RxPipelineFindNodeByName`](../types_funcdefs/RxPipelineFindNodeByName.md) |
| `param_type` | [`RxPipelineInsertDebugNode`](../types_funcdefs/RxPipelineInsertDebugNode.md) |
| `param_type` | [`RxPipelineNodeCloneDefinition`](../types_funcdefs/RxPipelineNodeCloneDefinition.md) |
| `param_type` | [`RxPipelineNodeCreateInitData`](../types_funcdefs/RxPipelineNodeCreateInitData.md) |
| `return_type` | [`RxPipelineNodeFindInput`](../types_funcdefs/RxPipelineNodeFindInput.md) |
| `param_type` | [`RxPipelineNodeFindInput`](../types_funcdefs/RxPipelineNodeFindInput.md) |
| `param_type` | [`RxPipelineNodeFindOutputByIndex`](../types_funcdefs/RxPipelineNodeFindOutputByIndex.md) |
| `param_type` | [`RxPipelineNodeFindOutputByName`](../types_funcdefs/RxPipelineNodeFindOutputByName.md) |
| `return_type` | [`RxPipelineNodeForAllConnectedOutputs`](../types_funcdefs/RxPipelineNodeForAllConnectedOutputs.md) |
| `param_type` | [`RxPipelineNodeForAllConnectedOutputs`](../types_funcdefs/RxPipelineNodeForAllConnectedOutputs.md) |
| `param_type` | [`RxPipelineNodeGetInitData`](../types_funcdefs/RxPipelineNodeGetInitData.md) |
| `param_type` | [`RxPipelineNodeGetPipelineCluster`](../types_funcdefs/RxPipelineNodeGetPipelineCluster.md) |
| `param_type` | [`RxPipelineNodeReplaceCluster`](../types_funcdefs/RxPipelineNodeReplaceCluster.md) |
| `param_type` | [`RxPipelineNodeRequestCluster`](../types_funcdefs/RxPipelineNodeRequestCluster.md) |
| `param_type` | [`RxPipelineNodeSendConfigMsg`](../types_funcdefs/RxPipelineNodeSendConfigMsg.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | nodeDef | RxNodeDefinition * | 8 |  |  |
| 0x8 | numOutputs | RwUInt32 | 4 |  |  |
| 0x10 | outputs | RwUInt32 * | 8 |  |  |
| 0x18 | slotClusterRefs | RxPipelineCluster * * | 8 |  |  |
| 0x20 | slotsContinue | RwUInt32 * | 8 |  |  |
| 0x28 | privateData | void * | 8 |  |  |
| 0x30 | inputToClusterSlot | RwUInt32 * | 8 |  |  |
| 0x38 | topSortData | RxPipelineNodeTopSortData * | 8 |  |  |
| 0x40 | initializationData | void * | 8 |  |  |
| 0x48 | initializationDataSize | RwUInt32 | 4 |  |  |
