# Function: `fwrite`

> **Qualified Name:** `<EXTERNAL>::fwrite`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32b650` |
| **Signature** | `size_t fwrite(void * __ptr, size_t __size, size_t __n, FILE * __s)` |
| **Return Type** | `typedef size_t ulong` |
| **Namespace** | `<EXTERNAL>` |
| **Class** | `<EXTERNAL>` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32b650` .. `0x32b65f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32b650
 * Qualified namespace: <EXTERNAL>
 * Class / struct (namespace): <EXTERNAL>
 * Signature: size_t fwrite(void * __ptr, size_t __size, size_t __n, FILE * __s)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: fwrite @ 0xe3e680 | <EXTERNAL>
 * TYPE: typedef size_t ulong | typedef size_t ulong
 * TYPE: FILE * | FILE
 * TYPE: void * | void
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t fwrite(void *__ptr,size_t __size,size_t __n,FILE *__s)

{
  size_t sVar1;
  
  sVar1 = fwrite(__ptr,__size,__n,__s);
  return sVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32b65c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0xe3e680, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x32b65c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| sVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |
| __n | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| __s | (register, 0x4018, 8) | ? | — | 11 | 11 | 0 |
| __ptr | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| __size | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| __n | typedef size_t ulong | 1 |
| __s | FILE * | 1 |
| __ptr | void * | 1 |
| __size | typedef size_t ulong | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| sVar1 | typedef size_t ulong | (register, 0x4000, 8) |
| __ptr | void * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 5 | Edges: 6

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32b650 | — |
| stmt_0 | StmtNode | call | 0x32b65c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0xe3e680, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x32b65c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32b65c | (register, 0x4000, 8) = (ram, 0xe3e680, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 8)) | (register, 0x4000, 8) | (ram, 0xe3e680, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x32b65c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32b650\n0x32b65c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32b650 | 0x32b65c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32b650\n0x32b65f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32b650 | 0x32b65f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | __n | typedef size_t ulong |
| parameter | __s | FILE * |
| parameter | __ptr | void * |
| parameter | __size | typedef size_t ulong |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xe3e680, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    fwrite["fwrite"]
    gzclose_caller["gzclose"]
    gzclose_caller --> fwrite
    mpg123_format_none_caller["mpg123_format_none"]
    mpg123_format_none_caller --> fwrite
    mpg123_fmt_all_caller["mpg123_fmt_all"]
    mpg123_fmt_all_caller --> fwrite
    gzsetparams_caller["gzsetparams"]
    gzsetparams_caller --> fwrite
    term_destination_caller["term_destination"]
    term_destination_caller --> fwrite
    buffered_fullread_caller["buffered_fullread"]
    buffered_fullread_caller --> fwrite
    png_default_write_data_caller["png_default_write_data"]
    png_default_write_data_caller --> fwrite
    mpg123_fmt_none_caller["mpg123_fmt_none"]
    mpg123_fmt_none_caller --> fwrite
    SaveStatsToFile_caller["SaveStatsToFile"]
    SaveStatsToFile_caller --> fwrite
    OS_FileWrite_caller["OS_FileWrite"]
    OS_FileWrite_caller --> fwrite
    gzflush_caller["gzflush"]
    gzflush_caller --> fwrite
    gzwrite_caller["gzwrite"]
    gzwrite_caller --> fwrite
    INT123_parse_new_id3_caller["INT123_parse_new_id3"]
    INT123_parse_new_id3_caller --> fwrite
    empty_output_buffer_caller["empty_output_buffer"]
    empty_output_buffer_caller --> fwrite
    INT123_do_layer2_caller["INT123_do_layer2"]
    INT123_do_layer2_caller --> fwrite
    INT123_read_frame_caller["INT123_read_frame"]
    INT123_read_frame_caller --> fwrite
    fwrite_callee["fwrite"]
    fwrite -->|"call"| fwrite_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `gzclose` | `—` | `0x3b18a8` |
| `mpg123_format_none` | `—` | `0x3cfa50` |
| `mpg123_fmt_all` | `—` | `0x3cfb80` |
| `gzsetparams` | `—` | `0x3b05d8` |
| `term_destination` | `—` | `0x66bb98` |
| `buffered_fullread` | `—` | `0x3eb5f8` |
| `png_default_write_data` | `—` | `0x3a5950` |
| `mpg123_fmt_none` | `—` | `0x3cfad0` |
| `SaveStatsToFile` | `CMenuManager` | `0x61ad7c` |
| `OS_FileWrite` | `—` | `0x41c548` |
| `gzflush` | `—` | `0x3b150c` |
| `gzwrite` | `—` | `0x3b1300` |
| `INT123_parse_new_id3` | `—` | `0x3d2c6c` |
| `empty_output_buffer` | `—` | `0x66bb34` |
| `INT123_do_layer2` | `—` | `0x3d5410` |
| `INT123_read_frame` | `—` | `0x3df8b4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `fwrite` | `<EXTERNAL>` | `0xe3e680` | `0x32b65c` | No | Yes | fwrite |

## Reference Graph

**Incoming:** 50 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x3a597c` | png_default_write_data | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3b0624` | gzsetparams | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3b1358` | gzwrite | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3b1560` | gzflush | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3b18f4` | gzclose | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3cfac8` | mpg123_format_none | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3cfb3c` | mpg123_fmt_none | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3cfc34` | mpg123_fmt_all | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3d439c` | INT123_parse_new_id3 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3d5564` | INT123_do_layer2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3e043c` | INT123_read_frame | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3e0460` | INT123_read_frame | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3e06a4` | INT123_read_frame | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3e06d4` | INT123_read_frame | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3e0a94` | INT123_read_frame | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3dfcb0` | INT123_read_frame | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3dfe34` | INT123_read_frame | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3e02cc` | INT123_read_frame | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3e0cb4` | INT123_read_frame | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3eb7a8` | buffered_fullread | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41c570` | OS_FileWrite | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61ae28` | CMenuManager::SaveStatsToFile | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61ae40` | CMenuManager::SaveStatsToFile | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61ae58` | CMenuManager::SaveStatsToFile | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61ae70` | CMenuManager::SaveStatsToFile | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61ae88` | CMenuManager::SaveStatsToFile | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61aea0` | CMenuManager::SaveStatsToFile | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61aeb8` | CMenuManager::SaveStatsToFile | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61aed0` | CMenuManager::SaveStatsToFile | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61af30` | CMenuManager::SaveStatsToFile | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61af48` | CMenuManager::SaveStatsToFile | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61af60` | CMenuManager::SaveStatsToFile | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61b000` | CMenuManager::SaveStatsToFile | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61b018` | CMenuManager::SaveStatsToFile | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61b0ec` | CMenuManager::SaveStatsToFile | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61b104` | CMenuManager::SaveStatsToFile | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61b1ec` | CMenuManager::SaveStatsToFile | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61b238` | CMenuManager::SaveStatsToFile | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61b24c` | CMenuManager::SaveStatsToFile | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61b284` | CMenuManager::SaveStatsToFile | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61b334` | CMenuManager::SaveStatsToFile | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61b34c` | CMenuManager::SaveStatsToFile | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61b364` | CMenuManager::SaveStatsToFile | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61b37c` | CMenuManager::SaveStatsToFile | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61b394` | CMenuManager::SaveStatsToFile | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61b3ac` | CMenuManager::SaveStatsToFile | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66bb54` | empty_output_buffer | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66bbd0` | term_destination | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3d41c4` | INT123_parse_new_id3 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3d41ec` | INT123_parse_new_id3 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | <EXTERNAL>::fwrite | <EXTERNAL> | DATA | Yes | Yes |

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

