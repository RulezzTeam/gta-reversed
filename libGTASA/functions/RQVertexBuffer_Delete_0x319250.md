# Function: `Delete`

> **Qualified Name:** `RQVertexBuffer::Delete`

| Property | Value |
| -------- | ----- |
| **Address** | `0x319250` |
| **Signature** | `void Delete(RQVertexBuffer * toDelete)` |
| **Return Type** | `void` |
| **Namespace** | `RQVertexBuffer` |
| **Class** | `RQVertexBuffer` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x319250` .. `0x31925f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x319250
 * Qualified namespace: RQVertexBuffer
 * Class / struct (namespace): RQVertexBuffer
 * Signature: void Delete(RQVertexBuffer * toDelete)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Delete @ 0x368328 | RQVertexBuffer
 * TYPE: RQVertexBuffer * | RQVertexBuffer
 */

void RQVertexBuffer::Delete(RQVertexBuffer *toDelete)

{
  Delete(toDelete);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31925c` | **CALL** | `` | `(ram, 0x368328, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x31925c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| toDelete | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| toDelete | RQVertexBuffer * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x319250 | — |
| stmt_0 | StmtNode | call | 0x31925c | 0 |
| expr_1 | ExprNode | None (ram, 0x368328, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31925c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31925c | (ram, 0x368328, 8)((register, 0x4000, 8)) |  | (ram, 0x368328, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x31925c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x319250\n0x31925c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x319250 | 0x31925c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x319250\n0x31925f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x319250 | 0x31925f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | toDelete | RQVertexBuffer * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x368328, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Delete["Delete"]
    ForceDeallocate_caller["ForceDeallocate"]
    ForceDeallocate_caller --> Delete
    Delete_callee["Delete"]
    Delete -->|"call"| Delete_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ForceDeallocate` | `PreallocatedBuffers` | `0x350ca0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Delete` | `RQVertexBuffer` | `0x368328` | `0x31925c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x350cf8` | PreallocatedBuffers::ForceDeallocate | PreallocatedBuffers | UNCONDITIONAL_CALL | Yes | Yes |
| `0x350d44` | PreallocatedBuffers::ForceDeallocate | PreallocatedBuffers | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93d000` | — | RQVertexBuffer::Delete | RQVertexBuffer | DATA | Yes | Yes |

## Class Context: `RQVertexBuffer`

```mermaid
classDiagram
    class RQVertexBuffer {
        _func_int * * _vptr$RQVertexBuffer
        Delete()
        Set()
        Set()
        Update()
        Create()
    }
    note "No inheritance relations found"
```

