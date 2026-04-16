# Function: `fopen`

> **Qualified Name:** `<EXTERNAL>::fopen`

| Property | Value |
| -------- | ----- |
| **Address** | `0x327d50` |
| **Signature** | `FILE * fopen(char * __filename, char * __modes)` |
| **Return Type** | `FILE *` |
| **Namespace** | `<EXTERNAL>` |
| **Class** | `<EXTERNAL>` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x327d50` .. `0x327d5f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x327d50
 * Qualified namespace: <EXTERNAL>
 * Class / struct (namespace): <EXTERNAL>
 * Signature: FILE * fopen(char * __filename, char * __modes)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: fopen @ 0xe3e528 | <EXTERNAL>
 * TYPE: FILE * | FILE
 * TYPE: char * | char
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

FILE * fopen(char *__filename,char *__modes)

{
  FILE *pFVar1;
  
  pFVar1 = fopen(__filename,__modes);
  return pFVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x327d5c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0xe3e528, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x327d5c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pFVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |
| __filename | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| __modes | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| __filename | char * | 1 |
| __modes | char * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pFVar1 | FILE * | (register, 0x4000, 8) |
| __filename | char * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x327d50 | — |
| stmt_0 | StmtNode | call | 0x327d5c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0xe3e528, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x327d5c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x327d5c | (register, 0x4000, 8) = (ram, 0xe3e528, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0xe3e528, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x327d5c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x327d50\n0x327d5c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x327d50 | 0x327d5c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x327d50\n0x327d5f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x327d50 | 0x327d5f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | __filename | char * |
| parameter | __modes | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xe3e528, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    fopen["fopen"]
    nvGetSystemCapabilities_caller["nvGetSystemCapabilities"]
    nvGetSystemCapabilities_caller --> fopen
    OS_FileOpen_caller["OS_FileOpen"]
    OS_FileOpen_caller --> fopen
    ReadALConfig_caller["ReadALConfig"]
    ReadALConfig_caller --> fopen
    GetHrtf_caller["GetHrtf"]
    GetHrtf_caller --> fopen
    gz_open_caller["gz_open"]
    gz_open_caller --> fopen
    png_image_write_to_file_caller["png_image_write_to_file"]
    png_image_write_to_file_caller --> fopen
    ReadConfigData_caller["ReadConfigData"]
    ReadConfigData_caller --> fopen
    SaveStatsToFile_caller["SaveStatsToFile"]
    SaveStatsToFile_caller --> fopen
    Render_caller["Render"]
    Render_caller --> fopen
    png_image_begin_read_from_file_caller["png_image_begin_read_from_file"]
    png_image_begin_read_from_file_caller --> fopen
    readDataFile_caller["readDataFile"]
    readDataFile_caller --> fopen
    NVLogFile_caller["NVLogFile"]
    NVLogFile_caller --> fopen
    alc_initconfig_caller["alc_initconfig"]
    alc_initconfig_caller --> fopen
    NvFOpen_caller["NvFOpen"]
    NvFOpen_caller --> fopen
    fopen_callee["fopen"]
    fopen -->|"call"| fopen_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `nvGetSystemCapabilities` | `—` | `0x420860` |
| `OS_FileOpen` | `—` | `0x41b7cc` |
| `ReadALConfig` | `—` | `0x402990` |
| `GetHrtf` | `—` | `0x401a00` |
| `gz_open` | `—` | `0x3b02a0` |
| `png_image_write_to_file` | `—` | `0x3a791c` |
| `ReadConfigData` | `CBugstarPC` | `0x59e758` |
| `SaveStatsToFile` | `CMenuManager` | `0x61ad7c` |
| `Render` | `CPostEffects` | `0x7d72dc` |
| `png_image_begin_read_from_file` | `—` | `0x395b78` |
| `readDataFile` | `—` | `0x431e6c` |
| `NVLogFile` | `—` | `0x42f024` |
| `alc_initconfig` | `—` | `0x3fdb94` |
| `NvFOpen` | `—` | `0x41bbe4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `fopen` | `<EXTERNAL>` | `0xe3e528` | `0x327d5c` | No | Yes | fopen |

## Reference Graph

**Incoming:** 26 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x3b04f0` | gz_open | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x395bac` | png_image_begin_read_from_file | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a7970` | png_image_write_to_file | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4026dc` | GetHrtf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3fdc1c` | alc_initconfig | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4029e0` | ReadALConfig | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x402a44` | ReadALConfig | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x402a80` | ReadALConfig | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41bdc4` | NvFOpen | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x420a54` | nvGetSystemCapabilities | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x420b80` | nvGetSystemCapabilities | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x420bf8` | nvGetSystemCapabilities | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42109c` | nvGetSystemCapabilities | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4212e4` | nvGetSystemCapabilities | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x421328` | nvGetSystemCapabilities | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42139c` | nvGetSystemCapabilities | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4213e0` | nvGetSystemCapabilities | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42f05c` | NVLogFile | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x431e9c` | readDataFile | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59e78c` | CBugstarPC::ReadConfigData | CBugstarPC | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61ae04` | CMenuManager::SaveStatsToFile | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d7dc4` | CPostEffects::Render | CPostEffects | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d7e0c` | CPostEffects::Render | CPostEffects | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41b9c0` | OS_FileOpen | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41b9d8` | OS_FileOpen | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41b9f0` | OS_FileOpen | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x944000` | — | <EXTERNAL>::fopen | <EXTERNAL> | DATA | Yes | Yes |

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

