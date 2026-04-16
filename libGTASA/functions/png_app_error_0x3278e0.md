# Function: `png_app_error`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3278e0` |
| **Signature** | `void png_app_error(png_const_structrp png_ptr, png_const_charp error_message)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3278e0` .. `0x3278ef` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3278e0
 * Signature: void png_app_error(png_const_structrp png_ptr, png_const_charp error_message)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: png_app_error @ 0x390ea0 | (global)
 * TYPE: typedef png_const_structrp png_struct.conflict * | typedef png_const_structrp png_struct.conflict
 * TYPE: typedef png_const_charp char * | typedef png_const_charp char
 */

void png_app_error(png_const_structrp png_ptr,png_const_charp error_message)

{
  png_app_error(png_ptr,error_message);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3278ec` | **CALL** | `` | `(ram, 0x390ea0, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x3278ec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x3278e0 | — |
| stmt_0 | StmtNode | call | 0x3278ec | 0 |
| expr_1 | ExprNode | None (ram, 0x390ea0, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | return | 0x3278ec | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3278ec | (ram, 0x390ea0, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x390ea0, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x3278ec | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3278e0\n0x3278ec"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3278e0 | 0x3278ec | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3278e0\n0x3278ef"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3278e0 | 0x3278ef | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | png_ptr | typedef png_const_structrp png_struct... |
| parameter | error_message | typedef png_const_charp char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x390ea0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    png_app_error["png_app_error"]
    png_set_add_alpha_caller["png_set_add_alpha"]
    png_set_add_alpha_caller --> png_app_error
    png_start_read_image_caller["png_start_read_image"]
    png_start_read_image_caller --> png_app_error
    png_set_keep_unknown_chunks_caller["png_set_keep_unknown_chunks"]
    png_set_keep_unknown_chunks_caller --> png_app_error
    png_set_tRNS_to_alpha_caller["png_set_tRNS_to_alpha"]
    png_set_tRNS_to_alpha_caller --> png_app_error
    png_set_rgb_to_gray_fixed_caller["png_set_rgb_to_gray_fixed"]
    png_set_rgb_to_gray_fixed_caller --> png_app_error
    png_set_background_caller["png_set_background"]
    png_set_background_caller --> png_app_error
    png_set_quantize_caller["png_set_quantize"]
    png_set_quantize_caller --> png_app_error
    png_set_expand_gray_1_2_4_to_8_caller["png_set_expand_gray_1_2_4_to_8"]
    png_set_expand_gray_1_2_4_to_8_caller --> png_app_error
    png_set_strip_16_caller["png_set_strip_16"]
    png_set_strip_16_caller --> png_app_error
    png_set_unknown_chunk_location_caller["png_set_unknown_chunk_location"]
    png_set_unknown_chunk_location_caller --> png_app_error
    png_set_filler_caller["png_set_filler"]
    png_set_filler_caller --> png_app_error
    png_read_png_caller["png_read_png"]
    png_read_png_caller --> png_app_error
    png_set_palette_to_rgb_caller["png_set_palette_to_rgb"]
    png_set_palette_to_rgb_caller --> png_app_error
    png_set_strip_alpha_caller["png_set_strip_alpha"]
    png_set_strip_alpha_caller --> png_app_error
    png_set_expand_16_caller["png_set_expand_16"]
    png_set_expand_16_caller --> png_app_error
    png_image_read_colormapped_caller["png_image_read_colormapped"]
    png_image_read_colormapped_caller --> png_app_error
    png_set_background_fixed_caller["png_set_background_fixed"]
    png_set_background_fixed_caller --> png_app_error
    png_image_read_direct_caller["png_image_read_direct"]
    png_image_read_direct_caller --> png_app_error
    png_read_update_info_caller["png_read_update_info"]
    png_read_update_info_caller --> png_app_error
    png_set_scale_16_caller["png_set_scale_16"]
    png_set_scale_16_caller --> png_app_error
    png_write_png_caller["png_write_png"]
    png_write_png_caller --> png_app_error
    png_set_alpha_mode_fixed_caller["png_set_alpha_mode_fixed"]
    png_set_alpha_mode_fixed_caller --> png_app_error
    png_set_expand_caller["png_set_expand"]
    png_set_expand_caller --> png_app_error
    png_set_gamma_fixed_caller["png_set_gamma_fixed"]
    png_set_gamma_fixed_caller --> png_app_error
    png_set_gamma_caller["png_set_gamma"]
    png_set_gamma_caller --> png_app_error
    png_set_filter_caller["png_set_filter"]
    png_set_filter_caller --> png_app_error
    png_set_gray_to_rgb_caller["png_set_gray_to_rgb"]
    png_set_gray_to_rgb_caller --> png_app_error
    png_set_user_transform_info_caller["png_set_user_transform_info"]
    png_set_user_transform_info_caller --> png_app_error
    png_set_iCCP_caller["png_set_iCCP"]
    png_set_iCCP_caller --> png_app_error
    png_read_image_caller["png_read_image"]
    png_read_image_caller --> png_app_error
    png_set_sPLT_caller["png_set_sPLT"]
    png_set_sPLT_caller --> png_app_error
    png_app_error_callee["png_app_error"]
    png_app_error -->|"call"| png_app_error_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `png_set_add_alpha` | `—` | `0x3a4fb8` |
| `png_start_read_image` | `—` | `0x394990` |
| `png_set_keep_unknown_chunks` | `—` | `0x3a4994` |
| `png_set_tRNS_to_alpha` | `—` | `0x39a0a4` |
| `png_set_rgb_to_gray_fixed` | `—` | `0x39a148` |
| `png_set_background` | `—` | `0x399114` |
| `png_set_quantize` | `—` | `0x3994dc` |
| `png_set_expand_gray_1_2_4_to_8` | `—` | `0x39a074` |
| `png_set_strip_16` | `—` | `0x399234` |
| `png_set_unknown_chunk_location` | `—` | `0x3a4894` |
| `png_set_filler` | `—` | `0x3a4f34` |
| `png_read_png` | `—` | `0x395630` |
| `png_set_palette_to_rgb` | `—` | `0x39a03c` |
| `png_set_strip_alpha` | `—` | `0x399264` |
| `png_set_expand_16` | `—` | `0x39a0dc` |
| `png_image_read_colormapped` | `—` | `0x3971d4` |
| `png_set_background_fixed` | `—` | `0x39907c` |
| `png_image_read_direct` | `—` | `0x39743c` |
| `png_read_update_info` | `—` | `0x394930` |
| `png_set_scale_16` | `—` | `0x399204` |
| `png_write_png` | `—` | `0x3a6ad0` |
| `png_set_alpha_mode_fixed` | `—` | `0x399294` |
| `png_set_expand` | `—` | `0x39a004` |
| `png_set_gamma_fixed` | `—` | `0x399d24` |
| `png_set_gamma` | `—` | `0x399e4c` |
| `png_set_filter` | `—` | `0x3a6768` |
| `png_set_gray_to_rgb` | `—` | `0x39a114` |
| `png_set_user_transform_info` | `—` | `0x3a58cc` |
| `png_set_iCCP` | `—` | `0x3a3eb8` |
| `png_read_image` | `—` | `0x394e3c` |
| `png_set_sPLT` | `—` | `0x3a4548` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `png_app_error` | `—` | `0x390ea0` | `0x3278ec` | No | No |  |

## Reference Graph

**Incoming:** 33 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x394edc` | png_read_image | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3957a0` | png_read_png | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x397270` | png_image_read_colormapped | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3976c4` | png_image_read_direct | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a3f04` | png_set_iCCP | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a4674` | png_set_sPLT | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a4928` | png_set_unknown_chunk_location | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a5064` | png_set_add_alpha | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a6bbc` | png_write_png | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x39498c` | png_read_update_info | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3949ac` | png_start_read_image | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3990f0` | png_set_background_fixed | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3991c4` | png_set_background | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x399230` | png_set_scale_16 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x399260` | png_set_strip_16 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x399290` | png_set_strip_alpha | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x399308` | png_set_alpha_mode_fixed | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x399694` | png_set_quantize | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x399d7c` | png_set_gamma_fixed | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x399f28` | png_set_gamma | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x39a038` | png_set_expand | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x39a070` | png_set_palette_to_rgb | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x39a0a0` | png_set_expand_gray_1_2_4_to_8 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x39a0d8` | png_set_tRNS_to_alpha | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x39a110` | png_set_expand_16 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x39a144` | png_set_gray_to_rgb | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x39a18c` | png_set_rgb_to_gray_fixed | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a4a3c` | png_set_keep_unknown_chunks | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a4fa8` | png_set_filler | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a4fb4` | png_set_filler | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a58f8` | png_set_user_transform_info | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a6b1c` | png_write_png | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a67d0` | png_set_filter | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x944000` | — | png_app_error | — | DATA | Yes | Yes |
