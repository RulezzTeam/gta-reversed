# Function: `strcasecmp`

> **Qualified Name:** `<EXTERNAL>::strcasecmp`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3215b0` |
| **Signature** | `int strcasecmp(char * __s1, char * __s2)` |
| **Return Type** | `int` |
| **Namespace** | `<EXTERNAL>` |
| **Class** | `<EXTERNAL>` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3215b0` .. `0x3215bf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3215b0
 * Qualified namespace: <EXTERNAL>
 * Class / struct (namespace): <EXTERNAL>
 * Signature: int strcasecmp(char * __s1, char * __s2)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: strcasecmp @ 0xe3e320 | <EXTERNAL>
 * TYPE: char * | char
 * TYPE: int | int
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int strcasecmp(char *__s1,char *__s2)

{
  int iVar1;
  
  iVar1 = strcasecmp(__s1,__s2);
  return iVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3215bc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0xe3e320, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x3215bc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x3215bc` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| __s1 | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| __s2 | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| iVar1 | (register, 0x4000, 4) | ? | — | 11 | 21 | 10 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| __s1 | char * | 1 |
| __s2 | char * | 1 |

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
| block_0 | BlockNode | B0 | 0x3215b0 | — |
| stmt_0 | StmtNode | call | 0x3215bc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0xe3e320, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x3215bc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x3215bc | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3215bc | (register, 0x4000, 4) = (ram, 0xe3e320, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 4) | (ram, 0xe3e320, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x3215bc | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x3215bc | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3215b0\n0x3215bc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3215b0 | 0x3215bc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3215b0\n0x3215bf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3215b0 | 0x3215bf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | __s1 | char * |
| parameter | __s2 | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xe3e320, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    strcasecmp["strcasecmp"]
    DrawHelpIcon_caller["DrawHelpIcon"]
    DrawHelpIcon_caller --> strcasecmp
    FindFrameFromNameWithoutIdCB_caller["FindFrameFromNameWithoutIdCB"]
    FindFrameFromNameWithoutIdCB_caller --> strcasecmp
    SetTexture_caller["SetTexture"]
    SetTexture_caller --> strcasecmp
    DebugHelpSystem_caller["DebugHelpSystem"]
    DebugHelpSystem_caller --> strcasecmp
    FindFileName_caller["FindFileName"]
    FindFileName_caller --> strcasecmp
    ProcessDebugCarCheats_caller["ProcessDebugCarCheats"]
    ProcessDebugCarCheats_caller --> strcasecmp
    GetUsingParachute_caller["GetUsingParachute"]
    GetUsingParachute_caller --> strcasecmp
    FUN_0059c004_caller["FUN_0059c004"]
    FUN_0059c004_caller --> strcasecmp
    FrameFindByNameCBnonskin_caller["FrameFindByNameCBnonskin"]
    FrameFindByNameCBnonskin_caller --> strcasecmp
    GenerateAmbientPeds_caller["GenerateAmbientPeds"]
    GenerateAmbientPeds_caller --> strcasecmp
    AddItem_caller["AddItem"]
    AddItem_caller --> strcasecmp
    Draw_caller["Draw"]
    Draw_caller --> strcasecmp
    FindTextIndexForString_caller["FindTextIndexForString"]
    FindTextIndexForString_caller --> strcasecmp
    RequestAttractorScriptBrainWithThisName_caller["RequestAttractorScriptBrainWithThisName"]
    RequestAttractorScriptBrainWithThisName_caller --> strcasecmp
    RequestAmbientPeds_caller["RequestAmbientPeds"]
    RequestAmbientPeds_caller --> strcasecmp
    PopulateInterior_caller["PopulateInterior"]
    PopulateInterior_caller --> strcasecmp
    SetupRelatedIpls_caller["SetupRelatedIpls"]
    SetupRelatedIpls_caller --> strcasecmp
    GetPriceSectionFromName_caller["GetPriceSectionFromName"]
    GetPriceSectionFromName_caller --> strcasecmp
    FindRelatedIplSlot_caller["FindRelatedIplSlot"]
    FindRelatedIplSlot_caller --> strcasecmp
    GetMappingFromTag_caller["GetMappingFromTag"]
    GetMappingFromTag_caller --> strcasecmp
    CreateAnimAssocGroups_caller["CreateAnimAssocGroups"]
    CreateAnimAssocGroups_caller --> strcasecmp
    alc_init_caller["alc_init"]
    alc_init_caller --> strcasecmp
    FindFrameFromNameCB_caller["FindFrameFromNameCB"]
    FindFrameFromNameCB_caller --> strcasecmp
    IsConflictedControl_caller["IsConflictedControl"]
    IsConflictedControl_caller --> strcasecmp
    Draw_caller["Draw"]
    Draw_caller --> strcasecmp
    StartAttractorScriptBrainWithThisName_caller["StartAttractorScriptBrainWithThisName"]
    StartAttractorScriptBrainWithThisName_caller --> strcasecmp
    ProcessCommands2400To2499_caller["ProcessCommands2400To2499"]
    ProcessCommands2400To2499_caller --> strcasecmp
    Draw_caller["Draw"]
    Draw_caller --> strcasecmp
    GenerateNewOne_caller["GenerateNewOne"]
    GenerateNewOne_caller --> strcasecmp
    FindStreamedScript_caller["FindStreamedScript"]
    FindStreamedScript_caller --> strcasecmp
    AssignImage_caller["AssignImage"]
    AssignImage_caller --> strcasecmp
    ProcessCommands500To599_caller["ProcessCommands500To599"]
    ProcessCommands500To599_caller --> strcasecmp
    DeleteCutsceneData_overlay_caller["DeleteCutsceneData_overlay"]
    DeleteCutsceneData_overlay_caller --> strcasecmp
    Update_caller["Update"]
    Update_caller --> strcasecmp
    ProcessCommands800To899_caller["ProcessCommands800To899"]
    ProcessCommands800To899_caller --> strcasecmp
    LoadReverbPreset_caller["LoadReverbPreset"]
    LoadReverbPreset_caller --> strcasecmp
    ZIP_AddStorage_caller["ZIP_AddStorage"]
    ZIP_AddStorage_caller --> strcasecmp
    CWidget_caller["CWidget"]
    CWidget_caller --> strcasecmp
    alcOpenDevice_caller["alcOpenDevice"]
    alcOpenDevice_caller --> strcasecmp
    ProcessCommands2600To2699_caller["ProcessCommands2600To2699"]
    ProcessCommands2600To2699_caller --> strcasecmp
    GetClosestAttractorOfType_caller["GetClosestAttractorOfType"]
    GetClosestAttractorOfType_caller --> strcasecmp
    LoadClothesFile_caller["LoadClothesFile"]
    LoadClothesFile_caller --> strcasecmp
    RegisterAnimBlock_caller["RegisterAnimBlock"]
    RegisterAnimBlock_caller --> strcasecmp
    ProcessCommands2300To2399_caller["ProcessCommands2300To2399"]
    ProcessCommands2300To2399_caller --> strcasecmp
    FindItem_caller["FindItem"]
    FindItem_caller --> strcasecmp
    FindCutsceneAudioTrackId_caller["FindCutsceneAudioTrackId"]
    FindCutsceneAudioTrackId_caller --> strcasecmp
    StartOrRequestNewStreamedScriptBrainWithThisName_caller["StartOrRequestNewStreamedScriptBrainWithThisName"]
    StartOrRequestNewStreamedScriptBrainWithThisName_caller --> strcasecmp
    ReadStreamedScriptData_caller["ReadStreamedScriptData"]
    ReadStreamedScriptData_caller --> strcasecmp
    SwitchAudioZone_caller["SwitchAudioZone"]
    SwitchAudioZone_caller --> strcasecmp
    LoadMappingsFromDisk_caller["LoadMappingsFromDisk"]
    LoadMappingsFromDisk_caller --> strcasecmp
    HasAttractorScriptBrainWithThisNameLoaded_caller["HasAttractorScriptBrainWithThisNameLoaded"]
    HasAttractorScriptBrainWithThisNameLoaded_caller --> strcasecmp
    LoadCutsceneData_preload_caller["LoadCutsceneData_preload"]
    LoadCutsceneData_preload_caller --> strcasecmp
    GetFirstAssocGroup_caller["GetFirstAssocGroup"]
    GetFirstAssocGroup_caller --> strcasecmp
    Update_overlay_caller["Update_overlay"]
    Update_overlay_caller --> strcasecmp
    Draw_caller["Draw"]
    Draw_caller --> strcasecmp
    INT123_parse_new_id3_caller["INT123_parse_new_id3"]
    INT123_parse_new_id3_caller --> strcasecmp
    PedMICanBeCreatedAtThisAttractor_caller["PedMICanBeCreatedAtThisAttractor"]
    PedMICanBeCreatedAtThisAttractor_caller --> strcasecmp
    GetAnimationBlockIndex_caller["GetAnimationBlockIndex"]
    GetAnimationBlockIndex_caller --> strcasecmp
    SmallMessageScreen_caller["SmallMessageScreen"]
    SmallMessageScreen_caller --> strcasecmp
    LoadFromFile_caller["LoadFromFile"]
    LoadFromFile_caller --> strcasecmp
    INT123_dectype_caller["INT123_dectype"]
    INT123_dectype_caller --> strcasecmp
    Find_caller["Find"]
    Find_caller --> strcasecmp
    FindItem_caller["FindItem"]
    FindItem_caller --> strcasecmp
    ReadIniFile_caller["ReadIniFile"]
    ReadIniFile_caller --> strcasecmp
    alcCaptureOpenDevice_caller["alcCaptureOpenDevice"]
    alcCaptureOpenDevice_caller --> strcasecmp
    LoadConfigFromFile_caller["LoadConfigFromFile"]
    LoadConfigFromFile_caller --> strcasecmp
    MarkAttractorScriptBrainWithThisNameAsNoLongerNeeded_caller["MarkAttractorScriptBrainWithThisNameAsNoLongerNeeded"]
    MarkAttractorScriptBrainWithThisNameAsNoLongerNeeded_caller --> strcasecmp
    strcasecmp_callee["strcasecmp"]
    strcasecmp -->|"call"| strcasecmp_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DrawHelpIcon` | `CTouchInterface` | `0x4701f4` |
| `FindFrameFromNameWithoutIdCB` | `CClumpModelInfo` | `0x55bd18` |
| `SetTexture` | `CWidget` | `0x471d08` |
| `DebugHelpSystem` | `—` | `0x4c3718` |
| `FindFileName` | `—` | `0x4276a0` |
| `ProcessDebugCarCheats` | `CCheat` | `0x4c4408` |
| `GetUsingParachute` | `CPedIntelligence` | `0x6bcdcc` |
| `FUN_0059c004` | `—` | `0x59c004` |
| `FrameFindByNameCBnonskin` | `—` | `0x56a560` |
| `GenerateAmbientPeds` | `CEntryExit` | `0x4cc58c` |
| `AddItem` | `CWidgetListShop` | `0x47bc58` |
| `Draw` | `CWidgetVitalStats` | `0x489420` |
| `FindTextIndexForString` | `CPickup` | `0x4e67f4` |
| `RequestAttractorScriptBrainWithThisName` | `CScriptsForBrains` | `0x4f9a44` |
| `RequestAmbientPeds` | `CEntryExit` | `0x4cc46c` |
| `PopulateInterior` | `CPopulation` | `0x6d0a70` |
| `SetupRelatedIpls` | `CIplStore` | `0x43c328` |
| `GetPriceSectionFromName` | `CShopping` | `0x52dee8` |
| `FindRelatedIplSlot` | `CIplStore` | `0x43c1a0` |
| `GetMappingFromTag` | `KeyboardControlsScreen` | `0x461498` |
| `CreateAnimAssocGroups` | `CAnimManager` | `0x567328` |
| `alc_init` | `—` | `0x3f9390` |
| `FindFrameFromNameCB` | `CClumpModelInfo` | `0x55bcac` |
| `IsConflictedControl` | `KeyboardControlsScreen` | `0x461398` |
| `Draw` | `CWidgetMissionTimers` | `0x47c3c4` |
| `StartAttractorScriptBrainWithThisName` | `CScriptsForBrains` | `0x4f9c08` |
| `ProcessCommands2400To2499` | `CRunningScript` | `0x507f7c` |
| `Draw` | `CWidgetListShop` | `0x47afcc` |
| `GenerateNewOne` | `CPickups` | `0x4e6488` |
| `FindStreamedScript` | `CStreamedScripts` | `0x4ff7e0` |
| `AssignImage` | `CWidgetListShop` | `0x47bb9c` |
| `ProcessCommands500To599` | `CRunningScript` | `0x50f46c` |
| `DeleteCutsceneData_overlay` | `CCutsceneMgr` | `0x64fcf8` |
| `Update` | `CWidgetMissionTimers` | `0x47c2ac` |
| `ProcessCommands800To899` | `CRunningScript` | `0x511f20` |
| `LoadReverbPreset` | `—` | `0x4065cc` |
| `ZIP_AddStorage` | `—` | `0x426dec` |
| `CWidget` | `CWidget` | `0x471bdc` |
| `alcOpenDevice` | `—` | `0x3fcff0` |
| `ProcessCommands2600To2699` | `CRunningScript` | `0x50bd74` |
| `GetClosestAttractorOfType` | `CAttractorScanner` | `0x6b7298` |
| `LoadClothesFile` | `CClothes` | `0x6413a8` |
| `RegisterAnimBlock` | `CAnimManager` | `0x567650` |
| `ProcessCommands2300To2399` | `CRunningScript` | `0x5065f0` |
| `FindItem` | `CDirectory` | `0x5ca334` |
| `FindCutsceneAudioTrackId` | `—` | `0x64e688` |
| `StartOrRequestNewStreamedScriptBrainWithThisName` | `CScriptsForBrains` | `0x4f99b0` |
| `ReadStreamedScriptData` | `CStreamedScripts` | `0x4ff83c` |
| `SwitchAudioZone` | `CAudioZones` | `0x59bf88` |
| `LoadMappingsFromDisk` | `CHIDKeyboard` | `0x451250` |
| `HasAttractorScriptBrainWithThisNameLoaded` | `CScriptsForBrains` | `0x4f9b7c` |
| `LoadCutsceneData_preload` | `CCutsceneMgr` | `0x64e744` |
| `GetFirstAssocGroup` | `CAnimManager` | `0x5669dc` |
| `Update_overlay` | `CCutsceneMgr` | `0x650520` |
| `Draw` | `CWidgetWager` | `0x489d40` |
| `INT123_parse_new_id3` | `—` | `0x3d2c6c` |
| `PedMICanBeCreatedAtThisAttractor` | `CPopulation` | `0x6cf4dc` |
| `GetAnimationBlockIndex` | `CAnimManager` | `0x56695c` |
| `SmallMessageScreen` | `CMenuManager` | `0x6182f0` |
| `LoadFromFile` | `CWidgetListShop` | `0x47b854` |
| `INT123_dectype` | `—` | `0x3dba20` |
| `Find` | `ZIPFile` | `0x426a30` |
| `FindItem` | `CDirectory` | `0x5ca2d4` |
| `ReadIniFile` | `CStreaming` | `0x65ec48` |
| `alcCaptureOpenDevice` | `—` | `0x3fec90` |
| `LoadConfigFromFile` | `—` | `0x402ab0` |
| `MarkAttractorScriptBrainWithThisNameAsNoLongerNeeded` | `CScriptsForBrains` | `0x4f9afc` |
| `SetAnimFile` | `CClumpModelInfo` | `0x55bbe8` |
| `FindSection` | `CShopping` | `0x52e500` |
| `AddColSlot` | `CColStore` | `0x4a51c4` |
| `NvAPKOpen` | `—` | `0x427598` |
| `FindPedFrameFromNameCB` | `—` | `0x55d81c` |
| `LoadFromFile` | `CTouchInterface` | `0x46c274` |
| `NvFOpen` | `—` | `0x41bbe4` |
| `FindIplSlot` | `CIplStore` | `0x43b568` |
| `GetConfigValueBool` | `—` | `0x403370` |
| `Initialize` | `ZIPFile` | `0x42624c` |
| `GetMappingByName` | `CHID` | `0x446688` |
| `Draw` | `CWidgetHorseResults` | `0x4782d8` |
| `CheerVictory` | `CGangWars` | `0x4d0da8` |
| `GetConfigValue` | `—` | `0x4030d8` |
| `FindAtomicFromNameCB` | `—` | `0x643e7c` |
| `FrameFindByNameCBskin` | `—` | `0x56a518` |
| `NvAPKInit` | `—` | `0x4272fc` |
| `Draw` | `CWidgetPool` | `0x47e804` |
| `SortEntries` | `ZIPFile` | `0x426124` |
| `Draw` | `CWidgetRaceResults` | `0x47ee78` |
| `GetIndexOfScriptBrainWithThisName` | `CScriptsForBrains` | `0x4f994c` |
| `LoadShop` | `CShopping` | `0x52eb04` |
| `AND_SystemInitialize` | `—` | `0x41f5f0` |
| `GetAnimationBlock` | `CAnimManager` | `0x5668f0` |
| `SetAnimFile` | `CVehicleModelInfo` | `0x55dfd4` |
| `EntryCompare` | `ZIPFile` | `0x426118` |
| `FindWeaponType` | `CWeaponInfo` | `0x809c24` |
| `SetCarPlateMatAfterUpgradeCB` | `—` | `0x7c8fbc` |
| `LoadAnimFile` | `CAnimManager` | `0x56776c` |
| `FindGarageIndex` | `CGarages` | `0x4d734c` |
| `SetCarPlateMatCB` | `—` | `0x7c8ecc` |
| `alc_initconfig` | `—` | `0x3fdb94` |
| `FindStreamedScriptQuiet` | `CStreamedScripts` | `0x4ff784` |
| `ProcessCommands2200To2299` | `CRunningScript` | `0x504af0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `strcasecmp` | `<EXTERNAL>` | `0xe3e320` | `0x3215bc` | No | Yes | strcasecmp |

## Reference Graph

**Incoming:** 437 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x461460` | KeyboardControlsScreen::IsConflictedControl | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4614fc` | KeyboardControlsScreen::GetMappingFromTag | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46c65c` | CTouchInterface::LoadFromFile | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46c6b0` | CTouchInterface::LoadFromFile | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x471cc0` | CWidget::CWidget | CWidget | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47bbe4` | CWidgetListShop::AssignImage | CWidgetListShop | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a5280` | CColStore::AddColSlot | CColStore | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a5294` | CColStore::AddColSlot | CColStore | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a52a8` | CColStore::AddColSlot | CColStore | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a53cc` | CColStore::AddColSlot | CColStore | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a53e0` | CColStore::AddColSlot | CColStore | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52df04` | CShopping::GetPriceSectionFromName | CShopping | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52df14` | CShopping::GetPriceSectionFromName | CShopping | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52df24` | CShopping::GetPriceSectionFromName | CShopping | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52df34` | CShopping::GetPriceSectionFromName | CShopping | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52df44` | CShopping::GetPriceSectionFromName | CShopping | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52df54` | CShopping::GetPriceSectionFromName | CShopping | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52df64` | CShopping::GetPriceSectionFromName | CShopping | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52df74` | CShopping::GetPriceSectionFromName | CShopping | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52df84` | CShopping::GetPriceSectionFromName | CShopping | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52df94` | CShopping::GetPriceSectionFromName | CShopping | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52dfa4` | CShopping::GetPriceSectionFromName | CShopping | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59c024` | FUN_0059c004 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64e6b0` | FindCutsceneAudioTrackId | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3dba48` | INT123_dectype | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3dba5c` | INT123_dectype | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3dba70` | INT123_dectype | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3dba84` | INT123_dectype | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3dba98` | INT123_dectype | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3dbaac` | INT123_dectype | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3dbac0` | INT123_dectype | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3dbad4` | INT123_dectype | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3dbae8` | INT123_dectype | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3dbafc` | INT123_dectype | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3dbb10` | INT123_dectype | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3dbb24` | INT123_dectype | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3dbb38` | INT123_dectype | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3dbb4c` | INT123_dectype | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3dbb60` | INT123_dectype | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3f93d4` | alc_init | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3f942c` | alc_init | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3fd044` | alcOpenDevice | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3fd058` | alcOpenDevice | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3fd204` | alcOpenDevice | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3fd214` | alcOpenDevice | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3fd224` | alcOpenDevice | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3fd234` | alcOpenDevice | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3fd244` | alcOpenDevice | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3fd254` | alcOpenDevice | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3fd31c` | alcOpenDevice | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3fd32c` | alcOpenDevice | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3fd33c` | alcOpenDevice | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3fd34c` | alcOpenDevice | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3fd35c` | alcOpenDevice | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3fd36c` | alcOpenDevice | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3fd37c` | alcOpenDevice | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3fd47c` | alcOpenDevice | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3fd48c` | alcOpenDevice | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3fd49c` | alcOpenDevice | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3fd4ac` | alcOpenDevice | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3fd4bc` | alcOpenDevice | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3fd4cc` | alcOpenDevice | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3fd4dc` | alcOpenDevice | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3fd4ec` | alcOpenDevice | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3fd4fc` | alcOpenDevice | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3fd50c` | alcOpenDevice | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3fd51c` | alcOpenDevice | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3fd52c` | alcOpenDevice | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3fd53c` | alcOpenDevice | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3fd54c` | alcOpenDevice | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3fd55c` | alcOpenDevice | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3fd56c` | alcOpenDevice | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3fd57c` | alcOpenDevice | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3fd58c` | alcOpenDevice | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3fdd48` | alc_initconfig | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3fdedc` | alc_initconfig | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3fdef0` | alc_initconfig | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3fdf04` | alc_initconfig | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3fdf18` | alc_initconfig | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3fdf80` | alc_initconfig | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3fdfe8` | alc_initconfig | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3fe07c` | alc_initconfig | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x403184` | GetConfigValue | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40315c` | GetConfigValue | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4065ec` | LoadReverbPreset | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x406874` | LoadReverbPreset | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3fecf8` | alcCaptureOpenDevice | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3fed0c` | alcCaptureOpenDevice | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x402d48` | LoadConfigFromFile | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x402e20` | LoadConfigFromFile | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4033a4` | GetConfigValueBool | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4033b8` | GetConfigValueBool | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4033cc` | GetConfigValueBool | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41bc88` | NvFOpen | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41f804` | AND_SystemInitialize | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41f828` | AND_SystemInitialize | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41f874` | AND_SystemInitialize | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42615c` | ZIPFile::SortEntries | ZIPFile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4265e4` | ZIPFile::Initialize | ZIPFile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x426b18` | ZIPFile::Find | ZIPFile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x426e7c` | ZIP_AddStorage | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x427378` | NvAPKInit | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4275d4` | NvAPKOpen | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4276dc` | FindFileName | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43b5c0` | CIplStore::FindIplSlot | CIplStore | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43c2a8` | CIplStore::FindRelatedIplSlot | CIplStore | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43c3fc` | CIplStore::SetupRelatedIpls | CIplStore | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43c410` | CIplStore::SetupRelatedIpls | CIplStore | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43c424` | CIplStore::SetupRelatedIpls | CIplStore | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43c438` | CIplStore::SetupRelatedIpls | CIplStore | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43c44c` | CIplStore::SetupRelatedIpls | CIplStore | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43c460` | CIplStore::SetupRelatedIpls | CIplStore | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43c474` | CIplStore::SetupRelatedIpls | CIplStore | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43c488` | CIplStore::SetupRelatedIpls | CIplStore | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43c49c` | CIplStore::SetupRelatedIpls | CIplStore | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43c4b0` | CIplStore::SetupRelatedIpls | CIplStore | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43c4c4` | CIplStore::SetupRelatedIpls | CIplStore | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43c4d8` | CIplStore::SetupRelatedIpls | CIplStore | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43c4ec` | CIplStore::SetupRelatedIpls | CIplStore | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4466c0` | CHID::GetMappingByName | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x451334` | CHIDKeyboard::LoadMappingsFromDisk | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x451360` | CHIDKeyboard::LoadMappingsFromDisk | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x451374` | CHIDKeyboard::LoadMappingsFromDisk | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x451388` | CHIDKeyboard::LoadMappingsFromDisk | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45139c` | CHIDKeyboard::LoadMappingsFromDisk | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4513b0` | CHIDKeyboard::LoadMappingsFromDisk | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x451404` | CHIDKeyboard::LoadMappingsFromDisk | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4702c0` | CTouchInterface::DrawHelpIcon | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4702d4` | CTouchInterface::DrawHelpIcon | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4702e8` | CTouchInterface::DrawHelpIcon | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4702fc` | CTouchInterface::DrawHelpIcon | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x470310` | CTouchInterface::DrawHelpIcon | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x470324` | CTouchInterface::DrawHelpIcon | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x470338` | CTouchInterface::DrawHelpIcon | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47034c` | CTouchInterface::DrawHelpIcon | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x470360` | CTouchInterface::DrawHelpIcon | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x470374` | CTouchInterface::DrawHelpIcon | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x470388` | CTouchInterface::DrawHelpIcon | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47039c` | CTouchInterface::DrawHelpIcon | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4703b0` | CTouchInterface::DrawHelpIcon | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4703c4` | CTouchInterface::DrawHelpIcon | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4703d8` | CTouchInterface::DrawHelpIcon | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4703ec` | CTouchInterface::DrawHelpIcon | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x470400` | CTouchInterface::DrawHelpIcon | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x470414` | CTouchInterface::DrawHelpIcon | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x470428` | CTouchInterface::DrawHelpIcon | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47043c` | CTouchInterface::DrawHelpIcon | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x470450` | CTouchInterface::DrawHelpIcon | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x470464` | CTouchInterface::DrawHelpIcon | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x470478` | CTouchInterface::DrawHelpIcon | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47048c` | CTouchInterface::DrawHelpIcon | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4704a0` | CTouchInterface::DrawHelpIcon | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4704b4` | CTouchInterface::DrawHelpIcon | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4704c8` | CTouchInterface::DrawHelpIcon | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4704dc` | CTouchInterface::DrawHelpIcon | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4704f0` | CTouchInterface::DrawHelpIcon | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x470504` | CTouchInterface::DrawHelpIcon | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x470518` | CTouchInterface::DrawHelpIcon | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47052c` | CTouchInterface::DrawHelpIcon | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x470540` | CTouchInterface::DrawHelpIcon | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x470554` | CTouchInterface::DrawHelpIcon | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x470568` | CTouchInterface::DrawHelpIcon | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47057c` | CTouchInterface::DrawHelpIcon | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x470590` | CTouchInterface::DrawHelpIcon | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4705a4` | CTouchInterface::DrawHelpIcon | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4705b8` | CTouchInterface::DrawHelpIcon | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4705cc` | CTouchInterface::DrawHelpIcon | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4705e0` | CTouchInterface::DrawHelpIcon | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4705f4` | CTouchInterface::DrawHelpIcon | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x470608` | CTouchInterface::DrawHelpIcon | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47061c` | CTouchInterface::DrawHelpIcon | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x470630` | CTouchInterface::DrawHelpIcon | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x470644` | CTouchInterface::DrawHelpIcon | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x470658` | CTouchInterface::DrawHelpIcon | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47066c` | CTouchInterface::DrawHelpIcon | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x470680` | CTouchInterface::DrawHelpIcon | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x470694` | CTouchInterface::DrawHelpIcon | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4706a8` | CTouchInterface::DrawHelpIcon | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4706bc` | CTouchInterface::DrawHelpIcon | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4706d0` | CTouchInterface::DrawHelpIcon | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4706e4` | CTouchInterface::DrawHelpIcon | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4706f8` | CTouchInterface::DrawHelpIcon | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47070c` | CTouchInterface::DrawHelpIcon | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x470720` | CTouchInterface::DrawHelpIcon | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x470734` | CTouchInterface::DrawHelpIcon | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x470748` | CTouchInterface::DrawHelpIcon | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47075c` | CTouchInterface::DrawHelpIcon | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x470770` | CTouchInterface::DrawHelpIcon | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x470784` | CTouchInterface::DrawHelpIcon | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x470798` | CTouchInterface::DrawHelpIcon | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4707ac` | CTouchInterface::DrawHelpIcon | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4707c0` | CTouchInterface::DrawHelpIcon | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4707d4` | CTouchInterface::DrawHelpIcon | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4707e8` | CTouchInterface::DrawHelpIcon | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4707fc` | CTouchInterface::DrawHelpIcon | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x470810` | CTouchInterface::DrawHelpIcon | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x470824` | CTouchInterface::DrawHelpIcon | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x470838` | CTouchInterface::DrawHelpIcon | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47084c` | CTouchInterface::DrawHelpIcon | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x470860` | CTouchInterface::DrawHelpIcon | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x470874` | CTouchInterface::DrawHelpIcon | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x470888` | CTouchInterface::DrawHelpIcon | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47089c` | CTouchInterface::DrawHelpIcon | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4708b0` | CTouchInterface::DrawHelpIcon | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4708c4` | CTouchInterface::DrawHelpIcon | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4708d8` | CTouchInterface::DrawHelpIcon | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4708ec` | CTouchInterface::DrawHelpIcon | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x470900` | CTouchInterface::DrawHelpIcon | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x470914` | CTouchInterface::DrawHelpIcon | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x470928` | CTouchInterface::DrawHelpIcon | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47093c` | CTouchInterface::DrawHelpIcon | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x470950` | CTouchInterface::DrawHelpIcon | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x470964` | CTouchInterface::DrawHelpIcon | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x470978` | CTouchInterface::DrawHelpIcon | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47098c` | CTouchInterface::DrawHelpIcon | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4709a0` | CTouchInterface::DrawHelpIcon | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4709b4` | CTouchInterface::DrawHelpIcon | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4709c8` | CTouchInterface::DrawHelpIcon | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4709dc` | CTouchInterface::DrawHelpIcon | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4709f0` | CTouchInterface::DrawHelpIcon | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x470a04` | CTouchInterface::DrawHelpIcon | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x470a18` | CTouchInterface::DrawHelpIcon | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x470a2c` | CTouchInterface::DrawHelpIcon | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x470a40` | CTouchInterface::DrawHelpIcon | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x470a54` | CTouchInterface::DrawHelpIcon | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x470a68` | CTouchInterface::DrawHelpIcon | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x470a7c` | CTouchInterface::DrawHelpIcon | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x470a90` | CTouchInterface::DrawHelpIcon | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x470aa4` | CTouchInterface::DrawHelpIcon | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x470ab8` | CTouchInterface::DrawHelpIcon | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x470acc` | CTouchInterface::DrawHelpIcon | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x470ae0` | CTouchInterface::DrawHelpIcon | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x470af4` | CTouchInterface::DrawHelpIcon | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x470b08` | CTouchInterface::DrawHelpIcon | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x470b1c` | CTouchInterface::DrawHelpIcon | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x470b30` | CTouchInterface::DrawHelpIcon | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x470b44` | CTouchInterface::DrawHelpIcon | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x470b58` | CTouchInterface::DrawHelpIcon | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x470b6c` | CTouchInterface::DrawHelpIcon | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x470b80` | CTouchInterface::DrawHelpIcon | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x470b94` | CTouchInterface::DrawHelpIcon | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x470ba8` | CTouchInterface::DrawHelpIcon | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x470bbc` | CTouchInterface::DrawHelpIcon | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x470bd0` | CTouchInterface::DrawHelpIcon | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x470be4` | CTouchInterface::DrawHelpIcon | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x470bf8` | CTouchInterface::DrawHelpIcon | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x470c0c` | CTouchInterface::DrawHelpIcon | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x470c20` | CTouchInterface::DrawHelpIcon | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x470c34` | CTouchInterface::DrawHelpIcon | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x470c48` | CTouchInterface::DrawHelpIcon | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x470c5c` | CTouchInterface::DrawHelpIcon | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x471d50` | CWidget::SetTexture | CWidget | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47833c` | CWidgetHorseResults::Draw | CWidgetHorseResults | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47836c` | CWidgetHorseResults::Draw | CWidgetHorseResults | UNCONDITIONAL_CALL | Yes | Yes |
| `0x478394` | CWidgetHorseResults::Draw | CWidgetHorseResults | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4783bc` | CWidgetHorseResults::Draw | CWidgetHorseResults | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4783e4` | CWidgetHorseResults::Draw | CWidgetHorseResults | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47840c` | CWidgetHorseResults::Draw | CWidgetHorseResults | UNCONDITIONAL_CALL | Yes | Yes |
| `0x478434` | CWidgetHorseResults::Draw | CWidgetHorseResults | UNCONDITIONAL_CALL | Yes | Yes |
| `0x478538` | CWidgetHorseResults::Draw | CWidgetHorseResults | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47b334` | CWidgetListShop::Draw | CWidgetListShop | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47b348` | CWidgetListShop::Draw | CWidgetListShop | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47b41c` | CWidgetListShop::Draw | CWidgetListShop | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47b53c` | CWidgetListShop::Draw | CWidgetListShop | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47ba48` | CWidgetListShop::LoadFromFile | CWidgetListShop | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47ba8c` | CWidgetListShop::LoadFromFile | CWidgetListShop | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47bc84` | CWidgetListShop::AddItem | CWidgetListShop | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47c350` | CWidgetMissionTimers::Update | CWidgetMissionTimers | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47c364` | CWidgetMissionTimers::Update | CWidgetMissionTimers | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47c378` | CWidgetMissionTimers::Update | CWidgetMissionTimers | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47c60c` | CWidgetMissionTimers::Draw | CWidgetMissionTimers | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47e85c` | CWidgetPool::Draw | CWidgetPool | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47e88c` | CWidgetPool::Draw | CWidgetPool | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47e9a0` | CWidgetPool::Draw | CWidgetPool | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47e9dc` | CWidgetPool::Draw | CWidgetPool | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47ea28` | CWidgetPool::Draw | CWidgetPool | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47eb4c` | CWidgetPool::Draw | CWidgetPool | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47eedc` | CWidgetRaceResults::Draw | CWidgetRaceResults | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47ef0c` | CWidgetRaceResults::Draw | CWidgetRaceResults | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47ef34` | CWidgetRaceResults::Draw | CWidgetRaceResults | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47ef5c` | CWidgetRaceResults::Draw | CWidgetRaceResults | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47ef84` | CWidgetRaceResults::Draw | CWidgetRaceResults | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47f158` | CWidgetRaceResults::Draw | CWidgetRaceResults | UNCONDITIONAL_CALL | Yes | Yes |
| `0x489a04` | CWidgetVitalStats::Draw | CWidgetVitalStats | UNCONDITIONAL_CALL | Yes | Yes |
| `0x489da4` | CWidgetWager::Draw | CWidgetWager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x489dd4` | CWidgetWager::Draw | CWidgetWager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x489dfc` | CWidgetWager::Draw | CWidgetWager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x489e24` | CWidgetWager::Draw | CWidgetWager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x489f74` | CWidgetWager::Draw | CWidgetWager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48a35c` | CWidgetWager::Draw | CWidgetWager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48a36c` | CWidgetWager::Draw | CWidgetWager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c3740` | DebugHelpSystem | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c375c` | DebugHelpSystem | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c3778` | DebugHelpSystem | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c3794` | DebugHelpSystem | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c37b0` | DebugHelpSystem | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c37cc` | DebugHelpSystem | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c37e8` | DebugHelpSystem | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c3804` | DebugHelpSystem | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c3820` | DebugHelpSystem | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c4490` | CCheat::ProcessDebugCarCheats | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4cc49c` | CEntryExit::RequestAmbientPeds | CEntryExit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4cc4c8` | CEntryExit::RequestAmbientPeds | CEntryExit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4cc4f4` | CEntryExit::RequestAmbientPeds | CEntryExit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4cc520` | CEntryExit::RequestAmbientPeds | CEntryExit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4cc54c` | CEntryExit::RequestAmbientPeds | CEntryExit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4cc5cc` | CEntryExit::GenerateAmbientPeds | CEntryExit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4cc5e0` | CEntryExit::GenerateAmbientPeds | CEntryExit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4cc5f4` | CEntryExit::GenerateAmbientPeds | CEntryExit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4cc608` | CEntryExit::GenerateAmbientPeds | CEntryExit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4cc634` | CEntryExit::GenerateAmbientPeds | CEntryExit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4cc648` | CEntryExit::GenerateAmbientPeds | CEntryExit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4cc65c` | CEntryExit::GenerateAmbientPeds | CEntryExit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d0e08` | CGangWars::CheerVictory | CGangWars | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d0e1c` | CGangWars::CheerVictory | CGangWars | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d0e30` | CGangWars::CheerVictory | CGangWars | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d0e44` | CGangWars::CheerVictory | CGangWars | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d0e58` | CGangWars::CheerVictory | CGangWars | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d0e6c` | CGangWars::CheerVictory | CGangWars | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d0e80` | CGangWars::CheerVictory | CGangWars | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d0e94` | CGangWars::CheerVictory | CGangWars | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d0ea8` | CGangWars::CheerVictory | CGangWars | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d0ebc` | CGangWars::CheerVictory | CGangWars | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d0ed0` | CGangWars::CheerVictory | CGangWars | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d0ee4` | CGangWars::CheerVictory | CGangWars | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d7394` | CGarages::FindGarageIndex | CGarages | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e66b0` | CPickups::GenerateNewOne | CPickups | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e66c4` | CPickups::GenerateNewOne | CPickups | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e66d8` | CPickups::GenerateNewOne | CPickups | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e6814` | CPickup::FindTextIndexForString | CPickup | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e6828` | CPickup::FindTextIndexForString | CPickup | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e683c` | CPickup::FindTextIndexForString | CPickup | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f9980` | CScriptsForBrains::GetIndexOfScriptBrainWithThisName | CScriptsForBrains | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f99f0` | CScriptsForBrains::StartOrRequestNewStreamedScriptBrainWithThisName | CScriptsForBrains | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f9a74` | CScriptsForBrains::RequestAttractorScriptBrainWithThisName | CScriptsForBrains | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f9b2c` | CScriptsForBrains::MarkAttractorScriptBrainWithThisNameAsNoLongerNeeded | CScriptsForBrains | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f9bac` | CScriptsForBrains::HasAttractorScriptBrainWithThisNameLoaded | CScriptsForBrains | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f9c54` | CScriptsForBrains::StartAttractorScriptBrainWithThisName | CScriptsForBrains | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ff7b0` | CStreamedScripts::FindStreamedScriptQuiet | CStreamedScripts | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ff80c` | CStreamedScripts::FindStreamedScript | CStreamedScripts | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ff8e4` | CStreamedScripts::ReadStreamedScriptData | CStreamedScripts | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52e5d8` | CShopping::FindSection | CShopping | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52eb3c` | CShopping::LoadShop | CShopping | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52eb70` | CShopping::LoadShop | CShopping | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55bc08` | CClumpModelInfo::SetAnimFile | CClumpModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55bcd4` | CClumpModelInfo::FindFrameFromNameCB | CClumpModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55bd4c` | CClumpModelInfo::FindFrameFromNameWithoutIdCB | CClumpModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55d848` | FindPedFrameFromNameCB | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55dff4` | CVehicleModelInfo::SetAnimFile | CVehicleModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56692c` | CAnimManager::GetAnimationBlock | CAnimManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x566998` | CAnimManager::GetAnimationBlockIndex | CAnimManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x566a08` | CAnimManager::GetFirstAssocGroup | CAnimManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5673a4` | CAnimManager::CreateAnimAssocGroups | CAnimManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x567870` | CAnimManager::LoadAnimFile | CAnimManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5678ec` | CAnimManager::LoadAnimFile | CAnimManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56797c` | CAnimManager::LoadAnimFile | CAnimManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x567f94` | CAnimManager::LoadAnimFile | CAnimManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x567690` | CAnimManager::RegisterAnimBlock | CAnimManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5676f0` | CAnimManager::RegisterAnimBlock | CAnimManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56a544` | FrameFindByNameCBskin | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56a584` | FrameFindByNameCBnonskin | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59bfd0` | CAudioZones::SwitchAudioZone | CAudioZones | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ca304` | CDirectory::FindItem | CDirectory | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ca374` | CDirectory::FindItem | CDirectory | UNCONDITIONAL_CALL | Yes | Yes |
| `0x618538` | CMenuManager::SmallMessageScreen | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61854c` | CMenuManager::SmallMessageScreen | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x618560` | CMenuManager::SmallMessageScreen | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x618574` | CMenuManager::SmallMessageScreen | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x641454` | CClothes::LoadClothesFile | CClothes | UNCONDITIONAL_CALL | Yes | Yes |
| `0x641468` | CClothes::LoadClothesFile | CClothes | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64147c` | CClothes::LoadClothesFile | CClothes | UNCONDITIONAL_CALL | Yes | Yes |
| `0x641490` | CClothes::LoadClothesFile | CClothes | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6414a4` | CClothes::LoadClothesFile | CClothes | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6414b8` | CClothes::LoadClothesFile | CClothes | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6414cc` | CClothes::LoadClothesFile | CClothes | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6414e0` | CClothes::LoadClothesFile | CClothes | UNCONDITIONAL_CALL | Yes | Yes |
| `0x643ea8` | FindAtomicFromNameCB | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64e78c` | CCutsceneMgr::LoadCutsceneData_preload | CCutsceneMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64e7b4` | CCutsceneMgr::LoadCutsceneData_preload | CCutsceneMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64f2e4` | CCutsceneMgr::LoadCutsceneData_preload | CCutsceneMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64ffbc` | CCutsceneMgr::DeleteCutsceneData_overlay | CCutsceneMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6505dc` | CCutsceneMgr::Update_overlay | CCutsceneMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x650850` | CCutsceneMgr::Update_overlay | CCutsceneMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65ed40` | CStreaming::ReadIniFile | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65ed5c` | CStreaming::ReadIniFile | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65ed6c` | CStreaming::ReadIniFile | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65ed7c` | CStreaming::ReadIniFile | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65ed90` | CStreaming::ReadIniFile | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65eda4` | CStreaming::ReadIniFile | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65edb8` | CStreaming::ReadIniFile | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65edcc` | CStreaming::ReadIniFile | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65ede0` | CStreaming::ReadIniFile | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65edf4` | CStreaming::ReadIniFile | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65ee08` | CStreaming::ReadIniFile | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65ee1c` | CStreaming::ReadIniFile | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b73b4` | CAttractorScanner::GetClosestAttractorOfType | CAttractorScanner | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bce38` | CPedIntelligence::GetUsingParachute | CPedIntelligence | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6cf514` | CPopulation::PedMICanBeCreatedAtThisAttractor | CPopulation | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6cf528` | CPopulation::PedMICanBeCreatedAtThisAttractor | CPopulation | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6cf53c` | CPopulation::PedMICanBeCreatedAtThisAttractor | CPopulation | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6cf56c` | CPopulation::PedMICanBeCreatedAtThisAttractor | CPopulation | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6cf580` | CPopulation::PedMICanBeCreatedAtThisAttractor | CPopulation | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6cf594` | CPopulation::PedMICanBeCreatedAtThisAttractor | CPopulation | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6cf5a8` | CPopulation::PedMICanBeCreatedAtThisAttractor | CPopulation | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6cf5bc` | CPopulation::PedMICanBeCreatedAtThisAttractor | CPopulation | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6cf5d0` | CPopulation::PedMICanBeCreatedAtThisAttractor | CPopulation | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6cf5e4` | CPopulation::PedMICanBeCreatedAtThisAttractor | CPopulation | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d0c64` | CPopulation::PopulateInterior | CPopulation | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d0cb0` | CPopulation::PopulateInterior | CPopulation | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c8efc` | SetCarPlateMatCB | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c8f10` | SetCarPlateMatCB | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c8fec` | SetCarPlateMatAfterUpgradeCB | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c9000` | SetCarPlateMatAfterUpgradeCB | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x809c4c` | CWeaponInfo::FindWeaponType | CWeaponInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x426120` | ZIPFile::EntryCompare | ZIPFile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50f604` | CRunningScript::ProcessCommands500To599 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x510288` | CRunningScript::ProcessCommands500To599 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x507200` | CRunningScript::ProcessCommands2300To2399 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5125dc` | CRunningScript::ProcessCommands800To899 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5125f0` | CRunningScript::ProcessCommands800To899 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3d38fc` | INT123_parse_new_id3 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3d3910` | INT123_parse_new_id3 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3d3924` | INT123_parse_new_id3 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3d3938` | INT123_parse_new_id3 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3d394c` | INT123_parse_new_id3 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3d3960` | INT123_parse_new_id3 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3d3974` | INT123_parse_new_id3 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3d3bac` | INT123_parse_new_id3 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3d3bc0` | INT123_parse_new_id3 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3d3dc8` | INT123_parse_new_id3 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3d3ddc` | INT123_parse_new_id3 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5080d4` | CRunningScript::ProcessCommands2400To2499 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5055c4` | CRunningScript::ProcessCommands2200To2299 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x505740` | CRunningScript::ProcessCommands2200To2299 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x505774` | CRunningScript::ProcessCommands2200To2299 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x505818` | CRunningScript::ProcessCommands2200To2299 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50cbac` | CRunningScript::ProcessCommands2600To2699 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | <EXTERNAL>::strcasecmp | <EXTERNAL> | DATA | Yes | Yes |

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

