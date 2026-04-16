# Function: `RxPipelineCreate`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31d2f0` |
| **Signature** | `RxPipeline * RxPipelineCreate(void)` |
| **Return Type** | `RxPipeline *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31d2f0` .. `0x31d2ff` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31d2f0
 * Signature: RxPipeline * RxPipelineCreate(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RxPipelineCreate @ 0x377e30 | (global)
 * TYPE: RxPipeline * | RxPipeline
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

RxPipeline * RxPipelineCreate(void)

{
  RxPipeline *pRVar1;
  
  pRVar1 = RxPipelineCreate();
  return pRVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31d2fc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x377e30, 8)` | Direct function call |
| 1 | `0x31d2fc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pRVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pRVar1 | RxPipeline * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31d2f0 | — |
| stmt_0 | StmtNode | call | 0x31d2fc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x377e30, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31d2fc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31d2fc | (register, 0x4000, 8) = (ram, 0x377e30, 8)() | (register, 0x4000, 8) | (ram, 0x377e30, 8) | inferred |
| 1 | 0x31d2fc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31d2f0\n0x31d2fc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31d2f0 | 0x31d2fc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31d2f0\n0x31d2ff"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31d2f0 | 0x31d2ff | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x377e30, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RxPipelineCreate["RxPipelineCreate"]
    CreateCustomOpenGLObjPipe_caller["CreateCustomOpenGLObjPipe"]
    CreateCustomOpenGLObjPipe_caller --> RxPipelineCreate
    _rpCreatePlatformAtomicPipelines_caller["_rpCreatePlatformAtomicPipelines"]
    _rpCreatePlatformAtomicPipelines_caller --> RxPipelineCreate
    CreateCustomObjPipe_caller["CreateCustomObjPipe"]
    CreateCustomObjPipe_caller --> RxPipelineCreate
    _rpCreatePlatformWorldSectorPipelines_caller["_rpCreatePlatformWorldSectorPipelines"]
    _rpCreatePlatformWorldSectorPipelines_caller --> RxPipelineCreate
    _rpMatFXOpenGLAtomicPipelineCreate_caller["_rpMatFXOpenGLAtomicPipelineCreate"]
    _rpMatFXOpenGLAtomicPipelineCreate_caller --> RxPipelineCreate
    RxPipelineClone_caller["RxPipelineClone"]
    RxPipelineClone_caller --> RxPipelineCreate
    _rwIm3DCreatePlatformTransformPipeline_caller["_rwIm3DCreatePlatformTransformPipeline"]
    _rwIm3DCreatePlatformTransformPipeline_caller --> RxPipelineCreate
    _rpMatFXPipelinesCreate_caller["_rpMatFXPipelinesCreate"]
    _rpMatFXPipelinesCreate_caller --> RxPipelineCreate
    _rpSkinOpenGLPipelineCreate_caller["_rpSkinOpenGLPipelineCreate"]
    _rpSkinOpenGLPipelineCreate_caller --> RxPipelineCreate
    _rwIm3DCreatePlatformRenderPipelines_caller["_rwIm3DCreatePlatformRenderPipelines"]
    _rwIm3DCreatePlatformRenderPipelines_caller --> RxPipelineCreate
    CreateCustomObjPipe_caller["CreateCustomObjPipe"]
    CreateCustomObjPipe_caller --> RxPipelineCreate
    RxPipelineCreate_callee["RxPipelineCreate"]
    RxPipelineCreate -->|"call"| RxPipelineCreate_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateCustomOpenGLObjPipe` | `CCustomCarEnvMapPipeline` | `0x48d7d0` |
| `_rpCreatePlatformAtomicPipelines` | `—` | `0x3cdc44` |
| `CreateCustomObjPipe` | `CCustomBuildingDNPipeline` | `0x48b7dc` |
| `_rpCreatePlatformWorldSectorPipelines` | `—` | `0x3cdb54` |
| `_rpMatFXOpenGLAtomicPipelineCreate` | `—` | `0x3571b8` |
| `RxPipelineClone` | `—` | `0x37918c` |
| `_rwIm3DCreatePlatformTransformPipeline` | `—` | `0x376908` |
| `_rpMatFXPipelinesCreate` | `—` | `0x3570b4` |
| `_rpSkinOpenGLPipelineCreate` | `—` | `0x35bf10` |
| `_rwIm3DCreatePlatformRenderPipelines` | `—` | `0x376990` |
| `CreateCustomObjPipe` | `CCustomBuildingPipeline` | `0x48c6d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RxPipelineCreate` | `—` | `0x377e30` | `0x31d2fc` | No | No |  |

## Reference Graph

**Incoming:** 11 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x3570cc` | _rpMatFXPipelinesCreate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3571c8` | _rpMatFXOpenGLAtomicPipelineCreate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x37691c` | _rwIm3DCreatePlatformTransformPipeline | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x35bf28` | _rpSkinOpenGLPipelineCreate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3769a4` | _rwIm3DCreatePlatformRenderPipelines | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3791e4` | RxPipelineClone | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3cdb60` | _rpCreatePlatformWorldSectorPipelines | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3cdc50` | _rpCreatePlatformAtomicPipelines | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48b7ec` | CCustomBuildingDNPipeline::CreateCustomObjPipe | CCustomBuildingDNPipeline | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48c6e0` | CCustomBuildingPipeline::CreateCustomObjPipe | CCustomBuildingPipeline | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48d7e0` | CCustomCarEnvMapPipeline::CreateCustomOpenGLObjPipe | CCustomCarEnvMapPipeline | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93f000` | — | RxPipelineCreate | — | DATA | Yes | Yes |
