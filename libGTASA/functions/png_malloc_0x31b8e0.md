# Function: `png_malloc`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31b8e0` |
| **Signature** | `png_voidp png_malloc(png_const_structrp png_ptr, png_alloc_size_t size)` |
| **Return Type** | `typedef png_voidp void *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31b8e0` .. `0x31b8ef` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31b8e0
 * Signature: png_voidp png_malloc(png_const_structrp png_ptr, png_alloc_size_t size)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: png_malloc @ 0x3927b0 | (global)
 * TYPE: typedef png_voidp void * | typedef png_voidp void
 * TYPE: typedef png_const_structrp png_struct.conflict * | typedef png_const_structrp png_struct.conflict
 * TYPE: typedef png_alloc_size_t png_size_t | typedef png_alloc_size_t png_size_t
 */

png_voidp png_malloc(png_const_structrp png_ptr,png_alloc_size_t size)

{
  png_voidp pvVar1;
  
  pvVar1 = png_malloc(png_ptr,size);
  return pvVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31b8ec` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3927b0, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x31b8ec` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pvVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |
| png_ptr | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| size | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| png_ptr | typedef png_const_structrp png_struct.conflict * | 1 |
| size | typedef png_alloc_size_t png_size_t | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pvVar1 | typedef png_voidp void * | (register, 0x4000, 8) |
| png_ptr | typedef png_const_structrp png_struct.conflict * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31b8e0 | — |
| stmt_0 | StmtNode | call | 0x31b8ec | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x3927b0, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x31b8ec | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31b8ec | (register, 0x4000, 8) = (ram, 0x3927b0, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x3927b0, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x31b8ec | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31b8e0\n0x31b8ec"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31b8e0 | 0x31b8ec | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31b8e0\n0x31b8ef"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31b8e0 | 0x31b8ef | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | png_ptr | typedef png_const_structrp png_struct... |
| parameter | size | typedef png_alloc_size_t png_size_t |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3927b0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    png_malloc["png_malloc"]
    png_image_read_direct_caller["png_image_read_direct"]
    png_image_read_direct_caller --> png_malloc
    png_set_keep_unknown_chunks_caller["png_set_keep_unknown_chunks"]
    png_set_keep_unknown_chunks_caller --> png_malloc
    png_image_write_main_caller["png_image_write_main"]
    png_image_write_main_caller --> png_malloc
    png_set_quantize_caller["png_set_quantize"]
    png_set_quantize_caller --> png_malloc
    png_write_start_row_caller["png_write_start_row"]
    png_write_start_row_caller --> png_malloc
    png_build_16bit_table_caller["png_build_16bit_table"]
    png_build_16bit_table_caller --> png_malloc
    png_read_png_caller["png_read_png"]
    png_read_png_caller --> png_malloc
    png_build_gamma_table_caller["png_build_gamma_table"]
    png_build_gamma_table_caller --> png_malloc
    png_set_filter_caller["png_set_filter"]
    png_set_filter_caller --> png_malloc
    png_write_pCAL_caller["png_write_pCAL"]
    png_write_pCAL_caller --> png_malloc
    png_read_start_row_caller["png_read_start_row"]
    png_read_start_row_caller --> png_malloc
    png_compress_IDAT_caller["png_compress_IDAT"]
    png_compress_IDAT_caller --> png_malloc
    png_set_tRNS_caller["png_set_tRNS"]
    png_set_tRNS_caller --> png_malloc
    png_image_read_colormapped_caller["png_image_read_colormapped"]
    png_image_read_colormapped_caller --> png_malloc
    png_malloc_callee["png_malloc"]
    png_malloc -->|"call"| png_malloc_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `png_image_read_direct` | `—` | `0x39743c` |
| `png_set_keep_unknown_chunks` | `—` | `0x3a4994` |
| `png_image_write_main` | `—` | `0x3a7000` |
| `png_set_quantize` | `—` | `0x3994dc` |
| `png_write_start_row` | `—` | `0x3ac17c` |
| `png_build_16bit_table` | `—` | `0x38fc98` |
| `png_read_png` | `—` | `0x395630` |
| `png_build_gamma_table` | `—` | `0x38f3d0` |
| `png_set_filter` | `—` | `0x3a6768` |
| `png_write_pCAL` | `—` | `0x3ab9e0` |
| `png_read_start_row` | `—` | `0x3a2448` |
| `png_compress_IDAT` | `—` | `0x3a91ac` |
| `png_set_tRNS` | `—` | `0x3a4408` |
| `png_image_read_colormapped` | `—` | `0x3971d4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `png_malloc` | `—` | `0x3927b0` | `0x31b8ec` | No | No |  |

## Reference Graph

**Incoming:** 26 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x38f598` | png_build_gamma_table | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x38f734` | png_build_gamma_table | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x38f940` | png_build_gamma_table | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x38fa40` | png_build_gamma_table | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x38fd90` | png_build_16bit_table | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3957fc` | png_read_png | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x395854` | png_read_png | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3977bc` | png_image_read_direct | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x397808` | png_image_read_direct | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x39954c` | png_set_quantize | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3996b4` | png_set_quantize | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3996f4` | png_set_quantize | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x399be4` | png_set_quantize | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a269c` | png_read_start_row | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a26ac` | png_read_start_row | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a4464` | png_set_tRNS | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a4a4c` | png_set_keep_unknown_chunks | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a68c8` | png_set_filter | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a68dc` | png_set_filter | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a7804` | png_image_write_main | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a9238` | png_compress_IDAT | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3aba78` | png_write_pCAL | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ac1d8` | png_write_start_row | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ac234` | png_write_start_row | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ac264` | png_write_start_row | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3973dc` | png_image_read_colormapped | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93e000` | — | png_malloc | — | DATA | Yes | Yes |
