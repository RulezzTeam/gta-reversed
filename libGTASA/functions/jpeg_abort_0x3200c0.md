# Function: `jpeg_abort`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3200c0` |
| **Signature** | `void jpeg_abort(j_common_ptr cinfo)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3200c0` .. `0x3200cf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3200c0
 * Signature: void jpeg_abort(j_common_ptr cinfo)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: jpeg_abort @ 0x66918c | (global)
 * TYPE: typedef j_common_ptr jpeg_common_struct * | typedef j_common_ptr jpeg_common_struct
 */

void jpeg_abort(j_common_ptr cinfo)

{
  jpeg_abort(cinfo);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3200cc` | **CALL** | `` | `(ram, 0x66918c, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x3200cc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| cinfo | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| cinfo | typedef j_common_ptr jpeg_common_struct * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3200c0 | — |
| stmt_0 | StmtNode | call | 0x3200cc | 0 |
| expr_1 | ExprNode | None (ram, 0x66918c, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x3200cc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3200cc | (ram, 0x66918c, 8)((register, 0x4000, 8)) |  | (ram, 0x66918c, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x3200cc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3200c0\n0x3200cc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3200c0 | 0x3200cc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3200c0\n0x3200cf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3200c0 | 0x3200cf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | cinfo | typedef j_common_ptr jpeg_common_stru... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x66918c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    jpeg_abort["jpeg_abort"]
    jpeg_finish_decompress_caller["jpeg_finish_decompress"]
    jpeg_finish_decompress_caller --> jpeg_abort
    jpeg_read_header_caller["jpeg_read_header"]
    jpeg_read_header_caller --> jpeg_abort
    jpeg_finish_compress_caller["jpeg_finish_compress"]
    jpeg_finish_compress_caller --> jpeg_abort
    jpeg_abort_callee["jpeg_abort"]
    jpeg_abort -->|"call"| jpeg_abort_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `jpeg_finish_decompress` | `—` | `0x66b660` |
| `jpeg_read_header` | `—` | `0x66b29c` |
| `jpeg_finish_compress` | `—` | `0x662a6c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `jpeg_abort` | `—` | `0x66918c` | `0x3200cc` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6629d4` | jpeg_abort_compress | — | UNCONDITIONAL_JUMP | No | Yes |
| `0x66b298` | jpeg_abort_decompress | — | UNCONDITIONAL_JUMP | No | Yes |
| `0x66b328` | jpeg_read_header | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66b73c` | jpeg_finish_decompress | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x662bdc` | jpeg_finish_compress | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | jpeg_abort | — | DATA | Yes | Yes |
