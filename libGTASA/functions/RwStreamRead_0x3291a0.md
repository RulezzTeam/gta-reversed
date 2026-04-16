# Function: `RwStreamRead`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3291a0` |
| **Signature** | `RwUInt32 RwStreamRead(RwStream * stream, void * buffer, RwUInt32 length)` |
| **Return Type** | `typedef RwUInt32 dword` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3291a0` .. `0x3291af` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3291a0
 * Signature: RwUInt32 RwStreamRead(RwStream * stream, void * buffer, RwUInt32 length)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwStreamRead @ 0x38091c | (global)
 * TYPE: void * | void
 * TYPE: typedef RwUInt32 dword | typedef RwUInt32 dword
 * TYPE: RwStream * | RwStream
 */

RwUInt32 RwStreamRead(RwStream *stream,void *buffer,RwUInt32 length)

{
  RwUInt32 RVar1;
  
  RVar1 = RwStreamRead(stream,buffer,length);
  return RVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3291ac` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x38091c, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x3291ac` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x3291ac` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| buffer | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| length | (register, 0x4010, 4) | ? | — | 11 | 11 | 0 |
| RVar1 | (register, 0x4000, 4) | ? | — | 11 | 22 | 11 |
| stream | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| buffer | void * | 1 |
| length | typedef RwUInt32 dword | 1 |
| stream | RwStream * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| RVar1 | typedef RwUInt32 dword | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 4 | Edges: 5

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3291a0 | — |
| stmt_0 | StmtNode | call | 0x3291ac | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x38091c, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x3291ac | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x3291ac | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3291ac | (register, 0x4000, 4) = (ram, 0x38091c, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 4)) | (register, 0x4000, 4) | (ram, 0x38091c, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x3291ac | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x3291ac | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3291a0\n0x3291ac"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3291a0 | 0x3291ac | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3291a0\n0x3291af"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3291a0 | 0x3291af | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | buffer | void * |
| parameter | length | typedef RwUInt32 dword |
| parameter | stream | RwStream * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x38091c, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RwStreamRead["RwStreamRead"]
    _rwFrameListStreamRead_caller["_rwFrameListStreamRead"]
    _rwFrameListStreamRead_caller --> RwStreamRead
    PlaneSectorStreamRead_caller["PlaneSectorStreamRead"]
    PlaneSectorStreamRead_caller --> RwStreamRead
    _rpWorldChunkInfoRead_caller["_rpWorldChunkInfoRead"]
    _rpWorldChunkInfoRead_caller --> RwStreamRead
    _rpGeometryNativeRead_caller["_rpGeometryNativeRead"]
    _rpGeometryNativeRead_caller --> RwStreamRead
    RwStreamFindChunk_caller["RwStreamFindChunk"]
    RwStreamFindChunk_caller --> RwStreamRead
    ClumpCollisionStreamRead_caller["ClumpCollisionStreamRead"]
    ClumpCollisionStreamRead_caller --> RwStreamRead
    MultiTextureStreamRead_caller["MultiTextureStreamRead"]
    MultiTextureStreamRead_caller --> RwStreamRead
    RwStreamReadInt32_caller["RwStreamReadInt32"]
    RwStreamReadInt32_caller --> RwStreamRead
    pluginSpecMatStreamReadCB_caller["pluginSpecMatStreamReadCB"]
    pluginSpecMatStreamReadCB_caller --> RwStreamRead
    PNGRead_caller["PNGRead"]
    PNGRead_caller --> RwStreamRead
    _rpUVAnimCustomDataStreamRead_caller["_rpUVAnimCustomDataStreamRead"]
    _rpUVAnimCustomDataStreamRead_caller --> RwStreamRead
    RpClumpGtaStreamRead_caller["RpClumpGtaStreamRead"]
    RpClumpGtaStreamRead_caller --> RwStreamRead
    RpWorldStreamRead_caller["RpWorldStreamRead"]
    RpWorldStreamRead_caller --> RwStreamRead
    RwTexDictionaryGtaStreamRead_caller["RwTexDictionaryGtaStreamRead"]
    RwTexDictionaryGtaStreamRead_caller --> RwStreamRead
    _rpClumpChunkInfoRead_caller["_rpClumpChunkInfoRead"]
    _rpClumpChunkInfoRead_caller --> RwStreamRead
    RwTexDictionaryGtaStreamRead1_caller["RwTexDictionaryGtaStreamRead1"]
    RwTexDictionaryGtaStreamRead1_caller --> RwStreamRead
    ClumpAtomicStreamRead_caller["ClumpAtomicStreamRead"]
    ClumpAtomicStreamRead_caller --> RwStreamRead
    RpGeometryStreamRead_caller["RpGeometryStreamRead"]
    RpGeometryStreamRead_caller --> RwStreamRead
    RwCameraStreamRead_caller["RwCameraStreamRead"]
    RwCameraStreamRead_caller --> RwStreamRead
    RwTextureStreamRead_caller["RwTextureStreamRead"]
    RwTextureStreamRead_caller --> RwStreamRead
    NodeNameStreamRead_caller["NodeNameStreamRead"]
    NodeNameStreamRead_caller --> RwStreamRead
    RpMaterialStreamRead_caller["RpMaterialStreamRead"]
    RpMaterialStreamRead_caller --> RwStreamRead
    UVAnimRead_caller["UVAnimRead"]
    UVAnimRead_caller --> RwStreamRead
    RwTexDictionaryStreamRead_caller["RwTexDictionaryStreamRead"]
    RwTexDictionaryStreamRead_caller --> RwStreamRead
    PipelineStreamRead_caller["PipelineStreamRead"]
    PipelineStreamRead_caller --> RwStreamRead
    _rwTextureChunkInfoRead_caller["_rwTextureChunkInfoRead"]
    _rwTextureChunkInfoRead_caller --> RwStreamRead
    _rpMaterialChunkInfoRead_caller["_rpMaterialChunkInfoRead"]
    _rpMaterialChunkInfoRead_caller --> RwStreamRead
    _rwOpenGLNativeTextureReadD3D8_caller["_rwOpenGLNativeTextureReadD3D8"]
    _rwOpenGLNativeTextureReadD3D8_caller --> RwStreamRead
    RwCameraChunkInfoRead_caller["RwCameraChunkInfoRead"]
    RwCameraChunkInfoRead_caller --> RwStreamRead
    _rpMeshRead_caller["_rpMeshRead"]
    _rpMeshRead_caller --> RwStreamRead
    _rwStreamReadChunkHeader_caller["_rwStreamReadChunkHeader"]
    _rwStreamReadChunkHeader_caller --> RwStreamRead
    RwStreamReadChunkHeaderInfo_caller["RwStreamReadChunkHeaderInfo"]
    RwStreamReadChunkHeaderInfo_caller --> RwStreamRead
    RpClumpGtaStreamRead1_caller["RpClumpGtaStreamRead1"]
    RpClumpGtaStreamRead1_caller --> RwStreamRead
    RpGeometry2dEffectStreamRead_caller["RpGeometry2dEffectStreamRead"]
    RpGeometry2dEffectStreamRead_caller --> RwStreamRead
    _rpSkinSplitDataStreamRead_caller["_rpSkinSplitDataStreamRead"]
    _rpSkinSplitDataStreamRead_caller --> RwStreamRead
    SkinGeometryRead_caller["SkinGeometryRead"]
    SkinGeometryRead_caller --> RwStreamRead
    RwMatrixChunkInfoRead_caller["RwMatrixChunkInfoRead"]
    RwMatrixChunkInfoRead_caller --> RwStreamRead
    _rpPlaneSectorChunkInfoRead_caller["_rpPlaneSectorChunkInfoRead"]
    _rpPlaneSectorChunkInfoRead_caller --> RwStreamRead
    _rpGeometryChunkInfoRead_caller["_rpGeometryChunkInfoRead"]
    _rpGeometryChunkInfoRead_caller --> RwStreamRead
    _rpSkinGeometryNativeRead_caller["_rpSkinGeometryNativeRead"]
    _rpSkinGeometryNativeRead_caller --> RwStreamRead
    LoadCutsceneData_postload_caller["LoadCutsceneData_postload"]
    LoadCutsceneData_postload_caller --> RwStreamRead
    Load_caller["Load"]
    Load_caller --> RwStreamRead
    RpMTEffectDictStreamRead_caller["RpMTEffectDictStreamRead"]
    RpMTEffectDictStreamRead_caller --> RwStreamRead
    RwStreamReadInt16_caller["RwStreamReadInt16"]
    RwStreamReadInt16_caller --> RwStreamRead
    FUN_0056800c_caller["FUN_0056800c"]
    FUN_0056800c_caller --> RwStreamRead
    RpClumpStreamRead_caller["RpClumpStreamRead"]
    RpClumpStreamRead_caller --> RwStreamRead
    _rpLightChunkInfoRead_caller["_rpLightChunkInfoRead"]
    _rpLightChunkInfoRead_caller --> RwStreamRead
    RwMatrixStreamRead_caller["RwMatrixStreamRead"]
    RwMatrixStreamRead_caller --> RwStreamRead
    WorldSectorStreamRead_caller["WorldSectorStreamRead"]
    WorldSectorStreamRead_caller --> RwStreamRead
    pluginEnvMatStreamReadCB_caller["pluginEnvMatStreamReadCB"]
    pluginEnvMatStreamReadCB_caller --> RwStreamRead
    RwStreamReadReal_caller["RwStreamReadReal"]
    RwStreamReadReal_caller --> RwStreamRead
    _rpWorldSectorChunkInfoRead_caller["_rpWorldSectorChunkInfoRead"]
    _rpWorldSectorChunkInfoRead_caller --> RwStreamRead
    ReadTextureDataRaster_caller["ReadTextureDataRaster"]
    ReadTextureDataRaster_caller --> RwStreamRead
    _rwOpenGLNativeTextureReadXBOX_caller["_rwOpenGLNativeTextureReadXBOX"]
    _rwOpenGLNativeTextureReadXBOX_caller --> RwStreamRead
    LoadPathFindData_caller["LoadPathFindData"]
    LoadPathFindData_caller --> RwStreamRead
    RpMTEffectStreamRead_caller["RpMTEffectStreamRead"]
    RpMTEffectStreamRead_caller --> RwStreamRead
    RtDictSchemaStreamReadDict_caller["RtDictSchemaStreamReadDict"]
    RtDictSchemaStreamReadDict_caller --> RwStreamRead
    LoadAnimFile_caller["LoadAnimFile"]
    LoadAnimFile_caller --> RwStreamRead
    RwImageStreamRead_caller["RwImageStreamRead"]
    RwImageStreamRead_caller --> RwStreamRead
    RtBMPImageRead_caller["RtBMPImageRead"]
    RtBMPImageRead_caller --> RwStreamRead
    _rwStringStreamFindAndRead_caller["_rwStringStreamFindAndRead"]
    _rwStringStreamFindAndRead_caller --> RwStreamRead
    LoadCutsceneData_preload_caller["LoadCutsceneData_preload"]
    LoadCutsceneData_preload_caller --> RwStreamRead
    ClumpAtomicGtaStreamRead_caller["ClumpAtomicGtaStreamRead"]
    ClumpAtomicGtaStreamRead_caller --> RwStreamRead
    pluginExtraVertColourStreamReadCB_caller["pluginExtraVertColourStreamReadCB"]
    pluginExtraVertColourStreamReadCB_caller --> RwStreamRead
    LoadStreamedScript_caller["LoadStreamedScript"]
    LoadStreamedScript_caller --> RwStreamRead
    _rwOpenGLNativeTextureRead_caller["_rwOpenGLNativeTextureRead"]
    _rwOpenGLNativeTextureRead_caller --> RwStreamRead
    BreakableStreamRead_caller["BreakableStreamRead"]
    BreakableStreamRead_caller --> RwStreamRead
    RwStreamRead_callee["RwStreamRead"]
    RwStreamRead -->|"call"| RwStreamRead_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_rwFrameListStreamRead` | `—` | `0x36bd1c` |
| `PlaneSectorStreamRead` | `—` | `0x3b949c` |
| `_rpWorldChunkInfoRead` | `—` | `0x3b98c4` |
| `_rpGeometryNativeRead` | `—` | `0x3cab4c` |
| `RwStreamFindChunk` | `—` | `0x37c9f4` |
| `ClumpCollisionStreamRead` | `—` | `0x4a3c98` |
| `MultiTextureStreamRead` | `—` | `0x357e68` |
| `RwStreamReadInt32` | `—` | `0x37ccbc` |
| `pluginSpecMatStreamReadCB` | `CCustomCarEnvMapPipeline` | `0x48e768` |
| `PNGRead` | `—` | `0x3add5c` |
| `_rpUVAnimCustomDataStreamRead` | `—` | `0x35f158` |
| `RpClumpGtaStreamRead` | `—` | `0x7f4650` |
| `RpWorldStreamRead` | `—` | `0x3b8af0` |
| `RwTexDictionaryGtaStreamRead` | `—` | `0x7f82a8` |
| `_rpClumpChunkInfoRead` | `—` | `0x3bc018` |
| `RwTexDictionaryGtaStreamRead1` | `—` | `0x7f835c` |
| `ClumpAtomicStreamRead` | `—` | `0x3bb6e8` |
| `RpGeometryStreamRead` | `—` | `0x3bd4f8` |
| `RwCameraStreamRead` | `—` | `0x36b668` |
| `RwTextureStreamRead` | `—` | `0x36c670` |
| `NodeNameStreamRead` | `—` | `0x674128` |
| `RpMaterialStreamRead` | `—` | `0x3be8f4` |
| `UVAnimRead` | `—` | `0x35ecbc` |
| `RwTexDictionaryStreamRead` | `—` | `0x36cb98` |
| `PipelineStreamRead` | `—` | `0x6742f4` |
| `_rwTextureChunkInfoRead` | `—` | `0x36cd98` |
| `_rpMaterialChunkInfoRead` | `—` | `0x3be830` |
| `_rwOpenGLNativeTextureReadD3D8` | `—` | `0x343444` |
| `RwCameraChunkInfoRead` | `—` | `0x36b7bc` |
| `_rpMeshRead` | `—` | `0x3bff1c` |
| `_rwStreamReadChunkHeader` | `—` | `0x37c8d0` |
| `RwStreamReadChunkHeaderInfo` | `—` | `0x37cd04` |
| `RpClumpGtaStreamRead1` | `—` | `0x7f4a10` |
| `RpGeometry2dEffectStreamRead` | `—` | `0x7c0e18` |
| `_rpSkinSplitDataStreamRead` | `—` | `0x35b95c` |
| `SkinGeometryRead` | `—` | `0x35da5c` |
| `RwMatrixChunkInfoRead` | `—` | `0x37cf74` |
| `_rpPlaneSectorChunkInfoRead` | `—` | `0x3b980c` |
| `_rpGeometryChunkInfoRead` | `—` | `0x3bd870` |
| `_rpSkinGeometryNativeRead` | `—` | `0x35bddc` |
| `LoadCutsceneData_postload` | `CCutsceneMgr` | `0x64f3e8` |
| `Load` | `CVehicleRecording` | `0x4ec6ec` |
| `RpMTEffectDictStreamRead` | `—` | `0x358f28` |
| `RwStreamReadInt16` | `—` | `0x37cc2c` |
| `FUN_0056800c` | `—` | `0x56800c` |
| `RpClumpStreamRead` | `—` | `0x3bba10` |
| `_rpLightChunkInfoRead` | `—` | `0x3be140` |
| `RwMatrixStreamRead` | `—` | `0x37d060` |
| `WorldSectorStreamRead` | `—` | `0x3b8ff0` |
| `pluginEnvMatStreamReadCB` | `CCustomCarEnvMapPipeline` | `0x48e2b8` |
| `RwStreamReadReal` | `—` | `0x37cc74` |
| `_rpWorldSectorChunkInfoRead` | `—` | `0x3b9758` |
| `ReadTextureDataRaster` | `—` | `0x3466e4` |
| `_rwOpenGLNativeTextureReadXBOX` | `—` | `0x3476a0` |
| `LoadPathFindData` | `CPathFind` | `0x4db4ec` |
| `RpMTEffectStreamRead` | `—` | `0x35917c` |
| `RtDictSchemaStreamReadDict` | `—` | `0x38b444` |
| `LoadAnimFile` | `CAnimManager` | `0x56776c` |
| `RwImageStreamRead` | `—` | `0x372090` |
| `RtBMPImageRead` | `—` | `0x389034` |
| `_rwStringStreamFindAndRead` | `—` | `0x36c0b8` |
| `LoadCutsceneData_preload` | `CCutsceneMgr` | `0x64e744` |
| `ClumpAtomicGtaStreamRead` | `—` | `0x7f4904` |
| `pluginExtraVertColourStreamReadCB` | `CCustomBuildingDNPipeline` | `0x48c11c` |
| `LoadStreamedScript` | `CStreamedScripts` | `0x4ff998` |
| `_rwOpenGLNativeTextureRead` | `—` | `0x34022c` |
| `BreakableStreamRead` | `—` | `0x63950c` |
| `_rwOpenGLNativeTextureReadD3D9` | `—` | `0x3469a8` |
| `RpLightStreamRead` | `—` | `0x3bde34` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwStreamRead` | `—` | `0x38091c` | `0x3291ac` | No | No |  |

## Reference Graph

**Incoming:** 164 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x37c8fc` | _rwStreamReadChunkHeader | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x389088` | RtBMPImageRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3890c0` | RtBMPImageRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3890e0` | RtBMPImageRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3891e4` | RtBMPImageRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x389234` | RtBMPImageRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x389474` | RtBMPImageRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3894bc` | RtBMPImageRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3894e0` | RtBMPImageRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3894f8` | RtBMPImageRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x389594` | RtBMPImageRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x568044` | FUN_0056800c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56806c` | FUN_0056800c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x568100` | FUN_0056800c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x568128` | FUN_0056800c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56814c` | FUN_0056800c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5681f4` | FUN_0056800c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56821c` | FUN_0056800c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x568240` | FUN_0056800c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56828c` | FUN_0056800c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56838c` | FUN_0056800c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x568424` | FUN_0056800c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x568560` | FUN_0056800c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x340288` | _rwOpenGLNativeTextureRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3402f0` | _rwOpenGLNativeTextureRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x340308` | _rwOpenGLNativeTextureRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x34348c` | _rwOpenGLNativeTextureReadD3D8 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3434a4` | _rwOpenGLNativeTextureReadD3D8 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x343664` | _rwOpenGLNativeTextureReadD3D8 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3436b0` | _rwOpenGLNativeTextureReadD3D8 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x34374c` | _rwOpenGLNativeTextureReadD3D8 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x343a34` | _rwOpenGLNativeTextureReadD3D8 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x34385c` | _rwOpenGLNativeTextureReadD3D8 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x346714` | ReadTextureDataRaster | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x346740` | ReadTextureDataRaster | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3469f0` | _rwOpenGLNativeTextureReadD3D9 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x346a18` | _rwOpenGLNativeTextureReadD3D9 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x346b7c` | _rwOpenGLNativeTextureReadD3D9 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x346b94` | _rwOpenGLNativeTextureReadD3D9 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x346c94` | _rwOpenGLNativeTextureReadD3D9 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x346cb0` | _rwOpenGLNativeTextureReadD3D9 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3476e8` | _rwOpenGLNativeTextureReadXBOX | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x347700` | _rwOpenGLNativeTextureReadXBOX | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3477e8` | _rwOpenGLNativeTextureReadXBOX | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x347810` | _rwOpenGLNativeTextureReadXBOX | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x347884` | _rwOpenGLNativeTextureReadXBOX | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x357ebc` | MultiTextureStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x357f40` | MultiTextureStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x358f6c` | RpMTEffectDictStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3591c0` | RpMTEffectStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x35ba64` | _rpSkinSplitDataStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x35bee4` | _rpSkinGeometryNativeRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x35dae0` | SkinGeometryRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x35ed58` | UVAnimRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x35f19c` | _rpUVAnimCustomDataStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x36b6c0` | RwCameraStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x36b800` | RwCameraChunkInfoRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x36bd84` | _rwFrameListStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x36be00` | _rwFrameListStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x36c1cc` | _rwStringStreamFindAndRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x36c36c` | _rwStringStreamFindAndRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x36c6d0` | RwTextureStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x36cbec` | RwTexDictionaryStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x36cdd8` | _rwTextureChunkInfoRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3720cc` | RwImageStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3721f8` | RwImageStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x372238` | RwImageStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x372244` | RwImageStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x372280` | RwImageStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x37ca30` | RwStreamFindChunk | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x37cc3c` | RwStreamReadInt16 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x37cc84` | RwStreamReadReal | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x37cccc` | RwStreamReadInt32 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x37cd24` | RwStreamReadChunkHeaderInfo | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x37cfc4` | RwMatrixChunkInfoRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x37d0cc` | RwMatrixStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x38b4a8` | RtDictSchemaStreamReadDict | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3b8b90` | RpWorldStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3b8c44` | RpWorldStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3b9078` | WorldSectorStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3b919c` | WorldSectorStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3b91cc` | WorldSectorStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3b9268` | WorldSectorStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3b9550` | PlaneSectorStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3b97a4` | _rpWorldSectorChunkInfoRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3b9850` | _rpPlaneSectorChunkInfoRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3b995c` | _rpWorldChunkInfoRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3b99b0` | _rpWorldChunkInfoRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3bb750` | ClumpAtomicStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3bba6c` | RpClumpStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3bbb70` | RpClumpStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3bc074` | _rpClumpChunkInfoRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3bd584` | RpGeometryStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3bd5a4` | RpGeometryStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3bd638` | RpGeometryStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3bd6ac` | RpGeometryStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3bd718` | RpGeometryStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3bd8b0` | _rpGeometryChunkInfoRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3bde8c` | RpLightStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3be184` | _rpLightChunkInfoRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3be878` | _rpMaterialChunkInfoRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3be950` | RpMaterialStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3c009c` | _rpMeshRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3cb128` | _rpGeometryNativeRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48c150` | CCustomBuildingDNPipeline::pluginExtraVertColourStreamReadCB | CCustomBuildingDNPipeline | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48c1a4` | CCustomBuildingDNPipeline::pluginExtraVertColourStreamReadCB | CCustomBuildingDNPipeline | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48c264` | CCustomBuildingDNPipeline::pluginExtraVertColourStreamReadCB | CCustomBuildingDNPipeline | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48e2e8` | CCustomCarEnvMapPipeline::pluginEnvMatStreamReadCB | CCustomCarEnvMapPipeline | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48e7b0` | CCustomCarEnvMapPipeline::pluginSpecMatStreamReadCB | CCustomCarEnvMapPipeline | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a3cc8` | ClumpCollisionStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4db5cc` | CPathFind::LoadPathFindData | CPathFind | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4db670` | CPathFind::LoadPathFindData | CPathFind | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4db6d4` | CPathFind::LoadPathFindData | CPathFind | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4db6e8` | CPathFind::LoadPathFindData | CPathFind | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4db6fc` | CPathFind::LoadPathFindData | CPathFind | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4db710` | CPathFind::LoadPathFindData | CPathFind | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ec734` | CVehicleRecording::Load | CVehicleRecording | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ff9f0` | CStreamedScripts::LoadStreamedScript | CStreamedScripts | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5677bc` | CAnimManager::LoadAnimFile | CAnimManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x567818` | CAnimManager::LoadAnimFile | CAnimManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x567840` | CAnimManager::LoadAnimFile | CAnimManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5678b0` | CAnimManager::LoadAnimFile | CAnimManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x567a0c` | CAnimManager::LoadAnimFile | CAnimManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x567b14` | CAnimManager::LoadAnimFile | CAnimManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x567cf0` | CAnimManager::LoadAnimFile | CAnimManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x639548` | BreakableStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x639560` | BreakableStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63960c` | BreakableStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x639628` | BreakableStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x639644` | BreakableStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x639664` | BreakableStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x639684` | BreakableStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6396a8` | BreakableStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6396c8` | BreakableStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6396e8` | BreakableStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64ea90` | CCutsceneMgr::LoadCutsceneData_preload | CCutsceneMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64f4cc` | CCutsceneMgr::LoadCutsceneData_postload | CCutsceneMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x674154` | NodeNameStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x674318` | PipelineStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f4688` | RpClumpGtaStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f4704` | RpClumpGtaStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f4948` | ClumpAtomicGtaStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f4a4c` | RpClumpGtaStreamRead1 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f4ac8` | RpClumpGtaStreamRead1 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f82dc` | RwTexDictionaryGtaStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f839c` | RwTexDictionaryGtaStreamRead1 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3add68` | PNGRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x567bc0` | CAnimManager::LoadAnimFile | CAnimManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x567c24` | CAnimManager::LoadAnimFile | CAnimManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x567c64` | CAnimManager::LoadAnimFile | CAnimManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x567ca4` | CAnimManager::LoadAnimFile | CAnimManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x567d98` | CAnimManager::LoadAnimFile | CAnimManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x567de0` | CAnimManager::LoadAnimFile | CAnimManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x567e28` | CAnimManager::LoadAnimFile | CAnimManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x567e70` | CAnimManager::LoadAnimFile | CAnimManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c0ff0` | RpGeometry2dEffectStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c0ee4` | RpGeometry2dEffectStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c1070` | RpGeometry2dEffectStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c10a0` | RpGeometry2dEffectStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c1148` | RpGeometry2dEffectStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c11cc` | RpGeometry2dEffectStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c1238` | RpGeometry2dEffectStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c1264` | RpGeometry2dEffectStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c12a0` | RpGeometry2dEffectStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x945000` | — | RwStreamRead | — | DATA | Yes | Yes |
