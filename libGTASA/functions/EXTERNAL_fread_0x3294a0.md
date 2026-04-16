# Function: `fread`

> **Qualified Name:** `<EXTERNAL>::fread`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3294a0` |
| **Signature** | `size_t fread(void * __ptr, size_t __size, size_t __n, FILE * __stream)` |
| **Return Type** | `typedef size_t ulong` |
| **Namespace** | `<EXTERNAL>` |
| **Class** | `<EXTERNAL>` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3294a0` .. `0x3294af` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3294a0
 * Qualified namespace: <EXTERNAL>
 * Class / struct (namespace): <EXTERNAL>
 * Signature: size_t fread(void * __ptr, size_t __size, size_t __n, FILE * __stream)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: fread @ 0xe3e5c8 | <EXTERNAL>
 * TYPE: typedef size_t ulong | typedef size_t ulong
 * TYPE: void * | void
 * TYPE: FILE * | FILE
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t fread(void *__ptr,size_t __size,size_t __n,FILE *__stream)

{
  size_t sVar1;
  
  sVar1 = fread(__ptr,__size,__n,__stream);
  return sVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3294ac` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0xe3e5c8, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x3294ac` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| sVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |
| __ptr | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| __size | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| __n | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| __stream | (register, 0x4018, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| __ptr | void * | 1 |
| __size | typedef size_t ulong | 1 |
| __n | typedef size_t ulong | 1 |
| __stream | FILE * | 1 |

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
| block_0 | BlockNode | B0 | 0x3294a0 | — |
| stmt_0 | StmtNode | call | 0x3294ac | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0xe3e5c8, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x3294ac | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3294ac | (register, 0x4000, 8) = (ram, 0xe3e5c8, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 8)) | (register, 0x4000, 8) | (ram, 0xe3e5c8, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x3294ac | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3294a0\n0x3294ac"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3294a0 | 0x3294ac | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3294a0\n0x3294af"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3294a0 | 0x3294af | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | __ptr | void * |
| parameter | __size | typedef size_t ulong |
| parameter | __n | typedef size_t ulong |
| parameter | __stream | FILE * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xe3e5c8, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    fread["fread"]
    AsyncFlush_caller["AsyncFlush"]
    AsyncFlush_caller --> fread
    nvGetSystemCapabilities_caller["nvGetSystemCapabilities"]
    nvGetSystemCapabilities_caller --> fread
    load_file_caller["load_file"]
    load_file_caller --> fread
    NVHHDDSLoad_caller["NVHHDDSLoad"]
    NVHHDDSLoad_caller --> fread
    NvFRead_caller["NvFRead"]
    NvFRead_caller --> fread
    GetHrtf_caller["GetHrtf"]
    GetHrtf_caller --> fread
    fill_input_buffer_caller["fill_input_buffer"]
    fill_input_buffer_caller --> fread
    readDataFile_caller["readDataFile"]
    readDataFile_caller --> fread
    gzread_caller["gzread"]
    gzread_caller --> fread
    check_header_caller["check_header"]
    check_header_caller --> fread
    png_default_read_data_caller["png_default_read_data"]
    png_default_read_data_caller --> fread
    skip_input_data_caller["skip_input_data"]
    skip_input_data_caller --> fread
    OS_FileRead_caller["OS_FileRead"]
    OS_FileRead_caller --> fread
    UpdateRead_caller["UpdateRead"]
    UpdateRead_caller --> fread
    fread_callee["fread"]
    fread -->|"call"| fread_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AsyncFlush` | `AndroidFile` | `0x4365dc` |
| `nvGetSystemCapabilities` | `—` | `0x420860` |
| `load_file` | `—` | `0x4315cc` |
| `NVHHDDSLoad` | `—` | `0x42b308` |
| `NvFRead` | `—` | `0x41c434` |
| `GetHrtf` | `—` | `0x401a00` |
| `fill_input_buffer` | `—` | `0x66bd04` |
| `readDataFile` | `—` | `0x431e6c` |
| `gzread` | `—` | `0x3b066c` |
| `check_header` | `—` | `0x3b0c44` |
| `png_default_read_data` | `—` | `0x398f00` |
| `skip_input_data` | `—` | `0x66bdac` |
| `OS_FileRead` | `—` | `0x41c190` |
| `UpdateRead` | `AndroidFile` | `0x436468` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `fread` | `<EXTERNAL>` | `0xe3e5c8` | `0x3294ac` | No | Yes | fread |

## Reference Graph

**Incoming:** 42 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x3b0ca8` | check_header | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3b0db4` | check_header | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3b0e34` | check_header | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3b0efc` | check_header | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3b0f7c` | check_header | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3b0fe0` | check_header | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3b1038` | check_header | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3b1090` | check_header | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3b1154` | check_header | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3b1198` | check_header | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4364d8` | AndroidFile::UpdateRead | AndroidFile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x436504` | AndroidFile::UpdateRead | AndroidFile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43663c` | AndroidFile::AsyncFlush | AndroidFile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x398f2c` | png_default_read_data | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3b0730` | gzread | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3b07c8` | gzread | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3b0844` | gzread | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3b08c4` | gzread | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3b09e0` | gzread | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3b0a20` | gzread | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3b0a60` | gzread | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3b0aa0` | gzread | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3b0b18` | gzread | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3b0bc8` | gzread | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4026f8` | GetHrtf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41c268` | OS_FileRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41c2b4` | OS_FileRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x420a70` | nvGetSystemCapabilities | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x420b9c` | nvGetSystemCapabilities | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x420c14` | nvGetSystemCapabilities | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4210b8` | nvGetSystemCapabilities | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x421300` | nvGetSystemCapabilities | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x421344` | nvGetSystemCapabilities | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4213b8` | nvGetSystemCapabilities | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4213fc` | nvGetSystemCapabilities | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42b394` | NVHHDDSLoad | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42b484` | NVHHDDSLoad | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x431664` | load_file | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x431eb8` | readDataFile | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66bd24` | fill_input_buffer | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66be10` | skip_input_data | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41c47c` | NvFRead | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x945000` | — | <EXTERNAL>::fread | <EXTERNAL> | DATA | Yes | Yes |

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

