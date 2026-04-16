# Function: `PipelineNodeDestroy`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31d650` |
| **Signature** | `RxPipelineNode * PipelineNodeDestroy(RxPipelineNode * node, RxPipeline * pipeline)` |
| **Return Type** | `RxPipelineNode *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31d650` .. `0x31d65f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31d650
 * Signature: RxPipelineNode * PipelineNodeDestroy(RxPipelineNode * node, RxPipeline * pipeline)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: PipelineNodeDestroy @ 0x37755c | (global)
 * TYPE: RxPipelineNode * | RxPipelineNode
 * TYPE: RxPipeline * | RxPipeline
 */

RxPipelineNode * PipelineNodeDestroy(RxPipelineNode *node,RxPipeline *pipeline)

{
  RxPipelineNode *pRVar1;
  
  pRVar1 = PipelineNodeDestroy(node,pipeline);
  return pRVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31d65c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x37755c, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x31d65c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| node | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |
| pipeline | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| node | RxPipelineNode * | 1 |
| pipeline | RxPipeline * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| node | RxPipelineNode * | (register, 0x4000, 8) |
| pRVar1 | RxPipelineNode * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31d650 | — |
| stmt_0 | StmtNode | call | 0x31d65c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x37755c, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x31d65c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31d65c | (register, 0x4000, 8) = (ram, 0x37755c, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x37755c, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x31d65c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31d650\n0x31d65c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31d650 | 0x31d65c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31d650\n0x31d65f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31d650 | 0x31d65f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | node | RxPipelineNode * |
| parameter | pipeline | RxPipeline * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x37755c, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    PipelineNodeDestroy["PipelineNodeDestroy"]
    RxLockedPipeDeleteNode_caller["RxLockedPipeDeleteNode"]
    RxLockedPipeDeleteNode_caller --> PipelineNodeDestroy
    RxLockedPipeAddFragment_caller["RxLockedPipeAddFragment"]
    RxLockedPipeAddFragment_caller --> PipelineNodeDestroy
    RxLockedPipeReplaceNode_caller["RxLockedPipeReplaceNode"]
    RxLockedPipeReplaceNode_caller --> PipelineNodeDestroy
    PipelineNodeDestroy_callee["PipelineNodeDestroy"]
    PipelineNodeDestroy -->|"call"| PipelineNodeDestroy_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RxLockedPipeDeleteNode` | `—` | `0x379bb0` |
| `RxLockedPipeAddFragment` | `—` | `0x379510` |
| `RxLockedPipeReplaceNode` | `—` | `0x379a30` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `PipelineNodeDestroy` | `—` | `0x37755c` | `0x31d65c` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x3797e4` | RxLockedPipeAddFragment | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3797fc` | RxLockedPipeAddFragment | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x379b88` | RxLockedPipeReplaceNode | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x379be4` | RxLockedPipeDeleteNode | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93f000` | — | PipelineNodeDestroy | — | DATA | Yes | Yes |
