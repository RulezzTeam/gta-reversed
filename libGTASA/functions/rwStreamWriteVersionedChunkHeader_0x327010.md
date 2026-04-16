# Function: `_rwStreamWriteVersionedChunkHeader`

| Property | Value |
| -------- | ----- |
| **Address** | `0x327010` |
| **Signature** | `RwStream * _rwStreamWriteVersionedChunkHeader(RwStream * stream, RwInt32 type, RwInt32 size, RwUInt32 version, RwUInt32 buildNum)` |
| **Return Type** | `RwStream *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x327010` .. `0x32701f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x327010
 * Signature: RwStream * _rwStreamWriteVersionedChunkHeader(RwStream * stream, RwInt32 type, RwInt32 size, RwUInt32 version, RwUInt32 buildNum)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _rwStreamWriteVersionedChunkHeader @ 0x37c9ac | (global)
 * TYPE: RwStream * | RwStream
 * TYPE: typedef RwUInt32 dword | typedef RwUInt32 dword
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 */

RwStream *
_rwStreamWriteVersionedChunkHeader
          (RwStream *stream,RwInt32 type,RwInt32 size,RwUInt32 version,RwUInt32 buildNum)

{
  RwStream *pRVar1;
  
  pRVar1 = _rwStreamWriteVersionedChunkHeader(stream,type,size,version,buildNum);
  return pRVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32701c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x37c9ac, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 1 | `0x32701c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pRVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |
| version | (register, 0x4018, 4) | ? | — | 11 | 11 | 0 |
| buildNum | (register, 0x4020, 4) | ? | — | 11 | 11 | 0 |
| stream | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| type | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| size | (register, 0x4010, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| version | typedef RwUInt32 dword | 1 |
| buildNum | typedef RwUInt32 dword | 1 |
| stream | RwStream * | 1 |
| type | typedef RwInt32 sdword | 1 |
| size | typedef RwInt32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pRVar1 | RwStream * | (register, 0x4000, 8) |
| stream | RwStream * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 6 | Edges: 7

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x327010 | — |
| stmt_0 | StmtNode | call | 0x32701c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x37c9ac, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x32701c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32701c | (register, 0x4000, 8) = (ram, 0x37c9ac, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4010, 4), (register, 0x4018, 4), (register, 0x4020, 4)) | (register, 0x4000, 8) | (ram, 0x37c9ac, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 1 | 0x32701c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x327010\n0x32701c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x327010 | 0x32701c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x327010\n0x32701f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x327010 | 0x32701f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | version | typedef RwUInt32 dword |
| parameter | buildNum | typedef RwUInt32 dword |
| parameter | stream | RwStream * |
| parameter | type | typedef RwInt32 sdword |
| parameter | size | typedef RwInt32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x37c9ac, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    _rwStreamWriteVersionedChunkHeader["_rwStreamWriteVersionedChunkHeader"]
    RpMTEffectDictStreamWrite_caller["RpMTEffectDictStreamWrite"]
    RpMTEffectDictStreamWrite_caller --> _rwStreamWriteVersionedChunkHeader
    RpWorldStreamWrite_caller["RpWorldStreamWrite"]
    RpWorldStreamWrite_caller --> _rwStreamWriteVersionedChunkHeader
    RtAnimAnimationStreamWrite_caller["RtAnimAnimationStreamWrite"]
    RtAnimAnimationStreamWrite_caller --> _rwStreamWriteVersionedChunkHeader
    writeNativeTexture_caller["writeNativeTexture"]
    writeNativeTexture_caller --> _rwStreamWriteVersionedChunkHeader
    RpClumpStreamWrite_caller["RpClumpStreamWrite"]
    RpClumpStreamWrite_caller --> _rwStreamWriteVersionedChunkHeader
    _rwStringStreamWrite_caller["_rwStringStreamWrite"]
    _rwStringStreamWrite_caller --> _rwStreamWriteVersionedChunkHeader
    PlaneSectorStreamWrite_caller["PlaneSectorStreamWrite"]
    PlaneSectorStreamWrite_caller --> _rwStreamWriteVersionedChunkHeader
    RpGeometryStreamWrite_caller["RpGeometryStreamWrite"]
    RpGeometryStreamWrite_caller --> _rwStreamWriteVersionedChunkHeader
    UVAnimWrite_caller["UVAnimWrite"]
    UVAnimWrite_caller --> _rwStreamWriteVersionedChunkHeader
    RwCameraStreamWrite_caller["RwCameraStreamWrite"]
    RwCameraStreamWrite_caller --> _rwStreamWriteVersionedChunkHeader
    RpMTEffectStreamWrite_caller["RpMTEffectStreamWrite"]
    RpMTEffectStreamWrite_caller --> _rwStreamWriteVersionedChunkHeader
    _rwOpenGLNativeTextureWrite_caller["_rwOpenGLNativeTextureWrite"]
    _rwOpenGLNativeTextureWrite_caller --> _rwStreamWriteVersionedChunkHeader
    WorldSectorStreamWrite_caller["WorldSectorStreamWrite"]
    WorldSectorStreamWrite_caller --> _rwStreamWriteVersionedChunkHeader
    RwTexDictionaryStreamWrite_caller["RwTexDictionaryStreamWrite"]
    RwTexDictionaryStreamWrite_caller --> _rwStreamWriteVersionedChunkHeader
    RpMaterialStreamWrite_caller["RpMaterialStreamWrite"]
    RpMaterialStreamWrite_caller --> _rwStreamWriteVersionedChunkHeader
    _rpSkinGeometryNativeWrite_caller["_rpSkinGeometryNativeWrite"]
    _rpSkinGeometryNativeWrite_caller --> _rwStreamWriteVersionedChunkHeader
    RwTextureStreamWrite_caller["RwTextureStreamWrite"]
    RwTextureStreamWrite_caller --> _rwStreamWriteVersionedChunkHeader
    _rwFrameListStreamWrite_caller["_rwFrameListStreamWrite"]
    _rwFrameListStreamWrite_caller --> _rwStreamWriteVersionedChunkHeader
    _rwPluginRegistryWriteDataChunks_caller["_rwPluginRegistryWriteDataChunks"]
    _rwPluginRegistryWriteDataChunks_caller --> _rwStreamWriteVersionedChunkHeader
    RpLightStreamWrite_caller["RpLightStreamWrite"]
    RpLightStreamWrite_caller --> _rwStreamWriteVersionedChunkHeader
    _rpMaterialListStreamWrite_caller["_rpMaterialListStreamWrite"]
    _rpMaterialListStreamWrite_caller --> _rwStreamWriteVersionedChunkHeader
    RwImageStreamWrite_caller["RwImageStreamWrite"]
    RwImageStreamWrite_caller --> _rwStreamWriteVersionedChunkHeader
    ClumpAtomicStreamWrite_caller["ClumpAtomicStreamWrite"]
    ClumpAtomicStreamWrite_caller --> _rwStreamWriteVersionedChunkHeader
    RwMatrixStreamWrite_caller["RwMatrixStreamWrite"]
    RwMatrixStreamWrite_caller --> _rwStreamWriteVersionedChunkHeader
    RtDictStreamWrite_caller["RtDictStreamWrite"]
    RtDictStreamWrite_caller --> _rwStreamWriteVersionedChunkHeader
    _rwStreamWriteVersionedChunkHeader_callee["_rwStreamWriteVersionedChunkHeader"]
    _rwStreamWriteVersionedChunkHeader -->|"call"| _rwStreamWriteVersionedChunkHeader_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RpMTEffectDictStreamWrite` | `—` | `0x358cd4` |
| `RpWorldStreamWrite` | `—` | `0x3b84fc` |
| `RtAnimAnimationStreamWrite` | `—` | `0x3882a0` |
| `writeNativeTexture` | `—` | `0x36cad0` |
| `RpClumpStreamWrite` | `—` | `0x3bb23c` |
| `_rwStringStreamWrite` | `—` | `0x36c028` |
| `PlaneSectorStreamWrite` | `—` | `0x3b895c` |
| `RpGeometryStreamWrite` | `—` | `0x3bd130` |
| `UVAnimWrite` | `—` | `0x35ee80` |
| `RwCameraStreamWrite` | `—` | `0x36b524` |
| `RpMTEffectStreamWrite` | `—` | `0x358e2c` |
| `_rwOpenGLNativeTextureWrite` | `—` | `0x3400d4` |
| `WorldSectorStreamWrite` | `—` | `0x3b86e4` |
| `RwTexDictionaryStreamWrite` | `—` | `0x36c988` |
| `RpMaterialStreamWrite` | `—` | `0x3beb9c` |
| `_rpSkinGeometryNativeWrite` | `—` | `0x35bd28` |
| `RwTextureStreamWrite` | `—` | `0x36c4a4` |
| `_rwFrameListStreamWrite` | `—` | `0x36bac4` |
| `_rwPluginRegistryWriteDataChunks` | `—` | `0x3811bc` |
| `RpLightStreamWrite` | `—` | `0x3bdd00` |
| `_rpMaterialListStreamWrite` | `—` | `0x3bf100` |
| `RwImageStreamWrite` | `—` | `0x3722a0` |
| `ClumpAtomicStreamWrite` | `—` | `0x3bb0c4` |
| `RwMatrixStreamWrite` | `—` | `0x37cdd0` |
| `RtDictStreamWrite` | `—` | `0x38b560` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rwStreamWriteVersionedChunkHeader` | `—` | `0x37c9ac` | `0x32701c` | No | No |  |

## Reference Graph

**Incoming:** 50 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x340150` | _rwOpenGLNativeTextureWrite | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x358d6c` | RpMTEffectDictStreamWrite | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x358d8c` | RpMTEffectDictStreamWrite | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x358eac` | RpMTEffectStreamWrite | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x358ecc` | RpMTEffectStreamWrite | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x35bd78` | _rpSkinGeometryNativeWrite | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x35ef60` | UVAnimWrite | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x36b56c` | RwCameraStreamWrite | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x36b58c` | RwCameraStreamWrite | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x36bb50` | _rwFrameListStreamWrite | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x36bb7c` | _rwFrameListStreamWrite | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x36c088` | _rwStringStreamWrite | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x36c534` | RwTextureStreamWrite | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x36c554` | RwTextureStreamWrite | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x36c5d4` | RwTextureStreamWrite | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x36c620` | RwTextureStreamWrite | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x36c9fc` | RwTexDictionaryStreamWrite | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x36ca1c` | RwTexDictionaryStreamWrite | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x36cb40` | writeNativeTexture | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3722ec` | RwImageStreamWrite | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x37230c` | RwImageStreamWrite | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x37ce4c` | RwMatrixStreamWrite | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x37ce6c` | RwMatrixStreamWrite | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x38122c` | _rwPluginRegistryWriteDataChunks | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x38127c` | _rwPluginRegistryWriteDataChunks | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3882e4` | RtAnimAnimationStreamWrite | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x38b5e4` | RtDictStreamWrite | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x38b604` | RtDictStreamWrite | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3b853c` | RpWorldStreamWrite | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3b855c` | RpWorldStreamWrite | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3b8784` | WorldSectorStreamWrite | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3b87e8` | WorldSectorStreamWrite | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3b89a8` | PlaneSectorStreamWrite | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3b89c8` | PlaneSectorStreamWrite | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3bb13c` | ClumpAtomicStreamWrite | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3bb15c` | ClumpAtomicStreamWrite | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3bb280` | RpClumpStreamWrite | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3bb2a0` | RpClumpStreamWrite | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3bb3fc` | RpClumpStreamWrite | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3bb41c` | RpClumpStreamWrite | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3bb508` | RpClumpStreamWrite | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3bb590` | RpClumpStreamWrite | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3bd16c` | RpGeometryStreamWrite | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3bd2a0` | RpGeometryStreamWrite | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3bdd48` | RpLightStreamWrite | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3bdd68` | RpLightStreamWrite | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3bebf8` | RpMaterialStreamWrite | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3bec18` | RpMaterialStreamWrite | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3bf1b8` | _rpMaterialListStreamWrite | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3bf1e0` | _rpMaterialListStreamWrite | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x944000` | — | _rwStreamWriteVersionedChunkHeader | — | DATA | Yes | Yes |
