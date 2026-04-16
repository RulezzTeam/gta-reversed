# Function: `png_calculate_crc`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32a910` |
| **Signature** | `void png_calculate_crc(png_structrp png_ptr, png_const_bytep ptr, png_size_t length)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32a910` .. `0x32a91f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32a910
 * Signature: void png_calculate_crc(png_structrp png_ptr, png_const_bytep ptr, png_size_t length)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: png_calculate_crc @ 0x38b81c | (global)
 * TYPE: typedef png_structrp png_struct * | typedef png_structrp png_struct
 * TYPE: typedef png_const_bytep png_byte * | typedef png_const_bytep png_byte
 * TYPE: typedef png_size_t size_t | typedef png_size_t size_t
 */

void png_calculate_crc(png_structrp png_ptr,png_const_bytep ptr,png_size_t length)

{
  png_calculate_crc(png_ptr,ptr,length);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32a91c` | **CALL** | `` | `(ram, 0x38b81c, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x32a91c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| length | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| png_ptr | typedef png_structrp png_struct * | 1 |
| ptr | typedef png_const_bytep png_byte * | 1 |
| length | typedef png_size_t size_t | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32a910 | — |
| stmt_0 | StmtNode | call | 0x32a91c | 0 |
| expr_1 | ExprNode | None (ram, 0x38b81c, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x32a91c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32a91c | (ram, 0x38b81c, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8)) |  | (ram, 0x38b81c, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x32a91c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32a910\n0x32a91c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32a910 | 0x32a91c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32a910\n0x32a91f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32a910 | 0x32a91f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | png_ptr | typedef png_structrp png_struct * |
| parameter | ptr | typedef png_const_bytep png_byte * |
| parameter | length | typedef png_size_t size_t |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x38b81c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    png_calculate_crc["png_calculate_crc"]
    png_handle_tRNS_caller["png_handle_tRNS"]
    png_handle_tRNS_caller --> png_calculate_crc
    png_write_eXIf_caller["png_write_eXIf"]
    png_write_eXIf_caller --> png_calculate_crc
    png_write_iCCP_caller["png_write_iCCP"]
    png_write_iCCP_caller --> png_calculate_crc
    png_handle_iCCP_caller["png_handle_iCCP"]
    png_handle_iCCP_caller --> png_calculate_crc
    png_write_tIME_caller["png_write_tIME"]
    png_write_tIME_caller --> png_calculate_crc
    png_read_chunk_header_caller["png_read_chunk_header"]
    png_read_chunk_header_caller --> png_calculate_crc
    png_write_iTXt_caller["png_write_iTXt"]
    png_write_iTXt_caller --> png_calculate_crc
    png_handle_sCAL_caller["png_handle_sCAL"]
    png_handle_sCAL_caller --> png_calculate_crc
    png_handle_sPLT_caller["png_handle_sPLT"]
    png_handle_sPLT_caller --> png_calculate_crc
    png_write_hIST_caller["png_write_hIST"]
    png_write_hIST_caller --> png_calculate_crc
    png_write_chunk_start_caller["png_write_chunk_start"]
    png_write_chunk_start_caller --> png_calculate_crc
    png_write_zTXt_caller["png_write_zTXt"]
    png_write_zTXt_caller --> png_calculate_crc
    png_cache_unknown_chunk_caller["png_cache_unknown_chunk"]
    png_cache_unknown_chunk_caller --> png_calculate_crc
    png_write_cHRM_fixed_caller["png_write_cHRM_fixed"]
    png_write_cHRM_fixed_caller --> png_calculate_crc
    png_write_oFFs_caller["png_write_oFFs"]
    png_write_oFFs_caller --> png_calculate_crc
    png_handle_iTXt_caller["png_handle_iTXt"]
    png_handle_iTXt_caller --> png_calculate_crc
    png_inflate_read_caller["png_inflate_read"]
    png_inflate_read_caller --> png_calculate_crc
    png_handle_pHYs_caller["png_handle_pHYs"]
    png_handle_pHYs_caller --> png_calculate_crc
    png_write_chunk_caller["png_write_chunk"]
    png_write_chunk_caller --> png_calculate_crc
    png_handle_sRGB_caller["png_handle_sRGB"]
    png_handle_sRGB_caller --> png_calculate_crc
    png_write_pHYs_caller["png_write_pHYs"]
    png_write_pHYs_caller --> png_calculate_crc
    png_handle_hIST_caller["png_handle_hIST"]
    png_handle_hIST_caller --> png_calculate_crc
    png_write_tRNS_caller["png_write_tRNS"]
    png_write_tRNS_caller --> png_calculate_crc
    png_handle_tEXt_caller["png_handle_tEXt"]
    png_handle_tEXt_caller --> png_calculate_crc
    png_handle_sBIT_caller["png_handle_sBIT"]
    png_handle_sBIT_caller --> png_calculate_crc
    png_handle_tIME_caller["png_handle_tIME"]
    png_handle_tIME_caller --> png_calculate_crc
    png_crc_read_caller["png_crc_read"]
    png_crc_read_caller --> png_calculate_crc
    png_write_PLTE_caller["png_write_PLTE"]
    png_write_PLTE_caller --> png_calculate_crc
    png_write_chunk_data_caller["png_write_chunk_data"]
    png_write_chunk_data_caller --> png_calculate_crc
    png_write_sRGB_caller["png_write_sRGB"]
    png_write_sRGB_caller --> png_calculate_crc
    png_handle_zTXt_caller["png_handle_zTXt"]
    png_handle_zTXt_caller --> png_calculate_crc
    png_write_bKGD_caller["png_write_bKGD"]
    png_write_bKGD_caller --> png_calculate_crc
    png_handle_IHDR_caller["png_handle_IHDR"]
    png_handle_IHDR_caller --> png_calculate_crc
    png_crc_finish_caller["png_crc_finish"]
    png_crc_finish_caller --> png_calculate_crc
    png_push_read_IDAT_caller["png_push_read_IDAT"]
    png_push_read_IDAT_caller --> png_calculate_crc
    png_compress_IDAT_caller["png_compress_IDAT"]
    png_compress_IDAT_caller --> png_calculate_crc
    png_write_IEND_caller["png_write_IEND"]
    png_write_IEND_caller --> png_calculate_crc
    png_write_sCAL_s_caller["png_write_sCAL_s"]
    png_write_sCAL_s_caller --> png_calculate_crc
    png_handle_bKGD_caller["png_handle_bKGD"]
    png_handle_bKGD_caller --> png_calculate_crc
    png_handle_PLTE_caller["png_handle_PLTE"]
    png_handle_PLTE_caller --> png_calculate_crc
    png_write_sPLT_caller["png_write_sPLT"]
    png_write_sPLT_caller --> png_calculate_crc
    png_write_sBIT_caller["png_write_sBIT"]
    png_write_sBIT_caller --> png_calculate_crc
    png_write_IHDR_caller["png_write_IHDR"]
    png_write_IHDR_caller --> png_calculate_crc
    png_handle_eXIf_caller["png_handle_eXIf"]
    png_handle_eXIf_caller --> png_calculate_crc
    png_handle_cHRM_caller["png_handle_cHRM"]
    png_handle_cHRM_caller --> png_calculate_crc
    png_write_tEXt_caller["png_write_tEXt"]
    png_write_tEXt_caller --> png_calculate_crc
    png_handle_gAMA_caller["png_handle_gAMA"]
    png_handle_gAMA_caller --> png_calculate_crc
    png_handle_oFFs_caller["png_handle_oFFs"]
    png_handle_oFFs_caller --> png_calculate_crc
    png_read_IDAT_data_caller["png_read_IDAT_data"]
    png_read_IDAT_data_caller --> png_calculate_crc
    png_handle_pCAL_caller["png_handle_pCAL"]
    png_handle_pCAL_caller --> png_calculate_crc
    png_write_pCAL_caller["png_write_pCAL"]
    png_write_pCAL_caller --> png_calculate_crc
    png_write_gAMA_fixed_caller["png_write_gAMA_fixed"]
    png_write_gAMA_fixed_caller --> png_calculate_crc
    png_calculate_crc_callee["png_calculate_crc"]
    png_calculate_crc -->|"call"| png_calculate_crc_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `png_handle_tRNS` | `—` | `0x39f910` |
| `png_write_eXIf` | `—` | `0x3aadec` |
| `png_write_iCCP` | `—` | `0x3a9d8c` |
| `png_handle_iCCP` | `—` | `0x39eed4` |
| `png_write_tIME` | `—` | `0x3ac004` |
| `png_read_chunk_header` | `—` | `0x39df18` |
| `png_write_iTXt` | `—` | `0x3ab4e4` |
| `png_handle_sCAL` | `—` | `0x3a0590` |
| `png_handle_sPLT` | `—` | `0x39f634` |
| `png_write_hIST` | `—` | `0x3aaf40` |
| `png_write_chunk_start` | `—` | `0x3a8908` |
| `png_write_zTXt` | `—` | `0x3ab274` |
| `png_cache_unknown_chunk` | `—` | `0x3a1428` |
| `png_write_cHRM_fixed` | `—` | `0x3aa6f4` |
| `png_write_oFFs` | `—` | `0x3ab890` |
| `png_handle_iTXt` | `—` | `0x3a0f40` |
| `png_inflate_read` | `—` | `0x39f4bc` |
| `png_handle_pHYs` | `—` | `0x39ffe4` |
| `png_write_chunk` | `—` | `0x3a8a9c` |
| `png_handle_sRGB` | `—` | `0x39edd4` |
| `png_write_pHYs` | `—` | `0x3abe98` |
| `png_handle_hIST` | `—` | `0x39feb0` |
| `png_write_tRNS` | `—` | `0x3aa860` |
| `png_handle_tEXt` | `—` | `0x3a0900` |
| `png_handle_sBIT` | `—` | `0x39e994` |
| `png_handle_tIME` | `—` | `0x3a07f0` |
| `png_crc_read` | `—` | `0x39e25c` |
| `png_write_PLTE` | `—` | `0x3a8fd4` |
| `png_write_chunk_data` | `—` | `0x3a89e8` |
| `png_write_sRGB` | `—` | `0x3a9c68` |
| `png_handle_zTXt` | `—` | `0x3a0ac0` |
| `png_write_bKGD` | `—` | `0x3aab44` |
| `png_handle_IHDR` | `—` | `0x39e480` |
| `png_crc_finish` | `—` | `0x39e2b8` |
| `png_push_read_IDAT` | `—` | `0x3935f4` |
| `png_compress_IDAT` | `—` | `0x3a91ac` |
| `png_write_IEND` | `—` | `0x3a9a64` |
| `png_write_sCAL_s` | `—` | `0x3abcf4` |
| `png_handle_bKGD` | `—` | `0x39fb3c` |
| `png_handle_PLTE` | `—` | `0x39e608` |
| `png_write_sPLT` | `—` | `0x3aa270` |
| `png_write_sBIT` | `—` | `0x3aa514` |
| `png_write_IHDR` | `—` | `0x3a8c44` |
| `png_handle_eXIf` | `—` | `0x39fd18` |
| `png_handle_cHRM` | `—` | `0x39eb50` |
| `png_write_tEXt` | `—` | `0x3ab0b0` |
| `png_handle_gAMA` | `—` | `0x39e8b4` |
| `png_handle_oFFs` | `—` | `0x3a0100` |
| `png_read_IDAT_data` | `—` | `0x3a1ff8` |
| `png_handle_pCAL` | `—` | `0x3a0270` |
| `png_write_pCAL` | `—` | `0x3ab9e0` |
| `png_write_gAMA_fixed` | `—` | `0x3a9b48` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `png_calculate_crc` | `—` | `0x38b81c` | `0x32a91c` | No | No |  |

## Reference Graph

**Incoming:** 95 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x393730` | png_push_read_IDAT | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x39379c` | png_push_read_IDAT | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x39df84` | png_read_chunk_header | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x39e31c` | png_crc_finish | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x39e4dc` | png_handle_IHDR | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x39e74c` | png_handle_PLTE | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x39e918` | png_handle_gAMA | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x39ea58` | png_handle_sBIT | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x39ebc4` | png_handle_cHRM | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x39ee38` | png_handle_sRGB | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x39efc4` | png_handle_iCCP | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x39f56c` | png_inflate_read | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x39f71c` | png_handle_sPLT | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x39f994` | png_handle_tRNS | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x39fa3c` | png_handle_tRNS | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x39fad0` | png_handle_tRNS | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x39fc10` | png_handle_bKGD | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x39fdb0` | png_handle_eXIf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x39ff30` | png_handle_hIST | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a0048` | png_handle_pHYs | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a0164` | png_handle_oFFs | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a032c` | png_handle_pCAL | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a067c` | png_handle_sCAL | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a084c` | png_handle_tIME | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a09f4` | png_handle_tEXt | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a0bc0` | png_handle_zTXt | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a1054` | png_handle_iTXt | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a1518` | png_cache_unknown_chunk | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a211c` | png_read_IDAT_data | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a89b4` | png_write_chunk_start | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a8b5c` | png_write_chunk | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a8b8c` | png_write_chunk | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a90e0` | png_write_PLTE | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a9124` | png_write_PLTE | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a93d4` | png_compress_IDAT | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a93fc` | png_compress_IDAT | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a95e4` | png_compress_IDAT | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a960c` | png_compress_IDAT | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a9ad8` | png_write_IEND | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a9bdc` | png_write_gAMA_fixed | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a9c04` | png_write_gAMA_fixed | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a9d00` | png_write_sRGB | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a9d28` | png_write_sRGB | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a9eb8` | png_write_iCCP | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a9ee8` | png_write_iCCP | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a9f54` | png_write_iCCP | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3aa348` | png_write_sPLT | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3aa37c` | png_write_sPLT | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3aa3a0` | png_write_sPLT | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3aa470` | png_write_sPLT | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3aa688` | png_write_sBIT | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3aa6b0` | png_write_sBIT | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3aa7d4` | png_write_cHRM_fixed | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3aa7fc` | png_write_cHRM_fixed | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3aa938` | png_write_tRNS | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3aaa0c` | png_write_tRNS | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3aaaac` | png_write_tRNS | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3aaadc` | png_write_tRNS | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3aac10` | png_write_bKGD | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3aacd4` | png_write_bKGD | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3aad60` | png_write_bKGD | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3aad88` | png_write_bKGD | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3aae88` | png_write_eXIf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3aaec8` | png_write_eXIf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3aaffc` | png_write_hIST | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ab040` | png_write_hIST | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ab198` | png_write_tEXt | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ab1c4` | png_write_tEXt | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ab1ec` | png_write_tEXt | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ab38c` | png_write_zTXt | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ab3bc` | png_write_zTXt | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ab428` | png_write_zTXt | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ab674` | png_write_iTXt | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ab6a0` | png_write_iTXt | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ab6cc` | png_write_iTXt | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ab6fc` | png_write_iTXt | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ab764` | png_write_iTXt | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ab7e0` | png_write_iTXt | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ab950` | png_write_oFFs | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ab978` | png_write_oFFs | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3abb24` | png_write_pCAL | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3abb58` | png_write_pCAL | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3abbbc` | png_write_pCAL | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3abbf0` | png_write_pCAL | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3abc44` | png_write_pCAL | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3abe00` | png_write_sCAL_s | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3abe2c` | png_write_sCAL_s | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3abf74` | png_write_pHYs | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3abf9c` | png_write_pHYs | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ac110` | png_write_tIME | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ac138` | png_write_tIME | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x39e2a4` | png_crc_read | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a8a38` | png_write_chunk_data | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a8ee0` | png_write_IHDR | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a8f08` | png_write_IHDR | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | png_calculate_crc | — | DATA | Yes | Yes |
