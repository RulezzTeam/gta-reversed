# Function: `png_chunk_error`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31fe80` |
| **Signature** | `void png_chunk_error(png_const_structrp png_ptr, png_const_charp error_message)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | Yes |
| **Instruction Count** | 4 |
| **Body Range** | `0x31fe80` .. `0x31fe8f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31fe80
 * Signature: void png_chunk_error(png_const_structrp png_ptr, png_const_charp error_message)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: png_chunk_error @ 0x390e48 | (global)
 * TYPE: typedef png_const_structrp png_struct.conflict * | typedef png_const_structrp png_struct.conflict
 * TYPE: typedef png_const_charp char * | typedef png_const_charp char
 */

void png_chunk_error(png_const_structrp png_ptr,png_const_charp error_message)

{
                    /* WARNING: Subroutine does not return */
  png_chunk_error(png_ptr,error_message);
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31fe8c` | **CALL** | `` | `(ram, 0x390e48, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x31fe8c` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x31fe80 | — |
| stmt_0 | StmtNode | call | 0x31fe8c | 0 |
| expr_1 | ExprNode | None (ram, 0x390e48, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31fe8c | 1 |
| expr_3 | ExprNode | None (const, 0x1, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31fe8c | (ram, 0x390e48, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x390e48, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x31fe8c | return  |  | (const, 0x1, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31fe80\n0x31fe8c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31fe80 | 0x31fe8c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31fe80\n0x31fe8f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31fe80 | 0x31fe8f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | png_ptr | typedef png_const_structrp png_struct... |
| parameter | error_message | typedef png_const_charp char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x390e48, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    png_chunk_error["png_chunk_error"]
    png_handle_tRNS_caller["png_handle_tRNS"]
    png_handle_tRNS_caller --> png_chunk_error
    png_handle_tEXt_caller["png_handle_tEXt"]
    png_handle_tEXt_caller --> png_chunk_error
    png_handle_sBIT_caller["png_handle_sBIT"]
    png_handle_sBIT_caller --> png_chunk_error
    png_handle_iCCP_caller["png_handle_iCCP"]
    png_handle_iCCP_caller --> png_chunk_error
    png_handle_IEND_caller["png_handle_IEND"]
    png_handle_IEND_caller --> png_chunk_error
    png_handle_tIME_caller["png_handle_tIME"]
    png_handle_tIME_caller --> png_chunk_error
    png_read_chunk_header_caller["png_read_chunk_header"]
    png_read_chunk_header_caller --> png_chunk_error
    png_handle_zTXt_caller["png_handle_zTXt"]
    png_handle_zTXt_caller --> png_chunk_error
    png_handle_sCAL_caller["png_handle_sCAL"]
    png_handle_sCAL_caller --> png_chunk_error
    png_handle_IHDR_caller["png_handle_IHDR"]
    png_handle_IHDR_caller --> png_chunk_error
    png_handle_unknown_caller["png_handle_unknown"]
    png_handle_unknown_caller --> png_chunk_error
    png_crc_finish_caller["png_crc_finish"]
    png_crc_finish_caller --> png_chunk_error
    png_handle_sPLT_caller["png_handle_sPLT"]
    png_handle_sPLT_caller --> png_chunk_error
    png_read_info_caller["png_read_info"]
    png_read_info_caller --> png_chunk_error
    png_handle_bKGD_caller["png_handle_bKGD"]
    png_handle_bKGD_caller --> png_chunk_error
    png_handle_PLTE_caller["png_handle_PLTE"]
    png_handle_PLTE_caller --> png_chunk_error
    png_handle_eXIf_caller["png_handle_eXIf"]
    png_handle_eXIf_caller --> png_chunk_error
    png_handle_iTXt_caller["png_handle_iTXt"]
    png_handle_iTXt_caller --> png_chunk_error
    png_handle_cHRM_caller["png_handle_cHRM"]
    png_handle_cHRM_caller --> png_chunk_error
    png_check_chunk_name_caller["png_check_chunk_name"]
    png_check_chunk_name_caller --> png_chunk_error
    png_handle_gAMA_caller["png_handle_gAMA"]
    png_handle_gAMA_caller --> png_chunk_error
    png_handle_pHYs_caller["png_handle_pHYs"]
    png_handle_pHYs_caller --> png_chunk_error
    png_check_chunk_length_caller["png_check_chunk_length"]
    png_check_chunk_length_caller --> png_chunk_error
    png_handle_sRGB_caller["png_handle_sRGB"]
    png_handle_sRGB_caller --> png_chunk_error
    png_handle_oFFs_caller["png_handle_oFFs"]
    png_handle_oFFs_caller --> png_chunk_error
    png_handle_hIST_caller["png_handle_hIST"]
    png_handle_hIST_caller --> png_chunk_error
    png_read_IDAT_data_caller["png_read_IDAT_data"]
    png_read_IDAT_data_caller --> png_chunk_error
    png_handle_pCAL_caller["png_handle_pCAL"]
    png_handle_pCAL_caller --> png_chunk_error
    png_chunk_error_callee["png_chunk_error"]
    png_chunk_error -->|"call"| png_chunk_error_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `png_handle_tRNS` | `—` | `0x39f910` |
| `png_handle_tEXt` | `—` | `0x3a0900` |
| `png_handle_sBIT` | `—` | `0x39e994` |
| `png_handle_iCCP` | `—` | `0x39eed4` |
| `png_handle_IEND` | `—` | `0x39e844` |
| `png_handle_tIME` | `—` | `0x3a07f0` |
| `png_read_chunk_header` | `—` | `0x39df18` |
| `png_handle_zTXt` | `—` | `0x3a0ac0` |
| `png_handle_sCAL` | `—` | `0x3a0590` |
| `png_handle_IHDR` | `—` | `0x39e480` |
| `png_handle_unknown` | `—` | `0x3a1274` |
| `png_crc_finish` | `—` | `0x39e2b8` |
| `png_handle_sPLT` | `—` | `0x39f634` |
| `png_read_info` | `—` | `0x394478` |
| `png_handle_bKGD` | `—` | `0x39fb3c` |
| `png_handle_PLTE` | `—` | `0x39e608` |
| `png_handle_eXIf` | `—` | `0x39fd18` |
| `png_handle_iTXt` | `—` | `0x3a0f40` |
| `png_handle_cHRM` | `—` | `0x39eb50` |
| `png_check_chunk_name` | `—` | `0x39e10c` |
| `png_handle_gAMA` | `—` | `0x39e8b4` |
| `png_handle_pHYs` | `—` | `0x39ffe4` |
| `png_check_chunk_length` | `—` | `0x39e194` |
| `png_handle_sRGB` | `—` | `0x39edd4` |
| `png_handle_oFFs` | `—` | `0x3a0100` |
| `png_handle_hIST` | `—` | `0x39feb0` |
| `png_read_IDAT_data` | `—` | `0x3a1ff8` |
| `png_handle_pCAL` | `—` | `0x3a0270` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `png_chunk_error` | `—` | `0x390e48` | `0x31fe8c` | No | No |  |

## Reference Graph

**Incoming:** 35 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x39491c` | png_read_info | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x39492c` | png_read_info | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x39e0e4` | png_read_chunk_header | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x39e104` | png_read_chunk_header | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x39e190` | png_check_chunk_name | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x39e258` | png_check_chunk_length | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x39e3ec` | png_crc_finish | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x39e5f0` | png_handle_IHDR | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x39e600` | png_handle_IHDR | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x39e710` | png_handle_PLTE | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x39e830` | png_handle_PLTE | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x39e840` | png_handle_PLTE | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x39e8b0` | png_handle_IEND | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x39e990` | png_handle_gAMA | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x39eb4c` | png_handle_sBIT | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x39edcc` | png_handle_cHRM | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x39eed0` | png_handle_sRGB | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x39f3ac` | png_handle_iCCP | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x39f90c` | png_handle_sPLT | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x39fb34` | png_handle_tRNS | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x39fd14` | png_handle_bKGD | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x39feac` | png_handle_eXIf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x39ffe0` | png_handle_hIST | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a00f8` | png_handle_pHYs | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a0268` | png_handle_oFFs | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a058c` | png_handle_pCAL | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a07ec` | png_handle_sCAL | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a08fc` | png_handle_tIME | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a0abc` | png_handle_tEXt | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a0d2c` | png_handle_zTXt | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a1270` | png_handle_iTXt | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a1414` | png_handle_unknown | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a1424` | png_handle_unknown | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a2240` | png_read_IDAT_data | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a224c` | png_read_IDAT_data | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x940000` | — | png_chunk_error | — | DATA | Yes | Yes |
