# Function: `_rwerror`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32c620` |
| **Signature** | `RwInt32 _rwerror(RwInt32 code, ...)` |
| **Return Type** | `typedef RwInt32 sdword` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32c620` .. `0x32c62f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32c620
 * Signature: RwInt32 _rwerror(RwInt32 code, ...)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _rwerror @ 0x37d308 | (global)
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 */

RwInt32 _rwerror(RwInt32 code,...)

{
  RwInt32 RVar1;
  
  RVar1 = _rwerror(code);
  return RVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32c62c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x37d308, 8), (register, 0x4000, 4)` | Direct function call |
| 1 | `0x32c62c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x32c62c` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| RVar1 | (register, 0x4000, 4) | ? | — | 11 | 23 | 12 |
| code | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| code | typedef RwInt32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| RVar1 | typedef RwInt32 sdword | (register, 0x4000, 4) |
| code | typedef RwInt32 sdword | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32c620 | — |
| stmt_0 | StmtNode | call | 0x32c62c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x37d308, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | return | 0x32c62c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x32c62c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32c62c | (register, 0x4000, 4) = (ram, 0x37d308, 8)((register, 0x4000, 4)) | (register, 0x4000, 4) | (ram, 0x37d308, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x32c62c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x32c62c | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32c620\n0x32c62c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32c620 | 0x32c62c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32c620\n0x32c62f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32c620 | 0x32c62f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | code | typedef RwInt32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x37d308, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    _rwerror["_rwerror"]
    RpMaterialCreateMultiTexture_caller["RpMaterialCreateMultiTexture"]
    RpMaterialCreateMultiTexture_caller --> _rwerror
    RwIm3DRenderPrimitive_caller["RwIm3DRenderPrimitive"]
    RwIm3DRenderPrimitive_caller --> _rwerror
    RwV2dNormalize_caller["RwV2dNormalize"]
    RwV2dNormalize_caller --> _rwerror
    RwImageCopy_caller["RwImageCopy"]
    RwImageCopy_caller --> _rwerror
    WorldLightSync_caller["WorldLightSync"]
    WorldLightSync_caller --> _rwerror
    _rwOpenGLRasterLock_caller["_rwOpenGLRasterLock"]
    _rwOpenGLRasterLock_caller --> _rwerror
    RwStreamWrite_caller["RwStreamWrite"]
    RwStreamWrite_caller --> _rwerror
    PlaneSectorStreamRead_caller["PlaneSectorStreamRead"]
    PlaneSectorStreamRead_caller --> _rwerror
    _rpWorldChunkInfoRead_caller["_rpWorldChunkInfoRead"]
    _rpWorldChunkInfoRead_caller --> _rwerror
    RwMatrixTranslate_caller["RwMatrixTranslate"]
    RwMatrixTranslate_caller --> _rwerror
    RpClumpClone_caller["RpClumpClone"]
    RpClumpClone_caller --> _rwerror
    _NodeCreate_caller["_NodeCreate"]
    _NodeCreate_caller --> _rwerror
    RwStreamReadInt32_caller["RwStreamReadInt32"]
    RwStreamReadInt32_caller --> _rwerror
    RxLockedPipeAddFragment_caller["RxLockedPipeAddFragment"]
    RxLockedPipeAddFragment_caller --> _rwerror
    BMPImageSetSpan_caller["BMPImageSetSpan"]
    BMPImageSetSpan_caller --> _rwerror
    _rpMTEffectOpen_caller["_rpMTEffectOpen"]
    _rpMTEffectOpen_caller --> _rwerror
    StalacTiteAlloc_caller["StalacTiteAlloc"]
    StalacTiteAlloc_caller --> _rwerror
    _rwOpenGLGetRasterFormat_caller["_rwOpenGLGetRasterFormat"]
    _rwOpenGLGetRasterFormat_caller --> _rwerror
    RwIm3DRenderTriangle_caller["RwIm3DRenderTriangle"]
    RwIm3DRenderTriangle_caller --> _rwerror
    _rwPluginRegistryAddPlugin_caller["_rwPluginRegistryAddPlugin"]
    _rwPluginRegistryAddPlugin_caller --> _rwerror
    RwMatrixRotateOneMinusCosineSine_caller["RwMatrixRotateOneMinusCosineSine"]
    RwMatrixRotateOneMinusCosineSine_caller --> _rwerror
    RpGeometryStreamRead_caller["RpGeometryStreamRead"]
    RpGeometryStreamRead_caller --> _rwerror
    RxPipelineNodeCreateInitData_caller["RxPipelineNodeCreateInitData"]
    RxPipelineNodeCreateInitData_caller --> _rwerror
    _rpBuildMeshCreate_caller["_rpBuildMeshCreate"]
    _rpBuildMeshCreate_caller --> _rwerror
    RwCameraStreamRead_caller["RwCameraStreamRead"]
    RwCameraStreamRead_caller --> _rwerror
    RxPipelineClone_caller["RxPipelineClone"]
    RxPipelineClone_caller --> _rwerror
    RwEngineSetVideoMode_caller["RwEngineSetVideoMode"]
    RwEngineSetVideoMode_caller --> _rwerror
    _rpMaterialListStreamRead_caller["_rpMaterialListStreamRead"]
    _rpMaterialListStreamRead_caller --> _rwerror
    RwImageSetPath_caller["RwImageSetPath"]
    RwImageSetPath_caller --> _rwerror
    RxRenderStateVectorDestroy_caller["RxRenderStateVectorDestroy"]
    RxRenderStateVectorDestroy_caller --> _rwerror
    RwStreamSkip_caller["RwStreamSkip"]
    RwStreamSkip_caller --> _rwerror
    RwEngineSetSubSystem_caller["RwEngineSetSubSystem"]
    RwEngineSetSubSystem_caller --> _rwerror
    _rwSListCreate_caller["_rwSListCreate"]
    _rwSListCreate_caller --> _rwerror
    RxHeapAlloc_caller["RxHeapAlloc"]
    RxHeapAlloc_caller --> _rwerror
    RxRenderStateVectorLoadDriverState_caller["RxRenderStateVectorLoadDriverState"]
    RxRenderStateVectorLoadDriverState_caller --> _rwerror
    RxRenderStateVectorSetDefaultRenderStateVector_caller["RxRenderStateVectorSetDefaultRenderStateVector"]
    RxRenderStateVectorSetDefaultRenderStateVector_caller --> _rwerror
    _rwOpenGLNativeTextureReadD3D8_caller["_rwOpenGLNativeTextureReadD3D8"]
    _rwOpenGLNativeTextureReadD3D8_caller --> _rwerror
    RtCharsetSetColors_caller["RtCharsetSetColors"]
    RtCharsetSetColors_caller --> _rwerror
    GeometryListInitialize_caller["GeometryListInitialize"]
    GeometryListInitialize_caller --> _rwerror
    RpGeometryCreate_caller["RpGeometryCreate"]
    RpGeometryCreate_caller --> _rwerror
    RwIm3DGetRenderPipeline_caller["RwIm3DGetRenderPipeline"]
    RwIm3DGetRenderPipeline_caller --> _rwerror
    RwIm3DSetRenderPipeline_caller["RwIm3DSetRenderPipeline"]
    RwIm3DSetRenderPipeline_caller --> _rwerror
    _rwStreamReadChunkHeader_caller["_rwStreamReadChunkHeader"]
    _rwStreamReadChunkHeader_caller --> _rwerror
    RwStreamReadChunkHeaderInfo_caller["RwStreamReadChunkHeaderInfo"]
    RwStreamReadChunkHeaderInfo_caller --> _rwerror
    RxHeapRealloc_caller["RxHeapRealloc"]
    RxHeapRealloc_caller --> _rwerror
    RwMatrixChunkInfoRead_caller["RwMatrixChunkInfoRead"]
    RwMatrixChunkInfoRead_caller --> _rwerror
    RtDictSchemaCreateDict_caller["RtDictSchemaCreateDict"]
    RtDictSchemaCreateDict_caller --> _rwerror
    RwEngineClose_caller["RwEngineClose"]
    RwEngineClose_caller --> _rwerror
    _rwOpenGLImageSetRaster_caller["_rwOpenGLImageSetRaster"]
    _rwOpenGLImageSetRaster_caller --> _rwerror
    _rwOpenGLRGBToPixel_caller["_rwOpenGLRGBToPixel"]
    _rwOpenGLRGBToPixel_caller --> _rwerror
    MultiTextureCopy_caller["MultiTextureCopy"]
    MultiTextureCopy_caller --> _rwerror
    _rpMaterialListSetSize_caller["_rpMaterialListSetSize"]
    _rpMaterialListSetSize_caller --> _rwerror
    RxPipelineLock_caller["RxPipelineLock"]
    RxPipelineLock_caller --> _rwerror
    RwImageAllocatePixels_caller["RwImageAllocatePixels"]
    RwImageAllocatePixels_caller --> _rwerror
    RpMTEffectSetPath_caller["RpMTEffectSetPath"]
    RpMTEffectSetPath_caller --> _rwerror
    ReallocAndFixupSuperBlock_caller["ReallocAndFixupSuperBlock"]
    ReallocAndFixupSuperBlock_caller --> _rwerror
    RpGeometryAddMorphTargets_caller["RpGeometryAddMorphTargets"]
    RpGeometryAddMorphTargets_caller --> _rwerror
    RwImageResize_caller["RwImageResize"]
    RwImageResize_caller --> _rwerror
    _rwPluginRegistryReadDataChunks_caller["_rwPluginRegistryReadDataChunks"]
    _rwPluginRegistryReadDataChunks_caller --> _rwerror
    ImagePathForAllFullNames_caller["ImagePathForAllFullNames"]
    ImagePathForAllFullNames_caller --> _rwerror
    RpClumpStreamRead_caller["RpClumpStreamRead"]
    RpClumpStreamRead_caller --> _rwerror
    RwEngineStart_caller["RwEngineStart"]
    RwEngineStart_caller --> _rwerror
    RwMatrixStreamRead_caller["RwMatrixStreamRead"]
    RwMatrixStreamRead_caller --> _rwerror
    WorldSectorStreamRead_caller["WorldSectorStreamRead"]
    WorldSectorStreamRead_caller --> _rwerror
    TextureImageReadAndSize_caller["TextureImageReadAndSize"]
    TextureImageReadAndSize_caller --> _rwerror
    _rwSListGetNewEntries_caller["_rwSListGetNewEntries"]
    _rwSListGetNewEntries_caller --> _rwerror
    RwStreamReadReal_caller["RwStreamReadReal"]
    RwStreamReadReal_caller --> _rwerror
    _rwerror_callee["_rwerror"]
    _rwerror -->|"call"| _rwerror_callee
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
| `_rwerror` | `—` | `0x37d308` | `0x32c62c` | No | No |  |

## Reference Graph

**Incoming:** 219 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x33a008` | _rwDataBlockMgrCreate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x33db04` | _rwOpenGLImageSetRaster | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x343260` | _rwD3D8FindCorrectRasterFormat | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x36e7e8` | _rwDeviceSystemRequest | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x375d74` | RwIm3DTransform | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x377f88` | StalacTiteAlloc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x37ad90` | _rxChaseDependencies | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x37addc` | _rxChaseDependencies | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x37adf8` | _rxChaseDependencies | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x37ae14` | _rxChaseDependencies | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x37b718` | HeapFreeBlocksNewEntry | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x37bf8c` | RxRenderStateVectorSetDefaultRenderStateVector | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x37bfb0` | RxRenderStateVectorSetDefaultRenderStateVector | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x37c964` | _rwStreamReadChunkHeader | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x37d790` | _rwSListCreate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x37d7c8` | _rwSListCreate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x389150` | RtBMPImageRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x38955c` | RtBMPImageRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3895f4` | RtBMPImageRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x389bc8` | BMPImageSetSpan | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3b70c4` | RtSlerpCreate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x33a1cc` | _rwDataBlockMgrCreateBlock | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x33e3d4` | _rwOpenGLRasterSetImage | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x33e430` | _rwOpenGLRasterSetImage | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x33e4b0` | _rwOpenGLRasterSetImage | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x33e6e8` | _rwOpenGLRGBToPixel | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x33e780` | _rwOpenGLPixelToRGB | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x33e904` | _rwOpenGLImageFindRasterFormat | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x33f600` | _rwOpenGLRasterLock | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x33f6a8` | _rwOpenGLRasterLock | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3433f0` | _rwD3D8PixelToRGB | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x343568` | _rwOpenGLNativeTextureReadD3D8 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x357e38` | MultiTextureCopy | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x357ff0` | MultiTextureStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x35844c` | RpMaterialCreateMultiTexture | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3586d0` | _rpMTEffectOpen | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x358754` | _rpMTEffectOpen | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3587e4` | RpMTEffectDictCreate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x358ba8` | RpMTEffectSetPath | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3590e4` | RpMTEffectDictStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x359544` | RpMTEffectCreateDummy | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x35be2c` | _rpSkinGeometryNativeRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x36b790` | RwCameraStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x36b950` | _rwFrameListInitialize | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x36bf5c` | _rwFrameListStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x36bfa8` | _rwFrameListStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x36c3ac` | _rwStringStreamFindAndRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x36c3c4` | _rwStringStreamFindAndRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x36c748` | RwTextureStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x36ccfc` | RwTexDictionaryStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x36cd54` | RwTexDictionaryStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x36d2b4` | RwCameraSetProjection | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x36e90c` | RwEngineGetSubSystemInfo | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x36e9ec` | RwEngineSetSubSystem | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x36ea5c` | RwEngineGetNumVideoModes | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x36ead0` | RwEngineGetVideoModeInfo | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x36eb38` | RwEngineGetCurrentVideoMode | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x36eba8` | RwEngineSetVideoMode | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x36ec10` | RwEngineGetTextureMemorySize | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x36ec7c` | RwEngineGetMaxTextureSize | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x36ecec` | RwEngineSetFocus | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x36eda4` | RwEngineStop | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x36ee8c` | RwEngineStart | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x36ef48` | RwEngineClose | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x36f030` | RwEngineOpen | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x36f088` | RwEngineOpen | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x36f0d0` | RwEngineOpen | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x36f108` | RwEngineOpen | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x36f11c` | RwEngineOpen | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x370bbc` | RwImageAllocatePixels | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x370da8` | RwImageResize | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x371088` | RwImageApplyMask | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3710d8` | RwImageApplyMask | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3711d4` | RwImageApplyMask | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3713ec` | RwImageCopy | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x371594` | RwImageSetPath | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3719b8` | ImagePathForAllFullNames | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3721b0` | RwImageStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x372528` | RwImageGammaCorrect | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3729f0` | RwRasterClear | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x374068` | RwTextureSetName | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3740f8` | RwTextureSetMaskName | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x374af4` | TextureDefaultRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x374b64` | TextureDefaultRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x374c64` | TextureDefaultRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x374cd4` | TextureDefaultRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x374e08` | TextureDefaultRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x374e78` | TextureDefaultRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x375018` | TextureDefaultRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x375174` | TextureDefaultRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x375280` | TextureDefaultRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3752e0` | TextureDefaultRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3757ec` | TextureImageReadAndSize | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x375880` | TextureImageReadAndSize | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3759d8` | TextureImageReadAndSize | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x375f04` | RwIm3DRenderIndexedPrimitive | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x375f24` | RwIm3DRenderIndexedPrimitive | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x376084` | RwIm3DRenderPrimitive | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3760a4` | RwIm3DRenderPrimitive | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x37620c` | RwIm3DRenderTriangle | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3762f4` | RwIm3DRenderLine | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3763a4` | RwIm3DGetRenderPipeline | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x37655c` | RwIm3DSetRenderPipeline | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x376c54` | openGLSubmitNoLightNode | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x377e8c` | RxPipelineCreate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x377ff0` | StalacMiteAlloc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3783f0` | _NodeClone | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3786f0` | RxPipelineNodeCreateInitData | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x378990` | RxLockedPipeUnlock | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3789c4` | RxLockedPipeUnlock | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x378f2c` | ReallocAndFixupSuperBlock | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x379174` | RxPipelineLock | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3793f4` | RxPipelineClone | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x379618` | RxLockedPipeAddFragment | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x379634` | RxLockedPipeAddFragment | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x379650` | RxLockedPipeAddFragment | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x379858` | _NodeCreate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x379888` | _NodeCreate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x37996c` | _NodeCreate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x379f04` | RxPipelineInsertDebugNode | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x37b9d8` | RxHeapAlloc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x37bb4c` | RxHeapRealloc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x37c05c` | RxRenderStateVectorGetDefaultRenderStateVector | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x37c0f0` | RxRenderStateVectorCreate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x37c118` | RxRenderStateVectorCreate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x37c290` | RxRenderStateVectorLoadDriverState | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x37c2e4` | RxRenderStateVectorDestroy | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x37caa8` | RwStreamFindChunk | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x37cad0` | RwStreamFindChunk | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x37cc50` | RwStreamReadInt16 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x37cc98` | RwStreamReadReal | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x37cce0` | RwStreamReadInt32 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x37cd68` | RwStreamReadChunkHeaderInfo | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x37cf28` | RwMatrixStreamWrite | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x37cf44` | RwMatrixStreamWrite | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x37d034` | RwMatrixChunkInfoRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x37d1b0` | RwMatrixStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x37d1e8` | RwMatrixStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x37d698` | RwRenderStateSet | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x37d8ac` | _rwSListGetNewEntry | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x37d99c` | _rwSListGetNewEntries | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x37e6e8` | RwMatrixRotateOneMinusCosineSine | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x37ec58` | RwMatrixScale | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x37edb4` | RwMatrixTranslate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x37eed8` | RwMatrixTransform | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x380508` | RwResourcesAllocateResEntry | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x380524` | RwResourcesAllocateResEntry | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x380890` | _rwStreamInitialize | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3809f0` | RwStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x380a34` | RwStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x380a58` | RwStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x380b48` | RwStreamWrite | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x380c20` | RwStreamWrite | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x380c38` | RwStreamWrite | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x380cf4` | RwStreamSkip | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x380d94` | RwStreamClose | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x381098` | _rwPluginRegistryReadDataChunks | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3815d0` | _rwPluginRegistryAddPlugin | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x381820` | _rwPluginRegistryAddPlugin | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x382074` | RwV3dNormalize | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3822fc` | RwV2dNormalize | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3826b8` | _rwVectorOpen | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x38a99c` | RtCharsetPrint | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x38aa74` | RtCharsetGetDesc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x38abcc` | RtCharsetSetColors | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x38ac58` | RtCharsetDestroy | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x38ad00` | RtCharsetCreate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x38aedc` | RtDictSchemaCreateDict | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ad9dc` | RtPNGImageRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3b6b94` | RtQuatRotate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3b6cec` | RtQuatRotate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3b6dd4` | RtQuatQueryRotate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3b8b50` | RpWorldStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3b8c6c` | RpWorldStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3b8dcc` | RpWorldStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3b8de8` | RpWorldStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3b8e9c` | RpWorldStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3b9054` | WorldSectorStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3b9308` | WorldSectorStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3b9378` | WorldSectorStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3b9504` | PlaneSectorStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3b95d4` | PlaneSectorStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3b9728` | PlaneSectorStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3b9918` | _rpWorldChunkInfoRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3baa60` | RpClumpClone | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3bafd4` | GeometryListInitialize | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3bb8c8` | ClumpAtomicStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3bb9cc` | ClumpAtomicStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3bbc38` | RpClumpStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3bbc80` | RpClumpStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3bbc98` | RpClumpStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3bbfcc` | RpClumpStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3bbffc` | RpClumpStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3bc808` | RpGeometryCreate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3bcb84` | RpGeometryAddMorphTargets | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3bcd84` | RpGeometryRemoveMorphTarget | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3bd548` | RpGeometryStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3bdff0` | RpLightStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3beab4` | RpMaterialStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3beb44` | RpMaterialStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3bee34` | _rpMaterialListCopy | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3bef18` | _rpMaterialListSetSize | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3bf000` | _rpMaterialListAppendMaterial | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3bf4c4` | _rpMaterialListStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3bf528` | _rpMaterialListStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3bf5ec` | _rpMaterialListStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3bf908` | _rpBuildMeshCreate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3bf94c` | _rpBuildMeshCreate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3bfb2c` | _rpBuildMeshAddTriangle | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3c4710` | _rpTriListMeshGenerate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3c493c` | _rpTriListMeshGenerate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3c6908` | RpWorldCreate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3c692c` | RpWorldCreate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3c7e14` | RpWorldAddClump | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3c8068` | RpWorldRemoveClump | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3c89cc` | WorldCameraSync | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3c8ec8` | WorldLightSync | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x33fc38` | _rwOpenGLGetRasterFormat | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x33fe40` | _rwOpenGLRasterCreate | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x947000` | — | _rwerror | — | DATA | Yes | Yes |
