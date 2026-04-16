# Function: `CloseFile`

> **Qualified Name:** `CFileMgr::CloseFile`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32f800` |
| **Signature** | `int32 CloseFile(u_native id)` |
| **Return Type** | `typedef int32 sdword` |
| **Namespace** | `CFileMgr` |
| **Class** | `CFileMgr` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32f800` .. `0x32f80f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32f800
 * Qualified namespace: CFileMgr
 * Class / struct (namespace): CFileMgr
 * Signature: int32 CloseFile(u_native id)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CloseFile @ 0x5d2f4c | CFileMgr
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: typedef u_native ulong | typedef u_native ulong
 */

int32 CFileMgr::CloseFile(u_native id)

{
  int32 iVar1;
  
  iVar1 = CloseFile(id);
  return iVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32f80c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x5d2f4c, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32f80c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x32f80c` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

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
| id | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| id | typedef u_native ulong | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar1 | typedef int32 sdword | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32f800 | — |
| stmt_0 | StmtNode | call | 0x32f80c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x5d2f4c, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32f80c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x32f80c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32f80c | (register, 0x4000, 4) = (ram, 0x5d2f4c, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x5d2f4c, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32f80c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x32f80c | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32f800\n0x32f80c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32f800 | 0x32f80c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32f800\n0x32f80f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32f800 | 0x32f80f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | id | typedef u_native ulong |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5d2f4c, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    CloseFile["CloseFile"]
    endCache_caller["endCache"]
    endCache_caller --> CloseFile
    LoadWeaponData_caller["LoadWeaponData"]
    LoadWeaponData_caller --> CloseFile
    ReadVideoCardCapsFile_caller["ReadVideoCardCapsFile"]
    ReadVideoCardCapsFile_caller --> CloseFile
    LoadAdhesiveLimits_caller["LoadAdhesiveLimits"]
    LoadAdhesiveLimits_caller --> CloseFile
    RestoreDefaults_caller["RestoreDefaults"]
    RestoreDefaults_caller --> CloseFile
    ReadDirFile_caller["ReadDirFile"]
    ReadDirFile_caller --> CloseFile
    LoadPedData_caller["LoadPedData"]
    LoadPedData_caller --> CloseFile
    SaveMappingsToDisk_caller["SaveMappingsToDisk"]
    SaveMappingsToDisk_caller --> CloseFile
    LoadFromFile_caller["LoadFromFile"]
    LoadFromFile_caller --> CloseFile
    EndOfLoadPhase_caller["EndOfLoadPhase"]
    EndOfLoadPhase_caller --> CloseFile
    ValidateVersion_caller["ValidateVersion"]
    ValidateVersion_caller --> CloseFile
    LoadBankLookupFile_caller["LoadBankLookupFile"]
    LoadBankLookupFile_caller --> CloseFile
    ReadIniFile_caller["ReadIniFile"]
    ReadIniFile_caller --> CloseFile
    LoadCarGroups_caller["LoadCarGroups"]
    LoadCarGroups_caller --> CloseFile
    WaterLevelInitialise_caller["WaterLevelInitialise"]
    WaterLevelInitialise_caller --> CloseFile
    ReadAnimAssociationDefinitions_caller["ReadAnimAssociationDefinitions"]
    ReadAnimAssociationDefinitions_caller --> CloseFile
    ReloadPaths_caller["ReloadPaths"]
    ReloadPaths_caller --> CloseFile
    LoadMissionText_caller["LoadMissionText"]
    LoadMissionText_caller --> CloseFile
    Initialise_caller["Initialise"]
    Initialise_caller --> CloseFile
    LoadPedStats_caller["LoadPedStats"]
    LoadPedStats_caller --> CloseFile
    Load_caller["Load"]
    Load_caller --> CloseFile
    Begin_caller["Begin"]
    Begin_caller --> CloseFile
    GetModelInfoIdFile_caller["GetModelInfoIdFile"]
    GetModelInfoIdFile_caller --> CloseFile
    LoadPedGroups_caller["LoadPedGroups"]
    LoadPedGroups_caller --> CloseFile
    CloseFile_caller["CloseFile"]
    CloseFile_caller --> CloseFile
    _CAEMP3TrackLoader_caller["~CAEMP3TrackLoader"]
    _CAEMP3TrackLoader_caller --> CloseFile
    LoadMeleeData_caller["LoadMeleeData"]
    LoadMeleeData_caller --> CloseFile
    Menu_SaveSettings_caller["Menu_SaveSettings"]
    Menu_SaveSettings_caller --> CloseFile
    LoadDecisionMaker_caller["LoadDecisionMaker"]
    LoadDecisionMaker_caller --> CloseFile
    LoadWorkBuffer_caller["LoadWorkBuffer"]
    LoadWorkBuffer_caller --> CloseFile
    LoadFurniture_caller["LoadFurniture"]
    LoadFurniture_caller --> CloseFile
    WriteDirFile_caller["WriteDirFile"]
    WriteDirFile_caller --> CloseFile
    LoadSurfaceInfos_caller["LoadSurfaceInfos"]
    LoadSurfaceInfos_caller --> CloseFile
    Init_caller["Init"]
    Init_caller --> CloseFile
    SaveWorkBuffer_caller["SaveWorkBuffer"]
    SaveWorkBuffer_caller --> CloseFile
    ReadPlayerCoordsFile_caller["ReadPlayerCoordsFile"]
    ReadPlayerCoordsFile_caller --> CloseFile
    LoadDataFile_caller["LoadDataFile"]
    LoadDataFile_caller --> CloseFile
    End_caller["End"]
    End_caller --> CloseFile
    InitShaderCache_caller["InitShaderCache"]
    InitShaderCache_caller --> CloseFile
    ReadMetFile_caller["ReadMetFile"]
    ReadMetFile_caller --> CloseFile
    LoadFromFile_caller["LoadFromFile"]
    LoadFromFile_caller --> CloseFile
    Init_caller["Init"]
    Init_caller --> CloseFile
    CheckMissionPackValidMenu_caller["CheckMissionPackValidMenu"]
    CheckMissionPackValidMenu_caller --> CloseFile
    SaveToDisk_caller["SaveToDisk"]
    SaveToDisk_caller --> CloseFile
    ProcessShaderCache_caller["ProcessShaderCache"]
    ProcessShaderCache_caller --> CloseFile
    Initialise_caller["Initialise"]
    Initialise_caller --> CloseFile
    LoadPlatecharsetDat_caller["LoadPlatecharsetDat"]
    LoadPlatecharsetDat_caller --> CloseFile
    Initialise_caller["Initialise"]
    Initialise_caller --> CloseFile
    LoadActionReactionStats_caller["LoadActionReactionStats"]
    LoadActionReactionStats_caller --> CloseFile
    ProcessMissionPackNewGame_caller["ProcessMissionPackNewGame"]
    ProcessMissionPackNewGame_caller --> CloseFile
    LoadSFXPakLookupFile_caller["LoadSFXPakLookupFile"]
    LoadSFXPakLookupFile_caller --> CloseFile
    GenericLoad_caller["GenericLoad"]
    GenericLoad_caller --> CloseFile
    LoadVehicleUpgrades_caller["LoadVehicleUpgrades"]
    LoadVehicleUpgrades_caller --> CloseFile
    _CAEMP3BankLoader_caller["~CAEMP3BankLoader"]
    _CAEMP3BankLoader_caller --> CloseFile
    LoadCollisionFile_caller["LoadCollisionFile"]
    LoadCollisionFile_caller --> CloseFile
    GenericSave_caller["GenericSave"]
    GenericSave_caller --> CloseFile
    LoadStats_caller["LoadStats"]
    LoadStats_caller --> CloseFile
    DeleteSlot_caller["DeleteSlot"]
    DeleteSlot_caller --> CloseFile
    LoadCdDirectory_caller["LoadCdDirectory"]
    LoadCdDirectory_caller --> CloseFile
    Initialise_caller["Initialise"]
    Initialise_caller --> CloseFile
    PopulateSlotInfo_caller["PopulateSlotInfo"]
    PopulateSlotInfo_caller --> CloseFile
    ParseHeap_caller["ParseHeap"]
    ParseHeap_caller --> CloseFile
    LoadClothesFile_caller["LoadClothesFile"]
    LoadClothesFile_caller --> CloseFile
    startCache_caller["startCache"]
    startCache_caller --> CloseFile
    LoadPrices_caller["LoadPrices"]
    LoadPrices_caller --> CloseFile
    LoadShop_caller["LoadShop"]
    LoadShop_caller --> CloseFile
    Menu_PopulateSaves_caller["Menu_PopulateSaves"]
    Menu_PopulateSaves_caller --> CloseFile
    CloseFile_callee["CloseFile"]
    CloseFile -->|"call"| CloseFile_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `endCache` | `CColAccel` | `0x651534` |
| `LoadWeaponData` | `CWeaponInfo` | `0x660ea8` |
| `ReadVideoCardCapsFile` | `—` | `0x7f84e4` |
| `LoadAdhesiveLimits` | `SurfaceInfos_c` | `0x5ffdb8` |
| `RestoreDefaults` | `CAdjustableHUD` | `0x440af0` |
| `ReadDirFile` | `CDirectory` | `0x5ca174` |
| `LoadPedData` | `CPedType` | `0x6c02cc` |
| `SaveMappingsToDisk` | `CHIDKeyboard` | `0x450fe4` |
| `LoadFromFile` | `CWidgetListShop` | `0x47b854` |
| `EndOfLoadPhase` | `CModelInfoAccelerator` | `0x55d2ac` |
| `ValidateVersion` | `—` | `0x65b85c` |
| `LoadBankLookupFile` | `CAEBankLoader` | `0x437440` |
| `ReadIniFile` | `CStreaming` | `0x65ec48` |
| `LoadCarGroups` | `CPopulation` | `0x66191c` |
| `WaterLevelInitialise` | `CWaterLevel` | `0x7b8688` |
| `ReadAnimAssociationDefinitions` | `CAnimManager` | `0x660cc4` |
| `ReloadPaths` | `CFileLoader` | `0x656344` |
| `LoadMissionText` | `CText` | `0x76dfe4` |
| `Initialise` | `CAudioEngine` | `0x6586f4` |
| `LoadPedStats` | `CPedStats` | `0x6605f8` |
| `Load` | `CText` | `0x76d5f4` |
| `Begin` | `CModelInfoAccelerator` | `0x55d3fc` |
| `GetModelInfoIdFile` | `CModelInfoAccelerator` | `0x55d1f4` |
| `LoadPedGroups` | `CPopulation` | `0x661674` |
| `CloseFile` | `CGenericGameStorage` | `0x674854` |
| `~CAEMP3TrackLoader` | `CAEMP3TrackLoader` | `0x4395f8` |
| `LoadMeleeData` | `CTaskSimpleFight` | `0x65ef0c` |
| `Menu_SaveSettings` | `—` | `0x467cc4` |
| `LoadDecisionMaker` | `CDecisionMakerTypesFileLoader` | `0x6ba844` |
| `LoadWorkBuffer` | `CGenericGameStorage` | `0x675690` |
| `LoadFurniture` | `FurnitureManager_c` | `0x661f94` |
| `WriteDirFile` | `CDirectory` | `0x5ca278` |
| `LoadSurfaceInfos` | `SurfaceInfos_c` | `0x5fff7c` |
| `Init` | `CGridRef` | `0x7d27b8` |
| `SaveWorkBuffer` | `CGenericGameStorage` | `0x6748a8` |
| `ReadPlayerCoordsFile` | `—` | `0x65f48c` |
| `LoadDataFile` | `ProcObjectMan_c` | `0x64049c` |
| `End` | `CModelInfoAccelerator` | `0x55d498` |
| `InitShaderCache` | `—` | `0x3547f8` |
| `ReadMetFile` | `—` | `0x7cb988` |
| `LoadFromFile` | `CTouchInterface` | `0x46c274` |
| `Init` | `CTheScripts` | `0x4f2ab0` |
| `CheckMissionPackValidMenu` | `CMenuManager` | `0x61bd88` |
| `SaveToDisk` | `CAdjustableHUD` | `0x43f8dc` |
| `ProcessShaderCache` | `—` | `0x468158` |
| `Initialise` | `CPopCycle` | `0x65dd5c` |
| `LoadPlatecharsetDat` | `CCustomCarPlateMgr` | `0x7c8d58` |
| `Initialise` | `CObjectData` | `0x6536ac` |
| `LoadActionReactionStats` | `CStats` | `0x5fab1c` |
| `ProcessMissionPackNewGame` | `CMenuManager` | `0x61baf0` |
| `LoadSFXPakLookupFile` | `CAEBankLoader` | `0x437528` |
| `GenericLoad` | `CGenericGameStorage` | `0x674a40` |
| `LoadVehicleUpgrades` | `CVehicleModelInfo` | `0x6582f8` |
| `~CAEMP3BankLoader` | `CAEMP3BankLoader` | `0x437a40` |
| `LoadCollisionFile` | `CFileLoader` | `0x6522dc` |
| `GenericSave` | `CGenericGameStorage` | `0x6743a4` |
| `LoadStats` | `CShopping` | `0x52e06c` |
| `DeleteSlot` | `C_PcSave` | `0x6d4708` |
| `LoadCdDirectory` | `CStreaming` | `0x6578fc` |
| `Initialise` | `CTimeCycle` | `0x65d4a0` |
| `PopulateSlotInfo` | `C_PcSave` | `0x6d44e8` |
| `ParseHeap` | `CMemoryHeap` | `0x7f71b4` |
| `LoadClothesFile` | `CClothes` | `0x6413a8` |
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
| `CheckDataNotCorrupt` | `CGenericGameStorage` | `0x675874` |
| `LoadFontValues` | `CFont` | `0x7cc540` |
| `LoadSurfaceAudioInfos` | `SurfaceInfos_c` | `0x600588` |
| `LoadHandlingData` | `cHandlingDataMgr` | `0x65f898` |
| `ProcessFileActions` | `CMenuManager` | `0x616bd8` |
| `JPegCompressScreenToFile` | `—` | `0x673e9c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CloseFile` | `CFileMgr` | `0x5d2f4c` | `0x32f80c` | No | No |  |

## Reference Graph

**Incoming:** 104 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x3548e4` | InitShaderCache | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4401f4` | CAdjustableHUD::SaveToDisk | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x440b30` | CAdjustableHUD::RestoreDefaults | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46c78c` | CTouchInterface::LoadFromFile | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ed3c0` | CRoadBlocks::Init | CRoadBlocks | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51a67c` | LoadMissionScript | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d71c4` | CIniFile::LoadIniFile | CIniFile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fabc4` | CStats::LoadActionReactionStats | CStats | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fad30` | CStats::LoadStatUpdateConditions | CStats | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6514ec` | CColAccel::startCache | CColAccel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x658830` | CAudioEngine::Initialise | CAudioEngine | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65b948` | ValidateVersion | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6621dc` | FurnitureManager_c::LoadFurniture | FurnitureManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x674740` | CGenericGameStorage::GenericSave | CGenericGameStorage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x674794` | CGenericGameStorage::GenericSave | CGenericGameStorage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6749d8` | CGenericGameStorage::SaveWorkBuffer | CGenericGameStorage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c0730` | CPedType::LoadPedData | CPedType | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b8bcc` | CWaterLevel::WaterLevelInitialise | CWaterLevel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d289c` | CGridRef::Init | CGridRef | UNCONDITIONAL_CALL | Yes | Yes |
| `0x437380` | CAEBankLoader::LoadBankSlotFile | CAEBankLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x437404` | CAEBankLoader::LoadBankSlotFile | CAEBankLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4374ec` | CAEBankLoader::LoadBankLookupFile | CAEBankLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43750c` | CAEBankLoader::LoadBankLookupFile | CAEBankLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4375c4` | CAEBankLoader::LoadSFXPakLookupFile | CAEBankLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4375dc` | CAEBankLoader::LoadSFXPakLookupFile | CAEBankLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x437ae4` | CAEMP3BankLoader::~CAEMP3BankLoader | CAEMP3BankLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x439624` | CAEMP3TrackLoader::~CAEMP3TrackLoader | CAEMP3TrackLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x451208` | CHIDKeyboard::SaveMappingsToDisk | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4514ec` | CHIDKeyboard::LoadMappingsFromDisk | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x467d84` | Menu_SaveSettings | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x467ecc` | Menu_LoadSettings | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4682a4` | ProcessShaderCache | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46867c` | Menu_PopulateSaves | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47bb64` | CWidgetListShop::LoadFromFile | CWidgetListShop | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f2cfc` | CTheScripts::Init | CTheScripts | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f2d68` | CTheScripts::Init | CTheScripts | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52e290` | CShopping::LoadStats | CShopping | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52ea18` | CShopping::LoadPrices | CShopping | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52ed04` | CShopping::LoadShop | CShopping | UNCONDITIONAL_CALL | Yes | Yes |
| `0x540744` | CloseFile | — | UNCONDITIONAL_JUMP | No | Yes |
| `0x55d25c` | CModelInfoAccelerator::GetModelInfoIdFile | CModelInfoAccelerator | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55d2e8` | CModelInfoAccelerator::EndOfLoadPhase | CModelInfoAccelerator | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55d4e8` | CModelInfoAccelerator::End | CModelInfoAccelerator | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ca24c` | CDirectory::ReadDirFile | CDirectory | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ca2b0` | CDirectory::WriteDirFile | CDirectory | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6006bc` | SurfaceInfos_c::LoadSurfaceAudioInfos | SurfaceInfos_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fff44` | SurfaceInfos_c::LoadAdhesiveLimits | SurfaceInfos_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60054c` | SurfaceInfos_c::LoadSurfaceInfos | SurfaceInfos_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x616d1c` | CMenuManager::ProcessFileActions | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61bcc8` | CMenuManager::ProcessMissionPackNewGame | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61be14` | CMenuManager::CheckMissionPackValidMenu | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61be1c` | CMenuManager::CheckMissionPackValidMenu | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61be30` | CMenuManager::CheckMissionPackValidMenu | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61be3c` | CMenuManager::CheckMissionPackValidMenu | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x640664` | ProcObjectMan_c::LoadDataFile | ProcObjectMan_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x651660` | CColAccel::endCache | CColAccel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x651da0` | CFileLoader::LoadLevel | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6521e0` | CFileLoader::LoadLevel | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x652468` | CFileLoader::LoadCollisionFile | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x652924` | CFileLoader::LoadObjectTypes | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x653bdc` | CObjectData::Initialise | CObjectData | UNCONDITIONAL_CALL | Yes | Yes |
| `0x654380` | CFileLoader::LoadScene | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x657994` | CStreaming::LoadCdDirectory | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6582bc` | CVehicleModelInfo::LoadVehicleColours | CVehicleModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6585d8` | CVehicleModelInfo::LoadVehicleUpgrades | CVehicleModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6564a0` | CFileLoader::ReloadPaths | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65db34` | CTimeCycle::Initialise | CTimeCycle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65dcf0` | CTimeCycle::Initialise | CTimeCycle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65e36c` | CPopCycle::Initialise | CPopCycle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x660748` | CPedStats::LoadPedStats | CPedStats | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65f450` | CTaskSimpleFight::LoadMeleeData | CTaskSimpleFight | UNCONDITIONAL_CALL | Yes | Yes |
| `0x660dec` | CAnimManager::ReadAnimAssociationDefinitions | CAnimManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65f530` | ReadPlayerCoordsFile | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x660c90` | CDecisionMakerTypes::LoadEventIndices | CDecisionMakerTypes | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66157c` | CWeaponInfo::LoadWeaponData | CWeaponInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6618dc` | CPopulation::LoadPedGroups | CPopulation | UNCONDITIONAL_CALL | Yes | Yes |
| `0x661bb4` | CPopulation::LoadCarGroups | CPopulation | UNCONDITIONAL_CALL | Yes | Yes |
| `0x673f00` | JPegCompressScreenToFile | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x674890` | CGenericGameStorage::CloseFile | CGenericGameStorage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x674d74` | CGenericGameStorage::GenericLoad | CGenericGameStorage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x674dc0` | CGenericGameStorage::GenericLoad | CGenericGameStorage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x674e18` | CGenericGameStorage::GenericLoad | CGenericGameStorage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x674e64` | CGenericGameStorage::GenericLoad | CGenericGameStorage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6757b4` | CGenericGameStorage::LoadWorkBuffer | CGenericGameStorage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6759c8` | CGenericGameStorage::CheckDataNotCorrupt | CGenericGameStorage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x675a08` | CGenericGameStorage::CheckDataNotCorrupt | CGenericGameStorage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bb00c` | CDecisionMakerTypesFileLoader::LoadDecisionMaker | CDecisionMakerTypesFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d4670` | C_PcSave::PopulateSlotInfo | C_PcSave | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d47d4` | C_PcSave::DeleteSlot | C_PcSave | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76d944` | CText::Load | CText | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76e3cc` | CText::LoadMissionText | CText | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c8e9c` | CCustomCarPlateMgr::LoadPlatecharsetDat | CCustomCarPlateMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7cbc2c` | ReadMetFile | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7cc7ec` | CFont::LoadFontValues | CFont | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f7304` | CMemoryHeap::ParseHeap | CMemoryHeap | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6513f4` | CColAccel::startCache | CColAccel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55d494` | CModelInfoAccelerator::Begin | CModelInfoAccelerator | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6416fc` | CClothes::LoadClothesFile | CClothes | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6605f4` | cHandlingDataMgr::LoadHandlingData | cHandlingDataMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65ef08` | CStreaming::ReadIniFile | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f858c` | ReadVideoCardCapsFile | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51acd0` | CRunningScript::ProcessCommands1000To1099 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51ad7c` | CRunningScript::ProcessCommands1000To1099 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x674ee8` | CGenericGameStorage::GenericLoad | CGenericGameStorage | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x948000` | — | CFileMgr::CloseFile | CFileMgr | DATA | Yes | Yes |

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

