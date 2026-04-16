# Function: `strdup`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31a9a0` |
| **Signature** | `char * strdup(char * src)` |
| **Return Type** | `char *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31a9a0` .. `0x31a9af` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31a9a0
 * Signature: char * strdup(char * src)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: strdup @ 0x3cdd4c | (global)
 * TYPE: char * | char
 */

char * strdup(char *src)

{
  char *pcVar1;
  
  pcVar1 = strdup(src);
  return pcVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31a9ac` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3cdd4c, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x31a9ac` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| src | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| pcVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| src | char * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| src | char * | (register, 0x4000, 8) |
| pcVar1 | char * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31a9a0 | — |
| stmt_0 | StmtNode | call | 0x31a9ac | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x3cdd4c, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31a9ac | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31a9ac | (register, 0x4000, 8) = (ram, 0x3cdd4c, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x3cdd4c, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x31a9ac | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31a9a0\n0x31a9ac"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31a9a0 | 0x31a9ac | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31a9a0\n0x31a9af"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31a9a0 | 0x31a9af | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | src | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3cdd4c, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    strdup["strdup"]
    android_open_playback_caller["android_open_playback"]
    android_open_playback_caller --> strdup
    Initialize_caller["Initialize"]
    Initialize_caller --> strdup
    EmuShader_caller["EmuShader"]
    EmuShader_caller --> strdup
    AND_OnLeaderboardQuery_caller["AND_OnLeaderboardQuery"]
    AND_OnLeaderboardQuery_caller --> strdup
    OS_BillingPurchasePrice_caller["OS_BillingPurchasePrice"]
    OS_BillingPurchasePrice_caller --> strdup
    OS_FileOpen_caller["OS_FileOpen"]
    OS_FileOpen_caller --> strdup
    EmuShader_caller["EmuShader"]
    EmuShader_caller --> strdup
    ReadALConfig_caller["ReadALConfig"]
    ReadALConfig_caller --> strdup
    RecompileShaders_caller["RecompileShaders"]
    RecompileShaders_caller --> strdup
    alcGetString_caller["alcGetString"]
    alcGetString_caller --> strdup
    RQ_Command_rqInit_caller["RQ_Command_rqInit"]
    RQ_Command_rqInit_caller --> strdup
    AssignShader_caller["AssignShader"]
    AssignShader_caller --> strdup
    OS_SetFilePathOffset_caller["OS_SetFilePathOffset"]
    OS_SetFilePathOffset_caller --> strdup
    LoadEntry_caller["LoadEntry"]
    LoadEntry_caller --> strdup
    LoadConfigFromFile_caller["LoadConfigFromFile"]
    LoadConfigFromFile_caller --> strdup
    null_open_playback_caller["null_open_playback"]
    null_open_playback_caller --> strdup
    Load_caller["Load"]
    Load_caller --> strdup
    opensl_open_playback_caller["opensl_open_playback"]
    opensl_open_playback_caller --> strdup
    LIB_LeaderboardQueryFinished_caller["LIB_LeaderboardQueryFinished"]
    LIB_LeaderboardQueryFinished_caller --> strdup
    Recompile_caller["Recompile"]
    Recompile_caller --> strdup
    LoadEntries_caller["LoadEntries"]
    LoadEntries_caller --> strdup
    emu_ShaderListCompile_caller["emu_ShaderListCompile"]
    emu_ShaderListCompile_caller --> strdup
    aluInitPanning_caller["aluInitPanning"]
    aluInitPanning_caller --> strdup
    loopback_open_playback_caller["loopback_open_playback"]
    loopback_open_playback_caller --> strdup
    strdup_callee["strdup"]
    strdup -->|"call"| strdup_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `android_open_playback` | `—` | `0x41a024` |
| `Initialize` | `ZIPFile` | `0x42624c` |
| `EmuShader` | `EmuShader` | `0x353eec` |
| `AND_OnLeaderboardQuery` | `—` | `0x425798` |
| `OS_BillingPurchasePrice` | `—` | `0x423214` |
| `OS_FileOpen` | `—` | `0x41b7cc` |
| `EmuShader` | `EmuShader` | `0x353e50` |
| `ReadALConfig` | `—` | `0x402990` |
| `RecompileShaders` | `EmuShader` | `0x353d1c` |
| `alcGetString` | `—` | `0x3fa4ac` |
| `RQ_Command_rqInit` | `—` | `0x361154` |
| `AssignShader` | `EmuShader` | `0x352d60` |
| `OS_SetFilePathOffset` | `—` | `0x41b65c` |
| `LoadEntry` | `TextureDatabase` | `0x3839e0` |
| `LoadConfigFromFile` | `—` | `0x402ab0` |
| `null_open_playback` | `—` | `0x419c38` |
| `Load` | `TextureDatabaseRuntime` | `0x38771c` |
| `opensl_open_playback` | `—` | `0x41a954` |
| `LIB_LeaderboardQueryFinished` | `—` | `0x425c18` |
| `Recompile` | `EmuShader` | `0x353dd0` |
| `LoadEntries` | `TextureDatabase` | `0x384204` |
| `emu_ShaderListCompile` | `—` | `0x354060` |
| `aluInitPanning` | `—` | `0x413af0` |
| `loopback_open_playback` | `—` | `0x41a7fc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `strdup` | `—` | `0x3cdd4c` | `0x31a9ac` | No | No |  |

## Reference Graph

**Incoming:** 39 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x361178` | RQ_Command_rqInit | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x361194` | RQ_Command_rqInit | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x35313c` | EmuShader::AssignShader | EmuShader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x35314c` | EmuShader::AssignShader | EmuShader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x353d78` | EmuShader::RecompileShaders | EmuShader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x353d88` | EmuShader::RecompileShaders | EmuShader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x353e10` | EmuShader::Recompile | EmuShader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x353e20` | EmuShader::Recompile | EmuShader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x353ea0` | EmuShader::EmuShader | EmuShader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x353eb0` | EmuShader::EmuShader | EmuShader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x353f10` | EmuShader::EmuShader | EmuShader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x353f1c` | EmuShader::EmuShader | EmuShader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x35417c` | emu_ShaderListCompile | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x354190` | emu_ShaderListCompile | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x383ce4` | TextureDatabase::LoadEntry | TextureDatabase | UNCONDITIONAL_CALL | Yes | Yes |
| `0x383cf4` | TextureDatabase::LoadEntry | TextureDatabase | UNCONDITIONAL_CALL | Yes | Yes |
| `0x383d10` | TextureDatabase::LoadEntry | TextureDatabase | UNCONDITIONAL_CALL | Yes | Yes |
| `0x384388` | TextureDatabase::LoadEntries | TextureDatabase | UNCONDITIONAL_CALL | Yes | Yes |
| `0x38446c` | TextureDatabase::LoadEntries | TextureDatabase | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3844bc` | TextureDatabase::LoadEntries | TextureDatabase | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3877b0` | TextureDatabaseRuntime::Load | TextureDatabaseRuntime | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3fa81c` | alcGetString | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x413dd4` | aluInitPanning | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4029bc` | ReadALConfig | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x402b88` | LoadConfigFromFile | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x402e78` | LoadConfigFromFile | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x402f14` | LoadConfigFromFile | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x419c8c` | null_open_playback | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41a264` | android_open_playback | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41a810` | loopback_open_playback | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41ac28` | opensl_open_playback | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41b688` | OS_SetFilePathOffset | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41b888` | OS_FileOpen | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42583c` | AND_OnLeaderboardQuery | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x425870` | AND_OnLeaderboardQuery | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x425d5c` | LIB_LeaderboardQueryFinished | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4263f8` | ZIPFile::Initialize | ZIPFile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x423340` | OS_BillingPurchasePrice | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3fabe0` | alcGetString | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93e000` | — | strdup | — | DATA | Yes | Yes |
