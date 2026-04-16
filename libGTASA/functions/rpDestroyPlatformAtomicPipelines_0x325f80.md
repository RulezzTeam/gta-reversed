# Function: `_rpDestroyPlatformAtomicPipelines`

| Property | Value |
| -------- | ----- |
| **Address** | `0x325f80` |
| **Signature** | `void _rpDestroyPlatformAtomicPipelines(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x325f80` .. `0x325f8f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x325f80
 * Signature: void _rpDestroyPlatformAtomicPipelines(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _rpDestroyPlatformAtomicPipelines @ 0x3cdce4 | (global)
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void _rpDestroyPlatformAtomicPipelines(void)

{
  _rpDestroyPlatformAtomicPipelines();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x325f8c` | **CALL** | `` | `(ram, 0x3cdce4, 8)` | Direct function call |
| 1 | `0x325f8c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x325f80 | — |
| stmt_0 | StmtNode | call | 0x325f8c | 0 |
| expr_1 | ExprNode | None (ram, 0x3cdce4, 8) | — | — |
| stmt_2 | StmtNode | return | 0x325f8c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x325f8c | (ram, 0x3cdce4, 8)() |  | (ram, 0x3cdce4, 8) | inferred |
| 1 | 0x325f8c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x325f80\n0x325f8c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x325f80 | 0x325f8c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x325f80\n0x325f8f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x325f80 | 0x325f8f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3cdce4, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _rpDestroyPlatformAtomicPipelines["_rpDestroyPlatformAtomicPipelines"]
    _rpWorldPipelineOpen_caller["_rpWorldPipelineOpen"]
    _rpWorldPipelineOpen_caller --> _rpDestroyPlatformAtomicPipelines
    _rpWorldPipelineClose_caller["_rpWorldPipelineClose"]
    _rpWorldPipelineClose_caller --> _rpDestroyPlatformAtomicPipelines
    _rpDestroyPlatformAtomicPipelines_callee["_rpDestroyPlatformAtomicPipelines"]
    _rpDestroyPlatformAtomicPipelines -->|"call"| _rpDestroyPlatformAtomicPipelines_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_rpWorldPipelineOpen` | `—` | `0x3c992c` |
| `_rpWorldPipelineClose` | `—` | `0x3c9914` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rpDestroyPlatformAtomicPipelines` | `—` | `0x3cdce4` | `0x325f8c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x3c9920` | _rpWorldPipelineClose | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3c995c` | _rpWorldPipelineOpen | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x944000` | — | _rpDestroyPlatformAtomicPipelines | — | DATA | Yes | Yes |
