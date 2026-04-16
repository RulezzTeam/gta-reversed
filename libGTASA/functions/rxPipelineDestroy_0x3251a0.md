# Function: `_rxPipelineDestroy`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3251a0` |
| **Signature** | `void _rxPipelineDestroy(RxPipeline * Pipeline)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3251a0` .. `0x3251af` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3251a0
 * Signature: void _rxPipelineDestroy(RxPipeline * Pipeline)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _rxPipelineDestroy @ 0x377eac | (global)
 * TYPE: RxPipeline * | RxPipeline
 */

void _rxPipelineDestroy(RxPipeline *Pipeline)

{
  _rxPipelineDestroy(Pipeline);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3251ac` | **CALL** | `` | `(ram, 0x377eac, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x3251ac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| Pipeline | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Pipeline | RxPipeline * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3251a0 | — |
| stmt_0 | StmtNode | call | 0x3251ac | 0 |
| expr_1 | ExprNode | None (ram, 0x377eac, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x3251ac | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3251ac | (ram, 0x377eac, 8)((register, 0x4000, 8)) |  | (ram, 0x377eac, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x3251ac | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3251a0\n0x3251ac"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3251a0 | 0x3251ac | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3251a0\n0x3251af"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3251a0 | 0x3251af | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Pipeline | RxPipeline * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x377eac, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _rxPipelineDestroy["_rxPipelineDestroy"]
    _rpMatFXPipelinesDestroy_caller["_rpMatFXPipelinesDestroy"]
    _rpMatFXPipelinesDestroy_caller --> _rxPipelineDestroy
    _rpCreatePlatformAtomicPipelines_caller["_rpCreatePlatformAtomicPipelines"]
    _rpCreatePlatformAtomicPipelines_caller --> _rxPipelineDestroy
    _rpDestroyPlatformWorldSectorPipelines_caller["_rpDestroyPlatformWorldSectorPipelines"]
    _rpDestroyPlatformWorldSectorPipelines_caller --> _rxPipelineDestroy
    _rpDestroyPlatformAtomicPipelines_caller["_rpDestroyPlatformAtomicPipelines"]
    _rpDestroyPlatformAtomicPipelines_caller --> _rxPipelineDestroy
    RxPipelineClone_caller["RxPipelineClone"]
    RxPipelineClone_caller --> _rxPipelineDestroy
    DestroyPipe_caller["DestroyPipe"]
    DestroyPipe_caller --> _rxPipelineDestroy
    _rwIm3DDestroyPlatformTransformPipeline_caller["_rwIm3DDestroyPlatformTransformPipeline"]
    _rwIm3DDestroyPlatformTransformPipeline_caller --> _rxPipelineDestroy
    _rpMatFXPipelinesCreate_caller["_rpMatFXPipelinesCreate"]
    _rpMatFXPipelinesCreate_caller --> _rxPipelineDestroy
    DestroyPipe_caller["DestroyPipe"]
    DestroyPipe_caller --> _rxPipelineDestroy
    _rpSkinOpenGLPipelineCreate_caller["_rpSkinOpenGLPipelineCreate"]
    _rpSkinOpenGLPipelineCreate_caller --> _rxPipelineDestroy
    _rwIm3DCreatePlatformRenderPipelines_caller["_rwIm3DCreatePlatformRenderPipelines"]
    _rwIm3DCreatePlatformRenderPipelines_caller --> _rxPipelineDestroy
    CreateCustomOpenGLObjPipe_caller["CreateCustomOpenGLObjPipe"]
    CreateCustomOpenGLObjPipe_caller --> _rxPipelineDestroy
    CreateCustomObjPipe_caller["CreateCustomObjPipe"]
    CreateCustomObjPipe_caller --> _rxPipelineDestroy
    _rpCreatePlatformWorldSectorPipelines_caller["_rpCreatePlatformWorldSectorPipelines"]
    _rpCreatePlatformWorldSectorPipelines_caller --> _rxPipelineDestroy
    _rpMatFXOpenGLAtomicPipelineCreate_caller["_rpMatFXOpenGLAtomicPipelineCreate"]
    _rpMatFXOpenGLAtomicPipelineCreate_caller --> _rxPipelineDestroy
    _rpSkinPipelinesDestroy_caller["_rpSkinPipelinesDestroy"]
    _rpSkinPipelinesDestroy_caller --> _rxPipelineDestroy
    _rwIm3DCreatePlatformTransformPipeline_caller["_rwIm3DCreatePlatformTransformPipeline"]
    _rwIm3DCreatePlatformTransformPipeline_caller --> _rxPipelineDestroy
    _rwIm3DDestroyPlatformRenderPipelines_caller["_rwIm3DDestroyPlatformRenderPipelines"]
    _rwIm3DDestroyPlatformRenderPipelines_caller --> _rxPipelineDestroy
    RxPipelineInsertDebugNode_caller["RxPipelineInsertDebugNode"]
    RxPipelineInsertDebugNode_caller --> _rxPipelineDestroy
    DestroyPipe_caller["DestroyPipe"]
    DestroyPipe_caller --> _rxPipelineDestroy
    CreateCustomObjPipe_caller["CreateCustomObjPipe"]
    CreateCustomObjPipe_caller --> _rxPipelineDestroy
    _rxPipelineDestroy_callee["_rxPipelineDestroy"]
    _rxPipelineDestroy -->|"call"| _rxPipelineDestroy_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_rpMatFXPipelinesDestroy` | `—` | `0x35780c` |
| `_rpCreatePlatformAtomicPipelines` | `—` | `0x3cdc44` |
| `_rpDestroyPlatformWorldSectorPipelines` | `—` | `0x3cdbec` |
| `_rpDestroyPlatformAtomicPipelines` | `—` | `0x3cdce4` |
| `RxPipelineClone` | `—` | `0x37918c` |
| `DestroyPipe` | `CCustomBuildingPipeline` | `0x48c780` |
| `_rwIm3DDestroyPlatformTransformPipeline` | `—` | `0x376a5c` |
| `_rpMatFXPipelinesCreate` | `—` | `0x3570b4` |
| `DestroyPipe` | `CCustomCarEnvMapPipeline` | `0x48da78` |
| `_rpSkinOpenGLPipelineCreate` | `—` | `0x35bf10` |
| `_rwIm3DCreatePlatformRenderPipelines` | `—` | `0x376990` |
| `CreateCustomOpenGLObjPipe` | `CCustomCarEnvMapPipeline` | `0x48d7d0` |
| `CreateCustomObjPipe` | `CCustomBuildingDNPipeline` | `0x48b7dc` |
| `_rpCreatePlatformWorldSectorPipelines` | `—` | `0x3cdb54` |
| `_rpMatFXOpenGLAtomicPipelineCreate` | `—` | `0x3571b8` |
| `_rpSkinPipelinesDestroy` | `—` | `0x35bb1c` |
| `_rwIm3DCreatePlatformTransformPipeline` | `—` | `0x376908` |
| `_rwIm3DDestroyPlatformRenderPipelines` | `—` | `0x376a90` |
| `RxPipelineInsertDebugNode` | `—` | `0x379d24` |
| `DestroyPipe` | `CCustomBuildingDNPipeline` | `0x48b8a0` |
| `CreateCustomObjPipe` | `CCustomBuildingPipeline` | `0x48c6d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rxPipelineDestroy` | `—` | `0x377eac` | `0x3251ac` | No | No |  |

## Reference Graph

**Incoming:** 25 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x357148` | _rpMatFXPipelinesCreate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x357244` | _rpMatFXOpenGLAtomicPipelineCreate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x376978` | _rwIm3DCreatePlatformTransformPipeline | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x357848` | _rpMatFXPipelinesDestroy | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x35785c` | _rpMatFXPipelinesDestroy | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x35bb38` | _rpSkinPipelinesDestroy | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x35bb48` | _rpSkinPipelinesDestroy | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x35bb58` | _rpSkinPipelinesDestroy | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x35bb68` | _rpSkinPipelinesDestroy | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x35bfcc` | _rpSkinOpenGLPipelineCreate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x376a40` | _rwIm3DCreatePlatformRenderPipelines | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x376a7c` | _rwIm3DDestroyPlatformTransformPipeline | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x376ae4` | _rwIm3DDestroyPlatformRenderPipelines | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x379408` | RxPipelineClone | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x37a1d0` | RxPipelineInsertDebugNode | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3cdbd8` | _rpCreatePlatformWorldSectorPipelines | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3cdc24` | _rpDestroyPlatformWorldSectorPipelines | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3cdcd0` | _rpCreatePlatformAtomicPipelines | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3cdd1c` | _rpDestroyPlatformAtomicPipelines | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48b884` | CCustomBuildingDNPipeline::CreateCustomObjPipe | CCustomBuildingDNPipeline | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48b8bc` | CCustomBuildingDNPipeline::DestroyPipe | CCustomBuildingDNPipeline | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48c764` | CCustomBuildingPipeline::CreateCustomObjPipe | CCustomBuildingPipeline | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48c79c` | CCustomBuildingPipeline::DestroyPipe | CCustomBuildingPipeline | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48d870` | CCustomCarEnvMapPipeline::CreateCustomOpenGLObjPipe | CCustomCarEnvMapPipeline | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48dbac` | CCustomCarEnvMapPipeline::DestroyPipe | CCustomCarEnvMapPipeline | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | _rxPipelineDestroy | — | DATA | Yes | Yes |
