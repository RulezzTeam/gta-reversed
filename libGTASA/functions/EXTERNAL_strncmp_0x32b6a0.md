# Function: `strncmp`

> **Qualified Name:** `<EXTERNAL>::strncmp`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32b6a0` |
| **Signature** | `int strncmp(char * __s1, char * __s2, size_t __n)` |
| **Return Type** | `int` |
| **Namespace** | `<EXTERNAL>` |
| **Class** | `<EXTERNAL>` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32b6a0` .. `0x32b6af` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32b6a0
 * Qualified namespace: <EXTERNAL>
 * Class / struct (namespace): <EXTERNAL>
 * Signature: int strncmp(char * __s1, char * __s2, size_t __n)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: strncmp @ 0xe3e688 | <EXTERNAL>
 * TYPE: typedef size_t ulong | typedef size_t ulong
 * TYPE: int | int
 * TYPE: char * | char
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int strncmp(char *__s1,char *__s2,size_t __n)

{
  int iVar1;
  
  iVar1 = strncmp(__s1,__s2,__n);
  return iVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32b6ac` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0xe3e688, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x32b6ac` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x32b6ac` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| __n | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| iVar1 | (register, 0x4000, 4) | ? | — | 11 | 21 | 10 |
| __s1 | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| __s2 | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| __n | typedef size_t ulong | 1 |
| __s1 | char * | 1 |
| __s2 | char * | 1 |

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
| block_0 | BlockNode | B0 | 0x32b6a0 | — |
| stmt_0 | StmtNode | call | 0x32b6ac | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0xe3e688, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x32b6ac | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x32b6ac | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32b6ac | (register, 0x4000, 4) = (ram, 0xe3e688, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8)) | (register, 0x4000, 4) | (ram, 0xe3e688, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x32b6ac | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x32b6ac | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32b6a0\n0x32b6ac"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32b6a0 | 0x32b6ac | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32b6a0\n0x32b6af"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32b6a0 | 0x32b6af | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | __n | typedef size_t ulong |
| parameter | __s1 | char * |
| parameter | __s2 | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xe3e688, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    strncmp["strncmp"]
    default_init_caller["default_init"]
    default_init_caller --> strncmp
    LoadWeaponData_caller["LoadWeaponData"]
    LoadWeaponData_caller --> strncmp
    LoadIplBoundingBox_caller["LoadIplBoundingBox"]
    LoadIplBoundingBox_caller --> strncmp
    INT123_id3_link_caller["INT123_id3_link"]
    INT123_id3_link_caller --> strncmp
    LoadSettings_caller["LoadSettings"]
    LoadSettings_caller --> strncmp
    OS_FileOpen_caller["OS_FileOpen"]
    OS_FileOpen_caller --> strncmp
    GenericLoad_caller["GenericLoad"]
    GenericLoad_caller --> strncmp
    GetClothesTexture_caller["GetClothesTexture"]
    GetClothesTexture_caller --> strncmp
    LoadVehicleUpgrades_caller["LoadVehicleUpgrades"]
    LoadVehicleUpgrades_caller --> strncmp
    ValidateVersion_caller["ValidateVersion"]
    ValidateVersion_caller --> strncmp
    SetAtomicRendererCB_RealHeli_caller["SetAtomicRendererCB_RealHeli"]
    SetAtomicRendererCB_RealHeli_caller --> strncmp
    PopulateSlotInfo_caller["PopulateSlotInfo"]
    PopulateSlotInfo_caller --> strncmp
    FindExactWord_caller["FindExactWord"]
    FindExactWord_caller --> strncmp
    LoadEntry_caller["LoadEntry"]
    LoadEntry_caller --> strncmp
    FUN_0056800c_caller["FUN_0056800c"]
    FUN_0056800c_caller --> strncmp
    LoadClothesFile_caller["LoadClothesFile"]
    LoadClothesFile_caller --> strncmp
    LoadMissionText_caller["LoadMissionText"]
    LoadMissionText_caller --> strncmp
    GetHandlingId_caller["GetHandlingId"]
    GetHandlingId_caller --> strncmp
    Load_caller["Load"]
    Load_caller --> strncmp
    Menu_PopulateSaves_caller["Menu_PopulateSaves"]
    Menu_PopulateSaves_caller --> strncmp
    LoadMissionPackText_caller["LoadMissionPackText"]
    LoadMissionPackText_caller --> strncmp
    LoadTelemetry_caller["LoadTelemetry"]
    LoadTelemetry_caller --> strncmp
    SetAtomicRendererCB_caller["SetAtomicRendererCB"]
    SetAtomicRendererCB_caller --> strncmp
    FindSection_caller["FindSection"]
    FindSection_caller --> strncmp
    SetupVehicleUpgradeFlags_caller["SetupVehicleUpgradeFlags"]
    SetupVehicleUpgradeFlags_caller --> strncmp
    LoadMeleeData_caller["LoadMeleeData"]
    LoadMeleeData_caller --> strncmp
    LoadLevel_caller["LoadLevel"]
    LoadLevel_caller --> strncmp
    ProcessCommands1400To1499_caller["ProcessCommands1400To1499"]
    ProcessCommands1400To1499_caller --> strncmp
    LoadAnimFile_caller["LoadAnimFile"]
    LoadAnimFile_caller --> strncmp
    LoadCutsceneData_preload_caller["LoadCutsceneData_preload"]
    LoadCutsceneData_preload_caller --> strncmp
    SetEditableMaterialsCB_caller["SetEditableMaterialsCB"]
    SetEditableMaterialsCB_caller --> strncmp
    SetAtomicRendererCB_Heli_caller["SetAtomicRendererCB_Heli"]
    SetAtomicRendererCB_Heli_caller --> strncmp
    GetNextSection_caller["GetNextSection"]
    GetNextSection_caller --> strncmp
    ReadMetFile_caller["ReadMetFile"]
    ReadMetFile_caller --> strncmp
    alc_initconfig_caller["alc_initconfig"]
    alc_initconfig_caller --> strncmp
    INT123_parse_new_id3_caller["INT123_parse_new_id3"]
    INT123_parse_new_id3_caller --> strncmp
    ProcessCommands2200To2299_caller["ProcessCommands2200To2299"]
    ProcessCommands2200To2299_caller --> strncmp
    OS_FileListUserFiles_caller["OS_FileListUserFiles"]
    OS_FileListUserFiles_caller --> strncmp
    LoadIpl_caller["LoadIpl"]
    LoadIpl_caller --> strncmp
    strncmp_callee["strncmp"]
    strncmp -->|"call"| strncmp_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `default_init` | `—` | `0x3ea4a4` |
| `LoadWeaponData` | `CWeaponInfo` | `0x660ea8` |
| `LoadIplBoundingBox` | `CIplStore` | `0x43bb34` |
| `INT123_id3_link` | `—` | `0x3d2958` |
| `LoadSettings` | `CControllerConfigManager` | `0x5c28fc` |
| `OS_FileOpen` | `—` | `0x41b7cc` |
| `GenericLoad` | `CGenericGameStorage` | `0x674a40` |
| `GetClothesTexture` | `CClothesBuilder` | `0x6437b8` |
| `LoadVehicleUpgrades` | `CVehicleModelInfo` | `0x6582f8` |
| `ValidateVersion` | `—` | `0x65b85c` |
| `SetAtomicRendererCB_RealHeli` | `CVehicleModelInfo` | `0x55f50c` |
| `PopulateSlotInfo` | `C_PcSave` | `0x6d44e8` |
| `FindExactWord` | `cHandlingDataMgr` | `0x793260` |
| `LoadEntry` | `TextureDatabase` | `0x3839e0` |
| `FUN_0056800c` | `—` | `0x56800c` |
| `LoadClothesFile` | `CClothes` | `0x6413a8` |
| `LoadMissionText` | `CText` | `0x76dfe4` |
| `GetHandlingId` | `cHandlingDataMgr` | `0x793378` |
| `Load` | `CText` | `0x76d5f4` |
| `Menu_PopulateSaves` | `—` | `0x4684f0` |
| `LoadMissionPackText` | `CText` | `0x76dd1c` |
| `LoadTelemetry` | `—` | `0x46bff0` |
| `SetAtomicRendererCB` | `CVehicleModelInfo` | `0x55f41c` |
| `FindSection` | `CShopping` | `0x52e500` |
| `SetupVehicleUpgradeFlags` | `CAtomicModelInfo` | `0x55ad28` |
| `LoadMeleeData` | `CTaskSimpleFight` | `0x65ef0c` |
| `LoadLevel` | `CFileLoader` | `0x651cec` |
| `ProcessCommands1400To1499` | `CRunningScript` | `0x51f598` |
| `LoadAnimFile` | `CAnimManager` | `0x56776c` |
| `LoadCutsceneData_preload` | `CCutsceneMgr` | `0x64e744` |
| `SetEditableMaterialsCB` | `CVehicleModelInfo` | `0x560010` |
| `SetAtomicRendererCB_Heli` | `CVehicleModelInfo` | `0x55f804` |
| `GetNextSection` | `CShopping` | `0x52e604` |
| `ReadMetFile` | `—` | `0x7cb988` |
| `alc_initconfig` | `—` | `0x3fdb94` |
| `INT123_parse_new_id3` | `—` | `0x3d2c6c` |
| `ProcessCommands2200To2299` | `CRunningScript` | `0x504af0` |
| `OS_FileListUserFiles` | `—` | `0x41cb80` |
| `LoadIpl` | `CIplStore` | `0x43b5f4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `strncmp` | `<EXTERNAL>` | `0xe3e688` | `0x32b6ac` | No | Yes | strncmp |

## Reference Graph

**Incoming:** 126 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5682a0` | FUN_0056800c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5682b8` | FUN_0056800c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5682d4` | FUN_0056800c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65b910` | ValidateVersion | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7932c8` | cHandlingDataMgr::FindExactWord | cHandlingDataMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x383aa4` | TextureDatabase::LoadEntry | TextureDatabase | UNCONDITIONAL_CALL | Yes | Yes |
| `0x383abc` | TextureDatabase::LoadEntry | TextureDatabase | UNCONDITIONAL_CALL | Yes | Yes |
| `0x383ad4` | TextureDatabase::LoadEntry | TextureDatabase | UNCONDITIONAL_CALL | Yes | Yes |
| `0x383aec` | TextureDatabase::LoadEntry | TextureDatabase | UNCONDITIONAL_CALL | Yes | Yes |
| `0x383b04` | TextureDatabase::LoadEntry | TextureDatabase | UNCONDITIONAL_CALL | Yes | Yes |
| `0x383b1c` | TextureDatabase::LoadEntry | TextureDatabase | UNCONDITIONAL_CALL | Yes | Yes |
| `0x383b54` | TextureDatabase::LoadEntry | TextureDatabase | UNCONDITIONAL_CALL | Yes | Yes |
| `0x383b6c` | TextureDatabase::LoadEntry | TextureDatabase | UNCONDITIONAL_CALL | Yes | Yes |
| `0x383b84` | TextureDatabase::LoadEntry | TextureDatabase | UNCONDITIONAL_CALL | Yes | Yes |
| `0x383b9c` | TextureDatabase::LoadEntry | TextureDatabase | UNCONDITIONAL_CALL | Yes | Yes |
| `0x383bb4` | TextureDatabase::LoadEntry | TextureDatabase | UNCONDITIONAL_CALL | Yes | Yes |
| `0x383bcc` | TextureDatabase::LoadEntry | TextureDatabase | UNCONDITIONAL_CALL | Yes | Yes |
| `0x383be4` | TextureDatabase::LoadEntry | TextureDatabase | UNCONDITIONAL_CALL | Yes | Yes |
| `0x383bfc` | TextureDatabase::LoadEntry | TextureDatabase | UNCONDITIONAL_CALL | Yes | Yes |
| `0x383c14` | TextureDatabase::LoadEntry | TextureDatabase | UNCONDITIONAL_CALL | Yes | Yes |
| `0x383c2c` | TextureDatabase::LoadEntry | TextureDatabase | UNCONDITIONAL_CALL | Yes | Yes |
| `0x383c44` | TextureDatabase::LoadEntry | TextureDatabase | UNCONDITIONAL_CALL | Yes | Yes |
| `0x383c5c` | TextureDatabase::LoadEntry | TextureDatabase | UNCONDITIONAL_CALL | Yes | Yes |
| `0x383c74` | TextureDatabase::LoadEntry | TextureDatabase | UNCONDITIONAL_CALL | Yes | Yes |
| `0x383c8c` | TextureDatabase::LoadEntry | TextureDatabase | UNCONDITIONAL_CALL | Yes | Yes |
| `0x383ca4` | TextureDatabase::LoadEntry | TextureDatabase | UNCONDITIONAL_CALL | Yes | Yes |
| `0x383cbc` | TextureDatabase::LoadEntry | TextureDatabase | UNCONDITIONAL_CALL | Yes | Yes |
| `0x383cd4` | TextureDatabase::LoadEntry | TextureDatabase | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3d29f8` | INT123_id3_link | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3d2a10` | INT123_id3_link | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3d2a2c` | INT123_id3_link | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3d2a48` | INT123_id3_link | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3d2a64` | INT123_id3_link | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3d3028` | INT123_parse_new_id3 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3d30f8` | INT123_parse_new_id3 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3d310c` | INT123_parse_new_id3 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3d3120` | INT123_parse_new_id3 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3d3134` | INT123_parse_new_id3 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ea608` | default_init | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ea670` | default_init | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3fe258` | alc_initconfig | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3fe5c8` | alc_initconfig | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3fe5e0` | alc_initconfig | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3fe5f8` | alc_initconfig | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3fe610` | alc_initconfig | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3fe648` | alc_initconfig | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3fe668` | alc_initconfig | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41b840` | OS_FileOpen | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41b860` | OS_FileOpen | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41cc5c` | OS_FileListUserFiles | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43b778` | CIplStore::LoadIpl | CIplStore | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43bbcc` | CIplStore::LoadIplBoundingBox | CIplStore | UNCONDITIONAL_CALL | Yes | Yes |
| `0x468628` | Menu_PopulateSaves | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46c064` | LoadTelemetry | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52e55c` | CShopping::FindSection | CShopping | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52e648` | CShopping::GetNextSection | CShopping | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55ad60` | CAtomicModelInfo::SetupVehicleUpgradeFlags | CAtomicModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55ad78` | CAtomicModelInfo::SetupVehicleUpgradeFlags | CAtomicModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55ad90` | CAtomicModelInfo::SetupVehicleUpgradeFlags | CAtomicModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55ada8` | CAtomicModelInfo::SetupVehicleUpgradeFlags | CAtomicModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55adc0` | CAtomicModelInfo::SetupVehicleUpgradeFlags | CAtomicModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55addc` | CAtomicModelInfo::SetupVehicleUpgradeFlags | CAtomicModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55adf4` | CAtomicModelInfo::SetupVehicleUpgradeFlags | CAtomicModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55ae0c` | CAtomicModelInfo::SetupVehicleUpgradeFlags | CAtomicModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55ae24` | CAtomicModelInfo::SetupVehicleUpgradeFlags | CAtomicModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55ae3c` | CAtomicModelInfo::SetupVehicleUpgradeFlags | CAtomicModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55ae54` | CAtomicModelInfo::SetupVehicleUpgradeFlags | CAtomicModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55ae6c` | CAtomicModelInfo::SetupVehicleUpgradeFlags | CAtomicModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55ae84` | CAtomicModelInfo::SetupVehicleUpgradeFlags | CAtomicModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55ae9c` | CAtomicModelInfo::SetupVehicleUpgradeFlags | CAtomicModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55aeb4` | CAtomicModelInfo::SetupVehicleUpgradeFlags | CAtomicModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55aecc` | CAtomicModelInfo::SetupVehicleUpgradeFlags | CAtomicModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55aee4` | CAtomicModelInfo::SetupVehicleUpgradeFlags | CAtomicModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55aefc` | CAtomicModelInfo::SetupVehicleUpgradeFlags | CAtomicModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55af14` | CAtomicModelInfo::SetupVehicleUpgradeFlags | CAtomicModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55af2c` | CAtomicModelInfo::SetupVehicleUpgradeFlags | CAtomicModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55af48` | CAtomicModelInfo::SetupVehicleUpgradeFlags | CAtomicModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55f494` | CVehicleModelInfo::SetAtomicRendererCB | CVehicleModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55f5c4` | CVehicleModelInfo::SetAtomicRendererCB_RealHeli | CVehicleModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55f82c` | CVehicleModelInfo::SetAtomicRendererCB_Heli | CVehicleModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55f844` | CVehicleModelInfo::SetAtomicRendererCB_Heli | CVehicleModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56005c` | CVehicleModelInfo::SetEditableMaterialsCB | CVehicleModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5677d0` | CAnimManager::LoadAnimFile | CAnimManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5677ec` | CAnimManager::LoadAnimFile | CAnimManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56789c` | CAnimManager::LoadAnimFile | CAnimManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c2950` | CControllerConfigManager::LoadSettings | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6416b0` | CClothes::LoadClothesFile | CClothes | UNCONDITIONAL_CALL | Yes | Yes |
| `0x641434` | CClothes::LoadClothesFile | CClothes | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6438e0` | CClothesBuilder::GetClothesTexture | CClothesBuilder | UNCONDITIONAL_CALL | Yes | Yes |
| `0x651f44` | CFileLoader::LoadLevel | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x651f58` | CFileLoader::LoadLevel | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x651f6c` | CFileLoader::LoadLevel | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x651f80` | CFileLoader::LoadLevel | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x651f98` | CFileLoader::LoadLevel | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x651fb0` | CFileLoader::LoadLevel | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x651fc8` | CFileLoader::LoadLevel | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x651fe0` | CFileLoader::LoadLevel | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6520a4` | CFileLoader::LoadLevel | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65839c` | CVehicleModelInfo::LoadVehicleUpgrades | CVehicleModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x658468` | CVehicleModelInfo::LoadVehicleUpgrades | CVehicleModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65847c` | CVehicleModelInfo::LoadVehicleUpgrades | CVehicleModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x658490` | CVehicleModelInfo::LoadVehicleUpgrades | CVehicleModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65f070` | CTaskSimpleFight::LoadMeleeData | CTaskSimpleFight | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65f090` | CTaskSimpleFight::LoadMeleeData | CTaskSimpleFight | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65f0ec` | CTaskSimpleFight::LoadMeleeData | CTaskSimpleFight | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65f104` | CTaskSimpleFight::LoadMeleeData | CTaskSimpleFight | UNCONDITIONAL_CALL | Yes | Yes |
| `0x660fd4` | CWeaponInfo::LoadWeaponData | CWeaponInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6612b8` | CWeaponInfo::LoadWeaponData | CWeaponInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66140c` | CWeaponInfo::LoadWeaponData | CWeaponInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x674ba8` | CGenericGameStorage::GenericLoad | CGenericGameStorage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d461c` | C_PcSave::PopulateSlotInfo | C_PcSave | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76d780` | CText::Load | CText | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76d794` | CText::Load | CText | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76d7a8` | CText::Load | CText | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76de68` | CText::LoadMissionPackText | CText | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76de7c` | CText::LoadMissionPackText | CText | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76e0d4` | CText::LoadMissionText | CText | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76e298` | CText::LoadMissionText | CText | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76e2ac` | CText::LoadMissionText | CText | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7933a4` | cHandlingDataMgr::GetHandlingId | cHandlingDataMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7cbbf0` | ReadMetFile | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7cbc0c` | ReadMetFile | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7cba40` | ReadMetFile | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64efb8` | CCutsceneMgr::LoadCutsceneData_preload | CCutsceneMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x506108` | CRunningScript::ProcessCommands2200To2299 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5200b0` | CRunningScript::ProcessCommands1400To1499 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | <EXTERNAL>::strncmp | <EXTERNAL> | DATA | Yes | Yes |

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

