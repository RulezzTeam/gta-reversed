# Function: `RxOpenGLAllInOneSetInstanceDLandVA`

| Property | Value |
| -------- | ----- |
| **Address** | `0x320950` |
| **Signature** | `void RxOpenGLAllInOneSetInstanceDLandVA(RxPipelineNode * node, RwBool instanceDLandVA)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x320950` .. `0x32095f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x320950
 * Signature: void RxOpenGLAllInOneSetInstanceDLandVA(RxPipelineNode * node, RwBool instanceDLandVA)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RxOpenGLAllInOneSetInstanceDLandVA @ 0x3cdb2c | (global)
 * TYPE: RxPipelineNode * | RxPipelineNode
 * TYPE: typedef RwBool RwInt32 | typedef RwBool RwInt32
 */

void RxOpenGLAllInOneSetInstanceDLandVA(RxPipelineNode *node,RwBool instanceDLandVA)

{
  RxOpenGLAllInOneSetInstanceDLandVA(node,instanceDLandVA);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32095c` | **CALL** | `` | `(ram, 0x3cdb2c, 8), (register, 0x4000, 8), (register, 0x4008, 4)` | Direct function call |
| 1 | `0x32095c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| node | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| instanceDLandVA | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| node | RxPipelineNode * | 1 |
| instanceDLandVA | typedef RwBool RwInt32 | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x320950 | — |
| stmt_0 | StmtNode | call | 0x32095c | 0 |
| expr_1 | ExprNode | None (ram, 0x3cdb2c, 8), (register, 0x4000, 8), (register, 0x4008, 4) | — | — |
| stmt_2 | StmtNode | return | 0x32095c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32095c | (ram, 0x3cdb2c, 8)((register, 0x4000, 8), (register, 0x4008, 4)) |  | (ram, 0x3cdb2c, 8), (register, 0x4000, 8), (register, 0x4008, 4) | inferred |
| 1 | 0x32095c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x320950\n0x32095c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x320950 | 0x32095c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x320950\n0x32095f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x320950 | 0x32095f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | node | RxPipelineNode * |
| parameter | instanceDLandVA | typedef RwBool RwInt32 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3cdb2c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RxOpenGLAllInOneSetInstanceDLandVA["RxOpenGLAllInOneSetInstanceDLandVA"]
    _rpMatFXOpenGLAtomicPipelineCreate_caller["_rpMatFXOpenGLAtomicPipelineCreate"]
    _rpMatFXOpenGLAtomicPipelineCreate_caller --> RxOpenGLAllInOneSetInstanceDLandVA
    _rpMatFXPipelinesCreate_caller["_rpMatFXPipelinesCreate"]
    _rpMatFXPipelinesCreate_caller --> RxOpenGLAllInOneSetInstanceDLandVA
    RxOpenGLAllInOneSetInstanceDLandVA_callee["RxOpenGLAllInOneSetInstanceDLandVA"]
    RxOpenGLAllInOneSetInstanceDLandVA -->|"call"| RxOpenGLAllInOneSetInstanceDLandVA_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_rpMatFXOpenGLAtomicPipelineCreate` | `—` | `0x3571b8` |
| `_rpMatFXPipelinesCreate` | `—` | `0x3570b4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RxOpenGLAllInOneSetInstanceDLandVA` | `—` | `0x3cdb2c` | `0x32095c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x35713c` | _rpMatFXPipelinesCreate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x357238` | _rpMatFXOpenGLAtomicPipelineCreate | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | RxOpenGLAllInOneSetInstanceDLandVA | — | DATA | Yes | Yes |
