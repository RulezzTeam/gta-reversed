# Function: `RwStreamSkip`

| Property | Value |
| -------- | ----- |
| **Address** | `0x325310` |
| **Signature** | `RwStream * RwStreamSkip(RwStream * stream, RwUInt32 offset)` |
| **Return Type** | `RwStream *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x325310` .. `0x32531f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x325310
 * Signature: RwStream * RwStreamSkip(RwStream * stream, RwUInt32 offset)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwStreamSkip @ 0x380c40 | (global)
 * TYPE: RwStream * | RwStream
 * TYPE: typedef RwUInt32 dword | typedef RwUInt32 dword
 */

RwStream * RwStreamSkip(RwStream *stream,RwUInt32 offset)

{
  RwStream *pRVar1;
  
  pRVar1 = RwStreamSkip(stream,offset);
  return pRVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32531c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x380c40, 8), (register, 0x4000, 8), (register, 0x4008, 4)` | Direct function call |
| 1 | `0x32531c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| stream | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| offset | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| stream | RwStream * | 1 |
| offset | typedef RwUInt32 dword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| stream | RwStream * | (register, 0x4000, 8) |
| pRVar1 | RwStream * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x325310 | — |
| stmt_0 | StmtNode | call | 0x32531c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x380c40, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x32531c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32531c | (register, 0x4000, 8) = (ram, 0x380c40, 8)((register, 0x4000, 8), (register, 0x4008, 4)) | (register, 0x4000, 8) | (ram, 0x380c40, 8), (register, 0x4000, 8), (register, 0x4008, 4) | inferred |
| 1 | 0x32531c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x325310\n0x32531c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x325310 | 0x32531c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x325310\n0x32531f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x325310 | 0x32531f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | stream | RwStream * |
| parameter | offset | typedef RwUInt32 dword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x380c40, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RwStreamSkip["RwStreamSkip"]
    _rwOpenGLNativeTextureReadD3D8_caller["_rwOpenGLNativeTextureReadD3D8"]
    _rwOpenGLNativeTextureReadD3D8_caller --> RwStreamSkip
    RwCameraChunkInfoRead_caller["RwCameraChunkInfoRead"]
    RwCameraChunkInfoRead_caller --> RwStreamSkip
    _rpWorldSectorChunkInfoRead_caller["_rpWorldSectorChunkInfoRead"]
    _rpWorldSectorChunkInfoRead_caller --> RwStreamSkip
    _rwPluginRegistrySkipDataChunks_caller["_rwPluginRegistrySkipDataChunks"]
    _rwPluginRegistrySkipDataChunks_caller --> RwStreamSkip
    _rwOpenGLNativeTextureReadXBOX_caller["_rwOpenGLNativeTextureReadXBOX"]
    _rwOpenGLNativeTextureReadXBOX_caller --> RwStreamSkip
    SkinAtomicRead_caller["SkinAtomicRead"]
    SkinAtomicRead_caller --> RwStreamSkip
    RwStreamFindChunk_caller["RwStreamFindChunk"]
    RwStreamFindChunk_caller --> RwStreamSkip
    RpGeometry2dEffectStreamRead_caller["RpGeometry2dEffectStreamRead"]
    RpGeometry2dEffectStreamRead_caller --> RwStreamSkip
    SkinGeometryRead_caller["SkinGeometryRead"]
    SkinGeometryRead_caller --> RwStreamSkip
    RwMatrixChunkInfoRead_caller["RwMatrixChunkInfoRead"]
    RwMatrixChunkInfoRead_caller --> RwStreamSkip
    _rpPlaneSectorChunkInfoRead_caller["_rpPlaneSectorChunkInfoRead"]
    _rpPlaneSectorChunkInfoRead_caller --> RwStreamSkip
    _rpGeometryChunkInfoRead_caller["_rpGeometryChunkInfoRead"]
    _rpGeometryChunkInfoRead_caller --> RwStreamSkip
    LoadCutsceneData_postload_caller["LoadCutsceneData_postload"]
    LoadCutsceneData_postload_caller --> RwStreamSkip
    RwImageStreamRead_caller["RwImageStreamRead"]
    RwImageStreamRead_caller --> RwStreamSkip
    RtBMPImageRead_caller["RtBMPImageRead"]
    RtBMPImageRead_caller --> RwStreamSkip
    _rwStringStreamFindAndRead_caller["_rwStringStreamFindAndRead"]
    _rwStringStreamFindAndRead_caller --> RwStreamSkip
    LoadCutsceneData_preload_caller["LoadCutsceneData_preload"]
    LoadCutsceneData_preload_caller --> RwStreamSkip
    RpClumpGtaStreamRead2_caller["RpClumpGtaStreamRead2"]
    RpClumpGtaStreamRead2_caller --> RwStreamSkip
    _rwPluginRegistryReadDataChunks_caller["_rwPluginRegistryReadDataChunks"]
    _rwPluginRegistryReadDataChunks_caller --> RwStreamSkip
    _rwTextureChunkInfoRead_caller["_rwTextureChunkInfoRead"]
    _rwTextureChunkInfoRead_caller --> RwStreamSkip
    _rpLightChunkInfoRead_caller["_rpLightChunkInfoRead"]
    _rpLightChunkInfoRead_caller --> RwStreamSkip
    RwTexDictionaryGtaStreamRead2_caller["RwTexDictionaryGtaStreamRead2"]
    RwTexDictionaryGtaStreamRead2_caller --> RwStreamSkip
    RwStreamSkip_callee["RwStreamSkip"]
    RwStreamSkip -->|"call"| RwStreamSkip_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_rwOpenGLNativeTextureReadD3D8` | `—` | `0x343444` |
| `RwCameraChunkInfoRead` | `—` | `0x36b7bc` |
| `_rpWorldSectorChunkInfoRead` | `—` | `0x3b9758` |
| `_rwPluginRegistrySkipDataChunks` | `—` | `0x3812c8` |
| `_rwOpenGLNativeTextureReadXBOX` | `—` | `0x3476a0` |
| `SkinAtomicRead` | `—` | `0x35d66c` |
| `RwStreamFindChunk` | `—` | `0x37c9f4` |
| `RpGeometry2dEffectStreamRead` | `—` | `0x7c0e18` |
| `SkinGeometryRead` | `—` | `0x35da5c` |
| `RwMatrixChunkInfoRead` | `—` | `0x37cf74` |
| `_rpPlaneSectorChunkInfoRead` | `—` | `0x3b980c` |
| `_rpGeometryChunkInfoRead` | `—` | `0x3bd870` |
| `LoadCutsceneData_postload` | `CCutsceneMgr` | `0x64f3e8` |
| `RwImageStreamRead` | `—` | `0x372090` |
| `RtBMPImageRead` | `—` | `0x389034` |
| `_rwStringStreamFindAndRead` | `—` | `0x36c0b8` |
| `LoadCutsceneData_preload` | `CCutsceneMgr` | `0x64e744` |
| `RpClumpGtaStreamRead2` | `—` | `0x7f4bbc` |
| `_rwPluginRegistryReadDataChunks` | `—` | `0x380f84` |
| `_rwTextureChunkInfoRead` | `—` | `0x36cd98` |
| `_rpLightChunkInfoRead` | `—` | `0x3be140` |
| `RwTexDictionaryGtaStreamRead2` | `—` | `0x7f8450` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwStreamSkip` | `—` | `0x380c40` | `0x32531c` | No | No |  |

## Reference Graph

**Incoming:** 24 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x389400` | RtBMPImageRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3437f0` | _rwOpenGLNativeTextureReadD3D8 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x347980` | _rwOpenGLNativeTextureReadXBOX | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x35d6a8` | SkinAtomicRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x35d6f8` | SkinAtomicRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x35d73c` | SkinAtomicRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x35dbb0` | SkinGeometryRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x36b820` | RwCameraChunkInfoRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x36c128` | _rwStringStreamFindAndRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x36cdf8` | _rwTextureChunkInfoRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x372254` | RwImageStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x37ca90` | RwStreamFindChunk | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x37cfe4` | RwMatrixChunkInfoRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x381050` | _rwPluginRegistryReadDataChunks | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x381328` | _rwPluginRegistrySkipDataChunks | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3b97c8` | _rpWorldSectorChunkInfoRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3b9874` | _rpPlaneSectorChunkInfoRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3bd8c8` | _rpGeometryChunkInfoRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3be1a8` | _rpLightChunkInfoRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64ea80` | CCutsceneMgr::LoadCutsceneData_preload | CCutsceneMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64f4a0` | CCutsceneMgr::LoadCutsceneData_postload | CCutsceneMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f4bf8` | RpClumpGtaStreamRead2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f8478` | RwTexDictionaryGtaStreamRead2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c12d4` | RpGeometry2dEffectStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | RwStreamSkip | — | DATA | Yes | Yes |
