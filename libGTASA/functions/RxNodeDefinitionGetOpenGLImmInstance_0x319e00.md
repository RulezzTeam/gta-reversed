# Function: `RxNodeDefinitionGetOpenGLImmInstance`

| Property | Value |
| -------- | ----- |
| **Address** | `0x319e00` |
| **Signature** | `RxNodeDefinition * RxNodeDefinitionGetOpenGLImmInstance(void)` |
| **Return Type** | `RxNodeDefinition *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x319e00` .. `0x319e0f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x319e00
 * Signature: RxNodeDefinition * RxNodeDefinitionGetOpenGLImmInstance(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RxNodeDefinitionGetOpenGLImmInstance @ 0x376b00 | (global)
 * TYPE: RxNodeDefinition * | RxNodeDefinition
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

RxNodeDefinition * RxNodeDefinitionGetOpenGLImmInstance(void)

{
  RxNodeDefinition *pRVar1;
  
  pRVar1 = RxNodeDefinitionGetOpenGLImmInstance();
  return pRVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x319e0c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x376b00, 8)` | Direct function call |
| 1 | `0x319e0c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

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
| pRVar1 | RxNodeDefinition * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x319e00 | — |
| stmt_0 | StmtNode | call | 0x319e0c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x376b00, 8) | — | — |
| stmt_2 | StmtNode | return | 0x319e0c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x319e0c | (register, 0x4000, 8) = (ram, 0x376b00, 8)() | (register, 0x4000, 8) | (ram, 0x376b00, 8) | inferred |
| 1 | 0x319e0c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x319e00\n0x319e0c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x319e00 | 0x319e0c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x319e00\n0x319e0f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x319e00 | 0x319e0f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x376b00, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RxNodeDefinitionGetOpenGLImmInstance["RxNodeDefinitionGetOpenGLImmInstance"]
    _rwIm3DCreatePlatformTransformPipeline_caller["_rwIm3DCreatePlatformTransformPipeline"]
    _rwIm3DCreatePlatformTransformPipeline_caller --> RxNodeDefinitionGetOpenGLImmInstance
    RxNodeDefinitionGetOpenGLImmInstance_callee["RxNodeDefinitionGetOpenGLImmInstance"]
    RxNodeDefinitionGetOpenGLImmInstance -->|"call"| RxNodeDefinitionGetOpenGLImmInstance_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_rwIm3DCreatePlatformTransformPipeline` | `—` | `0x376908` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RxNodeDefinitionGetOpenGLImmInstance` | `—` | `0x376b00` | `0x319e0c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x376940` | _rwIm3DCreatePlatformTransformPipeline | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93d000` | — | RxNodeDefinitionGetOpenGLImmInstance | — | DATA | Yes | Yes |
