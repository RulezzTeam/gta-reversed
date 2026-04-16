# Function: `SetDir`

> **Qualified Name:** `CFileMgr::SetDir`

| Property | Value |
| -------- | ----- |
| **Address** | `0x319540` |
| **Signature** | `void SetDir(char * pDirName)` |
| **Return Type** | `void` |
| **Namespace** | `CFileMgr` |
| **Class** | `CFileMgr` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x319540` .. `0x31954f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x319540
 * Qualified namespace: CFileMgr
 * Class / struct (namespace): CFileMgr
 * Signature: void SetDir(char * pDirName)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetDir @ 0x5d293c | CFileMgr
 * TYPE: char * | char
 */

void CFileMgr::SetDir(char *pDirName)

{
  SetDir(pDirName);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31954c` | **CALL** | `` | `(ram, 0x5d293c, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x31954c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pDirName | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pDirName | char * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x319540 | — |
| stmt_0 | StmtNode | call | 0x31954c | 0 |
| expr_1 | ExprNode | None (ram, 0x5d293c, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31954c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31954c | (ram, 0x5d293c, 8)((register, 0x4000, 8)) |  | (ram, 0x5d293c, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x31954c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x319540\n0x31954c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x319540 | 0x31954c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x319540\n0x31954f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x319540 | 0x31954f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pDirName | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5d293c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetDir["SetDir"]
    GetDataStream_caller["GetDataStream"]
    GetDataStream_caller --> SetDir
    SaveToDisk_caller["SaveToDisk"]
    SaveToDisk_caller --> SetDir
    LoadAdhesiveLimits_caller["LoadAdhesiveLimits"]
    LoadAdhesiveLimits_caller --> SetDir
    Initialise_caller["Initialise"]
    Initialise_caller --> SetDir
    LoadPlatecharsetDat_caller["LoadPlatecharsetDat"]
    LoadPlatecharsetDat_caller --> SetDir
    RestoreDefaults_caller["RestoreDefaults"]
    RestoreDefaults_caller --> SetDir
    Initialise_caller["Initialise"]
    Initialise_caller --> SetDir
    LoadActionReactionStats_caller["LoadActionReactionStats"]
    LoadActionReactionStats_caller --> SetDir
    SaveMappingsToDisk_caller["SaveMappingsToDisk"]
    SaveMappingsToDisk_caller --> SetDir
    LoadFromFile_caller["LoadFromFile"]
    LoadFromFile_caller --> SetDir
    GenericLoad_caller["GenericLoad"]
    GenericLoad_caller --> SetDir
    SaveStatsToFile_caller["SaveStatsToFile"]
    SaveStatsToFile_caller --> SetDir
    Initialise_caller["Initialise"]
    Initialise_caller --> SetDir
    PopulateSlotInfo_caller["PopulateSlotInfo"]
    PopulateSlotInfo_caller --> SetDir
    Render_caller["Render"]
    Render_caller --> SetDir
    ReadAnimAssociationDefinitions_caller["ReadAnimAssociationDefinitions"]
    ReadAnimAssociationDefinitions_caller --> SetDir
    OpenFileForReading_caller["OpenFileForReading"]
    OpenFileForReading_caller --> SetDir
    LoadMissionText_caller["LoadMissionText"]
    LoadMissionText_caller --> SetDir
    Load_caller["Load"]
    Load_caller --> SetDir
    Menu_PopulateSaves_caller["Menu_PopulateSaves"]
    Menu_PopulateSaves_caller --> SetDir
    LoadMissionPackText_caller["LoadMissionPackText"]
    LoadMissionPackText_caller --> SetDir
    LoadMissionScript_caller["LoadMissionScript"]
    LoadMissionScript_caller --> SetDir
    LoadEventIndices_caller["LoadEventIndices"]
    LoadEventIndices_caller --> SetDir
    Menu_SaveSettings_caller["Menu_SaveSettings"]
    Menu_SaveSettings_caller --> SetDir
    LoadDecisionMaker_caller["LoadDecisionMaker"]
    LoadDecisionMaker_caller --> SetDir
    LoadIniFile_caller["LoadIniFile"]
    LoadIniFile_caller --> SetDir
    LoadMappingsFromDisk_caller["LoadMappingsFromDisk"]
    LoadMappingsFromDisk_caller --> SetDir
    LoadStatUpdateConditions_caller["LoadStatUpdateConditions"]
    LoadStatUpdateConditions_caller --> SetDir
    Menu_LoadSettings_caller["Menu_LoadSettings"]
    Menu_LoadSettings_caller --> SetDir
    Initialise_caller["Initialise"]
    Initialise_caller --> SetDir
    Init_caller["Init"]
    Init_caller --> SetDir
    ProcessCommands1000To1099_caller["ProcessCommands1000To1099"]
    ProcessCommands1000To1099_caller --> SetDir
    LoadFontValues_caller["LoadFontValues"]
    LoadFontValues_caller --> SetDir
    LoadSplashes_caller["LoadSplashes"]
    LoadSplashes_caller --> SetDir
    LoadHandlingData_caller["LoadHandlingData"]
    LoadHandlingData_caller --> SetDir
    LoadFromFile_caller["LoadFromFile"]
    LoadFromFile_caller --> SetDir
    SaveSlot_caller["SaveSlot"]
    SaveSlot_caller --> SetDir
    Init_caller["Init"]
    Init_caller --> SetDir
    CheckMissionPackValidMenu_caller["CheckMissionPackValidMenu"]
    CheckMissionPackValidMenu_caller --> SetDir
    SetDir_callee["SetDir"]
    SetDir -->|"call"| SetDir_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetDataStream` | `CAEMP3TrackLoader` | `0x43990c` |
| `SaveToDisk` | `CAdjustableHUD` | `0x43f8dc` |
| `LoadAdhesiveLimits` | `SurfaceInfos_c` | `0x5ffdb8` |
| `Initialise` | `CPopCycle` | `0x65dd5c` |
| `LoadPlatecharsetDat` | `CCustomCarPlateMgr` | `0x7c8d58` |
| `RestoreDefaults` | `CAdjustableHUD` | `0x440af0` |
| `Initialise` | `CObjectData` | `0x6536ac` |
| `LoadActionReactionStats` | `CStats` | `0x5fab1c` |
| `SaveMappingsToDisk` | `CHIDKeyboard` | `0x450fe4` |
| `LoadFromFile` | `CWidgetListShop` | `0x47b854` |
| `GenericLoad` | `CGenericGameStorage` | `0x674a40` |
| `SaveStatsToFile` | `CMenuManager` | `0x61ad7c` |
| `Initialise` | `CTimeCycle` | `0x65d4a0` |
| `PopulateSlotInfo` | `C_PcSave` | `0x6d44e8` |
| `Render` | `CPostEffects` | `0x7d72dc` |
| `ReadAnimAssociationDefinitions` | `CAnimManager` | `0x660cc4` |
| `OpenFileForReading` | `CGenericGameStorage` | `0x674efc` |
| `LoadMissionText` | `CText` | `0x76dfe4` |
| `Load` | `CText` | `0x76d5f4` |
| `Menu_PopulateSaves` | `—` | `0x4684f0` |
| `LoadMissionPackText` | `CText` | `0x76dd1c` |
| `LoadMissionScript` | `—` | `0x51a5bc` |
| `LoadEventIndices` | `CDecisionMakerTypes` | `0x660ba4` |
| `Menu_SaveSettings` | `—` | `0x467cc4` |
| `LoadDecisionMaker` | `CDecisionMakerTypesFileLoader` | `0x6ba844` |
| `LoadIniFile` | `CIniFile` | `0x5d70fc` |
| `LoadMappingsFromDisk` | `CHIDKeyboard` | `0x451250` |
| `LoadStatUpdateConditions` | `CStats` | `0x5fabf0` |
| `Menu_LoadSettings` | `—` | `0x467da0` |
| `Initialise` | `CMenuManager` | `0x6138ec` |
| `Init` | `CGridRef` | `0x7d27b8` |
| `ProcessCommands1000To1099` | `CRunningScript` | `0x51a780` |
| `LoadFontValues` | `CFont` | `0x7cc540` |
| `LoadSplashes` | `CLoadingScreen` | `0x61ffc0` |
| `LoadHandlingData` | `cHandlingDataMgr` | `0x65f898` |
| `LoadFromFile` | `CTouchInterface` | `0x46c274` |
| `SaveSlot` | `C_PcSave` | `0x6d4338` |
| `Init` | `CTheScripts` | `0x4f2ab0` |
| `CheckMissionPackValidMenu` | `CMenuManager` | `0x61bd88` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetDir` | `CFileMgr` | `0x5d293c` | `0x31954c` | No | No |  |

## Reference Graph

**Incoming:** 57 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x440200` | CAdjustableHUD::SaveToDisk | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x440b3c` | CAdjustableHUD::RestoreDefaults | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46c2c4` | CTouchInterface::LoadFromFile | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46c2f4` | CTouchInterface::LoadFromFile | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46c784` | CTouchInterface::LoadFromFile | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51a618` | LoadMissionScript | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d7118` | CIniFile::LoadIniFile | CIniFile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fab48` | CStats::LoadActionReactionStats | CStats | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fac28` | CStats::LoadStatUpdateConditions | CStats | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61fffc` | CLoadingScreen::LoadSplashes | CLoadingScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x620188` | CLoadingScreen::LoadSplashes | CLoadingScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d27f0` | CGridRef::Init | CGridRef | UNCONDITIONAL_CALL | Yes | Yes |
| `0x439ac8` | CAEMP3TrackLoader::GetDataStream | CAEMP3TrackLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x451214` | CHIDKeyboard::SaveMappingsToDisk | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x451298` | CHIDKeyboard::LoadMappingsFromDisk | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4514e4` | CHIDKeyboard::LoadMappingsFromDisk | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x451508` | CHIDKeyboard::LoadMappingsFromDisk | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x467d90` | Menu_SaveSettings | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x467ed8` | Menu_LoadSettings | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4686dc` | Menu_PopulateSaves | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47b8fc` | CWidgetListShop::LoadFromFile | CWidgetListShop | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47b920` | CWidgetListShop::LoadFromFile | CWidgetListShop | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f2d20` | CTheScripts::Init | CTheScripts | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f2d34` | CTheScripts::Init | CTheScripts | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f2d74` | CTheScripts::Init | CTheScripts | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ffdf4` | SurfaceInfos_c::LoadAdhesiveLimits | SurfaceInfos_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x613974` | CMenuManager::Initialise | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61b3c4` | CMenuManager::SaveStatsToFile | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61be04` | CMenuManager::CheckMissionPackValidMenu | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x653780` | CObjectData::Initialise | CObjectData | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65d4e0` | CTimeCycle::Initialise | CTimeCycle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65d504` | CTimeCycle::Initialise | CTimeCycle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65dd88` | CPopCycle::Initialise | CPopCycle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65ddac` | CPopCycle::Initialise | CPopCycle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65f8c4` | cHandlingDataMgr::LoadHandlingData | cHandlingDataMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65f8e8` | cHandlingDataMgr::LoadHandlingData | cHandlingDataMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x660cf4` | CAnimManager::ReadAnimAssociationDefinitions | CAnimManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x660bf4` | CDecisionMakerTypes::LoadEventIndices | CDecisionMakerTypes | UNCONDITIONAL_CALL | Yes | Yes |
| `0x660c00` | CDecisionMakerTypes::LoadEventIndices | CDecisionMakerTypes | UNCONDITIONAL_CALL | Yes | Yes |
| `0x660c1c` | CDecisionMakerTypes::LoadEventIndices | CDecisionMakerTypes | UNCONDITIONAL_CALL | Yes | Yes |
| `0x674acc` | CGenericGameStorage::GenericLoad | CGenericGameStorage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x674fdc` | CGenericGameStorage::OpenFileForReading | CGenericGameStorage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ba880` | CDecisionMakerTypesFileLoader::LoadDecisionMaker | CDecisionMakerTypesFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ba8a0` | CDecisionMakerTypesFileLoader::LoadDecisionMaker | CDecisionMakerTypesFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d439c` | C_PcSave::SaveSlot | C_PcSave | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d46d0` | C_PcSave::PopulateSlotInfo | C_PcSave | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76d63c` | CText::Load | CText | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76da68` | CText::Load | CText | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76dac0` | CText::Load | CText | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76dd5c` | CText::LoadMissionPackText | CText | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76e0f0` | CText::LoadMissionText | CText | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76e3dc` | CText::LoadMissionText | CText | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c8d88` | CCustomCarPlateMgr::LoadPlatecharsetDat | CCustomCarPlateMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c8da8` | CCustomCarPlateMgr::LoadPlatecharsetDat | CCustomCarPlateMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7cc574` | CFont::LoadFontValues | CFont | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d7e3c` | CPostEffects::Render | CPostEffects | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51ad20` | CRunningScript::ProcessCommands1000To1099 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93d000` | — | CFileMgr::SetDir | CFileMgr | DATA | Yes | Yes |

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

