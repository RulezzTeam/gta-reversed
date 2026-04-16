# Function: `png_compress_IDAT`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32b6f0` |
| **Signature** | `void png_compress_IDAT(png_structrp png_ptr, png_const_bytep input, png_alloc_size_t input_len, int flush)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32b6f0` .. `0x32b6ff` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32b6f0
 * Signature: void png_compress_IDAT(png_structrp png_ptr, png_const_bytep input, png_alloc_size_t input_len, int flush)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: png_compress_IDAT @ 0x3a91ac | (global)
 * TYPE: typedef png_structrp png_struct * | typedef png_structrp png_struct
 * TYPE: typedef png_const_bytep png_byte * | typedef png_const_bytep png_byte
 * TYPE: typedef png_alloc_size_t png_size_t | typedef png_alloc_size_t png_size_t
 * TYPE: int | int
 */

void png_compress_IDAT(png_structrp png_ptr,png_const_bytep input,png_alloc_size_t input_len,
                      int flush)

{
  png_compress_IDAT(png_ptr,input,input_len,flush);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32b6fc` | **CALL** | `` | `(ram, 0x3a91ac, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x32b6fc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| png_ptr | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| input | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| input_len | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| flush | (register, 0x4018, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| png_ptr | typedef png_structrp png_struct * | 1 |
| input | typedef png_const_bytep png_byte * | 1 |
| input_len | typedef png_alloc_size_t png_size_t | 1 |
| flush | int | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32b6f0 | — |
| stmt_0 | StmtNode | call | 0x32b6fc | 0 |
| expr_1 | ExprNode | None (ram, 0x3a91ac, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x32b6fc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32b6fc | (ram, 0x3a91ac, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 4)) |  | (ram, 0x3a91ac, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x32b6fc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32b6f0\n0x32b6fc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32b6f0 | 0x32b6fc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32b6f0\n0x32b6ff"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32b6f0 | 0x32b6ff | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | png_ptr | typedef png_structrp png_struct * |
| parameter | input | typedef png_const_bytep png_byte * |
| parameter | input_len | typedef png_alloc_size_t png_size_t |
| parameter | flush | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3a91ac, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    png_compress_IDAT["png_compress_IDAT"]
    png_write_flush_caller["png_write_flush"]
    png_write_flush_caller --> png_compress_IDAT
    png_compress_IDAT_callee["png_compress_IDAT"]
    png_compress_IDAT -->|"call"| png_compress_IDAT_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `png_write_flush` | `—` | `0x3a665c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `png_compress_IDAT` | `—` | `0x3a91ac` | `0x32b6fc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x3a6690` | png_write_flush | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | png_compress_IDAT | — | DATA | Yes | Yes |
