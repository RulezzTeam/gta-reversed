# Function: `RxPipelineFindNodeByName`

| Property | Value |
| -------- | ----- |
| **Address** | `0x327870` |
| **Signature** | `RxPipelineNode * RxPipelineFindNodeByName(RxPipeline * pipeline, RwChar * name, RxPipelineNode * start, RwInt32 * nodeIndex)` |
| **Return Type** | `RxPipelineNode *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x327870` .. `0x32787f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x327870
 * Signature: RxPipelineNode * RxPipelineFindNodeByName(RxPipeline * pipeline, RwChar * name, RxPipelineNode * start, RwInt32 * nodeIndex)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RxPipelineFindNodeByName @ 0x379410 | (global)
 * TYPE: RxPipelineNode * | RxPipelineNode
 * TYPE: RxPipeline * | RxPipeline
 * TYPE: RwChar * | RwChar
 * TYPE: RwInt32 * | RwInt32
 */

RxPipelineNode *
RxPipelineFindNodeByName(RxPipeline *pipeline,RwChar *name,RxPipelineNode *start,RwInt32 *nodeIndex)

{
  RxPipelineNode *pRVar1;
  
  pRVar1 = RxPipelineFindNodeByName(pipeline,name,start,nodeIndex);
  return pRVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32787c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x379410, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x32787c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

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
| name | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| start | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| nodeIndex | (register, 0x4018, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pipeline | RxPipeline * | 1 |
| name | RwChar * | 1 |
| start | RxPipelineNode * | 1 |
| nodeIndex | RwInt32 * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pRVar1 | RxPipelineNode * | (register, 0x4000, 8) |
| pipeline | RxPipeline * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 5 | Edges: 6

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x327870 | — |
| stmt_0 | StmtNode | call | 0x32787c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x379410, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x32787c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32787c | (register, 0x4000, 8) = (ram, 0x379410, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 8)) | (register, 0x4000, 8) | (ram, 0x379410, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x32787c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x327870\n0x32787c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x327870 | 0x32787c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x327870\n0x32787f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x327870 | 0x32787f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pipeline | RxPipeline * |
| parameter | name | RwChar * |
| parameter | start | RxPipelineNode * |
| parameter | nodeIndex | RwInt32 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x379410, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RxPipelineFindNodeByName["RxPipelineFindNodeByName"]
    CreateCustomOpenGLObjPipe_caller["CreateCustomOpenGLObjPipe"]
    CreateCustomOpenGLObjPipe_caller --> RxPipelineFindNodeByName
    CreateCustomObjPipe_caller["CreateCustomObjPipe"]
    CreateCustomObjPipe_caller --> RxPipelineFindNodeByName
    _rpMatFXOpenGLAtomicPipelineCreate_caller["_rpMatFXOpenGLAtomicPipelineCreate"]
    _rpMatFXOpenGLAtomicPipelineCreate_caller --> RxPipelineFindNodeByName
    _rpMatFXPipelinesCreate_caller["_rpMatFXPipelinesCreate"]
    _rpMatFXPipelinesCreate_caller --> RxPipelineFindNodeByName
    _rpSkinOpenGLPipelineCreate_caller["_rpSkinOpenGLPipelineCreate"]
    _rpSkinOpenGLPipelineCreate_caller --> RxPipelineFindNodeByName
    CreateCustomObjPipe_caller["CreateCustomObjPipe"]
    CreateCustomObjPipe_caller --> RxPipelineFindNodeByName
    RxPipelineFindNodeByName_callee["RxPipelineFindNodeByName"]
    RxPipelineFindNodeByName -->|"call"| RxPipelineFindNodeByName_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateCustomOpenGLObjPipe` | `CCustomCarEnvMapPipeline` | `0x48d7d0` |
| `CreateCustomObjPipe` | `CCustomBuildingDNPipeline` | `0x48b7dc` |
| `_rpMatFXOpenGLAtomicPipelineCreate` | `—` | `0x3571b8` |
| `_rpMatFXPipelinesCreate` | `—` | `0x3570b4` |
| `_rpSkinOpenGLPipelineCreate` | `—` | `0x35bf10` |
| `CreateCustomObjPipe` | `CCustomBuildingPipeline` | `0x48c6d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RxPipelineFindNodeByName` | `—` | `0x379410` | `0x32787c` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x357120` | _rpMatFXPipelinesCreate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x35721c` | _rpMatFXOpenGLAtomicPipelineCreate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x35bf80` | _rpSkinOpenGLPipelineCreate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48b844` | CCustomBuildingDNPipeline::CreateCustomObjPipe | CCustomBuildingDNPipeline | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48c738` | CCustomBuildingPipeline::CreateCustomObjPipe | CCustomBuildingPipeline | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48d830` | CCustomCarEnvMapPipeline::CreateCustomOpenGLObjPipe | CCustomCarEnvMapPipeline | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x944000` | — | RxPipelineFindNodeByName | — | DATA | Yes | Yes |
