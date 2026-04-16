# Function: `RwErrorSet`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31c910` |
| **Signature** | `RwError * RwErrorSet(RwError * code)` |
| **Return Type** | `RwError *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31c910` .. `0x31c91f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31c910
 * Signature: RwError * RwErrorSet(RwError * code)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwErrorSet @ 0x37d274 | (global)
 * TYPE: RwError * | RwError
 */

RwError * RwErrorSet(RwError *code)

{
  RwError *pRVar1;
  
  pRVar1 = RwErrorSet(code);
  return pRVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31c91c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x37d274, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x31c91c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| code | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| code | RwError * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| code | RwError * | (register, 0x4000, 8) |
| pRVar1 | RwError * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31c910 | — |
| stmt_0 | StmtNode | call | 0x31c91c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x37d274, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31c91c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31c91c | (register, 0x4000, 8) = (ram, 0x37d274, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x37d274, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x31c91c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31c910\n0x31c91c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31c910 | 0x31c91c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31c910\n0x31c91f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31c910 | 0x31c91f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | code | RwError * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x37d274, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RwErrorSet["RwErrorSet"]
    RpMaterialCreateMultiTexture_caller["RpMaterialCreateMultiTexture"]
    RpMaterialCreateMultiTexture_caller --> RwErrorSet
    RwIm3DRenderPrimitive_caller["RwIm3DRenderPrimitive"]
    RwIm3DRenderPrimitive_caller --> RwErrorSet
    RwV2dNormalize_caller["RwV2dNormalize"]
    RwV2dNormalize_caller --> RwErrorSet
    RwImageCopy_caller["RwImageCopy"]
    RwImageCopy_caller --> RwErrorSet
    WorldLightSync_caller["WorldLightSync"]
    WorldLightSync_caller --> RwErrorSet
    _rwOpenGLRasterLock_caller["_rwOpenGLRasterLock"]
    _rwOpenGLRasterLock_caller --> RwErrorSet
    RwStreamWrite_caller["RwStreamWrite"]
    RwStreamWrite_caller --> RwErrorSet
    PlaneSectorStreamRead_caller["PlaneSectorStreamRead"]
    PlaneSectorStreamRead_caller --> RwErrorSet
    _rpWorldChunkInfoRead_caller["_rpWorldChunkInfoRead"]
    _rpWorldChunkInfoRead_caller --> RwErrorSet
    RwMatrixTranslate_caller["RwMatrixTranslate"]
    RwMatrixTranslate_caller --> RwErrorSet
    RpClumpClone_caller["RpClumpClone"]
    RpClumpClone_caller --> RwErrorSet
    _NodeCreate_caller["_NodeCreate"]
    _NodeCreate_caller --> RwErrorSet
    RwStreamReadInt32_caller["RwStreamReadInt32"]
    RwStreamReadInt32_caller --> RwErrorSet
    RxLockedPipeAddFragment_caller["RxLockedPipeAddFragment"]
    RxLockedPipeAddFragment_caller --> RwErrorSet
    BMPImageSetSpan_caller["BMPImageSetSpan"]
    BMPImageSetSpan_caller --> RwErrorSet
    _rpMTEffectOpen_caller["_rpMTEffectOpen"]
    _rpMTEffectOpen_caller --> RwErrorSet
    StalacTiteAlloc_caller["StalacTiteAlloc"]
    StalacTiteAlloc_caller --> RwErrorSet
    _rwOpenGLGetRasterFormat_caller["_rwOpenGLGetRasterFormat"]
    _rwOpenGLGetRasterFormat_caller --> RwErrorSet
    RwIm3DRenderTriangle_caller["RwIm3DRenderTriangle"]
    RwIm3DRenderTriangle_caller --> RwErrorSet
    _rwPluginRegistryAddPlugin_caller["_rwPluginRegistryAddPlugin"]
    _rwPluginRegistryAddPlugin_caller --> RwErrorSet
    RwMatrixRotateOneMinusCosineSine_caller["RwMatrixRotateOneMinusCosineSine"]
    RwMatrixRotateOneMinusCosineSine_caller --> RwErrorSet
    RpGeometryStreamRead_caller["RpGeometryStreamRead"]
    RpGeometryStreamRead_caller --> RwErrorSet
    RxPipelineNodeCreateInitData_caller["RxPipelineNodeCreateInitData"]
    RxPipelineNodeCreateInitData_caller --> RwErrorSet
    _rpBuildMeshCreate_caller["_rpBuildMeshCreate"]
    _rpBuildMeshCreate_caller --> RwErrorSet
    RwCameraStreamRead_caller["RwCameraStreamRead"]
    RwCameraStreamRead_caller --> RwErrorSet
    RxPipelineClone_caller["RxPipelineClone"]
    RxPipelineClone_caller --> RwErrorSet
    RwEngineSetVideoMode_caller["RwEngineSetVideoMode"]
    RwEngineSetVideoMode_caller --> RwErrorSet
    _rpMaterialListStreamRead_caller["_rpMaterialListStreamRead"]
    _rpMaterialListStreamRead_caller --> RwErrorSet
    RwImageSetPath_caller["RwImageSetPath"]
    RwImageSetPath_caller --> RwErrorSet
    RxRenderStateVectorDestroy_caller["RxRenderStateVectorDestroy"]
    RxRenderStateVectorDestroy_caller --> RwErrorSet
    RwStreamSkip_caller["RwStreamSkip"]
    RwStreamSkip_caller --> RwErrorSet
    RwEngineSetSubSystem_caller["RwEngineSetSubSystem"]
    RwEngineSetSubSystem_caller --> RwErrorSet
    _rwSListCreate_caller["_rwSListCreate"]
    _rwSListCreate_caller --> RwErrorSet
    RxHeapAlloc_caller["RxHeapAlloc"]
    RxHeapAlloc_caller --> RwErrorSet
    RxRenderStateVectorLoadDriverState_caller["RxRenderStateVectorLoadDriverState"]
    RxRenderStateVectorLoadDriverState_caller --> RwErrorSet
    RxRenderStateVectorSetDefaultRenderStateVector_caller["RxRenderStateVectorSetDefaultRenderStateVector"]
    RxRenderStateVectorSetDefaultRenderStateVector_caller --> RwErrorSet
    _rwOpenGLNativeTextureReadD3D8_caller["_rwOpenGLNativeTextureReadD3D8"]
    _rwOpenGLNativeTextureReadD3D8_caller --> RwErrorSet
    RtCharsetSetColors_caller["RtCharsetSetColors"]
    RtCharsetSetColors_caller --> RwErrorSet
    GeometryListInitialize_caller["GeometryListInitialize"]
    GeometryListInitialize_caller --> RwErrorSet
    RpGeometryCreate_caller["RpGeometryCreate"]
    RpGeometryCreate_caller --> RwErrorSet
    RwIm3DGetRenderPipeline_caller["RwIm3DGetRenderPipeline"]
    RwIm3DGetRenderPipeline_caller --> RwErrorSet
    RwIm3DSetRenderPipeline_caller["RwIm3DSetRenderPipeline"]
    RwIm3DSetRenderPipeline_caller --> RwErrorSet
    _rwStreamReadChunkHeader_caller["_rwStreamReadChunkHeader"]
    _rwStreamReadChunkHeader_caller --> RwErrorSet
    RwStreamReadChunkHeaderInfo_caller["RwStreamReadChunkHeaderInfo"]
    RwStreamReadChunkHeaderInfo_caller --> RwErrorSet
    RxHeapRealloc_caller["RxHeapRealloc"]
    RxHeapRealloc_caller --> RwErrorSet
    RwMatrixChunkInfoRead_caller["RwMatrixChunkInfoRead"]
    RwMatrixChunkInfoRead_caller --> RwErrorSet
    RtDictSchemaCreateDict_caller["RtDictSchemaCreateDict"]
    RtDictSchemaCreateDict_caller --> RwErrorSet
    RwEngineClose_caller["RwEngineClose"]
    RwEngineClose_caller --> RwErrorSet
    _rwOpenGLImageSetRaster_caller["_rwOpenGLImageSetRaster"]
    _rwOpenGLImageSetRaster_caller --> RwErrorSet
    _rwOpenGLRGBToPixel_caller["_rwOpenGLRGBToPixel"]
    _rwOpenGLRGBToPixel_caller --> RwErrorSet
    MultiTextureCopy_caller["MultiTextureCopy"]
    MultiTextureCopy_caller --> RwErrorSet
    _rpMaterialListSetSize_caller["_rpMaterialListSetSize"]
    _rpMaterialListSetSize_caller --> RwErrorSet
    RxPipelineLock_caller["RxPipelineLock"]
    RxPipelineLock_caller --> RwErrorSet
    RwImageAllocatePixels_caller["RwImageAllocatePixels"]
    RwImageAllocatePixels_caller --> RwErrorSet
    RpMTEffectSetPath_caller["RpMTEffectSetPath"]
    RpMTEffectSetPath_caller --> RwErrorSet
    ReallocAndFixupSuperBlock_caller["ReallocAndFixupSuperBlock"]
    ReallocAndFixupSuperBlock_caller --> RwErrorSet
    RpGeometryAddMorphTargets_caller["RpGeometryAddMorphTargets"]
    RpGeometryAddMorphTargets_caller --> RwErrorSet
    RwImageResize_caller["RwImageResize"]
    RwImageResize_caller --> RwErrorSet
    _rwPluginRegistryReadDataChunks_caller["_rwPluginRegistryReadDataChunks"]
    _rwPluginRegistryReadDataChunks_caller --> RwErrorSet
    ImagePathForAllFullNames_caller["ImagePathForAllFullNames"]
    ImagePathForAllFullNames_caller --> RwErrorSet
    RpClumpStreamRead_caller["RpClumpStreamRead"]
    RpClumpStreamRead_caller --> RwErrorSet
    RwEngineStart_caller["RwEngineStart"]
    RwEngineStart_caller --> RwErrorSet
    RwMatrixStreamRead_caller["RwMatrixStreamRead"]
    RwMatrixStreamRead_caller --> RwErrorSet
    WorldSectorStreamRead_caller["WorldSectorStreamRead"]
    WorldSectorStreamRead_caller --> RwErrorSet
    TextureImageReadAndSize_caller["TextureImageReadAndSize"]
    TextureImageReadAndSize_caller --> RwErrorSet
    _rwSListGetNewEntries_caller["_rwSListGetNewEntries"]
    _rwSListGetNewEntries_caller --> RwErrorSet
    RwStreamReadReal_caller["RwStreamReadReal"]
    RwStreamReadReal_caller --> RwErrorSet
    RwErrorSet_callee["RwErrorSet"]
    RwErrorSet -->|"call"| RwErrorSet_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RpMaterialCreateMultiTexture` | `—` | `0x35834c` |
| `RwIm3DRenderPrimitive` | `—` | `0x375fd8` |
| `RwV2dNormalize` | `—` | `0x382204` |
| `RwImageCopy` | `—` | `0x3712f8` |
| `WorldLightSync` | `—` | `0x3c8ca4` |
| `_rwOpenGLRasterLock` | `—` | `0x33f3a0` |
| `RwStreamWrite` | `—` | `0x380a84` |
| `PlaneSectorStreamRead` | `—` | `0x3b949c` |
| `_rpWorldChunkInfoRead` | `—` | `0x3b98c4` |
| `RwMatrixTranslate` | `—` | `0x37ec8c` |
| `RpClumpClone` | `—` | `0x3ba92c` |
| `_NodeCreate` | `—` | `0x379814` |
| `RwStreamReadInt32` | `—` | `0x37ccbc` |
| `RxLockedPipeAddFragment` | `—` | `0x379510` |
| `BMPImageSetSpan` | `—` | `0x389664` |
| `_rpMTEffectOpen` | `—` | `0x3585c4` |
| `StalacTiteAlloc` | `—` | `0x377f44` |
| `_rwOpenGLGetRasterFormat` | `—` | `0x33fbd4` |
| `RwIm3DRenderTriangle` | `—` | `0x37613c` |
| `_rwPluginRegistryAddPlugin` | `—` | `0x381578` |
| `RwMatrixRotateOneMinusCosineSine` | `—` | `0x37e574` |
| `RpGeometryStreamRead` | `—` | `0x3bd4f8` |
| `RxPipelineNodeCreateInitData` | `—` | `0x37867c` |
| `_rpBuildMeshCreate` | `—` | `0x3bf88c` |
| `RwCameraStreamRead` | `—` | `0x36b668` |
| `RxPipelineClone` | `—` | `0x37918c` |
| `RwEngineSetVideoMode` | `—` | `0x36eb64` |
| `_rpMaterialListStreamRead` | `—` | `0x3bf32c` |
| `RwImageSetPath` | `—` | `0x3714e0` |
| `RxRenderStateVectorDestroy` | `—` | `0x37c2b4` |
| `RwStreamSkip` | `—` | `0x380c40` |
| `RwEngineSetSubSystem` | `—` | `0x36e9a4` |
| `_rwSListCreate` | `—` | `0x37d71c` |
| `RxHeapAlloc` | `—` | `0x37b74c` |
| `RxRenderStateVectorLoadDriverState` | `—` | `0x37c16c` |
| `RxRenderStateVectorSetDefaultRenderStateVector` | `—` | `0x37bf1c` |
| `_rwOpenGLNativeTextureReadD3D8` | `—` | `0x343444` |
| `RtCharsetSetColors` | `—` | `0x38aa94` |
| `GeometryListInitialize` | `—` | `0x3baf5c` |
| `RpGeometryCreate` | `—` | `0x3bc7a8` |
| `RwIm3DGetRenderPipeline` | `—` | `0x376344` |
| `RwIm3DSetRenderPipeline` | `—` | `0x3764b0` |
| `_rwStreamReadChunkHeader` | `—` | `0x37c8d0` |
| `RwStreamReadChunkHeaderInfo` | `—` | `0x37cd04` |
| `RxHeapRealloc` | `—` | `0x37ba5c` |
| `RwMatrixChunkInfoRead` | `—` | `0x37cf74` |
| `RtDictSchemaCreateDict` | `—` | `0x38ae60` |
| `RwEngineClose` | `—` | `0x36eeb0` |
| `_rwOpenGLImageSetRaster` | `—` | `0x33d72c` |
| `_rwOpenGLRGBToPixel` | `—` | `0x33e684` |
| `MultiTextureCopy` | `—` | `0x357d20` |
| `_rpMaterialListSetSize` | `—` | `0x3beea0` |
| `RxPipelineLock` | `—` | `0x378f50` |
| `RwImageAllocatePixels` | `—` | `0x370b1c` |
| `RpMTEffectSetPath` | `—` | `0x358ad0` |
| `ReallocAndFixupSuperBlock` | `—` | `0x378df8` |
| `RpGeometryAddMorphTargets` | `—` | `0x3bc9e4` |
| `RwImageResize` | `—` | `0x370c00` |
| `_rwPluginRegistryReadDataChunks` | `—` | `0x380f84` |
| `ImagePathForAllFullNames` | `—` | `0x371758` |
| `RpClumpStreamRead` | `—` | `0x3bba10` |
| `RwEngineStart` | `—` | `0x36edc8` |
| `RwMatrixStreamRead` | `—` | `0x37d060` |
| `WorldSectorStreamRead` | `—` | `0x3b8ff0` |
| `TextureImageReadAndSize` | `—` | `0x375748` |
| `_rwSListGetNewEntries` | `—` | `0x37d8cc` |
| `RwStreamReadReal` | `—` | `0x37cc74` |
| `RtCharsetGetDesc` | `—` | `0x38aa30` |
| `RpGeometryRemoveMorphTarget` | `—` | `0x3bcbb4` |
| `RpMTEffectDictCreate` | `—` | `0x358778` |
| `RwTextureSetMaskName` | `—` | `0x374090` |
| `RtBMPImageRead` | `—` | `0x389034` |
| `RwTextureSetName` | `—` | `0x374000` |
| `RwMatrixStreamWrite` | `—` | `0x37cdd0` |
| `RxRenderStateVectorCreate` | `—` | `0x37c07c` |
| `_rxChaseDependencies` | `—` | `0x37a540` |
| `RwEngineGetSubSystemInfo` | `—` | `0x36e8bc` |
| `RtPNGImageRead` | `—` | `0x3ad8c8` |
| `_rwFrameListStreamRead` | `—` | `0x36bd1c` |
| `RpWorldAddClump` | `—` | `0x3c7de4` |
| `StalacMiteAlloc` | `—` | `0x377fa8` |
| `RwStreamFindChunk` | `—` | `0x37c9f4` |
| `_rwStreamInitialize` | `—` | `0x3807a8` |
| `_rwDataBlockMgrCreateBlock` | `—` | `0x33a0a8` |
| `MultiTextureStreamRead` | `—` | `0x357e68` |
| `_rwOpenGLPixelToRGB` | `—` | `0x33e708` |
| `_rwFrameListInitialize` | `—` | `0x36b8d8` |
| `_rpMaterialListCopy` | `—` | `0x3bed54` |
| `_rwD3D8PixelToRGB` | `—` | `0x3432bc` |
| `_rwSListGetNewEntry` | `—` | `0x37d7f4` |
| `RwResourcesAllocateResEntry` | `—` | `0x38035c` |
| `RwMatrixTransform` | `—` | `0x37ede0` |
| `RxRenderStateVectorGetDefaultRenderStateVector` | `—` | `0x37c014` |
| `RpWorldStreamRead` | `—` | `0x3b8af0` |
| `_rpMatFXStreamReadTexture` | `—` | `0x359800` |
| `RwIm3DRenderLine` | `—` | `0x376238` |
| `RwRenderStateSet` | `—` | `0x37d668` |
| `_rpMaterialListAppendMaterial` | `—` | `0x3bef40` |
| `RwMatrixScale` | `—` | `0x37ea9c` |
| `RwEngineGetNumVideoModes` | `—` | `0x36ea1c` |
| `ClumpAtomicStreamRead` | `—` | `0x3bb6e8` |
| `HeapFreeBlocksNewEntry` | `—` | `0x37b670` |
| `RxLockedPipeUnlock` | `—` | `0x37871c` |
| `RwStreamRead` | `—` | `0x38091c` |
| `RtCharsetDestroy` | `—` | `0x38ac08` |
| `TextureDefaultRead` | `—` | `0x374a58` |
| `RwStreamClose` | `—` | `0x380d24` |
| `RwTextureStreamRead` | `—` | `0x36c670` |
| `_rpTriListMeshGenerate` | `—` | `0x3c4690` |
| `RwEngineGetCurrentVideoMode` | `—` | `0x36eaf8` |
| `RwImageGammaCorrect` | `—` | `0x3723e8` |
| `RpMaterialStreamRead` | `—` | `0x3be8f4` |
| `_rwOpenGLImageFindRasterFormat` | `—` | `0x33e7a0` |
| `RwTexDictionaryStreamRead` | `—` | `0x36cb98` |
| `RxPipelineCreate` | `—` | `0x377e30` |
| `_rwVectorOpen` | `—` | `0x3824b0` |
| `RtCharsetCreate` | `—` | `0x38ac78` |
| `RwEngineGetMaxTextureSize` | `—` | `0x36ec3c` |
| `openGLSubmitNoLightNode` | `—` | `0x376b2c` |
| `_rwDataBlockMgrCreate` | `—` | `0x339fc0` |
| `_rpSkinGeometryNativeRead` | `—` | `0x35bddc` |
| `RtSlerpCreate` | `—` | `0x3b7060` |
| `RpMTEffectCreateDummy` | `—` | `0x3594f0` |
| `RwIm3DTransform` | `—` | `0x375d54` |
| `RwEngineSetFocus` | `—` | `0x36eca8` |
| `RwV3dNormalize` | `—` | `0x381f68` |
| `RpMTEffectDictStreamRead` | `—` | `0x358f28` |
| `RwStreamReadInt16` | `—` | `0x37cc2c` |
| `_rwOpenGLRasterCreate` | `—` | `0x33fd34` |
| `RpWorldCreate` | `—` | `0x3c6714` |
| `RtCharsetPrint` | `—` | `0x38a768` |
| `RtQuatRotate` | `—` | `0x3b6af8` |
| `_rpBuildMeshAddTriangle` | `—` | `0x3bfa48` |
| `RwEngineGetTextureMemorySize` | `—` | `0x36ebd0` |
| `RwRasterClear` | `—` | `0x372994` |
| `RpWorldRemoveClump` | `—` | `0x3c7fbc` |
| `RwCameraSetProjection` | `—` | `0x36d24c` |
| `RtQuatQueryRotate` | `—` | `0x3b6d20` |
| `_NodeClone` | `—` | `0x3780d8` |
| `RwEngineGetVideoModeInfo` | `—` | `0x36ea88` |
| `WorldCameraSync` | `—` | `0x3c8748` |
| `RwIm3DRenderIndexedPrimitive` | `—` | `0x375e70` |
| `RwEngineOpen` | `—` | `0x36ef70` |
| `RwImageStreamRead` | `—` | `0x372090` |
| `_rwStringStreamFindAndRead` | `—` | `0x36c0b8` |
| `_rwDeviceSystemRequest` | `—` | `0x36e708` |
| `RwEngineStop` | `—` | `0x36ed28` |
| `_rwOpenGLRasterSetImage` | `—` | `0x33e0ac` |
| `_rwD3D8FindCorrectRasterFormat` | `—` | `0x3431e0` |
| `RwImageApplyMask` | `—` | `0x370f58` |
| `RxPipelineInsertDebugNode` | `—` | `0x379d24` |
| `RpLightStreamRead` | `—` | `0x3bde34` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwErrorSet` | `—` | `0x37d274` | `0x31c91c` | No | No |  |

## Reference Graph

**Incoming:** 193 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x33a014` | _rwDataBlockMgrCreate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x33db10` | _rwOpenGLImageSetRaster | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x34326c` | _rwD3D8FindCorrectRasterFormat | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x36e7f4` | _rwDeviceSystemRequest | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x375d80` | RwIm3DTransform | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x377f94` | StalacTiteAlloc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x37ae20` | _rxChaseDependencies | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x37b724` | HeapFreeBlocksNewEntry | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x37bf98` | RxRenderStateVectorSetDefaultRenderStateVector | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x37bfbc` | RxRenderStateVectorSetDefaultRenderStateVector | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x37c970` | _rwStreamReadChunkHeader | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x37d79c` | _rwSListCreate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x37d7d4` | _rwSListCreate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x38915c` | RtBMPImageRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x389568` | RtBMPImageRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x389600` | RtBMPImageRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x389bd4` | BMPImageSetSpan | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3b70d0` | RtSlerpCreate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x33a1d8` | _rwDataBlockMgrCreateBlock | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x33e3e0` | _rwOpenGLRasterSetImage | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x33e4bc` | _rwOpenGLRasterSetImage | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x33e6f4` | _rwOpenGLRGBToPixel | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x33e78c` | _rwOpenGLPixelToRGB | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x33e910` | _rwOpenGLImageFindRasterFormat | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x33f60c` | _rwOpenGLRasterLock | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x33f6b4` | _rwOpenGLRasterLock | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3433fc` | _rwD3D8PixelToRGB | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x343574` | _rwOpenGLNativeTextureReadD3D8 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x357e44` | MultiTextureCopy | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x357ffc` | MultiTextureStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x358458` | RpMaterialCreateMultiTexture | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3586dc` | _rpMTEffectOpen | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x358760` | _rpMTEffectOpen | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3587f0` | RpMTEffectDictCreate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x358bb4` | RpMTEffectSetPath | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3590f0` | RpMTEffectDictStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x359550` | RpMTEffectCreateDummy | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x359884` | _rpMatFXStreamReadTexture | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x35be38` | _rpSkinGeometryNativeRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x36b79c` | RwCameraStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x36b95c` | _rwFrameListInitialize | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x36bf68` | _rwFrameListStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x36c3d0` | _rwStringStreamFindAndRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x36c754` | RwTextureStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x36cd08` | RwTexDictionaryStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x36d2c0` | RwCameraSetProjection | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x36e918` | RwEngineGetSubSystemInfo | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x36e9f8` | RwEngineSetSubSystem | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x36ea68` | RwEngineGetNumVideoModes | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x36eadc` | RwEngineGetVideoModeInfo | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x36eb44` | RwEngineGetCurrentVideoMode | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x36ebb4` | RwEngineSetVideoMode | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x36ec1c` | RwEngineGetTextureMemorySize | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x36ec88` | RwEngineGetMaxTextureSize | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x36ecf8` | RwEngineSetFocus | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x36edb0` | RwEngineStop | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x36ee98` | RwEngineStart | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x36ef54` | RwEngineClose | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x36f03c` | RwEngineOpen | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x36f094` | RwEngineOpen | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x36f0dc` | RwEngineOpen | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x36f128` | RwEngineOpen | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x370bc8` | RwImageAllocatePixels | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x370db4` | RwImageResize | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x371094` | RwImageApplyMask | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3710e4` | RwImageApplyMask | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3711e0` | RwImageApplyMask | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3713f8` | RwImageCopy | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3715a0` | RwImageSetPath | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3719c4` | ImagePathForAllFullNames | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3721bc` | RwImageStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x372534` | RwImageGammaCorrect | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3729fc` | RwRasterClear | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x374074` | RwTextureSetName | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x374104` | RwTextureSetMaskName | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x374b00` | TextureDefaultRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x374b70` | TextureDefaultRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x374c70` | TextureDefaultRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x374ce0` | TextureDefaultRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x374e14` | TextureDefaultRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x374e84` | TextureDefaultRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x375024` | TextureDefaultRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x375180` | TextureDefaultRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3752ec` | TextureDefaultRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3757f8` | TextureImageReadAndSize | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x37588c` | TextureImageReadAndSize | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3759e4` | TextureImageReadAndSize | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x375f10` | RwIm3DRenderIndexedPrimitive | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x375f30` | RwIm3DRenderIndexedPrimitive | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x376090` | RwIm3DRenderPrimitive | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3760b0` | RwIm3DRenderPrimitive | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x376218` | RwIm3DRenderTriangle | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x376300` | RwIm3DRenderLine | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3763b0` | RwIm3DGetRenderPipeline | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x376568` | RwIm3DSetRenderPipeline | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x376c60` | openGLSubmitNoLightNode | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x377e98` | RxPipelineCreate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x377ffc` | StalacMiteAlloc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3783fc` | _NodeClone | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3786fc` | RxPipelineNodeCreateInitData | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3789d0` | RxLockedPipeUnlock | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x378f38` | ReallocAndFixupSuperBlock | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x379180` | RxPipelineLock | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x379400` | RxPipelineClone | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x379640` | RxLockedPipeAddFragment | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x37965c` | RxLockedPipeAddFragment | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x379864` | _NodeCreate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x379894` | _NodeCreate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x379978` | _NodeCreate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x379f10` | RxPipelineInsertDebugNode | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x37b9e4` | RxHeapAlloc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x37bb58` | RxHeapRealloc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x37c068` | RxRenderStateVectorGetDefaultRenderStateVector | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x37c0fc` | RxRenderStateVectorCreate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x37c124` | RxRenderStateVectorCreate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x37c29c` | RxRenderStateVectorLoadDriverState | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x37c2f0` | RxRenderStateVectorDestroy | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x37cadc` | RwStreamFindChunk | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x37cc5c` | RwStreamReadInt16 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x37cca4` | RwStreamReadReal | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x37ccec` | RwStreamReadInt32 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x37cd74` | RwStreamReadChunkHeaderInfo | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x37cf50` | RwMatrixStreamWrite | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x37d040` | RwMatrixChunkInfoRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x37d1bc` | RwMatrixStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x37d6a4` | RwRenderStateSet | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x37d8b8` | _rwSListGetNewEntry | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x37d9a8` | _rwSListGetNewEntries | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x37e6f4` | RwMatrixRotateOneMinusCosineSine | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x37ec64` | RwMatrixScale | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x37edc0` | RwMatrixTranslate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x37eee4` | RwMatrixTransform | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x380530` | RwResourcesAllocateResEntry | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x38089c` | _rwStreamInitialize | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3809fc` | RwStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x380a40` | RwStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x380a64` | RwStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x380b54` | RwStreamWrite | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x380d00` | RwStreamSkip | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x380da0` | RwStreamClose | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3810a4` | _rwPluginRegistryReadDataChunks | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3815dc` | _rwPluginRegistryAddPlugin | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x38182c` | _rwPluginRegistryAddPlugin | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x382080` | RwV3dNormalize | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x382308` | RwV2dNormalize | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3826c4` | _rwVectorOpen | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x38a9a8` | RtCharsetPrint | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x38aa80` | RtCharsetGetDesc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x38abd8` | RtCharsetSetColors | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x38ac64` | RtCharsetDestroy | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x38ad0c` | RtCharsetCreate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x38aee8` | RtDictSchemaCreateDict | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ad9e8` | RtPNGImageRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3b6cf8` | RtQuatRotate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3b6de0` | RtQuatQueryRotate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3b8c78` | RpWorldStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3b8df4` | RpWorldStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3b8ea8` | RpWorldStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3b9060` | WorldSectorStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3b9314` | WorldSectorStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3b9510` | PlaneSectorStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3b95e0` | PlaneSectorStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3b9924` | _rpWorldChunkInfoRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3baa6c` | RpClumpClone | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3bafe0` | GeometryListInitialize | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3bb9d8` | ClumpAtomicStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3bbc44` | RpClumpStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3bbca4` | RpClumpStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3bc814` | RpGeometryCreate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3bcb90` | RpGeometryAddMorphTargets | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3bcd90` | RpGeometryRemoveMorphTarget | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3bd554` | RpGeometryStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3bdffc` | RpLightStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3beac0` | RpMaterialStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3bee40` | _rpMaterialListCopy | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3bef24` | _rpMaterialListSetSize | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3bf00c` | _rpMaterialListAppendMaterial | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3bf4d0` | _rpMaterialListStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3bf534` | _rpMaterialListStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3bf5f8` | _rpMaterialListStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3bf914` | _rpBuildMeshCreate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3bf958` | _rpBuildMeshCreate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3bfb38` | _rpBuildMeshAddTriangle | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3c471c` | _rpTriListMeshGenerate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3c4948` | _rpTriListMeshGenerate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3c6914` | RpWorldCreate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3c6938` | RpWorldCreate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3c7e20` | RpWorldAddClump | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3c8074` | RpWorldRemoveClump | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3c89d8` | WorldCameraSync | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3c8ed4` | WorldLightSync | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x33fc44` | _rwOpenGLGetRasterFormat | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x33fe4c` | _rwOpenGLRasterCreate | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93f000` | — | RwErrorSet | — | DATA | Yes | Yes |
