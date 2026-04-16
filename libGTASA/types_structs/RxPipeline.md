# Struct `RxPipeline`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/p2core.h` |
| **Size** | 72 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`RwBool`](../types_typedefs/RwBool.md) |
| `struct_field` | [`RwUInt32`](../types_typedefs/RwUInt32.md) |
| `struct_field` | [`RxPipelineNode`](RxPipelineNode.md) |
| `struct_field` | [`rxEmbeddedPacketState`](../types_enums/rxEmbeddedPacketState.md) |
| `struct_field` | [`RxPacket`](RxPacket.md) |
| `struct_field` | [`RxPipelineRequiresCluster`](RxPipelineRequiresCluster.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`_rwIm3DPoolStash`](rwIm3DPoolStash.md) |
| `struct_field` | [`RpAtomic`](RpAtomic.md) |
| `struct_field` | [`RpMaterial`](RpMaterial.md) |
| `struct_field` | [`RpWorld`](RpWorld.md) |
| `struct_field` | [`RpWorldSector`](RpWorldSector.md) |
| `struct_field` | [`rwIm3DRenderPipelines`](rwIm3DRenderPipelines.md) |
| `struct_field` | [`rwImmediGlobals`](rwImmediGlobals.md) |
| `struct_field` | [`rwPipeGlobals`](rwPipeGlobals.md) |
| `struct_field` | [`RxExecutionContext`](RxExecutionContext.md) |
| `struct_field` | [`RxPacket`](RxPacket.md) |
| `struct_field` | [`tagTopSortData`](tagTopSortData.md) |
| `typedef_base` | [`RxLockedPipe`](../types_typedefs/RxLockedPipe.md) |
| `param_type` | [`_func_RwBool_RxPipelineNode_ptr_RxPipeline_ptr`](../types_funcdefs/func_RwBool_RxPipelineNode_ptr_RxPipeline_ptr.md) |
| `param_type` | [`_NodeCreate`](../types_funcdefs/NodeCreate.md) |
| `param_type` | [`_PropDownElimPath`](../types_funcdefs/PropDownElimPath.md) |
| `return_type` | [`_rpMatFXOpenGLAtomicPipelineCreate`](../types_funcdefs/rpMatFXOpenGLAtomicPipelineCreate.md) |
| `return_type` | [`_rpSkinOpenGLPipelineCreate`](../types_funcdefs/rpSkinOpenGLPipelineCreate.md) |
| `param_type` | [`_rwIm3DCreatePlatformTransformPipeline`](../types_funcdefs/rwIm3DCreatePlatformTransformPipeline.md) |
| `param_type` | [`_rwIm3DDestroyPlatformTransformPipeline`](../types_funcdefs/rwIm3DDestroyPlatformTransformPipeline.md) |
| `param_type` | [`_rwPipelineCheckForTramplingOfNodePrivateSpace`](../types_funcdefs/rwPipelineCheckForTramplingOfNodePrivateSpace.md) |
| `param_type` | [`_rxChaseDependencies`](../types_funcdefs/rxChaseDependencies.md) |
| `param_type` | [`_rxEmbeddedPacketBetweenNodes`](../types_funcdefs/rxEmbeddedPacketBetweenNodes.md) |
| `param_type` | [`_rxEmbeddedPacketBetweenPipelines`](../types_funcdefs/rxEmbeddedPacketBetweenPipelines.md) |
| `param_type` | [`_rxPipelineDestroy`](../types_funcdefs/rxPipelineDestroy.md) |
| `return_type` | [`CreateCustomObjPipe`](../types_funcdefs/CreateCustomObjPipe.md) |
| `return_type` | [`CreateCustomOpenGLObjPipe`](../types_funcdefs/CreateCustomOpenGLObjPipe.md) |
| `param_type` | [`PipelineCalcNumUniqueClusters`](../types_funcdefs/PipelineCalcNumUniqueClusters.md) |
| `param_type` | [`PipelineNodeDestroy`](../types_funcdefs/PipelineNodeDestroy.md) |
| `param_type` | [`ReallocAndFixupSuperBlock`](../types_funcdefs/ReallocAndFixupSuperBlock.md) |
| `return_type` | [`RpAtomicSetDefaultPipeline`](../types_funcdefs/RpAtomicSetDefaultPipeline.md) |
| `param_type` | [`RpAtomicSetDefaultPipeline`](../types_funcdefs/RpAtomicSetDefaultPipeline.md) |
| `return_type` | [`RpMaterialSetDefaultPipeline`](../types_funcdefs/RpMaterialSetDefaultPipeline.md) |
| `param_type` | [`RpMaterialSetDefaultPipeline`](../types_funcdefs/RpMaterialSetDefaultPipeline.md) |
| `return_type` | [`RpMatFXGetOpenGLPipeline`](../types_funcdefs/RpMatFXGetOpenGLPipeline.md) |
| `return_type` | [`RpSkinGetOpenGLPipeline`](../types_funcdefs/RpSkinGetOpenGLPipeline.md) |
| `return_type` | [`RpWorldSetDefaultSectorPipeline`](../types_funcdefs/RpWorldSetDefaultSectorPipeline.md) |
| `param_type` | [`RpWorldSetDefaultSectorPipeline`](../types_funcdefs/RpWorldSetDefaultSectorPipeline.md) |
| `return_type` | [`RwIm3DGetRenderPipeline`](../types_funcdefs/RwIm3DGetRenderPipeline.md) |
| `return_type` | [`RwIm3DGetTransformPipeline`](../types_funcdefs/RwIm3DGetTransformPipeline.md) |
| `return_type` | [`RwIm3DSetRenderPipeline`](../types_funcdefs/RwIm3DSetRenderPipeline.md) |
| `param_type` | [`RwIm3DSetRenderPipeline`](../types_funcdefs/RwIm3DSetRenderPipeline.md) |
| `return_type` | [`RwIm3DSetTransformPipeline`](../types_funcdefs/RwIm3DSetTransformPipeline.md) |
| `param_type` | [`RwIm3DSetTransformPipeline`](../types_funcdefs/RwIm3DSetTransformPipeline.md) |
| `return_type` | [`RxLockedPipeAddFragment`](../types_funcdefs/RxLockedPipeAddFragment.md) |
| `param_type` | [`RxLockedPipeAddFragment`](../types_funcdefs/RxLockedPipeAddFragment.md) |
| `return_type` | [`RxLockedPipeAddPath`](../types_funcdefs/RxLockedPipeAddPath.md) |
| `param_type` | [`RxLockedPipeAddPath`](../types_funcdefs/RxLockedPipeAddPath.md) |
| `return_type` | [`RxLockedPipeDeleteNode`](../types_funcdefs/RxLockedPipeDeleteNode.md) |
| `param_type` | [`RxLockedPipeDeleteNode`](../types_funcdefs/RxLockedPipeDeleteNode.md) |
| `return_type` | [`RxLockedPipeDeletePath`](../types_funcdefs/RxLockedPipeDeletePath.md) |
| `param_type` | [`RxLockedPipeDeletePath`](../types_funcdefs/RxLockedPipeDeletePath.md) |
| `param_type` | [`RxLockedPipeGetEntryPoint`](../types_funcdefs/RxLockedPipeGetEntryPoint.md) |
| `return_type` | [`RxLockedPipeReplaceNode`](../types_funcdefs/RxLockedPipeReplaceNode.md) |
| `param_type` | [`RxLockedPipeReplaceNode`](../types_funcdefs/RxLockedPipeReplaceNode.md) |
| `return_type` | [`RxLockedPipeSetEntryPoint`](../types_funcdefs/RxLockedPipeSetEntryPoint.md) |
| `param_type` | [`RxLockedPipeSetEntryPoint`](../types_funcdefs/RxLockedPipeSetEntryPoint.md) |
| `return_type` | [`RxLockedPipeUnlock`](../types_funcdefs/RxLockedPipeUnlock.md) |
| `param_type` | [`RxLockedPipeUnlock`](../types_funcdefs/RxLockedPipeUnlock.md) |
| `return_type` | [`RxPipelineClone`](../types_funcdefs/RxPipelineClone.md) |
| `param_type` | [`RxPipelineClone`](../types_funcdefs/RxPipelineClone.md) |
| `return_type` | [`RxPipelineCreate`](../types_funcdefs/RxPipelineCreate.md) |
| `return_type` | [`RxPipelineExecute`](../types_funcdefs/RxPipelineExecute.md) |
| `param_type` | [`RxPipelineExecute`](../types_funcdefs/RxPipelineExecute.md) |
| `param_type` | [`RxPipelineFindNodeByIndex`](../types_funcdefs/RxPipelineFindNodeByIndex.md) |
| `param_type` | [`RxPipelineFindNodeByName`](../types_funcdefs/RxPipelineFindNodeByName.md) |
| `return_type` | [`RxPipelineInsertDebugNode`](../types_funcdefs/RxPipelineInsertDebugNode.md) |
| `param_type` | [`RxPipelineInsertDebugNode`](../types_funcdefs/RxPipelineInsertDebugNode.md) |
| `return_type` | [`RxPipelineLock`](../types_funcdefs/RxPipelineLock.md) |
| `param_type` | [`RxPipelineLock`](../types_funcdefs/RxPipelineLock.md) |
| `param_type` | [`RxPipelineNodeForAllConnectedOutputs`](../types_funcdefs/RxPipelineNodeForAllConnectedOutputs.md) |
| `return_type` | [`RxPipelineNodeReplaceCluster`](../types_funcdefs/RxPipelineNodeReplaceCluster.md) |
| `param_type` | [`RxPipelineNodeReplaceCluster`](../types_funcdefs/RxPipelineNodeReplaceCluster.md) |
| `return_type` | [`RxPipelineNodeRequestCluster`](../types_funcdefs/RxPipelineNodeRequestCluster.md) |
| `param_type` | [`RxPipelineNodeRequestCluster`](../types_funcdefs/RxPipelineNodeRequestCluster.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | locked | RwBool | 4 |  |  |
| 0x4 | numNodes | RwUInt32 | 4 |  |  |
| 0x8 | nodes | RxPipelineNode * | 8 |  |  |
| 0x10 | packetNumClusterSlots | RwUInt32 | 4 |  |  |
| 0x14 | embeddedPacketState | rxEmbeddedPacketState | 4 |  |  |
| 0x18 | embeddedPacket | RxPacket * | 8 |  |  |
| 0x20 | numInputRequirements | RwUInt32 | 4 |  |  |
| 0x28 | inputRequirements | RxPipelineRequiresCluster * | 8 |  |  |
| 0x30 | superBlock | void * | 8 |  |  |
| 0x38 | superBlockSize | RwUInt32 | 4 |  |  |
| 0x3c | entryPoint | RwUInt32 | 4 |  |  |
| 0x40 | pluginId | RwUInt32 | 4 |  |  |
| 0x44 | pluginData | RwUInt32 | 4 |  |  |
