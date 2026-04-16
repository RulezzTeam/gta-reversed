# Function: `RxLockedPipeAddFragment`

| Property | Value |
| -------- | ----- |
| **Address** | `0x323440` |
| **Signature** | `RxPipeline * RxLockedPipeAddFragment(RxPipeline * pipeline, RwUInt32 * firstIndex, RxNodeDefinition * nodeDef0, ...)` |
| **Return Type** | `RxPipeline *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x323440` .. `0x32344f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x323440
 * Signature: RxPipeline * RxLockedPipeAddFragment(RxPipeline * pipeline, RwUInt32 * firstIndex, RxNodeDefinition * nodeDef0, ...)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RxLockedPipeAddFragment @ 0x379510 | (global)
 * TYPE: RxPipeline * | RxPipeline
 * TYPE: RwUInt32 * | RwUInt32
 * TYPE: RxNodeDefinition * | RxNodeDefinition
 */

RxPipeline *
RxLockedPipeAddFragment(RxPipeline *pipeline,RwUInt32 *firstIndex,RxNodeDefinition *nodeDef0,...)

{
  RxPipeline *pRVar1;
  
  pRVar1 = RxLockedPipeAddFragment(pipeline,firstIndex,nodeDef0);
  return pRVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32344c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x379510, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x32344c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pipeline | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| firstIndex | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| nodeDef0 | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pipeline | RxPipeline * | 1 |
| firstIndex | RwUInt32 * | 1 |
| nodeDef0 | RxNodeDefinition * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pipeline | RxPipeline * | (register, 0x4000, 8) |
| pRVar1 | RxPipeline * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 4 | Edges: 5

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x323440 | — |
| stmt_0 | StmtNode | call | 0x32344c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x379510, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x32344c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32344c | (register, 0x4000, 8) = (ram, 0x379510, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8)) | (register, 0x4000, 8) | (ram, 0x379510, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x32344c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x323440\n0x32344c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x323440 | 0x32344c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x323440\n0x32344f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x323440 | 0x32344f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pipeline | RxPipeline * |
| parameter | firstIndex | RwUInt32 * |
| parameter | nodeDef0 | RxNodeDefinition * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x379510, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RxLockedPipeAddFragment["RxLockedPipeAddFragment"]
    CreateCustomOpenGLObjPipe_caller["CreateCustomOpenGLObjPipe"]
    CreateCustomOpenGLObjPipe_caller --> RxLockedPipeAddFragment
    _rpCreatePlatformAtomicPipelines_caller["_rpCreatePlatformAtomicPipelines"]
    _rpCreatePlatformAtomicPipelines_caller --> RxLockedPipeAddFragment
    CreateCustomObjPipe_caller["CreateCustomObjPipe"]
    CreateCustomObjPipe_caller --> RxLockedPipeAddFragment
    _rpCreatePlatformWorldSectorPipelines_caller["_rpCreatePlatformWorldSectorPipelines"]
    _rpCreatePlatformWorldSectorPipelines_caller --> RxLockedPipeAddFragment
    _rpMatFXOpenGLAtomicPipelineCreate_caller["_rpMatFXOpenGLAtomicPipelineCreate"]
    _rpMatFXOpenGLAtomicPipelineCreate_caller --> RxLockedPipeAddFragment
    _rwIm3DCreatePlatformTransformPipeline_caller["_rwIm3DCreatePlatformTransformPipeline"]
    _rwIm3DCreatePlatformTransformPipeline_caller --> RxLockedPipeAddFragment
    _rpMatFXPipelinesCreate_caller["_rpMatFXPipelinesCreate"]
    _rpMatFXPipelinesCreate_caller --> RxLockedPipeAddFragment
    _rpSkinOpenGLPipelineCreate_caller["_rpSkinOpenGLPipelineCreate"]
    _rpSkinOpenGLPipelineCreate_caller --> RxLockedPipeAddFragment
    _rwIm3DCreatePlatformRenderPipelines_caller["_rwIm3DCreatePlatformRenderPipelines"]
    _rwIm3DCreatePlatformRenderPipelines_caller --> RxLockedPipeAddFragment
    CreateCustomObjPipe_caller["CreateCustomObjPipe"]
    CreateCustomObjPipe_caller --> RxLockedPipeAddFragment
    RxLockedPipeAddFragment_callee["RxLockedPipeAddFragment"]
    RxLockedPipeAddFragment -->|"call"| RxLockedPipeAddFragment_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateCustomOpenGLObjPipe` | `CCustomCarEnvMapPipeline` | `0x48d7d0` |
| `_rpCreatePlatformAtomicPipelines` | `—` | `0x3cdc44` |
| `CreateCustomObjPipe` | `CCustomBuildingDNPipeline` | `0x48b7dc` |
| `_rpCreatePlatformWorldSectorPipelines` | `—` | `0x3cdb54` |
| `_rpMatFXOpenGLAtomicPipelineCreate` | `—` | `0x3571b8` |
| `_rwIm3DCreatePlatformTransformPipeline` | `—` | `0x376908` |
| `_rpMatFXPipelinesCreate` | `—` | `0x3570b4` |
| `_rpSkinOpenGLPipelineCreate` | `—` | `0x35bf10` |
| `_rwIm3DCreatePlatformRenderPipelines` | `—` | `0x376990` |
| `CreateCustomObjPipe` | `CCustomBuildingPipeline` | `0x48c6d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RxLockedPipeAddFragment` | `—` | `0x379510` | `0x32344c` | No | No |  |

## Reference Graph

**Incoming:** 10 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x357104` | _rpMatFXPipelinesCreate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x357204` | _rpMatFXOpenGLAtomicPipelineCreate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x376954` | _rwIm3DCreatePlatformTransformPipeline | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x35bf64` | _rpSkinOpenGLPipelineCreate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3769dc` | _rwIm3DCreatePlatformRenderPipelines | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3cdb98` | _rpCreatePlatformWorldSectorPipelines | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3cdc88` | _rpCreatePlatformAtomicPipelines | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48b820` | CCustomBuildingDNPipeline::CreateCustomObjPipe | CCustomBuildingDNPipeline | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48c714` | CCustomBuildingPipeline::CreateCustomObjPipe | CCustomBuildingPipeline | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48d814` | CCustomCarEnvMapPipeline::CreateCustomOpenGLObjPipe | CCustomCarEnvMapPipeline | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x942000` | — | RxLockedPipeAddFragment | — | DATA | Yes | Yes |
