# Function: `jinit_marker_reader`

| Property | Value |
| -------- | ----- |
| **Address** | `0x325780` |
| **Signature** | `void jinit_marker_reader(j_decompress_ptr cinfo)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x325780` .. `0x32578f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x325780
 * Signature: void jinit_marker_reader(j_decompress_ptr cinfo)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: jinit_marker_reader @ 0x66eb0c | (global)
 * TYPE: typedef j_decompress_ptr jpeg_decompress_struct * | typedef j_decompress_ptr jpeg_decompress_struct
 */

void jinit_marker_reader(j_decompress_ptr cinfo)

{
  jinit_marker_reader(cinfo);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32578c` | **CALL** | `` | `(ram, 0x66eb0c, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32578c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| cinfo | typedef j_decompress_ptr jpeg_decompress_struct * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x325780 | — |
| stmt_0 | StmtNode | call | 0x32578c | 0 |
| expr_1 | ExprNode | None (ram, 0x66eb0c, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32578c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32578c | (ram, 0x66eb0c, 8)((register, 0x4000, 8)) |  | (ram, 0x66eb0c, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32578c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x325780\n0x32578c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x325780 | 0x32578c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x325780\n0x32578f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x325780 | 0x32578f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | cinfo | typedef j_decompress_ptr jpeg_decompr... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x66eb0c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    jinit_marker_reader["jinit_marker_reader"]
    jpeg_CreateDecompress_caller["jpeg_CreateDecompress"]
    jpeg_CreateDecompress_caller --> jinit_marker_reader
    jinit_marker_reader_callee["jinit_marker_reader"]
    jinit_marker_reader -->|"call"| jinit_marker_reader_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `jpeg_CreateDecompress` | `—` | `0x66b194` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `jinit_marker_reader` | `—` | `0x66eb0c` | `0x32578c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x66b270` | jpeg_CreateDecompress | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | jinit_marker_reader | — | DATA | Yes | Yes |
