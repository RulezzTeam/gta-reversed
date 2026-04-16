# Function: `RxHeapDestroy`

| Property | Value |
| -------- | ----- |
| **Address** | `0x319220` |
| **Signature** | `void RxHeapDestroy(RxHeap * heap)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x319220` .. `0x31922f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x319220
 * Signature: void RxHeapDestroy(RxHeap * heap)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RxHeapDestroy @ 0x37bda8 | (global)
 * TYPE: RxHeap * | RxHeap
 */

void RxHeapDestroy(RxHeap *heap)

{
  RxHeapDestroy(heap);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31922c` | **CALL** | `` | `(ram, 0x37bda8, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x31922c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| heap | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| heap | RxHeap * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x319220 | — |
| stmt_0 | StmtNode | call | 0x31922c | 0 |
| expr_1 | ExprNode | None (ram, 0x37bda8, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31922c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31922c | (ram, 0x37bda8, 8)((register, 0x4000, 8)) |  | (ram, 0x37bda8, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x31922c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x319220\n0x31922c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x319220 | 0x31922c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x319220\n0x31922f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x319220 | 0x31922f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | heap | RxHeap * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x37bda8, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RxHeapDestroy["RxHeapDestroy"]
    _rxPipelineOpen_caller["_rxPipelineOpen"]
    _rxPipelineOpen_caller --> RxHeapDestroy
    _rxPipelineClose_caller["_rxPipelineClose"]
    _rxPipelineClose_caller --> RxHeapDestroy
    RxHeapDestroy_callee["RxHeapDestroy"]
    RxHeapDestroy -->|"call"| RxHeapDestroy_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_rxPipelineOpen` | `—` | `0x377450` |
| `_rxPipelineClose` | `—` | `0x3773c4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RxHeapDestroy` | `—` | `0x37bda8` | `0x31922c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x37741c` | _rxPipelineClose | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x37754c` | _rxPipelineOpen | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93d000` | — | RxHeapDestroy | — | DATA | Yes | Yes |
