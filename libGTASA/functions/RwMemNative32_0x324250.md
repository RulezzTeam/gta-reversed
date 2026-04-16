# Function: `RwMemNative32`

| Property | Value |
| -------- | ----- |
| **Address** | `0x324250` |
| **Signature** | `void * RwMemNative32(void * mem, RwUInt32 size)` |
| **Return Type** | `void *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x324250` .. `0x32425f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x324250
 * Signature: void * RwMemNative32(void * mem, RwUInt32 size)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwMemNative32 @ 0x37c9a8 | (global)
 * TYPE: void * | void
 * TYPE: typedef RwUInt32 dword | typedef RwUInt32 dword
 */

void * RwMemNative32(void *mem,RwUInt32 size)

{
  void *pvVar1;
  
  pvVar1 = RwMemNative32(mem,size);
  return pvVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32425c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x37c9a8, 8), (register, 0x4000, 8), (register, 0x4008, 4)` | Direct function call |
| 1 | `0x32425c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| mem | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| size | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| pvVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| mem | void * | 1 |
| size | typedef RwUInt32 dword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| mem | void * | (register, 0x4000, 8) |
| pvVar1 | void * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x324250 | — |
| stmt_0 | StmtNode | call | 0x32425c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x37c9a8, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x32425c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32425c | (register, 0x4000, 8) = (ram, 0x37c9a8, 8)((register, 0x4000, 8), (register, 0x4008, 4)) | (register, 0x4000, 8) | (ram, 0x37c9a8, 8), (register, 0x4000, 8), (register, 0x4008, 4) | inferred |
| 1 | 0x32425c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x324250\n0x32425c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x324250 | 0x32425c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x324250\n0x32425f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x324250 | 0x32425f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | mem | void * |
| parameter | size | typedef RwUInt32 dword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x37c9a8, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RwMemNative32["RwMemNative32"]
    RwCameraChunkInfoRead_caller["RwCameraChunkInfoRead"]
    RwCameraChunkInfoRead_caller --> RwMemNative32
    _rwFrameListStreamRead_caller["_rwFrameListStreamRead"]
    _rwFrameListStreamRead_caller --> RwMemNative32
    PlaneSectorStreamRead_caller["PlaneSectorStreamRead"]
    PlaneSectorStreamRead_caller --> RwMemNative32
    _rpWorldChunkInfoRead_caller["_rpWorldChunkInfoRead"]
    _rpWorldChunkInfoRead_caller --> RwMemNative32
    SkinGeometryRead_caller["SkinGeometryRead"]
    SkinGeometryRead_caller --> RwMemNative32
    RwMatrixChunkInfoRead_caller["RwMatrixChunkInfoRead"]
    RwMatrixChunkInfoRead_caller --> RwMemNative32
    _rpPlaneSectorChunkInfoRead_caller["_rpPlaneSectorChunkInfoRead"]
    _rpPlaneSectorChunkInfoRead_caller --> RwMemNative32
    _rpGeometryChunkInfoRead_caller["_rpGeometryChunkInfoRead"]
    _rpGeometryChunkInfoRead_caller --> RwMemNative32
    _rpSkinGeometryNativeRead_caller["_rpSkinGeometryNativeRead"]
    _rpSkinGeometryNativeRead_caller --> RwMemNative32
    RpMTEffectDictStreamRead_caller["RpMTEffectDictStreamRead"]
    RpMTEffectDictStreamRead_caller --> RwMemNative32
    RpClumpStreamRead_caller["RpClumpStreamRead"]
    RpClumpStreamRead_caller --> RwMemNative32
    _rpLightChunkInfoRead_caller["_rpLightChunkInfoRead"]
    _rpLightChunkInfoRead_caller --> RwMemNative32
    RwMatrixStreamRead_caller["RwMatrixStreamRead"]
    RwMatrixStreamRead_caller --> RwMemNative32
    RpWorldStreamRead_caller["RpWorldStreamRead"]
    RpWorldStreamRead_caller --> RwMemNative32
    WorldSectorStreamRead_caller["WorldSectorStreamRead"]
    WorldSectorStreamRead_caller --> RwMemNative32
    _rpWorldSectorChunkInfoRead_caller["_rpWorldSectorChunkInfoRead"]
    _rpWorldSectorChunkInfoRead_caller --> RwMemNative32
    _rpClumpChunkInfoRead_caller["_rpClumpChunkInfoRead"]
    _rpClumpChunkInfoRead_caller --> RwMemNative32
    ClumpAtomicStreamRead_caller["ClumpAtomicStreamRead"]
    ClumpAtomicStreamRead_caller --> RwMemNative32
    RpGeometryStreamRead_caller["RpGeometryStreamRead"]
    RpGeometryStreamRead_caller --> RwMemNative32
    RpMTEffectStreamRead_caller["RpMTEffectStreamRead"]
    RpMTEffectStreamRead_caller --> RwMemNative32
    RwCameraStreamRead_caller["RwCameraStreamRead"]
    RwCameraStreamRead_caller --> RwMemNative32
    RwTextureStreamRead_caller["RwTextureStreamRead"]
    RwTextureStreamRead_caller --> RwMemNative32
    RtDictSchemaStreamReadDict_caller["RtDictSchemaStreamReadDict"]
    RtDictSchemaStreamReadDict_caller --> RwMemNative32
    RpMaterialStreamRead_caller["RpMaterialStreamRead"]
    RpMaterialStreamRead_caller --> RwMemNative32
    RwImageStreamRead_caller["RwImageStreamRead"]
    RwImageStreamRead_caller --> RwMemNative32
    RtBMPImageRead_caller["RtBMPImageRead"]
    RtBMPImageRead_caller --> RwMemNative32
    RwTexDictionaryStreamRead_caller["RwTexDictionaryStreamRead"]
    RwTexDictionaryStreamRead_caller --> RwMemNative32
    _rwTextureChunkInfoRead_caller["_rwTextureChunkInfoRead"]
    _rwTextureChunkInfoRead_caller --> RwMemNative32
    _rpMaterialChunkInfoRead_caller["_rpMaterialChunkInfoRead"]
    _rpMaterialChunkInfoRead_caller --> RwMemNative32
    RpLightStreamRead_caller["RpLightStreamRead"]
    RpLightStreamRead_caller --> RwMemNative32
    RwMemNative32_callee["RwMemNative32"]
    RwMemNative32 -->|"call"| RwMemNative32_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RwCameraChunkInfoRead` | `—` | `0x36b7bc` |
| `_rwFrameListStreamRead` | `—` | `0x36bd1c` |
| `PlaneSectorStreamRead` | `—` | `0x3b949c` |
| `_rpWorldChunkInfoRead` | `—` | `0x3b98c4` |
| `SkinGeometryRead` | `—` | `0x35da5c` |
| `RwMatrixChunkInfoRead` | `—` | `0x37cf74` |
| `_rpPlaneSectorChunkInfoRead` | `—` | `0x3b980c` |
| `_rpGeometryChunkInfoRead` | `—` | `0x3bd870` |
| `_rpSkinGeometryNativeRead` | `—` | `0x35bddc` |
| `RpMTEffectDictStreamRead` | `—` | `0x358f28` |
| `RpClumpStreamRead` | `—` | `0x3bba10` |
| `_rpLightChunkInfoRead` | `—` | `0x3be140` |
| `RwMatrixStreamRead` | `—` | `0x37d060` |
| `RpWorldStreamRead` | `—` | `0x3b8af0` |
| `WorldSectorStreamRead` | `—` | `0x3b8ff0` |
| `_rpWorldSectorChunkInfoRead` | `—` | `0x3b9758` |
| `_rpClumpChunkInfoRead` | `—` | `0x3bc018` |
| `ClumpAtomicStreamRead` | `—` | `0x3bb6e8` |
| `RpGeometryStreamRead` | `—` | `0x3bd4f8` |
| `RpMTEffectStreamRead` | `—` | `0x35917c` |
| `RwCameraStreamRead` | `—` | `0x36b668` |
| `RwTextureStreamRead` | `—` | `0x36c670` |
| `RtDictSchemaStreamReadDict` | `—` | `0x38b444` |
| `RpMaterialStreamRead` | `—` | `0x3be8f4` |
| `RwImageStreamRead` | `—` | `0x372090` |
| `RtBMPImageRead` | `—` | `0x389034` |
| `RwTexDictionaryStreamRead` | `—` | `0x36cb98` |
| `_rwTextureChunkInfoRead` | `—` | `0x36cd98` |
| `_rpMaterialChunkInfoRead` | `—` | `0x3be830` |
| `RpLightStreamRead` | `—` | `0x3bde34` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwMemNative32` | `—` | `0x37c9a8` | `0x32425c` | No | No |  |

## Reference Graph

**Incoming:** 36 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x38909c` | RtBMPImageRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x358f7c` | RpMTEffectDictStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3591d0` | RpMTEffectStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x35bef8` | _rpSkinGeometryNativeRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x35db4c` | SkinGeometryRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x36b6d8` | RwCameraStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x36b82c` | RwCameraChunkInfoRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x36bd98` | _rwFrameListStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x36be14` | _rwFrameListStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x36c6e8` | RwTextureStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x36cc04` | RwTexDictionaryStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x36ce04` | _rwTextureChunkInfoRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3720d8` | RwImageStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x37cff0` | RwMatrixChunkInfoRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x37d0e4` | RwMatrixStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x38b4b8` | RtDictSchemaStreamReadDict | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3b8bdc` | RpWorldStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3b908c` | WorldSectorStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3b956c` | PlaneSectorStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3b97d4` | _rpWorldSectorChunkInfoRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3b9880` | _rpPlaneSectorChunkInfoRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3b99cc` | _rpWorldChunkInfoRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3bb764` | ClumpAtomicStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3bba80` | RpClumpStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3bbb84` | RpClumpStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3bc088` | _rpClumpChunkInfoRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3bd5b8` | RpGeometryStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3bd5dc` | RpGeometryStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3bd64c` | RpGeometryStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3bd6c0` | RpGeometryStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3bd72c` | RpGeometryStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3bd8e0` | _rpGeometryChunkInfoRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3bdeac` | RpLightStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3be1b4` | _rpLightChunkInfoRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3be8a4` | _rpMaterialChunkInfoRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3be970` | RpMaterialStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | RwMemNative32 | — | DATA | Yes | Yes |
