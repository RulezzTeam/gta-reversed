# Function: `png_write_data`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32d890` |
| **Signature** | `void png_write_data(png_structrp png_ptr, png_const_bytep data, png_size_t length)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32d890` .. `0x32d89f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32d890
 * Signature: void png_write_data(png_structrp png_ptr, png_const_bytep data, png_size_t length)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: png_write_data @ 0x3a5930 | (global)
 * TYPE: typedef png_structrp png_struct * | typedef png_structrp png_struct
 * TYPE: typedef png_const_bytep png_byte * | typedef png_const_bytep png_byte
 * TYPE: typedef png_size_t size_t | typedef png_size_t size_t
 */

void png_write_data(png_structrp png_ptr,png_const_bytep data,png_size_t length)

{
  png_write_data(png_ptr,data,length);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32d89c` | **CALL** | `` | `(ram, 0x3a5930, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x32d89c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| data | typedef png_const_bytep png_byte * | 1 |
| length | typedef png_size_t size_t | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32d890 | — |
| stmt_0 | StmtNode | call | 0x32d89c | 0 |
| expr_1 | ExprNode | None (ram, 0x3a5930, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x32d89c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32d89c | (ram, 0x3a5930, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8)) |  | (ram, 0x3a5930, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x32d89c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32d890\n0x32d89c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32d890 | 0x32d89c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32d890\n0x32d89f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32d890 | 0x32d89f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | png_ptr | typedef png_structrp png_struct * |
| parameter | data | typedef png_const_bytep png_byte * |
| parameter | length | typedef png_size_t size_t |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3a5930, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    png_write_data["png_write_data"]
    png_write_eXIf_caller["png_write_eXIf"]
    png_write_eXIf_caller --> png_write_data
    png_write_iCCP_caller["png_write_iCCP"]
    png_write_iCCP_caller --> png_write_data
    png_write_tIME_caller["png_write_tIME"]
    png_write_tIME_caller --> png_write_data
    png_write_PLTE_caller["png_write_PLTE"]
    png_write_PLTE_caller --> png_write_data
    png_write_chunk_data_caller["png_write_chunk_data"]
    png_write_chunk_data_caller --> png_write_data
    png_write_sRGB_caller["png_write_sRGB"]
    png_write_sRGB_caller --> png_write_data
    png_write_iTXt_caller["png_write_iTXt"]
    png_write_iTXt_caller --> png_write_data
    png_write_bKGD_caller["png_write_bKGD"]
    png_write_bKGD_caller --> png_write_data
    png_write_sig_caller["png_write_sig"]
    png_write_sig_caller --> png_write_data
    png_compress_IDAT_caller["png_compress_IDAT"]
    png_compress_IDAT_caller --> png_write_data
    png_write_IEND_caller["png_write_IEND"]
    png_write_IEND_caller --> png_write_data
    png_write_hIST_caller["png_write_hIST"]
    png_write_hIST_caller --> png_write_data
    png_write_sCAL_s_caller["png_write_sCAL_s"]
    png_write_sCAL_s_caller --> png_write_data
    png_write_chunk_start_caller["png_write_chunk_start"]
    png_write_chunk_start_caller --> png_write_data
    png_write_chunk_end_caller["png_write_chunk_end"]
    png_write_chunk_end_caller --> png_write_data
    png_write_zTXt_caller["png_write_zTXt"]
    png_write_zTXt_caller --> png_write_data
    png_write_sPLT_caller["png_write_sPLT"]
    png_write_sPLT_caller --> png_write_data
    png_write_sBIT_caller["png_write_sBIT"]
    png_write_sBIT_caller --> png_write_data
    png_write_cHRM_fixed_caller["png_write_cHRM_fixed"]
    png_write_cHRM_fixed_caller --> png_write_data
    png_write_oFFs_caller["png_write_oFFs"]
    png_write_oFFs_caller --> png_write_data
    png_write_IHDR_caller["png_write_IHDR"]
    png_write_IHDR_caller --> png_write_data
    png_write_tEXt_caller["png_write_tEXt"]
    png_write_tEXt_caller --> png_write_data
    png_write_chunk_caller["png_write_chunk"]
    png_write_chunk_caller --> png_write_data
    png_write_pHYs_caller["png_write_pHYs"]
    png_write_pHYs_caller --> png_write_data
    png_write_pCAL_caller["png_write_pCAL"]
    png_write_pCAL_caller --> png_write_data
    png_write_tRNS_caller["png_write_tRNS"]
    png_write_tRNS_caller --> png_write_data
    png_write_gAMA_fixed_caller["png_write_gAMA_fixed"]
    png_write_gAMA_fixed_caller --> png_write_data
    png_write_data_callee["png_write_data"]
    png_write_data -->|"call"| png_write_data_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `png_write_eXIf` | `—` | `0x3aadec` |
| `png_write_iCCP` | `—` | `0x3a9d8c` |
| `png_write_tIME` | `—` | `0x3ac004` |
| `png_write_PLTE` | `—` | `0x3a8fd4` |
| `png_write_chunk_data` | `—` | `0x3a89e8` |
| `png_write_sRGB` | `—` | `0x3a9c68` |
| `png_write_iTXt` | `—` | `0x3ab4e4` |
| `png_write_bKGD` | `—` | `0x3aab44` |
| `png_write_sig` | `—` | `0x3a88a0` |
| `png_compress_IDAT` | `—` | `0x3a91ac` |
| `png_write_IEND` | `—` | `0x3a9a64` |
| `png_write_hIST` | `—` | `0x3aaf40` |
| `png_write_sCAL_s` | `—` | `0x3abcf4` |
| `png_write_chunk_start` | `—` | `0x3a8908` |
| `png_write_chunk_end` | `—` | `0x3a8a4c` |
| `png_write_zTXt` | `—` | `0x3ab274` |
| `png_write_sPLT` | `—` | `0x3aa270` |
| `png_write_sBIT` | `—` | `0x3aa514` |
| `png_write_cHRM_fixed` | `—` | `0x3aa6f4` |
| `png_write_oFFs` | `—` | `0x3ab890` |
| `png_write_IHDR` | `—` | `0x3a8c44` |
| `png_write_tEXt` | `—` | `0x3ab0b0` |
| `png_write_chunk` | `—` | `0x3a8a9c` |
| `png_write_pHYs` | `—` | `0x3abe98` |
| `png_write_pCAL` | `—` | `0x3ab9e0` |
| `png_write_tRNS` | `—` | `0x3aa860` |
| `png_write_gAMA_fixed` | `—` | `0x3a9b48` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `png_write_data` | `—` | `0x3a5930` | `0x32d89c` | No | No |  |

## Reference Graph

**Incoming:** 95 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x3a88e0` | png_write_sig | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a8998` | png_write_chunk_start | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a8a1c` | png_write_chunk_data | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a8a8c` | png_write_chunk_end | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a8b40` | png_write_chunk | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a8b7c` | png_write_chunk | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a8bc4` | png_write_chunk | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a90bc` | png_write_PLTE | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a9114` | png_write_PLTE | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a9168` | png_write_PLTE | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a93b0` | png_compress_IDAT | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a93ec` | png_compress_IDAT | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a9434` | png_compress_IDAT | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a95c0` | png_compress_IDAT | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a95fc` | png_compress_IDAT | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a9644` | png_compress_IDAT | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a9ab4` | png_write_IEND | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a9b10` | png_write_IEND | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a9bb8` | png_write_gAMA_fixed | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a9bf4` | png_write_gAMA_fixed | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a9c3c` | png_write_gAMA_fixed | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a9cdc` | png_write_sRGB | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a9d18` | png_write_sRGB | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a9d60` | png_write_sRGB | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a9e9c` | png_write_iCCP | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a9ed8` | png_write_iCCP | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a9f44` | png_write_iCCP | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a9fa0` | png_write_iCCP | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3aa324` | png_write_sPLT | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3aa36c` | png_write_sPLT | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3aa390` | png_write_sPLT | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3aa460` | png_write_sPLT | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3aa4cc` | png_write_sPLT | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3aa664` | png_write_sBIT | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3aa6a0` | png_write_sBIT | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3aa6e8` | png_write_sBIT | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3aa7b0` | png_write_cHRM_fixed | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3aa7ec` | png_write_cHRM_fixed | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3aa834` | png_write_cHRM_fixed | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3aa91c` | png_write_tRNS | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3aa950` | png_write_tRNS | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3aa9f0` | png_write_tRNS | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3aaa24` | png_write_tRNS | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3aaa90` | png_write_tRNS | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3aaacc` | png_write_tRNS | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3aab14` | png_write_tRNS | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3aabf4` | png_write_bKGD | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3aac28` | png_write_bKGD | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3aacb8` | png_write_bKGD | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3aacec` | png_write_bKGD | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3aad44` | png_write_bKGD | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3aad78` | png_write_bKGD | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3aadc0` | png_write_bKGD | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3aae64` | png_write_eXIf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3aaeb8` | png_write_eXIf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3aaf10` | png_write_eXIf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3aafd8` | png_write_hIST | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ab030` | png_write_hIST | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ab080` | png_write_hIST | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ab174` | png_write_tEXt | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ab1b4` | png_write_tEXt | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ab1dc` | png_write_tEXt | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ab224` | png_write_tEXt | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ab370` | png_write_zTXt | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ab3ac` | png_write_zTXt | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ab418` | png_write_zTXt | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ab474` | png_write_zTXt | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ab7d0` | png_write_iTXt | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ab650` | png_write_iTXt | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ab690` | png_write_iTXt | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ab6bc` | png_write_iTXt | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ab6ec` | png_write_iTXt | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ab754` | png_write_iTXt | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ab81c` | png_write_iTXt | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ab92c` | png_write_oFFs | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ab968` | png_write_oFFs | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ab9b0` | png_write_oFFs | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3abb00` | png_write_pCAL | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3abb48` | png_write_pCAL | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3abbac` | png_write_pCAL | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3abbe0` | png_write_pCAL | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3abc34` | png_write_pCAL | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3abc9c` | png_write_pCAL | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3abddc` | png_write_sCAL_s | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3abe1c` | png_write_sCAL_s | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3abe64` | png_write_sCAL_s | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3abf50` | png_write_pHYs | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3abf8c` | png_write_pHYs | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3abfd4` | png_write_pHYs | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ac0ec` | png_write_tIME | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ac128` | png_write_tIME | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ac170` | png_write_tIME | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a8ebc` | png_write_IHDR | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a8ef8` | png_write_IHDR | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a8f40` | png_write_IHDR | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x947000` | — | png_write_data | — | DATA | Yes | Yes |
