# Function: `snprintf`

> **Qualified Name:** `<EXTERNAL>::snprintf`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31f2d0` |
| **Signature** | `int snprintf(char * __s, size_t __maxlen, char * __format, ...)` |
| **Return Type** | `int` |
| **Namespace** | `<EXTERNAL>` |
| **Class** | `<EXTERNAL>` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31f2d0` .. `0x31f2df` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31f2d0
 * Qualified namespace: <EXTERNAL>
 * Class / struct (namespace): <EXTERNAL>
 * Signature: int snprintf(char * __s, size_t __maxlen, char * __format, ...)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: snprintf @ 0xe3e260 | <EXTERNAL>
 * TYPE: char * | char
 * TYPE: int | int
 * TYPE: typedef size_t ulong | typedef size_t ulong
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int snprintf(char *__s,size_t __maxlen,char *__format,...)

{
  int iVar1;
  
  iVar1 = snprintf(__s,__maxlen,__format);
  return iVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31f2dc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0xe3e260, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x31f2dc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x31f2dc` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| __s | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| iVar1 | (register, 0x4000, 4) | ? | — | 11 | 21 | 10 |
| __maxlen | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| __format | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| __s | char * | 1 |
| __maxlen | typedef size_t ulong | 1 |
| __format | char * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar1 | int | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 4 | Edges: 5

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31f2d0 | — |
| stmt_0 | StmtNode | call | 0x31f2dc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0xe3e260, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x31f2dc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x31f2dc | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31f2dc | (register, 0x4000, 4) = (ram, 0xe3e260, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8)) | (register, 0x4000, 4) | (ram, 0xe3e260, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x31f2dc | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x31f2dc | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31f2d0\n0x31f2dc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31f2d0 | 0x31f2dc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31f2d0\n0x31f2df"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31f2d0 | 0x31f2df | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | __s | char * |
| parameter | __maxlen | typedef size_t ulong |
| parameter | __format | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xe3e260, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    snprintf["snprintf"]
    GetDataStream_caller["GetDataStream"]
    GetDataStream_caller --> snprintf
    GetTexture_caller["GetTexture"]
    GetTexture_caller --> snprintf
    Initialize_caller["Initialize"]
    Initialize_caller --> snprintf
    al_print_caller["al_print"]
    al_print_caller --> snprintf
    OS_ServiceUpdateApp_caller["OS_ServiceUpdateApp"]
    OS_ServiceUpdateApp_caller --> snprintf
    LoadThumbs_caller["LoadThumbs"]
    LoadThumbs_caller --> snprintf
    ReadALConfig_caller["ReadALConfig"]
    ReadALConfig_caller --> snprintf
    RequestMapSection_caller["RequestMapSection"]
    RequestMapSection_caller --> snprintf
    GetHrtf_caller["GetHrtf"]
    GetHrtf_caller --> snprintf
    TryLoadSound_caller["TryLoadSound"]
    TryLoadSound_caller --> snprintf
    OS_ServiceRateApp_caller["OS_ServiceRateApp"]
    OS_ServiceRateApp_caller --> snprintf
    GetClothesTexture_caller["GetClothesTexture"]
    GetClothesTexture_caller --> snprintf
    DrawWeaponIcon_caller["DrawWeaponIcon"]
    DrawWeaponIcon_caller --> snprintf
    BuildPixelSource_caller["BuildPixelSource"]
    BuildPixelSource_caller --> snprintf
    BuildVertexSource_caller["BuildVertexSource"]
    BuildVertexSource_caller --> snprintf
    GetPNGFilename_caller["GetPNGFilename"]
    GetPNGFilename_caller --> snprintf
    alc_initconfig_caller["alc_initconfig"]
    alc_initconfig_caller --> snprintf
    LoadEntries_caller["LoadEntries"]
    LoadEntries_caller --> snprintf
    LoadDataOffsets_caller["LoadDataOffsets"]
    LoadDataOffsets_caller --> snprintf
    StreamRadarSections_caller["StreamRadarSections"]
    StreamRadarSections_caller --> snprintf
    snprintf_callee["snprintf"]
    snprintf -->|"call"| snprintf_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetDataStream` | `CAEMP3TrackLoader` | `0x43990c` |
| `GetTexture` | `TextureDatabaseRuntime` | `0x386718` |
| `Initialize` | `ZIPFile` | `0x42624c` |
| `al_print` | `—` | `0x3f9044` |
| `OS_ServiceUpdateApp` | `—` | `0x422340` |
| `LoadThumbs` | `TextureDatabase` | `0x384a9c` |
| `ReadALConfig` | `—` | `0x402990` |
| `RequestMapSection` | `CRadar` | `0x628240` |
| `GetHrtf` | `—` | `0x401a00` |
| `TryLoadSound` | `LoadTask` | `0x438a7c` |
| `OS_ServiceRateApp` | `—` | `0x42228c` |
| `GetClothesTexture` | `CClothesBuilder` | `0x6437b8` |
| `DrawWeaponIcon` | `CWidgetPlayerInfo` | `0x47dc3c` |
| `BuildPixelSource` | `—` | `0x363618` |
| `BuildVertexSource` | `—` | `0x363dbc` |
| `GetPNGFilename` | `TextureDatabase` | `0x384b90` |
| `alc_initconfig` | `—` | `0x3fdb94` |
| `LoadEntries` | `TextureDatabase` | `0x384204` |
| `LoadDataOffsets` | `TextureDatabase` | `0x384bb8` |
| `StreamRadarSections` | `CRadar` | `0x628340` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `snprintf` | `<EXTERNAL>` | `0xe3e260` | `0x31f2dc` | No | Yes | snprintf |

## Reference Graph

**Incoming:** 153 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x36365c` | BuildPixelSource | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x363684` | BuildPixelSource | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3636ac` | BuildPixelSource | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3636dc` | BuildPixelSource | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x363704` | BuildPixelSource | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x363738` | BuildPixelSource | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x363760` | BuildPixelSource | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x363780` | BuildPixelSource | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3637a8` | BuildPixelSource | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3637d0` | BuildPixelSource | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3637fc` | BuildPixelSource | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x363830` | BuildPixelSource | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x363858` | BuildPixelSource | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x363880` | BuildPixelSource | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3638a8` | BuildPixelSource | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3638c8` | BuildPixelSource | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3638e8` | BuildPixelSource | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x363910` | BuildPixelSource | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x363930` | BuildPixelSource | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x36399c` | BuildPixelSource | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3639c0` | BuildPixelSource | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3639ec` | BuildPixelSource | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x363a20` | BuildPixelSource | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x363a48` | BuildPixelSource | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x363a74` | BuildPixelSource | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x363a9c` | BuildPixelSource | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x363ac4` | BuildPixelSource | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x363aec` | BuildPixelSource | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x363b0c` | BuildPixelSource | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x363b2c` | BuildPixelSource | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x363b4c` | BuildPixelSource | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x363b84` | BuildPixelSource | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x363bb4` | BuildPixelSource | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x363bdc` | BuildPixelSource | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x363c00` | BuildPixelSource | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x363c28` | BuildPixelSource | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x363c8c` | BuildPixelSource | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x363cb0` | BuildPixelSource | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x363ce4` | BuildPixelSource | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x363d0c` | BuildPixelSource | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x363d2c` | BuildPixelSource | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x363d54` | BuildPixelSource | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x363d78` | BuildPixelSource | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3f90a4` | al_print | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x438b90` | LoadTask::TryLoadSound | LoadTask | UNCONDITIONAL_CALL | Yes | Yes |
| `0x438c58` | LoadTask::TryLoadSound | LoadTask | UNCONDITIONAL_CALL | Yes | Yes |
| `0x363dfc` | BuildVertexSource | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x363e24` | BuildVertexSource | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x363e44` | BuildVertexSource | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x363e64` | BuildVertexSource | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x363e84` | BuildVertexSource | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x363ea8` | BuildVertexSource | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x363ed0` | BuildVertexSource | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x363ef0` | BuildVertexSource | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x363f10` | BuildVertexSource | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x363f34` | BuildVertexSource | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x363f5c` | BuildVertexSource | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x363f94` | BuildVertexSource | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x363fbc` | BuildVertexSource | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x363fe4` | BuildVertexSource | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x364008` | BuildVertexSource | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x364030` | BuildVertexSource | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x364050` | BuildVertexSource | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x364078` | BuildVertexSource | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3640ac` | BuildVertexSource | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3640d0` | BuildVertexSource | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3640fc` | BuildVertexSource | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x364124` | BuildVertexSource | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x364154` | BuildVertexSource | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x364178` | BuildVertexSource | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3641a0` | BuildVertexSource | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3641e4` | BuildVertexSource | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x364208` | BuildVertexSource | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x36423c` | BuildVertexSource | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x36426c` | BuildVertexSource | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x364294` | BuildVertexSource | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3642c0` | BuildVertexSource | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3642fc` | BuildVertexSource | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x364320` | BuildVertexSource | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x364348` | BuildVertexSource | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x364370` | BuildVertexSource | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x364390` | BuildVertexSource | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3643b0` | BuildVertexSource | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3643d0` | BuildVertexSource | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3643f0` | BuildVertexSource | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x364410` | BuildVertexSource | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x364430` | BuildVertexSource | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x364450` | BuildVertexSource | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x364470` | BuildVertexSource | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x364490` | BuildVertexSource | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3644b0` | BuildVertexSource | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3644d4` | BuildVertexSource | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3644fc` | BuildVertexSource | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x36451c` | BuildVertexSource | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x364548` | BuildVertexSource | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x364570` | BuildVertexSource | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x364594` | BuildVertexSource | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3645bc` | BuildVertexSource | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3645dc` | BuildVertexSource | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3645fc` | BuildVertexSource | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x364624` | BuildVertexSource | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x36464c` | BuildVertexSource | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x364680` | BuildVertexSource | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3646a8` | BuildVertexSource | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3646c8` | BuildVertexSource | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3646e8` | BuildVertexSource | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x364750` | BuildVertexSource | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x364788` | BuildVertexSource | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3647d0` | BuildVertexSource | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3647f8` | BuildVertexSource | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x364820` | BuildVertexSource | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x364848` | BuildVertexSource | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x364878` | BuildVertexSource | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3648a0` | BuildVertexSource | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3648f0` | BuildVertexSource | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x36492c` | BuildVertexSource | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x364944` | BuildVertexSource | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x36497c` | BuildVertexSource | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3649b0` | BuildVertexSource | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3649cc` | BuildVertexSource | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x364a10` | BuildVertexSource | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x364a34` | BuildVertexSource | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x364a84` | BuildVertexSource | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x364aa8` | BuildVertexSource | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x364ad0` | BuildVertexSource | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x364b04` | BuildVertexSource | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x364b24` | BuildVertexSource | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x364b48` | BuildVertexSource | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x364b70` | BuildVertexSource | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x364b90` | BuildVertexSource | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x364bb0` | BuildVertexSource | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x364c04` | BuildVertexSource | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x364c2c` | BuildVertexSource | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x384260` | TextureDatabase::LoadEntries | TextureDatabase | UNCONDITIONAL_CALL | Yes | Yes |
| `0x384c8c` | TextureDatabase::LoadDataOffsets | TextureDatabase | UNCONDITIONAL_CALL | Yes | Yes |
| `0x384ca4` | TextureDatabase::LoadDataOffsets | TextureDatabase | UNCONDITIONAL_CALL | Yes | Yes |
| `0x386874` | TextureDatabaseRuntime::GetTexture | TextureDatabaseRuntime | UNCONDITIONAL_CALL | Yes | Yes |
| `0x402584` | GetHrtf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3fdc94` | alc_initconfig | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3fdcc4` | alc_initconfig | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x402a34` | ReadALConfig | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4222c4` | OS_ServiceRateApp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x422378` | OS_ServiceUpdateApp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4262c4` | ZIPFile::Initialize | ZIPFile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x439a70` | CAEMP3TrackLoader::GetDataStream | CAEMP3TrackLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47dcdc` | CWidgetPlayerInfo::DrawWeaponIcon | CWidgetPlayerInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47dd24` | CWidgetPlayerInfo::DrawWeaponIcon | CWidgetPlayerInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62840c` | CRadar::StreamRadarSections | CRadar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6282b0` | CRadar::RequestMapSection | CRadar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6438a0` | CClothesBuilder::GetClothesTexture | CClothesBuilder | UNCONDITIONAL_CALL | Yes | Yes |
| `0x384bb4` | TextureDatabase::GetPNGFilename | TextureDatabase | UNCONDITIONAL_CALL | Yes | Yes |
| `0x384c74` | TextureDatabase::LoadDataOffsets | TextureDatabase | UNCONDITIONAL_CALL | Yes | Yes |
| `0x384b4c` | TextureDatabase::LoadThumbs | TextureDatabase | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x940000` | — | <EXTERNAL>::snprintf | <EXTERNAL> | DATA | Yes | Yes |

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

