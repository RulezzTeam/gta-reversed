# Function: `RwStreamFindChunk`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31d5a0` |
| **Signature** | `RwBool RwStreamFindChunk(RwStream * stream, RwUInt32 type, RwUInt32 * lengthOut, RwUInt32 * versionOut)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31d5a0` .. `0x31d5af` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31d5a0
 * Signature: RwBool RwStreamFindChunk(RwStream * stream, RwUInt32 type, RwUInt32 * lengthOut, RwUInt32 * versionOut)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwStreamFindChunk @ 0x37c9f4 | (global)
 * TYPE: typedef RwBool RwInt32 | typedef RwBool RwInt32
 * TYPE: RwStream * | RwStream
 * TYPE: typedef RwUInt32 dword | typedef RwUInt32 dword
 * TYPE: RwUInt32 * | RwUInt32
 */

RwBool RwStreamFindChunk(RwStream *stream,RwUInt32 type,RwUInt32 *lengthOut,RwUInt32 *versionOut)

{
  RwBool RVar1;
  
  RVar1 = RwStreamFindChunk(stream,type,lengthOut,versionOut);
  return RVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31d5ac` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x37c9f4, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 1 | `0x31d5ac` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x31d5ac` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| RVar1 | (register, 0x4000, 4) | ? | — | 11 | 22 | 11 |
| stream | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| type | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| lengthOut | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| versionOut | (register, 0x4018, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| stream | RwStream * | 1 |
| type | typedef RwUInt32 dword | 1 |
| lengthOut | RwUInt32 * | 1 |
| versionOut | RwUInt32 * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| RVar1 | typedef RwBool RwInt32 | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 5 | Edges: 6

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31d5a0 | — |
| stmt_0 | StmtNode | call | 0x31d5ac | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x37c9f4, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x31d5ac | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x31d5ac | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31d5ac | (register, 0x4000, 4) = (ram, 0x37c9f4, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4010, 8), (register, 0x4018, 8)) | (register, 0x4000, 4) | (ram, 0x37c9f4, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 1 | 0x31d5ac | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x31d5ac | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31d5a0\n0x31d5ac"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31d5a0 | 0x31d5ac | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31d5a0\n0x31d5af"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31d5a0 | 0x31d5af | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | stream | RwStream * |
| parameter | type | typedef RwUInt32 dword |
| parameter | lengthOut | RwUInt32 * |
| parameter | versionOut | RwUInt32 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x37c9f4, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RwStreamFindChunk["RwStreamFindChunk"]
    _rwFrameListStreamRead_caller["_rwFrameListStreamRead"]
    _rwFrameListStreamRead_caller --> RwStreamFindChunk
    _rwPluginRegistrySkipDataChunks_caller["_rwPluginRegistrySkipDataChunks"]
    _rwPluginRegistrySkipDataChunks_caller --> RwStreamFindChunk
    PlaneSectorStreamRead_caller["PlaneSectorStreamRead"]
    PlaneSectorStreamRead_caller --> RwStreamFindChunk
    _rpWorldChunkInfoRead_caller["_rpWorldChunkInfoRead"]
    _rpWorldChunkInfoRead_caller --> RwStreamFindChunk
    RpMTEffectFind_caller["RpMTEffectFind"]
    RpMTEffectFind_caller --> RwStreamFindChunk
    RpClumpGtaStreamRead2_caller["RpClumpGtaStreamRead2"]
    RpClumpGtaStreamRead2_caller --> RwStreamFindChunk
    RpClumpGtaStreamRead_caller["RpClumpGtaStreamRead"]
    RpClumpGtaStreamRead_caller --> RwStreamFindChunk
    LoadClumpFile_caller["LoadClumpFile"]
    LoadClumpFile_caller --> RwStreamFindChunk
    RpWorldStreamRead_caller["RpWorldStreamRead"]
    RpWorldStreamRead_caller --> RwStreamFindChunk
    RwTexDictionaryGtaStreamRead_caller["RwTexDictionaryGtaStreamRead"]
    RwTexDictionaryGtaStreamRead_caller --> RwStreamFindChunk
    _rpMatFXStreamReadTexture_caller["_rpMatFXStreamReadTexture"]
    _rpMatFXStreamReadTexture_caller --> RwStreamFindChunk
    _rpClumpChunkInfoRead_caller["_rpClumpChunkInfoRead"]
    _rpClumpChunkInfoRead_caller --> RwStreamFindChunk
    RwTexDictionaryGtaStreamRead1_caller["RwTexDictionaryGtaStreamRead1"]
    RwTexDictionaryGtaStreamRead1_caller --> RwStreamFindChunk
    ClumpAtomicStreamRead_caller["ClumpAtomicStreamRead"]
    ClumpAtomicStreamRead_caller --> RwStreamFindChunk
    RpGeometryStreamRead_caller["RpGeometryStreamRead"]
    RpGeometryStreamRead_caller --> RwStreamFindChunk
    RwCameraStreamRead_caller["RwCameraStreamRead"]
    RwCameraStreamRead_caller --> RwStreamFindChunk
    RwTextureStreamRead_caller["RwTextureStreamRead"]
    RwTextureStreamRead_caller --> RwStreamFindChunk
    _rpMaterialListStreamRead_caller["_rpMaterialListStreamRead"]
    _rpMaterialListStreamRead_caller --> RwStreamFindChunk
    RpMaterialStreamRead_caller["RpMaterialStreamRead"]
    RpMaterialStreamRead_caller --> RwStreamFindChunk
    UVAnimRead_caller["UVAnimRead"]
    UVAnimRead_caller --> RwStreamFindChunk
    StartLoadClumpFile_caller["StartLoadClumpFile"]
    StartLoadClumpFile_caller --> RwStreamFindChunk
    RwTexDictionaryStreamRead_caller["RwTexDictionaryStreamRead"]
    RwTexDictionaryStreamRead_caller --> RwStreamFindChunk
    _rwTextureChunkInfoRead_caller["_rwTextureChunkInfoRead"]
    _rwTextureChunkInfoRead_caller --> RwStreamFindChunk
    _rpMaterialChunkInfoRead_caller["_rpMaterialChunkInfoRead"]
    _rpMaterialChunkInfoRead_caller --> RwStreamFindChunk
    RwTextureGtaStreamRead_caller["RwTextureGtaStreamRead"]
    RwTextureGtaStreamRead_caller --> RwStreamFindChunk
    RwCameraChunkInfoRead_caller["RwCameraChunkInfoRead"]
    RwCameraChunkInfoRead_caller --> RwStreamFindChunk
    RtAnimAnimationRead_caller["RtAnimAnimationRead"]
    RtAnimAnimationRead_caller --> RwStreamFindChunk
    RpClumpGtaStreamRead1_caller["RpClumpGtaStreamRead1"]
    RpClumpGtaStreamRead1_caller --> RwStreamFindChunk
    RwMatrixChunkInfoRead_caller["RwMatrixChunkInfoRead"]
    RwMatrixChunkInfoRead_caller --> RwStreamFindChunk
    _rpPlaneSectorChunkInfoRead_caller["_rpPlaneSectorChunkInfoRead"]
    _rpPlaneSectorChunkInfoRead_caller --> RwStreamFindChunk
    _rpGeometryChunkInfoRead_caller["_rpGeometryChunkInfoRead"]
    _rpGeometryChunkInfoRead_caller --> RwStreamFindChunk
    _rpSkinGeometryNativeRead_caller["_rpSkinGeometryNativeRead"]
    _rpSkinGeometryNativeRead_caller --> RwStreamFindChunk
    RpMTEffectDictStreamRead_caller["RpMTEffectDictStreamRead"]
    RpMTEffectDictStreamRead_caller --> RwStreamFindChunk
    _rwPluginRegistryReadDataChunks_caller["_rwPluginRegistryReadDataChunks"]
    _rwPluginRegistryReadDataChunks_caller --> RwStreamFindChunk
    LoadAtomicFile_caller["LoadAtomicFile"]
    LoadAtomicFile_caller --> RwStreamFindChunk
    RpClumpStreamRead_caller["RpClumpStreamRead"]
    RpClumpStreamRead_caller --> RwStreamFindChunk
    _rpLightChunkInfoRead_caller["_rpLightChunkInfoRead"]
    _rpLightChunkInfoRead_caller --> RwStreamFindChunk
    LoadClumpFile_caller["LoadClumpFile"]
    LoadClumpFile_caller --> RwStreamFindChunk
    RwMatrixStreamRead_caller["RwMatrixStreamRead"]
    RwMatrixStreamRead_caller --> RwStreamFindChunk
    WorldSectorStreamRead_caller["WorldSectorStreamRead"]
    WorldSectorStreamRead_caller --> RwStreamFindChunk
    _rpWorldSectorChunkInfoRead_caller["_rpWorldSectorChunkInfoRead"]
    _rpWorldSectorChunkInfoRead_caller --> RwStreamFindChunk
    RpMTEffectStreamRead_caller["RpMTEffectStreamRead"]
    RpMTEffectStreamRead_caller --> RwStreamFindChunk
    RtDictSchemaStreamReadDict_caller["RtDictSchemaStreamReadDict"]
    RtDictSchemaStreamReadDict_caller --> RwStreamFindChunk
    RwImageStreamRead_caller["RwImageStreamRead"]
    RwImageStreamRead_caller --> RwStreamFindChunk
    LoadTexDictionary_caller["LoadTexDictionary"]
    LoadTexDictionary_caller --> RwStreamFindChunk
    LoadAtomicFile2Return_caller["LoadAtomicFile2Return"]
    LoadAtomicFile2Return_caller --> RwStreamFindChunk
    PreInstanceClump_caller["PreInstanceClump"]
    PreInstanceClump_caller --> RwStreamFindChunk
    LoadAtomicFile_caller["LoadAtomicFile"]
    LoadAtomicFile_caller --> RwStreamFindChunk
    ClumpAtomicGtaStreamRead_caller["ClumpAtomicGtaStreamRead"]
    ClumpAtomicGtaStreamRead_caller --> RwStreamFindChunk
    _rwOpenGLNativeTextureRead_caller["_rwOpenGLNativeTextureRead"]
    _rwOpenGLNativeTextureRead_caller --> RwStreamFindChunk
    RpLightStreamRead_caller["RpLightStreamRead"]
    RpLightStreamRead_caller --> RwStreamFindChunk
    RwStreamFindChunk_callee["RwStreamFindChunk"]
    RwStreamFindChunk -->|"call"| RwStreamFindChunk_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_rwFrameListStreamRead` | `—` | `0x36bd1c` |
| `_rwPluginRegistrySkipDataChunks` | `—` | `0x3812c8` |
| `PlaneSectorStreamRead` | `—` | `0x3b949c` |
| `_rpWorldChunkInfoRead` | `—` | `0x3b98c4` |
| `RpMTEffectFind` | `—` | `0x3595a0` |
| `RpClumpGtaStreamRead2` | `—` | `0x7f4bbc` |
| `RpClumpGtaStreamRead` | `—` | `0x7f4650` |
| `LoadClumpFile` | `CFileLoader` | `0x652518` |
| `RpWorldStreamRead` | `—` | `0x3b8af0` |
| `RwTexDictionaryGtaStreamRead` | `—` | `0x7f82a8` |
| `_rpMatFXStreamReadTexture` | `—` | `0x359800` |
| `_rpClumpChunkInfoRead` | `—` | `0x3bc018` |
| `RwTexDictionaryGtaStreamRead1` | `—` | `0x7f835c` |
| `ClumpAtomicStreamRead` | `—` | `0x3bb6e8` |
| `RpGeometryStreamRead` | `—` | `0x3bd4f8` |
| `RwCameraStreamRead` | `—` | `0x36b668` |
| `RwTextureStreamRead` | `—` | `0x36c670` |
| `_rpMaterialListStreamRead` | `—` | `0x3bf32c` |
| `RpMaterialStreamRead` | `—` | `0x3be8f4` |
| `UVAnimRead` | `—` | `0x35ecbc` |
| `StartLoadClumpFile` | `CFileLoader` | `0x5d071c` |
| `RwTexDictionaryStreamRead` | `—` | `0x36cb98` |
| `_rwTextureChunkInfoRead` | `—` | `0x36cd98` |
| `_rpMaterialChunkInfoRead` | `—` | `0x3be830` |
| `RwTextureGtaStreamRead` | `—` | `0x7f8180` |
| `RwCameraChunkInfoRead` | `—` | `0x36b7bc` |
| `RtAnimAnimationRead` | `—` | `0x388010` |
| `RpClumpGtaStreamRead1` | `—` | `0x7f4a10` |
| `RwMatrixChunkInfoRead` | `—` | `0x37cf74` |
| `_rpPlaneSectorChunkInfoRead` | `—` | `0x3b980c` |
| `_rpGeometryChunkInfoRead` | `—` | `0x3bd870` |
| `_rpSkinGeometryNativeRead` | `—` | `0x35bddc` |
| `RpMTEffectDictStreamRead` | `—` | `0x358f28` |
| `_rwPluginRegistryReadDataChunks` | `—` | `0x380f84` |
| `LoadAtomicFile` | `CFileLoader` | `0x5d046c` |
| `RpClumpStreamRead` | `—` | `0x3bba10` |
| `_rpLightChunkInfoRead` | `—` | `0x3be140` |
| `LoadClumpFile` | `CFileLoader` | `0x5d054c` |
| `RwMatrixStreamRead` | `—` | `0x37d060` |
| `WorldSectorStreamRead` | `—` | `0x3b8ff0` |
| `_rpWorldSectorChunkInfoRead` | `—` | `0x3b9758` |
| `RpMTEffectStreamRead` | `—` | `0x35917c` |
| `RtDictSchemaStreamReadDict` | `—` | `0x38b444` |
| `RwImageStreamRead` | `—` | `0x372090` |
| `LoadTexDictionary` | `CFileLoader` | `0x65223c` |
| `LoadAtomicFile2Return` | `CFileLoader` | `0x5d01c4` |
| `PreInstanceClump` | `—` | `0x641bd0` |
| `LoadAtomicFile` | `CFileLoader` | `0x6524a0` |
| `ClumpAtomicGtaStreamRead` | `—` | `0x7f4904` |
| `_rwOpenGLNativeTextureRead` | `—` | `0x34022c` |
| `RpLightStreamRead` | `—` | `0x3bde34` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwStreamFindChunk` | `—` | `0x37c9f4` | `0x31d5ac` | No | No |  |

## Reference Graph

**Incoming:** 88 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x340260` | _rwOpenGLNativeTextureRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x358f58` | RpMTEffectDictStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x358ffc` | RpMTEffectDictStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3591ac` | RpMTEffectStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x359210` | RpMTEffectStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3596dc` | RpMTEffectFind | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x359840` | _rpMatFXStreamReadTexture | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x35be04` | _rpSkinGeometryNativeRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x35ed04` | UVAnimRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x36b68c` | RwCameraStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x36b7e4` | RwCameraChunkInfoRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x36bd54` | _rwFrameListStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x36c6a4` | RwTextureStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x36cbc0` | RwTexDictionaryStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x36cc4c` | RwTexDictionaryStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x36cdc0` | _rwTextureChunkInfoRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3720b8` | RwImageStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x37cfa0` | RwMatrixChunkInfoRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x37d090` | RwMatrixStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x380fb8` | _rwPluginRegistryReadDataChunks | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3812f0` | _rwPluginRegistrySkipDataChunks | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x388048` | RtAnimAnimationRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x38b470` | RtDictSchemaStreamReadDict | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x38b520` | RtDictSchemaStreamReadDict | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3b8b20` | RpWorldStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3b8d9c` | RpWorldStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3b8e28` | RpWorldStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3b8e74` | RpWorldStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3b9028` | WorldSectorStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3b94d4` | PlaneSectorStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3b9618` | PlaneSectorStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3b9664` | PlaneSectorStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3b96b4` | PlaneSectorStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3b9700` | PlaneSectorStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3b9780` | _rpWorldSectorChunkInfoRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3b9834` | _rpPlaneSectorChunkInfoRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3b98f0` | _rpWorldChunkInfoRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3bb720` | ClumpAtomicStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3bb8e8` | ClumpAtomicStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3bba44` | RpClumpStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3bbb00` | RpClumpStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3bbb28` | RpClumpStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3bbb40` | RpClumpStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3bbbd0` | RpClumpStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3bbcdc` | RpClumpStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3bbd48` | RpClumpStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3bbd80` | RpClumpStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3bbe08` | RpClumpStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3bbe40` | RpClumpStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3bc044` | _rpClumpChunkInfoRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3bd520` | RpGeometryStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3bd7d4` | RpGeometryStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3bd898` | _rpGeometryChunkInfoRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3bde5c` | RpLightStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3be168` | _rpLightChunkInfoRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3be858` | _rpMaterialChunkInfoRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3be91c` | RpMaterialStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3bea18` | RpMaterialStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3bf35c` | _rpMaterialListStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3bf454` | _rpMaterialListStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d01f4` | CFileLoader::LoadAtomicFile2Return | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d04d0` | CFileLoader::LoadAtomicFile | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d05a0` | CFileLoader::LoadClumpFile | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d0628` | CFileLoader::LoadClumpFile | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d0684` | CFileLoader::LoadClumpFile | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d075c` | CFileLoader::StartLoadClumpFile | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x641cb8` | PreInstanceClump | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x652274` | CFileLoader::LoadTexDictionary | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6524d0` | CFileLoader::LoadAtomicFile | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x652560` | CFileLoader::LoadClumpFile | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f4674` | RpClumpGtaStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f46b0` | RpClumpGtaStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f46d8` | RpClumpGtaStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f46f0` | RpClumpGtaStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f4750` | RpClumpGtaStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f47b8` | RpClumpGtaStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f4930` | ClumpAtomicGtaStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f49b8` | ClumpAtomicGtaStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f4a34` | RpClumpGtaStreamRead1 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f4a68` | RpClumpGtaStreamRead1 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f4a94` | RpClumpGtaStreamRead1 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f4ab4` | RpClumpGtaStreamRead1 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f4b58` | RpClumpGtaStreamRead1 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f4c2c` | RpClumpGtaStreamRead2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f4c9c` | RpClumpGtaStreamRead2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f81a8` | RwTextureGtaStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f82c8` | RwTexDictionaryGtaStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f8388` | RwTexDictionaryGtaStreamRead1 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93f000` | — | RwStreamFindChunk | — | DATA | Yes | Yes |
