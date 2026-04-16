# Function: `png_error`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32b3a0` |
| **Signature** | `void png_error(png_const_structrp png_ptr, png_const_charp error_message)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | Yes |
| **Instruction Count** | 4 |
| **Body Range** | `0x32b3a0` .. `0x32b3af` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32b3a0
 * Signature: void png_error(png_const_structrp png_ptr, png_const_charp error_message)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: png_error @ 0x390434 | (global)
 * TYPE: typedef png_const_structrp png_struct.conflict * | typedef png_const_structrp png_struct.conflict
 * TYPE: typedef png_const_charp char * | typedef png_const_charp char
 */

void png_error(png_const_structrp png_ptr,png_const_charp error_message)

{
                    /* WARNING: Subroutine does not return */
  png_error(png_ptr,error_message);
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32b3ac` | **CALL** | `` | `(ram, 0x390434, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x32b3ac` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| png_ptr | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| error_message | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| png_ptr | typedef png_const_structrp png_struct.conflict * | 1 |
| error_message | typedef png_const_charp char * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32b3a0 | — |
| stmt_0 | StmtNode | call | 0x32b3ac | 0 |
| expr_1 | ExprNode | None (ram, 0x390434, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32b3ac | 1 |
| expr_3 | ExprNode | None (const, 0x1, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32b3ac | (ram, 0x390434, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x390434, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x32b3ac | return  |  | (const, 0x1, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32b3a0\n0x32b3ac"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32b3a0 | 0x32b3ac | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32b3a0\n0x32b3af"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32b3a0 | 0x32b3af | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | png_ptr | typedef png_const_structrp png_struct... |
| parameter | error_message | typedef png_const_charp char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x390434, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    png_error["png_error"]
    png_get_uint_31_caller["png_get_uint_31"]
    png_get_uint_31_caller --> png_error
    png_combine_row_caller["png_combine_row"]
    png_combine_row_caller --> png_error
    png_write_iCCP_caller["png_write_iCCP"]
    png_write_iCCP_caller --> png_error
    decode_gamma_caller["decode_gamma"]
    decode_gamma_caller --> png_error
    png_set_rgb_to_gray_fixed_caller["png_set_rgb_to_gray_fixed"]
    png_set_rgb_to_gray_fixed_caller --> png_error
    png_read_chunk_header_caller["png_read_chunk_header"]
    png_read_chunk_header_caller --> png_error
    png_set_sCAL_s_caller["png_set_sCAL_s"]
    png_set_sCAL_s_caller --> png_error
    png_write_iTXt_caller["png_write_iTXt"]
    png_write_iTXt_caller --> png_error
    png_set_sig_bytes_caller["png_set_sig_bytes"]
    png_set_sig_bytes_caller --> png_error
    png_set_unknown_chunk_location_caller["png_set_unknown_chunk_location"]
    png_set_unknown_chunk_location_caller --> png_error
    png_realloc_array_caller["png_realloc_array"]
    png_realloc_array_caller --> png_error
    PNGRead_caller["PNGRead"]
    PNGRead_caller --> png_error
    png_colorspace_set_rgb_coefficients_caller["png_colorspace_set_rgb_coefficients"]
    png_colorspace_set_rgb_coefficients_caller --> png_error
    png_read_start_row_caller["png_read_start_row"]
    png_read_start_row_caller --> png_error
    png_write_zTXt_caller["png_write_zTXt"]
    png_write_zTXt_caller --> png_error
    png_image_read_colormapped_caller["png_image_read_colormapped"]
    png_image_read_colormapped_caller --> png_error
    png_read_row_caller["png_read_row"]
    png_read_row_caller --> png_error
    png_ascii_from_fixed_caller["png_ascii_from_fixed"]
    png_ascii_from_fixed_caller --> png_error
    png_malloc_array_caller["png_malloc_array"]
    png_malloc_array_caller --> png_error
    png_image_write_main_caller["png_image_write_main"]
    png_image_write_main_caller --> png_error
    png_ascii_from_fp_caller["png_ascii_from_fp"]
    png_ascii_from_fp_caller --> png_error
    png_write_info_caller["png_write_info"]
    png_write_info_caller --> png_error
    png_calloc_caller["png_calloc"]
    png_calloc_caller --> png_error
    png_image_read_and_map_caller["png_image_read_and_map"]
    png_image_read_and_map_caller --> png_error
    png_write_chunk_caller["png_write_chunk"]
    png_write_chunk_caller --> png_error
    png_set_compression_buffer_size_caller["png_set_compression_buffer_size"]
    png_set_compression_buffer_size_caller --> png_error
    png_set_gamma_fixed_caller["png_set_gamma_fixed"]
    png_set_gamma_fixed_caller --> png_error
    png_set_gamma_caller["png_set_gamma"]
    png_set_gamma_caller --> png_error
    png_set_unknown_chunks_caller["png_set_unknown_chunks"]
    png_set_unknown_chunks_caller --> png_error
    png_write_image_16bit_caller["png_write_image_16bit"]
    png_write_image_16bit_caller --> png_error
    png_push_save_buffer_caller["png_push_save_buffer"]
    png_push_save_buffer_caller --> png_error
    png_do_read_transformations_caller["png_do_read_transformations"]
    png_do_read_transformations_caller --> png_error
    png_read_sig_caller["png_read_sig"]
    png_read_sig_caller --> png_error
    png_image_read_colormap_caller["png_image_read_colormap"]
    png_image_read_colormap_caller --> png_error
    png_write_PLTE_caller["png_write_PLTE"]
    png_write_PLTE_caller --> png_error
    png_colorspace_set_endpoints_caller["png_colorspace_set_endpoints"]
    png_colorspace_set_endpoints_caller --> png_error
    png_read_transform_info_caller["png_read_transform_info"]
    png_read_transform_info_caller --> png_error
    png_write_data_caller["png_write_data"]
    png_write_data_caller --> png_error
    png_image_memory_read_caller["png_image_memory_read"]
    png_image_memory_read_caller --> png_error
    png_push_read_chunk_caller["png_push_read_chunk"]
    png_push_read_chunk_caller --> png_error
    png_push_read_sig_caller["png_push_read_sig"]
    png_push_read_sig_caller --> png_error
    png_handle_IHDR_caller["png_handle_IHDR"]
    png_handle_IHDR_caller --> png_error
    png_read_png_caller["png_read_png"]
    png_read_png_caller --> png_error
    png_push_read_IDAT_caller["png_push_read_IDAT"]
    png_push_read_IDAT_caller --> png_error
    png_malloc_default_caller["png_malloc_default"]
    png_malloc_default_caller --> png_error
    png_compress_IDAT_caller["png_compress_IDAT"]
    png_compress_IDAT_caller --> png_error
    png_default_read_data_caller["png_default_read_data"]
    png_default_read_data_caller --> png_error
    png_image_read_direct_caller["png_image_read_direct"]
    png_image_read_direct_caller --> png_error
    png_push_process_row_caller["png_push_process_row"]
    png_push_process_row_caller --> png_error
    png_colorspace_set_chromaticities_caller["png_colorspace_set_chromaticities"]
    png_colorspace_set_chromaticities_caller --> png_error
    png_write_sPLT_caller["png_write_sPLT"]
    png_write_sPLT_caller --> png_error
    png_write_row_caller["png_write_row"]
    png_write_row_caller --> png_error
    png_read_data_caller["png_read_data"]
    png_read_data_caller --> png_error
    image_memory_write_caller["image_memory_write"]
    image_memory_write_caller --> png_error
    png_check_IHDR_caller["png_check_IHDR"]
    png_check_IHDR_caller --> png_error
    png_write_IHDR_caller["png_write_IHDR"]
    png_write_IHDR_caller --> png_error
    png_set_alpha_mode_fixed_caller["png_set_alpha_mode_fixed"]
    png_set_alpha_mode_fixed_caller --> png_error
    png_write_tEXt_caller["png_write_tEXt"]
    png_write_tEXt_caller --> png_error
    png_init_read_transformations_caller["png_init_read_transformations"]
    png_init_read_transformations_caller --> png_error
    png_image_read_background_caller["png_image_read_background"]
    png_image_read_background_caller --> png_error
    png_default_write_data_caller["png_default_write_data"]
    png_default_write_data_caller --> png_error
    png_create_colormap_entry_caller["png_create_colormap_entry"]
    png_create_colormap_entry_caller --> png_error
    png_set_PLTE_caller["png_set_PLTE"]
    png_set_PLTE_caller --> png_error
    png_malloc_caller["png_malloc"]
    png_malloc_caller --> png_error
    png_data_freer_caller["png_data_freer"]
    png_data_freer_caller --> png_error
    png_read_IDAT_data_caller["png_read_IDAT_data"]
    png_read_IDAT_data_caller --> png_error
    png_set_text_caller["png_set_text"]
    png_set_text_caller --> png_error
    png_error_callee["png_error"]
    png_error -->|"call"| png_error_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `png_get_uint_31` | `—` | `0x39dddc` |
| `png_combine_row` | `—` | `0x3a154c` |
| `png_write_iCCP` | `—` | `0x3a9d8c` |
| `decode_gamma` | `—` | `0x398188` |
| `png_set_rgb_to_gray_fixed` | `—` | `0x39a148` |
| `png_read_chunk_header` | `—` | `0x39df18` |
| `png_set_sCAL_s` | `—` | `0x3a3978` |
| `png_write_iTXt` | `—` | `0x3ab4e4` |
| `png_set_sig_bytes` | `—` | `0x38b724` |
| `png_set_unknown_chunk_location` | `—` | `0x3a4894` |
| `png_realloc_array` | `—` | `0x392888` |
| `PNGRead` | `—` | `0x3add5c` |
| `png_colorspace_set_rgb_coefficients` | `—` | `0x38e0e0` |
| `png_read_start_row` | `—` | `0x3a2448` |
| `png_write_zTXt` | `—` | `0x3ab274` |
| `png_image_read_colormapped` | `—` | `0x3971d4` |
| `png_read_row` | `—` | `0x3949b0` |
| `png_ascii_from_fixed` | `—` | `0x38ed70` |
| `png_malloc_array` | `—` | `0x392828` |
| `png_image_write_main` | `—` | `0x3a7000` |
| `png_ascii_from_fp` | `—` | `0x38e6f8` |
| `png_write_info` | `—` | `0x3a5c20` |
| `png_calloc` | `—` | `0x392728` |
| `png_image_read_and_map` | `—` | `0x3982a8` |
| `png_write_chunk` | `—` | `0x3a8a9c` |
| `png_set_compression_buffer_size` | `—` | `0x3a4bf4` |
| `png_set_gamma_fixed` | `—` | `0x399d24` |
| `png_set_gamma` | `—` | `0x399e4c` |
| `png_set_unknown_chunks` | `—` | `0x3a46e8` |
| `png_write_image_16bit` | `—` | `0x3a7ac4` |
| `png_push_save_buffer` | `—` | `0x392b84` |
| `png_do_read_transformations` | `—` | `0x39b050` |
| `png_read_sig` | `—` | `0x39de54` |
| `png_image_read_colormap` | `—` | `0x395f54` |
| `png_write_PLTE` | `—` | `0x3a8fd4` |
| `png_colorspace_set_endpoints` | `—` | `0x38cff8` |
| `png_read_transform_info` | `—` | `0x39ae1c` |
| `png_write_data` | `—` | `0x3a5930` |
| `png_image_memory_read` | `—` | `0x395d18` |
| `png_push_read_chunk` | `—` | `0x392ea8` |
| `png_push_read_sig` | `—` | `0x392d44` |
| `png_handle_IHDR` | `—` | `0x39e480` |
| `png_read_png` | `—` | `0x395630` |
| `png_push_read_IDAT` | `—` | `0x3935f4` |
| `png_malloc_default` | `—` | `0x392988` |
| `png_compress_IDAT` | `—` | `0x3a91ac` |
| `png_default_read_data` | `—` | `0x398f00` |
| `png_image_read_direct` | `—` | `0x39743c` |
| `png_push_process_row` | `—` | `0x393b14` |
| `png_colorspace_set_chromaticities` | `—` | `0x38c7b4` |
| `png_write_sPLT` | `—` | `0x3aa270` |
| `png_write_row` | `—` | `0x3a6278` |
| `png_read_data` | `—` | `0x398ee0` |
| `image_memory_write` | `—` | `0x3a7a64` |
| `png_check_IHDR` | `—` | `0x38e330` |
| `png_write_IHDR` | `—` | `0x3a8c44` |
| `png_set_alpha_mode_fixed` | `—` | `0x399294` |
| `png_write_tEXt` | `—` | `0x3ab0b0` |
| `png_init_read_transformations` | `—` | `0x39a2dc` |
| `png_image_read_background` | `—` | `0x3988e0` |
| `png_default_write_data` | `—` | `0x3a5950` |
| `png_create_colormap_entry` | `—` | `0x397988` |
| `png_set_PLTE` | `—` | `0x3a3cc4` |
| `png_malloc` | `—` | `0x3927b0` |
| `png_data_freer` | `—` | `0x38c084` |
| `png_read_IDAT_data` | `—` | `0x3a1ff8` |
| `png_set_text` | `—` | `0x3a4024` |
| `png_process_IDAT_data` | `—` | `0x393954` |
| `png_write_end` | `—` | `0x3a5f20` |
| `png_set_filter` | `—` | `0x3a6768` |
| `png_write_pCAL` | `—` | `0x3ab9e0` |
| `png_image_read_composite` | `—` | `0x398660` |
| `PNGWrite` | `—` | `0x3ad8a4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `png_error` | `—` | `0x390434` | `0x32b3ac` | No | No |  |

## Reference Graph

**Incoming:** 152 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x38b74c` | png_set_sig_bytes | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x392e94` | png_push_read_sig | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x392ea4` | png_push_read_sig | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3935d0` | png_push_read_chunk | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3935e0` | png_push_read_chunk | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3935f0` | png_push_read_chunk | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x392cf4` | png_push_save_buffer | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x392d10` | png_push_save_buffer | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x392d20` | png_push_save_buffer | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x393870` | png_push_read_IDAT | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x393b00` | png_process_IDAT_data | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x393b10` | png_process_IDAT_data | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x393be8` | png_push_process_row | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3941f4` | png_push_process_row | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x394204` | png_push_process_row | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x398efc` | png_read_data | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x39de00` | png_get_uint_31 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a594c` | png_write_data | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x38c0c8` | png_data_freer | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x38c8f0` | png_colorspace_set_chromaticities | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x38d4b4` | png_colorspace_set_endpoints | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x38e2a8` | png_colorspace_set_rgb_coefficients | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x38e2b4` | png_colorspace_set_rgb_coefficients | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x38e578` | png_check_IHDR | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x38ed6c` | png_ascii_from_fp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x38efa8` | png_ascii_from_fixed | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3927ac` | png_calloc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x392800` | png_malloc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x392884` | png_malloc_array | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x392984` | png_realloc_array | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3929c4` | png_malloc_default | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x394ca8` | png_read_row | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x394d78` | png_read_row | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x394d88` | png_read_row | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x394d98` | png_read_row | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x395890` | png_read_png | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x395d84` | png_image_memory_read | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x395d90` | png_image_memory_read | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x397100` | png_image_read_colormap | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x397120` | png_image_read_colormap | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x397438` | png_image_read_colormapped | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3976e4` | png_image_read_direct | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x397770` | png_image_read_direct | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3978a8` | png_image_read_direct | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x397984` | png_image_read_direct | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3979f8` | png_create_colormap_entry | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x397ddc` | png_create_colormap_entry | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3982a4` | decode_gamma | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x39865c` | png_image_read_and_map | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3988dc` | png_image_read_composite | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x398e8c` | png_image_read_background | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x398e9c` | png_image_read_background | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x398eac` | png_image_read_background | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x398ebc` | png_image_read_background | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x398ecc` | png_image_read_background | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x398edc` | png_image_read_background | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x398f50` | png_default_read_data | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x39944c` | png_set_alpha_mode_fixed | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x39946c` | png_set_alpha_mode_fixed | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x399e3c` | png_set_gamma_fixed | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x399e48` | png_set_gamma_fixed | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x399ff4` | png_set_gamma | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x39a000` | png_set_gamma | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x39a25c` | png_set_rgb_to_gray_fixed | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x39ae18` | png_init_read_transformations | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x39b04c` | png_read_transform_info | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x39c244` | png_do_read_transformations | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x39d7c0` | png_do_read_transformations | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x39d7d0` | png_do_read_transformations | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x39d7e0` | png_do_read_transformations | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x39df04` | png_read_sig | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x39df14` | png_read_sig | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x39e0f4` | png_read_chunk_header | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x39e5e0` | png_handle_IHDR | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a1b9c` | png_combine_row | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a1ba8` | png_combine_row | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a1bb4` | png_combine_row | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a1bc0` | png_combine_row | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a2230` | png_read_IDAT_data | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a2788` | png_read_start_row | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a2794` | png_read_start_row | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a3ae0` | png_set_sCAL_s | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a3af0` | png_set_sCAL_s | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a3b00` | png_set_sCAL_s | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a3de4` | png_set_PLTE | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a3de8` | png_set_PLTE | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a4054` | png_set_text | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a4890` | png_set_unknown_chunks | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a4918` | png_set_unknown_chunk_location | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a4c94` | png_set_compression_buffer_size | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a59a0` | png_default_write_data | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a5f1c` | png_write_info | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a60ac` | png_write_end | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a65b8` | png_write_row | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a65c8` | png_write_row | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a690c` | png_set_filter | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a78c8` | png_image_write_main | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a78dc` | png_image_write_main | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a78f0` | png_image_write_main | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a7904` | png_image_write_main | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a7914` | png_image_write_main | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a7abc` | image_memory_write | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a7c34` | png_write_image_16bit | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a8c00` | png_write_chunk | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a8fac` | png_write_IHDR | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a91a8` | png_write_PLTE | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a96ac` | png_compress_IDAT | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a96c8` | png_compress_IDAT | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a96d8` | png_compress_IDAT | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a9fdc` | png_write_iCCP | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a9fec` | png_write_iCCP | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a9ffc` | png_write_iCCP | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3aa00c` | png_write_iCCP | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3aa018` | png_write_iCCP | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3aa028` | png_write_iCCP | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3aa50c` | png_write_sPLT | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ab25c` | png_write_tEXt | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ab270` | png_write_tEXt | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ab4b0` | png_write_zTXt | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ab4c4` | png_write_zTXt | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ab4d0` | png_write_zTXt | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ab4e0` | png_write_zTXt | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ab784` | png_write_iTXt | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ab85c` | png_write_iTXt | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ab86c` | png_write_iTXt | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ab87c` | png_write_iTXt | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ab88c` | png_write_iTXt | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3abcdc` | png_write_pCAL | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3abcec` | png_write_pCAL | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ad8c0` | PNGWrite | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3add78` | PNGRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x396564` | png_image_read_colormap | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3970f0` | png_image_read_colormap | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x397110` | png_image_read_colormap | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x397150` | png_image_read_colormap | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x397180` | png_image_read_colormap | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x397190` | png_image_read_colormap | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3971a0` | png_image_read_colormap | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3971c0` | png_image_read_colormap | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x397140` | png_image_read_colormap | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x397160` | png_image_read_colormap | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x397130` | png_image_read_colormap | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x397170` | png_image_read_colormap | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3971b0` | png_image_read_colormap | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3971d0` | png_image_read_colormap | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3970e0` | png_image_read_colormap | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x39945c` | png_set_alpha_mode_fixed | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a8cd4` | png_write_IHDR | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a8cf8` | png_write_IHDR | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a8fc0` | png_write_IHDR | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a8d48` | png_write_IHDR | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a8fd0` | png_write_IHDR | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | png_error | — | DATA | Yes | Yes |
