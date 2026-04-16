# Function: `DrawStored`

> **Qualified Name:** `RxOpenGLMeshInstanceData::DrawStored`

| Property | Value |
| -------- | ----- |
| **Address** | `0x331a90` |
| **Signature** | `void DrawStored(RxOpenGLMeshInstanceData * this)` |
| **Return Type** | `void` |
| **Namespace** | `RxOpenGLMeshInstanceData` |
| **Class** | `RxOpenGLMeshInstanceData` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x331a90` .. `0x331a9f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x331a90
 * Qualified namespace: RxOpenGLMeshInstanceData
 * Class / struct (namespace): RxOpenGLMeshInstanceData
 * Signature: void DrawStored(RxOpenGLMeshInstanceData * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: DrawStored @ 0x3cd634 | RxOpenGLMeshInstanceData
 * TYPE: RxOpenGLMeshInstanceData * | RxOpenGLMeshInstanceData
 */

void __thiscall RxOpenGLMeshInstanceData::DrawStored(RxOpenGLMeshInstanceData *this)

{
  DrawStored(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x331a9c` | **CALL** | `` | `(ram, 0x3cd634, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x331a9c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | RxOpenGLMeshInstanceData * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x331a90 | — |
| stmt_0 | StmtNode | call | 0x331a9c | 0 |
| expr_1 | ExprNode | None (ram, 0x3cd634, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x331a9c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x331a9c | (ram, 0x3cd634, 8)((register, 0x4000, 8)) |  | (ram, 0x3cd634, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x331a9c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x331a90\n0x331a9c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x331a90 | 0x331a9c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x331a90\n0x331a9f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x331a90 | 0x331a9f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | RxOpenGLMeshInstanceData * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3cd634, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    DrawStored["DrawStored"]
    openglUVAnimRender_caller["openglUVAnimRender"]
    openglUVAnimRender_caller --> DrawStored
    CustomPipeRenderCB_caller["CustomPipeRenderCB"]
    CustomPipeRenderCB_caller --> DrawStored
    CustomPipeRenderCB_caller["CustomPipeRenderCB"]
    CustomPipeRenderCB_caller --> DrawStored
    openglMatFXDualRenderMP_caller["openglMatFXDualRenderMP"]
    openglMatFXDualRenderMP_caller --> DrawStored
    CustomPipeRenderCB_caller["CustomPipeRenderCB"]
    CustomPipeRenderCB_caller --> DrawStored
    _rpMatFXOpenGLDefaultRender_caller["_rpMatFXOpenGLDefaultRender"]
    _rpMatFXOpenGLDefaultRender_caller --> DrawStored
    _rpMatFXOpenGLAllInOneRenderCB_caller["_rpMatFXOpenGLAllInOneRenderCB"]
    _rpMatFXOpenGLAllInOneRenderCB_caller --> DrawStored
    openglMatFXEnvMapRenderMP_caller["openglMatFXEnvMapRenderMP"]
    openglMatFXEnvMapRenderMP_caller --> DrawStored
    openglMatFXBumpMapRenderMP_caller["openglMatFXBumpMapRenderMP"]
    openglMatFXBumpMapRenderMP_caller --> DrawStored
    DrawStored_callee["DrawStored"]
    DrawStored -->|"call"| DrawStored_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `openglUVAnimRender` | `—` | `0x357738` |
| `CustomPipeRenderCB` | `CCustomBuildingPipeline` | `0x48c990` |
| `CustomPipeRenderCB` | `CCustomBuildingDNPipeline` | `0x48bcf8` |
| `openglMatFXDualRenderMP` | `—` | `0x357600` |
| `CustomPipeRenderCB` | `CCustomCarEnvMapPipeline` | `0x48d1d0` |
| `_rpMatFXOpenGLDefaultRender` | `—` | `0x357abc` |
| `_rpMatFXOpenGLAllInOneRenderCB` | `—` | `0x3578d0` |
| `openglMatFXEnvMapRenderMP` | `—` | `0x357260` |
| `openglMatFXBumpMapRenderMP` | `—` | `0x357408` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `DrawStored` | `RxOpenGLMeshInstanceData` | `0x3cd634` | `0x331a9c` | No | No |  |

## Reference Graph

**Incoming:** 14 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x3573c0` | openglMatFXEnvMapRenderMP | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3574ac` | openglMatFXBumpMapRenderMP | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x357560` | openglMatFXBumpMapRenderMP | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3575e0` | openglMatFXBumpMapRenderMP | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x357658` | openglMatFXDualRenderMP | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3576f0` | openglMatFXDualRenderMP | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3577f0` | openglUVAnimRender | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x357a24` | _rpMatFXOpenGLAllInOneRenderCB | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48bec4` | CCustomBuildingDNPipeline::CustomPipeRenderCB | CCustomBuildingDNPipeline | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48caac` | CCustomBuildingPipeline::CustomPipeRenderCB | CCustomBuildingPipeline | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48d74c` | CCustomCarEnvMapPipeline::CustomPipeRenderCB | CCustomCarEnvMapPipeline | UNCONDITIONAL_CALL | Yes | Yes |
| `0x357404` | openglMatFXEnvMapRenderMP | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3577dc` | openglUVAnimRender | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x357b10` | _rpMatFXOpenGLDefaultRender | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x949000` | — | RxOpenGLMeshInstanceData::DrawStored | RxOpenGLMeshInstanceData | DATA | Yes | Yes |

## Class Context: `RxOpenGLMeshInstanceData`

```mermaid
classDiagram
    class RxOpenGLMeshInstanceData {
        RwUInt32 primType
        RwUInt32 vertexDesc
        RwUInt32 vertexStride
        RwUInt32 numVertices
        RwUInt32 vertexDataSize
        DrawStored()
        DrawStored()
    }
    note "No inheritance relations found"
```

