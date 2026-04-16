# Function: `operator.new`

> **Qualified Name:** `<EXTERNAL>::operator.new`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31f220` |
| **Signature** | `void * operator.new(ulong param_1)` |
| **Return Type** | `void *` |
| **Namespace** | `<EXTERNAL>` |
| **Class** | `<EXTERNAL>` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31f220` .. `0x31f22f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31f220
 * Qualified namespace: <EXTERNAL>
 * Class / struct (namespace): <EXTERNAL>
 * Signature: void * operator.new(ulong param_1)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator.new @ 0xe3e258 | <EXTERNAL>
 * TYPE: ulong | ulong
 * TYPE: void * | void
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * operator_new(ulong param_1)

{
  void *pvVar1;
  
  pvVar1 = operator_new(param_1);
  return pvVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31f22c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0xe3e258, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x31f22c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| param_1 | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| pvVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| param_1 | ulong | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| param_1 | ulong | (register, 0x4000, 8) |
| pvVar1 | void * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31f220 | — |
| stmt_0 | StmtNode | call | 0x31f22c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0xe3e258, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31f22c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31f22c | (register, 0x4000, 8) = (ram, 0xe3e258, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0xe3e258, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x31f22c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31f220\n0x31f22c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31f220 | 0x31f22c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31f220\n0x31f22f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31f220 | 0x31f22f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | ulong |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xe3e258, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    operator_new["operator.new"]
    OnKeyboardControls_caller["OnKeyboardControls"]
    OnKeyboardControls_caller --> operator_new
    GetPlayerRelationshipRecorder_caller["GetPlayerRelationshipRecorder"]
    GetPlayerRelationshipRecorder_caller --> operator_new
    Update_caller["Update"]
    Update_caller --> operator_new
    AND_FileInitialize_caller["AND_FileInitialize"]
    AND_FileInitialize_caller --> operator_new
    OS_FileOpen_caller["OS_FileOpen"]
    OS_FileOpen_caller --> operator_new
    NVHHDDSLoad_caller["NVHHDDSLoad"]
    NVHHDDSLoad_caller --> operator_new
    Initialise_caller["Initialise"]
    Initialise_caller --> operator_new
    PrepareStream_caller["PrepareStream"]
    PrepareStream_caller --> operator_new
    FindClosestAcquaintance_caller["FindClosestAcquaintance"]
    FindClosestAcquaintance_caller --> operator_new
    LoadDefaultDecisionMaker_caller["LoadDefaultDecisionMaker"]
    LoadDefaultDecisionMaker_caller --> operator_new
    DoVehicleMappings_caller["DoVehicleMappings"]
    DoVehicleMappings_caller --> operator_new
    RpAnimBlendAllocateData_caller["RpAnimBlendAllocateData"]
    RpAnimBlendAllocateData_caller --> operator_new
    SharedGPUResource_caller["SharedGPUResource"]
    SharedGPUResource_caller --> operator_new
    AllocateData_caller["AllocateData"]
    AllocateData_caller --> operator_new
    CreateNewMenu_caller["CreateNewMenu"]
    CreateNewMenu_caller --> operator_new
    OnStats_caller["OnStats"]
    OnStats_caller --> operator_new
    OnBriefs_caller["OnBriefs"]
    OnBriefs_caller --> operator_new
    CTaskSimpleCarDrive_caller["CTaskSimpleCarDrive"]
    CTaskSimpleCarDrive_caller --> operator_new
    GetEventGlobalGroup_caller["GetEventGlobalGroup"]
    GetEventGlobalGroup_caller --> operator_new
    InitialisePostLoading_caller["InitialisePostLoading"]
    InitialisePostLoading_caller --> operator_new
    LoadDecisionMaker_caller["LoadDecisionMaker"]
    LoadDecisionMaker_caller --> operator_new
    ComputeResponseTaskType_caller["ComputeResponseTaskType"]
    ComputeResponseTaskType_caller --> operator_new
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> operator_new
    CopyAnimation_caller["CopyAnimation"]
    CopyAnimation_caller --> operator_new
    HandleInput_caller["HandleInput"]
    HandleInput_caller --> operator_new
    initGraphics_caller["initGraphics"]
    initGraphics_caller --> operator_new
    CheckForInputChange_caller["CheckForInputChange"]
    CheckForInputChange_caller --> operator_new
    AllocateData_caller["AllocateData"]
    AllocateData_caller --> operator_new
    LoadCollisionModel_caller["LoadCollisionModel"]
    LoadCollisionModel_caller --> operator_new
    Initialise_caller["Initialise"]
    Initialise_caller --> operator_new
    CreateThumbCircleWidget_caller["CreateThumbCircleWidget"]
    CreateThumbCircleWidget_caller --> operator_new
    GetNewUniqueScriptThingIndex_caller["GetNewUniqueScriptThingIndex"]
    GetNewUniqueScriptThingIndex_caller --> operator_new
    ProcessCommands2400To2499_caller["ProcessCommands2400To2499"]
    ProcessCommands2400To2499_caller --> operator_new
    CreateTask_caller["CreateTask"]
    CreateTask_caller --> operator_new
    ComputeResponseTaskType_caller["ComputeResponseTaskType"]
    ComputeResponseTaskType_caller --> operator_new
    Initialise_caller["Initialise"]
    Initialise_caller --> operator_new
    NVEventAppMain_caller["NVEventAppMain"]
    NVEventAppMain_caller --> operator_new
    NVHHDDSAlloc_caller["NVHHDDSAlloc"]
    NVHHDDSAlloc_caller --> operator_new
    CreateHoldEffect_caller["CreateHoldEffect"]
    CreateHoldEffect_caller --> operator_new
    emu_ShaderListCompile_caller["emu_ShaderListCompile"]
    emu_ShaderListCompile_caller --> operator_new
    CreateTapMeterWidget_caller["CreateTapMeterWidget"]
    CreateTapMeterWidget_caller --> operator_new
    IsDoubleTapped_caller["IsDoubleTapped"]
    IsDoubleTapped_caller --> operator_new
    CreateListTextWidget_caller["CreateListTextWidget"]
    CreateListTextWidget_caller --> operator_new
    Init_caller["Init"]
    Init_caller --> operator_new
    CreateTxdImageForVideoCard_caller["CreateTxdImageForVideoCard"]
    CreateTxdImageForVideoCard_caller --> operator_new
    AudioScreen_caller["AudioScreen"]
    AudioScreen_caller --> operator_new
    GetDataStream_caller["GetDataStream"]
    GetDataStream_caller --> operator_new
    Init_caller["Init"]
    Init_caller --> operator_new
    Service_caller["Service"]
    Service_caller --> operator_new
    CreateTaskUtilityLineUpPedWithCar_caller["CreateTaskUtilityLineUpPedWithCar"]
    CreateTaskUtilityLineUpPedWithCar_caller --> operator_new
    GetActualScriptThingIndex_caller["GetActualScriptThingIndex"]
    GetActualScriptThingIndex_caller --> operator_new
    InitForRetry_caller["InitForRetry"]
    InitForRetry_caller --> operator_new
    AND_OnLeaderboardQuery_caller["AND_OnLeaderboardQuery"]
    AND_OnLeaderboardQuery_caller --> operator_new
    Create_caller["Create"]
    Create_caller --> operator_new
    OnLanguageOptions_caller["OnLanguageOptions"]
    OnLanguageOptions_caller --> operator_new
    ZIP_AddStorage_caller["ZIP_AddStorage"]
    ZIP_AddStorage_caller --> operator_new
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> operator_new
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> operator_new
    Initialise_caller["Initialise"]
    Initialise_caller --> operator_new
    CreateTaskUtilityLineUpPedWithCar_caller["CreateTaskUtilityLineUpPedWithCar"]
    CreateTaskUtilityLineUpPedWithCar_caller --> operator_new
    AND_BillingInit_caller["AND_BillingInit"]
    AND_BillingInit_caller --> operator_new
    SetupSteeringMode_caller["SetupSteeringMode"]
    SetupSteeringMode_caller --> operator_new
    StatsScreen_caller["StatsScreen"]
    StatsScreen_caller --> operator_new
    Create_caller["Create"]
    Create_caller --> operator_new
    DisplayScreen_caller["DisplayScreen"]
    DisplayScreen_caller --> operator_new
    Initialise_caller["Initialise"]
    Initialise_caller --> operator_new
    Load_caller["Load"]
    Load_caller --> operator_new
    operator_new_callee["operator.new"]
    operator_new -->|"call"| operator_new_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `OnKeyboardControls` | `ControlsScreen` | `0x45b3b8` |
| `GetPlayerRelationshipRecorder` | `—` | `0x6d6bb4` |
| `Update` | `CAdjustableHUD` | `0x43da60` |
| `AND_FileInitialize` | `—` | `0x41b46c` |
| `OS_FileOpen` | `—` | `0x41b7cc` |
| `NVHHDDSLoad` | `—` | `0x42b308` |
| `Initialise` | `CIplStore` | `0x43adc8` |
| `PrepareStream` | `CAEStreamingChannel` | `0x585c10` |
| `FindClosestAcquaintance` | `CPedAcquaintanceScanner` | `0x6b7fd8` |
| `LoadDefaultDecisionMaker` | `CDecisionMakerTypesFileLoader` | `0x660780` |
| `DoVehicleMappings` | `KeyboardControlsScreen` | `0x45dcbc` |
| `RpAnimBlendAllocateData` | `—` | `0x56a17c` |
| `SharedGPUResource` | `SharedGPUResource` | `0x350bc0` |
| `AllocateData` | `CPlayerPedData` | `0x5f12a4` |
| `CreateNewMenu` | `CMenuSystem` | `0x62105c` |
| `OnStats` | `FlowScreen` | `0x45a244` |
| `OnBriefs` | `FlowScreen` | `0x45a2b0` |
| `CTaskSimpleCarDrive` | `CTaskSimpleCarDrive` | `0x7049f4` |
| `GetEventGlobalGroup` | `—` | `0x541028` |
| `InitialisePostLoading` | `CAudioEngine` | `0x59ac38` |
| `LoadDecisionMaker` | `CDecisionMakerTypesFileLoader` | `0x6ba844` |
| `ComputeResponseTaskType` | `CEventEditableResponse` | `0x542230` |
| `ProcessPed` | `CTaskSimpleBikeJacked` | `0x7149a8` |
| `CopyAnimation` | `CAnimBlendAssocGroup` | `0x5615e8` |
| `HandleInput` | `DeleteScreen::DeleteScreenSelection` | `0x466838` |
| `initGraphics` | `—` | `0x41e4ac` |
| `CheckForInputChange` | `CHID` | `0x446b8c` |
| `AllocateData` | `CColModel` | `0x4a4864` |
| `LoadCollisionModel` | `CFileLoader` | `0x5d0aa0` |
| `Initialise` | `CCutsceneMgr` | `0x569af4` |
| `CreateThumbCircleWidget` | `CTouchInterface` | `0x46ed8c` |
| `GetNewUniqueScriptThingIndex` | `CTheScripts` | `0x5161a0` |
| `ProcessCommands2400To2499` | `CRunningScript` | `0x507f7c` |
| `CreateTask` | `CTaskComplexTreatAccident` | `0x6848fc` |
| `ComputeResponseTaskType` | `CEventEditableResponse` | `0x541fec` |
| `Initialise` | `CColStore` | `0x4a50c8` |
| `NVEventAppMain` | `—` | `0x41ef78` |
| `NVHHDDSAlloc` | `—` | `0x42c118` |
| `CreateHoldEffect` | `CWidget` | `0x473420` |
| `emu_ShaderListCompile` | `—` | `0x354060` |
| `CreateTapMeterWidget` | `CTouchInterface` | `0x46edf4` |
| `IsDoubleTapped` | `CTouchInterface` | `0x471120` |
| `CreateListTextWidget` | `CTouchInterface` | `0x47194c` |
| `Init` | `CTheScripts` | `0x4f2ab0` |
| `CreateTxdImageForVideoCard` | `—` | `0x7f88dc` |
| `AudioScreen` | `AudioScreen` | `0x463768` |
| `GetDataStream` | `CAEMP3TrackLoader` | `0x43990c` |
| `Init` | `CEntryExitManager` | `0x4c9d1c` |
| `Service` | `CAEStreamingChannel` | `0x586240` |
| `CreateTaskUtilityLineUpPedWithCar` | `CTaskComplexLeaveCar` | `0x703960` |
| `GetActualScriptThingIndex` | `CTheScripts` | `0x515e9c` |
| `InitForRetry` | `MobileMenu` | `0x457830` |
| `AND_OnLeaderboardQuery` | `—` | `0x425798` |
| `Create` | `RQRenderTarget` | `0x365d88` |
| `OnLanguageOptions` | `SettingsScreen` | `0x45ad1c` |
| `ZIP_AddStorage` | `—` | `0x426dec` |
| `CreateFirstSubTask` | `CTaskComplexCarSlowBeDraggedOut` | `0x7140a4` |
| `CreateNextSubTask` | `CTaskComplexEnterCar` | `0x6feaa8` |
| `Initialise` | `CAEStreamThread` | `0x586a98` |
| `CreateTaskUtilityLineUpPedWithCar` | `CTaskComplexCarSlowBeDraggedOut` | `0x714350` |
| `AND_BillingInit` | `—` | `0x41f96c` |
| `SetupSteeringMode` | `CTouchInterface` | `0x46f018` |
| `StatsScreen` | `StatsScreen` | `0x464a80` |
| `Create` | `RQTexture` | `0x365438` |
| `DisplayScreen` | `DisplayScreen` | `0x463560` |
| `Initialise` | `CAEStreamingChannel` | `0x585bbc` |
| `Load` | `TextureDatabaseRuntime` | `0x38771c` |
| `emu_ArraysStore` | `—` | `0x350324` |
| `Create` | `RQVertexState` | `0x360a6c` |
| `CreateListTextWidget` | `CTouchInterface` | `0x471870` |
| `Create` | `CRealTimeShadow` | `0x7dc28c` |
| `GetPedAttractorManager` | `—` | `0x6a0d64` |
| `Create` | `RQVertexBuffer` | `0x360420` |
| `NVCompressToDXT` | `—` | `0x42c354` |
| `CreateFxSystem` | `FxManager_c` | `0x53e5d4` |
| `ControlsScreen` | `ControlsScreen` | `0x45ae0c` |
| `CreateTaskUtilityLineUpPedWithCar` | `CTaskComplexShuffleSeats` | `0x7083a4` |
| `Save` | `SaveScreen::SaveScreenSelection` | `0x467100` |
| `SaveFailed` | `MobileMenu` | `0x457a04` |
| `Initialise` | `CAEAudioHardware` | `0x56c890` |
| `Init` | `CStuntJumpManager` | `0x530300` |
| `InitForPause` | `MobileMenu` | `0x457130` |
| `Create` | `RQIndexBuffer` | `0x360740` |
| `MakeMultipleAlloc` | `CColModel` | `0x4a468c` |
| `Load` | `LoadScreen::LoadScreenSelection` | `0x466698` |
| `SetupCommonData` | `CVehicleModelInfo` | `0x653c18` |
| `Init` | `CRealTimeShadowManager` | `0x7dc9f0` |
| `OS_MutexCreate` | `—` | `0x41b4c0` |
| `HandleInput` | `SaveScreen::SaveScreenSelection` | `0x466f3c` |
| `CreatePipe` | `CCustomCarEnvMapPipeline` | `0x48d88c` |
| `UnloadDecisionMaker` | `CDecisionMakerTypesFileLoader` | `0x6ba6b4` |
| `DoOnFootMappings` | `KeyboardControlsScreen` | `0x45c634` |
| `LoadScreen` | `LoadScreen` | `0x466140` |
| `CreateShopWidget` | `CTouchInterface` | `0x4719fc` |
| `SetAudioBuffer` | `CAEStaticChannel` | `0x585360` |
| `CreateFxSystem` | `FxManager_c` | `0x53e3a8` |
| `Toggle` | `CAdjustableHUD` | `0x43d350` |
| `ArrayState` | `ArrayState` | `0x3506b8` |
| `ProcessCommands1800To1899` | `CRunningScript` | `0x4f9f0c` |
| `OnAdjustControls` | `SettingsScreen` | `0x45ab3c` |
| `CreateInstance` | `FxEmitterBP_c` | `0x53715c` |
| `LoadFailed` | `MobileMenu` | `0x457940` |
| `ProcessCommands2000To2099` | `CRunningScript` | `0x4ffdfc` |
| `LoadDecisionMaker` | `CDecisionMakerTypesFileLoader` | `0x6ba704` |
| `LoadRequest` | `CAEMP3BankLoader` | `0x4382cc` |
| `RQCreateShader` | `—` | `0x362a9c` |
| `UpdateDownload` | `MobileMenu` | `0x452e04` |
| `Initialise` | `CPools` | `0x5f1364` |
| `OnLoadGame` | `StartGameScreen` | `0x465f40` |
| `AssignShader` | `EmuShader` | `0x352d60` |
| `AND_GameServiceInit` | `—` | `0x41f9c0` |
| `InitForDownload` | `MobileMenu` | `0x4575f0` |
| `CreateTask` | `CTaskSimpleGiveCPR` | `0x684998` |
| `LIB_LeaderboardQueryFinished` | `—` | `0x425c18` |
| `CreateTaskUtilityLineUpPedWithCar` | `CTaskComplexEnterCar` | `0x6ffb84` |
| `SetData` | `OALSource` | `0x43a47c` |
| `FindFromStorage` | `ZIPFile` | `0x41ffac` |
| `emu_CustomShaderCreate` | `—` | `0x348000` |
| `InitForTitle` | `MobileMenu` | `0x457588` |
| `CopyAnimation` | `CAnimBlendAssocGroup` | `0x561670` |
| `TryLoadSound` | `LoadTask` | `0x438a7c` |
| `GetUniqueScriptThingIndex` | `CTheScripts` | `0x51611c` |
| `SetupLayoutObjects` | `CTouchInterface` | `0x46ee5c` |
| `ComputeResponseTaskOfType` | `CEventEditableResponse` | `0x542318` |
| `CreateEntityFx` | `Fx_c` | `0x536b4c` |
| `OnDeleteGame` | `StartGameScreen` | `0x465fd4` |
| `GetAccidentManager` | `—` | `0x59e940` |
| `SetAudioData` | `CAEStaticChannel` | `0x5850c0` |
| `CreateAll` | `CTouchInterface` | `0x46d0c8` |
| `InitPool` | `CQuadTreeNode` | `0x5f2af8` |
| `Init2` | `CStreaming` | `0x6572f8` |
| `CreateNextSubTask` | `CTaskComplexLeaveCar` | `0x7032ac` |
| `Render` | `CloudWaitScreen` | `0x46732c` |
| `Initialize` | `RenderQueue` | `0x367c44` |
| `OnStartGame` | `MainMenuScreen` | `0x45a31c` |
| `OnGameOptions` | `SettingsScreen` | `0x45abb4` |
| `OnSettings` | `MainMenuScreen` | `0x45a208` |
| `Service` | `CAEStreamThread` | `0x586cfc` |
| `LockStorage` | `—` | `0x426d74` |
| `ZIP_FileCreate` | `—` | `0x426c78` |
| `InitForSignedOut` | `MobileMenu` | `0x457638` |
| `Create` | `RQRenderTarget` | `0x365ed4` |
| `Render` | `DownloadScreen` | `0x466c30` |
| `InitForSave` | `MobileMenu` | `0x457700` |
| `GameScreen` | `GameScreen` | `0x46334c` |
| `InitForNag` | `MobileMenu` | `0x457af4` |
| `Initialise` | `CTxdStore` | `0x7f8928` |
| `OnSoundOptions` | `SettingsScreen` | `0x45aca4` |
| `ProcessCommands2500To2599` | `CRunningScript` | `0x509fa8` |
| `LanguageScreen` | `LanguageScreen` | `0x464710` |
| `OnDisplayOptions` | `SettingsScreen` | `0x45ac2c` |
| `HandleInput` | `LoadScreen::LoadScreenSelection` | `0x4664f4` |
| `AddAnimation` | `CAnimManager` | `0x566c14` |
| `ReStart` | `CDecisionMakerTypesFileLoader` | `0x6ba508` |
| `BlendAnimation` | `CAnimManager` | `0x566d8c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator.new` | `<EXTERNAL>` | `0xe3e258` | `0x31f22c` | No | Yes | operator.new |

## Reference Graph

**Incoming:** 455 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x34801c` | emu_CustomShaderCreate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x350bec` | SharedGPUResource::SharedGPUResource | SharedGPUResource | UNCONDITIONAL_CALL | Yes | Yes |
| `0x438e14` | LoadTask::TryLoadSound | LoadTask | UNCONDITIONAL_CALL | Yes | Yes |
| `0x438f14` | LoadTask::TryLoadSound | LoadTask | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43ae00` | CIplStore::Initialise | CIplStore | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43d388` | CAdjustableHUD::Toggle | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43f65c` | CAdjustableHUD::Update | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45a224` | MainMenuScreen::OnSettings | MainMenuScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45a254` | FlowScreen::OnStats | FlowScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45a2c0` | FlowScreen::OnBriefs | FlowScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45a3a8` | MainMenuScreen::OnStartGame | MainMenuScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45ab58` | SettingsScreen::OnAdjustControls | SettingsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45abd0` | SettingsScreen::OnGameOptions | SettingsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45ac48` | SettingsScreen::OnDisplayOptions | SettingsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45acc0` | SettingsScreen::OnSoundOptions | SettingsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45ad38` | SettingsScreen::OnLanguageOptions | SettingsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45ae4c` | ControlsScreen::ControlsScreen | ControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45aeb0` | ControlsScreen::ControlsScreen | ControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45aef4` | ControlsScreen::ControlsScreen | ControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45af24` | ControlsScreen::ControlsScreen | ControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45af54` | ControlsScreen::ControlsScreen | ControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45af90` | ControlsScreen::ControlsScreen | ControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45afc0` | ControlsScreen::ControlsScreen | ControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45afe4` | ControlsScreen::ControlsScreen | ControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45b018` | ControlsScreen::ControlsScreen | ControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45b038` | ControlsScreen::ControlsScreen | ControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45b06c` | ControlsScreen::ControlsScreen | ControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45b09c` | ControlsScreen::ControlsScreen | ControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45b0d0` | ControlsScreen::ControlsScreen | ControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45b3c8` | ControlsScreen::OnKeyboardControls | ControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45dc4c` | KeyboardControlsScreen::DoOnFootMappings | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45fab0` | KeyboardControlsScreen::DoVehicleMappings | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x463388` | GameScreen::GameScreen | GameScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4633cc` | GameScreen::GameScreen | GameScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4633fc` | GameScreen::GameScreen | GameScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46342c` | GameScreen::GameScreen | GameScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46346c` | GameScreen::GameScreen | GameScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4634ac` | GameScreen::GameScreen | GameScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46359c` | DisplayScreen::DisplayScreen | DisplayScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4635e0` | DisplayScreen::DisplayScreen | DisplayScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x463608` | DisplayScreen::DisplayScreen | DisplayScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x463634` | DisplayScreen::DisplayScreen | DisplayScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x463664` | DisplayScreen::DisplayScreen | DisplayScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x463694` | DisplayScreen::DisplayScreen | DisplayScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4636c4` | DisplayScreen::DisplayScreen | DisplayScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4636f4` | DisplayScreen::DisplayScreen | DisplayScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4637a4` | AudioScreen::AudioScreen | AudioScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4637e8` | AudioScreen::AudioScreen | AudioScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x463818` | AudioScreen::AudioScreen | AudioScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x463848` | AudioScreen::AudioScreen | AudioScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x463878` | AudioScreen::AudioScreen | AudioScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4638a8` | AudioScreen::AudioScreen | AudioScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4638c4` | AudioScreen::AudioScreen | AudioScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x464748` | LanguageScreen::LanguageScreen | LanguageScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x464798` | LanguageScreen::LanguageScreen | LanguageScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4647cc` | LanguageScreen::LanguageScreen | LanguageScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x464800` | LanguageScreen::LanguageScreen | LanguageScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46484c` | LanguageScreen::LanguageScreen | LanguageScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x464884` | LanguageScreen::LanguageScreen | LanguageScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4648b8` | LanguageScreen::LanguageScreen | LanguageScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x464b20` | StatsScreen::StatsScreen | StatsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x464b60` | StatsScreen::StatsScreen | StatsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x464b8c` | StatsScreen::StatsScreen | StatsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x464bbc` | StatsScreen::StatsScreen | StatsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x464be8` | StatsScreen::StatsScreen | StatsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x464c18` | StatsScreen::StatsScreen | StatsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x464c48` | StatsScreen::StatsScreen | StatsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x464c78` | StatsScreen::StatsScreen | StatsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x465f68` | StartGameScreen::OnLoadGame | StartGameScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x466000` | StartGameScreen::OnDeleteGame | StartGameScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46608c` | StartGameScreen::OnDeleteGame | StartGameScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4661a0` | LoadScreen::LoadScreen | LoadScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4661fc` | LoadScreen::LoadScreen | LoadScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46657c` | LoadScreen::LoadScreenSelection::HandleInput | LoadScreenSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4665c4` | LoadScreen::LoadScreenSelection::HandleInput | LoadScreenSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x466604` | LoadScreen::LoadScreenSelection::HandleInput | LoadScreenSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46673c` | LoadScreen::LoadScreenSelection::Load | LoadScreenSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x466780` | LoadScreen::LoadScreenSelection::Load | LoadScreenSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4668b8` | DeleteScreen::DeleteScreenSelection::HandleInput | DeleteScreenSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x466900` | DeleteScreen::DeleteScreenSelection::HandleInput | DeleteScreenSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x466940` | DeleteScreen::DeleteScreenSelection::HandleInput | DeleteScreenSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x466d90` | DownloadScreen::Render | DownloadScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x466df4` | DownloadScreen::Render | DownloadScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x466e34` | DownloadScreen::Render | DownloadScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x466ff4` | SaveScreen::SaveScreenSelection::HandleInput | SaveScreenSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46703c` | SaveScreen::SaveScreenSelection::HandleInput | SaveScreenSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46707c` | SaveScreen::SaveScreenSelection::HandleInput | SaveScreenSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x467158` | SaveScreen::SaveScreenSelection::Save | SaveScreenSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x467200` | SaveScreen::SaveScreenSelection::Save | SaveScreenSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x467264` | SaveScreen::SaveScreenSelection::Save | SaveScreenSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x467454` | CloudWaitScreen::Render | CloudWaitScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4674ac` | CloudWaitScreen::Render | CloudWaitScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a5100` | CColStore::Initialise | CColStore | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c9d90` | CEntryExitManager::Init | CEntryExitManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x569b58` | CCutsceneMgr::Initialise | CCutsceneMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f1374` | CPools::Initialise | CPools | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f1418` | CPools::Initialise | CPools | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f14b4` | CPools::Initialise | CPools | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f1550` | CPools::Initialise | CPools | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f15e4` | CPools::Initialise | CPools | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f167c` | CPools::Initialise | CPools | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f1718` | CPools::Initialise | CPools | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f17b0` | CPools::Initialise | CPools | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f1848` | CPools::Initialise | CPools | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f18e4` | CPools::Initialise | CPools | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f197c` | CPools::Initialise | CPools | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f1a10` | CPools::Initialise | CPools | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f1aa4` | CPools::Initialise | CPools | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f1b38` | CPools::Initialise | CPools | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f1bcc` | CPools::Initialise | CPools | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f1c14` | CPools::Initialise | CPools | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f1ca8` | CPools::Initialise | CPools | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f2b18` | CQuadTreeNode::InitPool | CQuadTreeNode | UNCONDITIONAL_CALL | Yes | Yes |
| `0x684968` | CTaskComplexTreatAccident::CreateTask | CTaskComplexTreatAccident | UNCONDITIONAL_CALL | Yes | Yes |
| `0x684a04` | CTaskSimpleGiveCPR::CreateTask | CTaskSimpleGiveCPR | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d6bd0` | GetPlayerRelationshipRecorder | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x350340` | emu_ArraysStore | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x35085c` | ArrayState::ArrayState | ArrayState | UNCONDITIONAL_CALL | Yes | Yes |
| `0x35088c` | ArrayState::ArrayState | ArrayState | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3530f8` | EmuShader::AssignShader | EmuShader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x354138` | emu_ShaderListCompile | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x36043c` | RQVertexBuffer::Create | RQVertexBuffer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x360760` | RQIndexBuffer::Create | RQIndexBuffer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x360a90` | RQVertexState::Create | RQVertexState | UNCONDITIONAL_CALL | Yes | Yes |
| `0x362abc` | RQCreateShader | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x365460` | RQTexture::Create | RQTexture | UNCONDITIONAL_CALL | Yes | Yes |
| `0x365db8` | RQRenderTarget::Create | RQRenderTarget | UNCONDITIONAL_CALL | Yes | Yes |
| `0x365dd0` | RQRenderTarget::Create | RQRenderTarget | UNCONDITIONAL_CALL | Yes | Yes |
| `0x365f04` | RQRenderTarget::Create | RQRenderTarget | UNCONDITIONAL_CALL | Yes | Yes |
| `0x365f20` | RQRenderTarget::Create | RQRenderTarget | UNCONDITIONAL_CALL | Yes | Yes |
| `0x367c54` | RenderQueue::Initialize | RenderQueue | UNCONDITIONAL_CALL | Yes | Yes |
| `0x387784` | TextureDatabaseRuntime::Load | TextureDatabaseRuntime | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41b47c` | AND_FileInitialize | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41b4d0` | OS_MutexCreate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41b814` | OS_FileOpen | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41ffdc` | ZIPFile::FindFromStorage | ZIPFile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41e4dc` | initGraphics | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41f050` | NVEventAppMain | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41f1a4` | NVEventAppMain | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41f1e0` | NVEventAppMain | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41f97c` | AND_BillingInit | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41f9d0` | AND_GameServiceInit | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4257d8` | AND_OnLeaderboardQuery | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x425ca0` | LIB_LeaderboardQueryFinished | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x426ca0` | ZIP_FileCreate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x426d98` | LockStorage | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x426e1c` | ZIP_AddStorage | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42b458` | NVHHDDSLoad | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42c128` | NVHHDDSAlloc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42c3cc` | NVCompressToDXT | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x438360` | CAEMP3BankLoader::LoadRequest | CAEMP3BankLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x439aa0` | CAEMP3TrackLoader::GetDataStream | CAEMP3TrackLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x439ae0` | CAEMP3TrackLoader::GetDataStream | CAEMP3TrackLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43a4ac` | OALSource::SetData | OALSource | UNCONDITIONAL_CALL | Yes | Yes |
| `0x446d1c` | CHID::CheckForInputChange | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x446e20` | CHID::CheckForInputChange | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x446e5c` | CHID::CheckForInputChange | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x452eac` | MobileMenu::UpdateDownload | MobileMenu | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45717c` | MobileMenu::InitForPause | MobileMenu | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4575a4` | MobileMenu::InitForTitle | MobileMenu | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45760c` | MobileMenu::InitForDownload | MobileMenu | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4576b4` | MobileMenu::InitForSignedOut | MobileMenu | UNCONDITIONAL_CALL | Yes | Yes |
| `0x457728` | MobileMenu::InitForSave | MobileMenu | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4577a0` | MobileMenu::InitForSave | MobileMenu | UNCONDITIONAL_CALL | Yes | Yes |
| `0x457850` | MobileMenu::InitForRetry | MobileMenu | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4578a0` | MobileMenu::InitForRetry | MobileMenu | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4578e0` | MobileMenu::InitForRetry | MobileMenu | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45795c` | MobileMenu::LoadFailed | MobileMenu | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4579a0` | MobileMenu::LoadFailed | MobileMenu | UNCONDITIONAL_CALL | Yes | Yes |
| `0x457a20` | MobileMenu::SaveFailed | MobileMenu | UNCONDITIONAL_CALL | Yes | Yes |
| `0x457a64` | MobileMenu::SaveFailed | MobileMenu | UNCONDITIONAL_CALL | Yes | Yes |
| `0x457b30` | MobileMenu::InitForNag | MobileMenu | UNCONDITIONAL_CALL | Yes | Yes |
| `0x457b78` | MobileMenu::InitForNag | MobileMenu | UNCONDITIONAL_CALL | Yes | Yes |
| `0x457bb8` | MobileMenu::InitForNag | MobileMenu | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46d138` | CTouchInterface::CreateAll | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46d170` | CTouchInterface::CreateAll | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46d19c` | CTouchInterface::CreateAll | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46d1b8` | CTouchInterface::CreateAll | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46d1d8` | CTouchInterface::CreateAll | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46d200` | CTouchInterface::CreateAll | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46d22c` | CTouchInterface::CreateAll | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46d254` | CTouchInterface::CreateAll | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46d27c` | CTouchInterface::CreateAll | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46d2a8` | CTouchInterface::CreateAll | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46d2d0` | CTouchInterface::CreateAll | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46d2f4` | CTouchInterface::CreateAll | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46d318` | CTouchInterface::CreateAll | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46d334` | CTouchInterface::CreateAll | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46d350` | CTouchInterface::CreateAll | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46d370` | CTouchInterface::CreateAll | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46d390` | CTouchInterface::CreateAll | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46d3b0` | CTouchInterface::CreateAll | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46d3cc` | CTouchInterface::CreateAll | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46d3e8` | CTouchInterface::CreateAll | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46d404` | CTouchInterface::CreateAll | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46d42c` | CTouchInterface::CreateAll | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46d458` | CTouchInterface::CreateAll | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46d474` | CTouchInterface::CreateAll | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46d49c` | CTouchInterface::CreateAll | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46d4c4` | CTouchInterface::CreateAll | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46d4ec` | CTouchInterface::CreateAll | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46d514` | CTouchInterface::CreateAll | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46d530` | CTouchInterface::CreateAll | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46d55c` | CTouchInterface::CreateAll | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46d588` | CTouchInterface::CreateAll | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46d5b4` | CTouchInterface::CreateAll | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46d5d4` | CTouchInterface::CreateAll | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46d60c` | CTouchInterface::CreateAll | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46d644` | CTouchInterface::CreateAll | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46d67c` | CTouchInterface::CreateAll | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46d6a4` | CTouchInterface::CreateAll | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46d6c4` | CTouchInterface::CreateAll | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46d6f0` | CTouchInterface::CreateAll | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46d71c` | CTouchInterface::CreateAll | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46d748` | CTouchInterface::CreateAll | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46d774` | CTouchInterface::CreateAll | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46d7a0` | CTouchInterface::CreateAll | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46d7cc` | CTouchInterface::CreateAll | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46d7fc` | CTouchInterface::CreateAll | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46d82c` | CTouchInterface::CreateAll | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46d850` | CTouchInterface::CreateAll | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46d874` | CTouchInterface::CreateAll | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46d8a0` | CTouchInterface::CreateAll | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46d8cc` | CTouchInterface::CreateAll | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46d8f8` | CTouchInterface::CreateAll | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46d928` | CTouchInterface::CreateAll | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46d954` | CTouchInterface::CreateAll | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46d980` | CTouchInterface::CreateAll | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46d9bc` | CTouchInterface::CreateAll | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46d9f0` | CTouchInterface::CreateAll | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46da24` | CTouchInterface::CreateAll | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46da58` | CTouchInterface::CreateAll | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46da84` | CTouchInterface::CreateAll | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46dab0` | CTouchInterface::CreateAll | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46dacc` | CTouchInterface::CreateAll | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46daec` | CTouchInterface::CreateAll | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46db18` | CTouchInterface::CreateAll | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46db44` | CTouchInterface::CreateAll | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46db70` | CTouchInterface::CreateAll | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46db94` | CTouchInterface::CreateAll | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46dbb8` | CTouchInterface::CreateAll | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46dbdc` | CTouchInterface::CreateAll | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46dc00` | CTouchInterface::CreateAll | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46dc2c` | CTouchInterface::CreateAll | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46dc58` | CTouchInterface::CreateAll | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46dc90` | CTouchInterface::CreateAll | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46dcbc` | CTouchInterface::CreateAll | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46dce8` | CTouchInterface::CreateAll | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46dd18` | CTouchInterface::CreateAll | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46dd44` | CTouchInterface::CreateAll | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46dd70` | CTouchInterface::CreateAll | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46dd9c` | CTouchInterface::CreateAll | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46ddc8` | CTouchInterface::CreateAll | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46ddf4` | CTouchInterface::CreateAll | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46de20` | CTouchInterface::CreateAll | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46de54` | CTouchInterface::CreateAll | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46decc` | CTouchInterface::CreateAll | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46deec` | CTouchInterface::CreateAll | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46df18` | CTouchInterface::CreateAll | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46df44` | CTouchInterface::CreateAll | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46df70` | CTouchInterface::CreateAll | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46df9c` | CTouchInterface::CreateAll | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46dfc8` | CTouchInterface::CreateAll | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46dff4` | CTouchInterface::CreateAll | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46e020` | CTouchInterface::CreateAll | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46e048` | CTouchInterface::CreateAll | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46e074` | CTouchInterface::CreateAll | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46e0a0` | CTouchInterface::CreateAll | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46e0cc` | CTouchInterface::CreateAll | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46e0f8` | CTouchInterface::CreateAll | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46e124` | CTouchInterface::CreateAll | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46e140` | CTouchInterface::CreateAll | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46e15c` | CTouchInterface::CreateAll | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46e190` | CTouchInterface::CreateAll | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46e1c4` | CTouchInterface::CreateAll | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46e1f8` | CTouchInterface::CreateAll | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46e260` | CTouchInterface::CreateAll | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46e280` | CTouchInterface::CreateAll | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46e2b0` | CTouchInterface::CreateAll | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46e2dc` | CTouchInterface::CreateAll | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46e308` | CTouchInterface::CreateAll | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46e334` | CTouchInterface::CreateAll | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46e360` | CTouchInterface::CreateAll | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46e38c` | CTouchInterface::CreateAll | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46e3b8` | CTouchInterface::CreateAll | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46e3f8` | CTouchInterface::CreateAll | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46e430` | CTouchInterface::CreateAll | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46e478` | CTouchInterface::CreateAll | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46e4a8` | CTouchInterface::CreateAll | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46e4d8` | CTouchInterface::CreateAll | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46e508` | CTouchInterface::CreateAll | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46e538` | CTouchInterface::CreateAll | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46e55c` | CTouchInterface::CreateAll | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46e580` | CTouchInterface::CreateAll | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46e5a4` | CTouchInterface::CreateAll | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46e5c8` | CTouchInterface::CreateAll | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46e5ec` | CTouchInterface::CreateAll | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46e62c` | CTouchInterface::CreateAll | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46e6b0` | CTouchInterface::CreateAll | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46e6d8` | CTouchInterface::CreateAll | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46e700` | CTouchInterface::CreateAll | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46e728` | CTouchInterface::CreateAll | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46e750` | CTouchInterface::CreateAll | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46e778` | CTouchInterface::CreateAll | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46e7a0` | CTouchInterface::CreateAll | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46e7c8` | CTouchInterface::CreateAll | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46e7f0` | CTouchInterface::CreateAll | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46e818` | CTouchInterface::CreateAll | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46e840` | CTouchInterface::CreateAll | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46e868` | CTouchInterface::CreateAll | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46e890` | CTouchInterface::CreateAll | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46e8b8` | CTouchInterface::CreateAll | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46e8e0` | CTouchInterface::CreateAll | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46e910` | CTouchInterface::CreateAll | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46e930` | CTouchInterface::CreateAll | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46e950` | CTouchInterface::CreateAll | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46e96c` | CTouchInterface::CreateAll | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46e98c` | CTouchInterface::CreateAll | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46e9c4` | CTouchInterface::CreateAll | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46e9fc` | CTouchInterface::CreateAll | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46ea1c` | CTouchInterface::CreateAll | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46ea3c` | CTouchInterface::CreateAll | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46ea5c` | CTouchInterface::CreateAll | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46ea7c` | CTouchInterface::CreateAll | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46eaa4` | CTouchInterface::CreateAll | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46eac4` | CTouchInterface::CreateAll | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46eae4` | CTouchInterface::CreateAll | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46eb04` | CTouchInterface::CreateAll | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46eb24` | CTouchInterface::CreateAll | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46eb44` | CTouchInterface::CreateAll | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46eb64` | CTouchInterface::CreateAll | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46eb84` | CTouchInterface::CreateAll | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46eba4` | CTouchInterface::CreateAll | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46ebb8` | CTouchInterface::CreateAll | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46ebd8` | CTouchInterface::CreateAll | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46ec04` | CTouchInterface::CreateAll | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46ec2c` | CTouchInterface::CreateAll | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46ec54` | CTouchInterface::CreateAll | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46ec80` | CTouchInterface::CreateAll | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46eca8` | CTouchInterface::CreateAll | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46ecc8` | CTouchInterface::CreateAll | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46ef38` | CTouchInterface::SetupLayoutObjects | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46ef70` | CTouchInterface::SetupLayoutObjects | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46ef94` | CTouchInterface::SetupLayoutObjects | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46efb4` | CTouchInterface::SetupLayoutObjects | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46efe4` | CTouchInterface::SetupLayoutObjects | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46f104` | CTouchInterface::SetupSteeringMode | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46f13c` | CTouchInterface::SetupSteeringMode | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46f17c` | CTouchInterface::SetupSteeringMode | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46f1b0` | CTouchInterface::SetupSteeringMode | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46edbc` | CTouchInterface::CreateThumbCircleWidget | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46ee24` | CTouchInterface::CreateTapMeterWidget | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4711d4` | CTouchInterface::IsDoubleTapped | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4718fc` | CTouchInterface::CreateListTextWidget | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4719ac` | CTouchInterface::CreateListTextWidget | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x471a54` | CTouchInterface::CreateShopWidget | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47346c` | CWidget::CreateHoldEffect | CWidget | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48d8b0` | CCustomCarEnvMapPipeline::CreatePipe | CCustomCarEnvMapPipeline | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48d944` | CCustomCarEnvMapPipeline::CreatePipe | CCustomCarEnvMapPipeline | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48d9d8` | CCustomCarEnvMapPipeline::CreatePipe | CCustomCarEnvMapPipeline | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a46a8` | CColModel::MakeMultipleAlloc | CColModel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a4888` | CColModel::AllocateData | CColModel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f36c0` | CTheScripts::Init | CTheScripts | UNCONDITIONAL_CALL | Yes | Yes |
| `0x516164` | CTheScripts::GetUniqueScriptThingIndex | CTheScripts | UNCONDITIONAL_CALL | Yes | Yes |
| `0x530310` | CStuntJumpManager::Init | CStuntJumpManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x536b90` | Fx_c::CreateEntityFx | Fx_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53716c` | FxEmitterBP_c::CreateInstance | FxEmitterBP_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53e3f0` | FxManager_c::CreateFxSystem | FxManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53e698` | FxManager_c::CreateFxSystem | FxManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x541044` | GetEventGlobalGroup | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5420a4` | CEventEditableResponse::ComputeResponseTaskType | CEventEditableResponse | UNCONDITIONAL_CALL | Yes | Yes |
| `0x542150` | CEventEditableResponse::ComputeResponseTaskType | CEventEditableResponse | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5422ac` | CEventEditableResponse::ComputeResponseTaskType | CEventEditableResponse | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54237c` | CEventEditableResponse::ComputeResponseTaskOfType | CEventEditableResponse | UNCONDITIONAL_CALL | Yes | Yes |
| `0x561648` | CAnimBlendAssocGroup::CopyAnimation | CAnimBlendAssocGroup | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56169c` | CAnimBlendAssocGroup::CopyAnimation | CAnimBlendAssocGroup | UNCONDITIONAL_CALL | Yes | Yes |
| `0x566c34` | CAnimManager::AddAnimation | CAnimManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x566ea8` | CAnimManager::BlendAnimation | CAnimManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56a190` | RpAnimBlendAllocateData | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56c8ac` | CAEAudioHardware::Initialise | CAEAudioHardware | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56c8c0` | CAEAudioHardware::Initialise | CAEAudioHardware | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56c8fc` | CAEAudioHardware::Initialise | CAEAudioHardware | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56c950` | CAEAudioHardware::Initialise | CAEAudioHardware | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5851ac` | CAEStaticChannel::SetAudioData | CAEStaticChannel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58540c` | CAEStaticChannel::SetAudioBuffer | CAEStaticChannel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x585be4` | CAEStreamingChannel::Initialise | CAEStreamingChannel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x585d60` | CAEStreamingChannel::PrepareStream | CAEStreamingChannel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5864bc` | CAEStreamingChannel::Service | CAEStreamingChannel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x586b64` | CAEStreamThread::Initialise | CAEStreamThread | UNCONDITIONAL_CALL | Yes | Yes |
| `0x586d60` | CAEStreamThread::Service | CAEStreamThread | UNCONDITIONAL_CALL | Yes | Yes |
| `0x586ee4` | CAEStreamThread::Service | CAEStreamThread | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59ac78` | CAudioEngine::InitialisePostLoading | CAudioEngine | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59acb0` | CAudioEngine::InitialisePostLoading | CAudioEngine | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59e95c` | GetAccidentManager | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d0af8` | CFileLoader::LoadCollisionModel | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f12c0` | CPlayerPedData::AllocateData | CPlayerPedData | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f12fc` | CPlayerPedData::AllocateData | CPlayerPedData | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6210b8` | CMenuSystem::CreateNewMenu | CMenuSystem | UNCONDITIONAL_CALL | Yes | Yes |
| `0x653ce0` | CVehicleModelInfo::SetupCommonData | CVehicleModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6575a4` | CStreaming::Init2 | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6607ac` | CDecisionMakerTypesFileLoader::LoadDefaultDecisionMaker | CDecisionMakerTypesFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6608a8` | CDecisionMakerTypesFileLoader::LoadDefaultDecisionMaker | CDecisionMakerTypesFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x660918` | CDecisionMakerTypesFileLoader::LoadDefaultDecisionMaker | CDecisionMakerTypesFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x660988` | CDecisionMakerTypesFileLoader::LoadDefaultDecisionMaker | CDecisionMakerTypesFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6609f8` | CDecisionMakerTypesFileLoader::LoadDefaultDecisionMaker | CDecisionMakerTypesFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x660a68` | CDecisionMakerTypesFileLoader::LoadDefaultDecisionMaker | CDecisionMakerTypesFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a0d80` | GetPedAttractorManager | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b8210` | CPedAcquaintanceScanner::FindClosestAcquaintance | CPedAcquaintanceScanner | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ba528` | CDecisionMakerTypesFileLoader::ReStart | CDecisionMakerTypesFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ba550` | CDecisionMakerTypesFileLoader::ReStart | CDecisionMakerTypesFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ba578` | CDecisionMakerTypesFileLoader::ReStart | CDecisionMakerTypesFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ba5a0` | CDecisionMakerTypesFileLoader::ReStart | CDecisionMakerTypesFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ba5c8` | CDecisionMakerTypesFileLoader::ReStart | CDecisionMakerTypesFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ba5f0` | CDecisionMakerTypesFileLoader::ReStart | CDecisionMakerTypesFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ba618` | CDecisionMakerTypesFileLoader::ReStart | CDecisionMakerTypesFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ba640` | CDecisionMakerTypesFileLoader::ReStart | CDecisionMakerTypesFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ba668` | CDecisionMakerTypesFileLoader::ReStart | CDecisionMakerTypesFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ba690` | CDecisionMakerTypesFileLoader::ReStart | CDecisionMakerTypesFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ba6dc` | CDecisionMakerTypesFileLoader::UnloadDecisionMaker | CDecisionMakerTypesFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ba754` | CDecisionMakerTypesFileLoader::LoadDecisionMaker | CDecisionMakerTypesFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bae70` | CDecisionMakerTypesFileLoader::LoadDecisionMaker | CDecisionMakerTypesFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ffbe8` | CTaskComplexEnterCar::CreateTaskUtilityLineUpPedWithCar | CTaskComplexEnterCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x703980` | CTaskComplexLeaveCar::CreateTaskUtilityLineUpPedWithCar | CTaskComplexLeaveCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x704a74` | CTaskSimpleCarDrive::CTaskSimpleCarDrive | CTaskSimpleCarDrive | UNCONDITIONAL_CALL | Yes | Yes |
| `0x708440` | CTaskComplexShuffleSeats::CreateTaskUtilityLineUpPedWithCar | CTaskComplexShuffleSeats | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71418c` | CTaskComplexCarSlowBeDraggedOut::CreateFirstSubTask | CTaskComplexCarSlowBeDraggedOut | UNCONDITIONAL_CALL | Yes | Yes |
| `0x714370` | CTaskComplexCarSlowBeDraggedOut::CreateTaskUtilityLineUpPedWithCar | CTaskComplexCarSlowBeDraggedOut | UNCONDITIONAL_CALL | Yes | Yes |
| `0x714d14` | CTaskSimpleBikeJacked::ProcessPed | CTaskSimpleBikeJacked | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dc310` | CRealTimeShadow::Create | CRealTimeShadow | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dca24` | CRealTimeShadowManager::Init | CRealTimeShadowManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f88e8` | CreateTxdImageForVideoCard | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f894c` | CTxdStore::Initialise | CTxdStore | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44713c` | CHID::CheckForInputChange | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44719c` | CHID::CheckForInputChange | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4471b4` | CHID::CheckForInputChange | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4471d0` | CHID::CheckForInputChange | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4471ec` | CHID::CheckForInputChange | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x447204` | CHID::CheckForInputChange | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44721c` | CHID::CheckForInputChange | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x447234` | CHID::CheckForInputChange | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f9fd0` | CRunningScript::ProcessCommands1800To1899 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fa050` | CRunningScript::ProcessCommands1800To1899 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ff280` | CTaskComplexEnterCar::CreateNextSubTask | CTaskComplexEnterCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fefd8` | CTaskComplexEnterCar::CreateNextSubTask | CTaskComplexEnterCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5162b0` | CTheScripts::GetNewUniqueScriptThingIndex | CTheScripts | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5162f0` | CTheScripts::GetNewUniqueScriptThingIndex | CTheScripts | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70364c` | CTaskComplexLeaveCar::CreateNextSubTask | CTaskComplexLeaveCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x703818` | CTaskComplexLeaveCar::CreateNextSubTask | CTaskComplexLeaveCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70385c` | CTaskComplexLeaveCar::CreateNextSubTask | CTaskComplexLeaveCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50ac44` | CRunningScript::ProcessCommands2500To2599 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x515fe4` | CTheScripts::GetActualScriptThingIndex | CTheScripts | UNCONDITIONAL_CALL | Yes | Yes |
| `0x516010` | CTheScripts::GetActualScriptThingIndex | CTheScripts | UNCONDITIONAL_CALL | Yes | Yes |
| `0x501b80` | CRunningScript::ProcessCommands2000To2099 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x501bcc` | CRunningScript::ProcessCommands2000To2099 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x509c68` | CRunningScript::ProcessCommands2400To2499 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x940000` | — | <EXTERNAL>::operator.new | <EXTERNAL> | DATA | Yes | Yes |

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

