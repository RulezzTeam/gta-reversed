# Function: `png_free_buffer_list`

| Property | Value |
| -------- | ----- |
| **Address** | `0x320640` |
| **Signature** | `void png_free_buffer_list(png_structrp png_ptr, png_compression_bufferp * listp)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x320640` .. `0x32064f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x320640
 * Signature: void png_free_buffer_list(png_structrp png_ptr, png_compression_bufferp * listp)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: png_free_buffer_list @ 0x3a8c04 | (global)
 * TYPE: typedef png_structrp png_struct * | typedef png_structrp png_struct
 * TYPE: png_compression_bufferp * | png_compression_bufferp
 */

void png_free_buffer_list(png_structrp png_ptr,png_compression_bufferp *listp)

{
  png_free_buffer_list(png_ptr,listp);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32064c` | **CALL** | `` | `(ram, 0x3a8c04, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x32064c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| png_ptr | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| listp | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| png_ptr | typedef png_structrp png_struct * | 1 |
| listp | png_compression_bufferp * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x320640 | — |
| stmt_0 | StmtNode | call | 0x32064c | 0 |
| expr_1 | ExprNode | None (ram, 0x3a8c04, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32064c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32064c | (ram, 0x3a8c04, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x3a8c04, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x32064c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x320640\n0x32064c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x320640 | 0x32064c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x320640\n0x32064f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x320640 | 0x32064f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | png_ptr | typedef png_structrp png_struct * |
| parameter | listp | png_compression_bufferp * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3a8c04, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    png_free_buffer_list["png_free_buffer_list"]
    png_set_compression_buffer_size_caller["png_set_compression_buffer_size"]
    png_set_compression_buffer_size_caller --> png_free_buffer_list
    png_destroy_write_struct_caller["png_destroy_write_struct"]
    png_destroy_write_struct_caller --> png_free_buffer_list
    png_free_buffer_list_callee["png_free_buffer_list"]
    png_free_buffer_list -->|"call"| png_free_buffer_list_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `png_set_compression_buffer_size` | `—` | `0x3a4bf4` |
| `png_destroy_write_struct` | `—` | `0x3a66b4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `png_free_buffer_list` | `—` | `0x3a8c04` | `0x32064c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x3a4c7c` | png_set_compression_buffer_size | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a66f4` | png_destroy_write_struct | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | png_free_buffer_list | — | DATA | Yes | Yes |
