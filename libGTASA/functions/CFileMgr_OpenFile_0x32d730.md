# Function: `OpenFile`

> **Qualified Name:** `CFileMgr::OpenFile`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32d730` |
| **Signature** | `u_native OpenFile(char * pFilename, char * pReadString)` |
| **Return Type** | `typedef u_native ulong` |
| **Namespace** | `CFileMgr` |
| **Class** | `CFileMgr` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32d730` .. `0x32d73f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32d730
 * Qualified namespace: CFileMgr
 * Class / struct (namespace): CFileMgr
 * Signature: u_native OpenFile(char * pFilename, char * pReadString)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: OpenFile @ 0x5d2b74 | CFileMgr
 * TYPE: typedef u_native ulong | typedef u_native ulong
 * TYPE: char * | char
 */

u_native CFileMgr::OpenFile(char *pFilename,char *pReadString)

{
  u_native uVar1;
  
  uVar1 = OpenFile(pFilename,pReadString);
  return uVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32d73c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x5d2b74, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x32d73c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |
| pReadString | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| pFilename | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pReadString | char * | 1 |
| pFilename | char * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| uVar1 | typedef u_native ulong | (register, 0x4000, 8) |
| pFilename | char * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32d730 | — |
| stmt_0 | StmtNode | call | 0x32d73c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x5d2b74, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x32d73c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32d73c | (register, 0x4000, 8) = (ram, 0x5d2b74, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x5d2b74, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x32d73c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32d730\n0x32d73c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32d730 | 0x32d73c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32d730\n0x32d73f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32d730 | 0x32d73f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pReadString | char * |
| parameter | pFilename | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5d2b74, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    OpenFile["OpenFile"]
    LoadWeaponData_caller["LoadWeaponData"]
    LoadWeaponData_caller --> OpenFile
    ReadVideoCardCapsFile_caller["ReadVideoCardCapsFile"]
    ReadVideoCardCapsFile_caller --> OpenFile
    LoadAdhesiveLimits_caller["LoadAdhesiveLimits"]
    LoadAdhesiveLimits_caller --> OpenFile
    ReadDirFile_caller["ReadDirFile"]
    ReadDirFile_caller --> OpenFile
    LoadPedData_caller["LoadPedData"]
    LoadPedData_caller --> OpenFile
    LoadFromFile_caller["LoadFromFile"]
    LoadFromFile_caller --> OpenFile
    ValidateVersion_caller["ValidateVersion"]
    ValidateVersion_caller --> OpenFile
    LoadBankLookupFile_caller["LoadBankLookupFile"]
    LoadBankLookupFile_caller --> OpenFile
    ReadIniFile_caller["ReadIniFile"]
    ReadIniFile_caller --> OpenFile
    LoadCarGroups_caller["LoadCarGroups"]
    LoadCarGroups_caller --> OpenFile
    WaterLevelInitialise_caller["WaterLevelInitialise"]
    WaterLevelInitialise_caller --> OpenFile
    ReadAnimAssociationDefinitions_caller["ReadAnimAssociationDefinitions"]
    ReadAnimAssociationDefinitions_caller --> OpenFile
    ReloadPaths_caller["ReloadPaths"]
    ReloadPaths_caller --> OpenFile
    LoadMissionText_caller["LoadMissionText"]
    LoadMissionText_caller --> OpenFile
    Initialise_caller["Initialise"]
    Initialise_caller --> OpenFile
    Begin_caller["Begin"]
    Begin_caller --> OpenFile
    LoadPedStats_caller["LoadPedStats"]
    LoadPedStats_caller --> OpenFile
    Load_caller["Load"]
    Load_caller --> OpenFile
    Initialise_caller["Initialise"]
    Initialise_caller --> OpenFile
    GetModelInfoIdFile_caller["GetModelInfoIdFile"]
    GetModelInfoIdFile_caller --> OpenFile
    Initialise_caller["Initialise"]
    Initialise_caller --> OpenFile
    LoadPedGroups_caller["LoadPedGroups"]
    LoadPedGroups_caller --> OpenFile
    LoadMissionPackText_caller["LoadMissionPackText"]
    LoadMissionPackText_caller --> OpenFile
    LoadMeleeData_caller["LoadMeleeData"]
    LoadMeleeData_caller --> OpenFile
    Menu_SaveSettings_caller["Menu_SaveSettings"]
    Menu_SaveSettings_caller --> OpenFile
    LoadDecisionMaker_caller["LoadDecisionMaker"]
    LoadDecisionMaker_caller --> OpenFile
    LoadFurniture_caller["LoadFurniture"]
    LoadFurniture_caller --> OpenFile
    LoadSurfaceInfos_caller["LoadSurfaceInfos"]
    LoadSurfaceInfos_caller --> OpenFile
    Init_caller["Init"]
    Init_caller --> OpenFile
    ReadPlayerCoordsFile_caller["ReadPlayerCoordsFile"]
    ReadPlayerCoordsFile_caller --> OpenFile
    OpenFileForWriting_caller["OpenFileForWriting"]
    OpenFileForWriting_caller --> OpenFile
    LoadDataFile_caller["LoadDataFile"]
    LoadDataFile_caller --> OpenFile
    InitShaderCache_caller["InitShaderCache"]
    InitShaderCache_caller --> OpenFile
    ReadMetFile_caller["ReadMetFile"]
    ReadMetFile_caller --> OpenFile
    LoadFromFile_caller["LoadFromFile"]
    LoadFromFile_caller --> OpenFile
    Init_caller["Init"]
    Init_caller --> OpenFile
    CheckMissionPackValidMenu_caller["CheckMissionPackValidMenu"]
    CheckMissionPackValidMenu_caller --> OpenFile
    ProcessShaderCache_caller["ProcessShaderCache"]
    ProcessShaderCache_caller --> OpenFile
    Initialise_caller["Initialise"]
    Initialise_caller --> OpenFile
    LoadPlatecharsetDat_caller["LoadPlatecharsetDat"]
    LoadPlatecharsetDat_caller --> OpenFile
    Initialise_caller["Initialise"]
    Initialise_caller --> OpenFile
    LoadActionReactionStats_caller["LoadActionReactionStats"]
    LoadActionReactionStats_caller --> OpenFile
    ProcessMissionPackNewGame_caller["ProcessMissionPackNewGame"]
    ProcessMissionPackNewGame_caller --> OpenFile
    LoadSFXPakLookupFile_caller["LoadSFXPakLookupFile"]
    LoadSFXPakLookupFile_caller --> OpenFile
    GenericLoad_caller["GenericLoad"]
    GenericLoad_caller --> OpenFile
    LoadCutsceneData_postload_caller["LoadCutsceneData_postload"]
    LoadCutsceneData_postload_caller --> OpenFile
    LoadVehicleUpgrades_caller["LoadVehicleUpgrades"]
    LoadVehicleUpgrades_caller --> OpenFile
    LoadCollisionFile_caller["LoadCollisionFile"]
    LoadCollisionFile_caller --> OpenFile
    GenericSave_caller["GenericSave"]
    GenericSave_caller --> OpenFile
    LoadStats_caller["LoadStats"]
    LoadStats_caller --> OpenFile
    DeleteSlot_caller["DeleteSlot"]
    DeleteSlot_caller --> OpenFile
    LoadCdDirectory_caller["LoadCdDirectory"]
    LoadCdDirectory_caller --> OpenFile
    Initialise_caller["Initialise"]
    Initialise_caller --> OpenFile
    PopulateSlotInfo_caller["PopulateSlotInfo"]
    PopulateSlotInfo_caller --> OpenFile
    LoadClothesFile_caller["LoadClothesFile"]
    LoadClothesFile_caller --> OpenFile
    OpenFileForReading_caller["OpenFileForReading"]
    OpenFileForReading_caller --> OpenFile
    startCache_caller["startCache"]
    startCache_caller --> OpenFile
    LoadPrices_caller["LoadPrices"]
    LoadPrices_caller --> OpenFile
    LoadShop_caller["LoadShop"]
    LoadShop_caller --> OpenFile
    Menu_PopulateSaves_caller["Menu_PopulateSaves"]
    Menu_PopulateSaves_caller --> OpenFile
    LoadMissionScript_caller["LoadMissionScript"]
    LoadMissionScript_caller --> OpenFile
    LoadScene_caller["LoadScene"]
    LoadScene_caller --> OpenFile
    LoadBankSlotFile_caller["LoadBankSlotFile"]
    LoadBankSlotFile_caller --> OpenFile
    LoadLevel_caller["LoadLevel"]
    LoadLevel_caller --> OpenFile
    Init_caller["Init"]
    Init_caller --> OpenFile
    LoadVehicleColours_caller["LoadVehicleColours"]
    LoadVehicleColours_caller --> OpenFile
    LoadEventIndices_caller["LoadEventIndices"]
    LoadEventIndices_caller --> OpenFile
    OpenFile_callee["OpenFile"]
    OpenFile -->|"call"| OpenFile_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `LoadWeaponData` | `CWeaponInfo` | `0x660ea8` |
| `ReadVideoCardCapsFile` | `—` | `0x7f84e4` |
| `LoadAdhesiveLimits` | `SurfaceInfos_c` | `0x5ffdb8` |
| `ReadDirFile` | `CDirectory` | `0x5ca174` |
| `LoadPedData` | `CPedType` | `0x6c02cc` |
| `LoadFromFile` | `CWidgetListShop` | `0x47b854` |
| `ValidateVersion` | `—` | `0x65b85c` |
| `LoadBankLookupFile` | `CAEBankLoader` | `0x437440` |
| `ReadIniFile` | `CStreaming` | `0x65ec48` |
| `LoadCarGroups` | `CPopulation` | `0x66191c` |
| `WaterLevelInitialise` | `CWaterLevel` | `0x7b8688` |
| `ReadAnimAssociationDefinitions` | `CAnimManager` | `0x660cc4` |
| `ReloadPaths` | `CFileLoader` | `0x656344` |
| `LoadMissionText` | `CText` | `0x76dfe4` |
| `Initialise` | `CAudioEngine` | `0x6586f4` |
| `Begin` | `CModelInfoAccelerator` | `0x55d3fc` |
| `LoadPedStats` | `CPedStats` | `0x6605f8` |
| `Load` | `CText` | `0x76d5f4` |
| `Initialise` | `CAEMP3TrackLoader` | `0x439650` |
| `GetModelInfoIdFile` | `CModelInfoAccelerator` | `0x55d1f4` |
| `Initialise` | `CAEMP3BankLoader` | `0x437bd0` |
| `LoadPedGroups` | `CPopulation` | `0x661674` |
| `LoadMissionPackText` | `CText` | `0x76dd1c` |
| `LoadMeleeData` | `CTaskSimpleFight` | `0x65ef0c` |
| `Menu_SaveSettings` | `—` | `0x467cc4` |
| `LoadDecisionMaker` | `CDecisionMakerTypesFileLoader` | `0x6ba844` |
| `LoadFurniture` | `FurnitureManager_c` | `0x661f94` |
| `LoadSurfaceInfos` | `SurfaceInfos_c` | `0x5fff7c` |
| `Init` | `CGridRef` | `0x7d27b8` |
| `ReadPlayerCoordsFile` | `—` | `0x65f48c` |
| `OpenFileForWriting` | `CGenericGameStorage` | `0x6747bc` |
| `LoadDataFile` | `ProcObjectMan_c` | `0x64049c` |
| `InitShaderCache` | `—` | `0x3547f8` |
| `ReadMetFile` | `—` | `0x7cb988` |
| `LoadFromFile` | `CTouchInterface` | `0x46c274` |
| `Init` | `CTheScripts` | `0x4f2ab0` |
| `CheckMissionPackValidMenu` | `CMenuManager` | `0x61bd88` |
| `ProcessShaderCache` | `—` | `0x468158` |
| `Initialise` | `CPopCycle` | `0x65dd5c` |
| `LoadPlatecharsetDat` | `CCustomCarPlateMgr` | `0x7c8d58` |
| `Initialise` | `CObjectData` | `0x6536ac` |
| `LoadActionReactionStats` | `CStats` | `0x5fab1c` |
| `ProcessMissionPackNewGame` | `CMenuManager` | `0x61baf0` |
| `LoadSFXPakLookupFile` | `CAEBankLoader` | `0x437528` |
| `GenericLoad` | `CGenericGameStorage` | `0x674a40` |
| `LoadCutsceneData_postload` | `CCutsceneMgr` | `0x64f3e8` |
| `LoadVehicleUpgrades` | `CVehicleModelInfo` | `0x6582f8` |
| `LoadCollisionFile` | `CFileLoader` | `0x6522dc` |
| `GenericSave` | `CGenericGameStorage` | `0x6743a4` |
| `LoadStats` | `CShopping` | `0x52e06c` |
| `DeleteSlot` | `C_PcSave` | `0x6d4708` |
| `LoadCdDirectory` | `CStreaming` | `0x6578fc` |
| `Initialise` | `CTimeCycle` | `0x65d4a0` |
| `PopulateSlotInfo` | `C_PcSave` | `0x6d44e8` |
| `LoadClothesFile` | `CClothes` | `0x6413a8` |
| `OpenFileForReading` | `CGenericGameStorage` | `0x674efc` |
| `startCache` | `CColAccel` | `0x6511e0` |
| `LoadPrices` | `CShopping` | `0x52e6c0` |
| `LoadShop` | `CShopping` | `0x52eb04` |
| `Menu_PopulateSaves` | `—` | `0x4684f0` |
| `LoadMissionScript` | `—` | `0x51a5bc` |
| `LoadScene` | `CFileLoader` | `0x653dbc` |
| `LoadBankSlotFile` | `CAEBankLoader` | `0x437334` |
| `LoadLevel` | `CFileLoader` | `0x651cec` |
| `Init` | `CRoadBlocks` | `0x4ed354` |
| `LoadVehicleColours` | `CVehicleModelInfo` | `0x657d10` |
| `LoadEventIndices` | `CDecisionMakerTypes` | `0x660ba4` |
| `LoadIniFile` | `CIniFile` | `0x5d70fc` |
| `LoadMappingsFromDisk` | `CHIDKeyboard` | `0x451250` |
| `LoadStatUpdateConditions` | `CStats` | `0x5fabf0` |
| `Menu_LoadSettings` | `—` | `0x467da0` |
| `ProcessCommands1000To1099` | `CRunningScript` | `0x51a780` |
| `LoadObjectTypes` | `CFileLoader` | `0x6525ac` |
| `LoadFontValues` | `CFont` | `0x7cc540` |
| `LoadSurfaceAudioInfos` | `SurfaceInfos_c` | `0x600588` |
| `LoadHandlingData` | `cHandlingDataMgr` | `0x65f898` |
| `ProcessFileActions` | `CMenuManager` | `0x616bd8` |
| `JPegCompressScreenToFile` | `—` | `0x673e9c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `OpenFile` | `CFileMgr` | `0x5d2b74` | `0x32d73c` | No | No |  |

## Reference Graph

**Incoming:** 83 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x354838` | InitShaderCache | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46c2dc` | CTouchInterface::LoadFromFile | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ed390` | CRoadBlocks::Init | CRoadBlocks | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51a63c` | LoadMissionScript | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x540728` | OpenFile | — | UNCONDITIONAL_JUMP | No | Yes |
| `0x5d712c` | CIniFile::LoadIniFile | CIniFile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fab5c` | CStats::LoadActionReactionStats | CStats | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fac3c` | CStats::LoadStatUpdateConditions | CStats | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6512b4` | CColAccel::startCache | CColAccel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65880c` | CAudioEngine::Initialise | CAudioEngine | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65b890` | ValidateVersion | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x661fd4` | FurnitureManager_c::LoadFurniture | FurnitureManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6743e4` | CGenericGameStorage::GenericSave | CGenericGameStorage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c030c` | CPedType::LoadPedData | CPedType | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b8750` | CWaterLevel::WaterLevelInitialise | CWaterLevel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d2804` | CGridRef::Init | CGridRef | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43735c` | CAEBankLoader::LoadBankSlotFile | CAEBankLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x437468` | CAEBankLoader::LoadBankLookupFile | CAEBankLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x437550` | CAEBankLoader::LoadSFXPakLookupFile | CAEBankLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x437df8` | CAEMP3BankLoader::Initialise | CAEMP3BankLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4396f8` | CAEMP3TrackLoader::Initialise | CAEMP3TrackLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4512ac` | CHIDKeyboard::LoadMappingsFromDisk | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x467ce4` | Menu_SaveSettings | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x467dc4` | Menu_LoadSettings | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4681b4` | ProcessShaderCache | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4685e0` | Menu_PopulateSaves | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47b910` | CWidgetListShop::LoadFromFile | CWidgetListShop | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f2cd4` | CTheScripts::Init | CTheScripts | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f2d48` | CTheScripts::Init | CTheScripts | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52e09c` | CShopping::LoadStats | CShopping | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52e75c` | CShopping::LoadPrices | CShopping | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52eb88` | CShopping::LoadShop | CShopping | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55d214` | CModelInfoAccelerator::GetModelInfoIdFile | CModelInfoAccelerator | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55d440` | CModelInfoAccelerator::Begin | CModelInfoAccelerator | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ca1a8` | CDirectory::ReadDirFile | CDirectory | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6005c8` | SurfaceInfos_c::LoadSurfaceAudioInfos | SurfaceInfos_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ffe08` | SurfaceInfos_c::LoadAdhesiveLimits | SurfaceInfos_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fffc4` | SurfaceInfos_c::LoadSurfaceInfos | SurfaceInfos_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x616d14` | CMenuManager::ProcessFileActions | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61bbf0` | CMenuManager::ProcessMissionPackNewGame | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61bdd0` | CMenuManager::CheckMissionPackValidMenu | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61bdf4` | CMenuManager::CheckMissionPackValidMenu | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6404ec` | ProcObjectMan_c::LoadDataFile | ProcObjectMan_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6413e4` | CClothes::LoadClothesFile | CClothes | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64f56c` | CCutsceneMgr::LoadCutsceneData_postload | CCutsceneMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x651d40` | CFileLoader::LoadLevel | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x652314` | CFileLoader::LoadCollisionFile | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6525e4` | CFileLoader::LoadObjectTypes | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x653790` | CObjectData::Initialise | CObjectData | UNCONDITIONAL_CALL | Yes | Yes |
| `0x653e04` | CFileLoader::LoadScene | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65792c` | CStreaming::LoadCdDirectory | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x657d50` | CVehicleModelInfo::LoadVehicleColours | CVehicleModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x658328` | CVehicleModelInfo::LoadVehicleUpgrades | CVehicleModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x656368` | CFileLoader::ReloadPaths | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65d4f4` | CTimeCycle::Initialise | CTimeCycle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65db48` | CTimeCycle::Initialise | CTimeCycle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65dd9c` | CPopCycle::Initialise | CPopCycle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65f8d8` | cHandlingDataMgr::LoadHandlingData | cHandlingDataMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x660634` | CPedStats::LoadPedStats | CPedStats | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65ec74` | CStreaming::ReadIniFile | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65f01c` | CTaskSimpleFight::LoadMeleeData | CTaskSimpleFight | UNCONDITIONAL_CALL | Yes | Yes |
| `0x660d08` | CAnimManager::ReadAnimAssociationDefinitions | CAnimManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65f4ac` | ReadPlayerCoordsFile | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x660c10` | CDecisionMakerTypes::LoadEventIndices | CDecisionMakerTypes | UNCONDITIONAL_CALL | Yes | Yes |
| `0x660eec` | CWeaponInfo::LoadWeaponData | CWeaponInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6616c4` | CPopulation::LoadPedGroups | CPopulation | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66196c` | CPopulation::LoadCarGroups | CPopulation | UNCONDITIONAL_CALL | Yes | Yes |
| `0x673ec0` | JPegCompressScreenToFile | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6747d8` | CGenericGameStorage::OpenFileForWriting | CGenericGameStorage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x674ab4` | CGenericGameStorage::GenericLoad | CGenericGameStorage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x674fc4` | CGenericGameStorage::OpenFileForReading | CGenericGameStorage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ba890` | CDecisionMakerTypesFileLoader::LoadDecisionMaker | CDecisionMakerTypesFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d45d4` | C_PcSave::PopulateSlotInfo | C_PcSave | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d47cc` | C_PcSave::DeleteSlot | C_PcSave | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76d6f4` | CText::Load | CText | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76ddc0` | CText::LoadMissionPackText | CText | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76e1bc` | CText::LoadMissionText | CText | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c8d98` | CCustomCarPlateMgr::LoadPlatecharsetDat | CCustomCarPlateMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7cb9cc` | ReadMetFile | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7cc588` | CFont::LoadFontValues | CFont | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f852c` | ReadVideoCardCapsFile | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51ac98` | CRunningScript::ProcessCommands1000To1099 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51ad3c` | CRunningScript::ProcessCommands1000To1099 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x947000` | — | CFileMgr::OpenFile | CFileMgr | DATA | Yes | Yes |

## Class Context: `CFileMgr`

```mermaid
classDiagram
    class CFileMgr {
        undefined ?
        SetDir()
        Write()
        ReadBytes()
        SetDirMyDocuments()
        Initialise()
    }
    note "No inheritance relations found"
```

