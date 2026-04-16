# Function: `sscanf`

> **Qualified Name:** `<EXTERNAL>::sscanf`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31cbd0` |
| **Signature** | `int sscanf(char * __s, char * __format, ...)` |
| **Return Type** | `int` |
| **Namespace** | `<EXTERNAL>` |
| **Class** | `<EXTERNAL>` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31cbd0` .. `0x31cbdf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31cbd0
 * Qualified namespace: <EXTERNAL>
 * Class / struct (namespace): <EXTERNAL>
 * Signature: int sscanf(char * __s, char * __format, ...)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: sscanf @ 0xe3e168 | <EXTERNAL>
 * TYPE: int | int
 * TYPE: char * | char
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sscanf(char *__s,char *__format,...)

{
  int iVar1;
  
  iVar1 = sscanf(__s,__format);
  return iVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31cbdc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0xe3e168, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x31cbdc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x31cbdc` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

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
| __s | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| __format | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| __s | char * | 1 |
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
| block_0 | BlockNode | B0 | 0x31cbd0 | — |
| stmt_0 | StmtNode | call | 0x31cbdc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0xe3e168, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x31cbdc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x31cbdc | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31cbdc | (register, 0x4000, 4) = (ram, 0xe3e168, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 4) | (ram, 0xe3e168, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x31cbdc | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x31cbdc | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31cbd0\n0x31cbdc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31cbd0 | 0x31cbdc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31cbd0\n0x31cbdf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31cbd0 | 0x31cbdf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | __s | char * |
| parameter | __format | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xe3e168, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    sscanf["sscanf"]
    LoadWeaponData_caller["LoadWeaponData"]
    LoadWeaponData_caller --> sscanf
    LoadEntryExit_caller["LoadEntryExit"]
    LoadEntryExit_caller --> sscanf
    LoadAdhesiveLimits_caller["LoadAdhesiveLimits"]
    LoadAdhesiveLimits_caller --> sscanf
    LoadPedObject_caller["LoadPedObject"]
    LoadPedObject_caller --> sscanf
    Load_caller["Load"]
    Load_caller --> sscanf
    LoadPedData_caller["LoadPedData"]
    LoadPedData_caller --> sscanf
    LoadFromFile_caller["LoadFromFile"]
    LoadFromFile_caller --> sscanf
    Load_caller["Load"]
    Load_caller --> sscanf
    LoadPathHeader_caller["LoadPathHeader"]
    LoadPathHeader_caller --> sscanf
    LoadTimeObject_caller["LoadTimeObject"]
    LoadTimeObject_caller --> sscanf
    LoadObjectInstance_caller["LoadObjectInstance"]
    LoadObjectInstance_caller --> sscanf
    LoadCarGenerator_caller["LoadCarGenerator"]
    LoadCarGenerator_caller --> sscanf
    Load_caller["Load"]
    Load_caller --> sscanf
    WaterLevelInitialise_caller["WaterLevelInitialise"]
    WaterLevelInitialise_caller --> sscanf
    ReadAnimAssociationDefinitions_caller["ReadAnimAssociationDefinitions"]
    ReadAnimAssociationDefinitions_caller --> sscanf
    ReloadPaths_caller["ReloadPaths"]
    ReloadPaths_caller --> sscanf
    LoadAnimatedClumpObject_caller["LoadAnimatedClumpObject"]
    LoadAnimatedClumpObject_caller --> sscanf
    LoadPedStats_caller["LoadPedStats"]
    LoadPedStats_caller --> sscanf
    Load2dEffect_caller["Load2dEffect"]
    Load2dEffect_caller --> sscanf
    LoadWeaponObject_caller["LoadWeaponObject"]
    LoadWeaponObject_caller --> sscanf
    LoadFxProject_caller["LoadFxProject"]
    LoadFxProject_caller --> sscanf
    LoadMeleeData_caller["LoadMeleeData"]
    LoadMeleeData_caller --> sscanf
    LoadDecisionMaker_caller["LoadDecisionMaker"]
    LoadDecisionMaker_caller --> sscanf
    LoadFurniture_caller["LoadFurniture"]
    LoadFurniture_caller --> sscanf
    LoadSurfaceInfos_caller["LoadSurfaceInfos"]
    LoadSurfaceInfos_caller --> sscanf
    Init_caller["Init"]
    Init_caller --> sscanf
    LoadPedPathNode_caller["LoadPedPathNode"]
    LoadPedPathNode_caller --> sscanf
    ReadPlayerCoordsFile_caller["ReadPlayerCoordsFile"]
    ReadPlayerCoordsFile_caller --> sscanf
    LoadDataFile_caller["LoadDataFile"]
    LoadDataFile_caller --> sscanf
    InitShaderCache_caller["InitShaderCache"]
    InitShaderCache_caller --> sscanf
    ReadMetFile_caller["ReadMetFile"]
    ReadMetFile_caller --> sscanf
    LoadFxSystemBP_caller["LoadFxSystemBP"]
    LoadFxSystemBP_caller --> sscanf
    LoadFromFile_caller["LoadFromFile"]
    LoadFromFile_caller --> sscanf
    Load_caller["Load"]
    Load_caller --> sscanf
    ProcessShaderCache_caller["ProcessShaderCache"]
    ProcessShaderCache_caller --> sscanf
    Initialise_caller["Initialise"]
    Initialise_caller --> sscanf
    Initialise_caller["Initialise"]
    Initialise_caller --> sscanf
    Load_caller["Load"]
    Load_caller --> sscanf
    LoadActionReactionStats_caller["LoadActionReactionStats"]
    LoadActionReactionStats_caller --> sscanf
    RegisterRecordingFile_caller["RegisterRecordingFile"]
    RegisterRecordingFile_caller --> sscanf
    LoadPathSplines_caller["LoadPathSplines"]
    LoadPathSplines_caller --> sscanf
    LoadCarPathNode_caller["LoadCarPathNode"]
    LoadCarPathNode_caller --> sscanf
    LoadVehicleUpgrades_caller["LoadVehicleUpgrades"]
    LoadVehicleUpgrades_caller --> sscanf
    LoadStuntJump_caller["LoadStuntJump"]
    LoadStuntJump_caller --> sscanf
    LoadCdDirectory_caller["LoadCdDirectory"]
    LoadCdDirectory_caller --> sscanf
    LoadPickup_caller["LoadPickup"]
    LoadPickup_caller --> sscanf
    Initialise_caller["Initialise"]
    Initialise_caller --> sscanf
    LoadZone_caller["LoadZone"]
    LoadZone_caller --> sscanf
    RenderSplash_caller["RenderSplash"]
    RenderSplash_caller --> sscanf
    jinit_memory_mgr_caller["jinit_memory_mgr"]
    jinit_memory_mgr_caller --> sscanf
    LoadOcclusionVolume_caller["LoadOcclusionVolume"]
    LoadOcclusionVolume_caller --> sscanf
    LoadScene_caller["LoadScene"]
    LoadScene_caller --> sscanf
    ReadAndInterpretTrackFile_caller["ReadAndInterpretTrackFile"]
    ReadAndInterpretTrackFile_caller --> sscanf
    Load_caller["Load"]
    Load_caller --> sscanf
    LoadTimeCyclesModifier_caller["LoadTimeCyclesModifier"]
    LoadTimeCyclesModifier_caller --> sscanf
    LoadVehicleColours_caller["LoadVehicleColours"]
    LoadVehicleColours_caller --> sscanf
    LoadEventIndices_caller["LoadEventIndices"]
    LoadEventIndices_caller --> sscanf
    LoadCullZone_caller["LoadCullZone"]
    LoadCullZone_caller --> sscanf
    LoadIniFile_caller["LoadIniFile"]
    LoadIniFile_caller --> sscanf
    LoadMappingsFromDisk_caller["LoadMappingsFromDisk"]
    LoadMappingsFromDisk_caller --> sscanf
    LoadStatUpdateConditions_caller["LoadStatUpdateConditions"]
    LoadStatUpdateConditions_caller --> sscanf
    LoadVehicleObject_caller["LoadVehicleObject"]
    LoadVehicleObject_caller --> sscanf
    LoadCutsceneData_preload_caller["LoadCutsceneData_preload"]
    LoadCutsceneData_preload_caller --> sscanf
    LoadFontValues_caller["LoadFontValues"]
    LoadFontValues_caller --> sscanf
    LoadAudioZone_caller["LoadAudioZone"]
    LoadAudioZone_caller --> sscanf
    LoadGarage_caller["LoadGarage"]
    LoadGarage_caller --> sscanf
    Load_caller["Load"]
    Load_caller --> sscanf
    sscanf_callee["sscanf"]
    sscanf -->|"call"| sscanf_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `LoadWeaponData` | `CWeaponInfo` | `0x660ea8` |
| `LoadEntryExit` | `CFileLoader` | `0x656b80` |
| `LoadAdhesiveLimits` | `SurfaceInfos_c` | `0x5ffdb8` |
| `LoadPedObject` | `CFileLoader` | `0x6553e4` |
| `Load` | `FxInfoManager_c` | `0x65a3c8` |
| `LoadPedData` | `CPedType` | `0x6c02cc` |
| `LoadFromFile` | `CWidgetListShop` | `0x47b854` |
| `Load` | `FxInterpInfo32_c` | `0x65b1d4` |
| `LoadPathHeader` | `CFileLoader` | `0x65565c` |
| `LoadTimeObject` | `CFileLoader` | `0x654970` |
| `LoadObjectInstance` | `CFileLoader` | `0x5d206c` |
| `LoadCarGenerator` | `CFileLoader` | `0x656ea8` |
| `Load` | `FxInterpInfoFloat_c` | `0x65ad7c` |
| `WaterLevelInitialise` | `CWaterLevel` | `0x7b8688` |
| `ReadAnimAssociationDefinitions` | `CAnimManager` | `0x660cc4` |
| `ReloadPaths` | `CFileLoader` | `0x656344` |
| `LoadAnimatedClumpObject` | `CFileLoader` | `0x654d14` |
| `LoadPedStats` | `CPedStats` | `0x6605f8` |
| `Load2dEffect` | `CFileLoader` | `0x65598c` |
| `LoadWeaponObject` | `CFileLoader` | `0x654b80` |
| `LoadFxProject` | `FxManager_c` | `0x659658` |
| `LoadMeleeData` | `CTaskSimpleFight` | `0x65ef0c` |
| `LoadDecisionMaker` | `CDecisionMakerTypesFileLoader` | `0x6ba844` |
| `LoadFurniture` | `FurnitureManager_c` | `0x661f94` |
| `LoadSurfaceInfos` | `SurfaceInfos_c` | `0x5fff7c` |
| `Init` | `CGridRef` | `0x7d27b8` |
| `LoadPedPathNode` | `CFileLoader` | `0x655694` |
| `ReadPlayerCoordsFile` | `—` | `0x65f48c` |
| `LoadDataFile` | `ProcObjectMan_c` | `0x64049c` |
| `InitShaderCache` | `—` | `0x3547f8` |
| `ReadMetFile` | `—` | `0x7cb988` |
| `LoadFxSystemBP` | `FxManager_c` | `0x659890` |
| `LoadFromFile` | `CTouchInterface` | `0x46c274` |
| `Load` | `FxEmitterBP_c` | `0x659eec` |
| `ProcessShaderCache` | `—` | `0x468158` |
| `Initialise` | `CPopCycle` | `0x65dd5c` |
| `Initialise` | `CObjectData` | `0x6536ac` |
| `Load` | `FxPrimBP_c` | `0x659fb8` |
| `LoadActionReactionStats` | `CStats` | `0x5fab1c` |
| `RegisterRecordingFile` | `CVehicleRecording` | `0x4ec59c` |
| `LoadPathSplines` | `CCamera` | `0x64dc14` |
| `LoadCarPathNode` | `CFileLoader` | `0x6557f8` |
| `LoadVehicleUpgrades` | `CVehicleModelInfo` | `0x6582f8` |
| `LoadStuntJump` | `CFileLoader` | `0x656f2c` |
| `LoadCdDirectory` | `CStreaming` | `0x6578fc` |
| `LoadPickup` | `CFileLoader` | `0x656e14` |
| `Initialise` | `CTimeCycle` | `0x65d4a0` |
| `LoadZone` | `CFileLoader` | `0x656794` |
| `RenderSplash` | `CLoadingScreen` | `0x6203fc` |
| `jinit_memory_mgr` | `—` | `0x672180` |
| `LoadOcclusionVolume` | `CFileLoader` | `0x65696c` |
| `LoadScene` | `CFileLoader` | `0x653dbc` |
| `ReadAndInterpretTrackFile` | `CTrain` | `0x7a01e4` |
| `Load` | `FxSystemBP_c` | `0x659940` |
| `LoadTimeCyclesModifier` | `CFileLoader` | `0x657000` |
| `LoadVehicleColours` | `CVehicleModelInfo` | `0x657d10` |
| `LoadEventIndices` | `CDecisionMakerTypes` | `0x660ba4` |
| `LoadCullZone` | `CFileLoader` | `0x656840` |
| `LoadIniFile` | `CIniFile` | `0x5d70fc` |
| `LoadMappingsFromDisk` | `CHIDKeyboard` | `0x451250` |
| `LoadStatUpdateConditions` | `CStats` | `0x5fabf0` |
| `LoadVehicleObject` | `CFileLoader` | `0x654ea4` |
| `LoadCutsceneData_preload` | `CCutsceneMgr` | `0x64e744` |
| `LoadFontValues` | `CFont` | `0x7cc540` |
| `LoadAudioZone` | `CFileLoader` | `0x656a84` |
| `LoadGarage` | `CFileLoader` | `0x656d64` |
| `Load` | `FxInterpInfoU255_c` | `0x65afa4` |
| `Load` | `FxInterpInfo255_c` | `0x65b418` |
| `LoadObject` | `CFileLoader` | `0x6547bc` |
| `LoadSurfaceAudioInfos` | `SurfaceInfos_c` | `0x600588` |
| `LoadHandlingData` | `cHandlingDataMgr` | `0x65f898` |
| `LoadTXDParent` | `CFileLoader` | `0x656280` |
| `LoadClumpObject` | `CFileLoader` | `0x654c54` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `sscanf` | `<EXTERNAL>` | `0xe3e168` | `0x31cbdc` | No | Yes | sscanf |

## Reference Graph

**Incoming:** 196 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x35488c` | InitShaderCache | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46c450` | CTouchInterface::LoadFromFile | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46c744` | CTouchInterface::LoadFromFile | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d716c` | CIniFile::LoadIniFile | CIniFile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d71ac` | CIniFile::LoadIniFile | CIniFile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fab90` | CStats::LoadActionReactionStats | CStats | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fac98` | CStats::LoadStatUpdateConditions | CStats | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64dd20` | CCamera::LoadPathSplines | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6597a0` | FxManager_c::LoadFxProject | FxManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x659830` | FxManager_c::LoadFxProject | FxManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6597d4` | FxManager_c::LoadFxProject | FxManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6599b4` | FxSystemBP_c::Load | FxSystemBP_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6599dc` | FxSystemBP_c::Load | FxSystemBP_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x659a10` | FxSystemBP_c::Load | FxSystemBP_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x659a44` | FxSystemBP_c::Load | FxSystemBP_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x659a68` | FxSystemBP_c::Load | FxSystemBP_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x659a98` | FxSystemBP_c::Load | FxSystemBP_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x659ac8` | FxSystemBP_c::Load | FxSystemBP_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x659b14` | FxSystemBP_c::Load | FxSystemBP_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x659b50` | FxSystemBP_c::Load | FxSystemBP_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x659bb8` | FxSystemBP_c::Load | FxSystemBP_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x659ca8` | FxSystemBP_c::Load | FxSystemBP_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x659cd8` | FxSystemBP_c::Load | FxSystemBP_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x662020` | FurnitureManager_c::LoadFurniture | FurnitureManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66207c` | FurnitureManager_c::LoadFurniture | FurnitureManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6620f4` | FurnitureManager_c::LoadFurniture | FurnitureManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x662144` | FurnitureManager_c::LoadFurniture | FurnitureManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6722b0` | jinit_memory_mgr | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c0368` | CPedType::LoadPedData | CPedType | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b8880` | CWaterLevel::WaterLevelInitialise | CWaterLevel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b892c` | CWaterLevel::WaterLevelInitialise | CWaterLevel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b8aac` | CWaterLevel::WaterLevelInitialise | CWaterLevel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d2854` | CGridRef::Init | CGridRef | UNCONDITIONAL_CALL | Yes | Yes |
| `0x451314` | CHIDKeyboard::LoadMappingsFromDisk | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x468210` | ProcessShaderCache | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47ba20` | CWidgetListShop::LoadFromFile | CWidgetListShop | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ec5c0` | CVehicleRecording::RegisterRecordingFile | CVehicleRecording | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ec5d8` | CVehicleRecording::RegisterRecordingFile | CVehicleRecording | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d20cc` | CFileLoader::LoadObjectInstance | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60061c` | SurfaceInfos_c::LoadSurfaceAudioInfos | SurfaceInfos_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ffe68` | SurfaceInfos_c::LoadAdhesiveLimits | SurfaceInfos_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ffed4` | SurfaceInfos_c::LoadAdhesiveLimits | SurfaceInfos_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x600114` | SurfaceInfos_c::LoadSurfaceInfos | SurfaceInfos_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6204e4` | CLoadingScreen::RenderSplash | CLoadingScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64058c` | ProcObjectMan_c::LoadDataFile | ProcObjectMan_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6538a0` | CObjectData::Initialise | CObjectData | UNCONDITIONAL_CALL | Yes | Yes |
| `0x657abc` | CStreaming::LoadCdDirectory | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x657f5c` | CVehicleModelInfo::LoadVehicleColours | CVehicleModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x658134` | CVehicleModelInfo::LoadVehicleColours | CVehicleModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x658228` | CVehicleModelInfo::LoadVehicleColours | CVehicleModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x658518` | CVehicleModelInfo::LoadVehicleUpgrades | CVehicleModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6547f8` | CFileLoader::LoadObject | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x654830` | CFileLoader::LoadObject | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6548e4` | CFileLoader::LoadObject | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6549bc` | CFileLoader::LoadTimeObject | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6549f4` | CFileLoader::LoadTimeObject | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x654acc` | CFileLoader::LoadTimeObject | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x654bbc` | CFileLoader::LoadWeaponObject | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x654c8c` | CFileLoader::LoadClumpObject | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x654d70` | CFileLoader::LoadAnimatedClumpObject | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x654f74` | CFileLoader::LoadVehicleObject | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65546c` | CFileLoader::LoadPedObject | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x655680` | CFileLoader::LoadPathHeader | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x655704` | CFileLoader::LoadPedPathNode | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x655870` | CFileLoader::LoadCarPathNode | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6559dc` | CFileLoader::Load2dEffect | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6562ac` | CFileLoader::LoadTXDParent | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x656450` | CFileLoader::ReloadPaths | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6567f0` | CFileLoader::LoadZone | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6568c0` | CFileLoader::LoadCullZone | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x656930` | CFileLoader::LoadCullZone | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6569c8` | CFileLoader::LoadOcclusionVolume | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x656ad8` | CFileLoader::LoadAudioZone | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x656b38` | CFileLoader::LoadAudioZone | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x656c14` | CFileLoader::LoadEntryExit | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x656dc0` | CFileLoader::LoadGarage | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x656e38` | CFileLoader::LoadPickup | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x656f04` | CFileLoader::LoadCarGenerator | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x656f94` | CFileLoader::LoadStuntJump | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x657060` | CFileLoader::LoadTimeCyclesModifier | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6598e0` | FxManager_c::LoadFxSystemBP | FxManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x659f48` | FxEmitterBP_c::Load | FxEmitterBP_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x659f78` | FxEmitterBP_c::Load | FxEmitterBP_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65a014` | FxPrimBP_c::Load | FxPrimBP_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65a03c` | FxPrimBP_c::Load | FxPrimBP_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65a0a4` | FxPrimBP_c::Load | FxPrimBP_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65a278` | FxPrimBP_c::Load | FxPrimBP_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65a2ac` | FxPrimBP_c::Load | FxPrimBP_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65a2d0` | FxPrimBP_c::Load | FxPrimBP_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65a2f4` | FxPrimBP_c::Load | FxPrimBP_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65a320` | FxPrimBP_c::Load | FxPrimBP_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65a34c` | FxPrimBP_c::Load | FxPrimBP_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65a378` | FxPrimBP_c::Load | FxPrimBP_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65a438` | FxInfoManager_c::Load | FxInfoManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65a4b8` | FxInfoManager_c::Load | FxInfoManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65a75c` | FxInfoManager_c::Load | FxInfoManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65a7dc` | FxInfoManager_c::Load | FxInfoManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65a814` | FxInfoManager_c::Load | FxInfoManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65a84c` | FxInfoManager_c::Load | FxInfoManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65a884` | FxInfoManager_c::Load | FxInfoManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65a8bc` | FxInfoManager_c::Load | FxInfoManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65a8f4` | FxInfoManager_c::Load | FxInfoManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65a92c` | FxInfoManager_c::Load | FxInfoManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65a964` | FxInfoManager_c::Load | FxInfoManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65a99c` | FxInfoManager_c::Load | FxInfoManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65a9d4` | FxInfoManager_c::Load | FxInfoManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65aa0c` | FxInfoManager_c::Load | FxInfoManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65aa44` | FxInfoManager_c::Load | FxInfoManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65aa7c` | FxInfoManager_c::Load | FxInfoManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65aab4` | FxInfoManager_c::Load | FxInfoManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65aaec` | FxInfoManager_c::Load | FxInfoManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65ab24` | FxInfoManager_c::Load | FxInfoManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65ab5c` | FxInfoManager_c::Load | FxInfoManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65ab94` | FxInfoManager_c::Load | FxInfoManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65abcc` | FxInfoManager_c::Load | FxInfoManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65ac04` | FxInfoManager_c::Load | FxInfoManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65ac3c` | FxInfoManager_c::Load | FxInfoManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65ac74` | FxInfoManager_c::Load | FxInfoManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65ae04` | FxInterpInfoFloat_c::Load | FxInterpInfoFloat_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65ae24` | FxInterpInfoFloat_c::Load | FxInterpInfoFloat_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65ae48` | FxInterpInfoFloat_c::Load | FxInterpInfoFloat_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65ae74` | FxInterpInfoFloat_c::Load | FxInterpInfoFloat_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65aee4` | FxInterpInfoFloat_c::Load | FxInterpInfoFloat_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65af08` | FxInterpInfoFloat_c::Load | FxInterpInfoFloat_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65af44` | FxInterpInfoFloat_c::Load | FxInterpInfoFloat_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65b02c` | FxInterpInfoU255_c::Load | FxInterpInfoU255_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65b04c` | FxInterpInfoU255_c::Load | FxInterpInfoU255_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65b070` | FxInterpInfoU255_c::Load | FxInterpInfoU255_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65b09c` | FxInterpInfoU255_c::Load | FxInterpInfoU255_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65b108` | FxInterpInfoU255_c::Load | FxInterpInfoU255_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65b12c` | FxInterpInfoU255_c::Load | FxInterpInfoU255_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65b164` | FxInterpInfoU255_c::Load | FxInterpInfoU255_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65b268` | FxInterpInfo32_c::Load | FxInterpInfo32_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65b288` | FxInterpInfo32_c::Load | FxInterpInfo32_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65b2ac` | FxInterpInfo32_c::Load | FxInterpInfo32_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65b2d8` | FxInterpInfo32_c::Load | FxInterpInfo32_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65b344` | FxInterpInfo32_c::Load | FxInterpInfo32_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65b368` | FxInterpInfo32_c::Load | FxInterpInfo32_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65b3a0` | FxInterpInfo32_c::Load | FxInterpInfo32_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65b4a0` | FxInterpInfo255_c::Load | FxInterpInfo255_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65b4c0` | FxInterpInfo255_c::Load | FxInterpInfo255_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65b4e4` | FxInterpInfo255_c::Load | FxInterpInfo255_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65b510` | FxInterpInfo255_c::Load | FxInterpInfo255_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65b57c` | FxInterpInfo255_c::Load | FxInterpInfo255_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65b5a0` | FxInterpInfo255_c::Load | FxInterpInfo255_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65b5d8` | FxInterpInfo255_c::Load | FxInterpInfo255_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65d704` | CTimeCycle::Initialise | CTimeCycle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65dc00` | CTimeCycle::Initialise | CTimeCycle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65dea8` | CPopCycle::Initialise | CPopCycle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66069c` | CPedStats::LoadPedStats | CPedStats | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65f0b4` | CTaskSimpleFight::LoadMeleeData | CTaskSimpleFight | UNCONDITIONAL_CALL | Yes | Yes |
| `0x660d6c` | CAnimManager::ReadAnimAssociationDefinitions | CAnimManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x660db8` | CAnimManager::ReadAnimAssociationDefinitions | CAnimManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65f4d8` | ReadPlayerCoordsFile | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x660c54` | CDecisionMakerTypes::LoadEventIndices | CDecisionMakerTypes | UNCONDITIONAL_CALL | Yes | Yes |
| `0x660fc4` | CWeaponInfo::LoadWeaponData | CWeaponInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x661020` | CWeaponInfo::LoadWeaponData | CWeaponInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6611a0` | CWeaponInfo::LoadWeaponData | CWeaponInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66123c` | CWeaponInfo::LoadWeaponData | CWeaponInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bad8c` | CDecisionMakerTypesFileLoader::LoadDecisionMaker | CDecisionMakerTypesFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a0320` | CTrain::ReadAndInterpretTrackFile | CTrain | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a043c` | CTrain::ReadAndInterpretTrackFile | CTrain | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7cbaac` | ReadMetFile | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7cc5e4` | CFont::LoadFontValues | CFont | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7cc65c` | CFont::LoadFontValues | CFont | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7cc694` | CFont::LoadFontValues | CFont | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7cc6b0` | CFont::LoadFontValues | CFont | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7cc6d0` | CFont::LoadFontValues | CFont | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7cc74c` | CFont::LoadFontValues | CFont | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6541dc` | CFileLoader::LoadScene | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65431c` | CFileLoader::LoadScene | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6542c4` | CFileLoader::LoadScene | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65fef8` | cHandlingDataMgr::LoadHandlingData | cHandlingDataMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65ff10` | cHandlingDataMgr::LoadHandlingData | cHandlingDataMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65f1c0` | CTaskSimpleFight::LoadMeleeData | CTaskSimpleFight | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65f250` | CTaskSimpleFight::LoadMeleeData | CTaskSimpleFight | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65f2b0` | CTaskSimpleFight::LoadMeleeData | CTaskSimpleFight | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65f2e8` | CTaskSimpleFight::LoadMeleeData | CTaskSimpleFight | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65f324` | CTaskSimpleFight::LoadMeleeData | CTaskSimpleFight | UNCONDITIONAL_CALL | Yes | Yes |
| `0x655aa0` | CFileLoader::Load2dEffect | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x655b80` | CFileLoader::Load2dEffect | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x655c54` | CFileLoader::Load2dEffect | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x655ccc` | CFileLoader::Load2dEffect | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x655e48` | CFileLoader::Load2dEffect | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x655fc0` | CFileLoader::Load2dEffect | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x656094` | CFileLoader::Load2dEffect | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x656124` | CFileLoader::Load2dEffect | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x656168` | CFileLoader::Load2dEffect | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6561e8` | CFileLoader::Load2dEffect | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64ecfc` | CCutsceneMgr::LoadCutsceneData_preload | CCutsceneMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64ed68` | CCutsceneMgr::LoadCutsceneData_preload | CCutsceneMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64eddc` | CCutsceneMgr::LoadCutsceneData_preload | CCutsceneMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64efe0` | CCutsceneMgr::LoadCutsceneData_preload | CCutsceneMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64f0a4` | CCutsceneMgr::LoadCutsceneData_preload | CCutsceneMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64f1d8` | CCutsceneMgr::LoadCutsceneData_preload | CCutsceneMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6528e0` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93f000` | — | <EXTERNAL>::sscanf | <EXTERNAL> | DATA | Yes | Yes |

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

