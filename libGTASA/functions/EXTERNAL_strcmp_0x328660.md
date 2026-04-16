# Function: `strcmp`

> **Qualified Name:** `<EXTERNAL>::strcmp`

| Property | Value |
| -------- | ----- |
| **Address** | `0x328660` |
| **Signature** | `int strcmp(char * __s1, char * __s2)` |
| **Return Type** | `int` |
| **Namespace** | `<EXTERNAL>` |
| **Class** | `<EXTERNAL>` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x328660` .. `0x32866f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x328660
 * Qualified namespace: <EXTERNAL>
 * Class / struct (namespace): <EXTERNAL>
 * Signature: int strcmp(char * __s1, char * __s2)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: strcmp @ 0xe3e558 | <EXTERNAL>
 * TYPE: int | int
 * TYPE: char * | char
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int strcmp(char *__s1,char *__s2)

{
  int iVar1;
  
  iVar1 = strcmp(__s1,__s2);
  return iVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32866c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0xe3e558, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x32866c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x32866c` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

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
| __s1 | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| __s2 | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |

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
| block_0 | BlockNode | B0 | 0x328660 | — |
| stmt_0 | StmtNode | call | 0x32866c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0xe3e558, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x32866c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x32866c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32866c | (register, 0x4000, 4) = (ram, 0xe3e558, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 4) | (ram, 0xe3e558, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x32866c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x32866c | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x328660\n0x32866c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x328660 | 0x32866c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x328660\n0x32866f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x328660 | 0x32866f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | __s1 | char * |
| parameter | __s2 | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xe3e558, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    strcmp["strcmp"]
    IsCutsceneSkipButtonBeingPressed_caller["IsCutsceneSkipButtonBeingPressed"]
    IsCutsceneSkipButtonBeingPressed_caller --> strcmp
    LoadWeaponData_caller["LoadWeaponData"]
    LoadWeaponData_caller --> strcmp
    android_open_playback_caller["android_open_playback"]
    android_open_playback_caller --> strcmp
    ParseParameterLine_caller["ParseParameterLine"]
    ParseParameterLine_caller --> strcmp
    ProcessCommands1100To1199_caller["ProcessCommands1100To1199"]
    ProcessCommands1100To1199_caller --> strcmp
    FUN_004f59e4_caller["FUN_004f59e4"]
    FUN_004f59e4_caller --> strcmp
    WarBilling_notifyChange_caller["WarBilling_notifyChange"]
    WarBilling_notifyChange_caller --> strcmp
    FindWeaponFireType_caller["FindWeaponFireType"]
    FindWeaponFireType_caller --> strcmp
    FindNearestTargetEntityWithScreenCoors_caller["FindNearestTargetEntityWithScreenCoors"]
    FindNearestTargetEntityWithScreenCoors_caller --> strcmp
    OS_BillingPurchasePrice_caller["OS_BillingPurchasePrice"]
    OS_BillingPurchasePrice_caller --> strcmp
    LoadPedData_caller["LoadPedData"]
    LoadPedData_caller --> strcmp
    IsConversationAtNode_caller["IsConversationAtNode"]
    IsConversationAtNode_caller --> strcmp
    AddToListOfSpecialAnimGroupsAttachedToCharModels_caller["AddToListOfSpecialAnimGroupsAttachedToCharModels"]
    AddToListOfSpecialAnimGroupsAttachedToCharModels_caller --> strcmp
    AdjustPedDamage_caller["AdjustPedDamage"]
    AdjustPedDamage_caller --> strcmp
    Update_caller["Update"]
    Update_caller --> strcmp
    RsEventHandler_caller["RsEventHandler"]
    RsEventHandler_caller --> strcmp
    GetPedStatType_caller["GetPedStatType"]
    GetPedStatType_caller --> strcmp
    ProcessCommands700To799_caller["ProcessCommands700To799"]
    ProcessCommands700To799_caller --> strcmp
    ReduceVehicleDamage_caller["ReduceVehicleDamage"]
    ReduceVehicleDamage_caller --> strcmp
    GetSubGroupId_caller["GetSubGroupId"]
    GetSubGroupId_caller --> strcmp
    FindPedType_caller["FindPedType"]
    FindPedType_caller --> strcmp
    alGetProcAddress_caller["alGetProcAddress"]
    alGetProcAddress_caller --> strcmp
    AttachPedToEntity_caller["AttachPedToEntity"]
    AttachPedToEntity_caller --> strcmp
    MOB_ConfigGetEnumByName_caller["MOB_ConfigGetEnumByName"]
    MOB_ConfigGetEnumByName_caller --> strcmp
    DrawStandardMenus_caller["DrawStandardMenus"]
    DrawStandardMenus_caller --> strcmp
    Update_caller["Update"]
    Update_caller --> strcmp
    CurrentMissionName_caller["CurrentMissionName"]
    CurrentMissionName_caller --> strcmp
    alGetEnumValue_caller["alGetEnumValue"]
    alGetEnumValue_caller --> strcmp
    LoadFxProject_caller["LoadFxProject"]
    LoadFxProject_caller --> strcmp
    AlphabetizeSort_caller["AlphabetizeSort"]
    AlphabetizeSort_caller --> strcmp
    Update_caller["Update"]
    Update_caller --> strcmp
    Update_caller["Update"]
    Update_caller --> strcmp
    RQ_Command_rqInit_caller["RQ_Command_rqInit"]
    RQ_Command_rqInit_caller --> strcmp
    LoadTextures_caller["LoadTextures"]
    LoadTextures_caller --> strcmp
    CanAllowMissionReplay_caller["CanAllowMissionReplay"]
    CanAllowMissionReplay_caller --> strcmp
    OnRestoreDefaults_caller["OnRestoreDefaults"]
    OnRestoreDefaults_caller --> strcmp
    null_open_playback_caller["null_open_playback"]
    null_open_playback_caller --> strcmp
    opensl_open_playback_caller["opensl_open_playback"]
    opensl_open_playback_caller --> strcmp
    LoadPlatecharsetDat_caller["LoadPlatecharsetDat"]
    LoadPlatecharsetDat_caller --> strcmp
    LIB_GameServiceIncrementAchievement_caller["LIB_GameServiceIncrementAchievement"]
    LIB_GameServiceIncrementAchievement_caller --> strcmp
    TryTattoo_caller["TryTattoo"]
    TryTattoo_caller --> strcmp
    alcLoopbackOpenDeviceSOFT_caller["alcLoopbackOpenDeviceSOFT"]
    alcLoopbackOpenDeviceSOFT_caller --> strcmp
    GetSkinTexture_caller["GetSkinTexture"]
    GetSkinTexture_caller --> strcmp
    ScriptTaskPickUpObject_caller["ScriptTaskPickUpObject"]
    ScriptTaskPickUpObject_caller --> strcmp
    AND_BillingGetItem_caller["AND_BillingGetItem"]
    AND_BillingGetItem_caller --> strcmp
    ProcessCommands2600To2699_caller["ProcessCommands2600To2699"]
    ProcessCommands2600To2699_caller --> strcmp
    OS_BillingIsPurchased_caller["OS_BillingIsPurchased"]
    OS_BillingIsPurchased_caller --> strcmp
    LoadClothesFile_caller["LoadClothesFile"]
    LoadClothesFile_caller --> strcmp
    GetDatabase_caller["GetDatabase"]
    GetDatabase_caller --> strcmp
    ProcessCommands100To199_caller["ProcessCommands100To199"]
    ProcessCommands100To199_caller --> strcmp
    operator___caller["operator=="]
    operator___caller --> strcmp
    ProcessCheats_caller["ProcessCheats"]
    ProcessCheats_caller --> strcmp
    GetChangingStatIndex_caller["GetChangingStatIndex"]
    GetChangingStatIndex_caller --> strcmp
    GetHitLevel_caller["GetHitLevel"]
    GetHitLevel_caller --> strcmp
    ReadAndInterpretTrackFile_caller["ReadAndInterpretTrackFile"]
    ReadAndInterpretTrackFile_caller --> strcmp
    Load_caller["Load"]
    Load_caller --> strcmp
    OS_BillingPurchaseRequest_caller["OS_BillingPurchaseRequest"]
    OS_BillingPurchaseRequest_caller --> strcmp
    NewSCCloudSaveAvailable_caller["NewSCCloudSaveAvailable"]
    NewSCCloudSaveAvailable_caller --> strcmp
    TryClothes_caller["TryClothes"]
    TryClothes_caller --> strcmp
    SetRoute_caller["SetRoute"]
    SetRoute_caller --> strcmp
    LoadStatUpdateConditions_caller["LoadStatUpdateConditions"]
    LoadStatUpdateConditions_caller --> strcmp
    ProcessCommands0To99_caller["ProcessCommands0To99"]
    ProcessCommands0To99_caller --> strcmp
    LoadCutsceneData_preload_caller["LoadCutsceneData_preload"]
    LoadCutsceneData_preload_caller --> strcmp
    LoadVehicleObject_caller["LoadVehicleObject"]
    LoadVehicleObject_caller --> strcmp
    Load_caller["Load"]
    Load_caller --> strcmp
    Process_caller["Process"]
    Process_caller --> strcmp
    AND_SkuChange_caller["AND_SkuChange"]
    AND_SkuChange_caller --> strcmp
    strcmp_callee["strcmp"]
    strcmp -->|"call"| strcmp_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `IsCutsceneSkipButtonBeingPressed` | `CCutsceneMgr` | `0x569f88` |
| `LoadWeaponData` | `CWeaponInfo` | `0x660ea8` |
| `android_open_playback` | `—` | `0x41a024` |
| `ParseParameterLine` | `CBugstarInterface` | `0x59e4f0` |
| `ProcessCommands1100To1199` | `CRunningScript` | `0x51b730` |
| `FUN_004f59e4` | `—` | `0x4f59e4` |
| `WarBilling_notifyChange` | `—` | `0x4337e8` |
| `FindWeaponFireType` | `CWeaponInfo` | `0x6615bc` |
| `FindNearestTargetEntityWithScreenCoors` | `CWeapon` | `0x8086d0` |
| `OS_BillingPurchasePrice` | `—` | `0x423214` |
| `LoadPedData` | `CPedType` | `0x6c02cc` |
| `IsConversationAtNode` | `CConversations` | `0x4c6480` |
| `AddToListOfSpecialAnimGroupsAttachedToCharModels` | `CTheScripts` | `0x5048b8` |
| `AdjustPedDamage` | `CPedDamageResponseCalculator` | `0x544370` |
| `Update` | `CWidgetRegionRhythmSelect` | `0x482c50` |
| `RsEventHandler` | `—` | `0x6d49a4` |
| `GetPedStatType` | `CPedStats` | `0x6c08a4` |
| `ProcessCommands700To799` | `CRunningScript` | `0x510a38` |
| `ReduceVehicleDamage` | `CVehicle` | `0x7a7644` |
| `GetSubGroupId` | `FurnitureManager_c` | `0x6622d0` |
| `FindPedType` | `CPedType` | `0x6c0790` |
| `alGetProcAddress` | `—` | `0x406b48` |
| `AttachPedToEntity` | `CPed` | `0x69e630` |
| `MOB_ConfigGetEnumByName` | `—` | `0x415894` |
| `DrawStandardMenus` | `CMenuManager` | `0x614674` |
| `Update` | `CWidgetRegionHydraulics` | `0x48426c` |
| `CurrentMissionName` | `CTheScripts` | `0x4f7494` |
| `alGetEnumValue` | `—` | `0x406ba8` |
| `LoadFxProject` | `FxManager_c` | `0x659658` |
| `AlphabetizeSort` | `CWidgetList` | `0x47a838` |
| `Update` | `CWidgetRegionDriveHybrid` | `0x4807dc` |
| `Update` | `CPad` | `0x5db63c` |
| `RQ_Command_rqInit` | `—` | `0x361154` |
| `LoadTextures` | `FxEmitterBP_c` | `0x659d58` |
| `CanAllowMissionReplay` | `CRunningScript` | `0x4f1f7c` |
| `OnRestoreDefaults` | `SelectScreen` | `0x45b428` |
| `null_open_playback` | `—` | `0x419c38` |
| `opensl_open_playback` | `—` | `0x41a954` |
| `LoadPlatecharsetDat` | `CCustomCarPlateMgr` | `0x7c8d58` |
| `LIB_GameServiceIncrementAchievement` | `—` | `0x424150` |
| `TryTattoo` | `—` | `0x641118` |
| `alcLoopbackOpenDeviceSOFT` | `—` | `0x3ff76c` |
| `GetSkinTexture` | `CPlayerSkin` | `0x7d59c4` |
| `ScriptTaskPickUpObject` | `CRunningScript` | `0x4f8a3c` |
| `AND_BillingGetItem` | `—` | `0x422bd8` |
| `ProcessCommands2600To2699` | `CRunningScript` | `0x50bd74` |
| `OS_BillingIsPurchased` | `—` | `0x423108` |
| `LoadClothesFile` | `CClothes` | `0x6413a8` |
| `GetDatabase` | `TextureDatabaseRuntime` | `0x387af4` |
| `ProcessCommands100To199` | `CRunningScript` | `0x4f4e8c` |
| `operator==` | `TextureDatabaseEntry` | `0x3831b8` |
| `ProcessCheats` | `CCheat` | `0x4c4728` |
| `GetChangingStatIndex` | `—` | `0x52e428` |
| `GetHitLevel` | `CTaskSimpleFight` | `0x661bf4` |
| `ReadAndInterpretTrackFile` | `CTrain` | `0x7a01e4` |
| `Load` | `FxSystemBP_c` | `0x659940` |
| `OS_BillingPurchaseRequest` | `—` | `0x423004` |
| `NewSCCloudSaveAvailable` | `—` | `0x441f3c` |
| `TryClothes` | `—` | `0x640dec` |
| `SetRoute` | `CTaskComplexFollowPatrolRoute` | `0x73c0c0` |
| `LoadStatUpdateConditions` | `CStats` | `0x5fabf0` |
| `ProcessCommands0To99` | `CRunningScript` | `0x4f44c8` |
| `LoadCutsceneData_preload` | `CCutsceneMgr` | `0x64e744` |
| `LoadVehicleObject` | `CFileLoader` | `0x654ea4` |
| `Load` | `TextureDatabaseRuntime` | `0x38771c` |
| `Process` | `CGame` | `0x5d62d4` |
| `AND_SkuChange` | `—` | `0x422c90` |
| `LocateCharCommand` | `CRunningScript` | `0x5164dc` |
| `LoadPedObject` | `CFileLoader` | `0x6553e4` |
| `InflictDamage` | `CVehicle` | `0x7a7848` |
| `Load` | `FxInfoManager_c` | `0x65a3c8` |
| `SetTexture` | `CSprite2d` | `0x7ecce8` |
| `Update` | `CWidgetButtonMissionCancel` | `0x476038` |
| `AND_GameServiceGetAchievement` | `—` | `0x423d18` |
| `FindCheatIndex` | `CCheat` | `0x4c3408` |
| `SetAtomicRendererCB_RealHeli` | `CVehicleModelInfo` | `0x55f50c` |
| `LIB_GameServiceUnlockAchievement` | `—` | `0x423eac` |
| `ReadAnimAssociationDefinitions` | `CAnimManager` | `0x660cc4` |
| `Update` | `CWidgetRegionLook` | `0x481654` |
| `LoadAnimatedClumpObject` | `CFileLoader` | `0x654d14` |
| `GetGroupId` | `FurnitureManager_c` | `0x662214` |
| `ProcessCommands1800To1899` | `CRunningScript` | `0x4f9f0c` |
| `LoadMeleeData` | `CTaskSimpleFight` | `0x65ef0c` |
| `GetTitle` | `SelectScreen::MenuSelection` | `0x4611e0` |
| `LoadFurniture` | `FurnitureManager_c` | `0x661f94` |
| `LoadSurfaceInfos` | `SurfaceInfos_c` | `0x5fff7c` |
| `Update` | `CWidgetButtonHorn` | `0x475dc0` |
| `SetAtomicRendererCB_Boat` | `CVehicleModelInfo` | `0x55f710` |
| `GetAudioPedType` | `CAEPedSpeechAudioEntity` | `0x577c10` |
| `GetSurfaceIdFromName` | `SurfaceInfos_c` | `0x6006f4` |
| `ProcessCommands900To999` | `CRunningScript` | `0x513ef8` |
| `Update` | `CGarage` | `0x4d4288` |
| `GetComboType` | `CTaskSimpleFight` | `0x6dcdd4` |
| `GetPedStatInfo` | `CPedStats` | `0x6c0848` |
| `MOB_ConfigValueStr_KeyStr` | `—` | `0x415914` |
| `GetVoice` | `CAEPedSpeechAudioEntity` | `0x577cb8` |
| `alcGetEnumValue` | `—` | `0x3fb408` |
| `TriggerMessage` | `CGarages` | `0x4d795c` |
| `LIB_GameServiceGetAchievementCurrentSteps` | `—` | `0x424380` |
| `DoneSettingUpConversation` | `CConversations` | `0x4c5f08` |
| `aluInitPanning` | `—` | `0x413af0` |
| `LoadShop` | `CShopping` | `0x52eb04` |
| `ExtinguishPointWithWater` | `CFireManager` | `0x5d4e80` |
| `LIB_GameServiceGetAchievementTotalSteps` | `—` | `0x424424` |
| `LoadTelemetry` | `—` | `0x46bff0` |
| `LoadLevel` | `CFileLoader` | `0x651cec` |
| `GetClothesModelFromName` | `—` | `0x6411bc` |
| `alcGetProcAddress` | `—` | `0x3fb288` |
| `LoadFontValues` | `CFont` | `0x7cc540` |
| `LIB_GameServiceIsAchievementUnlocked` | `—` | `0x4240a4` |
| `IsPinchZooming` | `CWidgetRegionLook` | `0x481c08` |
| `LoadHandlingData` | `cHandlingDataMgr` | `0x65f898` |
| `ComputeWillKillPed` | `CPedDamageResponseCalculator` | `0x54410c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `strcmp` | `<EXTERNAL>` | `0xe3e558` | `0x32866c` | No | Yes | strcmp |

## Reference Graph

**Incoming:** 633 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x3611bc` | RQ_Command_rqInit | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45b448` | SelectScreen::OnRestoreDefaults | SelectScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45b45c` | SelectScreen::OnRestoreDefaults | SelectScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45b470` | SelectScreen::OnRestoreDefaults | SelectScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45b484` | SelectScreen::OnRestoreDefaults | SelectScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x461200` | SelectScreen::MenuSelection::GetTitle | MenuSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f59f0` | FUN_004f59e4 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f5a04` | FUN_004f59e4 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5facb4` | CStats::LoadStatUpdateConditions | CStats | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5facc4` | CStats::LoadStatUpdateConditions | CStats | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65983c` | FxManager_c::LoadFxProject | FxManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x659bc4` | FxSystemBP_c::Load | FxSystemBP_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66202c` | FurnitureManager_c::LoadFurniture | FurnitureManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66203c` | FurnitureManager_c::LoadFurniture | FurnitureManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x662050` | FurnitureManager_c::LoadFurniture | FurnitureManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x662230` | FurnitureManager_c::GetGroupId | FurnitureManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x662244` | FurnitureManager_c::GetGroupId | FurnitureManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x662258` | FurnitureManager_c::GetGroupId | FurnitureManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66226c` | FurnitureManager_c::GetGroupId | FurnitureManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x662280` | FurnitureManager_c::GetGroupId | FurnitureManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x662294` | FurnitureManager_c::GetGroupId | FurnitureManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6622ec` | FurnitureManager_c::GetSubGroupId | FurnitureManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x662300` | FurnitureManager_c::GetSubGroupId | FurnitureManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x662314` | FurnitureManager_c::GetSubGroupId | FurnitureManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x662328` | FurnitureManager_c::GetSubGroupId | FurnitureManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66233c` | FurnitureManager_c::GetSubGroupId | FurnitureManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x662350` | FurnitureManager_c::GetSubGroupId | FurnitureManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x662364` | FurnitureManager_c::GetSubGroupId | FurnitureManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x662378` | FurnitureManager_c::GetSubGroupId | FurnitureManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66238c` | FurnitureManager_c::GetSubGroupId | FurnitureManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6623a0` | FurnitureManager_c::GetSubGroupId | FurnitureManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6623b4` | FurnitureManager_c::GetSubGroupId | FurnitureManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6623c8` | FurnitureManager_c::GetSubGroupId | FurnitureManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6623dc` | FurnitureManager_c::GetSubGroupId | FurnitureManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6623f0` | FurnitureManager_c::GetSubGroupId | FurnitureManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x662404` | FurnitureManager_c::GetSubGroupId | FurnitureManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x662418` | FurnitureManager_c::GetSubGroupId | FurnitureManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66242c` | FurnitureManager_c::GetSubGroupId | FurnitureManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x662440` | FurnitureManager_c::GetSubGroupId | FurnitureManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x662454` | FurnitureManager_c::GetSubGroupId | FurnitureManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x662468` | FurnitureManager_c::GetSubGroupId | FurnitureManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66247c` | FurnitureManager_c::GetSubGroupId | FurnitureManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x662490` | FurnitureManager_c::GetSubGroupId | FurnitureManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6624a4` | FurnitureManager_c::GetSubGroupId | FurnitureManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6624b8` | FurnitureManager_c::GetSubGroupId | FurnitureManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6624cc` | FurnitureManager_c::GetSubGroupId | FurnitureManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6624e0` | FurnitureManager_c::GetSubGroupId | FurnitureManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6624f4` | FurnitureManager_c::GetSubGroupId | FurnitureManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x662508` | FurnitureManager_c::GetSubGroupId | FurnitureManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66251c` | FurnitureManager_c::GetSubGroupId | FurnitureManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x662530` | FurnitureManager_c::GetSubGroupId | FurnitureManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x662544` | FurnitureManager_c::GetSubGroupId | FurnitureManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x662558` | FurnitureManager_c::GetSubGroupId | FurnitureManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66256c` | FurnitureManager_c::GetSubGroupId | FurnitureManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x662580` | FurnitureManager_c::GetSubGroupId | FurnitureManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x662594` | FurnitureManager_c::GetSubGroupId | FurnitureManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6625a8` | FurnitureManager_c::GetSubGroupId | FurnitureManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6625bc` | FurnitureManager_c::GetSubGroupId | FurnitureManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6625d0` | FurnitureManager_c::GetSubGroupId | FurnitureManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6625e4` | FurnitureManager_c::GetSubGroupId | FurnitureManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6625f8` | FurnitureManager_c::GetSubGroupId | FurnitureManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66260c` | FurnitureManager_c::GetSubGroupId | FurnitureManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x662620` | FurnitureManager_c::GetSubGroupId | FurnitureManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x662634` | FurnitureManager_c::GetSubGroupId | FurnitureManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x662648` | FurnitureManager_c::GetSubGroupId | FurnitureManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66265c` | FurnitureManager_c::GetSubGroupId | FurnitureManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x662670` | FurnitureManager_c::GetSubGroupId | FurnitureManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x662684` | FurnitureManager_c::GetSubGroupId | FurnitureManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x662698` | FurnitureManager_c::GetSubGroupId | FurnitureManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6626ac` | FurnitureManager_c::GetSubGroupId | FurnitureManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6626c0` | FurnitureManager_c::GetSubGroupId | FurnitureManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6626d4` | FurnitureManager_c::GetSubGroupId | FurnitureManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c0378` | CPedType::LoadPedData | CPedType | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c038c` | CPedType::LoadPedData | CPedType | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c03a0` | CPedType::LoadPedData | CPedType | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c03b4` | CPedType::LoadPedData | CPedType | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c03c8` | CPedType::LoadPedData | CPedType | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c03e4` | CPedType::LoadPedData | CPedType | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c03f4` | CPedType::LoadPedData | CPedType | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c0498` | CPedType::LoadPedData | CPedType | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c043c` | CPedType::LoadPedData | CPedType | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c044c` | CPedType::LoadPedData | CPedType | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c055c` | CPedType::LoadPedData | CPedType | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c0500` | CPedType::LoadPedData | CPedType | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c0510` | CPedType::LoadPedData | CPedType | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c0620` | CPedType::LoadPedData | CPedType | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c05c4` | CPedType::LoadPedData | CPedType | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c05d4` | CPedType::LoadPedData | CPedType | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c06e4` | CPedType::LoadPedData | CPedType | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c0688` | CPedType::LoadPedData | CPedType | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c0698` | CPedType::LoadPedData | CPedType | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3831d4` | TextureDatabaseEntry::operator== | TextureDatabaseEntry | UNCONDITIONAL_CALL | Yes | Yes |
| `0x38322c` | TextureDatabaseEntry::operator== | TextureDatabaseEntry | UNCONDITIONAL_CALL | Yes | Yes |
| `0x38776c` | TextureDatabaseRuntime::Load | TextureDatabaseRuntime | UNCONDITIONAL_CALL | Yes | Yes |
| `0x387b20` | TextureDatabaseRuntime::GetDatabase | TextureDatabaseRuntime | UNCONDITIONAL_CALL | Yes | Yes |
| `0x387b5c` | TextureDatabaseRuntime::GetDatabase | TextureDatabaseRuntime | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3fb2bc` | alcGetProcAddress | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3fb43c` | alcGetEnumValue | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x413d4c` | aluInitPanning | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x413d5c` | aluInitPanning | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x413e80` | aluInitPanning | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x413e94` | aluInitPanning | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x413ea8` | aluInitPanning | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x413ebc` | aluInitPanning | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x413ed0` | aluInitPanning | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x413ee4` | aluInitPanning | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x413ef8` | aluInitPanning | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x413f0c` | aluInitPanning | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x413f20` | aluInitPanning | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x413f34` | aluInitPanning | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x413f48` | aluInitPanning | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x413f5c` | aluInitPanning | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x413f70` | aluInitPanning | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x413f84` | aluInitPanning | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x413f98` | aluInitPanning | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x413fac` | aluInitPanning | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ff7a4` | alcLoopbackOpenDeviceSOFT | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x406b78` | alGetProcAddress | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x406bd8` | alGetEnumValue | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4158d0` | MOB_ConfigGetEnumByName | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4158e0` | MOB_ConfigGetEnumByName | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x415958` | MOB_ConfigValueStr_KeyStr | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x415968` | MOB_ConfigValueStr_KeyStr | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x419c60` | null_open_playback | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41a0ac` | android_open_playback | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41a980` | opensl_open_playback | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x422c1c` | AND_BillingGetItem | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x422cdc` | AND_SkuChange | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x423048` | OS_BillingPurchaseRequest | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42314c` | OS_BillingIsPurchased | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x423274` | OS_BillingPurchasePrice | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x423d58` | AND_GameServiceGetAchievement | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x423f08` | LIB_GameServiceUnlockAchievement | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4240fc` | LIB_GameServiceIsAchievementUnlocked | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4241b4` | LIB_GameServiceIncrementAchievement | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4243d8` | LIB_GameServiceGetAchievementCurrentSteps | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42447c` | LIB_GameServiceGetAchievementTotalSteps | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x433854` | WarBilling_notifyChange | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x441f8c` | NewSCCloudSaveAvailable | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46c04c` | LoadTelemetry | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x475df4` | CWidgetButtonHorn::Update | CWidgetButtonHorn | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4760c0` | CWidgetButtonMissionCancel::Update | CWidgetButtonMissionCancel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4760d4` | CWidgetButtonMissionCancel::Update | CWidgetButtonMissionCancel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4760e8` | CWidgetButtonMissionCancel::Update | CWidgetButtonMissionCancel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47611c` | CWidgetButtonMissionCancel::Update | CWidgetButtonMissionCancel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47a840` | CWidgetList::AlphabetizeSort | CWidgetList | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4809d0` | CWidgetRegionDriveHybrid::Update | CWidgetRegionDriveHybrid | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48173c` | CWidgetRegionLook::Update | CWidgetRegionLook | UNCONDITIONAL_CALL | Yes | Yes |
| `0x481c38` | CWidgetRegionLook::IsPinchZooming | CWidgetRegionLook | UNCONDITIONAL_CALL | Yes | Yes |
| `0x482ce0` | CWidgetRegionRhythmSelect::Update | CWidgetRegionRhythmSelect | UNCONDITIONAL_CALL | Yes | Yes |
| `0x482cf4` | CWidgetRegionRhythmSelect::Update | CWidgetRegionRhythmSelect | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4846e0` | CWidgetRegionHydraulics::Update | CWidgetRegionHydraulics | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c3430` | CCheat::FindCheatIndex | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c47a8` | CCheat::ProcessCheats | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c5f78` | CConversations::DoneSettingUpConversation | CConversations | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c5f8c` | CConversations::DoneSettingUpConversation | CConversations | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c65fc` | CConversations::IsConversationAtNode | CConversations | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d7984` | CGarages::TriggerMessage | CGarages | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f1f90` | CRunningScript::CanAllowMissionReplay | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f74d8` | CTheScripts::CurrentMissionName | CTheScripts | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f8afc` | CRunningScript::ScriptTaskPickUpObject | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f8b10` | CRunningScript::ScriptTaskPickUpObject | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5048ec` | CTheScripts::AddToListOfSpecialAnimGroupsAttachedToCharModels | CTheScripts | UNCONDITIONAL_CALL | Yes | Yes |
| `0x504918` | CTheScripts::AddToListOfSpecialAnimGroupsAttachedToCharModels | CTheScripts | UNCONDITIONAL_CALL | Yes | Yes |
| `0x504940` | CTheScripts::AddToListOfSpecialAnimGroupsAttachedToCharModels | CTheScripts | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50496c` | CTheScripts::AddToListOfSpecialAnimGroupsAttachedToCharModels | CTheScripts | UNCONDITIONAL_CALL | Yes | Yes |
| `0x504998` | CTheScripts::AddToListOfSpecialAnimGroupsAttachedToCharModels | CTheScripts | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5049c4` | CTheScripts::AddToListOfSpecialAnimGroupsAttachedToCharModels | CTheScripts | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5049f0` | CTheScripts::AddToListOfSpecialAnimGroupsAttachedToCharModels | CTheScripts | UNCONDITIONAL_CALL | Yes | Yes |
| `0x504a1c` | CTheScripts::AddToListOfSpecialAnimGroupsAttachedToCharModels | CTheScripts | UNCONDITIONAL_CALL | Yes | Yes |
| `0x516630` | CRunningScript::LocateCharCommand | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52e444` | GetChangingStatIndex | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52e458` | GetChangingStatIndex | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52e46c` | GetChangingStatIndex | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52e480` | GetChangingStatIndex | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52e494` | GetChangingStatIndex | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52e4a8` | GetChangingStatIndex | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52e4bc` | GetChangingStatIndex | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52ec28` | CShopping::LoadShop | CShopping | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52ec38` | CShopping::LoadShop | CShopping | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5441d4` | CPedDamageResponseCalculator::ComputeWillKillPed | CPedDamageResponseCalculator | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5443f4` | CPedDamageResponseCalculator::AdjustPedDamage | CPedDamageResponseCalculator | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55f534` | CVehicleModelInfo::SetAtomicRendererCB_RealHeli | CVehicleModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55f548` | CVehicleModelInfo::SetAtomicRendererCB_RealHeli | CVehicleModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55f758` | CVehicleModelInfo::SetAtomicRendererCB_Boat | CVehicleModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x569fb4` | CCutsceneMgr::IsCutsceneSkipButtonBeingPressed | CCutsceneMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x569fc8` | CCutsceneMgr::IsCutsceneSkipButtonBeingPressed | CCutsceneMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x569fdc` | CCutsceneMgr::IsCutsceneSkipButtonBeingPressed | CCutsceneMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x569ff0` | CCutsceneMgr::IsCutsceneSkipButtonBeingPressed | CCutsceneMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56a004` | CCutsceneMgr::IsCutsceneSkipButtonBeingPressed | CCutsceneMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x577c2c` | CAEPedSpeechAudioEntity::GetAudioPedType | CAEPedSpeechAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x577c3c` | CAEPedSpeechAudioEntity::GetAudioPedType | CAEPedSpeechAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x577c4c` | CAEPedSpeechAudioEntity::GetAudioPedType | CAEPedSpeechAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x577c5c` | CAEPedSpeechAudioEntity::GetAudioPedType | CAEPedSpeechAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x577c6c` | CAEPedSpeechAudioEntity::GetAudioPedType | CAEPedSpeechAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x577c7c` | CAEPedSpeechAudioEntity::GetAudioPedType | CAEPedSpeechAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59e570` | CBugstarInterface::ParseParameterLine | CBugstarInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59e584` | CBugstarInterface::ParseParameterLine | CBugstarInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59e598` | CBugstarInterface::ParseParameterLine | CBugstarInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59e5ac` | CBugstarInterface::ParseParameterLine | CBugstarInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d4f90` | CFireManager::ExtinguishPointWithWater | CFireManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d4fa4` | CFireManager::ExtinguishPointWithWater | CFireManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d653c` | CGame::Process | CGame | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d655c` | CGame::Process | CGame | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dbb04` | CPad::Update | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dbb30` | CPad::Update | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dbb60` | CPad::Update | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dbc40` | CPad::Update | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dbd28` | CPad::Update | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60012c` | SurfaceInfos_c::LoadSurfaceInfos | SurfaceInfos_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x600140` | SurfaceInfos_c::LoadSurfaceInfos | SurfaceInfos_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x600154` | SurfaceInfos_c::LoadSurfaceInfos | SurfaceInfos_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x600168` | SurfaceInfos_c::LoadSurfaceInfos | SurfaceInfos_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60017c` | SurfaceInfos_c::LoadSurfaceInfos | SurfaceInfos_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x600190` | SurfaceInfos_c::LoadSurfaceInfos | SurfaceInfos_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x600254` | SurfaceInfos_c::LoadSurfaceInfos | SurfaceInfos_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x600268` | SurfaceInfos_c::LoadSurfaceInfos | SurfaceInfos_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60027c` | SurfaceInfos_c::LoadSurfaceInfos | SurfaceInfos_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6002c4` | SurfaceInfos_c::LoadSurfaceInfos | SurfaceInfos_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6002d4` | SurfaceInfos_c::LoadSurfaceInfos | SurfaceInfos_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x600308` | SurfaceInfos_c::LoadSurfaceInfos | SurfaceInfos_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x600318` | SurfaceInfos_c::LoadSurfaceInfos | SurfaceInfos_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60032c` | SurfaceInfos_c::LoadSurfaceInfos | SurfaceInfos_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x600340` | SurfaceInfos_c::LoadSurfaceInfos | SurfaceInfos_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x600354` | SurfaceInfos_c::LoadSurfaceInfos | SurfaceInfos_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x600710` | SurfaceInfos_c::GetSurfaceIdFromName | SurfaceInfos_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x600724` | SurfaceInfos_c::GetSurfaceIdFromName | SurfaceInfos_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x600738` | SurfaceInfos_c::GetSurfaceIdFromName | SurfaceInfos_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60074c` | SurfaceInfos_c::GetSurfaceIdFromName | SurfaceInfos_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x600760` | SurfaceInfos_c::GetSurfaceIdFromName | SurfaceInfos_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x600774` | SurfaceInfos_c::GetSurfaceIdFromName | SurfaceInfos_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x600788` | SurfaceInfos_c::GetSurfaceIdFromName | SurfaceInfos_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60079c` | SurfaceInfos_c::GetSurfaceIdFromName | SurfaceInfos_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6007b0` | SurfaceInfos_c::GetSurfaceIdFromName | SurfaceInfos_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6007c4` | SurfaceInfos_c::GetSurfaceIdFromName | SurfaceInfos_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6007d8` | SurfaceInfos_c::GetSurfaceIdFromName | SurfaceInfos_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6007ec` | SurfaceInfos_c::GetSurfaceIdFromName | SurfaceInfos_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x600800` | SurfaceInfos_c::GetSurfaceIdFromName | SurfaceInfos_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x600814` | SurfaceInfos_c::GetSurfaceIdFromName | SurfaceInfos_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x600828` | SurfaceInfos_c::GetSurfaceIdFromName | SurfaceInfos_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60083c` | SurfaceInfos_c::GetSurfaceIdFromName | SurfaceInfos_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x600850` | SurfaceInfos_c::GetSurfaceIdFromName | SurfaceInfos_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x600864` | SurfaceInfos_c::GetSurfaceIdFromName | SurfaceInfos_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x600878` | SurfaceInfos_c::GetSurfaceIdFromName | SurfaceInfos_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60088c` | SurfaceInfos_c::GetSurfaceIdFromName | SurfaceInfos_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6008a0` | SurfaceInfos_c::GetSurfaceIdFromName | SurfaceInfos_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6008b4` | SurfaceInfos_c::GetSurfaceIdFromName | SurfaceInfos_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6008c8` | SurfaceInfos_c::GetSurfaceIdFromName | SurfaceInfos_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6008dc` | SurfaceInfos_c::GetSurfaceIdFromName | SurfaceInfos_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6008f0` | SurfaceInfos_c::GetSurfaceIdFromName | SurfaceInfos_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x600904` | SurfaceInfos_c::GetSurfaceIdFromName | SurfaceInfos_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x600918` | SurfaceInfos_c::GetSurfaceIdFromName | SurfaceInfos_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60092c` | SurfaceInfos_c::GetSurfaceIdFromName | SurfaceInfos_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x600940` | SurfaceInfos_c::GetSurfaceIdFromName | SurfaceInfos_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x600954` | SurfaceInfos_c::GetSurfaceIdFromName | SurfaceInfos_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x600968` | SurfaceInfos_c::GetSurfaceIdFromName | SurfaceInfos_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60097c` | SurfaceInfos_c::GetSurfaceIdFromName | SurfaceInfos_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x600990` | SurfaceInfos_c::GetSurfaceIdFromName | SurfaceInfos_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6009a4` | SurfaceInfos_c::GetSurfaceIdFromName | SurfaceInfos_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6009b8` | SurfaceInfos_c::GetSurfaceIdFromName | SurfaceInfos_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6009cc` | SurfaceInfos_c::GetSurfaceIdFromName | SurfaceInfos_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6009e0` | SurfaceInfos_c::GetSurfaceIdFromName | SurfaceInfos_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6009f4` | SurfaceInfos_c::GetSurfaceIdFromName | SurfaceInfos_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x600a08` | SurfaceInfos_c::GetSurfaceIdFromName | SurfaceInfos_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x600a1c` | SurfaceInfos_c::GetSurfaceIdFromName | SurfaceInfos_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x600a30` | SurfaceInfos_c::GetSurfaceIdFromName | SurfaceInfos_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x600a44` | SurfaceInfos_c::GetSurfaceIdFromName | SurfaceInfos_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x600a58` | SurfaceInfos_c::GetSurfaceIdFromName | SurfaceInfos_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x600a6c` | SurfaceInfos_c::GetSurfaceIdFromName | SurfaceInfos_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x600a80` | SurfaceInfos_c::GetSurfaceIdFromName | SurfaceInfos_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x600a94` | SurfaceInfos_c::GetSurfaceIdFromName | SurfaceInfos_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x600aa8` | SurfaceInfos_c::GetSurfaceIdFromName | SurfaceInfos_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x600abc` | SurfaceInfos_c::GetSurfaceIdFromName | SurfaceInfos_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x600ad0` | SurfaceInfos_c::GetSurfaceIdFromName | SurfaceInfos_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x600ae4` | SurfaceInfos_c::GetSurfaceIdFromName | SurfaceInfos_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x600af8` | SurfaceInfos_c::GetSurfaceIdFromName | SurfaceInfos_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x600b0c` | SurfaceInfos_c::GetSurfaceIdFromName | SurfaceInfos_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x600b20` | SurfaceInfos_c::GetSurfaceIdFromName | SurfaceInfos_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x600b34` | SurfaceInfos_c::GetSurfaceIdFromName | SurfaceInfos_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x600b48` | SurfaceInfos_c::GetSurfaceIdFromName | SurfaceInfos_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x600b5c` | SurfaceInfos_c::GetSurfaceIdFromName | SurfaceInfos_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x600b70` | SurfaceInfos_c::GetSurfaceIdFromName | SurfaceInfos_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x600b84` | SurfaceInfos_c::GetSurfaceIdFromName | SurfaceInfos_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x600b98` | SurfaceInfos_c::GetSurfaceIdFromName | SurfaceInfos_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x600bac` | SurfaceInfos_c::GetSurfaceIdFromName | SurfaceInfos_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x600bc0` | SurfaceInfos_c::GetSurfaceIdFromName | SurfaceInfos_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x600bd4` | SurfaceInfos_c::GetSurfaceIdFromName | SurfaceInfos_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x600be8` | SurfaceInfos_c::GetSurfaceIdFromName | SurfaceInfos_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x600bfc` | SurfaceInfos_c::GetSurfaceIdFromName | SurfaceInfos_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x600c10` | SurfaceInfos_c::GetSurfaceIdFromName | SurfaceInfos_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x600c24` | SurfaceInfos_c::GetSurfaceIdFromName | SurfaceInfos_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x600c38` | SurfaceInfos_c::GetSurfaceIdFromName | SurfaceInfos_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x600c4c` | SurfaceInfos_c::GetSurfaceIdFromName | SurfaceInfos_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x600c60` | SurfaceInfos_c::GetSurfaceIdFromName | SurfaceInfos_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x600c74` | SurfaceInfos_c::GetSurfaceIdFromName | SurfaceInfos_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x600c88` | SurfaceInfos_c::GetSurfaceIdFromName | SurfaceInfos_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x600c9c` | SurfaceInfos_c::GetSurfaceIdFromName | SurfaceInfos_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x600cb0` | SurfaceInfos_c::GetSurfaceIdFromName | SurfaceInfos_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x600cc4` | SurfaceInfos_c::GetSurfaceIdFromName | SurfaceInfos_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x600cd8` | SurfaceInfos_c::GetSurfaceIdFromName | SurfaceInfos_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x600cec` | SurfaceInfos_c::GetSurfaceIdFromName | SurfaceInfos_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x600d00` | SurfaceInfos_c::GetSurfaceIdFromName | SurfaceInfos_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x600d14` | SurfaceInfos_c::GetSurfaceIdFromName | SurfaceInfos_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x600d28` | SurfaceInfos_c::GetSurfaceIdFromName | SurfaceInfos_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x600d3c` | SurfaceInfos_c::GetSurfaceIdFromName | SurfaceInfos_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x600d50` | SurfaceInfos_c::GetSurfaceIdFromName | SurfaceInfos_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x600d64` | SurfaceInfos_c::GetSurfaceIdFromName | SurfaceInfos_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x600d78` | SurfaceInfos_c::GetSurfaceIdFromName | SurfaceInfos_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x600d8c` | SurfaceInfos_c::GetSurfaceIdFromName | SurfaceInfos_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x600da0` | SurfaceInfos_c::GetSurfaceIdFromName | SurfaceInfos_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x600db4` | SurfaceInfos_c::GetSurfaceIdFromName | SurfaceInfos_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x600dc8` | SurfaceInfos_c::GetSurfaceIdFromName | SurfaceInfos_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x600ddc` | SurfaceInfos_c::GetSurfaceIdFromName | SurfaceInfos_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x600df0` | SurfaceInfos_c::GetSurfaceIdFromName | SurfaceInfos_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x600e04` | SurfaceInfos_c::GetSurfaceIdFromName | SurfaceInfos_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x600e18` | SurfaceInfos_c::GetSurfaceIdFromName | SurfaceInfos_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x600e2c` | SurfaceInfos_c::GetSurfaceIdFromName | SurfaceInfos_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x600e40` | SurfaceInfos_c::GetSurfaceIdFromName | SurfaceInfos_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x600e54` | SurfaceInfos_c::GetSurfaceIdFromName | SurfaceInfos_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x600e68` | SurfaceInfos_c::GetSurfaceIdFromName | SurfaceInfos_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x600e7c` | SurfaceInfos_c::GetSurfaceIdFromName | SurfaceInfos_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x600e90` | SurfaceInfos_c::GetSurfaceIdFromName | SurfaceInfos_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x600ea4` | SurfaceInfos_c::GetSurfaceIdFromName | SurfaceInfos_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x600eb8` | SurfaceInfos_c::GetSurfaceIdFromName | SurfaceInfos_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x600ecc` | SurfaceInfos_c::GetSurfaceIdFromName | SurfaceInfos_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x600ee0` | SurfaceInfos_c::GetSurfaceIdFromName | SurfaceInfos_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x600ef4` | SurfaceInfos_c::GetSurfaceIdFromName | SurfaceInfos_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x600f08` | SurfaceInfos_c::GetSurfaceIdFromName | SurfaceInfos_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x600f1c` | SurfaceInfos_c::GetSurfaceIdFromName | SurfaceInfos_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x600f30` | SurfaceInfos_c::GetSurfaceIdFromName | SurfaceInfos_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x600f44` | SurfaceInfos_c::GetSurfaceIdFromName | SurfaceInfos_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x600f58` | SurfaceInfos_c::GetSurfaceIdFromName | SurfaceInfos_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x600f6c` | SurfaceInfos_c::GetSurfaceIdFromName | SurfaceInfos_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x600f80` | SurfaceInfos_c::GetSurfaceIdFromName | SurfaceInfos_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x600f94` | SurfaceInfos_c::GetSurfaceIdFromName | SurfaceInfos_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x600fa8` | SurfaceInfos_c::GetSurfaceIdFromName | SurfaceInfos_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x600fbc` | SurfaceInfos_c::GetSurfaceIdFromName | SurfaceInfos_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x600fd0` | SurfaceInfos_c::GetSurfaceIdFromName | SurfaceInfos_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x600fe4` | SurfaceInfos_c::GetSurfaceIdFromName | SurfaceInfos_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x600ff8` | SurfaceInfos_c::GetSurfaceIdFromName | SurfaceInfos_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60100c` | SurfaceInfos_c::GetSurfaceIdFromName | SurfaceInfos_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x601020` | SurfaceInfos_c::GetSurfaceIdFromName | SurfaceInfos_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x601034` | SurfaceInfos_c::GetSurfaceIdFromName | SurfaceInfos_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x601048` | SurfaceInfos_c::GetSurfaceIdFromName | SurfaceInfos_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60105c` | SurfaceInfos_c::GetSurfaceIdFromName | SurfaceInfos_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x601070` | SurfaceInfos_c::GetSurfaceIdFromName | SurfaceInfos_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x601084` | SurfaceInfos_c::GetSurfaceIdFromName | SurfaceInfos_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x601098` | SurfaceInfos_c::GetSurfaceIdFromName | SurfaceInfos_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6010ac` | SurfaceInfos_c::GetSurfaceIdFromName | SurfaceInfos_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6010c0` | SurfaceInfos_c::GetSurfaceIdFromName | SurfaceInfos_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6010d4` | SurfaceInfos_c::GetSurfaceIdFromName | SurfaceInfos_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6010e8` | SurfaceInfos_c::GetSurfaceIdFromName | SurfaceInfos_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6010fc` | SurfaceInfos_c::GetSurfaceIdFromName | SurfaceInfos_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x601110` | SurfaceInfos_c::GetSurfaceIdFromName | SurfaceInfos_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x601124` | SurfaceInfos_c::GetSurfaceIdFromName | SurfaceInfos_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x601138` | SurfaceInfos_c::GetSurfaceIdFromName | SurfaceInfos_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60114c` | SurfaceInfos_c::GetSurfaceIdFromName | SurfaceInfos_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x601160` | SurfaceInfos_c::GetSurfaceIdFromName | SurfaceInfos_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x601174` | SurfaceInfos_c::GetSurfaceIdFromName | SurfaceInfos_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x601188` | SurfaceInfos_c::GetSurfaceIdFromName | SurfaceInfos_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60119c` | SurfaceInfos_c::GetSurfaceIdFromName | SurfaceInfos_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6011b0` | SurfaceInfos_c::GetSurfaceIdFromName | SurfaceInfos_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6011c4` | SurfaceInfos_c::GetSurfaceIdFromName | SurfaceInfos_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6011d8` | SurfaceInfos_c::GetSurfaceIdFromName | SurfaceInfos_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6011ec` | SurfaceInfos_c::GetSurfaceIdFromName | SurfaceInfos_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x601200` | SurfaceInfos_c::GetSurfaceIdFromName | SurfaceInfos_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x601214` | SurfaceInfos_c::GetSurfaceIdFromName | SurfaceInfos_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x601228` | SurfaceInfos_c::GetSurfaceIdFromName | SurfaceInfos_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60123c` | SurfaceInfos_c::GetSurfaceIdFromName | SurfaceInfos_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x601250` | SurfaceInfos_c::GetSurfaceIdFromName | SurfaceInfos_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x601264` | SurfaceInfos_c::GetSurfaceIdFromName | SurfaceInfos_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x601278` | SurfaceInfos_c::GetSurfaceIdFromName | SurfaceInfos_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60128c` | SurfaceInfos_c::GetSurfaceIdFromName | SurfaceInfos_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6012a0` | SurfaceInfos_c::GetSurfaceIdFromName | SurfaceInfos_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6012b4` | SurfaceInfos_c::GetSurfaceIdFromName | SurfaceInfos_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6012c8` | SurfaceInfos_c::GetSurfaceIdFromName | SurfaceInfos_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6012dc` | SurfaceInfos_c::GetSurfaceIdFromName | SurfaceInfos_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6012f0` | SurfaceInfos_c::GetSurfaceIdFromName | SurfaceInfos_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x601304` | SurfaceInfos_c::GetSurfaceIdFromName | SurfaceInfos_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x601318` | SurfaceInfos_c::GetSurfaceIdFromName | SurfaceInfos_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60132c` | SurfaceInfos_c::GetSurfaceIdFromName | SurfaceInfos_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x601340` | SurfaceInfos_c::GetSurfaceIdFromName | SurfaceInfos_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x601354` | SurfaceInfos_c::GetSurfaceIdFromName | SurfaceInfos_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x601368` | SurfaceInfos_c::GetSurfaceIdFromName | SurfaceInfos_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60137c` | SurfaceInfos_c::GetSurfaceIdFromName | SurfaceInfos_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x601390` | SurfaceInfos_c::GetSurfaceIdFromName | SurfaceInfos_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6013a4` | SurfaceInfos_c::GetSurfaceIdFromName | SurfaceInfos_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6013b8` | SurfaceInfos_c::GetSurfaceIdFromName | SurfaceInfos_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6013cc` | SurfaceInfos_c::GetSurfaceIdFromName | SurfaceInfos_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6013e0` | SurfaceInfos_c::GetSurfaceIdFromName | SurfaceInfos_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6013f4` | SurfaceInfos_c::GetSurfaceIdFromName | SurfaceInfos_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x601408` | SurfaceInfos_c::GetSurfaceIdFromName | SurfaceInfos_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60141c` | SurfaceInfos_c::GetSurfaceIdFromName | SurfaceInfos_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x601430` | SurfaceInfos_c::GetSurfaceIdFromName | SurfaceInfos_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x601444` | SurfaceInfos_c::GetSurfaceIdFromName | SurfaceInfos_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x601458` | SurfaceInfos_c::GetSurfaceIdFromName | SurfaceInfos_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60146c` | SurfaceInfos_c::GetSurfaceIdFromName | SurfaceInfos_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x601480` | SurfaceInfos_c::GetSurfaceIdFromName | SurfaceInfos_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x601494` | SurfaceInfos_c::GetSurfaceIdFromName | SurfaceInfos_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6014a8` | SurfaceInfos_c::GetSurfaceIdFromName | SurfaceInfos_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6014bc` | SurfaceInfos_c::GetSurfaceIdFromName | SurfaceInfos_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6014d0` | SurfaceInfos_c::GetSurfaceIdFromName | SurfaceInfos_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6014e4` | SurfaceInfos_c::GetSurfaceIdFromName | SurfaceInfos_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6014f8` | SurfaceInfos_c::GetSurfaceIdFromName | SurfaceInfos_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x615970` | CMenuManager::DrawStandardMenus | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6159b8` | CMenuManager::DrawStandardMenus | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x615a00` | CMenuManager::DrawStandardMenus | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x615a40` | CMenuManager::DrawStandardMenus | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x615a8c` | CMenuManager::DrawStandardMenus | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x615ae4` | CMenuManager::DrawStandardMenus | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x640e2c` | TryClothes | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x640e40` | TryClothes | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x640e58` | TryClothes | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x640ea4` | TryClothes | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x640ef0` | TryClothes | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x640f3c` | TryClothes | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x640f88` | TryClothes | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x640fd4` | TryClothes | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x641020` | TryClothes | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64106c` | TryClothes | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6410b8` | TryClothes | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x641138` | TryTattoo | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6411d4` | GetClothesModelFromName | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6411e8` | GetClothesModelFromName | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6411fc` | GetClothesModelFromName | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x641210` | GetClothesModelFromName | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x641224` | GetClothesModelFromName | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x641238` | GetClothesModelFromName | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64124c` | GetClothesModelFromName | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x641260` | GetClothesModelFromName | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x641274` | GetClothesModelFromName | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x641288` | GetClothesModelFromName | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64ee74` | CCutsceneMgr::LoadCutsceneData_preload | CCutsceneMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65208c` | CFileLoader::LoadLevel | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6520d0` | CFileLoader::LoadLevel | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x654e64` | CFileLoader::LoadAnimatedClumpObject | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x655044` | CFileLoader::LoadVehicleObject | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x655058` | CFileLoader::LoadVehicleObject | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65506c` | CFileLoader::LoadVehicleObject | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x655080` | CFileLoader::LoadVehicleObject | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x655094` | CFileLoader::LoadVehicleObject | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6550a8` | CFileLoader::LoadVehicleObject | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6550bc` | CFileLoader::LoadVehicleObject | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6550d0` | CFileLoader::LoadVehicleObject | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6550e4` | CFileLoader::LoadVehicleObject | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6550f8` | CFileLoader::LoadVehicleObject | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65510c` | CFileLoader::LoadVehicleObject | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x655120` | CFileLoader::LoadVehicleObject | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x655248` | CFileLoader::LoadVehicleObject | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65525c` | CFileLoader::LoadVehicleObject | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x655270` | CFileLoader::LoadVehicleObject | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x655284` | CFileLoader::LoadVehicleObject | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x655298` | CFileLoader::LoadVehicleObject | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6552ac` | CFileLoader::LoadVehicleObject | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6552c0` | CFileLoader::LoadVehicleObject | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6552d4` | CFileLoader::LoadVehicleObject | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6552e8` | CFileLoader::LoadVehicleObject | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6552fc` | CFileLoader::LoadVehicleObject | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x655310` | CFileLoader::LoadVehicleObject | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x655324` | CFileLoader::LoadVehicleObject | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x655338` | CFileLoader::LoadVehicleObject | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65550c` | CFileLoader::LoadPedObject | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x659de0` | FxEmitterBP_c::LoadTextures | FxEmitterBP_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x659e30` | FxEmitterBP_c::LoadTextures | FxEmitterBP_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x659e80` | FxEmitterBP_c::LoadTextures | FxEmitterBP_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65a4c4` | FxInfoManager_c::Load | FxInfoManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65a4d4` | FxInfoManager_c::Load | FxInfoManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65a4e4` | FxInfoManager_c::Load | FxInfoManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65a4f8` | FxInfoManager_c::Load | FxInfoManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65a50c` | FxInfoManager_c::Load | FxInfoManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65a520` | FxInfoManager_c::Load | FxInfoManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65a534` | FxInfoManager_c::Load | FxInfoManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65a548` | FxInfoManager_c::Load | FxInfoManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65a55c` | FxInfoManager_c::Load | FxInfoManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65a570` | FxInfoManager_c::Load | FxInfoManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65a584` | FxInfoManager_c::Load | FxInfoManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65a598` | FxInfoManager_c::Load | FxInfoManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65a5ac` | FxInfoManager_c::Load | FxInfoManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65a5c0` | FxInfoManager_c::Load | FxInfoManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65a5d4` | FxInfoManager_c::Load | FxInfoManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65a5e8` | FxInfoManager_c::Load | FxInfoManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65a5fc` | FxInfoManager_c::Load | FxInfoManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65a610` | FxInfoManager_c::Load | FxInfoManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65a624` | FxInfoManager_c::Load | FxInfoManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65a638` | FxInfoManager_c::Load | FxInfoManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65a64c` | FxInfoManager_c::Load | FxInfoManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65a660` | FxInfoManager_c::Load | FxInfoManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65a674` | FxInfoManager_c::Load | FxInfoManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65a688` | FxInfoManager_c::Load | FxInfoManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65a69c` | FxInfoManager_c::Load | FxInfoManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65a6b0` | FxInfoManager_c::Load | FxInfoManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65a6c4` | FxInfoManager_c::Load | FxInfoManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65a6d8` | FxInfoManager_c::Load | FxInfoManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65a6ec` | FxInfoManager_c::Load | FxInfoManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65a700` | FxInfoManager_c::Load | FxInfoManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65a714` | FxInfoManager_c::Load | FxInfoManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65a728` | FxInfoManager_c::Load | FxInfoManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65fa24` | cHandlingDataMgr::LoadHandlingData | cHandlingDataMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x660d80` | CAnimManager::ReadAnimAssociationDefinitions | CAnimManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x661044` | CWeaponInfo::LoadWeaponData | CWeaponInfo | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x945000` | — | <EXTERNAL>::strcmp | <EXTERNAL> | DATA | Yes | Yes |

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

