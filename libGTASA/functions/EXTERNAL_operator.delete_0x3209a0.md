# Function: `operator.delete`

> **Qualified Name:** `<EXTERNAL>::operator.delete`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3209a0` |
| **Signature** | `void operator.delete(void * param_1)` |
| **Return Type** | `void` |
| **Namespace** | `<EXTERNAL>` |
| **Class** | `<EXTERNAL>` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3209a0` .. `0x3209af` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3209a0
 * Qualified namespace: <EXTERNAL>
 * Class / struct (namespace): <EXTERNAL>
 * Signature: void operator.delete(void * param_1)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator.delete @ 0xe3e2f0 | <EXTERNAL>
 * TYPE: void * | void
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void operator_delete(void *param_1)

{
  operator_delete(param_1);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3209ac` | **CALL** | `` | `(ram, 0xe3e2f0, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x3209ac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| param_1 | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| param_1 | void * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3209a0 | — |
| stmt_0 | StmtNode | call | 0x3209ac | 0 |
| expr_1 | ExprNode | None (ram, 0xe3e2f0, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x3209ac | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3209ac | (ram, 0xe3e2f0, 8)((register, 0x4000, 8)) |  | (ram, 0xe3e2f0, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x3209ac | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3209a0\n0x3209ac"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3209a0 | 0x3209ac | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3209a0\n0x3209af"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3209a0 | 0x3209af | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xe3e2f0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    operator_delete["operator.delete"]
    _ArrayState_caller["~ArrayState"]
    _ArrayState_caller --> operator_delete
    Update_caller["Update"]
    Update_caller --> operator_delete
    ShutDown_caller["ShutDown"]
    ShutDown_caller --> operator_delete
    NvCreateTextureFromDDSEx_caller["NvCreateTextureFromDDSEx"]
    NvCreateTextureFromDDSEx_caller --> operator_delete
    _CColModel_caller["~CColModel"]
    _CColModel_caller --> operator_delete
    Shutdown_caller["Shutdown"]
    Shutdown_caller --> operator_delete
    _CAEStaticChannel_caller["~CAEStaticChannel"]
    _CAEStaticChannel_caller --> operator_delete
    _CWidgetButtonSchool_caller["~CWidgetButtonSchool"]
    _CWidgetButtonSchool_caller --> operator_delete
    _CWidgetButtonMissionStart_caller["~CWidgetButtonMissionStart"]
    _CWidgetButtonMissionStart_caller --> operator_delete
    _CWidgetRegionFlick_caller["~CWidgetRegionFlick"]
    _CWidgetRegionFlick_caller --> operator_delete
    _CEntity_caller["~CEntity"]
    _CEntity_caller --> operator_delete
    RecvData_caller["RecvData"]
    RecvData_caller --> operator_delete
    SetPedPosition_caller["SetPedPosition"]
    SetPedPosition_caller --> operator_delete
    _FxInfoEmWeather_c_caller["~FxInfoEmWeather_c"]
    _FxInfoEmWeather_c_caller --> operator_delete
    Shutdown_caller["Shutdown"]
    Shutdown_caller --> operator_delete
    _CWidgetRouletteSpin_caller["~CWidgetRouletteSpin"]
    _CWidgetRouletteSpin_caller --> operator_delete
    _FxInfoEmRate_c_caller["~FxInfoEmRate_c"]
    _FxInfoEmRate_c_caller --> operator_delete
    SetShadowedObject_caller["SetShadowedObject"]
    SetShadowedObject_caller --> operator_delete
    _CWidgetRegionMove_caller["~CWidgetRegionMove"]
    _CWidgetRegionMove_caller --> operator_delete
    _CWidgetButtonVCShoot_caller["~CWidgetButtonVCShoot"]
    _CWidgetButtonVCShoot_caller --> operator_delete
    DestroyEntityFx_caller["DestroyEntityFx"]
    DestroyEntityFx_caller --> operator_delete
    NVEventAppMain_caller["NVEventAppMain"]
    NVEventAppMain_caller --> operator_delete
    Shutdown_caller["Shutdown"]
    Shutdown_caller --> operator_delete
    _FxInfoEmSpeed_c_caller["~FxInfoEmSpeed_c"]
    _FxInfoEmSpeed_c_caller --> operator_delete
    _FxInfoFloat_c_caller["~FxInfoFloat_c"]
    _FxInfoFloat_c_caller --> operator_delete
    _CAEMP3BankLoader_caller["~CAEMP3BankLoader"]
    _CAEMP3BankLoader_caller --> operator_delete
    _CWidgetMap_caller["~CWidgetMap"]
    _CWidgetMap_caller --> operator_delete
    _CWidgetRegionSprint_caller["~CWidgetRegionSprint"]
    _CWidgetRegionSprint_caller --> operator_delete
    DestroyPipe_caller["DestroyPipe"]
    DestroyPipe_caller --> operator_delete
    _CAEMP3BankLoader_caller["~CAEMP3BankLoader"]
    _CAEMP3BankLoader_caller --> operator_delete
    RemoveCollisionVolumes_caller["RemoveCollisionVolumes"]
    RemoveCollisionVolumes_caller --> operator_delete
    _CWidgetButtonSwapWeapons_caller["~CWidgetButtonSwapWeapons"]
    _CWidgetButtonSwapWeapons_caller --> operator_delete
    _AudioScreen_caller["~AudioScreen"]
    _AudioScreen_caller --> operator_delete
    _CWidgetRegionRhythmSelect_caller["~CWidgetRegionRhythmSelect"]
    _CWidgetRegionRhythmSelect_caller --> operator_delete
    _CharSelectScreen_caller["~CharSelectScreen"]
    _CharSelectScreen_caller --> operator_delete
    _FxInfoUnderwater_c_caller["~FxInfoUnderwater_c"]
    _FxInfoUnderwater_c_caller --> operator_delete
    AND_FileCleanup_caller["AND_FileCleanup"]
    AND_FileCleanup_caller --> operator_delete
    _CWidgetButtonAnimatedArcade_caller["~CWidgetButtonAnimatedArcade"]
    _CWidgetButtonAnimatedArcade_caller --> operator_delete
    _FxInfoSmoke_c_caller["~FxInfoSmoke_c"]
    _FxInfoSmoke_c_caller --> operator_delete
    _CTaskComplexEnterCar_caller["~CTaskComplexEnterCar"]
    _CTaskComplexEnterCar_caller --> operator_delete
    _CWidgetButtonVehicleShoot_caller["~CWidgetButtonVehicleShoot"]
    _CWidgetButtonVehicleShoot_caller --> operator_delete
    _CAEMP3Decoder_caller["~CAEMP3Decoder"]
    _CAEMP3Decoder_caller --> operator_delete
    _CWidgetTapMeter_caller["~CWidgetTapMeter"]
    _CWidgetTapMeter_caller --> operator_delete
    _CWidgetRegionSteer_caller["~CWidgetRegionSteer"]
    _CWidgetRegionSteer_caller --> operator_delete
    _OALBase_caller["~OALBase"]
    _OALBase_caller --> operator_delete
    _CWidgetRegionSteeringSelection_caller["~CWidgetRegionSteeringSelection"]
    _CWidgetRegionSteeringSelection_caller --> operator_delete
    _CWidgetButtonMissionCancel_caller["~CWidgetButtonMissionCancel"]
    _CWidgetButtonMissionCancel_caller --> operator_delete
    _FxInfoSelfLit_c_caller["~FxInfoSelfLit_c"]
    _FxInfoSelfLit_c_caller --> operator_delete
    NVCompressToDXT_caller["NVCompressToDXT"]
    NVCompressToDXT_caller --> operator_delete
    _CHIDJoystickAmazon_caller["~CHIDJoystickAmazon"]
    _CHIDJoystickAmazon_caller --> operator_delete
    _CPhysical_caller["~CPhysical"]
    _CPhysical_caller --> operator_delete
    _FxInfoWind_c_caller["~FxInfoWind_c"]
    _FxInfoWind_c_caller --> operator_delete
    NVHHDDSFree_caller["NVHHDDSFree"]
    NVHHDDSFree_caller --> operator_delete
    _MainMenuScreen_caller["~MainMenuScreen"]
    _MainMenuScreen_caller --> operator_delete
    _CWidgetHorseResults_caller["~CWidgetHorseResults"]
    _CWidgetHorseResults_caller --> operator_delete
    _CWidgetSaveNotification_caller["~CWidgetSaveNotification"]
    _CWidgetSaveNotification_caller --> operator_delete
    Exit_caller["Exit"]
    Exit_caller --> operator_delete
    _CWidgetButtonDrop_caller["~CWidgetButtonDrop"]
    _CWidgetButtonDrop_caller --> operator_delete
    Exit_caller["Exit"]
    Exit_caller --> operator_delete
    _RadioSelection_caller["~RadioSelection"]
    _RadioSelection_caller --> operator_delete
    _CWidgetButtonEnterCar_caller["~CWidgetButtonEnterCar"]
    _CWidgetButtonEnterCar_caller --> operator_delete
    _CWidgetButtonRocket_caller["~CWidgetButtonRocket"]
    _CWidgetButtonRocket_caller --> operator_delete
    _CAEStreamingChannel_caller["~CAEStreamingChannel"]
    _CAEStreamingChannel_caller --> operator_delete
    _CWidgetMissionTimers_caller["~CWidgetMissionTimers"]
    _CWidgetMissionTimers_caller --> operator_delete
    _CWidgetRegionLook_caller["~CWidgetRegionLook"]
    _CWidgetRegionLook_caller --> operator_delete
    _CPedModelInfo_caller["~CPedModelInfo"]
    _CPedModelInfo_caller --> operator_delete
    _CWidgetButtonHelpText_caller["~CWidgetButtonHelpText"]
    _CWidgetButtonHelpText_caller --> operator_delete
    operator_delete_callee["operator.delete"]
    operator_delete -->|"call"| operator_delete_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `~ArrayState` | `ArrayState` | `0x3508e0` |
| `Update` | `CAdjustableHUD` | `0x43da60` |
| `ShutDown` | `CPools` | `0x5f1d44` |
| `NvCreateTextureFromDDSEx` | `—` | `0x42b128` |
| `~CColModel` | `CColModel` | `0x4a45d4` |
| `Shutdown` | `CAudioEngine` | `0x59b180` |
| `~CAEStaticChannel` | `CAEStaticChannel` | `0x584fc0` |
| `~CWidgetButtonSchool` | `CWidgetButtonSchool` | `0x4751c4` |
| `~CWidgetButtonMissionStart` | `CWidgetButtonMissionStart` | `0x474ed8` |
| `~CWidgetRegionFlick` | `CWidgetRegionFlick` | `0x4810fc` |
| `~CEntity` | `CEntity` | `0x5ca72c` |
| `RecvData` | `CBugstarInterface` | `0x59e42c` |
| `SetPedPosition` | `CTaskSimpleCarDrive` | `0x705ac8` |
| `~FxInfoEmWeather_c` | `FxInfoEmWeather_c` | `0x53c740` |
| `Shutdown` | `CStuntJumpManager` | `0x5303bc` |
| `~CWidgetRouletteSpin` | `CWidgetRouletteSpin` | `0x4877b0` |
| `~FxInfoEmRate_c` | `FxInfoEmRate_c` | `0x53c548` |
| `SetShadowedObject` | `CRealTimeShadow` | `0x7dc400` |
| `~CWidgetRegionMove` | `CWidgetRegionMove` | `0x482608` |
| `~CWidgetButtonVCShoot` | `CWidgetButtonVCShoot` | `0x4765b0` |
| `DestroyEntityFx` | `Fx_c` | `0x536bd0` |
| `NVEventAppMain` | `—` | `0x41ef78` |
| `Shutdown` | `CEntryExitManager` | `0x4c9e38` |
| `~FxInfoEmSpeed_c` | `FxInfoEmSpeed_c` | `0x53c5d8` |
| `~FxInfoFloat_c` | `FxInfoFloat_c` | `0x53ca58` |
| `~CAEMP3BankLoader` | `CAEMP3BankLoader` | `0x437bac` |
| `~CWidgetMap` | `CWidgetMap` | `0x47c244` |
| `~CWidgetRegionSprint` | `CWidgetRegionSprint` | `0x483a40` |
| `DestroyPipe` | `CCustomCarEnvMapPipeline` | `0x48da78` |
| `~CAEMP3BankLoader` | `CAEMP3BankLoader` | `0x437a40` |
| `RemoveCollisionVolumes` | `CColModel` | `0x4a4a80` |
| `~CWidgetButtonSwapWeapons` | `CWidgetButtonSwapWeapons` | `0x475378` |
| `~AudioScreen` | `AudioScreen` | `0x463b24` |
| `~CWidgetRegionRhythmSelect` | `CWidgetRegionRhythmSelect` | `0x48349c` |
| `~CharSelectScreen` | `CharSelectScreen` | `0x45b9f0` |
| `~FxInfoUnderwater_c` | `FxInfoUnderwater_c` | `0x53caa0` |
| `AND_FileCleanup` | `—` | `0x41b50c` |
| `~CWidgetButtonAnimatedArcade` | `CWidgetButtonAnimatedArcade` | `0x474428` |
| `~FxInfoSmoke_c` | `FxInfoSmoke_c` | `0x53ce00` |
| `~CTaskComplexEnterCar` | `CTaskComplexEnterCar` | `0x6fd860` |
| `~CWidgetButtonVehicleShoot` | `CWidgetButtonVehicleShoot` | `0x475664` |
| `~CAEMP3Decoder` | `CAEMP3Decoder` | `0x438ffc` |
| `~CWidgetTapMeter` | `CWidgetTapMeter` | `0x488c6c` |
| `~CWidgetRegionSteer` | `CWidgetRegionSteer` | `0x483fdc` |
| `~OALBase` | `OALBase` | `0x43aa8c` |
| `~CWidgetRegionSteeringSelection` | `CWidgetRegionSteeringSelection` | `0x485e38` |
| `~CWidgetButtonMissionCancel` | `CWidgetButtonMissionCancel` | `0x47616c` |
| `~FxInfoSelfLit_c` | `FxInfoSelfLit_c` | `0x53cd70` |
| `NVCompressToDXT` | `—` | `0x42c354` |
| `~CHIDJoystickAmazon` | `CHIDJoystickAmazon` | `0x4486b4` |
| `~CPhysical` | `CPhysical` | `0x5e0568` |
| `~FxInfoWind_c` | `FxInfoWind_c` | `0x53c980` |
| `NVHHDDSFree` | `—` | `0x42bf2c` |
| `~MainMenuScreen` | `MainMenuScreen` | `0x458708` |
| `~CWidgetHorseResults` | `CWidgetHorseResults` | `0x478c04` |
| `~CWidgetSaveNotification` | `CWidgetSaveNotification` | `0x487af0` |
| `Exit` | `Fx_c` | `0x533d70` |
| `~CWidgetButtonDrop` | `CWidgetButtonDrop` | `0x4756ec` |
| `Exit` | `CRealTimeShadowManager` | `0x7dcab8` |
| `~RadioSelection` | `AudioScreen::RadioSelection` | `0x463cc4` |
| `~CWidgetButtonEnterCar` | `CWidgetButtonEnterCar` | `0x475c78` |
| `~CWidgetButtonRocket` | `CWidgetButtonRocket` | `0x474f60` |
| `~CAEStreamingChannel` | `CAEStreamingChannel` | `0x585934` |
| `~CWidgetMissionTimers` | `CWidgetMissionTimers` | `0x47ccb0` |
| `~CWidgetRegionLook` | `CWidgetRegionLook` | `0x481e70` |
| `~CPedModelInfo` | `CPedModelInfo` | `0x55dce4` |
| `~CWidgetButtonHelpText` | `CWidgetButtonHelpText` | `0x47485c` |
| `~StartGameScreen` | `StartGameScreen` | `0x46611c` |
| `~CWidgetButtonSprint` | `CWidgetButtonSprint` | `0x476364` |
| `Shutdown` | `CStreaming` | `0x491680` |
| `Toggle` | `CAdjustableHUD` | `0x43d350` |
| `BreakableDestructor` | `—` | `0x63938c` |
| `~FxInfoEmAngle_c` | `FxInfoEmAngle_c` | `0x53c668` |
| `~FxInfoEmLife_c` | `FxInfoEmLife_c` | `0x53c6b0` |
| `Update` | `CTapEffect` | `0x46af60` |
| `~FlowScreen` | `FlowScreen` | `0x459ae8` |
| `~StatsScreen` | `StatsScreen` | `0x464ce0` |
| `~CWidgetButtonSwim` | `CWidgetButtonSwim` | `0x47647c` |
| `~CCamera` | `CCamera` | `0x5b4bdc` |
| `~CHIDJoystickIOSExtended` | `CHIDJoystickIOSExtended` | `0x44962c` |
| `~CBugstarPC` | `CBugstarPC` | `0x59e8dc` |
| `~CEventGroup` | `CEventGroup` | `0x540930` |
| `~CAnimBlendAssociation` | `CAnimBlendAssociation` | `0x561ebc` |
| `~CAEWaveDecoder` | `CAEWaveDecoder` | `0x597378` |
| `~CWidgetRaceResults` | `CWidgetRaceResults` | `0x47f6ec` |
| `~CAEStreamingDecoder` | `CAEStreamingDecoder` | `0x586a08` |
| `~CTaskSimpleBikeJacked` | `CTaskSimpleBikeJacked` | `0x7148dc` |
| `~CWidgetInfoFrame` | `CWidgetInfoFrame` | `0x478cf0` |
| `DeAllocateData` | `CPlayerPedData` | `0x5f131c` |
| `~DisplayScreen` | `DisplayScreen` | `0x463744` |
| `OS_FileClose` | `—` | `0x41c04c` |
| `Shutdown` | `CTxdStore` | `0x7f8cc4` |
| `~ES2Texture` | `ES2Texture` | `0x366c24` |
| `~FxInfoAttractPt_c` | `FxInfoAttractPt_c` | `0x53c8a8` |
| `~OkScreen` | `OkScreen` | `0x467a10` |
| `~CWidgetRegionSwipeRadio` | `CWidgetRegionSwipeRadio` | `0x486024` |
| `Initialise` | `CMenuSystem` | `0x620ec4` |
| `~CAEMP3Decoder` | `CAEMP3Decoder` | `0x439068` |
| `~CWidgetRegionArcadeStick` | `CWidgetRegionArcadeStick` | `0x480558` |
| `DestroyFxSystem` | `FxManager_c` | `0x53e090` |
| `~FxInfoFlat_c` | `FxInfoFlat_c` | `0x53cc50` |
| `ZIP_FileSet` | `—` | `0x426f38` |
| `~CWidgetRadar` | `CWidgetRadar` | `0x47fe8c` |
| `Service` | `CAEMP3BankLoader` | `0x437f74` |
| `~YesNoScreen` | `YesNoScreen` | `0x46774c` |
| `~CWidgetRegionColorPicker` | `CWidgetRegionColorPicker` | `0x480724` |
| `~CHIDJoystickXbox360` | `CHIDJoystickXbox360` | `0x44b9b8` |
| `~FxInfoAnimTexture_c` | `FxInfoAnimTexture_c` | `0x53cce0` |
| `ZIP_FileCreate` | `—` | `0x426c78` |
| `~CHIDJoystickPS3` | `CHIDJoystickPS3` | `0x44b0f8` |
| `~CWidgetListText` | `CWidgetListText` | `0x47c164` |
| `emu_ShutdownShaders` | `—` | `0x354798` |
| `~KeyboardControlsScreen` | `KeyboardControlsScreen` | `0x45fbc8` |
| `~TextureDatabaseRuntime` | `TextureDatabaseRuntime` | `0x3876f8` |
| `~LanguageScreen` | `LanguageScreen` | `0x464a5c` |
| `~CPlaceable` | `CPlaceable` | `0x5ebeac` |
| `~FxInfoEmSize_c` | `FxInfoEmSize_c` | `0x53c590` |
| `~CTaskComplexShuffleSeats` | `CTaskComplexShuffleSeats` | `0x708004` |
| `~TextureDatabase` | `TextureDatabase` | `0x3839bc` |
| `OS_FileOpen` | `—` | `0x41b7cc` |
| `NVHHDDSLoad` | `—` | `0x42b308` |
| `~CWidgetButtonAnimated` | `CWidgetButtonAnimated` | `0x473d84` |
| `Kill` | `RenderQueue` | `0x367cd4` |
| `~FxInfoColourBright_c` | `FxInfoColourBright_c` | `0x53cdb8` |
| `~FxInfoForce_c` | `FxInfoForce_c` | `0x53c818` |
| `~CWidgetButtonBasketballShoot` | `CWidgetButtonBasketballShoot` | `0x4747d8` |
| `~ControlsScreen` | `ControlsScreen` | `0x45b4ec` |
| `~CPlayerPedData` | `CPlayerPedData` | `0x5f125c` |
| `~CWidgetButtonTargeting` | `CWidgetButtonTargeting` | `0x475400` |
| `ExitEntitySystems` | `Fx_c` | `0x533df4` |
| `Shutdown` | `CCutsceneMgr` | `0x569b80` |
| `~CWidgetRegionHydraulics` | `CWidgetRegionHydraulics` | `0x4847bc` |
| `SwitchOffMenu` | `CMenuSystem` | `0x620fc8` |
| `~CTaskComplexLeaveCar` | `CTaskComplexLeaveCar` | `0x7086d4` |
| `~SettingsScreen` | `SettingsScreen` | `0x45ad94` |
| `~FxInfoColour_c` | `FxInfoColour_c` | `0x53cae8` |
| `CreateHoldEffect` | `CWidget` | `0x473420` |
| `~FxEmitter_c` | `FxEmitter_c` | `0x539aec` |
| `~CWidgetVitalStats` | `CWidgetVitalStats` | `0x489bcc` |
| `GetDataStream` | `CAEMP3TrackLoader` | `0x43990c` |
| `~OALBuffer` | `OALBuffer` | `0x43a06c` |
| `~CWidgetPlayerInfo` | `CWidgetPlayerInfo` | `0x47e73c` |
| `~SaveScreen` | `SaveScreen` | `0x466f14` |
| `~CWidgetThumbCircle` | `CWidgetThumbCircle` | `0x489334` |
| `~CWidgetButtonZoom` | `CWidgetButtonZoom` | `0x47667c` |
| `~CWidgetButtonHorn` | `CWidgetButtonHorn` | `0x475e74` |
| `emu_CustomShaderDelete` | `—` | `0x348044` |
| `~FxInfoAttractLine_c` | `FxInfoAttractLine_c` | `0x53c8f0` |
| `~FxInfoSpriteRect_c` | `FxInfoSpriteRect_c` | `0x53cb78` |
| `~CHIDKeyboardPC` | `CHIDKeyboardPC` | `0x452018` |
| `~CWidgetWager` | `CWidgetWager` | `0x48a8bc` |
| `~SaveSelectScreen` | `SaveSelectScreen` | `0x46627c` |
| `~CHIDJoystickAndroidTV` | `CHIDJoystickAndroidTV` | `0x448f50` |
| `~CWidgetButton` | `CWidgetButton` | `0x473b94` |
| `~FxInfoEmDir_c` | `FxInfoEmDir_c` | `0x53c620` |
| `~CTaskSimpleCarDrive` | `CTaskSimpleCarDrive` | `0x708750` |
| `~CHIDJoystickMogaPro` | `CHIDJoystickMogaPro` | `0x44a8d8` |
| `~CWidgetButtonHydraulics` | `CWidgetButtonHydraulics` | `0x474dd4` |
| `Terminate` | `CAEAudioHardware` | `0x56cad4` |
| `Destroy` | `CRealTimeShadow` | `0x7dc220` |
| `~CWidgetRegionPoolEnglish` | `CWidgetRegionPoolEnglish` | `0x4828ac` |
| `Stop` | `CAEStreamThread` | `0x586c4c` |
| `~FxInfoHeatHaze_c` | `FxInfoHeatHaze_c` | `0x53cbc0` |
| `~CWidget` | `CWidget` | `0x471dac` |
| `~FxInfoTrail_c` | `FxInfoTrail_c` | `0x53cc08` |
| `emu_ArraysDelete` | `—` | `0x3505d8` |
| `~FxEmitterBP_c` | `FxEmitterBP_c` | `0x537118` |
| `~CWidgetButtonAttack` | `CWidgetButtonAttack` | `0x4745d4` |
| `Shutdown` | `CIplStore` | `0x43afc8` |
| `~CHIDJoystickXbox360Standard` | `CHIDJoystickXbox360Standard` | `0x44c278` |
| `~CWidgetButtonSkipCutscene` | `CWidgetButtonSkipCutscene` | `0x475284` |
| `~CHIDJoystickMogaPocket` | `CHIDJoystickMogaPocket` | `0x44a0b8` |
| `~CWidgetRegionGang` | `CWidgetRegionGang` | `0x481584` |
| `Create` | `CRealTimeShadow` | `0x7dc28c` |
| `AnimBlendClumpDestroy` | `—` | `0x56a3fc` |
| `~OALSource` | `OALSource` | `0x43a354` |
| `~FxInfoNoise_c` | `FxInfoNoise_c` | `0x53c7d0` |
| `~FxInfoEmRotation_c` | `FxInfoEmRotation_c` | `0x53c788` |
| `~FxInfoEmPos_c` | `FxInfoEmPos_c` | `0x53c6f8` |
| `OS_MutexDelete` | `—` | `0x41b550` |
| `AND_GameServiceShutdown` | `—` | `0x41fca8` |
| `~CWidgetRegionTouchLayoutSelection` | `CWidgetRegionTouchLayoutSelection` | `0x487168` |
| `~CHIDJoystickIOSSimple` | `CHIDJoystickIOSSimple` | `0x449b44` |
| `~CWidgetRegionDriveHybrid` | `CWidgetRegionDriveHybrid` | `0x480d04` |
| `~FxInfoRotSpeed_c` | `FxInfoRotSpeed_c` | `0x53ca10` |
| `~CAnimBlendStaticAssociation` | `CAnimBlendStaticAssociation` | `0x5618d4` |
| `~CWidgetRegionResponse` | `CWidgetRegionResponse` | `0x482ad8` |
| `~FxInfoGroundCollide_c` | `FxInfoGroundCollide_c` | `0x53c938` |
| `~CWidgetButtonAutoHydraulics` | `CWidgetButtonAutoHydraulics` | `0x475fb0` |
| `~ES2Shader` | `ES2Shader` | `0x361be8` |
| `~CTaskComplexCarSlowBeDraggedOut` | `CTaskComplexCarSlowBeDraggedOut` | `0x713d04` |
| `~CWidgetReplay` | `CWidgetReplay` | `0x4874b0` |
| `~SelectScreen` | `SelectScreen` | `0x45ba14` |
| `Shutdown` | `CColStore` | `0x4a544c` |
| `~CEventGlobalGroup` | `CEventGlobalGroup` | `0x5410cc` |
| `~CWidgetRegionBasketBallJump` | `CWidgetRegionBasketBallJump` | `0x480630` |
| `~CWidgetListShop` | `CWidgetListShop` | `0x47bccc` |
| `~GameScreen` | `GameScreen` | `0x46353c` |
| `~DownloadScreen` | `DownloadScreen` | `0x466c0c` |
| `RQ_Command_rqTargetDelete` | `—` | `0x366744` |
| `~CWidgetHelpText` | `CWidgetHelpText` | `0x4768c4` |
| `~CloudWaitScreen` | `CloudWaitScreen` | `0x467308` |
| `~CTaskComplexCarSlowBeDraggedOut` | `CTaskComplexCarSlowBeDraggedOut` | `0x713cac` |
| `~CWidgetRegion` | `CWidgetRegion` | `0x480260` |
| `AND_BillingShutdown` | `—` | `0x41fc40` |
| `~CWidgetSlider` | `CWidgetSlider` | `0x488688` |
| `~CWidgetRegionPoolBallInHand` | `CWidgetRegionPoolBallInHand` | `0x4827e4` |
| `~BriefScreen` | `BriefScreen` | `0x465ab4` |
| `~FxInfoSize_c` | `FxInfoSize_c` | `0x53cb30` |
| `~FxInfoJitter_c` | `FxInfoJitter_c` | `0x53c9c8` |
| `~DeleteScreen` | `DeleteScreen` | `0x466810` |
| `~CWidgetPool` | `CWidgetPool` | `0x47ed8c` |
| `~FxInfoFriction_c` | `FxInfoFriction_c` | `0x53c860` |
| `~FxInfoColourRange_c` | `FxInfoColourRange_c` | `0x53cd28` |
| `~LoadScreen` | `LoadScreen` | `0x46624c` |
| `~CRealTimeShadow` | `CRealTimeShadow` | `0x7dc1b4` |
| `~CWidgetRacing` | `CWidgetRacing` | `0x47fcb0` |
| `~FxInfoDir_c` | `FxInfoDir_c` | `0x53cc98` |
| `~CTaskComplexShuffleSeats` | `CTaskComplexShuffleSeats` | `0x707fac` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator.delete` | `<EXTERNAL>` | `0xe3e2f0` | `0x3209ac` | No | Yes | operator.delete |

## Reference Graph

**Incoming:** 267 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x3610b4` | ES2VertexBuffer::~ES2VertexBuffer | ES2VertexBuffer | UNCONDITIONAL_JUMP | No | Yes |
| `0x3610bc` | ES2IndexBuffer::~ES2IndexBuffer | ES2IndexBuffer | UNCONDITIONAL_JUMP | No | Yes |
| `0x3610c0` | ES2VertexState::~ES2VertexState | ES2VertexState | UNCONDITIONAL_JUMP | No | Yes |
| `0x43d378` | CAdjustableHUD::Toggle | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43f630` | CAdjustableHUD::Update | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x460f2c` | KeyboardControlsScreen::KeyboardMappingSelection::~KeyboardMappingSelection | KeyboardMappingSelection | UNCONDITIONAL_JUMP | No | Yes |
| `0x461b9c` | SelectScreen::ActionSelection::~ActionSelection | ActionSelection | UNCONDITIONAL_JUMP | No | Yes |
| `0x461c38` | SelectScreen::SettingSelection::~SettingSelection | SettingSelection | UNCONDITIONAL_JUMP | No | Yes |
| `0x4662a4` | LoadScreen::LoadScreenSelection::~LoadScreenSelection | LoadScreenSelection | UNCONDITIONAL_JUMP | No | Yes |
| `0x466834` | DeleteScreen::DeleteScreenSelection::~DeleteScreenSelection | DeleteScreenSelection | UNCONDITIONAL_JUMP | No | Yes |
| `0x466f38` | SaveScreen::SaveScreenSelection::~SaveScreenSelection | SaveScreenSelection | UNCONDITIONAL_JUMP | No | Yes |
| `0x55b374` | CAtomicModelInfo::~CAtomicModelInfo | CAtomicModelInfo | UNCONDITIONAL_JUMP | No | Yes |
| `0x55b3b4` | CDamageAtomicModelInfo::~CDamageAtomicModelInfo | CDamageAtomicModelInfo | UNCONDITIONAL_JUMP | No | Yes |
| `0x55bf48` | CClumpModelInfo::~CClumpModelInfo | CClumpModelInfo | UNCONDITIONAL_JUMP | No | Yes |
| `0x55bf70` | CLodAtomicModelInfo::~CLodAtomicModelInfo | CLodAtomicModelInfo | UNCONDITIONAL_JUMP | No | Yes |
| `0x55d1a0` | CTimeModelInfo::~CTimeModelInfo | CTimeModelInfo | UNCONDITIONAL_JUMP | No | Yes |
| `0x55d1b4` | CLodTimeModelInfo::~CLodTimeModelInfo | CLodTimeModelInfo | UNCONDITIONAL_JUMP | No | Yes |
| `0x560b2c` | CVehicleModelInfo::~CVehicleModelInfo | CVehicleModelInfo | UNCONDITIONAL_JUMP | No | Yes |
| `0x560c1c` | CWeaponModelInfo::~CWeaponModelInfo | CWeaponModelInfo | UNCONDITIONAL_JUMP | No | Yes |
| `0x620ef0` | CMenuSystem::Initialise | CMenuSystem | UNCONDITIONAL_CALL | Yes | Yes |
| `0x620f5c` | CMenuSystem::Initialise | CMenuSystem | UNCONDITIONAL_CALL | Yes | Yes |
| `0x350948` | ArrayState::~ArrayState | ArrayState | UNCONDITIONAL_CALL | Yes | Yes |
| `0x350974` | ArrayState::~ArrayState | ArrayState | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3547cc` | emu_ShutdownShaders | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41b53c` | AND_FileCleanup | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41bbd8` | OS_FileOpen | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41c140` | OS_FileClose | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41f4a4` | NVEventAppMain | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41f4d0` | NVEventAppMain | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41f4f0` | NVEventAppMain | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41fc94` | AND_BillingShutdown | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x426d58` | ZIP_FileCreate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x426fd4` | ZIP_FileSet | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42b2e8` | NvCreateTextureFromDDSEx | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42bd08` | NVHHDDSLoad | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42e650` | NVCompressToDXT | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x437b10` | CAEMP3BankLoader::~CAEMP3BankLoader | CAEMP3BankLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43822c` | CAEMP3BankLoader::Service | CAEMP3BankLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43904c` | CAEMP3Decoder::~CAEMP3Decoder | CAEMP3Decoder | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4390b8` | CAEMP3Decoder::~CAEMP3Decoder | CAEMP3Decoder | UNCONDITIONAL_CALL | Yes | Yes |
| `0x439b60` | CAEMP3TrackLoader::GetDataStream | CAEMP3TrackLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43b158` | CIplStore::Shutdown | CIplStore | UNCONDITIONAL_CALL | Yes | Yes |
| `0x471ecc` | CWidget::~CWidget | CWidget | UNCONDITIONAL_CALL | Yes | Yes |
| `0x473460` | CWidget::CreateHoldEffect | CWidget | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48dadc` | CCustomCarEnvMapPipeline::DestroyPipe | CCustomCarEnvMapPipeline | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48db38` | CCustomCarEnvMapPipeline::DestroyPipe | CCustomCarEnvMapPipeline | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48db94` | CCustomCarEnvMapPipeline::DestroyPipe | CCustomCarEnvMapPipeline | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a4b0c` | CColModel::RemoveCollisionVolumes | CColModel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a54f0` | CColStore::Shutdown | CColStore | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c9ef4` | CEntryExitManager::Shutdown | CEntryExitManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x530420` | CStuntJumpManager::Shutdown | CStuntJumpManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x533dc4` | Fx_c::Exit | Fx_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x533e40` | Fx_c::ExitEntitySystems | Fx_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x536c2c` | Fx_c::DestroyEntityFx | Fx_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53ce74` | FxInterpInfoFloat_c::~FxInterpInfoFloat_c | FxInterpInfoFloat_c | UNCONDITIONAL_JUMP | No | Yes |
| `0x53d240` | FxInterpInfoU255_c::~FxInterpInfoU255_c | FxInterpInfoU255_c | UNCONDITIONAL_JUMP | No | Yes |
| `0x53d408` | FxInterpInfo32_c::~FxInterpInfo32_c | FxInterpInfo32_c | UNCONDITIONAL_JUMP | No | Yes |
| `0x53d5f0` | FxInterpInfo255_c::~FxInterpInfo255_c | FxInterpInfo255_c | UNCONDITIONAL_JUMP | No | Yes |
| `0x56a438` | AnimBlendClumpDestroy | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56cb70` | CAEAudioHardware::Terminate | CAEAudioHardware | UNCONDITIONAL_CALL | Yes | Yes |
| `0x586a3c` | CAEStreamingDecoder::~CAEStreamingDecoder | CAEStreamingDecoder | UNCONDITIONAL_CALL | Yes | Yes |
| `0x586c7c` | CAEStreamThread::Stop | CAEStreamThread | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59b2a4` | CAudioEngine::Shutdown | CAudioEngine | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59e4d0` | CBugstarInterface::RecvData | CBugstarInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f1280` | CPlayerPedData::~CPlayerPedData | CPlayerPedData | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f1290` | CPlayerPedData::~CPlayerPedData | CPlayerPedData | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f1340` | CPlayerPedData::DeAllocateData | CPlayerPedData | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f1350` | CPlayerPedData::DeAllocateData | CPlayerPedData | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f1da4` | CPools::ShutDown | CPools | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f1dfc` | CPools::ShutDown | CPools | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f1e54` | CPools::ShutDown | CPools | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f1eac` | CPools::ShutDown | CPools | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f1f04` | CPools::ShutDown | CPools | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f1f5c` | CPools::ShutDown | CPools | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f1fb4` | CPools::ShutDown | CPools | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f200c` | CPools::ShutDown | CPools | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f2064` | CPools::ShutDown | CPools | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f20bc` | CPools::ShutDown | CPools | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f2114` | CPools::ShutDown | CPools | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f216c` | CPools::ShutDown | CPools | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f21c4` | CPools::ShutDown | CPools | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f221c` | CPools::ShutDown | CPools | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f2274` | CPools::ShutDown | CPools | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f22cc` | CPools::ShutDown | CPools | UNCONDITIONAL_CALL | Yes | Yes |
| `0x620ff8` | CMenuSystem::SwitchOffMenu | CMenuSystem | UNCONDITIONAL_CALL | Yes | Yes |
| `0x639310` | CNetworkPC::~CNetworkPC | CNetworkPC | UNCONDITIONAL_JUMP | No | Yes |
| `0x6393f0` | BreakableDestructor | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fd8ac` | CTaskComplexEnterCar::~CTaskComplexEnterCar | CTaskComplexEnterCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70873c` | CTaskComplexLeaveCar::~CTaskComplexLeaveCar | CTaskComplexLeaveCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x708794` | CTaskSimpleCarDrive::~CTaskSimpleCarDrive | CTaskSimpleCarDrive | UNCONDITIONAL_CALL | Yes | Yes |
| `0x705c4c` | CTaskSimpleCarDrive::SetPedPosition | CTaskSimpleCarDrive | UNCONDITIONAL_CALL | Yes | Yes |
| `0x707ff0` | CTaskComplexShuffleSeats::~CTaskComplexShuffleSeats | CTaskComplexShuffleSeats | UNCONDITIONAL_CALL | Yes | Yes |
| `0x708048` | CTaskComplexShuffleSeats::~CTaskComplexShuffleSeats | CTaskComplexShuffleSeats | UNCONDITIONAL_CALL | Yes | Yes |
| `0x713cf0` | CTaskComplexCarSlowBeDraggedOut::~CTaskComplexCarSlowBeDraggedOut | CTaskComplexCarSlowBeDraggedOut | UNCONDITIONAL_CALL | Yes | Yes |
| `0x713d48` | CTaskComplexCarSlowBeDraggedOut::~CTaskComplexCarSlowBeDraggedOut | CTaskComplexCarSlowBeDraggedOut | UNCONDITIONAL_CALL | Yes | Yes |
| `0x714930` | CTaskSimpleBikeJacked::~CTaskSimpleBikeJacked | CTaskSimpleBikeJacked | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dc1d8` | CRealTimeShadow::~CRealTimeShadow | CRealTimeShadow | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dc244` | CRealTimeShadow::Destroy | CRealTimeShadow | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dc3a8` | CRealTimeShadow::Create | CRealTimeShadow | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dc490` | CRealTimeShadow::SetShadowedObject | CRealTimeShadow | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dcafc` | CRealTimeShadowManager::Exit | CRealTimeShadowManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dcb34` | CRealTimeShadowManager::Exit | CRealTimeShadowManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x366c44` | ES2Texture::~ES2Texture | ES2Texture | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43aab0` | OALBase::~OALBase | OALBase | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4486f8` | CHIDJoystickAmazon::~CHIDJoystickAmazon | CHIDJoystickAmazon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x448f94` | CHIDJoystickAndroidTV::~CHIDJoystickAndroidTV | CHIDJoystickAndroidTV | UNCONDITIONAL_CALL | Yes | Yes |
| `0x449670` | CHIDJoystickIOSExtended::~CHIDJoystickIOSExtended | CHIDJoystickIOSExtended | UNCONDITIONAL_CALL | Yes | Yes |
| `0x449b88` | CHIDJoystickIOSSimple::~CHIDJoystickIOSSimple | CHIDJoystickIOSSimple | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44a0fc` | CHIDJoystickMogaPocket::~CHIDJoystickMogaPocket | CHIDJoystickMogaPocket | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44a91c` | CHIDJoystickMogaPro::~CHIDJoystickMogaPro | CHIDJoystickMogaPro | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44b13c` | CHIDJoystickPS3::~CHIDJoystickPS3 | CHIDJoystickPS3 | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44b9fc` | CHIDJoystickXbox360::~CHIDJoystickXbox360 | CHIDJoystickXbox360 | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44c2bc` | CHIDJoystickXbox360Standard::~CHIDJoystickXbox360Standard | CHIDJoystickXbox360Standard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45205c` | CHIDKeyboardPC::~CHIDKeyboardPC | CHIDKeyboardPC | UNCONDITIONAL_CALL | Yes | Yes |
| `0x458728` | MainMenuScreen::~MainMenuScreen | MainMenuScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x459b08` | FlowScreen::~FlowScreen | FlowScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45adb4` | SettingsScreen::~SettingsScreen | SettingsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45b50c` | ControlsScreen::~ControlsScreen | ControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45ba10` | CharSelectScreen::~CharSelectScreen | CharSelectScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45ba34` | SelectScreen::~SelectScreen | SelectScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45fc74` | KeyboardControlsScreen::~KeyboardControlsScreen | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46355c` | GameScreen::~GameScreen | GameScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x463764` | DisplayScreen::~DisplayScreen | DisplayScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x463b44` | AudioScreen::~AudioScreen | AudioScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x463ce4` | AudioScreen::RadioSelection::~RadioSelection | RadioSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x464a7c` | LanguageScreen::~LanguageScreen | LanguageScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x464d00` | StatsScreen::~StatsScreen | StatsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x465ad4` | BriefScreen::~BriefScreen | BriefScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46613c` | StartGameScreen::~StartGameScreen | StartGameScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46626c` | LoadScreen::~LoadScreen | LoadScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46629c` | SaveSelectScreen::~SaveSelectScreen | SaveSelectScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x466830` | DeleteScreen::~DeleteScreen | DeleteScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x466c2c` | DownloadScreen::~DownloadScreen | DownloadScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x466f34` | SaveScreen::~SaveScreen | SaveScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x467328` | CloudWaitScreen::~CloudWaitScreen | CloudWaitScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46776c` | YesNoScreen::~YesNoScreen | YesNoScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x467a30` | OkScreen::~OkScreen | OkScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x473bcc` | CWidgetButton::~CWidgetButton | CWidgetButton | UNCONDITIONAL_CALL | Yes | Yes |
| `0x474448` | CWidgetButtonAnimatedArcade::~CWidgetButtonAnimatedArcade | CWidgetButtonAnimatedArcade | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47460c` | CWidgetButtonAttack::~CWidgetButtonAttack | CWidgetButtonAttack | UNCONDITIONAL_CALL | Yes | Yes |
| `0x474810` | CWidgetButtonBasketballShoot::~CWidgetButtonBasketballShoot | CWidgetButtonBasketballShoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x474894` | CWidgetButtonHelpText::~CWidgetButtonHelpText | CWidgetButtonHelpText | UNCONDITIONAL_CALL | Yes | Yes |
| `0x474e24` | CWidgetButtonHydraulics::~CWidgetButtonHydraulics | CWidgetButtonHydraulics | UNCONDITIONAL_CALL | Yes | Yes |
| `0x474f10` | CWidgetButtonMissionStart::~CWidgetButtonMissionStart | CWidgetButtonMissionStart | UNCONDITIONAL_CALL | Yes | Yes |
| `0x474f98` | CWidgetButtonRocket::~CWidgetButtonRocket | CWidgetButtonRocket | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4751fc` | CWidgetButtonSchool::~CWidgetButtonSchool | CWidgetButtonSchool | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4752bc` | CWidgetButtonSkipCutscene::~CWidgetButtonSkipCutscene | CWidgetButtonSkipCutscene | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4753b0` | CWidgetButtonSwapWeapons::~CWidgetButtonSwapWeapons | CWidgetButtonSwapWeapons | UNCONDITIONAL_CALL | Yes | Yes |
| `0x475438` | CWidgetButtonTargeting::~CWidgetButtonTargeting | CWidgetButtonTargeting | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47569c` | CWidgetButtonVehicleShoot::~CWidgetButtonVehicleShoot | CWidgetButtonVehicleShoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x475724` | CWidgetButtonDrop::~CWidgetButtonDrop | CWidgetButtonDrop | UNCONDITIONAL_CALL | Yes | Yes |
| `0x475cc8` | CWidgetButtonEnterCar::~CWidgetButtonEnterCar | CWidgetButtonEnterCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x475eac` | CWidgetButtonHorn::~CWidgetButtonHorn | CWidgetButtonHorn | UNCONDITIONAL_CALL | Yes | Yes |
| `0x475fe8` | CWidgetButtonAutoHydraulics::~CWidgetButtonAutoHydraulics | CWidgetButtonAutoHydraulics | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4761a4` | CWidgetButtonMissionCancel::~CWidgetButtonMissionCancel | CWidgetButtonMissionCancel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47639c` | CWidgetButtonSprint::~CWidgetButtonSprint | CWidgetButtonSprint | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4764b4` | CWidgetButtonSwim::~CWidgetButtonSwim | CWidgetButtonSwim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4765e8` | CWidgetButtonVCShoot::~CWidgetButtonVCShoot | CWidgetButtonVCShoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4766b4` | CWidgetButtonZoom::~CWidgetButtonZoom | CWidgetButtonZoom | UNCONDITIONAL_CALL | Yes | Yes |
| `0x478c24` | CWidgetHorseResults::~CWidgetHorseResults | CWidgetHorseResults | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47bd1c` | CWidgetListShop::~CWidgetListShop | CWidgetListShop | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47c1b4` | CWidgetListText::~CWidgetListText | CWidgetListText | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47c264` | CWidgetMap::~CWidgetMap | CWidgetMap | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47ccd0` | CWidgetMissionTimers::~CWidgetMissionTimers | CWidgetMissionTimers | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47e774` | CWidgetPlayerInfo::~CWidgetPlayerInfo | CWidgetPlayerInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47edac` | CWidgetPool::~CWidgetPool | CWidgetPool | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47f70c` | CWidgetRaceResults::~CWidgetRaceResults | CWidgetRaceResults | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47fcd0` | CWidgetRacing::~CWidgetRacing | CWidgetRacing | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47fec4` | CWidgetRadar::~CWidgetRadar | CWidgetRadar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x480280` | CWidgetRegion::~CWidgetRegion | CWidgetRegion | UNCONDITIONAL_CALL | Yes | Yes |
| `0x480578` | CWidgetRegionArcadeStick::~CWidgetRegionArcadeStick | CWidgetRegionArcadeStick | UNCONDITIONAL_CALL | Yes | Yes |
| `0x480650` | CWidgetRegionBasketBallJump::~CWidgetRegionBasketBallJump | CWidgetRegionBasketBallJump | UNCONDITIONAL_CALL | Yes | Yes |
| `0x480744` | CWidgetRegionColorPicker::~CWidgetRegionColorPicker | CWidgetRegionColorPicker | UNCONDITIONAL_CALL | Yes | Yes |
| `0x480d4c` | CWidgetRegionDriveHybrid::~CWidgetRegionDriveHybrid | CWidgetRegionDriveHybrid | UNCONDITIONAL_CALL | Yes | Yes |
| `0x481134` | CWidgetRegionFlick::~CWidgetRegionFlick | CWidgetRegionFlick | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4815cc` | CWidgetRegionGang::~CWidgetRegionGang | CWidgetRegionGang | UNCONDITIONAL_CALL | Yes | Yes |
| `0x481e90` | CWidgetRegionLook::~CWidgetRegionLook | CWidgetRegionLook | UNCONDITIONAL_CALL | Yes | Yes |
| `0x482640` | CWidgetRegionMove::~CWidgetRegionMove | CWidgetRegionMove | UNCONDITIONAL_CALL | Yes | Yes |
| `0x482804` | CWidgetRegionPoolBallInHand::~CWidgetRegionPoolBallInHand | CWidgetRegionPoolBallInHand | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4828cc` | CWidgetRegionPoolEnglish::~CWidgetRegionPoolEnglish | CWidgetRegionPoolEnglish | UNCONDITIONAL_CALL | Yes | Yes |
| `0x482af8` | CWidgetRegionResponse::~CWidgetRegionResponse | CWidgetRegionResponse | UNCONDITIONAL_CALL | Yes | Yes |
| `0x483504` | CWidgetRegionRhythmSelect::~CWidgetRegionRhythmSelect | CWidgetRegionRhythmSelect | UNCONDITIONAL_CALL | Yes | Yes |
| `0x483a88` | CWidgetRegionSprint::~CWidgetRegionSprint | CWidgetRegionSprint | UNCONDITIONAL_CALL | Yes | Yes |
| `0x484014` | CWidgetRegionSteer::~CWidgetRegionSteer | CWidgetRegionSteer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4847f4` | CWidgetRegionHydraulics::~CWidgetRegionHydraulics | CWidgetRegionHydraulics | UNCONDITIONAL_CALL | Yes | Yes |
| `0x485ea0` | CWidgetRegionSteeringSelection::~CWidgetRegionSteeringSelection | CWidgetRegionSteeringSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x486044` | CWidgetRegionSwipeRadio::~CWidgetRegionSwipeRadio | CWidgetRegionSwipeRadio | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4871d8` | CWidgetRegionTouchLayoutSelection::~CWidgetRegionTouchLayoutSelection | CWidgetRegionTouchLayoutSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4874e8` | CWidgetReplay::~CWidgetReplay | CWidgetReplay | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4877e8` | CWidgetRouletteSpin::~CWidgetRouletteSpin | CWidgetRouletteSpin | UNCONDITIONAL_CALL | Yes | Yes |
| `0x487b10` | CWidgetSaveNotification::~CWidgetSaveNotification | CWidgetSaveNotification | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4886cc` | CWidgetSlider::~CWidgetSlider | CWidgetSlider | UNCONDITIONAL_CALL | Yes | Yes |
| `0x488c8c` | CWidgetTapMeter::~CWidgetTapMeter | CWidgetTapMeter | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48936c` | CWidgetThumbCircle::~CWidgetThumbCircle | CWidgetThumbCircle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x489bec` | CWidgetVitalStats::~CWidgetVitalStats | CWidgetVitalStats | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48a8dc` | CWidgetWager::~CWidgetWager | CWidgetWager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x539b0c` | FxEmitter_c::~FxEmitter_c | FxEmitter_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53c578` | FxInfoEmRate_c::~FxInfoEmRate_c | FxInfoEmRate_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53c5c0` | FxInfoEmSize_c::~FxInfoEmSize_c | FxInfoEmSize_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53c608` | FxInfoEmSpeed_c::~FxInfoEmSpeed_c | FxInfoEmSpeed_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53c650` | FxInfoEmDir_c::~FxInfoEmDir_c | FxInfoEmDir_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53c698` | FxInfoEmAngle_c::~FxInfoEmAngle_c | FxInfoEmAngle_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53c6e0` | FxInfoEmLife_c::~FxInfoEmLife_c | FxInfoEmLife_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53c728` | FxInfoEmPos_c::~FxInfoEmPos_c | FxInfoEmPos_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53c770` | FxInfoEmWeather_c::~FxInfoEmWeather_c | FxInfoEmWeather_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53c7b8` | FxInfoEmRotation_c::~FxInfoEmRotation_c | FxInfoEmRotation_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53c800` | FxInfoNoise_c::~FxInfoNoise_c | FxInfoNoise_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53c848` | FxInfoForce_c::~FxInfoForce_c | FxInfoForce_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53c890` | FxInfoFriction_c::~FxInfoFriction_c | FxInfoFriction_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53c8d8` | FxInfoAttractPt_c::~FxInfoAttractPt_c | FxInfoAttractPt_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53c920` | FxInfoAttractLine_c::~FxInfoAttractLine_c | FxInfoAttractLine_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53c968` | FxInfoGroundCollide_c::~FxInfoGroundCollide_c | FxInfoGroundCollide_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53c9b0` | FxInfoWind_c::~FxInfoWind_c | FxInfoWind_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53c9f8` | FxInfoJitter_c::~FxInfoJitter_c | FxInfoJitter_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53ca40` | FxInfoRotSpeed_c::~FxInfoRotSpeed_c | FxInfoRotSpeed_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53ca88` | FxInfoFloat_c::~FxInfoFloat_c | FxInfoFloat_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53cad0` | FxInfoUnderwater_c::~FxInfoUnderwater_c | FxInfoUnderwater_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53cb18` | FxInfoColour_c::~FxInfoColour_c | FxInfoColour_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53cb60` | FxInfoSize_c::~FxInfoSize_c | FxInfoSize_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53cba8` | FxInfoSpriteRect_c::~FxInfoSpriteRect_c | FxInfoSpriteRect_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53cbf0` | FxInfoHeatHaze_c::~FxInfoHeatHaze_c | FxInfoHeatHaze_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53cc38` | FxInfoTrail_c::~FxInfoTrail_c | FxInfoTrail_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53cc80` | FxInfoFlat_c::~FxInfoFlat_c | FxInfoFlat_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53ccc8` | FxInfoDir_c::~FxInfoDir_c | FxInfoDir_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53cd10` | FxInfoAnimTexture_c::~FxInfoAnimTexture_c | FxInfoAnimTexture_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53cd58` | FxInfoColourRange_c::~FxInfoColourRange_c | FxInfoColourRange_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53cda0` | FxInfoSelfLit_c::~FxInfoSelfLit_c | FxInfoSelfLit_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53cde8` | FxInfoColourBright_c::~FxInfoColourBright_c | FxInfoColourBright_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53ce30` | FxInfoSmoke_c::~FxInfoSmoke_c | FxInfoSmoke_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55dd28` | CPedModelInfo::~CPedModelInfo | CPedModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59e8fc` | CBugstarPC::~CBugstarPC | CBugstarPC | UNCONDITIONAL_CALL | Yes | Yes |
| `0x34806c` | emu_CustomShaderDelete | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x350600` | emu_ArraysDelete | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x361c5c` | ES2Shader::~ES2Shader | ES2Shader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3667a4` | RQ_Command_rqTargetDelete | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x367d44` | RenderQueue::Kill | RenderQueue | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3839dc` | TextureDatabase::~TextureDatabase | TextureDatabase | UNCONDITIONAL_CALL | Yes | Yes |
| `0x387718` | TextureDatabaseRuntime::~TextureDatabaseRuntime | TextureDatabaseRuntime | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41b580` | OS_MutexDelete | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41fce8` | AND_GameServiceShutdown | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42bf58` | NVHHDDSFree | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x437bcc` | CAEMP3BankLoader::~CAEMP3BankLoader | CAEMP3BankLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4390d8` | CAEMP3Decoder::~CAEMP3Decoder | CAEMP3Decoder | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43a0ec` | OALBuffer::~OALBuffer | OALBuffer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43a374` | OALSource::~OALSource | OALSource | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46b05c` | CTapEffect::Update | CTapEffect | UNCONDITIONAL_CALL | Yes | Yes |
| `0x473e10` | CWidgetButtonAnimated::~CWidgetButtonAnimated | CWidgetButtonAnimated | UNCONDITIONAL_CALL | Yes | Yes |
| `0x476900` | CWidgetHelpText::~CWidgetHelpText | CWidgetHelpText | UNCONDITIONAL_CALL | Yes | Yes |
| `0x478d58` | CWidgetInfoFrame::~CWidgetInfoFrame | CWidgetInfoFrame | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4916cc` | CStreaming::Shutdown | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a4668` | CColModel::~CColModel | CColModel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x537138` | FxEmitterBP_c::~FxEmitterBP_c | FxEmitterBP_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53e168` | FxManager_c::DestroyFxSystem | FxManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5409a0` | CEventGroup::~CEventGroup | CEventGroup | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54113c` | CEventGlobalGroup::~CEventGlobalGroup | CEventGlobalGroup | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56190c` | CAnimBlendStaticAssociation::~CAnimBlendStaticAssociation | CAnimBlendStaticAssociation | UNCONDITIONAL_CALL | Yes | Yes |
| `0x561f30` | CAnimBlendAssociation::~CAnimBlendAssociation | CAnimBlendAssociation | UNCONDITIONAL_CALL | Yes | Yes |
| `0x569bb0` | CCutsceneMgr::Shutdown | CCutsceneMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x585018` | CAEStaticChannel::~CAEStaticChannel | CAEStaticChannel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x585954` | CAEStreamingChannel::~CAEStreamingChannel | CAEStreamingChannel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x597398` | CAEWaveDecoder::~CAEWaveDecoder | CAEWaveDecoder | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b4c44` | CCamera::~CCamera | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ca78c` | CEntity::~CEntity | CEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e05b8` | CPhysical::~CPhysical | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ebf58` | CPlaceable::~CPlaceable | CPlaceable | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f2338` | CPools::ShutDown | CPools | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f8d38` | CTxdStore::Shutdown | CTxdStore | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | <EXTERNAL>::operator.delete | <EXTERNAL> | DATA | Yes | Yes |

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

