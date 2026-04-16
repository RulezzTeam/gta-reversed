# Function: `png_warning`

| Property | Value |
| -------- | ----- |
| **Address** | `0x323ee0` |
| **Signature** | `void png_warning(png_const_structrp png_ptr, png_const_charp warning_message)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x323ee0` .. `0x323eef` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x323ee0
 * Signature: void png_warning(png_const_structrp png_ptr, png_const_charp warning_message)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: png_warning @ 0x390610 | (global)
 * TYPE: typedef png_const_structrp png_struct.conflict * | typedef png_const_structrp png_struct.conflict
 * TYPE: typedef png_const_charp char * | typedef png_const_charp char
 */

void png_warning(png_const_structrp png_ptr,png_const_charp warning_message)

{
  png_warning(png_ptr,warning_message);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x323eec` | **CALL** | `` | `(ram, 0x390610, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x323eec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| png_ptr | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| warning_message | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| png_ptr | typedef png_const_structrp png_struct.conflict * | 1 |
| warning_message | typedef png_const_charp char * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x323ee0 | — |
| stmt_0 | StmtNode | call | 0x323eec | 0 |
| expr_1 | ExprNode | None (ram, 0x390610, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | return | 0x323eec | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x323eec | (ram, 0x390610, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x390610, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x323eec | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x323ee0\n0x323eec"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x323ee0 | 0x323eec | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x323ee0\n0x323eef"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x323ee0 | 0x323eef | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | png_ptr | typedef png_const_structrp png_struct... |
| parameter | warning_message | typedef png_const_charp char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x390610, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    png_warning["png_warning"]
    png_handle_tEXt_caller["png_handle_tEXt"]
    png_handle_tEXt_caller --> png_warning
    png_set_compression_window_bits_caller["png_set_compression_window_bits"]
    png_set_compression_window_bits_caller --> png_warning
    png_set_compression_method_caller["png_set_compression_method"]
    png_set_compression_method_caller --> png_warning
    png_check_keyword_caller["png_check_keyword"]
    png_check_keyword_caller --> png_warning
    png_write_tIME_caller["png_write_tIME"]
    png_write_tIME_caller --> png_warning
    png_user_version_check_caller["png_user_version_check"]
    png_user_version_check_caller --> png_warning
    png_write_PLTE_caller["png_write_PLTE"]
    png_write_PLTE_caller --> png_warning
    png_set_eXIf_caller["png_set_eXIf"]
    png_set_eXIf_caller --> png_warning
    png_set_background_caller["png_set_background"]
    png_set_background_caller --> png_warning
    png_write_sRGB_caller["png_write_sRGB"]
    png_write_sRGB_caller --> png_warning
    png_set_sCAL_s_caller["png_set_sCAL_s"]
    png_set_sCAL_s_caller --> png_warning
    png_set_read_fn_caller["png_set_read_fn"]
    png_set_read_fn_caller --> png_warning
    png_set_write_fn_caller["png_set_write_fn"]
    png_set_write_fn_caller --> png_warning
    png_write_bKGD_caller["png_write_bKGD"]
    png_write_bKGD_caller --> png_warning
    png_muldiv_warn_caller["png_muldiv_warn"]
    png_muldiv_warn_caller --> png_warning
    png_handle_sPLT_caller["png_handle_sPLT"]
    png_handle_sPLT_caller --> png_warning
    png_write_hIST_caller["png_write_hIST"]
    png_write_hIST_caller --> png_warning
    png_write_sCAL_s_caller["png_write_sCAL_s"]
    png_write_sCAL_s_caller --> png_warning
    write_unknown_chunks_caller["write_unknown_chunks"]
    write_unknown_chunks_caller --> png_warning
    png_set_tRNS_caller["png_set_tRNS"]
    png_set_tRNS_caller --> png_warning
    png_set_eXIf_1_caller["png_set_eXIf_1"]
    png_set_eXIf_1_caller --> png_warning
    png_set_background_fixed_caller["png_set_background_fixed"]
    png_set_background_fixed_caller --> png_warning
    png_set_hIST_caller["png_set_hIST"]
    png_set_hIST_caller --> png_warning
    png_set_crc_action_caller["png_set_crc_action"]
    png_set_crc_action_caller --> png_warning
    png_set_pCAL_caller["png_set_pCAL"]
    png_set_pCAL_caller --> png_warning
    png_write_sBIT_caller["png_write_sBIT"]
    png_write_sBIT_caller --> png_warning
    png_set_tIME_caller["png_set_tIME"]
    png_set_tIME_caller --> png_warning
    png_get_eXIf_caller["png_get_eXIf"]
    png_get_eXIf_caller --> png_warning
    png_write_oFFs_caller["png_write_oFFs"]
    png_write_oFFs_caller --> png_warning
    png_check_IHDR_caller["png_check_IHDR"]
    png_check_IHDR_caller --> png_warning
    png_set_sCAL_fixed_caller["png_set_sCAL_fixed"]
    png_set_sCAL_fixed_caller --> png_warning
    png_write_IHDR_caller["png_write_IHDR"]
    png_write_IHDR_caller --> png_warning
    png_write_info_before_PLTE_caller["png_write_info_before_PLTE"]
    png_write_info_before_PLTE_caller --> png_warning
    png_set_text_compression_window_bits_caller["png_set_text_compression_window_bits"]
    png_set_text_compression_window_bits_caller --> png_warning
    png_init_read_transformations_caller["png_init_read_transformations"]
    png_init_read_transformations_caller --> png_warning
    png_set_sCAL_caller["png_set_sCAL"]
    png_set_sCAL_caller --> png_warning
    png_malloc_warn_caller["png_malloc_warn"]
    png_malloc_warn_caller --> png_warning
    png_convert_to_rfc1123_caller["png_convert_to_rfc1123"]
    png_convert_to_rfc1123_caller --> png_warning
    png_set_text_compression_method_caller["png_set_text_compression_method"]
    png_set_text_compression_method_caller --> png_warning
    png_set_PLTE_caller["png_set_PLTE"]
    png_set_PLTE_caller --> png_warning
    png_set_compression_buffer_size_caller["png_set_compression_buffer_size"]
    png_set_compression_buffer_size_caller --> png_warning
    png_write_pHYs_caller["png_write_pHYs"]
    png_write_pHYs_caller --> png_warning
    png_build_gamma_table_caller["png_build_gamma_table"]
    png_build_gamma_table_caller --> png_warning
    png_process_IDAT_data_caller["png_process_IDAT_data"]
    png_process_IDAT_data_caller --> png_warning
    png_deflate_claim_caller["png_deflate_claim"]
    png_deflate_claim_caller --> png_warning
    png_do_read_transformations_caller["png_do_read_transformations"]
    png_do_read_transformations_caller --> png_warning
    png_zalloc_caller["png_zalloc"]
    png_zalloc_caller --> png_warning
    png_read_image_caller["png_read_image"]
    png_read_image_caller --> png_warning
    png_warning_callee["png_warning"]
    png_warning -->|"call"| png_warning_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `png_handle_tEXt` | `—` | `0x3a0900` |
| `png_set_compression_window_bits` | `—` | `0x3a6948` |
| `png_set_compression_method` | `—` | `0x3a69a8` |
| `png_check_keyword` | `—` | `0x3a4d04` |
| `png_write_tIME` | `—` | `0x3ac004` |
| `png_user_version_check` | `—` | `0x38b89c` |
| `png_write_PLTE` | `—` | `0x3a8fd4` |
| `png_set_eXIf` | `—` | `0x3a3390` |
| `png_set_background` | `—` | `0x399114` |
| `png_write_sRGB` | `—` | `0x3a9c68` |
| `png_set_sCAL_s` | `—` | `0x3a3978` |
| `png_set_read_fn` | `—` | `0x398f54` |
| `png_set_write_fn` | `—` | `0x3a59c4` |
| `png_write_bKGD` | `—` | `0x3aab44` |
| `png_muldiv_warn` | `—` | `0x38eff8` |
| `png_handle_sPLT` | `—` | `0x39f634` |
| `png_write_hIST` | `—` | `0x3aaf40` |
| `png_write_sCAL_s` | `—` | `0x3abcf4` |
| `write_unknown_chunks` | `—` | `0x3a5b60` |
| `png_set_tRNS` | `—` | `0x3a4408` |
| `png_set_eXIf_1` | `—` | `0x3a339c` |
| `png_set_background_fixed` | `—` | `0x39907c` |
| `png_set_hIST` | `—` | `0x3a3514` |
| `png_set_crc_action` | `—` | `0x398fa8` |
| `png_set_pCAL` | `—` | `0x3a36f0` |
| `png_write_sBIT` | `—` | `0x3aa514` |
| `png_set_tIME` | `—` | `0x3a438c` |
| `png_get_eXIf` | `—` | `0x3920c8` |
| `png_write_oFFs` | `—` | `0x3ab890` |
| `png_check_IHDR` | `—` | `0x38e330` |
| `png_set_sCAL_fixed` | `—` | `0x3a3bd8` |
| `png_write_IHDR` | `—` | `0x3a8c44` |
| `png_write_info_before_PLTE` | `—` | `0x3a5a10` |
| `png_set_text_compression_window_bits` | `—` | `0x3a6a0c` |
| `png_init_read_transformations` | `—` | `0x39a2dc` |
| `png_set_sCAL` | `—` | `0x3a3b04` |
| `png_malloc_warn` | `—` | `0x3929c8` |
| `png_convert_to_rfc1123` | `—` | `0x38c314` |
| `png_set_text_compression_method` | `—` | `0x3a6a6c` |
| `png_set_PLTE` | `—` | `0x3a3cc4` |
| `png_set_compression_buffer_size` | `—` | `0x3a4bf4` |
| `png_write_pHYs` | `—` | `0x3abe98` |
| `png_build_gamma_table` | `—` | `0x38f3d0` |
| `png_process_IDAT_data` | `—` | `0x393954` |
| `png_deflate_claim` | `—` | `0x3a96dc` |
| `png_do_read_transformations` | `—` | `0x39b050` |
| `png_zalloc` | `—` | `0x38b7a4` |
| `png_read_image` | `—` | `0x394e3c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `png_warning` | `—` | `0x390610` | `0x323eec` | No | No |  |

## Reference Graph

**Incoming:** 67 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x393a64` | png_process_IDAT_data | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a5a58` | png_write_info_before_PLTE | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a5be8` | write_unknown_chunks | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x38b7d8` | png_zalloc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x38b998` | png_user_version_check | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x38c344` | png_convert_to_rfc1123 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x38e394` | png_check_IHDR | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x38e3b4` | png_check_IHDR | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x38e3dc` | png_check_IHDR | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x38e3fc` | png_check_IHDR | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x38e444` | png_check_IHDR | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x38e488` | png_check_IHDR | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x38e4a4` | png_check_IHDR | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x38e4bc` | png_check_IHDR | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x38e4e0` | png_check_IHDR | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x38e514` | png_check_IHDR | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x38e550` | png_check_IHDR | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x38e568` | png_check_IHDR | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x38f064` | png_muldiv_warn | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x38f424` | png_build_gamma_table | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3920d8` | png_get_eXIf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x392a00` | png_malloc_warn | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x394eac` | png_read_image | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x398f94` | png_set_read_fn | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x39a904` | png_init_read_transformations | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x39b6e4` | png_do_read_transformations | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x39c054` | png_do_read_transformations | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x39f684` | png_handle_sPLT | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x39f760` | png_handle_sPLT | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a0a70` | png_handle_tEXt | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a3ba8` | png_set_sCAL | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a3c74` | png_set_sCAL_fixed | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a44fc` | png_set_tRNS | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a4df8` | png_check_keyword | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a6970` | png_set_compression_window_bits | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a6990` | png_set_compression_window_bits | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a69d4` | png_set_compression_method | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a6a34` | png_set_text_compression_window_bits | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a6a54` | png_set_text_compression_window_bits | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a6a98` | png_set_text_compression_method | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a9068` | png_write_PLTE | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a9784` | png_deflate_claim | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a9894` | png_deflate_claim | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a9ca4` | png_write_sRGB | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3aa5e8` | png_write_sBIT | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3aad08` | png_write_bKGD | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3aaf88` | png_write_hIST | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ab8d8` | png_write_oFFs | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3abd60` | png_write_sCAL_s | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3abee0` | png_write_pHYs | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ac06c` | png_write_tIME | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x393acc` | png_process_IDAT_data | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3990fc` | png_set_background_fixed | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3991e0` | png_set_background | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a3398` | png_set_eXIf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a3470` | png_set_eXIf_1 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a35fc` | png_set_hIST | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a3974` | png_set_pCAL | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a3ad0` | png_set_sCAL_s | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a3dd4` | png_set_PLTE | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a43ec` | png_set_tIME | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a4c64` | png_set_compression_buffer_size | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a5a08` | png_set_write_fn | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a8d74` | png_write_IHDR | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a8dbc` | png_write_IHDR | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a8dd8` | png_write_IHDR | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x398fec` | png_set_crc_action | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | png_warning | — | DATA | Yes | Yes |
