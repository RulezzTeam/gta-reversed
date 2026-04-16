# Function: `png_reset_crc`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32aa50` |
| **Signature** | `void png_reset_crc(png_structrp png_ptr)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32aa50` .. `0x32aa5f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32aa50
 * Signature: void png_reset_crc(png_structrp png_ptr)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: png_reset_crc @ 0x38b7ec | (global)
 * TYPE: typedef png_structrp png_struct * | typedef png_structrp png_struct
 */

void png_reset_crc(png_structrp png_ptr)

{
  png_reset_crc(png_ptr);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32aa5c` | **CALL** | `` | `(ram, 0x38b7ec, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32aa5c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| png_ptr | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| png_ptr | typedef png_structrp png_struct * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32aa50 | — |
| stmt_0 | StmtNode | call | 0x32aa5c | 0 |
| expr_1 | ExprNode | None (ram, 0x38b7ec, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32aa5c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32aa5c | (ram, 0x38b7ec, 8)((register, 0x4000, 8)) |  | (ram, 0x38b7ec, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32aa5c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32aa50\n0x32aa5c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32aa50 | 0x32aa5c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32aa50\n0x32aa5f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32aa50 | 0x32aa5f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | png_ptr | typedef png_structrp png_struct * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x38b7ec, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    png_reset_crc["png_reset_crc"]
    png_write_eXIf_caller["png_write_eXIf"]
    png_write_eXIf_caller --> png_reset_crc
    png_write_iCCP_caller["png_write_iCCP"]
    png_write_iCCP_caller --> png_reset_crc
    png_write_tIME_caller["png_write_tIME"]
    png_write_tIME_caller --> png_reset_crc
    png_write_PLTE_caller["png_write_PLTE"]
    png_write_PLTE_caller --> png_reset_crc
    png_read_chunk_header_caller["png_read_chunk_header"]
    png_read_chunk_header_caller --> png_reset_crc
    png_write_sRGB_caller["png_write_sRGB"]
    png_write_sRGB_caller --> png_reset_crc
    png_write_iTXt_caller["png_write_iTXt"]
    png_write_iTXt_caller --> png_reset_crc
    png_push_read_chunk_caller["png_push_read_chunk"]
    png_push_read_chunk_caller --> png_reset_crc
    png_write_bKGD_caller["png_write_bKGD"]
    png_write_bKGD_caller --> png_reset_crc
    png_push_read_IDAT_caller["png_push_read_IDAT"]
    png_push_read_IDAT_caller --> png_reset_crc
    png_compress_IDAT_caller["png_compress_IDAT"]
    png_compress_IDAT_caller --> png_reset_crc
    png_write_IEND_caller["png_write_IEND"]
    png_write_IEND_caller --> png_reset_crc
    png_write_hIST_caller["png_write_hIST"]
    png_write_hIST_caller --> png_reset_crc
    png_write_sCAL_s_caller["png_write_sCAL_s"]
    png_write_sCAL_s_caller --> png_reset_crc
    png_write_chunk_start_caller["png_write_chunk_start"]
    png_write_chunk_start_caller --> png_reset_crc
    png_write_zTXt_caller["png_write_zTXt"]
    png_write_zTXt_caller --> png_reset_crc
    png_write_sPLT_caller["png_write_sPLT"]
    png_write_sPLT_caller --> png_reset_crc
    png_write_sBIT_caller["png_write_sBIT"]
    png_write_sBIT_caller --> png_reset_crc
    png_write_cHRM_fixed_caller["png_write_cHRM_fixed"]
    png_write_cHRM_fixed_caller --> png_reset_crc
    png_write_oFFs_caller["png_write_oFFs"]
    png_write_oFFs_caller --> png_reset_crc
    png_write_IHDR_caller["png_write_IHDR"]
    png_write_IHDR_caller --> png_reset_crc
    png_write_tEXt_caller["png_write_tEXt"]
    png_write_tEXt_caller --> png_reset_crc
    png_write_chunk_caller["png_write_chunk"]
    png_write_chunk_caller --> png_reset_crc
    png_write_pHYs_caller["png_write_pHYs"]
    png_write_pHYs_caller --> png_reset_crc
    png_write_pCAL_caller["png_write_pCAL"]
    png_write_pCAL_caller --> png_reset_crc
    png_write_tRNS_caller["png_write_tRNS"]
    png_write_tRNS_caller --> png_reset_crc
    png_write_gAMA_fixed_caller["png_write_gAMA_fixed"]
    png_write_gAMA_fixed_caller --> png_reset_crc
    png_reset_crc_callee["png_reset_crc"]
    png_reset_crc -->|"call"| png_reset_crc_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `png_write_eXIf` | `—` | `0x3aadec` |
| `png_write_iCCP` | `—` | `0x3a9d8c` |
| `png_write_tIME` | `—` | `0x3ac004` |
| `png_write_PLTE` | `—` | `0x3a8fd4` |
| `png_read_chunk_header` | `—` | `0x39df18` |
| `png_write_sRGB` | `—` | `0x3a9c68` |
| `png_write_iTXt` | `—` | `0x3ab4e4` |
| `png_push_read_chunk` | `—` | `0x392ea8` |
| `png_write_bKGD` | `—` | `0x3aab44` |
| `png_push_read_IDAT` | `—` | `0x3935f4` |
| `png_compress_IDAT` | `—` | `0x3a91ac` |
| `png_write_IEND` | `—` | `0x3a9a64` |
| `png_write_hIST` | `—` | `0x3aaf40` |
| `png_write_sCAL_s` | `—` | `0x3abcf4` |
| `png_write_chunk_start` | `—` | `0x3a8908` |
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
| `png_reset_crc` | `—` | `0x38b7ec` | `0x32aa5c` | No | No |  |

## Reference Graph

**Incoming:** 32 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x392f80` | png_push_read_chunk | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3936c4` | png_push_read_IDAT | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x39df74` | png_read_chunk_header | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a89a4` | png_write_chunk_start | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a8b4c` | png_write_chunk | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a90d0` | png_write_PLTE | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a93c4` | png_compress_IDAT | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a95d4` | png_compress_IDAT | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a9ac8` | png_write_IEND | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a9bcc` | png_write_gAMA_fixed | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a9cf0` | png_write_sRGB | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a9ea8` | png_write_iCCP | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3aa338` | png_write_sPLT | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3aa678` | png_write_sBIT | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3aa7c4` | png_write_cHRM_fixed | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3aa928` | png_write_tRNS | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3aa9fc` | png_write_tRNS | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3aaa9c` | png_write_tRNS | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3aac00` | png_write_bKGD | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3aacc4` | png_write_bKGD | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3aad50` | png_write_bKGD | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3aae78` | png_write_eXIf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3aafec` | png_write_hIST | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ab188` | png_write_tEXt | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ab37c` | png_write_zTXt | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ab664` | png_write_iTXt | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ab940` | png_write_oFFs | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3abb14` | png_write_pCAL | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3abdf0` | png_write_sCAL_s | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3abf64` | png_write_pHYs | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ac100` | png_write_tIME | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a8ed0` | png_write_IHDR | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | png_reset_crc | — | DATA | Yes | Yes |
