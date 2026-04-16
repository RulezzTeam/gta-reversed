# Function: `fprintf`

> **Qualified Name:** `<EXTERNAL>::fprintf`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31d8a0` |
| **Signature** | `int fprintf(FILE * __stream, char * __format, ...)` |
| **Return Type** | `int` |
| **Namespace** | `<EXTERNAL>` |
| **Class** | `<EXTERNAL>` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31d8a0` .. `0x31d8af` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31d8a0
 * Qualified namespace: <EXTERNAL>
 * Class / struct (namespace): <EXTERNAL>
 * Signature: int fprintf(FILE * __stream, char * __format, ...)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: fprintf @ 0xe3e1b8 | <EXTERNAL>
 * TYPE: int | int
 * TYPE: FILE * | FILE
 * TYPE: char * | char
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fprintf(FILE *__stream,char *__format,...)

{
  int iVar1;
  
  iVar1 = fprintf(__stream,__format);
  return iVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31d8ac` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0xe3e1b8, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x31d8ac` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x31d8ac` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar1 | (register, 0x4000, 4) | ? | — | 11 | 21 | 10 |
| __stream | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| __format | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| __stream | FILE * | 1 |
| __format | char * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar1 | int | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31d8a0 | — |
| stmt_0 | StmtNode | call | 0x31d8ac | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0xe3e1b8, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x31d8ac | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x31d8ac | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31d8ac | (register, 0x4000, 4) = (ram, 0xe3e1b8, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 4) | (ram, 0xe3e1b8, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x31d8ac | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x31d8ac | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31d8a0\n0x31d8ac"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31d8a0 | 0x31d8ac | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31d8a0\n0x31d8af"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31d8a0 | 0x31d8af | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | __stream | FILE * |
| parameter | __format | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xe3e1b8, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    fprintf["fprintf"]
    default_init_caller["default_init"]
    default_init_caller --> fprintf
    mpg123_seek_caller["mpg123_seek"]
    mpg123_seek_caller --> fprintf
    INT123_open_stream_caller["INT123_open_stream"]
    INT123_open_stream_caller --> fprintf
    INT123_do_layer3_caller["INT123_do_layer3"]
    INT123_do_layer3_caller --> fprintf
    mpg123_fmt_caller["mpg123_fmt"]
    mpg123_fmt_caller --> fprintf
    mpg123_open_feed_caller["mpg123_open_feed"]
    mpg123_open_feed_caller --> fprintf
    decode_the_frame_caller["decode_the_frame"]
    decode_the_frame_caller --> fprintf
    buffered_fullread_caller["buffered_fullread"]
    buffered_fullread_caller --> fprintf
    gz_open_caller["gz_open"]
    gz_open_caller --> fprintf
    store_id3_text_caller["store_id3_text"]
    store_id3_text_caller --> fprintf
    output_message_caller["output_message"]
    output_message_caller --> fprintf
    icy_fullread_caller["icy_fullread"]
    icy_fullread_caller --> fprintf
    mpg123_info_caller["mpg123_info"]
    mpg123_info_caller --> fprintf
    SaveStatsToFile_caller["SaveStatsToFile"]
    SaveStatsToFile_caller --> fprintf
    mpg123_feedseek_caller["mpg123_feedseek"]
    mpg123_feedseek_caller --> fprintf
    INT123_frame_outs_caller["INT123_frame_outs"]
    INT123_frame_outs_caller --> fprintf
    png_warning_caller["png_warning"]
    png_warning_caller --> fprintf
    INT123_frame_ins2outs_caller["INT123_frame_ins2outs"]
    INT123_frame_ins2outs_caller --> fprintf
    INT123_decode_update_caller["INT123_decode_update"]
    INT123_decode_update_caller --> fprintf
    mpg123_decode_caller["mpg123_decode"]
    mpg123_decode_caller --> fprintf
    mpg123_length_caller["mpg123_length"]
    mpg123_length_caller --> fprintf
    INT123_do_rva_caller["INT123_do_rva"]
    INT123_do_rva_caller --> fprintf
    INT123_make_conv16to8_table_caller["INT123_make_conv16to8_table"]
    INT123_make_conv16to8_table_caller --> fprintf
    convert_utf16bom_caller["convert_utf16bom"]
    convert_utf16bom_caller --> fprintf
    INT123_read_frame_caller["INT123_read_frame"]
    INT123_read_frame_caller --> fprintf
    INT123_feed_more_caller["INT123_feed_more"]
    INT123_feed_more_caller --> fprintf
    INT123_open_feed_caller["INT123_open_feed"]
    INT123_open_feed_caller --> fprintf
    mpg123_feed_caller["mpg123_feed"]
    mpg123_feed_caller --> fprintf
    INT123_frame_offset_caller["INT123_frame_offset"]
    INT123_frame_offset_caller --> fprintf
    png_error_caller["png_error"]
    png_error_caller --> fprintf
    mpg123_tell_caller["mpg123_tell"]
    mpg123_tell_caller --> fprintf
    INT123_set_synth_functions_caller["INT123_set_synth_functions"]
    INT123_set_synth_functions_caller --> fprintf
    INT123_frame_set_seek_caller["INT123_frame_set_seek"]
    INT123_frame_set_seek_caller --> fprintf
    INT123_id3_to_utf8_caller["INT123_id3_to_utf8"]
    INT123_id3_to_utf8_caller --> fprintf
    INT123_frame_output_format_caller["INT123_frame_output_format"]
    INT123_frame_output_format_caller --> fprintf
    INT123_fi_resize_caller["INT123_fi_resize"]
    INT123_fi_resize_caller --> fprintf
    INT123_frame_cpu_opt_caller["INT123_frame_cpu_opt"]
    INT123_frame_cpu_opt_caller --> fprintf
    decode_header_caller["decode_header"]
    decode_header_caller --> fprintf
    INT123_frame_expect_outsamples_caller["INT123_frame_expect_outsamples"]
    INT123_frame_expect_outsamples_caller --> fprintf
    INT123_synth_ntom_set_step_caller["INT123_synth_ntom_set_step"]
    INT123_synth_ntom_set_step_caller --> fprintf
    III_dequantize_sample_caller["III_dequantize_sample"]
    III_dequantize_sample_caller --> fprintf
    INT123_parse_new_id3_caller["INT123_parse_new_id3"]
    INT123_parse_new_id3_caller --> fprintf
    fprintf_callee["fprintf"]
    fprintf -->|"call"| fprintf_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `default_init` | `—` | `0x3ea4a4` |
| `mpg123_seek` | `—` | `0x3de888` |
| `INT123_open_stream` | `—` | `0x3dc2b0` |
| `INT123_do_layer3` | `—` | `0x3d7f2c` |
| `mpg123_fmt` | `—` | `0x3cfc78` |
| `mpg123_open_feed` | `—` | `0x3dc7d4` |
| `decode_the_frame` | `—` | `0x3dd72c` |
| `buffered_fullread` | `—` | `0x3eb5f8` |
| `gz_open` | `—` | `0x3b02a0` |
| `store_id3_text` | `—` | `0x3e9e78` |
| `output_message` | `—` | `0x671b18` |
| `icy_fullread` | `—` | `0x3eaedc` |
| `mpg123_info` | `—` | `0x3d1584` |
| `SaveStatsToFile` | `CMenuManager` | `0x61ad7c` |
| `mpg123_feedseek` | `—` | `0x3def08` |
| `INT123_frame_outs` | `—` | `0x3d1a9c` |
| `png_warning` | `—` | `0x390610` |
| `INT123_frame_ins2outs` | `—` | `0x3d18b8` |
| `INT123_decode_update` | `—` | `0x3dcc9c` |
| `mpg123_decode` | `—` | `0x3ddefc` |
| `mpg123_length` | `—` | `0x3df53c` |
| `INT123_do_rva` | `—` | `0x3d2490` |
| `INT123_make_conv16to8_table` | `—` | `0x3e1714` |
| `convert_utf16bom` | `—` | `0x3e9a74` |
| `INT123_read_frame` | `—` | `0x3df8b4` |
| `INT123_feed_more` | `—` | `0x3de1d4` |
| `INT123_open_feed` | `—` | `0x3dc970` |
| `mpg123_feed` | `—` | `0x3de12c` |
| `INT123_frame_offset` | `—` | `0x3d1e08` |
| `png_error` | `—` | `0x390434` |
| `mpg123_tell` | `—` | `0x3de3f0` |
| `INT123_set_synth_functions` | `—` | `0x3dd104` |
| `INT123_frame_set_seek` | `—` | `0x3d2118` |
| `INT123_id3_to_utf8` | `—` | `0x3d2b14` |
| `INT123_frame_output_format` | `—` | `0x3cea1c` |
| `INT123_fi_resize` | `—` | `0x3d4494` |
| `INT123_frame_cpu_opt` | `—` | `0x3db7d8` |
| `decode_header` | `—` | `0x3e1cc0` |
| `INT123_frame_expect_outsamples` | `—` | `0x3d1c6c` |
| `INT123_synth_ntom_set_step` | `—` | `0x3dcf38` |
| `III_dequantize_sample` | `—` | `0x3da2f4` |
| `INT123_parse_new_id3` | `—` | `0x3d2c6c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `fprintf` | `<EXTERNAL>` | `0xe3e1b8` | `0x31d8ac` | No | Yes | fprintf |

## Reference Graph

**Incoming:** 128 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x390488` | png_error | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3b04e0` | gz_open | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x390678` | png_warning | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3cf21c` | INT123_frame_output_format | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3cf274` | INT123_frame_output_format | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3cf2c4` | INT123_frame_output_format | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3cfd04` | mpg123_fmt | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3d1678` | mpg123_info | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3d199c` | INT123_frame_ins2outs | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3d1bc8` | INT123_frame_outs | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3d1d3c` | INT123_frame_expect_outsamples | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3d1f40` | INT123_frame_offset | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3d22fc` | INT123_frame_set_seek | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3d25dc` | INT123_do_rva | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3d25fc` | INT123_do_rva | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3d2c04` | INT123_id3_to_utf8 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3d2c34` | INT123_id3_to_utf8 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3d2dd0` | INT123_parse_new_id3 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3d2e28` | INT123_parse_new_id3 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3d2e78` | INT123_parse_new_id3 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3d4350` | INT123_parse_new_id3 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3d3074` | INT123_parse_new_id3 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3d30d8` | INT123_parse_new_id3 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3d328c` | INT123_parse_new_id3 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3d32e0` | INT123_parse_new_id3 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3d3604` | INT123_parse_new_id3 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3d4378` | INT123_parse_new_id3 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3d43d0` | INT123_parse_new_id3 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3d43f0` | INT123_parse_new_id3 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3d4438` | INT123_parse_new_id3 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3d4578` | INT123_fi_resize | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3d80ac` | INT123_do_layer3 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3d83dc` | INT123_do_layer3 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3d978c` | INT123_do_layer3 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3d97b0` | INT123_do_layer3 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3d97d0` | INT123_do_layer3 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3da954` | III_dequantize_sample | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3db134` | III_dequantize_sample | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3db214` | III_dequantize_sample | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3db2b8` | III_dequantize_sample | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3db880` | INT123_frame_cpu_opt | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3db8f4` | INT123_frame_cpu_opt | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3dc3cc` | INT123_open_stream | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3dc964` | mpg123_open_feed | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3dca0c` | INT123_open_feed | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3dce6c` | INT123_decode_update | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3dcfec` | INT123_synth_ntom_set_step | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3dd0dc` | INT123_synth_ntom_set_step | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3dd0fc` | INT123_synth_ntom_set_step | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3dd354` | INT123_set_synth_functions | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3dd614` | INT123_set_synth_functions | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3e183c` | INT123_make_conv16to8_table | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3e190c` | INT123_make_conv16to8_table | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3dd808` | decode_the_frame | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3dd9d8` | decode_the_frame | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3e0714` | INT123_read_frame | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3e0738` | INT123_read_frame | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3e0500` | INT123_read_frame | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3e0674` | INT123_read_frame | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3dfd48` | INT123_read_frame | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3dfdf8` | INT123_read_frame | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3e014c` | INT123_read_frame | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3e0180` | INT123_read_frame | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3e0194` | INT123_read_frame | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3e01b8` | INT123_read_frame | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3e01e0` | INT123_read_frame | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3e01f4` | INT123_read_frame | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3e023c` | INT123_read_frame | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3e0284` | INT123_read_frame | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3e02a4` | INT123_read_frame | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3e02f8` | INT123_read_frame | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3e032c` | INT123_read_frame | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3e0d00` | INT123_read_frame | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3e0e64` | INT123_read_frame | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3e0ed4` | INT123_read_frame | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3e0f08` | INT123_read_frame | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3e0f2c` | INT123_read_frame | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3e20f4` | decode_header | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3e2248` | decode_header | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3e2268` | decode_header | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3e2298` | decode_header | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3e2310` | decode_header | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3de11c` | mpg123_decode | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3de184` | mpg123_feed | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3de23c` | INT123_feed_more | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3de754` | mpg123_tell | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3de7e4` | mpg123_tell | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3de808` | mpg123_tell | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3deab0` | mpg123_seek | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3df314` | mpg123_feedseek | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3df700` | mpg123_length | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3e9d34` | convert_utf16bom | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ea79c` | default_init | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3eb11c` | icy_fullread | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3eb1b0` | icy_fullread | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3eb1ec` | icy_fullread | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3eb290` | icy_fullread | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3eb748` | buffered_fullread | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3eb778` | buffered_fullread | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3eb94c` | buffered_fullread | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61af18` | CMenuManager::SaveStatsToFile | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61af8c` | CMenuManager::SaveStatsToFile | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61afbc` | CMenuManager::SaveStatsToFile | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61afe8` | CMenuManager::SaveStatsToFile | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61b044` | CMenuManager::SaveStatsToFile | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61b088` | CMenuManager::SaveStatsToFile | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x671b5c` | output_message | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3e9f50` | store_id3_text | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3d3268` | INT123_parse_new_id3 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3d3c64` | INT123_parse_new_id3 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3d3d54` | INT123_parse_new_id3 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3d3ec8` | INT123_parse_new_id3 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3d3efc` | INT123_parse_new_id3 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3d3f1c` | INT123_parse_new_id3 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3d4094` | INT123_parse_new_id3 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3d40a8` | INT123_parse_new_id3 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3d41a0` | INT123_parse_new_id3 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3d36b0` | INT123_parse_new_id3 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3d3e4c` | INT123_parse_new_id3 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3d3e7c` | INT123_parse_new_id3 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3d36dc` | INT123_parse_new_id3 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3d3f60` | INT123_parse_new_id3 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3d3f8c` | INT123_parse_new_id3 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3d4018` | INT123_parse_new_id3 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3d40f0` | INT123_parse_new_id3 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3d4210` | INT123_parse_new_id3 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3d3e0c` | INT123_parse_new_id3 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3d40d0` | INT123_parse_new_id3 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93f000` | — | <EXTERNAL>::fprintf | <EXTERNAL> | DATA | Yes | Yes |

## Class Context: `<EXTERNAL>`

```mermaid
classDiagram
    class _EXTERNAL_ {
        SetJNEEnvFunc()
        exp2()
        time()
        cloudStartDownload()
        modf()
    }
    note "No inheritance relations found"
```

