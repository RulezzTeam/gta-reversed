# Function: `_rpSkinOpenGLPipelineCreate`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32fa50` |
| **Signature** | `RxPipeline * _rpSkinOpenGLPipelineCreate(RpSkinType type, RxOpenGLAllInOneRenderCallBack renderCB)` |
| **Return Type** | `RxPipeline *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32fa50` .. `0x32fa5f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32fa50
 * Signature: RxPipeline * _rpSkinOpenGLPipelineCreate(RpSkinType type, RxOpenGLAllInOneRenderCallBack renderCB)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _rpSkinOpenGLPipelineCreate @ 0x35bf10 | (global)
 * TYPE: RxPipeline * | RxPipeline
 * TYPE: RpSkinType | RpSkinType
 * TYPE: typedef RxOpenGLAllInOneRenderCallBack _func_void_RwResEntry_ptr_void_ptr_RwUInt8_RwUInt32 * | typedef RxOpenGLAllInOneRenderCallBack _func_void_RwResEntry_ptr_void_ptr_RwUInt8_RwUInt32
 */

RxPipeline * _rpSkinOpenGLPipelineCreate(RpSkinType type,RxOpenGLAllInOneRenderCallBack renderCB)

{
  RxPipeline *pRVar1;
  
  pRVar1 = _rpSkinOpenGLPipelineCreate(type,renderCB);
  return pRVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32fa5c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x35bf10, 8), (register, 0x4000, 4), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x32fa5c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pRVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |
| type | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |
| renderCB | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| type | RpSkinType | 1 |
| renderCB | typedef RxOpenGLAllInOneRenderCallBack _func_void_RwResEntry_ptr_void_ptr_RwUInt8_RwUInt32 * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pRVar1 | RxPipeline * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32fa50 | — |
| stmt_0 | StmtNode | call | 0x32fa5c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x35bf10, 8), (register, 0x4000, 4), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x32fa5c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32fa5c | (register, 0x4000, 8) = (ram, 0x35bf10, 8)((register, 0x4000, 4), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x35bf10, 8), (register, 0x4000, 4), (register, 0x4008, 8) | inferred |
| 1 | 0x32fa5c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32fa50\n0x32fa5c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32fa50 | 0x32fa5c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32fa50\n0x32fa5f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32fa50 | 0x32fa5f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | type | RpSkinType |
| parameter | renderCB | typedef RxOpenGLAllInOneRenderCallBac... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x35bf10, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    _rpSkinOpenGLPipelineCreate["_rpSkinOpenGLPipelineCreate"]
    _rpSkinPipelinesCreate_caller["_rpSkinPipelinesCreate"]
    _rpSkinPipelinesCreate_caller --> _rpSkinOpenGLPipelineCreate
    _rpSkinOpenGLPipelineCreate_callee["_rpSkinOpenGLPipelineCreate"]
    _rpSkinOpenGLPipelineCreate -->|"call"| _rpSkinOpenGLPipelineCreate_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_rpSkinPipelinesCreate` | `—` | `0x35ca20` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rpSkinOpenGLPipelineCreate` | `—` | `0x35bf10` | `0x32fa5c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x35ca48` | _rpSkinPipelinesCreate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x35ca5c` | _rpSkinPipelinesCreate | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x948000` | — | _rpSkinOpenGLPipelineCreate | — | DATA | Yes | Yes |
