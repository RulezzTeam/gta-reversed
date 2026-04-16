# Function: `RwStreamWriteInt32`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32e1b0` |
| **Signature** | `RwStream * RwStreamWriteInt32(RwStream * stream, RwInt32 * ints, RwUInt32 numBytes)` |
| **Return Type** | `RwStream *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32e1b0` .. `0x32e1bf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32e1b0
 * Signature: RwStream * RwStreamWriteInt32(RwStream * stream, RwInt32 * ints, RwUInt32 numBytes)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwStreamWriteInt32 @ 0x37cbe4 | (global)
 * TYPE: RwStream * | RwStream
 * TYPE: RwInt32 * | RwInt32
 * TYPE: typedef RwUInt32 dword | typedef RwUInt32 dword
 */

RwStream * RwStreamWriteInt32(RwStream *stream,RwInt32 *ints,RwUInt32 numBytes)

{
  RwStream *pRVar1;
  
  pRVar1 = RwStreamWriteInt32(stream,ints,numBytes);
  return pRVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32e1bc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x37cbe4, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x32e1bc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| stream | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| ints | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| numBytes | (register, 0x4010, 4) | ? | — | 11 | 11 | 0 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| stream | RwStream * | 1 |
| ints | RwInt32 * | 1 |
| numBytes | typedef RwUInt32 dword | 1 |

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
| block_0 | BlockNode | B0 | 0x32e1b0 | — |
| stmt_0 | StmtNode | call | 0x32e1bc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x37cbe4, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x32e1bc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32e1bc | (register, 0x4000, 8) = (ram, 0x37cbe4, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 4)) | (register, 0x4000, 8) | (ram, 0x37cbe4, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x32e1bc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32e1b0\n0x32e1bc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32e1b0 | 0x32e1bc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32e1b0\n0x32e1bf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32e1b0 | 0x32e1bf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | stream | RwStream * |
| parameter | ints | RwInt32 * |
| parameter | numBytes | typedef RwUInt32 dword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x37cbe4, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RwStreamWriteInt32["RwStreamWriteInt32"]
    MatFXWorldSectorStreamWrite_caller["MatFXWorldSectorStreamWrite"]
    MatFXWorldSectorStreamWrite_caller --> RwStreamWriteInt32
    _rpSkinGeometryNativeWrite_caller["_rpSkinGeometryNativeWrite"]
    _rpSkinGeometryNativeWrite_caller --> RwStreamWriteInt32
    MultiTextureStreamWrite_caller["MultiTextureStreamWrite"]
    MultiTextureStreamWrite_caller --> RwStreamWriteInt32
    RtAnimAnimationStreamWrite_caller["RtAnimAnimationStreamWrite"]
    RtAnimAnimationStreamWrite_caller --> RwStreamWriteInt32
    RpUVAnimKeyFrameStreamWrite_caller["RpUVAnimKeyFrameStreamWrite"]
    RpUVAnimKeyFrameStreamWrite_caller --> RwStreamWriteInt32
    _rpWriteAtomicRights_caller["_rpWriteAtomicRights"]
    _rpWriteAtomicRights_caller --> RwStreamWriteInt32
    RpClumpStreamWrite_caller["RpClumpStreamWrite"]
    RpClumpStreamWrite_caller --> RwStreamWriteInt32
    WriteStreamInfo_caller["WriteStreamInfo"]
    WriteStreamInfo_caller --> RwStreamWriteInt32
    MatFXMaterialStreamWrite_caller["MatFXMaterialStreamWrite"]
    MatFXMaterialStreamWrite_caller --> RwStreamWriteInt32
    _rpWriteWorldRights_caller["_rpWriteWorldRights"]
    _rpWriteWorldRights_caller --> RwStreamWriteInt32
    _rpWriteSectRights_caller["_rpWriteSectRights"]
    _rpWriteSectRights_caller --> RwStreamWriteInt32
    _rpMatFXStreamWriteTexture_caller["_rpMatFXStreamWriteTexture"]
    _rpMatFXStreamWriteTexture_caller --> RwStreamWriteInt32
    SkinGeometryWrite_caller["SkinGeometryWrite"]
    SkinGeometryWrite_caller --> RwStreamWriteInt32
    HAnimWrite_caller["HAnimWrite"]
    HAnimWrite_caller --> RwStreamWriteInt32
    UVAnimWrite_caller["UVAnimWrite"]
    UVAnimWrite_caller --> RwStreamWriteInt32
    _rpMaterialListStreamWrite_caller["_rpMaterialListStreamWrite"]
    _rpMaterialListStreamWrite_caller --> RwStreamWriteInt32
    RpHAnimKeyFrameStreamWrite_caller["RpHAnimKeyFrameStreamWrite"]
    RpHAnimKeyFrameStreamWrite_caller --> RwStreamWriteInt32
    _rpUVAnimCustomDataStreamWrite_caller["_rpUVAnimCustomDataStreamWrite"]
    _rpUVAnimCustomDataStreamWrite_caller --> RwStreamWriteInt32
    RtBMPImageWrite_caller["RtBMPImageWrite"]
    RtBMPImageWrite_caller --> RwStreamWriteInt32
    _rpMeshWrite_caller["_rpMeshWrite"]
    _rpMeshWrite_caller --> RwStreamWriteInt32
    _rpGeometryNativeWrite_caller["_rpGeometryNativeWrite"]
    _rpGeometryNativeWrite_caller --> RwStreamWriteInt32
    MatFXAtomicStreamWrite_caller["MatFXAtomicStreamWrite"]
    MatFXAtomicStreamWrite_caller --> RwStreamWriteInt32
    _rpSkinSplitDataStreamWrite_caller["_rpSkinSplitDataStreamWrite"]
    _rpSkinSplitDataStreamWrite_caller --> RwStreamWriteInt32
    RwStreamWriteInt32_callee["RwStreamWriteInt32"]
    RwStreamWriteInt32 -->|"call"| RwStreamWriteInt32_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `MatFXWorldSectorStreamWrite` | `—` | `0x35aa94` |
| `_rpSkinGeometryNativeWrite` | `—` | `0x35bd28` |
| `MultiTextureStreamWrite` | `—` | `0x358124` |
| `RtAnimAnimationStreamWrite` | `—` | `0x3882a0` |
| `RpUVAnimKeyFrameStreamWrite` | `—` | `0x35fc7c` |
| `_rpWriteAtomicRights` | `—` | `0x3b9a98` |
| `RpClumpStreamWrite` | `—` | `0x3bb23c` |
| `WriteStreamInfo` | `_rpGeometryStreamBuilder` | `0x3cb4f8` |
| `MatFXMaterialStreamWrite` | `—` | `0x35a5a8` |
| `_rpWriteWorldRights` | `—` | `0x3b81a8` |
| `_rpWriteSectRights` | `—` | `0x3b8274` |
| `_rpMatFXStreamWriteTexture` | `—` | `0x35979c` |
| `SkinGeometryWrite` | `—` | `0x35dd1c` |
| `HAnimWrite` | `—` | `0x3551fc` |
| `UVAnimWrite` | `—` | `0x35ee80` |
| `_rpMaterialListStreamWrite` | `—` | `0x3bf100` |
| `RpHAnimKeyFrameStreamWrite` | `—` | `0x356e58` |
| `_rpUVAnimCustomDataStreamWrite` | `—` | `0x35f1d8` |
| `RtBMPImageWrite` | `—` | `0x389ddc` |
| `_rpMeshWrite` | `—` | `0x3bfbcc` |
| `_rpGeometryNativeWrite` | `—` | `0x3c9c54` |
| `MatFXAtomicStreamWrite` | `—` | `0x35a998` |
| `_rpSkinSplitDataStreamWrite` | `—` | `0x35b8c8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwStreamWriteInt32` | `—` | `0x37cbe4` | `0x32e1bc` | No | No |  |

## Reference Graph

**Incoming:** 68 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x3cb524` | _rpGeometryStreamBuilder::WriteStreamInfo | _rpGeometryStreamBuilder | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3cb540` | _rpGeometryStreamBuilder::WriteStreamInfo | _rpGeometryStreamBuilder | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3cb55c` | _rpGeometryStreamBuilder::WriteStreamInfo | _rpGeometryStreamBuilder | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3cb578` | _rpGeometryStreamBuilder::WriteStreamInfo | _rpGeometryStreamBuilder | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3cb594` | _rpGeometryStreamBuilder::WriteStreamInfo | _rpGeometryStreamBuilder | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3cb5b0` | _rpGeometryStreamBuilder::WriteStreamInfo | _rpGeometryStreamBuilder | UNCONDITIONAL_CALL | Yes | Yes |
| `0x355228` | HAnimWrite | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x35524c` | HAnimWrite | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x355274` | HAnimWrite | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x355288` | HAnimWrite | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3552a0` | HAnimWrite | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3552c8` | HAnimWrite | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3552e0` | HAnimWrite | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3552f8` | HAnimWrite | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x355328` | HAnimWrite | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x356eb8` | RpHAnimKeyFrameStreamWrite | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x358154` | MultiTextureStreamWrite | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3597c8` | _rpMatFXStreamWriteTexture | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x35a5e0` | MatFXMaterialStreamWrite | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x35a604` | MatFXMaterialStreamWrite | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x35a664` | MatFXMaterialStreamWrite | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x35a6a4` | MatFXMaterialStreamWrite | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x35a6dc` | MatFXMaterialStreamWrite | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x35a6f8` | MatFXMaterialStreamWrite | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x35a730` | MatFXMaterialStreamWrite | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x35a754` | MatFXMaterialStreamWrite | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x35a9bc` | MatFXAtomicStreamWrite | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x35aab8` | MatFXWorldSectorStreamWrite | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x35b8e8` | _rpSkinSplitDataStreamWrite | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x35b900` | _rpSkinSplitDataStreamWrite | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x35b914` | _rpSkinSplitDataStreamWrite | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x35bd8c` | _rpSkinGeometryNativeWrite | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x35bda8` | _rpSkinGeometryNativeWrite | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x35dd78` | SkinGeometryWrite | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x35dda0` | SkinGeometryWrite | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x35ef74` | UVAnimWrite | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x35f20c` | _rpUVAnimCustomDataStreamWrite | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x35fcac` | RpUVAnimKeyFrameStreamWrite | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x35fd18` | RpUVAnimKeyFrameStreamWrite | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3882f4` | RtAnimAnimationStreamWrite | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x388308` | RtAnimAnimationStreamWrite | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x38831c` | RtAnimAnimationStreamWrite | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x388330` | RtAnimAnimationStreamWrite | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x389e98` | RtBMPImageWrite | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x389ed8` | RtBMPImageWrite | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x389ef0` | RtBMPImageWrite | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x389f04` | RtBMPImageWrite | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x389f18` | RtBMPImageWrite | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x389f58` | RtBMPImageWrite | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x389f6c` | RtBMPImageWrite | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x389f80` | RtBMPImageWrite | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x389f94` | RtBMPImageWrite | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x389fa8` | RtBMPImageWrite | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x389fbc` | RtBMPImageWrite | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3b81c8` | _rpWriteWorldRights | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3b81e0` | _rpWriteWorldRights | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3b8294` | _rpWriteSectRights | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3b82ac` | _rpWriteSectRights | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3b9ab8` | _rpWriteAtomicRights | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3b9ad0` | _rpWriteAtomicRights | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3bb51c` | RpClumpStreamWrite | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3bb5a4` | RpClumpStreamWrite | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3bf1f4` | _rpMaterialListStreamWrite | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3bf260` | _rpMaterialListStreamWrite | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3bfc20` | _rpMeshWrite | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3bfc70` | _rpMeshWrite | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3bfd78` | _rpMeshWrite | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ca8e0` | _rpGeometryNativeWrite | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x948000` | — | RwStreamWriteInt32 | — | DATA | Yes | Yes |
