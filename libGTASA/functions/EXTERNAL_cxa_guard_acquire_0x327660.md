# Function: `__cxa_guard_acquire`

> **Qualified Name:** `<EXTERNAL>::__cxa_guard_acquire`

| Property | Value |
| -------- | ----- |
| **Address** | `0x327660` |
| **Signature** | `undefined __cxa_guard_acquire(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `<EXTERNAL>` |
| **Class** | `<EXTERNAL>` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x327660` .. `0x32766f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x327660
 * Qualified namespace: <EXTERNAL>
 * Class / struct (namespace): <EXTERNAL>
 * Signature: undefined __cxa_guard_acquire(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: __cxa_guard_acquire @ 0xe3e4f0 | <EXTERNAL>
 */

void __cxa_guard_acquire(void)

{
  __cxa_guard_acquire();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32766c` | **CALL** | `` | `(ram, 0xe3e4f0, 8)` | Direct function call |
| 1 | `0x32766c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x327660 | — |
| stmt_0 | StmtNode | call | 0x32766c | 0 |
| expr_1 | ExprNode | None (ram, 0xe3e4f0, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32766c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32766c | (ram, 0xe3e4f0, 8)() |  | (ram, 0xe3e4f0, 8) | inferred |
| 1 | 0x32766c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x327660\n0x32766c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x327660 | 0x32766c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x327660\n0x32766f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x327660 | 0x32766f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xe3e4f0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    __cxa_guard_acquire["__cxa_guard_acquire"]
    DrawEntityBlip_caller["DrawEntityBlip"]
    DrawEntityBlip_caller --> __cxa_guard_acquire
    ClearSpaceForMissionEntity_caller["ClearSpaceForMissionEntity"]
    ClearSpaceForMissionEntity_caller --> __cxa_guard_acquire
    PreRenderWater_caller["PreRenderWater"]
    PreRenderWater_caller --> __cxa_guard_acquire
    Process_DW_PlaneSpotterCam_caller["Process_DW_PlaneSpotterCam"]
    Process_DW_PlaneSpotterCam_caller --> __cxa_guard_acquire
    MobileRender_caller["MobileRender"]
    MobileRender_caller --> __cxa_guard_acquire
    ScanToGrabSectorList_caller["ScanToGrabSectorList"]
    ScanToGrabSectorList_caller --> __cxa_guard_acquire
    Process_caller["Process"]
    Process_caller --> __cxa_guard_acquire
    Update_caller["Update"]
    Update_caller --> __cxa_guard_acquire
    ProcessLineOfSight_caller["ProcessLineOfSight"]
    ProcessLineOfSight_caller --> __cxa_guard_acquire
    Process_AimWeapon_caller["Process_AimWeapon"]
    Process_AimWeapon_caller --> __cxa_guard_acquire
    ProcessColModels_caller["ProcessColModels"]
    ProcessColModels_caller --> __cxa_guard_acquire
    Draw_caller["Draw"]
    Draw_caller --> __cxa_guard_acquire
    Menu_MapUpdate_caller["Menu_MapUpdate"]
    Menu_MapUpdate_caller --> __cxa_guard_acquire
    CastShadowEntityXY_caller["CastShadowEntityXY"]
    CastShadowEntityXY_caller --> __cxa_guard_acquire
    UpdateInTunnelness_caller["UpdateInTunnelness"]
    UpdateInTunnelness_caller --> __cxa_guard_acquire
    CheckForPump_caller["CheckForPump"]
    CheckForPump_caller --> __cxa_guard_acquire
    GotoEntryExit_caller["GotoEntryExit"]
    GotoEntryExit_caller --> __cxa_guard_acquire
    CameraColDetAndReact_caller["CameraColDetAndReact"]
    CameraColDetAndReact_caller --> __cxa_guard_acquire
    Process_DW_BirdyCam_caller["Process_DW_BirdyCam"]
    Process_DW_BirdyCam_caller --> __cxa_guard_acquire
    ProcessCollisionSectorList_caller["ProcessCollisionSectorList"]
    ProcessCollisionSectorList_caller --> __cxa_guard_acquire
    CopyCameraMatrixToRWCam_caller["CopyCameraMatrixToRWCam"]
    CopyCameraMatrixToRWCam_caller --> __cxa_guard_acquire
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> __cxa_guard_acquire
    AddExhaustParticles_caller["AddExhaustParticles"]
    AddExhaustParticles_caller --> __cxa_guard_acquire
    ServiceAmbientGunFire_caller["ServiceAmbientGunFire"]
    ServiceAmbientGunFire_caller --> __cxa_guard_acquire
    DrawBustedWastedMessage_caller["DrawBustedWastedMessage"]
    DrawBustedWastedMessage_caller --> __cxa_guard_acquire
    SimpleSumBuoyancyData_caller["SimpleSumBuoyancyData"]
    SimpleSumBuoyancyData_caller --> __cxa_guard_acquire
    GenerateCarCreationCoors2_caller["GenerateCarCreationCoors2"]
    GenerateCarCreationCoors2_caller --> __cxa_guard_acquire
    DrawSuccessFailedMessage_caller["DrawSuccessFailedMessage"]
    DrawSuccessFailedMessage_caller --> __cxa_guard_acquire
    Process_DW_HeliChaseCam_caller["Process_DW_HeliChaseCam"]
    Process_DW_HeliChaseCam_caller --> __cxa_guard_acquire
    Process_DW_CamManCam_caller["Process_DW_CamManCam"]
    Process_DW_CamManCam_caller --> __cxa_guard_acquire
    WorkOutEnergyFromHunger_caller["WorkOutEnergyFromHunger"]
    WorkOutEnergyFromHunger_caller --> __cxa_guard_acquire
    RcbanditCheck1CarWheels_caller["RcbanditCheck1CarWheels"]
    RcbanditCheck1CarWheels_caller --> __cxa_guard_acquire
    TestLineOfSight_caller["TestLineOfSight"]
    TestLineOfSight_caller --> __cxa_guard_acquire
    Process_1rstPersonPedOnPC_caller["Process_1rstPersonPedOnPC"]
    Process_1rstPersonPedOnPC_caller --> __cxa_guard_acquire
    NVEventTouchEvent_caller["NVEventTouchEvent"]
    NVEventTouchEvent_caller --> __cxa_guard_acquire
    CamControl_caller["CamControl"]
    CamControl_caller --> __cxa_guard_acquire
    DisplayActualLight_caller["DisplayActualLight"]
    DisplayActualLight_caller --> __cxa_guard_acquire
    CalculateWindBending_caller["CalculateWindBending"]
    CalculateWindBending_caller --> __cxa_guard_acquire
    VolumetricCloudsRender_caller["VolumetricCloudsRender"]
    VolumetricCloudsRender_caller --> __cxa_guard_acquire
    DoJetPackEffect_caller["DoJetPackEffect"]
    DoJetPackEffect_caller --> __cxa_guard_acquire
    Process_DW_PlaneCam3_caller["Process_DW_PlaneCam3"]
    Process_DW_PlaneCam3_caller --> __cxa_guard_acquire
    Process_DW_PlaneCam2_caller["Process_DW_PlaneCam2"]
    Process_DW_PlaneCam2_caller --> __cxa_guard_acquire
    DoInternalProcessing_caller["DoInternalProcessing"]
    DoInternalProcessing_caller --> __cxa_guard_acquire
    AddWeaponStreak_caller["AddWeaponStreak"]
    AddWeaponStreak_caller --> __cxa_guard_acquire
    HandleBeachToysStuff_caller["HandleBeachToysStuff"]
    HandleBeachToysStuff_caller --> __cxa_guard_acquire
    NVEventMultiTouchEvent_caller["NVEventMultiTouchEvent"]
    NVEventMultiTouchEvent_caller --> __cxa_guard_acquire
    Process_FollowPed_SA_caller["Process_FollowPed_SA"]
    Process_FollowPed_SA_caller --> __cxa_guard_acquire
    Render_caller["Render"]
    Render_caller --> __cxa_guard_acquire
    CalculateGroundHeight_caller["CalculateGroundHeight"]
    CalculateGroundHeight_caller --> __cxa_guard_acquire
    UserInput_caller["UserInput"]
    UserInput_caller --> __cxa_guard_acquire
    ProcessVerticalLine_caller["ProcessVerticalLine"]
    ProcessVerticalLine_caller --> __cxa_guard_acquire
    TestSafeForRealObject_caller["TestSafeForRealObject"]
    TestSafeForRealObject_caller --> __cxa_guard_acquire
    NVEventKeyEvent_caller["NVEventKeyEvent"]
    NVEventKeyEvent_caller --> __cxa_guard_acquire
    ProcessDWBustedCam1_caller["ProcessDWBustedCam1"]
    ProcessDWBustedCam1_caller --> __cxa_guard_acquire
    DrawRadarGangOverlay_caller["DrawRadarGangOverlay"]
    DrawRadarGangOverlay_caller --> __cxa_guard_acquire
    Select_caller["Select"]
    Select_caller --> __cxa_guard_acquire
    Process_DW_PlaneCam1_caller["Process_DW_PlaneCam1"]
    Process_DW_PlaneCam1_caller --> __cxa_guard_acquire
    ProcessEntityCollision_caller["ProcessEntityCollision"]
    ProcessEntityCollision_caller --> __cxa_guard_acquire
    ProcessCollisionSectorList_SimpleCar_caller["ProcessCollisionSectorList_SimpleCar"]
    ProcessCollisionSectorList_SimpleCar_caller --> __cxa_guard_acquire
    ScanWorld_caller["ScanWorld"]
    ScanWorld_caller --> __cxa_guard_acquire
    DrawBackground_caller["DrawBackground"]
    DrawBackground_caller --> __cxa_guard_acquire
    ManageScrolling_caller["ManageScrolling"]
    ManageScrolling_caller --> __cxa_guard_acquire
    KeepTrackOfTheSpeed_caller["KeepTrackOfTheSpeed"]
    KeepTrackOfTheSpeed_caller --> __cxa_guard_acquire
    ProcessEffects_caller["ProcessEffects"]
    ProcessEffects_caller --> __cxa_guard_acquire
    RenderReflections_caller["RenderReflections"]
    RenderReflections_caller --> __cxa_guard_acquire
    Process_FollowCar_SA_caller["Process_FollowCar_SA"]
    Process_FollowCar_SA_caller --> __cxa_guard_acquire
    __cxa_guard_acquire_callee["__cxa_guard_acquire"]
    __cxa_guard_acquire -->|"call"| __cxa_guard_acquire_callee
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
| `__cxa_guard_acquire` | `<EXTERNAL>` | `0xe3e4f0` | `0x32766c` | No | Yes | __cxa_guard_acquire |

## Reference Graph

**Incoming:** 122 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x461a14` | KeyboardControlsScreen::ManageScrolling | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b0c28` | CCamera::CameraColDetAndReact | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ba98c` | CCamera::CalculateGroundHeight | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x618874` | CMenuManager::UserInput | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x792d64` | cBuoyancy::SimpleSumBuoyancyData | cBuoyancy | UNCONDITIONAL_CALL | Yes | Yes |
| `0x353884` | EmuShader::Select | EmuShader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3538c0` | EmuShader::Select | EmuShader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x385164` | CheckForPump | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42a4dc` | NVEventTouchEvent | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42a528` | NVEventTouchEvent | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42a584` | NVEventTouchEvent | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42a5e0` | NVEventTouchEvent | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42a634` | NVEventTouchEvent | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42a724` | NVEventMultiTouchEvent | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42a770` | NVEventMultiTouchEvent | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42a7cc` | NVEventMultiTouchEvent | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42a828` | NVEventMultiTouchEvent | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42a884` | NVEventMultiTouchEvent | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42a8e0` | NVEventMultiTouchEvent | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42a934` | NVEventMultiTouchEvent | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42a988` | NVEventMultiTouchEvent | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42a9dc` | NVEventMultiTouchEvent | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42ab5c` | NVEventKeyEvent | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42aba8` | NVEventKeyEvent | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42ac04` | NVEventKeyEvent | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4416b4` | CAdjustableHUD::Draw | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4416fc` | CAdjustableHUD::Draw | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x468c20` | Menu_MapUpdate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4695ec` | Menu_MapUpdate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48f884` | CPlantMgr::CalculateWindBending | CPlantMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49e9e8` | CCollision::TestLineOfSight | CCollision | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49ec94` | CCollision::ProcessLineOfSight | CCollision | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49f2ac` | CCollision::ProcessVerticalLine | CCollision | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49f8bc` | CCollision::ProcessColModels | CCollision | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49f8e8` | CCollision::ProcessColModels | CCollision | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49f914` | CCollision::ProcessColModels | CCollision | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49f940` | CCollision::ProcessColModels | CCollision | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49f990` | CCollision::ProcessColModels | CCollision | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ab050` | CCarCtrl::GenerateCarCreationCoors2 | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ab088` | CCarCtrl::GenerateCarCreationCoors2 | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ab0c0` | CCarCtrl::GenerateCarCreationCoors2 | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ab0f8` | CCarCtrl::GenerateCarCreationCoors2 | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ab130` | CCarCtrl::GenerateCarCreationCoors2 | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4cbd78` | CEntryExitManager::GotoEntryExit | CEntryExitManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x519c20` | CTheScripts::ClearSpaceForMissionEntity | CTheScripts | UNCONDITIONAL_CALL | Yes | Yes |
| `0x533274` | CTrafficLights::DisplayActualLight | CTrafficLights | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5332c8` | CTrafficLights::DisplayActualLight | CTrafficLights | UNCONDITIONAL_CALL | Yes | Yes |
| `0x533384` | CTrafficLights::DisplayActualLight | CTrafficLights | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5333d8` | CTrafficLights::DisplayActualLight | CTrafficLights | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57293c` | CAEGlobalWeaponAudioEntity::ServiceAmbientGunFire | CAEGlobalWeaponAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x572980` | CAEGlobalWeaponAudioEntity::ServiceAmbientGunFire | CAEGlobalWeaponAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5729d0` | CAEGlobalWeaponAudioEntity::ServiceAmbientGunFire | CAEGlobalWeaponAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x572a20` | CAEGlobalWeaponAudioEntity::ServiceAmbientGunFire | CAEGlobalWeaponAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x572a70` | CAEGlobalWeaponAudioEntity::ServiceAmbientGunFire | CAEGlobalWeaponAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x572ac4` | CAEGlobalWeaponAudioEntity::ServiceAmbientGunFire | CAEGlobalWeaponAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5af080` | CCam::KeepTrackOfTheSpeed | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5af0c4` | CCam::KeepTrackOfTheSpeed | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5af108` | CCam::KeepTrackOfTheSpeed | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5af14c` | CCam::KeepTrackOfTheSpeed | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5af184` | CCam::KeepTrackOfTheSpeed | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5af1bc` | CCam::KeepTrackOfTheSpeed | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a0e48` | CCam::Process_FollowCar_SA | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a116c` | CCam::Process_FollowCar_SA | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a3350` | CCam::Process_FollowPed_SA | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a36c4` | CCam::Process_FollowPed_SA | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a5b54` | CCam::Process_AimWeapon | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5aa9a0` | CCam::Process_1rstPersonPedOnPC | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b316c` | CCam::ProcessDWBustedCam1 | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b31a8` | CCam::ProcessDWBustedCam1 | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ac8f8` | CCam::Process_DW_HeliChaseCam | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5acd34` | CCam::Process_DW_CamManCam | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5acd60` | CCam::Process_DW_CamManCam | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ad498` | CCam::Process_DW_BirdyCam | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ad4c4` | CCam::Process_DW_BirdyCam | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5adde0` | CCam::Process_DW_PlaneSpotterCam | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ae0b4` | CCam::Process_DW_PlaneSpotterCam | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ae18c` | CCam::Process_DW_PlaneSpotterCam | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ae6e0` | CCam::Process_DW_PlaneCam1 | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5aeb94` | CCam::Process_DW_PlaneCam2 | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5aef18` | CCam::Process_DW_PlaneCam3 | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b7c3c` | CCamera::CamControl | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b7474` | CCamera::CamControl | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bcad8` | CCamera::CopyCameraMatrixToRWCam | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bcb2c` | CCamera::CopyCameraMatrixToRWCam | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bcb80` | CCamera::CopyCameraMatrixToRWCam | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bcbd4` | CCamera::CopyCameraMatrixToRWCam | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e3024` | CPhysical::ProcessCollisionSectorList | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e4508` | CPhysical::ProcessCollisionSectorList_SimpleCar | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ee610` | CPlayerInfo::Process | CPlayerInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ef5f0` | CPlayerInfo::WorkOutEnergyFromHunger | CPlayerInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f43f8` | CRenderer::ScanWorld | CRenderer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f4424` | CRenderer::ScanWorld | CRenderer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61224c` | CTheZones::Update | CTheZones | UNCONDITIONAL_CALL | Yes | Yes |
| `0x614308` | CMenuManager::DrawBackground | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61439c` | CMenuManager::DrawBackground | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61e6ec` | CHud::DrawSuccessFailedMessage | CHud | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61eb14` | CHud::DrawBustedWastedMessage | CHud | UNCONDITIONAL_CALL | Yes | Yes |
| `0x629200` | CRadar::DrawRadarGangOverlay | CRadar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ce1d8` | CPopulation::TestSafeForRealObject | CPopulation | UNCONDITIONAL_CALL | Yes | Yes |
| `0x738c58` | CTaskComplexAvoidOtherPedWhileWandering::ControlSubTask | CTaskComplexAvoidOtherPedWhileWandering | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74a2f8` | CTaskSimpleClimb::ScanToGrabSectorList | CTaskSimpleClimb | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74c274` | CTaskSimpleJetPack::DoJetPackEffect | CTaskSimpleJetPack | UNCONDITIONAL_CALL | Yes | Yes |
| `0x75870c` | CTaskSimpleSwim::ProcessEffects | CTaskSimpleSwim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77e5d4` | CAutomobile::RcbanditCheck1CarWheels | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x786ec0` | CBike::ProcessEntityCollision | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78fb54` | CCarGenerator::DoInternalProcessing | CCarGenerator | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7aec78` | CVehicle::AddExhaustParticles | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7bb4ac` | CWaterLevel::PreRenderWater | CWaterLevel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7bb974` | CWaterLevel::HandleBeachToysStuff | CWaterLevel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c4a9c` | CClouds::VolumetricCloudsRender | CClouds | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c4ba4` | CClouds::VolumetricCloudsRender | CClouds | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d7374` | CPostEffects::Render | CPostEffects | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7da304` | CPostEffects::MobileRender | CPostEffects | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e0590` | CShadows::CastShadowEntityXY | CShadows | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e05c4` | CShadows::CastShadowEntityXY | CShadows | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e05f8` | CShadows::CastShadowEntityXY | CShadows | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e472c` | CSpecialFX::AddWeaponStreak | CSpecialFX | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e93f8` | CMirrors::RenderReflections | CMirrors | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f23cc` | CWeather::UpdateInTunnelness | CWeather | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f2410` | CWeather::UpdateInTunnelness | CWeather | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6255bc` | CRadar::DrawEntityBlip | CRadar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x625604` | CRadar::DrawEntityBlip | CRadar | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x944000` | — | <EXTERNAL>::__cxa_guard_acquire | <EXTERNAL> | DATA | Yes | Yes |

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

