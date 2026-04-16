# Function: `strcpy`

> **Qualified Name:** `<EXTERNAL>::strcpy`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32b850` |
| **Signature** | `char * strcpy(char * __dest, char * __src)` |
| **Return Type** | `char *` |
| **Namespace** | `<EXTERNAL>` |
| **Class** | `<EXTERNAL>` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32b850` .. `0x32b85f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32b850
 * Qualified namespace: <EXTERNAL>
 * Class / struct (namespace): <EXTERNAL>
 * Signature: char * strcpy(char * __dest, char * __src)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: strcpy @ 0xe3e690 | <EXTERNAL>
 * TYPE: char * | char
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strcpy(char *__dest,char *__src)

{
  char *pcVar1;
  
  pcVar1 = strcpy(__dest,__src);
  return pcVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32b85c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0xe3e690, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x32b85c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pcVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |
| __src | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| __dest | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| __src | char * | 1 |
| __dest | char * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pcVar1 | char * | (register, 0x4000, 8) |
| __dest | char * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32b850 | — |
| stmt_0 | StmtNode | call | 0x32b85c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0xe3e690, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x32b85c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32b85c | (register, 0x4000, 8) = (ram, 0xe3e690, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0xe3e690, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x32b85c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32b850\n0x32b85c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32b850 | 0x32b85c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32b850\n0x32b85f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32b850 | 0x32b85f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | __src | char * |
| parameter | __dest | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xe3e690, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    strcpy["strcpy"]
    FindOtherTimeModel_caller["FindOtherTimeModel"]
    FindOtherTimeModel_caller --> strcpy
    OutputShaderCode_caller["OutputShaderCode"]
    OutputShaderCode_caller --> strcpy
    OS_SystemGetBuildinfo_caller["OS_SystemGetBuildinfo"]
    OS_SystemGetBuildinfo_caller --> strcpy
    OS_BillingPurchasePrice_caller["OS_BillingPurchasePrice"]
    OS_BillingPurchasePrice_caller --> strcpy
    GetSelectedEntry_caller["GetSelectedEntry"]
    GetSelectedEntry_caller --> strcpy
    OS_FileOpen_caller["OS_FileOpen"]
    OS_FileOpen_caller --> strcpy
    RegisterAudioSphere_caller["RegisterAudioSphere"]
    RegisterAudioSphere_caller --> strcpy
    SetWidgetInfo2_caller["SetWidgetInfo2"]
    SetWidgetInfo2_caller --> strcpy
    Find_caller["Find"]
    Find_caller --> strcpy
    AddToListOfSpecialAnimGroupsAttachedToCharModels_caller["AddToListOfSpecialAnimGroupsAttachedToCharModels"]
    AddToListOfSpecialAnimGroupsAttachedToCharModels_caller --> strcpy
    OS_ThreadLaunch_caller["OS_ThreadLaunch"]
    OS_ThreadLaunch_caller --> strcpy
    ProcessCommands700To799_caller["ProcessCommands700To799"]
    ProcessCommands700To799_caller --> strcpy
    CWidgetList_caller["CWidgetList"]
    CWidgetList_caller --> strcpy
    emu_ShaderGetCurSource_caller["emu_ShaderGetCurSource"]
    emu_ShaderGetCurSource_caller --> strcpy
    CdStreamOpen_caller["CdStreamOpen"]
    CdStreamOpen_caller --> strcpy
    CreateNewMenu_caller["CreateNewMenu"]
    CreateNewMenu_caller --> strcpy
    SetDir_caller["SetDir"]
    SetDir_caller --> strcpy
    RegisterScript_caller["RegisterScript"]
    RegisterScript_caller --> strcpy
    Load_caller["Load"]
    Load_caller --> strcpy
    CopyGarageIntoSaveGarage_caller["CopyGarageIntoSaveGarage"]
    CopyGarageIntoSaveGarage_caller --> strcpy
    Load2dEffect_caller["Load2dEffect"]
    Load2dEffect_caller --> strcpy
    SetColumnHeader_caller["SetColumnHeader"]
    SetColumnHeader_caller --> strcpy
    LoadWeaponObject_caller["LoadWeaponObject"]
    LoadWeaponObject_caller --> strcpy
    LoadFxProject_caller["LoadFxProject"]
    LoadFxProject_caller --> strcpy
    OS_FileGetDate_caller["OS_FileGetDate"]
    OS_FileGetDate_caller --> strcpy
    Init1_caller["Init1"]
    Init1_caller --> strcpy
    DisplayMessage_caller["DisplayMessage"]
    DisplayMessage_caller --> strcpy
    CWidgetButtonSchool_caller["CWidgetButtonSchool"]
    CWidgetButtonSchool_caller --> strcpy
    AddItem_caller["AddItem"]
    AddItem_caller --> strcpy
    ConvertBufferToObject_caller["ConvertBufferToObject"]
    ConvertBufferToObject_caller --> strcpy
    CTaskComplexUseScriptedBrain_caller["CTaskComplexUseScriptedBrain"]
    CTaskComplexUseScriptedBrain_caller --> strcpy
    ProcessCommands2400To2499_caller["ProcessCommands2400To2499"]
    ProcessCommands2400To2499_caller --> strcpy
    CTaskComplexFollowPatrolRoute_caller["CTaskComplexFollowPatrolRoute"]
    CTaskComplexFollowPatrolRoute_caller --> strcpy
    WarBilling_LocalizedPrice_caller["WarBilling_LocalizedPrice"]
    WarBilling_LocalizedPrice_caller --> strcpy
    Update_caller["Update"]
    Update_caller --> strcpy
    AddTxdSlot_caller["AddTxdSlot"]
    AddTxdSlot_caller --> strcpy
    HashStringNoCase_caller["HashStringNoCase"]
    HashStringNoCase_caller --> strcpy
    OS_FileListUserFiles_caller["OS_FileListUserFiles"]
    OS_FileListUserFiles_caller --> strcpy
    Add_caller["Add"]
    Add_caller --> strcpy
    GetNameOfLoadedMissionText_caller["GetNameOfLoadedMissionText"]
    GetNameOfLoadedMissionText_caller --> strcpy
    AppendToNextCutscene_caller["AppendToNextCutscene"]
    AppendToNextCutscene_caller --> strcpy
    ProcessMissionPackNewGame_caller["ProcessMissionPackNewGame"]
    ProcessMissionPackNewGame_caller --> strcpy
    AND_OnAchievementsLoaded_caller["AND_OnAchievementsLoaded"]
    AND_OnAchievementsLoaded_caller --> strcpy
    CWidgetButtonAnimated_caller["CWidgetButtonAnimated"]
    CWidgetButtonAnimated_caller --> strcpy
    ProcessCommands2300To2399_caller["ProcessCommands2300To2399"]
    ProcessCommands2300To2399_caller --> strcpy
    AND_GetAppId_caller["AND_GetAppId"]
    AND_GetAppId_caller --> strcpy
    Build_caller["Build"]
    Build_caller --> strcpy
    CopyGarageOutOfSaveGarage_caller["CopyGarageOutOfSaveGarage"]
    CopyGarageOutOfSaveGarage_caller --> strcpy
    SetRoute_caller["SetRoute"]
    SetRoute_caller --> strcpy
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> strcpy
    LoadStatUpdateConditions_caller["LoadStatUpdateConditions"]
    LoadStatUpdateConditions_caller --> strcpy
    SetCurrentTxd_caller["SetCurrentTxd"]
    SetCurrentTxd_caller --> strcpy
    LoadCutsceneData_preload_caller["LoadCutsceneData_preload"]
    LoadCutsceneData_preload_caller --> strcpy
    LoadVehicleObject_caller["LoadVehicleObject"]
    LoadVehicleObject_caller --> strcpy
    LoadFile_caller["LoadFile"]
    LoadFile_caller --> strcpy
    LoadObjectTypes_caller["LoadObjectTypes"]
    LoadObjectTypes_caller --> strcpy
    War_HttpGet_caller["War_HttpGet"]
    War_HttpGet_caller --> strcpy
    FindZoneByLabelAndReturnIndex_caller["FindZoneByLabelAndReturnIndex"]
    FindZoneByLabelAndReturnIndex_caller --> strcpy
    RwGrabScreen_caller["RwGrabScreen"]
    RwGrabScreen_caller --> strcpy
    CheckCompile_caller["CheckCompile"]
    CheckCompile_caller --> strcpy
    Update_caller["Update"]
    Update_caller --> strcpy
    LoadPedObject_caller["LoadPedObject"]
    LoadPedObject_caller --> strcpy
    SaveMappingsToDisk_caller["SaveMappingsToDisk"]
    SaveMappingsToDisk_caller --> strcpy
    LoadFromFile_caller["LoadFromFile"]
    LoadFromFile_caller --> strcpy
    Load_caller["Load"]
    Load_caller --> strcpy
    AddIplSlot_caller["AddIplSlot"]
    AddIplSlot_caller --> strcpy
    gz_open_caller["gz_open"]
    gz_open_caller --> strcpy
    strcpy_callee["strcpy"]
    strcpy -->|"call"| strcpy_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FindOtherTimeModel` | `CTimeInfo` | `0x55b030` |
| `OutputShaderCode` | `—` | `0x36159c` |
| `OS_SystemGetBuildinfo` | `—` | `0x42147c` |
| `OS_BillingPurchasePrice` | `—` | `0x423214` |
| `GetSelectedEntry` | `CWidgetList` | `0x47a7e8` |
| `OS_FileOpen` | `—` | `0x41b7cc` |
| `RegisterAudioSphere` | `CAudioZones` | `0x59be08` |
| `SetWidgetInfo2` | `CWidgetRaceResults` | `0x47f61c` |
| `Find` | `CSpecialPlateHandler` | `0x78f2ec` |
| `AddToListOfSpecialAnimGroupsAttachedToCharModels` | `CTheScripts` | `0x5048b8` |
| `OS_ThreadLaunch` | `—` | `0x421b78` |
| `ProcessCommands700To799` | `CRunningScript` | `0x510a38` |
| `CWidgetList` | `CWidgetList` | `0x479390` |
| `emu_ShaderGetCurSource` | `—` | `0x353f54` |
| `CdStreamOpen` | `—` | `0x48af9c` |
| `CreateNewMenu` | `CMenuSystem` | `0x62105c` |
| `SetDir` | `CFileMgr` | `0x5d293c` |
| `RegisterScript` | `CStreamedScripts` | `0x4ff740` |
| `Load` | `CText` | `0x76d5f4` |
| `CopyGarageIntoSaveGarage` | `CSaveGarage` | `0x67cca0` |
| `Load2dEffect` | `CFileLoader` | `0x65598c` |
| `SetColumnHeader` | `CMenuSystem` | `0x622a24` |
| `LoadWeaponObject` | `CFileLoader` | `0x654b80` |
| `LoadFxProject` | `FxManager_c` | `0x659658` |
| `OS_FileGetDate` | `—` | `0x41ca7c` |
| `Init1` | `CGame` | `0x65e394` |
| `DisplayMessage` | `CLoadingScreen` | `0x620a9c` |
| `CWidgetButtonSchool` | `CWidgetButtonSchool` | `0x474fa8` |
| `AddItem` | `CWidgetList` | `0x47a950` |
| `ConvertBufferToObject` | `CStreaming` | `0x495114` |
| `CTaskComplexUseScriptedBrain` | `CTaskComplexUseScriptedBrain` | `0x6f9604` |
| `ProcessCommands2400To2499` | `CRunningScript` | `0x507f7c` |
| `CTaskComplexFollowPatrolRoute` | `CTaskComplexFollowPatrolRoute` | `0x73bf6c` |
| `WarBilling_LocalizedPrice` | `—` | `0x423358` |
| `Update` | `KeyboardControlsScreen` | `0x45fc78` |
| `AddTxdSlot` | `CTxdStore` | `0x7f8a68` |
| `HashStringNoCase` | `—` | `0x382efc` |
| `OS_FileListUserFiles` | `—` | `0x41cb80` |
| `Add` | `CSpecialPlateHandler` | `0x78f490` |
| `GetNameOfLoadedMissionText` | `CText` | `0x76dfd4` |
| `AppendToNextCutscene` | `CCutsceneMgr` | `0x56a0b8` |
| `ProcessMissionPackNewGame` | `CMenuManager` | `0x61baf0` |
| `AND_OnAchievementsLoaded` | `—` | `0x4244c8` |
| `CWidgetButtonAnimated` | `CWidgetButtonAnimated` | `0x473be4` |
| `ProcessCommands2300To2399` | `CRunningScript` | `0x5065f0` |
| `AND_GetAppId` | `—` | `0x4218d8` |
| `Build` | `ES2Shader` | `0x361c60` |
| `CopyGarageOutOfSaveGarage` | `CSaveGarage` | `0x67cd6c` |
| `SetRoute` | `CTaskComplexFollowPatrolRoute` | `0x73c0c0` |
| `CreateFirstSubTask` | `CTaskComplexUseAttractor` | `0x6f443c` |
| `LoadStatUpdateConditions` | `CStats` | `0x5fabf0` |
| `SetCurrentTxd` | `CTxdStore` | `0x7f91ec` |
| `LoadCutsceneData_preload` | `CCutsceneMgr` | `0x64e744` |
| `LoadVehicleObject` | `CFileLoader` | `0x654ea4` |
| `LoadFile` | `CFileMgr` | `0x5d2a80` |
| `LoadObjectTypes` | `CFileLoader` | `0x6525ac` |
| `War_HttpGet` | `—` | `0x422844` |
| `FindZoneByLabelAndReturnIndex` | `CTheZones` | `0x612ebc` |
| `RwGrabScreen` | `—` | `0x5d7b8c` |
| `CheckCompile` | `ES2Shader` | `0x3616a0` |
| `Update` | `CPickup` | `0x4e4ab4` |
| `LoadPedObject` | `CFileLoader` | `0x6553e4` |
| `SaveMappingsToDisk` | `CHIDKeyboard` | `0x450fe4` |
| `LoadFromFile` | `CWidgetListShop` | `0x47b854` |
| `Load` | `CGarages` | `0x67d1e8` |
| `AddIplSlot` | `CIplStore` | `0x43aed8` |
| `gz_open` | `—` | `0x3b02a0` |
| `OS_SystemGetAppId` | `—` | `0x421824` |
| `HandleMissionJump` | `CCheat` | `0x4c40d8` |
| `LoadTimeObject` | `CFileLoader` | `0x654970` |
| `AddImageToList` | `CStreaming` | `0x49155c` |
| `CTaskComplexPartnerChat` | `CTaskComplexPartnerChat` | `0x750590` |
| `RQ_Command_rqBuildShader` | `—` | `0x362d08` |
| `Reverse` | `CPatrolRoute` | `0x73e158` |
| `CTaskSimpleRunNamedAnim` | `CTaskSimpleRunNamedAnim` | `0x6d790c` |
| `gzerror` | `—` | `0x3b1ad4` |
| `SetWidgetInfo` | `CWidgetInfoFrame` | `0x4792a4` |
| `Clone` | `CTaskSimpleRunAnimLoopedMiddle` | `0x6d9580` |
| `Alphebetize` | `CWidgetList` | `0x479930` |
| `LoadMissionText` | `CText` | `0x76dfe4` |
| `LoadAnimatedClumpObject` | `CFileLoader` | `0x654d14` |
| `SetAnimFile` | `CClumpModelInfo` | `0x55bbe8` |
| `Begin` | `CModelInfoAccelerator` | `0x55d3fc` |
| `LoadPedStats` | `CPedStats` | `0x6605f8` |
| `AddAnimToAssocDefinition` | `CAnimManager` | `0x56763c` |
| `SetWidgetInfo2` | `CWidgetPool` | `0x47ecd4` |
| `CHandObject` | `CHandObject` | `0x63b414` |
| `RequestPlayerSection` | `CStreaming` | `0x499494` |
| `Update` | `CConversationForPed` | `0x4c5770` |
| `AND_GetAndroidBuildinfo` | `—` | `0x421754` |
| `ProcessCommands1800To1899` | `CRunningScript` | `0x4f9f0c` |
| `ChangeDir` | `CFileMgr` | `0x5d28b0` |
| `LoadCutsceneData_overlay` | `CCutsceneMgr` | `0x64fc7c` |
| `CreateZone` | `CTheZones` | `0x6125d4` |
| `MakeValidSaveName` | `CGenericGameStorage` | `0x675a20` |
| `DrawWeaponIcon` | `CWidgetPlayerInfo` | `0x47dc3c` |
| `Save` | `CGarages` | `0x67ce3c` |
| `Init` | `CGridRef` | `0x7d27b8` |
| `INT123_icy2utf8` | `—` | `0x3d26bc` |
| `CWidgetListShop` | `CWidgetListShop` | `0x47ac04` |
| `War_HttpPost` | `—` | `0x422690` |
| `OpenFile` | `CFileMgr` | `0x5d2b74` |
| `InsertOneMenuItem` | `CMenuSystem` | `0x622a9c` |
| `NvFOpen` | `—` | `0x41bbe4` |
| `SetWidgetInfo2` | `CWidgetHorseResults` | `0x478b34` |
| `strdup` | `—` | `0x3cdd4c` |
| `Initialize` | `ZIPFile` | `0x42624c` |
| `RpGeometry2dEffectStreamRead` | `—` | `0x7c0e18` |
| `TriggerMessage` | `CGarages` | `0x4d795c` |
| `GetNameAndDamage` | `—` | `0x5d022c` |
| `PopCurrentTxd` | `CTxdStore` | `0x7f92d4` |
| `RenderRowText` | `CWidgetInfoFrame` | `0x479060` |
| `DoneSettingUpConversation` | `CConversations` | `0x4c5f08` |
| `OpenFileForReading` | `CGenericGameStorage` | `0x674efc` |
| `Clone` | `CTaskComplexPartnerChat` | `0x752988` |
| `AddNewStreamedScriptBrainForCodeUse` | `CScriptsForBrains` | `0x4f92ec` |
| `LoadShop` | `CShopping` | `0x52eb04` |
| `RegisterAudioBox` | `CAudioZones` | `0x59beac` |
| `AND_SystemInitialize` | `—` | `0x41f5f0` |
| `SetWidgetInfo2` | `CWidgetWager` | `0x48a7ec` |
| `nvGetSystemCapabilities` | `—` | `0x420860` |
| `InsertOneMenuItemWithNumber` | `CMenuSystem` | `0x622b6c` |
| `SetAnimFile` | `CVehicleModelInfo` | `0x55dfd4` |
| `LoadLevel` | `CFileLoader` | `0x651cec` |
| `PushCurrentTxd` | `CTxdStore` | `0x7f92a8` |
| `ProcessCommands1400To1499` | `CRunningScript` | `0x51f598` |
| `_NodeClone` | `—` | `0x3780d8` |
| `InsertMenu` | `CMenuSystem` | `0x622c48` |
| `AddAnimAssocDefinition` | `CAnimManager` | `0x567500` |
| `GetModelCDName` | `CStreaming` | `0x491320` |
| `Clone` | `CTaskComplexUseScriptedBrain` | `0x6fd494` |
| `CTaskSimpleRunAnimLoopedMiddle` | `CTaskSimpleRunAnimLoopedMiddle` | `0x6d8134` |
| `LoadAnimationUncompressed` | `CCutsceneMgr` | `0x569bc0` |
| `RequestSpecialModel` | `CStreaming` | `0x499154` |
| `ProcessCommands300To399` | `CRunningScript` | `0x50d7c0` |
| `LoadObject` | `CFileLoader` | `0x6547bc` |
| `ProcessCommands2200To2299` | `CRunningScript` | `0x504af0` |
| `OSWOpenFile` | `—` | `0x5d29d0` |
| `LoadClumpObject` | `CFileLoader` | `0x654c54` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `strcpy` | `<EXTERNAL>` | `0xe3e690` | `0x32b85c` | No | Yes | strcpy |

## Reference Graph

**Incoming:** 212 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x3b0344` | gz_open | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43af94` | CIplStore::AddIplSlot | CIplStore | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45fcbc` | KeyboardControlsScreen::Update | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45fcf0` | KeyboardControlsScreen::Update | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x473ca4` | CWidgetButtonAnimated::CWidgetButtonAnimated | CWidgetButtonAnimated | UNCONDITIONAL_CALL | Yes | Yes |
| `0x474fe8` | CWidgetButtonSchool::CWidgetButtonSchool | CWidgetButtonSchool | UNCONDITIONAL_CALL | Yes | Yes |
| `0x479518` | CWidgetList::CWidgetList | CWidgetList | UNCONDITIONAL_CALL | Yes | Yes |
| `0x479560` | CWidgetList::CWidgetList | CWidgetList | UNCONDITIONAL_CALL | Yes | Yes |
| `0x479600` | CWidgetList::CWidgetList | CWidgetList | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47ac98` | CWidgetListShop::CWidgetListShop | CWidgetListShop | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fad00` | CStats::LoadStatUpdateConditions | CStats | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63b4d8` | CHandObject::CHandObject | CHandObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x659698` | FxManager_c::LoadFxProject | FxManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d962c` | CTaskSimpleRunAnimLoopedMiddle::Clone | CTaskSimpleRunAnimLoopedMiddle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d963c` | CTaskSimpleRunAnimLoopedMiddle::Clone | CTaskSimpleRunAnimLoopedMiddle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fd4d8` | CTaskComplexUseScriptedBrain::Clone | CTaskComplexUseScriptedBrain | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73e218` | CPatrolRoute::Reverse | CPatrolRoute | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73e228` | CPatrolRoute::Reverse | CPatrolRoute | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73e23c` | CPatrolRoute::Reverse | CPatrolRoute | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73e24c` | CPatrolRoute::Reverse | CPatrolRoute | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73e258` | CPatrolRoute::Reverse | CPatrolRoute | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73e264` | CPatrolRoute::Reverse | CPatrolRoute | UNCONDITIONAL_CALL | Yes | Yes |
| `0x752a58` | CTaskComplexPartnerChat::Clone | CTaskComplexPartnerChat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d2888` | CGridRef::Init | CGridRef | UNCONDITIONAL_CALL | Yes | Yes |
| `0x353f94` | emu_ShaderGetCurSource | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x353fa0` | emu_ShaderGetCurSource | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3615fc` | OutputShaderCode | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x361760` | ES2Shader::CheckCompile | ES2Shader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x362060` | ES2Shader::Build | ES2Shader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3620f8` | ES2Shader::Build | ES2Shader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x362d88` | RQ_Command_rqBuildShader | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3781c0` | _NodeClone | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x378314` | _NodeClone | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x382f1c` | HashStringNoCase | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3b1b70` | gzerror | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41b918` | OS_FileOpen | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41be2c` | NvFOpen | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41cb34` | OS_FileGetDate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41cc24` | OS_FileListUserFiles | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41f6e4` | AND_SystemInitialize | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41f754` | AND_SystemInitialize | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41f7c8` | AND_SystemInitialize | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x420ee8` | nvGetSystemCapabilities | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x421050` | nvGetSystemCapabilities | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x421504` | OS_SystemGetBuildinfo | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4217dc` | AND_GetAndroidBuildinfo | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x421890` | OS_SystemGetAppId | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x421944` | AND_GetAppId | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x421bd4` | OS_ThreadLaunch | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4227cc` | War_HttpPost | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x422980` | War_HttpGet | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x423314` | OS_BillingPurchasePrice | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4233ec` | WarBilling_LocalizedPrice | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4245dc` | AND_OnAchievementsLoaded | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4262ac` | ZIPFile::Initialize | ZIPFile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x451150` | CHIDKeyboard::SaveMappingsToDisk | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x478b98` | CWidgetHorseResults::SetWidgetInfo2 | CWidgetHorseResults | UNCONDITIONAL_CALL | Yes | Yes |
| `0x478ba8` | CWidgetHorseResults::SetWidgetInfo2 | CWidgetHorseResults | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4791fc` | CWidgetInfoFrame::RenderRowText | CWidgetInfoFrame | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4792e4` | CWidgetInfoFrame::SetWidgetInfo | CWidgetInfoFrame | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47996c` | CWidgetList::Alphebetize | CWidgetList | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4799c0` | CWidgetList::Alphebetize | CWidgetList | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47a824` | CWidgetList::GetSelectedEntry | CWidgetList | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47a9f0` | CWidgetList::AddItem | CWidgetList | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47aa00` | CWidgetList::AddItem | CWidgetList | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47baa8` | CWidgetListShop::LoadFromFile | CWidgetListShop | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47bab4` | CWidgetListShop::LoadFromFile | CWidgetListShop | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47dcc4` | CWidgetPlayerInfo::DrawWeaponIcon | CWidgetPlayerInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47ed28` | CWidgetPool::SetWidgetInfo2 | CWidgetPool | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47ed38` | CWidgetPool::SetWidgetInfo2 | CWidgetPool | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47f680` | CWidgetRaceResults::SetWidgetInfo2 | CWidgetRaceResults | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47f690` | CWidgetRaceResults::SetWidgetInfo2 | CWidgetRaceResults | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48a850` | CWidgetWager::SetWidgetInfo2 | CWidgetWager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48a860` | CWidgetWager::SetWidgetInfo2 | CWidgetWager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48b010` | CdStreamOpen | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49138c` | CStreaming::GetModelCDName | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x491648` | CStreaming::AddImageToList | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4952d0` | CStreaming::ConvertBufferToObject | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x499348` | CStreaming::RequestSpecialModel | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4994f4` | CStreaming::RequestPlayerSection | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c41d0` | CCheat::HandleMissionJump | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c58b0` | CConversationForPed::Update | CConversationForPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c5aec` | CConversationForPed::Update | CConversationForPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c60f0` | CConversations::DoneSettingUpConversation | CConversations | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d7998` | CGarages::TriggerMessage | CGarages | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f9354` | CScriptsForBrains::AddNewStreamedScriptBrainForCodeUse | CScriptsForBrains | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ff760` | CStreamedScripts::RegisterScript | CStreamedScripts | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52eb50` | CShopping::LoadShop | CShopping | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52ec78` | CShopping::LoadShop | CShopping | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55b060` | CTimeInfo::FindOtherTimeModel | CTimeInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55d418` | CModelInfoAccelerator::Begin | CModelInfoAccelerator | UNCONDITIONAL_CALL | Yes | Yes |
| `0x567570` | CAnimManager::AddAnimAssocDefinition | CAnimManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x567584` | CAnimManager::AddAnimAssocDefinition | CAnimManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x569bec` | CCutsceneMgr::LoadAnimationUncompressed | CCutsceneMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56a0ec` | CCutsceneMgr::AppendToNextCutscene | CCutsceneMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56a120` | CCutsceneMgr::AppendToNextCutscene | CCutsceneMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59be60` | CAudioZones::RegisterAudioSphere | CAudioZones | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59bf10` | CAudioZones::RegisterAudioBox | CAudioZones | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d28e8` | CFileMgr::ChangeDir | CFileMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d2968` | CFileMgr::SetDir | CFileMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d2a30` | OSWOpenFile | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d2ae4` | CFileMgr::LoadFile | CFileMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d2bf0` | CFileMgr::OpenFile | CFileMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d7bc4` | RwGrabScreen | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6129a0` | CTheZones::CreateZone | CTheZones | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6129b4` | CTheZones::CreateZone | CTheZones | UNCONDITIONAL_CALL | Yes | Yes |
| `0x612a28` | CTheZones::CreateZone | CTheZones | UNCONDITIONAL_CALL | Yes | Yes |
| `0x612a3c` | CTheZones::CreateZone | CTheZones | UNCONDITIONAL_CALL | Yes | Yes |
| `0x612edc` | CTheZones::FindZoneByLabelAndReturnIndex | CTheZones | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61bca4` | CMenuManager::ProcessMissionPackNewGame | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x621158` | CMenuSystem::CreateNewMenu | CMenuSystem | UNCONDITIONAL_CALL | Yes | Yes |
| `0x622ae0` | CMenuSystem::InsertOneMenuItem | CMenuSystem | UNCONDITIONAL_CALL | Yes | Yes |
| `0x622bbc` | CMenuSystem::InsertOneMenuItemWithNumber | CMenuSystem | UNCONDITIONAL_CALL | Yes | Yes |
| `0x622ca4` | CMenuSystem::InsertMenu | CMenuSystem | UNCONDITIONAL_CALL | Yes | Yes |
| `0x622cc8` | CMenuSystem::InsertMenu | CMenuSystem | UNCONDITIONAL_CALL | Yes | Yes |
| `0x622cec` | CMenuSystem::InsertMenu | CMenuSystem | UNCONDITIONAL_CALL | Yes | Yes |
| `0x622d10` | CMenuSystem::InsertMenu | CMenuSystem | UNCONDITIONAL_CALL | Yes | Yes |
| `0x622d34` | CMenuSystem::InsertMenu | CMenuSystem | UNCONDITIONAL_CALL | Yes | Yes |
| `0x622d5c` | CMenuSystem::InsertMenu | CMenuSystem | UNCONDITIONAL_CALL | Yes | Yes |
| `0x622d84` | CMenuSystem::InsertMenu | CMenuSystem | UNCONDITIONAL_CALL | Yes | Yes |
| `0x622dac` | CMenuSystem::InsertMenu | CMenuSystem | UNCONDITIONAL_CALL | Yes | Yes |
| `0x622dd4` | CMenuSystem::InsertMenu | CMenuSystem | UNCONDITIONAL_CALL | Yes | Yes |
| `0x622dfc` | CMenuSystem::InsertMenu | CMenuSystem | UNCONDITIONAL_CALL | Yes | Yes |
| `0x622e24` | CMenuSystem::InsertMenu | CMenuSystem | UNCONDITIONAL_CALL | Yes | Yes |
| `0x622e4c` | CMenuSystem::InsertMenu | CMenuSystem | UNCONDITIONAL_CALL | Yes | Yes |
| `0x622e70` | CMenuSystem::InsertMenu | CMenuSystem | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64f274` | CCutsceneMgr::LoadCutsceneData_preload | CCutsceneMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64f284` | CCutsceneMgr::LoadCutsceneData_preload | CCutsceneMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64fce4` | CCutsceneMgr::LoadCutsceneData_overlay | CCutsceneMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x651ff8` | CFileLoader::LoadLevel | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x651dfc` | CFileLoader::LoadLevel | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x652008` | CFileLoader::LoadLevel | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6525f4` | CFileLoader::LoadObjectTypes | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x654920` | CFileLoader::LoadObject | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x654b08` | CFileLoader::LoadTimeObject | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x654be0` | CFileLoader::LoadWeaponObject | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x654cb8` | CFileLoader::LoadClumpObject | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x654d9c` | CFileLoader::LoadAnimatedClumpObject | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x654f98` | CFileLoader::LoadVehicleObject | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x655490` | CFileLoader::LoadPedObject | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6606c0` | CPedStats::LoadPedStats | CPedStats | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65e3b4` | CGame::Init1 | CGame | UNCONDITIONAL_CALL | Yes | Yes |
| `0x674f20` | CGenericGameStorage::OpenFileForReading | CGenericGameStorage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x675ad8` | CGenericGameStorage::MakeValidSaveName | CGenericGameStorage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67cd54` | CSaveGarage::CopyGarageIntoSaveGarage | CSaveGarage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67ce24` | CSaveGarage::CopyGarageOutOfSaveGarage | CSaveGarage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67d170` | CGarages::Save | CGarages | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67d478` | CGarages::Load | CGarages | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d79bc` | CTaskSimpleRunNamedAnim::CTaskSimpleRunNamedAnim | CTaskSimpleRunNamedAnim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d79cc` | CTaskSimpleRunNamedAnim::CTaskSimpleRunNamedAnim | CTaskSimpleRunNamedAnim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d81c8` | CTaskSimpleRunAnimLoopedMiddle::CTaskSimpleRunAnimLoopedMiddle | CTaskSimpleRunAnimLoopedMiddle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d81d8` | CTaskSimpleRunAnimLoopedMiddle::CTaskSimpleRunAnimLoopedMiddle | CTaskSimpleRunAnimLoopedMiddle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73c064` | CTaskComplexFollowPatrolRoute::CTaskComplexFollowPatrolRoute | CTaskComplexFollowPatrolRoute | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73c070` | CTaskComplexFollowPatrolRoute::CTaskComplexFollowPatrolRoute | CTaskComplexFollowPatrolRoute | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73c208` | CTaskComplexFollowPatrolRoute::SetRoute | CTaskComplexFollowPatrolRoute | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73c214` | CTaskComplexFollowPatrolRoute::SetRoute | CTaskComplexFollowPatrolRoute | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76da54` | CText::Load | CText | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76e3e8` | CText::LoadMissionText | CText | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78f474` | CSpecialPlateHandler::Find | CSpecialPlateHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78f4c4` | CSpecialPlateHandler::Add | CSpecialPlateHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f8b24` | CTxdStore::AddTxdSlot | CTxdStore | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f8b30` | CTxdStore::AddTxdSlot | CTxdStore | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f9288` | CTxdStore::SetCurrentTxd | CTxdStore | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f9348` | CTxdStore::PopCurrentTxd | CTxdStore | UNCONDITIONAL_CALL | Yes | Yes |
| `0x353fd4` | emu_ShaderGetCurSource | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3cdd78` | strdup | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3d27f8` | INT123_icy2utf8 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x504a68` | CTheScripts::AddToListOfSpecialAnimGroupsAttachedToCharModels | CTheScripts | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55bc30` | CClumpModelInfo::SetAnimFile | CClumpModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55e01c` | CVehicleModelInfo::SetAnimFile | CVehicleModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56764c` | CAnimManager::AddAnimToAssocDefinition | CAnimManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d0360` | GetNameAndDamage | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x620ab0` | CLoadingScreen::DisplayMessage | CLoadingScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x622a4c` | CMenuSystem::SetColumnHeader | CMenuSystem | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f9644` | CTaskComplexUseScriptedBrain::CTaskComplexUseScriptedBrain | CTaskComplexUseScriptedBrain | UNCONDITIONAL_CALL | Yes | Yes |
| `0x750680` | CTaskComplexPartnerChat::CTaskComplexPartnerChat | CTaskComplexPartnerChat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76dfe0` | CText::GetNameOfLoadedMissionText | CText | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f92a4` | CTxdStore::SetCurrentTxd | CTxdStore | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f92d0` | CTxdStore::PushCurrentTxd | CTxdStore | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f9360` | CTxdStore::PopCurrentTxd | CTxdStore | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50e3f4` | CRunningScript::ProcessCommands300To399 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5110dc` | CRunningScript::ProcessCommands700To799 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fb474` | CRunningScript::ProcessCommands1800To1899 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fb484` | CRunningScript::ProcessCommands1800To1899 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fbf94` | CRunningScript::ProcessCommands1800To1899 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fbfa0` | CRunningScript::ProcessCommands1800To1899 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x507210` | CRunningScript::ProcessCommands2300To2399 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5072e8` | CRunningScript::ProcessCommands2300To2399 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x507cf8` | CRunningScript::ProcessCommands2300To2399 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e5e04` | CPickup::Update | CPickup | UNCONDITIONAL_CALL | Yes | Yes |
| `0x655ce0` | CFileLoader::Load2dEffect | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64ec80` | CCutsceneMgr::LoadCutsceneData_preload | CCutsceneMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64eca0` | CCutsceneMgr::LoadCutsceneData_preload | CCutsceneMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64eda4` | CCutsceneMgr::LoadCutsceneData_preload | CCutsceneMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64f0c0` | CCutsceneMgr::LoadCutsceneData_preload | CCutsceneMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64f0f8` | CCutsceneMgr::LoadCutsceneData_preload | CCutsceneMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64f118` | CCutsceneMgr::LoadCutsceneData_preload | CCutsceneMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64f128` | CCutsceneMgr::LoadCutsceneData_preload | CCutsceneMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64f14c` | CCutsceneMgr::LoadCutsceneData_preload | CCutsceneMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64f16c` | CCutsceneMgr::LoadCutsceneData_preload | CCutsceneMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64f17c` | CCutsceneMgr::LoadCutsceneData_preload | CCutsceneMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64eaf4` | CCutsceneMgr::LoadCutsceneData_preload | CCutsceneMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f4864` | CTaskComplexUseAttractor::CreateFirstSubTask | CTaskComplexUseAttractor | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50989c` | CRunningScript::ProcessCommands2400To2499 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5080e4` | CRunningScript::ProcessCommands2400To2499 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c1080` | RpGeometry2dEffectStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x504c80` | CRunningScript::ProcessCommands2200To2299 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5055d4` | CRunningScript::ProcessCommands2200To2299 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x505750` | CRunningScript::ProcessCommands2200To2299 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x505784` | CRunningScript::ProcessCommands2200To2299 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x505828` | CRunningScript::ProcessCommands2200To2299 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51f6d0` | CRunningScript::ProcessCommands1400To1499 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | <EXTERNAL>::strcpy | <EXTERNAL> | DATA | Yes | Yes |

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

