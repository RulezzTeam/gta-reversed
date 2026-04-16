# Function: `png_zstream_error`

| Property | Value |
| -------- | ----- |
| **Address** | `0x330580` |
| **Signature** | `void png_zstream_error(png_structrp png_ptr, int ret)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x330580` .. `0x33058f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x330580
 * Signature: void png_zstream_error(png_structrp png_ptr, int ret)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: png_zstream_error @ 0x38c54c | (global)
 * TYPE: typedef png_structrp png_struct * | typedef png_structrp png_struct
 * TYPE: int | int
 */

void png_zstream_error(png_structrp png_ptr,int ret)

{
  png_zstream_error(png_ptr,ret);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x33058c` | **CALL** | `` | `(ram, 0x38c54c, 8), (register, 0x4000, 8), (register, 0x4008, 4)` | Direct function call |
| 1 | `0x33058c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| png_ptr | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| ret | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| png_ptr | typedef png_structrp png_struct * | 1 |
| ret | int | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x330580 | — |
| stmt_0 | StmtNode | call | 0x33058c | 0 |
| expr_1 | ExprNode | None (ram, 0x38c54c, 8), (register, 0x4000, 8), (register, 0x4008, 4) | — | — |
| stmt_2 | StmtNode | return | 0x33058c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x33058c | (ram, 0x38c54c, 8)((register, 0x4000, 8), (register, 0x4008, 4)) |  | (ram, 0x38c54c, 8), (register, 0x4000, 8), (register, 0x4008, 4) | inferred |
| 1 | 0x33058c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x330580\n0x33058c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x330580 | 0x33058c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x330580\n0x33058f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x330580 | 0x33058f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | png_ptr | typedef png_structrp png_struct * |
| parameter | ret | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x38c54c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    png_zstream_error["png_zstream_error"]
    png_read_IDAT_data_caller["png_read_IDAT_data"]
    png_read_IDAT_data_caller --> png_zstream_error
    png_text_compress_caller["png_text_compress"]
    png_text_compress_caller --> png_zstream_error
    png_inflate_claim_caller["png_inflate_claim"]
    png_inflate_claim_caller --> png_zstream_error
    png_decompress_chunk_caller["png_decompress_chunk"]
    png_decompress_chunk_caller --> png_zstream_error
    png_deflate_claim_caller["png_deflate_claim"]
    png_deflate_claim_caller --> png_zstream_error
    png_inflate_read_caller["png_inflate_read"]
    png_inflate_read_caller --> png_zstream_error
    png_inflate_caller["png_inflate"]
    png_inflate_caller --> png_zstream_error
    png_compress_IDAT_caller["png_compress_IDAT"]
    png_compress_IDAT_caller --> png_zstream_error
    png_zstream_error_callee["png_zstream_error"]
    png_zstream_error -->|"call"| png_zstream_error_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `png_read_IDAT_data` | `—` | `0x3a1ff8` |
| `png_text_compress` | `—` | `0x3aa030` |
| `png_inflate_claim` | `—` | `0x39f3b4` |
| `png_decompress_chunk` | `—` | `0x3a0d30` |
| `png_deflate_claim` | `—` | `0x3a96dc` |
| `png_inflate_read` | `—` | `0x39f4bc` |
| `png_inflate` | `—` | `0x3a2798` |
| `png_compress_IDAT` | `—` | `0x3a91ac` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `png_zstream_error` | `—` | `0x38c54c` | `0x33058c` | No | No |  |

## Reference Graph

**Incoming:** 10 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x39f480` | png_inflate_claim | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a0d8c` | png_decompress_chunk | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a0e14` | png_decompress_chunk | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a0ef0` | png_decompress_chunk | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a28b0` | png_inflate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a21dc` | png_read_IDAT_data | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a96bc` | png_compress_IDAT | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a990c` | png_deflate_claim | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3aa174` | png_text_compress | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x39f630` | png_inflate_read | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x949000` | — | png_zstream_error | — | DATA | Yes | Yes |
