# Function: `RwIm2DRenderIndexedPrimitive_BUGFIX`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31f760` |
| **Signature** | `RwBool RwIm2DRenderIndexedPrimitive_BUGFIX(RwPrimitiveType primType, RwIm2DVertex * vertices, RwInt32 numVertices, RwImVertexIndex * indices, RwInt32 numIndices)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31f760` .. `0x31f76f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31f760
 * Signature: RwBool RwIm2DRenderIndexedPrimitive_BUGFIX(RwPrimitiveType primType, RwIm2DVertex * vertices, RwInt32 numVertices, RwImVertexIndex * indices, RwInt32 numIndices)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwIm2DRenderIndexedPrimitive_BUGFIX @ 0x7f5dd0 | (global)
 * TYPE: RwPrimitiveType | RwPrimitiveType
 * TYPE: typedef RwBool RwInt32 | typedef RwBool RwInt32
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: RwIm2DVertex * | RwIm2DVertex
 * TYPE: RwImVertexIndex * | RwImVertexIndex
 */

RwBool RwIm2DRenderIndexedPrimitive_BUGFIX
                 (RwPrimitiveType primType,RwIm2DVertex *vertices,RwInt32 numVertices,
                 RwImVertexIndex *indices,RwInt32 numIndices)

{
  RwBool RVar1;
  
  RVar1 = RwIm2DRenderIndexedPrimitive_BUGFIX(primType,vertices,numVertices,indices,numIndices);
  return RVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31f76c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x7f5dd0, 8), (register, 0x4000, 4), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x31f76c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x31f76c` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| primType | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |
| RVar1 | (register, 0x4000, 4) | ? | — | 11 | 24 | 13 |
| numVertices | (register, 0x4010, 4) | ? | — | 11 | 11 | 0 |
| vertices | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| numIndices | (register, 0x4020, 4) | ? | — | 11 | 11 | 0 |
| indices | (register, 0x4018, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| primType | RwPrimitiveType | 1 |
| numVertices | typedef RwInt32 sdword | 1 |
| vertices | RwIm2DVertex * | 1 |
| numIndices | typedef RwInt32 sdword | 1 |
| indices | RwImVertexIndex * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| primType | RwPrimitiveType | (register, 0x4000, 4) |
| RVar1 | typedef RwBool RwInt32 | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 6 | Edges: 7

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31f760 | — |
| stmt_0 | StmtNode | call | 0x31f76c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x7f5dd0, 8), (register, 0x4000, 4), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x31f76c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x31f76c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31f76c | (register, 0x4000, 4) = (ram, 0x7f5dd0, 8)((register, 0x4000, 4), (register, 0x4008, 8), (register, 0x4010, 4), (register, 0x4018, 8), (register, 0x4020, 4)) | (register, 0x4000, 4) | (ram, 0x7f5dd0, 8), (register, 0x4000, 4), (register, 0x4008, 8), (... | inferred |
| 1 | 0x31f76c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x31f76c | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31f760\n0x31f76c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31f760 | 0x31f76c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31f760\n0x31f76f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31f760 | 0x31f76f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | primType | RwPrimitiveType |
| parameter | numVertices | typedef RwInt32 sdword |
| parameter | vertices | RwIm2DVertex * |
| parameter | numIndices | typedef RwInt32 sdword |
| parameter | indices | RwImVertexIndex * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7f5dd0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RwIm2DRenderIndexedPrimitive_BUGFIX["RwIm2DRenderIndexedPrimitive_BUGFIX"]
    DrawRadarMask_caller["DrawRadarMask"]
    DrawRadarMask_caller --> RwIm2DRenderIndexedPrimitive_BUGFIX
    FUN_00629008_caller["FUN_00629008"]
    FUN_00629008_caller --> RwIm2DRenderIndexedPrimitive_BUGFIX
    DrawOutlineBorder_caller["DrawOutlineBorder"]
    DrawOutlineBorder_caller --> RwIm2DRenderIndexedPrimitive_BUGFIX
    DrawRadarSection_caller["DrawRadarSection"]
    DrawRadarSection_caller --> RwIm2DRenderIndexedPrimitive_BUGFIX
    RenderBufferedOneXLUSprite2D_caller["RenderBufferedOneXLUSprite2D"]
    RenderBufferedOneXLUSprite2D_caller --> RwIm2DRenderIndexedPrimitive_BUGFIX
    RenderVertexBuffer_caller["RenderVertexBuffer"]
    RenderVertexBuffer_caller --> RwIm2DRenderIndexedPrimitive_BUGFIX
    RenderBufferedOneXLUSprite_Rotate_2Colours_caller["RenderBufferedOneXLUSprite_Rotate_2Colours"]
    RenderBufferedOneXLUSprite_Rotate_2Colours_caller --> RwIm2DRenderIndexedPrimitive_BUGFIX
    RenderBufferedOneXLUSprite_caller["RenderBufferedOneXLUSprite"]
    RenderBufferedOneXLUSprite_caller --> RwIm2DRenderIndexedPrimitive_BUGFIX
    HeatHazeFX_caller["HeatHazeFX"]
    HeatHazeFX_caller --> RwIm2DRenderIndexedPrimitive_BUGFIX
    AddToBuffer_caller["AddToBuffer"]
    AddToBuffer_caller --> RwIm2DRenderIndexedPrimitive_BUGFIX
    RenderBufferedOneXLUSprite_Rotate_Aspect_caller["RenderBufferedOneXLUSprite_Rotate_Aspect"]
    RenderBufferedOneXLUSprite_Rotate_Aspect_caller --> RwIm2DRenderIndexedPrimitive_BUGFIX
    RenderBufferedOneXLUSprite_Rotate_Dimension_caller["RenderBufferedOneXLUSprite_Rotate_Dimension"]
    RenderBufferedOneXLUSprite_Rotate_Dimension_caller --> RwIm2DRenderIndexedPrimitive_BUGFIX
    FlushSpriteBuffer_caller["FlushSpriteBuffer"]
    FlushSpriteBuffer_caller --> RwIm2DRenderIndexedPrimitive_BUGFIX
    RenderOneXLUSprite2D_caller["RenderOneXLUSprite2D"]
    RenderOneXLUSprite2D_caller --> RwIm2DRenderIndexedPrimitive_BUGFIX
    RenderOneXLUSprite2D_Rotate_Dimension_caller["RenderOneXLUSprite2D_Rotate_Dimension"]
    RenderOneXLUSprite2D_Rotate_Dimension_caller --> RwIm2DRenderIndexedPrimitive_BUGFIX
    RenderBufferedOneXLUSprite2D_Rotate_Dimension_caller["RenderBufferedOneXLUSprite2D_Rotate_Dimension"]
    RenderBufferedOneXLUSprite2D_Rotate_Dimension_caller --> RwIm2DRenderIndexedPrimitive_BUGFIX
    RenderMirrorBuffer_caller["RenderMirrorBuffer"]
    RenderMirrorBuffer_caller --> RwIm2DRenderIndexedPrimitive_BUGFIX
    RwIm2DRenderIndexedPrimitive_BUGFIX_callee["RwIm2DRenderIndexedPrimitive_BUGFIX"]
    RwIm2DRenderIndexedPrimitive_BUGFIX -->|"call"| RwIm2DRenderIndexedPrimitive_BUGFIX_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DrawRadarMask` | `CRadar` | `0x6293f8` |
| `FUN_00629008` | `—` | `0x629008` |
| `DrawOutlineBorder` | `CShadowCamera` | `0x7db81c` |
| `DrawRadarSection` | `CRadar` | `0x628a44` |
| `RenderBufferedOneXLUSprite2D` | `CSprite` | `0x7ec108` |
| `RenderVertexBuffer` | `CSprite2d` | `0x7ed3bc` |
| `RenderBufferedOneXLUSprite_Rotate_2Colours` | `CSprite` | `0x7eb7c8` |
| `RenderBufferedOneXLUSprite` | `CSprite` | `0x7ea118` |
| `HeatHazeFX` | `CPostEffects` | `0x7d9284` |
| `AddToBuffer` | `CSprite2d` | `0x7ecf5c` |
| `RenderBufferedOneXLUSprite_Rotate_Aspect` | `CSprite` | `0x7ea80c` |
| `RenderBufferedOneXLUSprite_Rotate_Dimension` | `CSprite` | `0x7eb0bc` |
| `FlushSpriteBuffer` | `CSprite` | `0x7e9fe8` |
| `RenderOneXLUSprite2D` | `CSprite` | `0x7ec51c` |
| `RenderOneXLUSprite2D_Rotate_Dimension` | `CSprite` | `0x7ecac4` |
| `RenderBufferedOneXLUSprite2D_Rotate_Dimension` | `CSprite` | `0x7ec658` |
| `RenderMirrorBuffer` | `CMirrors` | `0x7e974c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwIm2DRenderIndexedPrimitive_BUGFIX` | `—` | `0x7f5dd0` | `0x31f76c` | No | No |  |

## Reference Graph

**Incoming:** 28 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x629144` | FUN_00629008 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x628d90` | CRadar::DrawRadarSection | CRadar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62959c` | CRadar::DrawRadarMask | CRadar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x629710` | CRadar::DrawRadarMask | CRadar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d9ca8` | CPostEffects::HeatHazeFX | CPostEffects | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7db948` | CShadowCamera::DrawOutlineBorder | CShadowCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7db980` | CShadowCamera::DrawOutlineBorder | CShadowCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7db9b8` | CShadowCamera::DrawOutlineBorder | CShadowCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7db9e8` | CShadowCamera::DrawOutlineBorder | CShadowCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e98f8` | CMirrors::RenderMirrorBuffer | CMirrors | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ea048` | CSprite::FlushSpriteBuffer | CSprite | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ea080` | CSprite::FlushSpriteBuffer | CSprite | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ea564` | CSprite::RenderBufferedOneXLUSprite | CSprite | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ea594` | CSprite::RenderBufferedOneXLUSprite | CSprite | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7eac24` | CSprite::RenderBufferedOneXLUSprite_Rotate_Aspect | CSprite | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7eac54` | CSprite::RenderBufferedOneXLUSprite_Rotate_Aspect | CSprite | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7eb4e0` | CSprite::RenderBufferedOneXLUSprite_Rotate_Dimension | CSprite | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7eb510` | CSprite::RenderBufferedOneXLUSprite_Rotate_Dimension | CSprite | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ebcfc` | CSprite::RenderBufferedOneXLUSprite_Rotate_2Colours | CSprite | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ebd2c` | CSprite::RenderBufferedOneXLUSprite_Rotate_2Colours | CSprite | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ec3d0` | CSprite::RenderBufferedOneXLUSprite2D | CSprite | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ec400` | CSprite::RenderBufferedOneXLUSprite2D | CSprite | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ec638` | CSprite::RenderOneXLUSprite2D | CSprite | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ec994` | CSprite::RenderBufferedOneXLUSprite2D_Rotate_Dimension | CSprite | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ec9c4` | CSprite::RenderBufferedOneXLUSprite2D_Rotate_Dimension | CSprite | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ecc54` | CSprite::RenderOneXLUSprite2D_Rotate_Dimension | CSprite | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ed270` | CSprite2d::AddToBuffer | CSprite2d | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ed410` | CSprite2d::RenderVertexBuffer | CSprite2d | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x940000` | — | RwIm2DRenderIndexedPrimitive_BUGFIX | — | DATA | Yes | Yes |
