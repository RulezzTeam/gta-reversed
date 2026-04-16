# Function: `atoi`

> **Qualified Name:** `<EXTERNAL>::atoi`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32a550` |
| **Signature** | `int atoi(char * __nptr)` |
| **Return Type** | `int` |
| **Namespace** | `<EXTERNAL>` |
| **Class** | `<EXTERNAL>` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32a550` .. `0x32a55f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32a550
 * Qualified namespace: <EXTERNAL>
 * Class / struct (namespace): <EXTERNAL>
 * Signature: int atoi(char * __nptr)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: atoi @ 0xe3e610 | <EXTERNAL>
 * TYPE: int | int
 * TYPE: char * | char
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int atoi(char *__nptr)

{
  int iVar1;
  
  iVar1 = atoi(__nptr);
  return iVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32a55c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0xe3e610, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32a55c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x32a55c` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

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
| __nptr | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| __nptr | char * | 1 |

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
| block_0 | BlockNode | B0 | 0x32a550 | — |
| stmt_0 | StmtNode | call | 0x32a55c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0xe3e610, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32a55c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x32a55c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32a55c | (register, 0x4000, 4) = (ram, 0xe3e610, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0xe3e610, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32a55c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x32a55c | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32a550\n0x32a55c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32a550 | 0x32a55c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32a550\n0x32a55f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32a550 | 0x32a55f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | __nptr | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xe3e610, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    atoi["atoi"]
    GetConfigValueBool_caller["GetConfigValueBool"]
    GetConfigValueBool_caller --> atoi
    LoadCutsceneData_loading_caller["LoadCutsceneData_loading"]
    LoadCutsceneData_loading_caller --> atoi
    LoadPlatecharsetDat_caller["LoadPlatecharsetDat"]
    LoadPlatecharsetDat_caller --> atoi
    nvGetSystemCapabilities_caller["nvGetSystemCapabilities"]
    nvGetSystemCapabilities_caller --> atoi
    ProcessMissionPackNewGame_caller["ProcessMissionPackNewGame"]
    ProcessMissionPackNewGame_caller --> atoi
    TryTattoo_caller["TryTattoo"]
    TryTattoo_caller --> atoi
    Draw_caller["Draw"]
    Draw_caller --> atoi
    LoadStats_caller["LoadStats"]
    LoadStats_caller --> atoi
    LoadCutsceneData_preload_caller["LoadCutsceneData_preload"]
    LoadCutsceneData_preload_caller --> atoi
    SaveStatsToFile_caller["SaveStatsToFile"]
    SaveStatsToFile_caller --> atoi
    ReadIniFile_caller["ReadIniFile"]
    ReadIniFile_caller --> atoi
    LoadEntry_caller["LoadEntry"]
    LoadEntry_caller --> atoi
    LoadHandlingData_caller["LoadHandlingData"]
    LoadHandlingData_caller --> atoi
    GetArtistBugstarID_caller["GetArtistBugstarID"]
    GetArtistBugstarID_caller --> atoi
    LoadPrices_caller["LoadPrices"]
    LoadPrices_caller --> atoi
    atoi_callee["atoi"]
    atoi -->|"call"| atoi_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetConfigValueBool` | `—` | `0x403370` |
| `LoadCutsceneData_loading` | `CCutsceneMgr` | `0x64f780` |
| `LoadPlatecharsetDat` | `CCustomCarPlateMgr` | `0x7c8d58` |
| `nvGetSystemCapabilities` | `—` | `0x420860` |
| `ProcessMissionPackNewGame` | `CMenuManager` | `0x61baf0` |
| `TryTattoo` | `—` | `0x641118` |
| `Draw` | `CWidgetMissionTimers` | `0x47c3c4` |
| `LoadStats` | `CShopping` | `0x52e06c` |
| `LoadCutsceneData_preload` | `CCutsceneMgr` | `0x64e744` |
| `SaveStatsToFile` | `CMenuManager` | `0x61ad7c` |
| `ReadIniFile` | `CStreaming` | `0x65ec48` |
| `LoadEntry` | `TextureDatabase` | `0x3839e0` |
| `LoadHandlingData` | `cHandlingDataMgr` | `0x65f898` |
| `GetArtistBugstarID` | `CGridRef` | `0x7d29b8` |
| `LoadPrices` | `CShopping` | `0x52e6c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `atoi` | `<EXTERNAL>` | `0xe3e610` | `0x32a55c` | No | Yes | atoi |

## Reference Graph

**Incoming:** 83 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x383d58` | TextureDatabase::LoadEntry | TextureDatabase | UNCONDITIONAL_CALL | Yes | Yes |
| `0x383d74` | TextureDatabase::LoadEntry | TextureDatabase | UNCONDITIONAL_CALL | Yes | Yes |
| `0x383d94` | TextureDatabase::LoadEntry | TextureDatabase | UNCONDITIONAL_CALL | Yes | Yes |
| `0x383db0` | TextureDatabase::LoadEntry | TextureDatabase | UNCONDITIONAL_CALL | Yes | Yes |
| `0x383de8` | TextureDatabase::LoadEntry | TextureDatabase | UNCONDITIONAL_CALL | Yes | Yes |
| `0x383e04` | TextureDatabase::LoadEntry | TextureDatabase | UNCONDITIONAL_CALL | Yes | Yes |
| `0x383e1c` | TextureDatabase::LoadEntry | TextureDatabase | UNCONDITIONAL_CALL | Yes | Yes |
| `0x383e38` | TextureDatabase::LoadEntry | TextureDatabase | UNCONDITIONAL_CALL | Yes | Yes |
| `0x383e50` | TextureDatabase::LoadEntry | TextureDatabase | UNCONDITIONAL_CALL | Yes | Yes |
| `0x383e6c` | TextureDatabase::LoadEntry | TextureDatabase | UNCONDITIONAL_CALL | Yes | Yes |
| `0x383e84` | TextureDatabase::LoadEntry | TextureDatabase | UNCONDITIONAL_CALL | Yes | Yes |
| `0x383e9c` | TextureDatabase::LoadEntry | TextureDatabase | UNCONDITIONAL_CALL | Yes | Yes |
| `0x383eb4` | TextureDatabase::LoadEntry | TextureDatabase | UNCONDITIONAL_CALL | Yes | Yes |
| `0x383ecc` | TextureDatabase::LoadEntry | TextureDatabase | UNCONDITIONAL_CALL | Yes | Yes |
| `0x383efc` | TextureDatabase::LoadEntry | TextureDatabase | UNCONDITIONAL_CALL | Yes | Yes |
| `0x383f24` | TextureDatabase::LoadEntry | TextureDatabase | UNCONDITIONAL_CALL | Yes | Yes |
| `0x383f4c` | TextureDatabase::LoadEntry | TextureDatabase | UNCONDITIONAL_CALL | Yes | Yes |
| `0x383f88` | TextureDatabase::LoadEntry | TextureDatabase | UNCONDITIONAL_CALL | Yes | Yes |
| `0x383fb8` | TextureDatabase::LoadEntry | TextureDatabase | UNCONDITIONAL_CALL | Yes | Yes |
| `0x383fdc` | TextureDatabase::LoadEntry | TextureDatabase | UNCONDITIONAL_CALL | Yes | Yes |
| `0x383fec` | TextureDatabase::LoadEntry | TextureDatabase | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4033d8` | GetConfigValueBool | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x420b5c` | nvGetSystemCapabilities | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x420bc0` | nvGetSystemCapabilities | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4211a4` | nvGetSystemCapabilities | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x421368` | nvGetSystemCapabilities | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x421420` | nvGetSystemCapabilities | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47c5b4` | CWidgetMissionTimers::Draw | CWidgetMissionTimers | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47c630` | CWidgetMissionTimers::Draw | CWidgetMissionTimers | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52e148` | CShopping::LoadStats | CShopping | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52e154` | CShopping::LoadStats | CShopping | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52e878` | CShopping::LoadPrices | CShopping | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52e8cc` | CShopping::LoadPrices | CShopping | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52e928` | CShopping::LoadPrices | CShopping | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52e990` | CShopping::LoadPrices | CShopping | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61b2a4` | CMenuManager::SaveStatsToFile | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61bc60` | CMenuManager::ProcessMissionPackNewGame | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x641148` | TryTattoo | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64f92c` | CCutsceneMgr::LoadCutsceneData_loading | CCutsceneMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65ecc0` | CStreaming::ReadIniFile | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65ecd4` | CStreaming::ReadIniFile | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65ece8` | CStreaming::ReadIniFile | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65ecfc` | CStreaming::ReadIniFile | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65ee28` | CStreaming::ReadIniFile | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65ee48` | CStreaming::ReadIniFile | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65ee60` | CStreaming::ReadIniFile | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65ee78` | CStreaming::ReadIniFile | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c8e48` | CCustomCarPlateMgr::LoadPlatecharsetDat | CCustomCarPlateMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c8e5c` | CCustomCarPlateMgr::LoadPlatecharsetDat | CCustomCarPlateMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c8e70` | CCustomCarPlateMgr::LoadPlatecharsetDat | CCustomCarPlateMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d2a04` | CGridRef::GetArtistBugstarID | CGridRef | UNCONDITIONAL_CALL | Yes | Yes |
| `0x660484` | cHandlingDataMgr::LoadHandlingData | cHandlingDataMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6604b4` | cHandlingDataMgr::LoadHandlingData | cHandlingDataMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6604c0` | cHandlingDataMgr::LoadHandlingData | cHandlingDataMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6604cc` | cHandlingDataMgr::LoadHandlingData | cHandlingDataMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6604d8` | cHandlingDataMgr::LoadHandlingData | cHandlingDataMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6604ec` | cHandlingDataMgr::LoadHandlingData | cHandlingDataMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6604f8` | cHandlingDataMgr::LoadHandlingData | cHandlingDataMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x660504` | cHandlingDataMgr::LoadHandlingData | cHandlingDataMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x660510` | cHandlingDataMgr::LoadHandlingData | cHandlingDataMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66051c` | cHandlingDataMgr::LoadHandlingData | cHandlingDataMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x660528` | cHandlingDataMgr::LoadHandlingData | cHandlingDataMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x660534` | cHandlingDataMgr::LoadHandlingData | cHandlingDataMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x660540` | cHandlingDataMgr::LoadHandlingData | cHandlingDataMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66054c` | cHandlingDataMgr::LoadHandlingData | cHandlingDataMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x660558` | cHandlingDataMgr::LoadHandlingData | cHandlingDataMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x660564` | cHandlingDataMgr::LoadHandlingData | cHandlingDataMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x660570` | cHandlingDataMgr::LoadHandlingData | cHandlingDataMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66057c` | cHandlingDataMgr::LoadHandlingData | cHandlingDataMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x660588` | cHandlingDataMgr::LoadHandlingData | cHandlingDataMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x660594` | cHandlingDataMgr::LoadHandlingData | cHandlingDataMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6605a0` | cHandlingDataMgr::LoadHandlingData | cHandlingDataMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6605ac` | cHandlingDataMgr::LoadHandlingData | cHandlingDataMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65fd18` | cHandlingDataMgr::LoadHandlingData | cHandlingDataMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65fd64` | cHandlingDataMgr::LoadHandlingData | cHandlingDataMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65fdfc` | cHandlingDataMgr::LoadHandlingData | cHandlingDataMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65fedc` | cHandlingDataMgr::LoadHandlingData | cHandlingDataMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65ff24` | cHandlingDataMgr::LoadHandlingData | cHandlingDataMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65ff34` | cHandlingDataMgr::LoadHandlingData | cHandlingDataMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65ff44` | cHandlingDataMgr::LoadHandlingData | cHandlingDataMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64eb74` | CCutsceneMgr::LoadCutsceneData_preload | CCutsceneMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64eb88` | CCutsceneMgr::LoadCutsceneData_preload | CCutsceneMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64eb9c` | CCutsceneMgr::LoadCutsceneData_preload | CCutsceneMgr | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | <EXTERNAL>::atoi | <EXTERNAL> | DATA | Yes | Yes |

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

