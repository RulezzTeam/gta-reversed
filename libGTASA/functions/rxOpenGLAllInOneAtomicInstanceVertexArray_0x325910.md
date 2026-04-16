# Function: `_rxOpenGLAllInOneAtomicInstanceVertexArray`

| Property | Value |
| -------- | ----- |
| **Address** | `0x325910` |
| **Signature** | `void _rxOpenGLAllInOneAtomicInstanceVertexArray(RxOpenGLMeshInstanceData * instanceData, RpAtomic * atomic, RpGeometry * geometry, RpGeometryFlag geomFlags, RwInt32 numTexCoords, RwBool reinstance, RwUInt8 * baseVertexMem, RwRGBA * vertexColor, RwRGBA * secondVertexColor)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x325910` .. `0x32591f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x325910
 * Signature: void _rxOpenGLAllInOneAtomicInstanceVertexArray(RxOpenGLMeshInstanceData * instanceData, RpAtomic * atomic, RpGeometry * geometry, RpGeometryFlag geomFlags, RwInt32 numTexCoords, RwBool reinstance, RwUInt8 * baseVertexMem, RwRGBA * vertexColor, RwRGBA * secondVertexColor)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _rxOpenGLAllInOneAtomicInstanceVertexArray @ 0x3cb820 | (global)
 * TYPE: RwRGBA * | RwRGBA
 * TYPE: RxOpenGLMeshInstanceData * | RxOpenGLMeshInstanceData
 * TYPE: RpAtomic * | RpAtomic
 * TYPE: RpGeometry * | RpGeometry
 * TYPE: RpGeometryFlag | RpGeometryFlag
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: typedef RwBool RwInt32 | typedef RwBool RwInt32
 * TYPE: RwUInt8 * | RwUInt8
 */

void _rxOpenGLAllInOneAtomicInstanceVertexArray
               (RxOpenGLMeshInstanceData *instanceData,RpAtomic *atomic,RpGeometry *geometry,
               RpGeometryFlag geomFlags,RwInt32 numTexCoords,RwBool reinstance,
               RwUInt8 *baseVertexMem,RwRGBA *vertexColor,RwRGBA *secondVertexColor)

{
  _rxOpenGLAllInOneAtomicInstanceVertexArray
            (instanceData,atomic,geometry,geomFlags,numTexCoords,reinstance,baseVertexMem,
             vertexColor,secondVertexColor);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32591c` | **CALL** | `` | `(ram, 0x3cb820, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x32591c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| secondVertexColor | (stack, 0x0, 8) | ? | — | 11 | 11 | 0 |
| instanceData | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| atomic | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| geometry | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| geomFlags | (register, 0x4018, 4) | ? | — | 11 | 11 | 0 |
| numTexCoords | (register, 0x4020, 4) | ? | — | 11 | 11 | 0 |
| reinstance | (register, 0x4028, 4) | ? | — | 11 | 11 | 0 |
| baseVertexMem | (register, 0x4030, 8) | ? | — | 11 | 11 | 0 |
| vertexColor | (register, 0x4038, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| secondVertexColor | RwRGBA * | 1 |
| instanceData | RxOpenGLMeshInstanceData * | 1 |
| atomic | RpAtomic * | 1 |
| geometry | RpGeometry * | 1 |
| geomFlags | RpGeometryFlag | 1 |
| numTexCoords | typedef RwInt32 sdword | 1 |
| reinstance | typedef RwBool RwInt32 | 1 |
| baseVertexMem | RwUInt8 * | 1 |
| vertexColor | RwRGBA * | 1 |

### SSA Def-Use Graph

Nodes: 9 | Edges: 9

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x325910 | — |
| stmt_0 | StmtNode | call | 0x32591c | 0 |
| expr_1 | ExprNode | None (ram, 0x3cb820, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x32591c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32591c | (ram, 0x3cb820, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 4), (register, 0x4020, 4), (register, 0x4028, 4), (register, 0x4030, 8), (register, 0x4038, 8), (stack, 0x0, 8)) |  | (ram, 0x3cb820, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x32591c | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| 0 | secondVertexColor | RwRGBA * | parameter | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x325910\n0x32591c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x325910 | 0x32591c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x325910\n0x32591f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x325910 | 0x32591f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | secondVertexColor | RwRGBA * |
| parameter | instanceData | RxOpenGLMeshInstanceData * |
| parameter | atomic | RpAtomic * |
| parameter | geometry | RpGeometry * |
| parameter | geomFlags | RpGeometryFlag |
| parameter | numTexCoords | typedef RwInt32 sdword |
| parameter | reinstance | typedef RwBool RwInt32 |
| parameter | baseVertexMem | RwUInt8 * |
| parameter | vertexColor | RwRGBA * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3cb820, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _rxOpenGLAllInOneAtomicInstanceVertexArray["_rxOpenGLAllInOneAtomicInstanceVertexArray"]
    CustomPipeInstanceCB_caller["CustomPipeInstanceCB"]
    CustomPipeInstanceCB_caller --> _rxOpenGLAllInOneAtomicInstanceVertexArray
    openglSkinAllInOneAtomicInstanceCB_caller["openglSkinAllInOneAtomicInstanceCB"]
    openglSkinAllInOneAtomicInstanceCB_caller --> _rxOpenGLAllInOneAtomicInstanceVertexArray
    CustomPipeInstanceCB_caller["CustomPipeInstanceCB"]
    CustomPipeInstanceCB_caller --> _rxOpenGLAllInOneAtomicInstanceVertexArray
    _rxOpenGLAllInOneAtomicInstanceVertexArray_callee["_rxOpenGLAllInOneAtomicInstanceVertexArray"]
    _rxOpenGLAllInOneAtomicInstanceVertexArray -->|"call"| _rxOpenGLAllInOneAtomicInstanceVertexArray_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CustomPipeInstanceCB` | `CCustomCarEnvMapPipeline` | `0x48cfd4` |
| `openglSkinAllInOneAtomicInstanceCB` | `—` | `0x35bfe8` |
| `CustomPipeInstanceCB` | `CCustomBuildingDNPipeline` | `0x48bacc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rxOpenGLAllInOneAtomicInstanceVertexArray` | `—` | `0x3cb820` | `0x32591c` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x35c338` | openglSkinAllInOneAtomicInstanceCB | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48bbd8` | CCustomBuildingDNPipeline::CustomPipeInstanceCB | CCustomBuildingDNPipeline | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48d0c8` | CCustomCarEnvMapPipeline::CustomPipeInstanceCB | CCustomCarEnvMapPipeline | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | _rxOpenGLAllInOneAtomicInstanceVertexArray | — | DATA | Yes | Yes |
