# Function: `RxOpenGLAllInOneSetInstanceCallBack`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31e570` |
| **Signature** | `void RxOpenGLAllInOneSetInstanceCallBack(RxPipelineNode * node, RxOpenGLAllInOneInstanceCallBack instanceCB)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31e570` .. `0x31e57f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31e570
 * Signature: void RxOpenGLAllInOneSetInstanceCallBack(RxPipelineNode * node, RxOpenGLAllInOneInstanceCallBack instanceCB)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RxOpenGLAllInOneSetInstanceCallBack @ 0x3cdacc | (global)
 * TYPE: RxPipelineNode * | RxPipelineNode
 * TYPE: typedef RxOpenGLAllInOneInstanceCallBack _func_RwBool_void_ptr_RxOpenGLMeshInstanceData_ptr_RwBool_R | typedef RxOpenGLAllInOneInstanceCallBack _func_RwBool_void_ptr_RxOpenGLMeshInstanceData_ptr_RwBool_RwBool
 */

void RxOpenGLAllInOneSetInstanceCallBack
               (RxPipelineNode *node,RxOpenGLAllInOneInstanceCallBack instanceCB)

{
  RxOpenGLAllInOneSetInstanceCallBack(node,instanceCB);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31e57c` | **CALL** | `` | `(ram, 0x3cdacc, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x31e57c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| node | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| instanceCB | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| node | RxPipelineNode * | 1 |
| instanceCB | typedef RxOpenGLAllInOneInstanceCallBack _func_RwBool_void_ptr_RxOpenGLMeshInstanceData_ptr_RwBool_RwBool * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31e570 | — |
| stmt_0 | StmtNode | call | 0x31e57c | 0 |
| expr_1 | ExprNode | None (ram, 0x3cdacc, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31e57c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31e57c | (ram, 0x3cdacc, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x3cdacc, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x31e57c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31e570\n0x31e57c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31e570 | 0x31e57c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31e570\n0x31e57f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31e570 | 0x31e57f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | node | RxPipelineNode * |
| parameter | instanceCB | typedef RxOpenGLAllInOneInstanceCallB... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3cdacc, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RxOpenGLAllInOneSetInstanceCallBack["RxOpenGLAllInOneSetInstanceCallBack"]
    CreateCustomOpenGLObjPipe_caller["CreateCustomOpenGLObjPipe"]
    CreateCustomOpenGLObjPipe_caller --> RxOpenGLAllInOneSetInstanceCallBack
    CreateCustomObjPipe_caller["CreateCustomObjPipe"]
    CreateCustomObjPipe_caller --> RxOpenGLAllInOneSetInstanceCallBack
    _rpSkinOpenGLPipelineCreate_caller["_rpSkinOpenGLPipelineCreate"]
    _rpSkinOpenGLPipelineCreate_caller --> RxOpenGLAllInOneSetInstanceCallBack
    RxOpenGLAllInOneSetInstanceCallBack_callee["RxOpenGLAllInOneSetInstanceCallBack"]
    RxOpenGLAllInOneSetInstanceCallBack -->|"call"| RxOpenGLAllInOneSetInstanceCallBack_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateCustomOpenGLObjPipe` | `CCustomCarEnvMapPipeline` | `0x48d7d0` |
| `CreateCustomObjPipe` | `CCustomBuildingDNPipeline` | `0x48b7dc` |
| `_rpSkinOpenGLPipelineCreate` | `—` | `0x35bf10` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RxOpenGLAllInOneSetInstanceCallBack` | `—` | `0x3cdacc` | `0x31e57c` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x35bf90` | _rpSkinOpenGLPipelineCreate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48b854` | CCustomBuildingDNPipeline::CreateCustomObjPipe | CCustomBuildingDNPipeline | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48d840` | CCustomCarEnvMapPipeline::CreateCustomOpenGLObjPipe | CCustomCarEnvMapPipeline | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x940000` | — | RxOpenGLAllInOneSetInstanceCallBack | — | DATA | Yes | Yes |
