# Function: `RwStreamReadInt32`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32b0e0` |
| **Signature** | `RwStream * RwStreamReadInt32(RwStream * stream, RwInt32 * ints, RwUInt32 numBytes)` |
| **Return Type** | `RwStream *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32b0e0` .. `0x32b0ef` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32b0e0
 * Signature: RwStream * RwStreamReadInt32(RwStream * stream, RwInt32 * ints, RwUInt32 numBytes)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwStreamReadInt32 @ 0x37ccbc | (global)
 * TYPE: RwStream * | RwStream
 * TYPE: RwInt32 * | RwInt32
 * TYPE: typedef RwUInt32 dword | typedef RwUInt32 dword
 */

RwStream * RwStreamReadInt32(RwStream *stream,RwInt32 *ints,RwUInt32 numBytes)

{
  RwStream *pRVar1;
  
  pRVar1 = RwStreamReadInt32(stream,ints,numBytes);
  return pRVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32b0ec` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x37ccbc, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x32b0ec` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pRVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |
| stream | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| ints | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| numBytes | (register, 0x4010, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| stream | RwStream * | 1 |
| ints | RwInt32 * | 1 |
| numBytes | typedef RwUInt32 dword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pRVar1 | RwStream * | (register, 0x4000, 8) |
| stream | RwStream * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 4 | Edges: 5

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32b0e0 | — |
| stmt_0 | StmtNode | call | 0x32b0ec | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x37ccbc, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x32b0ec | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32b0ec | (register, 0x4000, 8) = (ram, 0x37ccbc, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 4)) | (register, 0x4000, 8) | (ram, 0x37ccbc, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x32b0ec | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32b0e0\n0x32b0ec"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32b0e0 | 0x32b0ec | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32b0e0\n0x32b0ef"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32b0e0 | 0x32b0ef | 4 |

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
| call_arg | callee: (ram, 0x37ccbc, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RwStreamReadInt32["RwStreamReadInt32"]
    _rpMeshRead_caller["_rpMeshRead"]
    _rpMeshRead_caller --> RwStreamReadInt32
    _rpGeometryNativeRead_caller["_rpGeometryNativeRead"]
    _rpGeometryNativeRead_caller --> RwStreamReadInt32
    _rpReadWorldRights_caller["_rpReadWorldRights"]
    _rpReadWorldRights_caller --> RwStreamReadInt32
    RpGeometry2dEffectStreamRead_caller["RpGeometry2dEffectStreamRead"]
    RpGeometry2dEffectStreamRead_caller --> RwStreamReadInt32
    _rpSkinSplitDataStreamRead_caller["_rpSkinSplitDataStreamRead"]
    _rpSkinSplitDataStreamRead_caller --> RwStreamReadInt32
    SkinGeometryRead_caller["SkinGeometryRead"]
    SkinGeometryRead_caller --> RwStreamReadInt32
    MultiTextureStreamRead_caller["MultiTextureStreamRead"]
    MultiTextureStreamRead_caller --> RwStreamReadInt32
    _rpSkinGeometryNativeRead_caller["_rpSkinGeometryNativeRead"]
    _rpSkinGeometryNativeRead_caller --> RwStreamReadInt32
    _rpReadSectRights_caller["_rpReadSectRights"]
    _rpReadSectRights_caller --> RwStreamReadInt32
    RtAnimAnimationStreamRead_caller["RtAnimAnimationStreamRead"]
    RtAnimAnimationStreamRead_caller --> RwStreamReadInt32
    _rpUVAnimCustomDataStreamRead_caller["_rpUVAnimCustomDataStreamRead"]
    _rpUVAnimCustomDataStreamRead_caller --> RwStreamReadInt32
    RpClumpStreamRead_caller["RpClumpStreamRead"]
    RpClumpStreamRead_caller --> RwStreamReadInt32
    RpHAnimKeyFrameStreamRead_caller["RpHAnimKeyFrameStreamRead"]
    RpHAnimKeyFrameStreamRead_caller --> RwStreamReadInt32
    _rpMatFXStreamReadTexture_caller["_rpMatFXStreamReadTexture"]
    _rpMatFXStreamReadTexture_caller --> RwStreamReadInt32
    SkinAtomicRead_caller["SkinAtomicRead"]
    SkinAtomicRead_caller --> RwStreamReadInt32
    LoadPathFindData_caller["LoadPathFindData"]
    LoadPathFindData_caller --> RwStreamReadInt32
    _rpMaterialListStreamRead_caller["_rpMaterialListStreamRead"]
    _rpMaterialListStreamRead_caller --> RwStreamReadInt32
    HAnimRead_caller["HAnimRead"]
    HAnimRead_caller --> RwStreamReadInt32
    MatFXAtomicStreamRead_caller["MatFXAtomicStreamRead"]
    MatFXAtomicStreamRead_caller --> RwStreamReadInt32
    LoadAnimFile_caller["LoadAnimFile"]
    LoadAnimFile_caller --> RwStreamReadInt32
    RpUVAnimKeyFrameStreamRead_caller["RpUVAnimKeyFrameStreamRead"]
    RpUVAnimKeyFrameStreamRead_caller --> RwStreamReadInt32
    UVAnimRead_caller["UVAnimRead"]
    UVAnimRead_caller --> RwStreamReadInt32
    MatFXWorldSectorStreamRead_caller["MatFXWorldSectorStreamRead"]
    MatFXWorldSectorStreamRead_caller --> RwStreamReadInt32
    MatFXMaterialStreamRead_caller["MatFXMaterialStreamRead"]
    MatFXMaterialStreamRead_caller --> RwStreamReadInt32
    _rpReadAtomicRights_caller["_rpReadAtomicRights"]
    _rpReadAtomicRights_caller --> RwStreamReadInt32
    RwStreamReadInt32_callee["RwStreamReadInt32"]
    RwStreamReadInt32 -->|"call"| RwStreamReadInt32_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_rpMeshRead` | `—` | `0x3bff1c` |
| `_rpGeometryNativeRead` | `—` | `0x3cab4c` |
| `_rpReadWorldRights` | `—` | `0x3b814c` |
| `RpGeometry2dEffectStreamRead` | `—` | `0x7c0e18` |
| `_rpSkinSplitDataStreamRead` | `—` | `0x35b95c` |
| `SkinGeometryRead` | `—` | `0x35da5c` |
| `MultiTextureStreamRead` | `—` | `0x357e68` |
| `_rpSkinGeometryNativeRead` | `—` | `0x35bddc` |
| `_rpReadSectRights` | `—` | `0x3b8218` |
| `RtAnimAnimationStreamRead` | `—` | `0x388080` |
| `_rpUVAnimCustomDataStreamRead` | `—` | `0x35f158` |
| `RpClumpStreamRead` | `—` | `0x3bba10` |
| `RpHAnimKeyFrameStreamRead` | `—` | `0x356d84` |
| `_rpMatFXStreamReadTexture` | `—` | `0x359800` |
| `SkinAtomicRead` | `—` | `0x35d66c` |
| `LoadPathFindData` | `CPathFind` | `0x4db4ec` |
| `_rpMaterialListStreamRead` | `—` | `0x3bf32c` |
| `HAnimRead` | `—` | `0x354fd4` |
| `MatFXAtomicStreamRead` | `—` | `0x35a928` |
| `LoadAnimFile` | `CAnimManager` | `0x56776c` |
| `RpUVAnimKeyFrameStreamRead` | `—` | `0x35fbb4` |
| `UVAnimRead` | `—` | `0x35ecbc` |
| `MatFXWorldSectorStreamRead` | `—` | `0x35aa24` |
| `MatFXMaterialStreamRead` | `—` | `0x35a210` |
| `_rpReadAtomicRights` | `—` | `0x3b9a3c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwStreamReadInt32` | `—` | `0x37ccbc` | `0x32b0ec` | No | No |  |

## Reference Graph

**Incoming:** 72 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x3b816c` | _rpReadWorldRights | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3b818c` | _rpReadWorldRights | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3b9a5c` | _rpReadAtomicRights | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3b9a7c` | _rpReadAtomicRights | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x355008` | HAnimRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x355034` | HAnimRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x355048` | HAnimRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x355068` | HAnimRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x35507c` | HAnimRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x355184` | HAnimRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x35519c` | HAnimRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3551b4` | HAnimRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x356dfc` | RpHAnimKeyFrameStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x357ea8` | MultiTextureStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x359820` | _rpMatFXStreamReadTexture | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x35a298` | MatFXMaterialStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x35a2c8` | MatFXMaterialStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x35a360` | MatFXMaterialStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x35a3c0` | MatFXMaterialStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x35a948` | MatFXAtomicStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x35aa44` | MatFXWorldSectorStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x35b98c` | _rpSkinSplitDataStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x35b9a0` | _rpSkinSplitDataStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x35b9b4` | _rpSkinSplitDataStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x35be60` | _rpSkinGeometryNativeRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x35beb8` | _rpSkinGeometryNativeRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x35d6c0` | SkinAtomicRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x35d70c` | SkinAtomicRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x35da90` | SkinGeometryRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x35db38` | SkinGeometryRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x35ed18` | UVAnimRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x35f1b0` | _rpUVAnimCustomDataStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x35fbdc` | RpUVAnimKeyFrameStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x35fc30` | RpUVAnimKeyFrameStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3880a8` | RtAnimAnimationStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3880cc` | RtAnimAnimationStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x388128` | RtAnimAnimationStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x38813c` | RtAnimAnimationStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3b8238` | _rpReadSectRights | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3b8258` | _rpReadSectRights | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3bbd5c` | RpClumpStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3bbe1c` | RpClumpStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3bf38c` | _rpMaterialListStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3bf404` | _rpMaterialListStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3bff50` | _rpMeshRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3c0060` | _rpMeshRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3c00f0` | _rpMeshRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3cabb0` | _rpGeometryNativeRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3cac2c` | _rpGeometryNativeRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3cac40` | _rpGeometryNativeRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3cac54` | _rpGeometryNativeRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3cac70` | _rpGeometryNativeRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3cac84` | _rpGeometryNativeRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3cac9c` | _rpGeometryNativeRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4db530` | CPathFind::LoadPathFindData | CPathFind | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4db544` | CPathFind::LoadPathFindData | CPathFind | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4db558` | CPathFind::LoadPathFindData | CPathFind | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4db570` | CPathFind::LoadPathFindData | CPathFind | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4db588` | CPathFind::LoadPathFindData | CPathFind | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5678c0` | CAnimManager::LoadAnimFile | CAnimManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x567a1c` | CAnimManager::LoadAnimFile | CAnimManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x567a38` | CAnimManager::LoadAnimFile | CAnimManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x567a48` | CAnimManager::LoadAnimFile | CAnimManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x567b24` | CAnimManager::LoadAnimFile | CAnimManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x567b34` | CAnimManager::LoadAnimFile | CAnimManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x567b44` | CAnimManager::LoadAnimFile | CAnimManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x567d00` | CAnimManager::LoadAnimFile | CAnimManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x567d10` | CAnimManager::LoadAnimFile | CAnimManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x567d20` | CAnimManager::LoadAnimFile | CAnimManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c0e78` | RpGeometry2dEffectStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c0f9c` | RpGeometry2dEffectStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c0fb4` | RpGeometry2dEffectStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | RwStreamReadInt32 | — | DATA | Yes | Yes |
