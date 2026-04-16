# Function: `fclose`

> **Qualified Name:** `<EXTERNAL>::fclose`

| Property | Value |
| -------- | ----- |
| **Address** | `0x330710` |
| **Signature** | `int fclose(FILE * __stream)` |
| **Return Type** | `int` |
| **Namespace** | `<EXTERNAL>` |
| **Class** | `<EXTERNAL>` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x330710` .. `0x33071f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x330710
 * Qualified namespace: <EXTERNAL>
 * Class / struct (namespace): <EXTERNAL>
 * Signature: int fclose(FILE * __stream)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: fclose @ 0xe3e818 | <EXTERNAL>
 * TYPE: int | int
 * TYPE: FILE * | FILE
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fclose(FILE *__stream)

{
  int iVar1;
  
  iVar1 = fclose(__stream);
  return iVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x33071c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0xe3e818, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x33071c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x33071c` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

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

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| __stream | FILE * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar1 | int | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x330710 | — |
| stmt_0 | StmtNode | call | 0x33071c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0xe3e818, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x33071c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x33071c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x33071c | (register, 0x4000, 4) = (ram, 0xe3e818, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0xe3e818, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x33071c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x33071c | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x330710\n0x33071c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x330710 | 0x33071c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x330710\n0x33071f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x330710 | 0x33071f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | __stream | FILE * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xe3e818, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    fclose["fclose"]
    OS_FileClose_caller["OS_FileClose"]
    OS_FileClose_caller --> fclose
    nvGetSystemCapabilities_caller["nvGetSystemCapabilities"]
    nvGetSystemCapabilities_caller --> fclose
    load_file_caller["load_file"]
    load_file_caller --> fclose
    NVHHDDSLoad_caller["NVHHDDSLoad"]
    NVHHDDSLoad_caller --> fclose
    ReadALConfig_caller["ReadALConfig"]
    ReadALConfig_caller --> fclose
    GetHrtf_caller["GetHrtf"]
    GetHrtf_caller --> fclose
    png_image_write_to_file_caller["png_image_write_to_file"]
    png_image_write_to_file_caller --> fclose
    ReadConfigData_caller["ReadConfigData"]
    ReadConfigData_caller --> fclose
    SaveStatsToFile_caller["SaveStatsToFile"]
    SaveStatsToFile_caller --> fclose
    Render_caller["Render"]
    Render_caller --> fclose
    png_image_begin_read_from_file_caller["png_image_begin_read_from_file"]
    png_image_begin_read_from_file_caller --> fclose
    readDataFile_caller["readDataFile"]
    readDataFile_caller --> fclose
    NvFClose_caller["NvFClose"]
    NvFClose_caller --> fclose
    NVLogFile_caller["NVLogFile"]
    NVLogFile_caller --> fclose
    png_image_free_function_caller["png_image_free_function"]
    png_image_free_function_caller --> fclose
    alc_deinit_caller["alc_deinit"]
    alc_deinit_caller --> fclose
    destroy_caller["destroy"]
    destroy_caller --> fclose
    fclose_callee["fclose"]
    fclose -->|"call"| fclose_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `OS_FileClose` | `—` | `0x41c04c` |
| `nvGetSystemCapabilities` | `—` | `0x420860` |
| `load_file` | `—` | `0x4315cc` |
| `NVHHDDSLoad` | `—` | `0x42b308` |
| `ReadALConfig` | `—` | `0x402990` |
| `GetHrtf` | `—` | `0x401a00` |
| `png_image_write_to_file` | `—` | `0x3a791c` |
| `ReadConfigData` | `CBugstarPC` | `0x59e758` |
| `SaveStatsToFile` | `CMenuManager` | `0x61ad7c` |
| `Render` | `CPostEffects` | `0x7d72dc` |
| `png_image_begin_read_from_file` | `—` | `0x395b78` |
| `readDataFile` | `—` | `0x431e6c` |
| `NvFClose` | `—` | `0x41c154` |
| `NVLogFile` | `—` | `0x42f024` |
| `png_image_free_function` | `—` | `0x38ffbc` |
| `alc_deinit` | `—` | `0x3f9618` |
| `destroy` | `—` | `0x3b1a00` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `fclose` | `<EXTERNAL>` | `0xe3e818` | `0x33071c` | No | Yes | fclose |

## Reference Graph

**Incoming:** 33 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x3b1a5c` | destroy | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x390000` | png_image_free_function | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x395c38` | png_image_begin_read_from_file | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a79c0` | png_image_write_to_file | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a7a1c` | png_image_write_to_file | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a7a48` | png_image_write_to_file | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4027b4` | GetHrtf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x402930` | GetHrtf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3f971c` | alc_deinit | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4029f8` | ReadALConfig | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x402a5c` | ReadALConfig | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41c078` | OS_FileClose | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41c0a8` | OS_FileClose | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41c174` | NvFClose | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x420a7c` | nvGetSystemCapabilities | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x420ba8` | nvGetSystemCapabilities | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x420c20` | nvGetSystemCapabilities | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4210c4` | nvGetSystemCapabilities | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42130c` | nvGetSystemCapabilities | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x421350` | nvGetSystemCapabilities | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4213c4` | nvGetSystemCapabilities | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x421408` | nvGetSystemCapabilities | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42b44c` | NVHHDDSLoad | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42bb4c` | NVHHDDSLoad | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42bbb0` | NVHHDDSLoad | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42bce4` | NVHHDDSLoad | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42f048` | NVLogFile | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43167c` | load_file | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x431ec8` | readDataFile | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59e8ac` | CBugstarPC::ReadConfigData | CBugstarPC | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61b3b4` | CMenuManager::SaveStatsToFile | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d7e00` | CPostEffects::Render | CPostEffects | UNCONDITIONAL_CALL | Yes | Yes |
| `0x402aa0` | ReadALConfig | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x949000` | — | <EXTERNAL>::fclose | <EXTERNAL> | DATA | Yes | Yes |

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

