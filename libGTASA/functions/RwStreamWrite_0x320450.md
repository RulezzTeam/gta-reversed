# Function: `RwStreamWrite`

| Property | Value |
| -------- | ----- |
| **Address** | `0x320450` |
| **Signature** | `RwStream * RwStreamWrite(RwStream * stream, void * buffer, RwUInt32 length)` |
| **Return Type** | `RwStream *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x320450` .. `0x32045f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x320450
 * Signature: RwStream * RwStreamWrite(RwStream * stream, void * buffer, RwUInt32 length)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwStreamWrite @ 0x380a84 | (global)
 * TYPE: RwStream * | RwStream
 * TYPE: void * | void
 * TYPE: typedef RwUInt32 dword | typedef RwUInt32 dword
 */

RwStream * RwStreamWrite(RwStream *stream,void *buffer,RwUInt32 length)

{
  RwStream *pRVar1;
  
  pRVar1 = RwStreamWrite(stream,buffer,length);
  return pRVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32045c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x380a84, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x32045c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| stream | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| buffer | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| length | (register, 0x4010, 4) | ? | — | 11 | 11 | 0 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| stream | RwStream * | 1 |
| buffer | void * | 1 |
| length | typedef RwUInt32 dword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| stream | RwStream * | (register, 0x4000, 8) |
| pRVar1 | RwStream * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 4 | Edges: 5

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x320450 | — |
| stmt_0 | StmtNode | call | 0x32045c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x380a84, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x32045c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32045c | (register, 0x4000, 8) = (ram, 0x380a84, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 4)) | (register, 0x4000, 8) | (ram, 0x380a84, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x32045c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x320450\n0x32045c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x320450 | 0x32045c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x320450\n0x32045f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x320450 | 0x32045f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | stream | RwStream * |
| parameter | buffer | void * |
| parameter | length | typedef RwUInt32 dword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x380a84, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RwStreamWrite["RwStreamWrite"]
    RpMTEffectDictStreamWrite_caller["RpMTEffectDictStreamWrite"]
    RpMTEffectDictStreamWrite_caller --> RwStreamWrite
    RpWorldStreamWrite_caller["RpWorldStreamWrite"]
    RpWorldStreamWrite_caller --> RwStreamWrite
    MultiTextureStreamWrite_caller["MultiTextureStreamWrite"]
    MultiTextureStreamWrite_caller --> RwStreamWrite
    NodeNameStreamWrite_caller["NodeNameStreamWrite"]
    NodeNameStreamWrite_caller --> RwStreamWrite
    _rwStreamWriteVersionedChunkHeader_caller["_rwStreamWriteVersionedChunkHeader"]
    _rwStreamWriteVersionedChunkHeader_caller --> RwStreamWrite
    RpClumpStreamWrite_caller["RpClumpStreamWrite"]
    RpClumpStreamWrite_caller --> RwStreamWrite
    BreakableStreamWrite_caller["BreakableStreamWrite"]
    BreakableStreamWrite_caller --> RwStreamWrite
    _rwStringStreamWrite_caller["_rwStringStreamWrite"]
    _rwStringStreamWrite_caller --> RwStreamWrite
    PipelineStreamWrite_caller["PipelineStreamWrite"]
    PipelineStreamWrite_caller --> RwStreamWrite
    PlaneSectorStreamWrite_caller["PlaneSectorStreamWrite"]
    PlaneSectorStreamWrite_caller --> RwStreamWrite
    RwStreamWriteReal_caller["RwStreamWriteReal"]
    RwStreamWriteReal_caller --> RwStreamWrite
    RwStreamWriteInt32_caller["RwStreamWriteInt32"]
    RwStreamWriteInt32_caller --> RwStreamWrite
    RpGeometryStreamWrite_caller["RpGeometryStreamWrite"]
    RpGeometryStreamWrite_caller --> RwStreamWrite
    UVAnimWrite_caller["UVAnimWrite"]
    UVAnimWrite_caller --> RwStreamWrite
    RwCameraStreamWrite_caller["RwCameraStreamWrite"]
    RwCameraStreamWrite_caller --> RwStreamWrite
    RpMTEffectStreamWrite_caller["RpMTEffectStreamWrite"]
    RpMTEffectStreamWrite_caller --> RwStreamWrite
    _rwOpenGLNativeTextureWrite_caller["_rwOpenGLNativeTextureWrite"]
    _rwOpenGLNativeTextureWrite_caller --> RwStreamWrite
    WorldSectorStreamWrite_caller["WorldSectorStreamWrite"]
    WorldSectorStreamWrite_caller --> RwStreamWrite
    RwTexDictionaryStreamWrite_caller["RwTexDictionaryStreamWrite"]
    RwTexDictionaryStreamWrite_caller --> RwStreamWrite
    pluginSpecMatStreamWriteCB_caller["pluginSpecMatStreamWriteCB"]
    pluginSpecMatStreamWriteCB_caller --> RwStreamWrite
    _rpUVAnimCustomDataStreamWrite_caller["_rpUVAnimCustomDataStreamWrite"]
    _rpUVAnimCustomDataStreamWrite_caller --> RwStreamWrite
    pluginExtraVertColourStreamWriteCB_caller["pluginExtraVertColourStreamWriteCB"]
    pluginExtraVertColourStreamWriteCB_caller --> RwStreamWrite
    RtBMPImageWrite_caller["RtBMPImageWrite"]
    RtBMPImageWrite_caller --> RwStreamWrite
    _rpGeometryNativeWrite_caller["_rpGeometryNativeWrite"]
    _rpGeometryNativeWrite_caller --> RwStreamWrite
    RpMaterialStreamWrite_caller["RpMaterialStreamWrite"]
    RpMaterialStreamWrite_caller --> RwStreamWrite
    _rpSkinGeometryNativeWrite_caller["_rpSkinGeometryNativeWrite"]
    _rpSkinGeometryNativeWrite_caller --> RwStreamWrite
    RwTextureStreamWrite_caller["RwTextureStreamWrite"]
    RwTextureStreamWrite_caller --> RwStreamWrite
    _rwFrameListStreamWrite_caller["_rwFrameListStreamWrite"]
    _rwFrameListStreamWrite_caller --> RwStreamWrite
    SkinGeometryWrite_caller["SkinGeometryWrite"]
    SkinGeometryWrite_caller --> RwStreamWrite
    RtTileRender_caller["RtTileRender"]
    RtTileRender_caller --> RwStreamWrite
    RwStreamWriteInt16_caller["RwStreamWriteInt16"]
    RwStreamWriteInt16_caller --> RwStreamWrite
    RpLightStreamWrite_caller["RpLightStreamWrite"]
    RpLightStreamWrite_caller --> RwStreamWrite
    RwImageStreamWrite_caller["RwImageStreamWrite"]
    RwImageStreamWrite_caller --> RwStreamWrite
    ClumpAtomicStreamWrite_caller["ClumpAtomicStreamWrite"]
    ClumpAtomicStreamWrite_caller --> RwStreamWrite
    RwMatrixStreamWrite_caller["RwMatrixStreamWrite"]
    RwMatrixStreamWrite_caller --> RwStreamWrite
    RtTileDefaultArchive_caller["RtTileDefaultArchive"]
    RtTileDefaultArchive_caller --> RwStreamWrite
    _rpMeshWrite_caller["_rpMeshWrite"]
    _rpMeshWrite_caller --> RwStreamWrite
    _rpSkinSplitDataStreamWrite_caller["_rpSkinSplitDataStreamWrite"]
    _rpSkinSplitDataStreamWrite_caller --> RwStreamWrite
    pluginEnvMatStreamWriteCB_caller["pluginEnvMatStreamWriteCB"]
    pluginEnvMatStreamWriteCB_caller --> RwStreamWrite
    PNGWrite_caller["PNGWrite"]
    PNGWrite_caller --> RwStreamWrite
    RtDictStreamWrite_caller["RtDictStreamWrite"]
    RtDictStreamWrite_caller --> RwStreamWrite
    RwStreamWrite_callee["RwStreamWrite"]
    RwStreamWrite -->|"call"| RwStreamWrite_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RpMTEffectDictStreamWrite` | `—` | `0x358cd4` |
| `RpWorldStreamWrite` | `—` | `0x3b84fc` |
| `MultiTextureStreamWrite` | `—` | `0x358124` |
| `NodeNameStreamWrite` | `—` | `0x674170` |
| `_rwStreamWriteVersionedChunkHeader` | `—` | `0x37c9ac` |
| `RpClumpStreamWrite` | `—` | `0x3bb23c` |
| `BreakableStreamWrite` | `—` | `0x639408` |
| `_rwStringStreamWrite` | `—` | `0x36c028` |
| `PipelineStreamWrite` | `—` | `0x67432c` |
| `PlaneSectorStreamWrite` | `—` | `0x3b895c` |
| `RwStreamWriteReal` | `—` | `0x37cb34` |
| `RwStreamWriteInt32` | `—` | `0x37cbe4` |
| `RpGeometryStreamWrite` | `—` | `0x3bd130` |
| `UVAnimWrite` | `—` | `0x35ee80` |
| `RwCameraStreamWrite` | `—` | `0x36b524` |
| `RpMTEffectStreamWrite` | `—` | `0x358e2c` |
| `_rwOpenGLNativeTextureWrite` | `—` | `0x3400d4` |
| `WorldSectorStreamWrite` | `—` | `0x3b86e4` |
| `RwTexDictionaryStreamWrite` | `—` | `0x36c988` |
| `pluginSpecMatStreamWriteCB` | `CCustomCarEnvMapPipeline` | `0x48e8a0` |
| `_rpUVAnimCustomDataStreamWrite` | `—` | `0x35f1d8` |
| `pluginExtraVertColourStreamWriteCB` | `CCustomBuildingDNPipeline` | `0x48c2c4` |
| `RtBMPImageWrite` | `—` | `0x389ddc` |
| `_rpGeometryNativeWrite` | `—` | `0x3c9c54` |
| `RpMaterialStreamWrite` | `—` | `0x3beb9c` |
| `_rpSkinGeometryNativeWrite` | `—` | `0x35bd28` |
| `RwTextureStreamWrite` | `—` | `0x36c4a4` |
| `_rwFrameListStreamWrite` | `—` | `0x36bac4` |
| `SkinGeometryWrite` | `—` | `0x35dd1c` |
| `RtTileRender` | `—` | `0x3b7990` |
| `RwStreamWriteInt16` | `—` | `0x37cc08` |
| `RpLightStreamWrite` | `—` | `0x3bdd00` |
| `RwImageStreamWrite` | `—` | `0x3722a0` |
| `ClumpAtomicStreamWrite` | `—` | `0x3bb0c4` |
| `RwMatrixStreamWrite` | `—` | `0x37cdd0` |
| `RtTileDefaultArchive` | `—` | `0x3b7ffc` |
| `_rpMeshWrite` | `—` | `0x3bfbcc` |
| `_rpSkinSplitDataStreamWrite` | `—` | `0x35b8c8` |
| `pluginEnvMatStreamWriteCB` | `CCustomCarEnvMapPipeline` | `0x48e418` |
| `PNGWrite` | `—` | `0x3ad8a4` |
| `RtDictStreamWrite` | `—` | `0x38b560` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwStreamWrite` | `—` | `0x380a84` | `0x32045c` | No | No |  |

## Reference Graph

**Incoming:** 81 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x3b7d88` | RtTileRender | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x34017c` | _rwOpenGLNativeTextureWrite | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3401c4` | _rwOpenGLNativeTextureWrite | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3401d8` | _rwOpenGLNativeTextureWrite | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3401ec` | _rwOpenGLNativeTextureWrite | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x358190` | MultiTextureStreamWrite | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3581a8` | MultiTextureStreamWrite | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x358dd4` | RpMTEffectDictStreamWrite | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x358ee0` | RpMTEffectStreamWrite | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x35b93c` | _rpSkinSplitDataStreamWrite | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x35bdc0` | _rpSkinGeometryNativeWrite | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x35dd8c` | SkinGeometryWrite | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x35ef94` | UVAnimWrite | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x35efb0` | UVAnimWrite | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x35efcc` | UVAnimWrite | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x35efe8` | UVAnimWrite | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x35f004` | UVAnimWrite | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x35f020` | UVAnimWrite | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x35f03c` | UVAnimWrite | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x35f058` | UVAnimWrite | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x35f1f8` | _rpUVAnimCustomDataStreamWrite | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x36b62c` | RwCameraStreamWrite | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x36bba4` | _rwFrameListStreamWrite | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x36bca0` | _rwFrameListStreamWrite | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x36c09c` | _rwStringStreamWrite | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x36c59c` | RwTextureStreamWrite | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x36c5e8` | RwTextureStreamWrite | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x36c634` | RwTextureStreamWrite | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x36ca54` | RwTexDictionaryStreamWrite | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x372334` | RwImageStreamWrite | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x37234c` | RwImageStreamWrite | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x37236c` | RwImageStreamWrite | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x37c9e0` | _rwStreamWriteVersionedChunkHeader | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x37cb94` | RwStreamWriteReal | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x37cbf4` | RwStreamWriteInt32 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x37cc18` | RwStreamWriteInt16 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x37cf14` | RwMatrixStreamWrite | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x389e38` | RtBMPImageWrite | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x389e50` | RtBMPImageWrite | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x389eac` | RtBMPImageWrite | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x389ec0` | RtBMPImageWrite | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x389f2c` | RtBMPImageWrite | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x389f44` | RtBMPImageWrite | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x38a0fc` | RtBMPImageWrite | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x38a130` | RtBMPImageWrite | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x38a150` | RtBMPImageWrite | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x38b660` | RtDictStreamWrite | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3b8128` | RtTileDefaultArchive | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3b8660` | RpWorldStreamWrite | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3b8864` | WorldSectorStreamWrite | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3b88a8` | WorldSectorStreamWrite | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3b88c4` | WorldSectorStreamWrite | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3b8a58` | PlaneSectorStreamWrite | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3bb1e4` | ClumpAtomicStreamWrite | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3bb350` | RpClumpStreamWrite | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3bb444` | RpClumpStreamWrite | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3bd2ec` | RpGeometryStreamWrite | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3bd314` | RpGeometryStreamWrite | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3bd3ac` | RpGeometryStreamWrite | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3bd438` | RpGeometryStreamWrite | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3bddf8` | RpLightStreamWrite | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3bec74` | RpMaterialStreamWrite | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3bfd9c` | _rpMeshWrite | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ca928` | _rpGeometryNativeWrite | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48c2f4` | CCustomBuildingDNPipeline::pluginExtraVertColourStreamWriteCB | CCustomBuildingDNPipeline | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48c30c` | CCustomBuildingDNPipeline::pluginExtraVertColourStreamWriteCB | CCustomBuildingDNPipeline | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48e4a0` | CCustomCarEnvMapPipeline::pluginEnvMatStreamWriteCB | CCustomCarEnvMapPipeline | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48e918` | CCustomCarEnvMapPipeline::pluginSpecMatStreamWriteCB | CCustomCarEnvMapPipeline | UNCONDITIONAL_CALL | Yes | Yes |
| `0x639430` | BreakableStreamWrite | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x639448` | BreakableStreamWrite | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x639460` | BreakableStreamWrite | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x639474` | BreakableStreamWrite | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x639488` | BreakableStreamWrite | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6394a0` | BreakableStreamWrite | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6394b4` | BreakableStreamWrite | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6394c8` | BreakableStreamWrite | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6394dc` | BreakableStreamWrite | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6394f4` | BreakableStreamWrite | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x674194` | NodeNameStreamWrite | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x674350` | PipelineStreamWrite | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ad8b0` | PNGWrite | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | RwStreamWrite | — | DATA | Yes | Yes |
