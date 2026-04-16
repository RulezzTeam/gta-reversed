# Function: `png_read_data`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31cf50` |
| **Signature** | `void png_read_data(png_structrp png_ptr, png_bytep data, png_size_t length)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31cf50` .. `0x31cf5f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31cf50
 * Signature: void png_read_data(png_structrp png_ptr, png_bytep data, png_size_t length)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: png_read_data @ 0x398ee0 | (global)
 * TYPE: typedef png_structrp png_struct * | typedef png_structrp png_struct
 * TYPE: typedef png_bytep png_byte * | typedef png_bytep png_byte
 * TYPE: typedef png_size_t size_t | typedef png_size_t size_t
 */

void png_read_data(png_structrp png_ptr,png_bytep data,png_size_t length)

{
  png_read_data(png_ptr,data,length);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31cf5c` | **CALL** | `` | `(ram, 0x398ee0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x31cf5c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| png_ptr | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| data | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| length | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| png_ptr | typedef png_structrp png_struct * | 1 |
| data | typedef png_bytep png_byte * | 1 |
| length | typedef png_size_t size_t | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31cf50 | — |
| stmt_0 | StmtNode | call | 0x31cf5c | 0 |
| expr_1 | ExprNode | None (ram, 0x398ee0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x31cf5c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31cf5c | (ram, 0x398ee0, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8)) |  | (ram, 0x398ee0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x31cf5c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31cf50\n0x31cf5c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31cf50 | 0x31cf5c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31cf50\n0x31cf5f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31cf50 | 0x31cf5f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | png_ptr | typedef png_structrp png_struct * |
| parameter | data | typedef png_bytep png_byte * |
| parameter | length | typedef png_size_t size_t |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x398ee0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    png_read_data["png_read_data"]
    png_handle_tRNS_caller["png_handle_tRNS"]
    png_handle_tRNS_caller --> png_read_data
    png_handle_tEXt_caller["png_handle_tEXt"]
    png_handle_tEXt_caller --> png_read_data
    png_handle_sBIT_caller["png_handle_sBIT"]
    png_handle_sBIT_caller --> png_read_data
    png_handle_iCCP_caller["png_handle_iCCP"]
    png_handle_iCCP_caller --> png_read_data
    png_crc_read_caller["png_crc_read"]
    png_crc_read_caller --> png_read_data
    png_handle_tIME_caller["png_handle_tIME"]
    png_handle_tIME_caller --> png_read_data
    png_read_chunk_header_caller["png_read_chunk_header"]
    png_read_chunk_header_caller --> png_read_data
    png_handle_zTXt_caller["png_handle_zTXt"]
    png_handle_zTXt_caller --> png_read_data
    png_handle_sCAL_caller["png_handle_sCAL"]
    png_handle_sCAL_caller --> png_read_data
    png_handle_IHDR_caller["png_handle_IHDR"]
    png_handle_IHDR_caller --> png_read_data
    png_crc_finish_caller["png_crc_finish"]
    png_crc_finish_caller --> png_read_data
    png_handle_sPLT_caller["png_handle_sPLT"]
    png_handle_sPLT_caller --> png_read_data
    png_cache_unknown_chunk_caller["png_cache_unknown_chunk"]
    png_cache_unknown_chunk_caller --> png_read_data
    png_handle_bKGD_caller["png_handle_bKGD"]
    png_handle_bKGD_caller --> png_read_data
    png_handle_PLTE_caller["png_handle_PLTE"]
    png_handle_PLTE_caller --> png_read_data
    png_crc_error_caller["png_crc_error"]
    png_crc_error_caller --> png_read_data
    png_handle_eXIf_caller["png_handle_eXIf"]
    png_handle_eXIf_caller --> png_read_data
    png_handle_iTXt_caller["png_handle_iTXt"]
    png_handle_iTXt_caller --> png_read_data
    png_handle_cHRM_caller["png_handle_cHRM"]
    png_handle_cHRM_caller --> png_read_data
    png_inflate_read_caller["png_inflate_read"]
    png_inflate_read_caller --> png_read_data
    png_handle_gAMA_caller["png_handle_gAMA"]
    png_handle_gAMA_caller --> png_read_data
    png_handle_pHYs_caller["png_handle_pHYs"]
    png_handle_pHYs_caller --> png_read_data
    png_handle_sRGB_caller["png_handle_sRGB"]
    png_handle_sRGB_caller --> png_read_data
    png_handle_oFFs_caller["png_handle_oFFs"]
    png_handle_oFFs_caller --> png_read_data
    png_handle_hIST_caller["png_handle_hIST"]
    png_handle_hIST_caller --> png_read_data
    png_read_IDAT_data_caller["png_read_IDAT_data"]
    png_read_IDAT_data_caller --> png_read_data
    png_handle_pCAL_caller["png_handle_pCAL"]
    png_handle_pCAL_caller --> png_read_data
    png_read_sig_caller["png_read_sig"]
    png_read_sig_caller --> png_read_data
    png_read_data_callee["png_read_data"]
    png_read_data -->|"call"| png_read_data_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `png_handle_tRNS` | `—` | `0x39f910` |
| `png_handle_tEXt` | `—` | `0x3a0900` |
| `png_handle_sBIT` | `—` | `0x39e994` |
| `png_handle_iCCP` | `—` | `0x39eed4` |
| `png_crc_read` | `—` | `0x39e25c` |
| `png_handle_tIME` | `—` | `0x3a07f0` |
| `png_read_chunk_header` | `—` | `0x39df18` |
| `png_handle_zTXt` | `—` | `0x3a0ac0` |
| `png_handle_sCAL` | `—` | `0x3a0590` |
| `png_handle_IHDR` | `—` | `0x39e480` |
| `png_crc_finish` | `—` | `0x39e2b8` |
| `png_handle_sPLT` | `—` | `0x39f634` |
| `png_cache_unknown_chunk` | `—` | `0x3a1428` |
| `png_handle_bKGD` | `—` | `0x39fb3c` |
| `png_handle_PLTE` | `—` | `0x39e608` |
| `png_crc_error` | `—` | `0x39e3f4` |
| `png_handle_eXIf` | `—` | `0x39fd18` |
| `png_handle_iTXt` | `—` | `0x3a0f40` |
| `png_handle_cHRM` | `—` | `0x39eb50` |
| `png_inflate_read` | `—` | `0x39f4bc` |
| `png_handle_gAMA` | `—` | `0x39e8b4` |
| `png_handle_pHYs` | `—` | `0x39ffe4` |
| `png_handle_sRGB` | `—` | `0x39edd4` |
| `png_handle_oFFs` | `—` | `0x3a0100` |
| `png_handle_hIST` | `—` | `0x39feb0` |
| `png_read_IDAT_data` | `—` | `0x3a1ff8` |
| `png_handle_pCAL` | `—` | `0x3a0270` |
| `png_read_sig` | `—` | `0x39de54` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `png_read_data` | `—` | `0x398ee0` | `0x31cf5c` | No | No |  |

## Reference Graph

**Incoming:** 33 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x39de98` | png_read_sig | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x39df50` | png_read_chunk_header | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x39e288` | png_crc_read | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x39e30c` | png_crc_finish | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x39e344` | png_crc_finish | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x39e36c` | png_crc_finish | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x39e428` | png_crc_error | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x39e454` | png_crc_error | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x39e4cc` | png_handle_IHDR | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x39e73c` | png_handle_PLTE | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x39e908` | png_handle_gAMA | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x39ea48` | png_handle_sBIT | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x39ebb4` | png_handle_cHRM | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x39ee28` | png_handle_sRGB | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x39efb4` | png_handle_iCCP | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x39f55c` | png_inflate_read | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x39f70c` | png_handle_sPLT | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x39f984` | png_handle_tRNS | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x39fa2c` | png_handle_tRNS | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x39fac0` | png_handle_tRNS | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x39fc00` | png_handle_bKGD | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x39fda0` | png_handle_eXIf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x39ff20` | png_handle_hIST | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a0038` | png_handle_pHYs | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a0154` | png_handle_oFFs | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a031c` | png_handle_pCAL | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a066c` | png_handle_sCAL | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a083c` | png_handle_tIME | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a09e4` | png_handle_tEXt | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a0bb0` | png_handle_zTXt | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a1044` | png_handle_iTXt | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a1508` | png_cache_unknown_chunk | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a210c` | png_read_IDAT_data | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93f000` | — | png_read_data | — | DATA | Yes | Yes |
