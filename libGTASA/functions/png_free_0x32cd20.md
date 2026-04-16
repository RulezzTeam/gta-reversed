# Function: `png_free`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32cd20` |
| **Signature** | `void png_free(png_const_structrp png_ptr, png_voidp ptr)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32cd20` .. `0x32cd2f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32cd20
 * Signature: void png_free(png_const_structrp png_ptr, png_voidp ptr)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: png_free @ 0x392708 | (global)
 * TYPE: typedef png_const_structrp png_struct.conflict * | typedef png_const_structrp png_struct.conflict
 * TYPE: typedef png_voidp void * | typedef png_voidp void
 */

void png_free(png_const_structrp png_ptr,png_voidp ptr)

{
  png_free(png_ptr,ptr);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32cd2c` | **CALL** | `` | `(ram, 0x392708, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x32cd2c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| png_ptr | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| ptr | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| png_ptr | typedef png_const_structrp png_struct.conflict * | 1 |
| ptr | typedef png_voidp void * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32cd20 | — |
| stmt_0 | StmtNode | call | 0x32cd2c | 0 |
| expr_1 | ExprNode | None (ram, 0x392708, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32cd2c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32cd2c | (ram, 0x392708, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x392708, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x32cd2c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32cd20\n0x32cd2c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32cd20 | 0x32cd2c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32cd20\n0x32cd2f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32cd20 | 0x32cd2f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | png_ptr | typedef png_const_structrp png_struct... |
| parameter | ptr | typedef png_voidp void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x392708, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    png_free["png_free"]
    png_handle_tEXt_caller["png_handle_tEXt"]
    png_handle_tEXt_caller --> png_free
    png_set_keep_unknown_chunks_caller["png_set_keep_unknown_chunks"]
    png_set_keep_unknown_chunks_caller --> png_free
    png_handle_iCCP_caller["png_handle_iCCP"]
    png_handle_iCCP_caller --> png_free
    png_set_quantize_caller["png_set_quantize"]
    png_set_quantize_caller --> png_free
    png_set_sCAL_s_caller["png_set_sCAL_s"]
    png_set_sCAL_s_caller --> png_free
    png_handle_zTXt_caller["png_handle_zTXt"]
    png_handle_zTXt_caller --> png_free
    png_handle_sCAL_caller["png_handle_sCAL"]
    png_handle_sCAL_caller --> png_free
    png_destroy_info_struct_caller["png_destroy_info_struct"]
    png_destroy_info_struct_caller --> png_free
    png_free_data_caller["png_free_data"]
    png_free_data_caller --> png_free
    png_handle_unknown_caller["png_handle_unknown"]
    png_handle_unknown_caller --> png_free
    png_handle_sPLT_caller["png_handle_sPLT"]
    png_handle_sPLT_caller --> png_free
    png_image_free_function_caller["png_image_free_function"]
    png_image_free_function_caller --> png_free
    png_read_start_row_caller["png_read_start_row"]
    png_read_start_row_caller --> png_free
    png_set_text_2_caller["png_set_text_2"]
    png_set_text_2_caller --> png_free
    png_compress_IDAT_caller["png_compress_IDAT"]
    png_compress_IDAT_caller --> png_free
    png_free_buffer_list_caller["png_free_buffer_list"]
    png_free_buffer_list_caller --> png_free
    png_free_jmpbuf_caller["png_free_jmpbuf"]
    png_free_jmpbuf_caller --> png_free
    png_cache_unknown_chunk_caller["png_cache_unknown_chunk"]
    png_cache_unknown_chunk_caller --> png_free
    png_set_eXIf_1_caller["png_set_eXIf_1"]
    png_set_eXIf_1_caller --> png_free
    png_image_read_colormapped_caller["png_image_read_colormapped"]
    png_image_read_colormapped_caller --> png_free
    png_image_read_direct_caller["png_image_read_direct"]
    png_image_read_direct_caller --> png_free
    png_destroy_gamma_table_caller["png_destroy_gamma_table"]
    png_destroy_gamma_table_caller --> png_free
    png_handle_eXIf_caller["png_handle_eXIf"]
    png_handle_eXIf_caller --> png_free
    png_handle_iTXt_caller["png_handle_iTXt"]
    png_handle_iTXt_caller --> png_free
    png_decompress_chunk_caller["png_decompress_chunk"]
    png_decompress_chunk_caller --> png_free
    png_image_write_main_caller["png_image_write_main"]
    png_image_write_main_caller --> png_free
    png_destroy_read_struct_caller["png_destroy_read_struct"]
    png_destroy_read_struct_caller --> png_free
    png_read_IDAT_data_caller["png_read_IDAT_data"]
    png_read_IDAT_data_caller --> png_free
    png_destroy_write_struct_caller["png_destroy_write_struct"]
    png_destroy_write_struct_caller --> png_free
    png_set_unknown_chunks_caller["png_set_unknown_chunks"]
    png_set_unknown_chunks_caller --> png_free
    png_handle_pCAL_caller["png_handle_pCAL"]
    png_handle_pCAL_caller --> png_free
    png_write_pCAL_caller["png_write_pCAL"]
    png_write_pCAL_caller --> png_free
    png_push_save_buffer_caller["png_push_save_buffer"]
    png_push_save_buffer_caller --> png_free
    png_set_iCCP_caller["png_set_iCCP"]
    png_set_iCCP_caller --> png_free
    png_set_sPLT_caller["png_set_sPLT"]
    png_set_sPLT_caller --> png_free
    png_free_callee["png_free"]
    png_free -->|"call"| png_free_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `png_handle_tEXt` | `—` | `0x3a0900` |
| `png_set_keep_unknown_chunks` | `—` | `0x3a4994` |
| `png_handle_iCCP` | `—` | `0x39eed4` |
| `png_set_quantize` | `—` | `0x3994dc` |
| `png_set_sCAL_s` | `—` | `0x3a3978` |
| `png_handle_zTXt` | `—` | `0x3a0ac0` |
| `png_handle_sCAL` | `—` | `0x3a0590` |
| `png_destroy_info_struct` | `—` | `0x38bb7c` |
| `png_free_data` | `—` | `0x38bbe4` |
| `png_handle_unknown` | `—` | `0x3a1274` |
| `png_handle_sPLT` | `—` | `0x39f634` |
| `png_image_free_function` | `—` | `0x38ffbc` |
| `png_read_start_row` | `—` | `0x3a2448` |
| `png_set_text_2` | `—` | `0x3a4058` |
| `png_compress_IDAT` | `—` | `0x3a91ac` |
| `png_free_buffer_list` | `—` | `0x3a8c04` |
| `png_free_jmpbuf` | `—` | `0x3912f4` |
| `png_cache_unknown_chunk` | `—` | `0x3a1428` |
| `png_set_eXIf_1` | `—` | `0x3a339c` |
| `png_image_read_colormapped` | `—` | `0x3971d4` |
| `png_image_read_direct` | `—` | `0x39743c` |
| `png_destroy_gamma_table` | `—` | `0x38f284` |
| `png_handle_eXIf` | `—` | `0x39fd18` |
| `png_handle_iTXt` | `—` | `0x3a0f40` |
| `png_decompress_chunk` | `—` | `0x3a0d30` |
| `png_image_write_main` | `—` | `0x3a7000` |
| `png_destroy_read_struct` | `—` | `0x3954ec` |
| `png_read_IDAT_data` | `—` | `0x3a1ff8` |
| `png_destroy_write_struct` | `—` | `0x3a66b4` |
| `png_set_unknown_chunks` | `—` | `0x3a46e8` |
| `png_handle_pCAL` | `—` | `0x3a0270` |
| `png_write_pCAL` | `—` | `0x3ab9e0` |
| `png_push_save_buffer` | `—` | `0x392b84` |
| `png_set_iCCP` | `—` | `0x3a3eb8` |
| `png_set_sPLT` | `—` | `0x3a4548` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `png_free` | `—` | `0x392708` | `0x32cd2c` | No | No |  |

## Reference Graph

**Incoming:** 94 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x392c5c` | png_push_save_buffer | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x392d00` | png_push_save_buffer | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x38b7e8` | png_zfree | — | UNCONDITIONAL_JUMP | No | Yes |
| `0x38bc44` | png_free_data | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x38bc80` | png_free_data | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x38bca0` | png_free_data | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x38bccc` | png_free_data | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x38bcec` | png_free_data | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x38bcf8` | png_free_data | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x38bd20` | png_free_data | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x38bd2c` | png_free_data | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x38bd54` | png_free_data | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x38bd70` | png_free_data | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x38bd98` | png_free_data | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x38bda4` | png_free_data | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x38bde0` | png_free_data | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x38bdf4` | png_free_data | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x38be38` | png_free_data | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x38be68` | png_free_data | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x38be7c` | png_free_data | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x38be9c` | png_free_data | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x38bedc` | png_free_data | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x38befc` | png_free_data | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x38bf20` | png_free_data | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x38bf34` | png_free_data | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x38bf5c` | png_free_data | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x38bf84` | png_free_data | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x38bfc4` | png_free_data | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x38bfe0` | png_free_data | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x38f29c` | png_destroy_gamma_table | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x38f2d8` | png_destroy_gamma_table | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x38f2f0` | png_destroy_gamma_table | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x38f300` | png_destroy_gamma_table | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x38f310` | png_destroy_gamma_table | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x38f34c` | png_destroy_gamma_table | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x38f364` | png_destroy_gamma_table | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x38f3a0` | png_destroy_gamma_table | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x38f3b8` | png_destroy_gamma_table | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x39002c` | png_image_free_function | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x391350` | png_free_jmpbuf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x39553c` | png_destroy_read_struct | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x39554c` | png_destroy_read_struct | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x39555c` | png_destroy_read_struct | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x39556c` | png_destroy_read_struct | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x39557c` | png_destroy_read_struct | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3955b4` | png_destroy_read_struct | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3955d8` | png_destroy_read_struct | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3955e8` | png_destroy_read_struct | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3955f8` | png_destroy_read_struct | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x397838` | png_image_read_direct | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3999bc` | png_set_quantize | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3999f4` | png_set_quantize | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x399a00` | png_set_quantize | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x399a0c` | png_set_quantize | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x399bac` | png_set_quantize | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x39f180` | png_handle_iCCP | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x39f6cc` | png_handle_sPLT | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x39f8ec` | png_handle_sPLT | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x39fe84` | png_handle_eXIf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a02dc` | png_handle_pCAL | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a0570` | png_handle_pCAL | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a062c` | png_handle_sCAL | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a09a4` | png_handle_tEXt | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a0b74` | png_handle_zTXt | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a0f0c` | png_decompress_chunk | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a1004` | png_handle_iTXt | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a13bc` | png_handle_unknown | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a1450` | png_cache_unknown_chunk | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a20d0` | png_read_IDAT_data | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a266c` | png_read_start_row | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a2678` | png_read_start_row | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a2714` | png_read_start_row | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a33d0` | png_set_eXIf_1 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a3aa8` | png_set_sCAL_s | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a3ffc` | png_set_iCCP | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a4100` | png_set_text_2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a45ac` | png_set_sPLT | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a4698` | png_set_sPLT | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a474c` | png_set_unknown_chunks | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a4b34` | png_set_keep_unknown_chunks | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a4b60` | png_set_keep_unknown_chunks | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a6700` | png_destroy_write_struct | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a6710` | png_destroy_write_struct | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a6720` | png_destroy_write_struct | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a672c` | png_destroy_write_struct | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a6744` | png_destroy_write_struct | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a7844` | png_image_write_main | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a8c2c` | png_free_buffer_list | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a921c` | png_compress_IDAT | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3abc60` | png_write_pCAL | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x38bbd4` | png_destroy_info_struct | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x399d00` | png_set_quantize | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a0564` | png_handle_pCAL | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x39740c` | png_image_read_colormapped | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x947000` | — | png_free | — | DATA | Yes | Yes |
