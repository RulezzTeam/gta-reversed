# Function: `RxLockedPipeUnlock`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32ada0` |
| **Signature** | `RxPipeline * RxLockedPipeUnlock(RxPipeline * pipeline)` |
| **Return Type** | `RxPipeline *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32ada0` .. `0x32adaf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32ada0
 * Signature: RxPipeline * RxLockedPipeUnlock(RxPipeline * pipeline)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RxLockedPipeUnlock @ 0x37871c | (global)
 * TYPE: RxPipeline * | RxPipeline
 */

RxPipeline * RxLockedPipeUnlock(RxPipeline *pipeline)

{
  RxPipeline *pRVar1;
  
  pRVar1 = RxLockedPipeUnlock(pipeline);
  return pRVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32adac` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x37871c, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32adac` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pRVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |
| pipeline | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pipeline | RxPipeline * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pRVar1 | RxPipeline * | (register, 0x4000, 8) |
| pipeline | RxPipeline * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32ada0 | — |
| stmt_0 | StmtNode | call | 0x32adac | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x37871c, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32adac | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32adac | (register, 0x4000, 8) = (ram, 0x37871c, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x37871c, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32adac | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32ada0\n0x32adac"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32ada0 | 0x32adac | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32ada0\n0x32adaf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32ada0 | 0x32adaf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pipeline | RxPipeline * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x37871c, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RxLockedPipeUnlock["RxLockedPipeUnlock"]
    CreateCustomOpenGLObjPipe_caller["CreateCustomOpenGLObjPipe"]
    CreateCustomOpenGLObjPipe_caller --> RxLockedPipeUnlock
    _rpCreatePlatformAtomicPipelines_caller["_rpCreatePlatformAtomicPipelines"]
    _rpCreatePlatformAtomicPipelines_caller --> RxLockedPipeUnlock
    CreateCustomObjPipe_caller["CreateCustomObjPipe"]
    CreateCustomObjPipe_caller --> RxLockedPipeUnlock
    _rpCreatePlatformWorldSectorPipelines_caller["_rpCreatePlatformWorldSectorPipelines"]
    _rpCreatePlatformWorldSectorPipelines_caller --> RxLockedPipeUnlock
    _rpMatFXOpenGLAtomicPipelineCreate_caller["_rpMatFXOpenGLAtomicPipelineCreate"]
    _rpMatFXOpenGLAtomicPipelineCreate_caller --> RxLockedPipeUnlock
    _rwIm3DCreatePlatformTransformPipeline_caller["_rwIm3DCreatePlatformTransformPipeline"]
    _rwIm3DCreatePlatformTransformPipeline_caller --> RxLockedPipeUnlock
    _rpMatFXPipelinesCreate_caller["_rpMatFXPipelinesCreate"]
    _rpMatFXPipelinesCreate_caller --> RxLockedPipeUnlock
    _rpSkinOpenGLPipelineCreate_caller["_rpSkinOpenGLPipelineCreate"]
    _rpSkinOpenGLPipelineCreate_caller --> RxLockedPipeUnlock
    _rwIm3DCreatePlatformRenderPipelines_caller["_rwIm3DCreatePlatformRenderPipelines"]
    _rwIm3DCreatePlatformRenderPipelines_caller --> RxLockedPipeUnlock
    CreateCustomObjPipe_caller["CreateCustomObjPipe"]
    CreateCustomObjPipe_caller --> RxLockedPipeUnlock
    RxLockedPipeUnlock_callee["RxLockedPipeUnlock"]
    RxLockedPipeUnlock -->|"call"| RxLockedPipeUnlock_callee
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
| `RxLockedPipeUnlock` | `—` | `0x37871c` | `0x32adac` | No | No |  |

## Reference Graph

**Incoming:** 10 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x357108` | _rpMatFXPipelinesCreate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x357208` | _rpMatFXOpenGLAtomicPipelineCreate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x376958` | _rwIm3DCreatePlatformTransformPipeline | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x35bf68` | _rpSkinOpenGLPipelineCreate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3769e0` | _rwIm3DCreatePlatformRenderPipelines | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3cdb9c` | _rpCreatePlatformWorldSectorPipelines | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3cdc8c` | _rpCreatePlatformAtomicPipelines | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48b82c` | CCustomBuildingDNPipeline::CreateCustomObjPipe | CCustomBuildingDNPipeline | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48c720` | CCustomBuildingPipeline::CreateCustomObjPipe | CCustomBuildingPipeline | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48d818` | CCustomCarEnvMapPipeline::CreateCustomOpenGLObjPipe | CCustomCarEnvMapPipeline | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | RxLockedPipeUnlock | — | DATA | Yes | Yes |
