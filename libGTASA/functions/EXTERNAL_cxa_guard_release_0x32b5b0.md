# Function: `__cxa_guard_release`

> **Qualified Name:** `<EXTERNAL>::__cxa_guard_release`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32b5b0` |
| **Signature** | `undefined __cxa_guard_release(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `<EXTERNAL>` |
| **Class** | `<EXTERNAL>` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32b5b0` .. `0x32b5bf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32b5b0
 * Qualified namespace: <EXTERNAL>
 * Class / struct (namespace): <EXTERNAL>
 * Signature: undefined __cxa_guard_release(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: __cxa_guard_release @ 0xe3e678 | <EXTERNAL>
 */

void __cxa_guard_release(void)

{
  __cxa_guard_release();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32b5bc` | **CALL** | `` | `(ram, 0xe3e678, 8)` | Direct function call |
| 1 | `0x32b5bc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32b5b0 | — |
| stmt_0 | StmtNode | call | 0x32b5bc | 0 |
| expr_1 | ExprNode | None (ram, 0xe3e678, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32b5bc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32b5bc | (ram, 0xe3e678, 8)() |  | (ram, 0xe3e678, 8) | inferred |
| 1 | 0x32b5bc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32b5b0\n0x32b5bc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32b5b0 | 0x32b5bc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32b5b0\n0x32b5bf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32b5b0 | 0x32b5bf | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xe3e678, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    __cxa_guard_release["__cxa_guard_release"]
    DrawEntityBlip_caller["DrawEntityBlip"]
    DrawEntityBlip_caller --> __cxa_guard_release
    ClearSpaceForMissionEntity_caller["ClearSpaceForMissionEntity"]
    ClearSpaceForMissionEntity_caller --> __cxa_guard_release
    PreRenderWater_caller["PreRenderWater"]
    PreRenderWater_caller --> __cxa_guard_release
    Process_DW_PlaneSpotterCam_caller["Process_DW_PlaneSpotterCam"]
    Process_DW_PlaneSpotterCam_caller --> __cxa_guard_release
    MobileRender_caller["MobileRender"]
    MobileRender_caller --> __cxa_guard_release
    ScanToGrabSectorList_caller["ScanToGrabSectorList"]
    ScanToGrabSectorList_caller --> __cxa_guard_release
    Process_caller["Process"]
    Process_caller --> __cxa_guard_release
    Update_caller["Update"]
    Update_caller --> __cxa_guard_release
    ProcessLineOfSight_caller["ProcessLineOfSight"]
    ProcessLineOfSight_caller --> __cxa_guard_release
    Process_AimWeapon_caller["Process_AimWeapon"]
    Process_AimWeapon_caller --> __cxa_guard_release
    ProcessColModels_caller["ProcessColModels"]
    ProcessColModels_caller --> __cxa_guard_release
    Draw_caller["Draw"]
    Draw_caller --> __cxa_guard_release
    Menu_MapUpdate_caller["Menu_MapUpdate"]
    Menu_MapUpdate_caller --> __cxa_guard_release
    CastShadowEntityXY_caller["CastShadowEntityXY"]
    CastShadowEntityXY_caller --> __cxa_guard_release
    UpdateInTunnelness_caller["UpdateInTunnelness"]
    UpdateInTunnelness_caller --> __cxa_guard_release
    CheckForPump_caller["CheckForPump"]
    CheckForPump_caller --> __cxa_guard_release
    GotoEntryExit_caller["GotoEntryExit"]
    GotoEntryExit_caller --> __cxa_guard_release
    CameraColDetAndReact_caller["CameraColDetAndReact"]
    CameraColDetAndReact_caller --> __cxa_guard_release
    Process_DW_BirdyCam_caller["Process_DW_BirdyCam"]
    Process_DW_BirdyCam_caller --> __cxa_guard_release
    ProcessCollisionSectorList_caller["ProcessCollisionSectorList"]
    ProcessCollisionSectorList_caller --> __cxa_guard_release
    CopyCameraMatrixToRWCam_caller["CopyCameraMatrixToRWCam"]
    CopyCameraMatrixToRWCam_caller --> __cxa_guard_release
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> __cxa_guard_release
    AddExhaustParticles_caller["AddExhaustParticles"]
    AddExhaustParticles_caller --> __cxa_guard_release
    ServiceAmbientGunFire_caller["ServiceAmbientGunFire"]
    ServiceAmbientGunFire_caller --> __cxa_guard_release
    DrawBustedWastedMessage_caller["DrawBustedWastedMessage"]
    DrawBustedWastedMessage_caller --> __cxa_guard_release
    SimpleSumBuoyancyData_caller["SimpleSumBuoyancyData"]
    SimpleSumBuoyancyData_caller --> __cxa_guard_release
    GenerateCarCreationCoors2_caller["GenerateCarCreationCoors2"]
    GenerateCarCreationCoors2_caller --> __cxa_guard_release
    DrawSuccessFailedMessage_caller["DrawSuccessFailedMessage"]
    DrawSuccessFailedMessage_caller --> __cxa_guard_release
    Process_DW_HeliChaseCam_caller["Process_DW_HeliChaseCam"]
    Process_DW_HeliChaseCam_caller --> __cxa_guard_release
    Process_DW_CamManCam_caller["Process_DW_CamManCam"]
    Process_DW_CamManCam_caller --> __cxa_guard_release
    WorkOutEnergyFromHunger_caller["WorkOutEnergyFromHunger"]
    WorkOutEnergyFromHunger_caller --> __cxa_guard_release
    RcbanditCheck1CarWheels_caller["RcbanditCheck1CarWheels"]
    RcbanditCheck1CarWheels_caller --> __cxa_guard_release
    TestLineOfSight_caller["TestLineOfSight"]
    TestLineOfSight_caller --> __cxa_guard_release
    Process_1rstPersonPedOnPC_caller["Process_1rstPersonPedOnPC"]
    Process_1rstPersonPedOnPC_caller --> __cxa_guard_release
    NVEventTouchEvent_caller["NVEventTouchEvent"]
    NVEventTouchEvent_caller --> __cxa_guard_release
    CamControl_caller["CamControl"]
    CamControl_caller --> __cxa_guard_release
    DisplayActualLight_caller["DisplayActualLight"]
    DisplayActualLight_caller --> __cxa_guard_release
    CalculateWindBending_caller["CalculateWindBending"]
    CalculateWindBending_caller --> __cxa_guard_release
    VolumetricCloudsRender_caller["VolumetricCloudsRender"]
    VolumetricCloudsRender_caller --> __cxa_guard_release
    DoJetPackEffect_caller["DoJetPackEffect"]
    DoJetPackEffect_caller --> __cxa_guard_release
    Process_DW_PlaneCam3_caller["Process_DW_PlaneCam3"]
    Process_DW_PlaneCam3_caller --> __cxa_guard_release
    Process_DW_PlaneCam2_caller["Process_DW_PlaneCam2"]
    Process_DW_PlaneCam2_caller --> __cxa_guard_release
    DoInternalProcessing_caller["DoInternalProcessing"]
    DoInternalProcessing_caller --> __cxa_guard_release
    AddWeaponStreak_caller["AddWeaponStreak"]
    AddWeaponStreak_caller --> __cxa_guard_release
    HandleBeachToysStuff_caller["HandleBeachToysStuff"]
    HandleBeachToysStuff_caller --> __cxa_guard_release
    NVEventMultiTouchEvent_caller["NVEventMultiTouchEvent"]
    NVEventMultiTouchEvent_caller --> __cxa_guard_release
    Process_FollowPed_SA_caller["Process_FollowPed_SA"]
    Process_FollowPed_SA_caller --> __cxa_guard_release
    Render_caller["Render"]
    Render_caller --> __cxa_guard_release
    CalculateGroundHeight_caller["CalculateGroundHeight"]
    CalculateGroundHeight_caller --> __cxa_guard_release
    UserInput_caller["UserInput"]
    UserInput_caller --> __cxa_guard_release
    ProcessVerticalLine_caller["ProcessVerticalLine"]
    ProcessVerticalLine_caller --> __cxa_guard_release
    TestSafeForRealObject_caller["TestSafeForRealObject"]
    TestSafeForRealObject_caller --> __cxa_guard_release
    NVEventKeyEvent_caller["NVEventKeyEvent"]
    NVEventKeyEvent_caller --> __cxa_guard_release
    ProcessDWBustedCam1_caller["ProcessDWBustedCam1"]
    ProcessDWBustedCam1_caller --> __cxa_guard_release
    DrawRadarGangOverlay_caller["DrawRadarGangOverlay"]
    DrawRadarGangOverlay_caller --> __cxa_guard_release
    Select_caller["Select"]
    Select_caller --> __cxa_guard_release
    Process_DW_PlaneCam1_caller["Process_DW_PlaneCam1"]
    Process_DW_PlaneCam1_caller --> __cxa_guard_release
    ProcessEntityCollision_caller["ProcessEntityCollision"]
    ProcessEntityCollision_caller --> __cxa_guard_release
    ProcessCollisionSectorList_SimpleCar_caller["ProcessCollisionSectorList_SimpleCar"]
    ProcessCollisionSectorList_SimpleCar_caller --> __cxa_guard_release
    ScanWorld_caller["ScanWorld"]
    ScanWorld_caller --> __cxa_guard_release
    DrawBackground_caller["DrawBackground"]
    DrawBackground_caller --> __cxa_guard_release
    ManageScrolling_caller["ManageScrolling"]
    ManageScrolling_caller --> __cxa_guard_release
    KeepTrackOfTheSpeed_caller["KeepTrackOfTheSpeed"]
    KeepTrackOfTheSpeed_caller --> __cxa_guard_release
    ProcessEffects_caller["ProcessEffects"]
    ProcessEffects_caller --> __cxa_guard_release
    RenderReflections_caller["RenderReflections"]
    RenderReflections_caller --> __cxa_guard_release
    Process_FollowCar_SA_caller["Process_FollowCar_SA"]
    Process_FollowCar_SA_caller --> __cxa_guard_release
    __cxa_guard_release_callee["__cxa_guard_release"]
    __cxa_guard_release -->|"call"| __cxa_guard_release_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DrawEntityBlip` | `CRadar` | `0x6252c0` |
| `ClearSpaceForMissionEntity` | `CTheScripts` | `0x519be0` |
| `PreRenderWater` | `CWaterLevel` | `0x7bb3a8` |
| `Process_DW_PlaneSpotterCam` | `CCam` | `0x5add24` |
| `MobileRender` | `CPostEffects` | `0x7da2b8` |
| `ScanToGrabSectorList` | `CTaskSimpleClimb` | `0x74a290` |
| `Process` | `CPlayerInfo` | `0x5ed8b0` |
| `Update` | `CTheZones` | `0x612228` |
| `ProcessLineOfSight` | `CCollision` | `0x49ec3c` |
| `Process_AimWeapon` | `CCam` | `0x5a5b04` |
| `ProcessColModels` | `CCollision` | `0x49f854` |
| `Draw` | `CAdjustableHUD` | `0x440ea8` |
| `Menu_MapUpdate` | `—` | `0x468a58` |
| `CastShadowEntityXY` | `CShadows` | `0x7e0514` |
| `UpdateInTunnelness` | `CWeather` | `0x7f2308` |
| `CheckForPump` | `—` | `0x385140` |
| `GotoEntryExit` | `CEntryExitManager` | `0x4cbd4c` |
| `CameraColDetAndReact` | `CCamera` | `0x5b09b4` |
| `Process_DW_BirdyCam` | `CCam` | `0x5ad3cc` |
| `ProcessCollisionSectorList` | `CPhysical` | `0x5e2fd0` |
| `CopyCameraMatrixToRWCam` | `CCamera` | `0x5bca24` |
| `ControlSubTask` | `CTaskComplexAvoidOtherPedWhileWandering` | `0x738964` |
| `AddExhaustParticles` | `CVehicle` | `0x7aea5c` |
| `ServiceAmbientGunFire` | `CAEGlobalWeaponAudioEntity` | `0x572904` |
| `DrawBustedWastedMessage` | `CHud` | `0x61ead8` |
| `SimpleSumBuoyancyData` | `cBuoyancy` | `0x792d38` |
| `GenerateCarCreationCoors2` | `CCarCtrl` | `0x4aafcc` |
| `DrawSuccessFailedMessage` | `CHud` | `0x61e6c0` |
| `Process_DW_HeliChaseCam` | `CCam` | `0x5ac06c` |
| `Process_DW_CamManCam` | `CCam` | `0x5acc74` |
| `WorkOutEnergyFromHunger` | `CPlayerInfo` | `0x5ef5ac` |
| `RcbanditCheck1CarWheels` | `CAutomobile` | `0x77e578` |
| `TestLineOfSight` | `CCollision` | `0x49e998` |
| `Process_1rstPersonPedOnPC` | `CCam` | `0x5aa960` |
| `NVEventTouchEvent` | `—` | `0x42a4a0` |
| `CamControl` | `CCamera` | `0x5b4c48` |
| `DisplayActualLight` | `CTrafficLights` | `0x532c2c` |
| `CalculateWindBending` | `CPlantMgr` | `0x48f860` |
| `VolumetricCloudsRender` | `CClouds` | `0x7c4974` |
| `DoJetPackEffect` | `CTaskSimpleJetPack` | `0x74c190` |
| `Process_DW_PlaneCam3` | `CCam` | `0x5aecb4` |
| `Process_DW_PlaneCam2` | `CCam` | `0x5ae7cc` |
| `DoInternalProcessing` | `CCarGenerator` | `0x78f560` |
| `AddWeaponStreak` | `CSpecialFX` | `0x7e46f8` |
| `HandleBeachToysStuff` | `CWaterLevel` | `0x7bb94c` |
| `NVEventMultiTouchEvent` | `—` | `0x42a6d4` |
| `Process_FollowPed_SA` | `CCam` | `0x5a22b8` |
| `Render` | `CPostEffects` | `0x7d72dc` |
| `CalculateGroundHeight` | `CCamera` | `0x5ba958` |
| `UserInput` | `CMenuManager` | `0x6185c8` |
| `ProcessVerticalLine` | `CCollision` | `0x49f24c` |
| `TestSafeForRealObject` | `CPopulation` | `0x6ce0f8` |
| `NVEventKeyEvent` | `—` | `0x42ab18` |
| `ProcessDWBustedCam1` | `CCam` | `0x5b3074` |
| `DrawRadarGangOverlay` | `CRadar` | `0x6291bc` |
| `Select` | `EmuShader` | `0x353578` |
| `Process_DW_PlaneCam1` | `CCam` | `0x5ae2d0` |
| `ProcessEntityCollision` | `CBike` | `0x786dac` |
| `ProcessCollisionSectorList_SimpleCar` | `CPhysical` | `0x5e44c0` |
| `ScanWorld` | `CRenderer` | `0x5f43bc` |
| `DrawBackground` | `CMenuManager` | `0x61417c` |
| `ManageScrolling` | `KeyboardControlsScreen` | `0x461850` |
| `KeepTrackOfTheSpeed` | `CCam` | `0x5af034` |
| `ProcessEffects` | `CTaskSimpleSwim` | `0x75816c` |
| `RenderReflections` | `CMirrors` | `0x7e9380` |
| `Process_FollowCar_SA` | `CCam` | `0x59fd38` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__cxa_guard_release` | `<EXTERNAL>` | `0xe3e678` | `0x32b5bc` | No | Yes | __cxa_guard_release |

## Reference Graph

**Incoming:** 122 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x461a3c` | KeyboardControlsScreen::ManageScrolling | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b0c48` | CCamera::CameraColDetAndReact | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ba9ac` | CCamera::CalculateGroundHeight | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x618884` | CMenuManager::UserInput | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x792d74` | cBuoyancy::SimpleSumBuoyancyData | cBuoyancy | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3538a4` | EmuShader::Select | EmuShader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3538e0` | EmuShader::Select | EmuShader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x385180` | CheckForPump | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42a50c` | NVEventTouchEvent | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42a568` | NVEventTouchEvent | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42a5c4` | NVEventTouchEvent | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42a618` | NVEventTouchEvent | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42a66c` | NVEventTouchEvent | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42a754` | NVEventMultiTouchEvent | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42a7b0` | NVEventMultiTouchEvent | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42a80c` | NVEventMultiTouchEvent | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42a868` | NVEventMultiTouchEvent | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42a8c4` | NVEventMultiTouchEvent | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42a918` | NVEventMultiTouchEvent | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42a96c` | NVEventMultiTouchEvent | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42a9c0` | NVEventMultiTouchEvent | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42aa14` | NVEventMultiTouchEvent | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42ab8c` | NVEventKeyEvent | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42abe8` | NVEventKeyEvent | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42ac3c` | NVEventKeyEvent | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4416e0` | CAdjustableHUD::Draw | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x441728` | CAdjustableHUD::Draw | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x468c40` | Menu_MapUpdate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x469608` | Menu_MapUpdate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48f8a0` | CPlantMgr::CalculateWindBending | CPlantMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49ea1c` | CCollision::TestLineOfSight | CCollision | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49ecc8` | CCollision::ProcessLineOfSight | CCollision | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49f2bc` | CCollision::ProcessVerticalLine | CCollision | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49f8cc` | CCollision::ProcessColModels | CCollision | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49f8f8` | CCollision::ProcessColModels | CCollision | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49f924` | CCollision::ProcessColModels | CCollision | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49f974` | CCollision::ProcessColModels | CCollision | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49f9c4` | CCollision::ProcessColModels | CCollision | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ab06c` | CCarCtrl::GenerateCarCreationCoors2 | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ab0a4` | CCarCtrl::GenerateCarCreationCoors2 | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ab0dc` | CCarCtrl::GenerateCarCreationCoors2 | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ab114` | CCarCtrl::GenerateCarCreationCoors2 | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ab140` | CCarCtrl::GenerateCarCreationCoors2 | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4cbd9c` | CEntryExitManager::GotoEntryExit | CEntryExitManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x519c30` | CTheScripts::ClearSpaceForMissionEntity | CTheScripts | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5332ac` | CTrafficLights::DisplayActualLight | CTrafficLights | UNCONDITIONAL_CALL | Yes | Yes |
| `0x533300` | CTrafficLights::DisplayActualLight | CTrafficLights | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5333bc` | CTrafficLights::DisplayActualLight | CTrafficLights | UNCONDITIONAL_CALL | Yes | Yes |
| `0x533410` | CTrafficLights::DisplayActualLight | CTrafficLights | UNCONDITIONAL_CALL | Yes | Yes |
| `0x572960` | CAEGlobalWeaponAudioEntity::ServiceAmbientGunFire | CAEGlobalWeaponAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5729b4` | CAEGlobalWeaponAudioEntity::ServiceAmbientGunFire | CAEGlobalWeaponAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x572a04` | CAEGlobalWeaponAudioEntity::ServiceAmbientGunFire | CAEGlobalWeaponAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x572a54` | CAEGlobalWeaponAudioEntity::ServiceAmbientGunFire | CAEGlobalWeaponAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x572aa8` | CAEGlobalWeaponAudioEntity::ServiceAmbientGunFire | CAEGlobalWeaponAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x572afc` | CAEGlobalWeaponAudioEntity::ServiceAmbientGunFire | CAEGlobalWeaponAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5af0a8` | CCam::KeepTrackOfTheSpeed | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5af0ec` | CCam::KeepTrackOfTheSpeed | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5af130` | CCam::KeepTrackOfTheSpeed | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5af168` | CCam::KeepTrackOfTheSpeed | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5af1a0` | CCam::KeepTrackOfTheSpeed | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5af1d8` | CCam::KeepTrackOfTheSpeed | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a0e64` | CCam::Process_FollowCar_SA | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a1188` | CCam::Process_FollowCar_SA | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a336c` | CCam::Process_FollowPed_SA | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a36e0` | CCam::Process_FollowPed_SA | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a5b74` | CCam::Process_AimWeapon | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5aa9b0` | CCam::Process_1rstPersonPedOnPC | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b318c` | CCam::ProcessDWBustedCam1 | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b31cc` | CCam::ProcessDWBustedCam1 | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ac908` | CCam::Process_DW_HeliChaseCam | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5acd44` | CCam::Process_DW_CamManCam | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5acd7c` | CCam::Process_DW_CamManCam | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ad4a8` | CCam::Process_DW_BirdyCam | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ad4e0` | CCam::Process_DW_BirdyCam | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5addf0` | CCam::Process_DW_PlaneSpotterCam | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ae0d0` | CCam::Process_DW_PlaneSpotterCam | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ae1a8` | CCam::Process_DW_PlaneSpotterCam | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ae6fc` | CCam::Process_DW_PlaneCam1 | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5aebb0` | CCam::Process_DW_PlaneCam2 | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5aef34` | CCam::Process_DW_PlaneCam3 | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b7490` | CCamera::CamControl | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b7c58` | CCamera::CamControl | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bcb10` | CCamera::CopyCameraMatrixToRWCam | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bcb64` | CCamera::CopyCameraMatrixToRWCam | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bcbb8` | CCamera::CopyCameraMatrixToRWCam | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bcc0c` | CCamera::CopyCameraMatrixToRWCam | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e3034` | CPhysical::ProcessCollisionSectorList | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e4518` | CPhysical::ProcessCollisionSectorList_SimpleCar | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ee620` | CPlayerInfo::Process | CPlayerInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ef614` | CPlayerInfo::WorkOutEnergyFromHunger | CPlayerInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f4408` | CRenderer::ScanWorld | CRenderer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f4434` | CRenderer::ScanWorld | CRenderer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x612278` | CTheZones::Update | CTheZones | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61432c` | CMenuManager::DrawBackground | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6143ac` | CMenuManager::DrawBackground | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61e738` | CHud::DrawSuccessFailedMessage | CHud | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61eb60` | CHud::DrawBustedWastedMessage | CHud | UNCONDITIONAL_CALL | Yes | Yes |
| `0x629220` | CRadar::DrawRadarGangOverlay | CRadar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ce1e8` | CPopulation::TestSafeForRealObject | CPopulation | UNCONDITIONAL_CALL | Yes | Yes |
| `0x738c84` | CTaskComplexAvoidOtherPedWhileWandering::ControlSubTask | CTaskComplexAvoidOtherPedWhileWandering | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74a32c` | CTaskSimpleClimb::ScanToGrabSectorList | CTaskSimpleClimb | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74c29c` | CTaskSimpleJetPack::DoJetPackEffect | CTaskSimpleJetPack | UNCONDITIONAL_CALL | Yes | Yes |
| `0x758748` | CTaskSimpleSwim::ProcessEffects | CTaskSimpleSwim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77e608` | CAutomobile::RcbanditCheck1CarWheels | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x786ed0` | CBike::ProcessEntityCollision | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78fb7c` | CCarGenerator::DoInternalProcessing | CCarGenerator | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7aecb8` | CVehicle::AddExhaustParticles | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c4aac` | CClouds::VolumetricCloudsRender | CClouds | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c4bb4` | CClouds::VolumetricCloudsRender | CClouds | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d7398` | CPostEffects::Render | CPostEffects | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7da328` | CPostEffects::MobileRender | CPostEffects | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e05a4` | CShadows::CastShadowEntityXY | CShadows | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e05d8` | CShadows::CastShadowEntityXY | CShadows | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e060c` | CShadows::CastShadowEntityXY | CShadows | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e4760` | CSpecialFX::AddWeaponStreak | CSpecialFX | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e9428` | CMirrors::RenderReflections | CMirrors | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f23f4` | CWeather::UpdateInTunnelness | CWeather | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f2440` | CWeather::UpdateInTunnelness | CWeather | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7bb4c0` | CWaterLevel::PreRenderWater | CWaterLevel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7bb988` | CWaterLevel::HandleBeachToysStuff | CWaterLevel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6255e8` | CRadar::DrawEntityBlip | CRadar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x625630` | CRadar::DrawEntityBlip | CRadar | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | <EXTERNAL>::__cxa_guard_release | <EXTERNAL> | DATA | Yes | Yes |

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

