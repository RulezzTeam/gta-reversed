# Function: `RxOpenGLAllInOneSetRenderCallBack`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32e680` |
| **Signature** | `void RxOpenGLAllInOneSetRenderCallBack(RxPipelineNode * node, RxOpenGLAllInOneRenderCallBack renderCB)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32e680` .. `0x32e68f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32e680
 * Signature: void RxOpenGLAllInOneSetRenderCallBack(RxPipelineNode * node, RxOpenGLAllInOneRenderCallBack renderCB)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RxOpenGLAllInOneSetRenderCallBack @ 0x3cdb14 | (global)
 * TYPE: RxPipelineNode * | RxPipelineNode
 * TYPE: typedef RxOpenGLAllInOneRenderCallBack _func_void_RwResEntry_ptr_void_ptr_RwUInt8_RwUInt32 * | typedef RxOpenGLAllInOneRenderCallBack _func_void_RwResEntry_ptr_void_ptr_RwUInt8_RwUInt32
 */

void RxOpenGLAllInOneSetRenderCallBack(RxPipelineNode *node,RxOpenGLAllInOneRenderCallBack renderCB)

{
  RxOpenGLAllInOneSetRenderCallBack(node,renderCB);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32e68c` | **CALL** | `` | `(ram, 0x3cdb14, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x32e68c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| node | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| renderCB | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| node | RxPipelineNode * | 1 |
| renderCB | typedef RxOpenGLAllInOneRenderCallBack _func_void_RwResEntry_ptr_void_ptr_RwUInt8_RwUInt32 * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32e680 | — |
| stmt_0 | StmtNode | call | 0x32e68c | 0 |
| expr_1 | ExprNode | None (ram, 0x3cdb14, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32e68c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32e68c | (ram, 0x3cdb14, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x3cdb14, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x32e68c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32e680\n0x32e68c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32e680 | 0x32e68c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32e680\n0x32e68f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32e680 | 0x32e68f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | node | RxPipelineNode * |
| parameter | renderCB | typedef RxOpenGLAllInOneRenderCallBac... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3cdb14, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RxOpenGLAllInOneSetRenderCallBack["RxOpenGLAllInOneSetRenderCallBack"]
    CreateCustomOpenGLObjPipe_caller["CreateCustomOpenGLObjPipe"]
    CreateCustomOpenGLObjPipe_caller --> RxOpenGLAllInOneSetRenderCallBack
    CreateCustomObjPipe_caller["CreateCustomObjPipe"]
    CreateCustomObjPipe_caller --> RxOpenGLAllInOneSetRenderCallBack
    _rpMatFXOpenGLAtomicPipelineCreate_caller["_rpMatFXOpenGLAtomicPipelineCreate"]
    _rpMatFXOpenGLAtomicPipelineCreate_caller --> RxOpenGLAllInOneSetRenderCallBack
    _rpMatFXPipelinesCreate_caller["_rpMatFXPipelinesCreate"]
    _rpMatFXPipelinesCreate_caller --> RxOpenGLAllInOneSetRenderCallBack
    _rpSkinOpenGLPipelineCreate_caller["_rpSkinOpenGLPipelineCreate"]
    _rpSkinOpenGLPipelineCreate_caller --> RxOpenGLAllInOneSetRenderCallBack
    CreateCustomObjPipe_caller["CreateCustomObjPipe"]
    CreateCustomObjPipe_caller --> RxOpenGLAllInOneSetRenderCallBack
    RxOpenGLAllInOneSetRenderCallBack_callee["RxOpenGLAllInOneSetRenderCallBack"]
    RxOpenGLAllInOneSetRenderCallBack -->|"call"| RxOpenGLAllInOneSetRenderCallBack_callee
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
| `RxOpenGLAllInOneSetRenderCallBack` | `—` | `0x3cdb14` | `0x32e68c` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x357130` | _rpMatFXPipelinesCreate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x35722c` | _rpMatFXOpenGLAtomicPipelineCreate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x35bfc0` | _rpSkinOpenGLPipelineCreate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48b864` | CCustomBuildingDNPipeline::CreateCustomObjPipe | CCustomBuildingDNPipeline | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48c744` | CCustomBuildingPipeline::CreateCustomObjPipe | CCustomBuildingPipeline | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48d850` | CCustomCarEnvMapPipeline::CreateCustomOpenGLObjPipe | CCustomCarEnvMapPipeline | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x948000` | — | RxOpenGLAllInOneSetRenderCallBack | — | DATA | Yes | Yes |
