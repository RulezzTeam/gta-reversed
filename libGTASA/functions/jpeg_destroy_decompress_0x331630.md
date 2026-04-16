# Function: `jpeg_destroy_decompress`

| Property | Value |
| -------- | ----- |
| **Address** | `0x331630` |
| **Signature** | `void jpeg_destroy_decompress(j_decompress_ptr cinfo)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x331630` .. `0x33163f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x331630
 * Signature: void jpeg_destroy_decompress(j_decompress_ptr cinfo)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: jpeg_destroy_decompress @ 0x66b294 | (global)
 * TYPE: typedef j_decompress_ptr jpeg_decompress_struct * | typedef j_decompress_ptr jpeg_decompress_struct
 */

void jpeg_destroy_decompress(j_decompress_ptr cinfo)

{
  jpeg_destroy_decompress(cinfo);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x33163c` | **CALL** | `` | `(ram, 0x66b294, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x33163c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x331630 | — |
| stmt_0 | StmtNode | call | 0x33163c | 0 |
| expr_1 | ExprNode | None (ram, 0x66b294, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x33163c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x33163c | (ram, 0x66b294, 8)((register, 0x4000, 8)) |  | (ram, 0x66b294, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x33163c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x331630\n0x33163c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x331630 | 0x33163c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x331630\n0x33163f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x331630 | 0x33163f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | cinfo | typedef j_decompress_ptr jpeg_decompr... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x66b294, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    jpeg_destroy_decompress["jpeg_destroy_decompress"]
    JPegDecompressToRaster_caller["JPegDecompressToRaster"]
    JPegDecompressToRaster_caller --> jpeg_destroy_decompress
    jpeg_destroy_decompress_callee["jpeg_destroy_decompress"]
    jpeg_destroy_decompress -->|"call"| jpeg_destroy_decompress_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `JPegDecompressToRaster` | `—` | `0x673bcc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `jpeg_destroy_decompress` | `—` | `0x66b294` | `0x33163c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x673d14` | JPegDecompressToRaster | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x673d34` | JPegDecompressToRaster | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x949000` | — | jpeg_destroy_decompress | — | DATA | Yes | Yes |
