# Function: `GetPad`

> **Qualified Name:** `CPad::GetPad`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32fa20` |
| **Signature** | `CPad * GetPad(int32 nPadNumber)` |
| **Return Type** | `CPad *` |
| **Namespace** | `CPad` |
| **Class** | `CPad` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32fa20` .. `0x32fa2f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32fa20
 * Qualified namespace: CPad
 * Class / struct (namespace): CPad
 * Signature: CPad * GetPad(int32 nPadNumber)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetPad @ 0x5db628 | CPad
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: CPad * | CPad
 */

CPad * CPad::GetPad(int32 nPadNumber)

{
  CPad *pCVar1;
  
  pCVar1 = GetPad(nPadNumber);
  return pCVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32fa2c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x5db628, 8), (register, 0x4000, 4)` | Direct function call |
| 1 | `0x32fa2c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| nPadNumber | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| nPadNumber | typedef int32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pCVar1 | CPad * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32fa20 | — |
| stmt_0 | StmtNode | call | 0x32fa2c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x5db628, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | return | 0x32fa2c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32fa2c | (register, 0x4000, 8) = (ram, 0x5db628, 8)((register, 0x4000, 4)) | (register, 0x4000, 8) | (ram, 0x5db628, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x32fa2c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32fa20\n0x32fa2c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32fa20 | 0x32fa2c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32fa20\n0x32fa2f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32fa20 | 0x32fa2f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | nPadNumber | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5db628, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetPad["GetPad"]
    IsCutsceneSkipButtonBeingPressed_caller["IsCutsceneSkipButtonBeingPressed"]
    IsCutsceneSkipButtonBeingPressed_caller --> GetPad
    AffectsPed_caller["AffectsPed"]
    AffectsPed_caller --> GetPad
    Draw_caller["Draw"]
    Draw_caller --> GetPad
    ProcessCommands1100To1199_caller["ProcessCommands1100To1199"]
    ProcessCommands1100To1199_caller --> GetPad
    FUN_004f0008_caller["FUN_004f0008"]
    FUN_004f0008_caller --> GetPad
    FUN_004f59e4_caller["FUN_004f59e4"]
    FUN_004f59e4_caller --> GetPad
    CachePlayerControls_caller["CachePlayerControls"]
    CachePlayerControls_caller --> GetPad
    Update_caller["Update"]
    Update_caller --> GetPad
    SetSliderRange_caller["SetSliderRange"]
    SetSliderRange_caller --> GetPad
    Update_caller["Update"]
    Update_caller --> GetPad
    DoCheats_caller["DoCheats"]
    DoCheats_caller --> GetPad
    RestorePlayerStuffDuringResurrection_caller["RestorePlayerStuffDuringResurrection"]
    RestorePlayerStuffDuringResurrection_caller --> GetPad
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> GetPad
    IsTouched_caller["IsTouched"]
    IsTouched_caller --> GetPad
    GetPadFromPlayer_caller["GetPadFromPlayer"]
    GetPadFromPlayer_caller --> GetPad
    IsSwipedDown_caller["IsSwipedDown"]
    IsSwipedDown_caller --> GetPad
    SetWidgetValue2_caller["SetWidgetValue2"]
    SetWidgetValue2_caller --> GetPad
    DealWithTxdWriteError_caller["DealWithTxdWriteError"]
    DealWithTxdWriteError_caller --> GetPad
    Process_caller["Process"]
    Process_caller --> GetPad
    InputGridMenu_caller["InputGridMenu"]
    InputGridMenu_caller --> GetPad
    Reset_caller["Reset"]
    Reset_caller --> GetPad
    IsSwipedRight_caller["IsSwipedRight"]
    IsSwipedRight_caller --> GetPad
    DoBulletImpact_caller["DoBulletImpact"]
    DoBulletImpact_caller --> GetPad
    Update_caller["Update"]
    Update_caller --> GetPad
    IsItTimeForNewcam_caller["IsItTimeForNewcam"]
    IsItTimeForNewcam_caller --> GetPad
    PossiblyDropFreeFallBombForPlayer_caller["PossiblyDropFreeFallBombForPlayer"]
    PossiblyDropFreeFallBombForPlayer_caller --> GetPad
    AddExplosion_caller["AddExplosion"]
    AddExplosion_caller --> GetPad
    FireUnguidedMissile_caller["FireUnguidedMissile"]
    FireUnguidedMissile_caller --> GetPad
    Update_caller["Update"]
    Update_caller --> GetPad
    TransitionStarted_caller["TransitionStarted"]
    TransitionStarted_caller --> GetPad
    UpdateSkip_caller["UpdateSkip"]
    UpdateSkip_caller --> GetPad
    Menu_SwitchOnFromGame_caller["Menu_SwitchOnFromGame"]
    Menu_SwitchOnFromGame_caller --> GetPad
    AffectControllerStateOn_ButtonUp_caller["AffectControllerStateOn_ButtonUp"]
    AffectControllerStateOn_ButtonUp_caller --> GetPad
    ProcessCommands2400To2499_caller["ProcessCommands2400To2499"]
    ProcessCommands2400To2499_caller --> GetPad
    Process_Rocket_caller["Process_Rocket"]
    Process_Rocket_caller --> GetPad
    WorkOutEnergyFromHunger_caller["WorkOutEnergyFromHunger"]
    WorkOutEnergyFromHunger_caller --> GetPad
    GetIsMouseButtonJustUp_caller["GetIsMouseButtonJustUp"]
    GetIsMouseButtonJustUp_caller --> GetPad
    Process_1rstPersonPedOnPC_caller["Process_1rstPersonPedOnPC"]
    Process_1rstPersonPedOnPC_caller --> GetPad
    FireTruckControl_caller["FireTruckControl"]
    FireTruckControl_caller --> GetPad
    ProcessCommands500To599_caller["ProcessCommands500To599"]
    ProcessCommands500To599_caller --> GetPad
    IsDoubleTapped_caller["IsDoubleTapped"]
    IsDoubleTapped_caller --> GetPad
    ProcessControlInputs_caller["ProcessControlInputs"]
    ProcessControlInputs_caller --> GetPad
    CheckMissionPackValidMenu_caller["CheckMissionPackValidMenu"]
    CheckMissionPackValidMenu_caller --> GetPad
    DeleteCutsceneData_overlay_caller["DeleteCutsceneData_overlay"]
    DeleteCutsceneData_overlay_caller --> GetPad
    AffectControllerStateOn_ButtonDown_caller["AffectControllerStateOn_ButtonDown"]
    AffectControllerStateOn_ButtonDown_caller --> GetPad
    TankControl_caller["TankControl"]
    TankControl_caller --> GetPad
    GetCameraStickModifier_caller["GetCameraStickModifier"]
    GetCameraStickModifier_caller --> GetPad
    CamControl_caller["CamControl"]
    CamControl_caller --> GetPad
    Update_caller["Update"]
    Update_caller --> GetPad
    KillPedWithCar_caller["KillPedWithCar"]
    KillPedWithCar_caller --> GetPad
    Update_caller["Update"]
    Update_caller --> GetPad
    SetRealMoveAnim_caller["SetRealMoveAnim"]
    SetRealMoveAnim_caller --> GetPad
    ResetStuffUponResurrection_caller["ResetStuffUponResurrection"]
    ResetStuffUponResurrection_caller --> GetPad
    AffectPadFromMouse_caller["AffectPadFromMouse"]
    AffectPadFromMouse_caller --> GetPad
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> GetPad
    ProcessDummyHovercraft_caller["ProcessDummyHovercraft"]
    ProcessDummyHovercraft_caller --> GetPad
    ProcessPlayerTrainBrakes_caller["ProcessPlayerTrainBrakes"]
    ProcessPlayerTrainBrakes_caller --> GetPad
    ProcessCommands2600To2699_caller["ProcessCommands2600To2699"]
    ProcessCommands2600To2699_caller --> GetPad
    Process_FollowPed_SA_caller["Process_FollowPed_SA"]
    Process_FollowPed_SA_caller --> GetPad
    RenderEffects_caller["RenderEffects"]
    RenderEffects_caller --> GetPad
    Update_caller["Update"]
    Update_caller --> GetPad
    AffectControllerStateOn_ButtonDown_FirstAndThirdPersonOnly_caller["AffectControllerStateOn_ButtonDown_FirstAndThirdPersonOnly"]
    AffectControllerStateOn_ButtonDown_FirstAndThirdPersonOnly_caller --> GetPad
    IsTouched_caller["IsTouched"]
    IsTouched_caller --> GetPad
    SetUpIK_caller["SetUpIK"]
    SetUpIK_caller --> GetPad
    StartAnim_caller["StartAnim"]
    StartAnim_caller --> GetPad
    DebugCode_caller["DebugCode"]
    DebugCode_caller --> GetPad
    ProcessControlInputs_caller["ProcessControlInputs"]
    ProcessControlInputs_caller --> GetPad
    GetPad_callee["GetPad"]
    GetPad -->|"call"| GetPad_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `IsCutsceneSkipButtonBeingPressed` | `CCutsceneMgr` | `0x569f88` |
| `AffectsPed` | `CEventVehicleToSteal` | `0x548044` |
| `Draw` | `CWidgetRegionFlick` | `0x480e94` |
| `ProcessCommands1100To1199` | `CRunningScript` | `0x51b730` |
| `FUN_004f0008` | `—` | `0x4f0008` |
| `FUN_004f59e4` | `—` | `0x4f59e4` |
| `CachePlayerControls` | `—` | `0x467eec` |
| `Update` | `CRope` | `0x5f7d1c` |
| `SetSliderRange` | `CTouchInterface` | `0x47165c` |
| `Update` | `CTouchInterface` | `0x46fa74` |
| `DoCheats` | `CCheat` | `0x4c345c` |
| `RestorePlayerStuffDuringResurrection` | `CGameLogic` | `0x4cd21c` |
| `ControlSubTask` | `CTaskComplexGotoDoorAndOpen` | `0x73d248` |
| `IsTouched` | `CTouchInterface` | `0x46fc60` |
| `GetPadFromPlayer` | `CPlayerPed` | `0x6c1f9c` |
| `IsSwipedDown` | `CTouchInterface` | `0x470134` |
| `SetWidgetValue2` | `CTouchInterface` | `0x47139c` |
| `DealWithTxdWriteError` | `—` | `0x7f8854` |
| `Process` | `CMissionCleanup` | `0x4efc7c` |
| `InputGridMenu` | `CMenuSystem` | `0x621cc8` |
| `Reset` | `CIdleCam` | `0x5b0850` |
| `IsSwipedRight` | `CTouchInterface` | `0x46ff3c` |
| `DoBulletImpact` | `CWeapon` | `0x805c7c` |
| `Update` | `CWidgetButtonHydraulics` | `0x4749d0` |
| `IsItTimeForNewcam` | `CCamera` | `0x5b9e60` |
| `PossiblyDropFreeFallBombForPlayer` | `CVehicle` | `0x7b292c` |
| `AddExplosion` | `CExplosion` | `0x7fcfac` |
| `FireUnguidedMissile` | `CVehicle` | `0x7b2f28` |
| `Update` | `CWidgetRegionDriveHybrid` | `0x4807dc` |
| `TransitionStarted` | `CEntryExit` | `0x4cb040` |
| `UpdateSkip` | `CGameLogic` | `0x4ce948` |
| `Menu_SwitchOnFromGame` | `—` | `0x467f3c` |
| `AffectControllerStateOn_ButtonUp` | `CControllerConfigManager` | `0x5c73ac` |
| `ProcessCommands2400To2499` | `CRunningScript` | `0x507f7c` |
| `Process_Rocket` | `CCam` | `0x5a5484` |
| `WorkOutEnergyFromHunger` | `CPlayerInfo` | `0x5ef5ac` |
| `GetIsMouseButtonJustUp` | `CControllerConfigManager` | `0x5c7a58` |
| `Process_1rstPersonPedOnPC` | `CCam` | `0x5aa960` |
| `FireTruckControl` | `CAutomobile` | `0x7f05a8` |
| `ProcessCommands500To599` | `CRunningScript` | `0x50f46c` |
| `IsDoubleTapped` | `CTouchInterface` | `0x471120` |
| `ProcessControlInputs` | `CAutomobile` | `0x77ccfc` |
| `CheckMissionPackValidMenu` | `CMenuManager` | `0x61bd88` |
| `DeleteCutsceneData_overlay` | `CCutsceneMgr` | `0x64fcf8` |
| `AffectControllerStateOn_ButtonDown` | `CControllerConfigManager` | `0x5c6720` |
| `TankControl` | `CAutomobile` | `0x776588` |
| `GetCameraStickModifier` | `CTaskComplexEnterCar` | `0x6fd968` |
| `CamControl` | `CCamera` | `0x5b4c48` |
| `Update` | `CWeather` | `0x7f0bd8` |
| `KillPedWithCar` | `CPed` | `0x6a6194` |
| `Update` | `CPedToPlayerConversations` | `0x4c6c88` |
| `SetRealMoveAnim` | `CPlayerPed` | `0x6c1170` |
| `ResetStuffUponResurrection` | `CGameLogic` | `0x4ccfbc` |
| `AffectPadFromMouse` | `CControllerConfigManager` | `0x5c7704` |
| `ProcessPed` | `CTaskSimpleGoToPoint` | `0x731b4c` |
| `ProcessDummyHovercraft` | `CAEVehicleAudioEntity` | `0x5966f8` |
| `ProcessPlayerTrainBrakes` | `CAEVehicleAudioEntity` | `0x58c284` |
| `ProcessCommands2600To2699` | `CRunningScript` | `0x50bd74` |
| `Process_FollowPed_SA` | `CCam` | `0x5a22b8` |
| `RenderEffects` | `—` | `0x5d88a8` |
| `Update` | `CEntryExitManager` | `0x4ca290` |
| `AffectControllerStateOn_ButtonDown_FirstAndThirdPersonOnly` | `CControllerConfigManager` | `0x5c6dbc` |
| `IsTouched` | `CWidgetRegionDriveHybrid` | `0x480a84` |
| `SetUpIK` | `CTaskComplexAvoidEntity` | `0x738f88` |
| `StartAnim` | `CTaskSimpleCarCloseDoorFromOutside` | `0x70f740` |
| `DebugCode` | `CBoat` | `0x78dc38` |
| `ProcessControlInputs` | `CHeli` | `0x794624` |
| `UserInput` | `CMenuManager` | `0x6185c8` |
| `DoFixedMachineGuns` | `CVehicle` | `0x808394` |
| `IsSwipedLeft` | `CTouchInterface` | `0x46fe94` |
| `ProcessCommands2300To2399` | `CRunningScript` | `0x5065f0` |
| `AffectPadFromKeyBoard` | `CControllerConfigManager` | `0x5c74f8` |
| `SetUpSkip` | `CGameLogic` | `0x4cf228` |
| `RestorePlayerControls` | `—` | `0x467f10` |
| `Update` | `CPickups` | `0x4e4308` |
| `FirePlaneGuns` | `CVehicle` | `0x7b2550` |
| `ProcessControl` | `CAutomobile` | `0x77459c` |
| `ReInitGameObjectVariables` | `CGame` | `0x5d5cf0` |
| `LoadCutsceneData_preload` | `CCutsceneMgr` | `0x64e744` |
| `DrawAfterFade` | `CHud` | `0x61f9b0` |
| `PadHandler` | `—` | `0x809d5c` |
| `ProcessBikeWheel` | `CVehicle` | `0x7a6fa4` |
| `Process_FollowCar_SA` | `CCam` | `0x59fd38` |
| `Process_Cam_TwoPlayer_InCarAndShooting` | `CCam` | `0x5a9330` |
| `GetWidgetValue` | `CTouchInterface` | `0x471218` |
| `Update` | `CPickup` | `0x4e4ab4` |
| `OS_ApplicationEvent` | `—` | `0x80afec` |
| `ProcessDummyTrainEngine` | `CAEVehicleAudioEntity` | `0x58bfcc` |
| `CapturePad` | `—` | `0x80b2cc` |
| `ProcessAI` | `CBmx` | `0x78ab64` |
| `ProcessCommands1900To1999` | `CRunningScript` | `0x4fc33c` |
| `ClearSkip` | `CGameLogic` | `0x4cf1a8` |
| `Update` | `CWidgetRegionMove` | `0x481f08` |
| `ProcessCheatMenu` | `CCheat` | `0x4c4638` |
| `ProcessControl` | `CBike` | `0x782bc8` |
| `CheckForStationRetune` | `CAERadioTrackManager` | `0x57c960` |
| `VehicleDamage` | `CAutomobile` | `0x771888` |
| `ProcessControlInputs` | `CBoat` | `0x78dac0` |
| `ProcessControlInputs` | `CQuadBike` | `0x79e2c0` |
| `Init` | `CCam` | `0x5b06a4` |
| `Update` | `CGameLogic` | `0x4cd630` |
| `Process` | `CPlayerInfo` | `0x5ed8b0` |
| `WorkOutHeadingForMovingFirstPerson` | `CPed` | `0x697a3c` |
| `Process_AimWeapon` | `CCam` | `0x5a5b04` |
| `FireM16_1stPerson` | `CWeapon` | `0x802e54` |
| `TransitionFinished` | `CEntryExit` | `0x4ca600` |
| `CheckRedefineControlInput` | `CMenuManager` | `0x61b8d4` |
| `PhonePutDownCB` | `—` | `0x4e36a0` |
| `Process_1stPerson` | `CCam` | `0x5a8118` |
| `ProcessControl` | `CPlayerPed` | `0x6c2088` |
| `SetPlayerPadJolt` | `CTaskSimpleKillPedWithCar` | `0x71c640` |
| `Update` | `CConversationForPed` | `0x4c5770` |
| `Process_M16_1stPerson` | `CCam` | `0x5a3ea8` |
| `MakeTyresMuddySectorList` | `CPed` | `0x77e8f4` |
| `ProcessCommands2000To2099` | `CRunningScript` | `0x4ffdfc` |
| `ProcessControl` | `CHeli` | `0x793978` |
| `IsHeldDown` | `CTouchInterface` | `0x47008c` |
| `SetUpIK` | `CTaskSimpleAchieveHeading` | `0x7321a4` |
| `ProcessControl` | `CTrain` | `0x7a0a20` |
| `SetWidgetValue` | `CTouchInterface` | `0x471320` |
| `GetIsMouseButtonDown` | `CControllerConfigManager` | `0x5c77b4` |
| `RedefineScreenUserInput` | `CMenuManager` | `0x618e10` |
| `AdditionalOptionInput` | `CMenuManager` | `0x617d00` |
| `ProcessAI` | `CBike` | `0x7856b4` |
| `ProcessAI` | `CAutomobile` | `0x778274` |
| `GetCamDirectlyBehind` | `CCamera` | `0x59fcb8` |
| `SetWidgetValue3` | `CTouchInterface` | `0x471420` |
| `CreateFirstSubTask` | `CTaskComplexReactToAttack` | `0x6e2d78` |
| `GetIsMouseButtonUp` | `CControllerConfigManager` | `0x5c78e4` |
| `HandleCheatMenu` | `CCheat` | `0x4c4254` |
| `ProcessCommands900To999` | `CRunningScript` | `0x513ef8` |
| `Update` | `CGarage` | `0x4d4288` |
| `ProcessIdleCamTicker` | `CIdleCam` | `0x5b19c8` |
| `ControlButtonSprint` | `CPlayerPed` | `0x6c86b8` |
| `StartAnim` | `CTaskSimpleGetUp` | `0x743bb0` |
| `HandleMeleeTargeting` | `CPlayerPed` | `0x6c6be0` |
| `CreateNextSubTask` | `CTaskComplexGotoDoorAndOpen` | `0x73d10c` |
| `Process` | `CIdleCam` | `0x5b1930` |
| `UpdateJoyInConfigMenus_ButtonUp` | `CControllerConfigManager` | `0x5c7274` |
| `InputStandardMenu` | `CMenuSystem` | `0x621928` |
| `FireHeatSeakingMissile` | `CVehicle` | `0x7b2bf8` |
| `Process_FollowPedWithMouse` | `CCam` | `0x5a1894` |
| `Process_Cam_TwoPlayer` | `CCam` | `0x5a8b18` |
| `Process_Editor` | `CCam` | `0x5aa410` |
| `Update` | `MobileMenu` | `0x456a7c` |
| `ControlSubTask` | `CTaskComplexProstituteSolicit` | `0x730424` |
| `CreateFirstSubTask` | `CTaskComplexGotoDoorAndOpen` | `0x73ce84` |
| `Update` | `CWidgetList` | `0x4799f4` |
| `IsReleased` | `CTouchInterface` | `0x46fd1c` |
| `CheckFrontEndLeftInput` | `CMenuManager` | `0x617c58` |
| `CheckFrontEndDownInput` | `CMenuManager` | `0x617c04` |
| `Init3` | `CGame` | `0x65f7f4` |
| `UpdateJoyInConfigMenus_ButtonDown` | `CControllerConfigManager` | `0x5c65a8` |
| `CheckFrontEndRightInput` | `CMenuManager` | `0x617cac` |
| `SetUpIK` | `CTaskSimpleGoTo` | `0x731794` |
| `FireSniper` | `CWeapon` | `0x802b20` |
| `RotCamIfInFrontCar` | `CCam` | `0x5b42f8` |
| `CheckFrontEndUpInput` | `CMenuManager` | `0x617bb0` |
| `Fire` | `CWeapon` | `0x800c64` |
| `ProcessCommands200To299` | `CRunningScript` | `0x4f62f8` |
| `_GLOBAL__sub_I_Camera.cpp` | `—` | `0x3348d4` |
| `GetCurrentCameraPad` | `—` | `0x59eea0` |
| `SetUpIK` | `CTaskComplexAvoidOtherPedWhileWandering` | `0x73878c` |
| `ProcessCommands2100To2199` | `CRunningScript` | `0x501dc4` |
| `DoesPlayerWantNewWeapon` | `CPlayerPed` | `0x6c4204` |
| `Draw` | `CHud` | `0x61f6f0` |
| `ProcessControlInputs` | `CBike` | `0x787214` |
| `ProcessControlInputs` | `CPlane` | `0x799628` |
| `IsSwipedUp` | `CTouchInterface` | `0x46ffe4` |
| `Update` | `CPhoneInfo` | `0x4e38b8` |
| `DoGameState` | `—` | `0x80a208` |
| `Menu_SwitchOffToGame` | `—` | `0x4682f0` |
| `ProcessControl` | `CPlane` | `0x7993b8` |
| `GetWidgetValue2` | `CTouchInterface` | `0x471284` |
| `ProcessCommands1000To1099` | `CRunningScript` | `0x51a780` |
| `DrawBackground` | `CMenuManager` | `0x61417c` |
| `DoFadeScrewUpCheck` | `CMissionCleanup` | `0x4f08d8` |
| `Process` | `CCam` | `0x59eebc` |
| `GetPadState` | `CRunningScript` | `0x5198ec` |
| `ProcessCommands300To399` | `CRunningScript` | `0x50d7c0` |
| `ProcessCommands2500To2599` | `CRunningScript` | `0x509fa8` |
| `GetPlaneWeaponFiringStatus` | `CVehicle` | `0x7b2148` |
| `IsPinchZooming` | `CTouchInterface` | `0x46fdd8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetPad` | `CPad` | `0x5db628` | `0x32fa2c` | No | No |  |

## Reference Graph

**Incoming:** 467 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4f5a10` | FUN_004f59e4 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f0150` | FUN_004f0008 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f0160` | FUN_004f0008 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f016c` | FUN_004f0008 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f0178` | FUN_004f0008 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f0184` | FUN_004f0008 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f0190` | FUN_004f0008 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f019c` | FUN_004f0008 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f01a8` | FUN_004f0008 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f01b4` | FUN_004f0008 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61893c` | CMenuManager::UserInput | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x618950` | CMenuManager::UserInput | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61896c` | CMenuManager::UserInput | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61898c` | CMenuManager::UserInput | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6189ec` | CMenuManager::UserInput | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x618a18` | CMenuManager::UserInput | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x618a68` | CMenuManager::UserInput | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x618a80` | CMenuManager::UserInput | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x618a90` | CMenuManager::UserInput | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x618b18` | CMenuManager::UserInput | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x618b30` | CMenuManager::UserInput | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x618c08` | CMenuManager::UserInput | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x618c10` | CMenuManager::UserInput | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x618c24` | CMenuManager::UserInput | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x618c3c` | CMenuManager::UserInput | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x618c44` | CMenuManager::UserInput | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x618c5c` | CMenuManager::UserInput | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x618ce0` | CMenuManager::UserInput | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x618d10` | CMenuManager::UserInput | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x618db0` | CMenuManager::UserInput | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x618dc8` | CMenuManager::UserInput | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x618de0` | CMenuManager::UserInput | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x618df8` | CMenuManager::UserInput | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x618e88` | CMenuManager::RedefineScreenUserInput | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x618ea8` | CMenuManager::RedefineScreenUserInput | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x618f54` | CMenuManager::RedefineScreenUserInput | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x618f6c` | CMenuManager::RedefineScreenUserInput | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x618f84` | CMenuManager::RedefineScreenUserInput | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x619018` | CMenuManager::RedefineScreenUserInput | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x619030` | CMenuManager::RedefineScreenUserInput | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x619078` | CMenuManager::RedefineScreenUserInput | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x619098` | CMenuManager::RedefineScreenUserInput | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6190b0` | CMenuManager::RedefineScreenUserInput | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6190ec` | CMenuManager::RedefineScreenUserInput | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c15d4` | CPlayerPed::SetRealMoveAnim | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c1670` | CPlayerPed::SetRealMoveAnim | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c1a60` | CPlayerPed::SetRealMoveAnim | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c1ad0` | CPlayerPed::SetRealMoveAnim | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c1bf8` | CPlayerPed::SetRealMoveAnim | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c1c0c` | CPlayerPed::SetRealMoveAnim | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x334a00` | _GLOBAL__sub_I_Camera.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x456e8c` | MobileMenu::Update | MobileMenu | UNCONDITIONAL_CALL | Yes | Yes |
| `0x467ef8` | CachePlayerControls | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x467f28` | RestorePlayerControls | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x467f70` | Menu_SwitchOnFromGame | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x467f84` | Menu_SwitchOnFromGame | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x467f94` | Menu_SwitchOnFromGame | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x467fa8` | Menu_SwitchOnFromGame | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x467fb4` | Menu_SwitchOnFromGame | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x468338` | Menu_SwitchOffToGame | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x468350` | Menu_SwitchOffToGame | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46835c` | Menu_SwitchOffToGame | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x468374` | Menu_SwitchOffToGame | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x468380` | Menu_SwitchOffToGame | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46838c` | Menu_SwitchOffToGame | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4683a0` | Menu_SwitchOffToGame | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46fa88` | CTouchInterface::Update | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46fc94` | CTouchInterface::IsTouched | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46fd50` | CTouchInterface::IsReleased | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46fe0c` | CTouchInterface::IsPinchZooming | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46fec0` | CTouchInterface::IsSwipedLeft | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46ff68` | CTouchInterface::IsSwipedRight | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x470010` | CTouchInterface::IsSwipedUp | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4700b8` | CTouchInterface::IsHeldDown | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x470160` | CTouchInterface::IsSwipedDown | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x471154` | CTouchInterface::IsDoubleTapped | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47123c` | CTouchInterface::GetWidgetValue | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4712bc` | CTouchInterface::GetWidgetValue2 | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47134c` | CTouchInterface::SetWidgetValue | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4713cc` | CTouchInterface::SetWidgetValue2 | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x471458` | CTouchInterface::SetWidgetValue3 | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47168c` | CTouchInterface::SetSliderRange | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x474a2c` | CWidgetButtonHydraulics::Update | CWidgetButtonHydraulics | UNCONDITIONAL_CALL | Yes | Yes |
| `0x479d90` | CWidgetList::Update | CWidgetList | UNCONDITIONAL_CALL | Yes | Yes |
| `0x479dac` | CWidgetList::Update | CWidgetList | UNCONDITIONAL_CALL | Yes | Yes |
| `0x479de4` | CWidgetList::Update | CWidgetList | UNCONDITIONAL_CALL | Yes | Yes |
| `0x479e24` | CWidgetList::Update | CWidgetList | UNCONDITIONAL_CALL | Yes | Yes |
| `0x479e3c` | CWidgetList::Update | CWidgetList | UNCONDITIONAL_CALL | Yes | Yes |
| `0x479e7c` | CWidgetList::Update | CWidgetList | UNCONDITIONAL_CALL | Yes | Yes |
| `0x479f88` | CWidgetList::Update | CWidgetList | UNCONDITIONAL_CALL | Yes | Yes |
| `0x479fa0` | CWidgetList::Update | CWidgetList | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48093c` | CWidgetRegionDriveHybrid::Update | CWidgetRegionDriveHybrid | UNCONDITIONAL_CALL | Yes | Yes |
| `0x480aa8` | CWidgetRegionDriveHybrid::IsTouched | CWidgetRegionDriveHybrid | UNCONDITIONAL_CALL | Yes | Yes |
| `0x480ab8` | CWidgetRegionDriveHybrid::IsTouched | CWidgetRegionDriveHybrid | UNCONDITIONAL_CALL | Yes | Yes |
| `0x480eb0` | CWidgetRegionFlick::Draw | CWidgetRegionFlick | UNCONDITIONAL_CALL | Yes | Yes |
| `0x481f28` | CWidgetRegionMove::Update | CWidgetRegionMove | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c3470` | CCheat::DoCheats | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c426c` | CCheat::HandleCheatMenu | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c427c` | CCheat::HandleCheatMenu | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c4670` | CCheat::ProcessCheatMenu | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c581c` | CConversationForPed::Update | CConversationForPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c582c` | CConversationForPed::Update | CConversationForPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c5880` | CConversationForPed::Update | CConversationForPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c5abc` | CConversationForPed::Update | CConversationForPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ca2cc` | CEntryExitManager::Update | CEntryExitManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4caa04` | CEntryExit::TransitionFinished | CEntryExit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4cb33c` | CEntryExit::TransitionStarted | CEntryExit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4cd0c4` | CGameLogic::ResetStuffUponResurrection | CGameLogic | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4cd0f4` | CGameLogic::ResetStuffUponResurrection | CGameLogic | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4cd28c` | CGameLogic::RestorePlayerStuffDuringResurrection | CGameLogic | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4cdf94` | CGameLogic::Update | CGameLogic | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4cdfcc` | CGameLogic::Update | CGameLogic | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ce234` | CGameLogic::Update | CGameLogic | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ce26c` | CGameLogic::Update | CGameLogic | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ce504` | CGameLogic::Update | CGameLogic | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ce544` | CGameLogic::Update | CGameLogic | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4cf208` | CGameLogic::ClearSkip | CGameLogic | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4cf2a8` | CGameLogic::SetUpSkip | CGameLogic | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e36cc` | PhonePutDownCB | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e39c8` | CPhoneInfo::Update | CPhoneInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e3bd4` | CPhoneInfo::Update | CPhoneInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e4440` | CPickups::Update | CPickups | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e4494` | CPickups::Update | CPickups | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e571c` | CPickup::Update | CPickup | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e6348` | CPickup::Update | CPickup | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4efce0` | CMissionCleanup::Process | CMissionCleanup | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f0924` | CMissionCleanup::DoFadeScrewUpCheck | CMissionCleanup | UNCONDITIONAL_CALL | Yes | Yes |
| `0x519914` | CRunningScript::GetPadState | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x548110` | CEventVehicleToSteal::AffectsPed | CEventVehicleToSteal | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56a010` | CCutsceneMgr::IsCutsceneSkipButtonBeingPressed | CCutsceneMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56a028` | CCutsceneMgr::IsCutsceneSkipButtonBeingPressed | CCutsceneMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56a048` | CCutsceneMgr::IsCutsceneSkipButtonBeingPressed | CCutsceneMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56a090` | CCutsceneMgr::IsCutsceneSkipButtonBeingPressed | CCutsceneMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57cbc4` | CAERadioTrackManager::CheckForStationRetune | CAERadioTrackManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57cbf4` | CAERadioTrackManager::CheckForStationRetune | CAERadioTrackManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x596720` | CAEVehicleAudioEntity::ProcessDummyHovercraft | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58bff8` | CAEVehicleAudioEntity::ProcessDummyTrainEngine | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58c2ac` | CAEVehicleAudioEntity::ProcessPlayerTrainBrakes | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59f234` | CCam::Process | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59f460` | CCam::Process | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59f478` | CCam::Process | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59f5c4` | CCam::Process | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59f600` | CCam::Process | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59f61c` | CCam::Process | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59f670` | CCam::Process | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59f6ac` | CCam::Process | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59fd14` | CCamera::GetCamDirectlyBehind | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59fd9c` | CCam::Process_FollowCar_SA | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59fdfc` | CCam::Process_FollowCar_SA | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a0308` | CCam::Process_FollowCar_SA | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a0c74` | CCam::Process_FollowCar_SA | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a0ebc` | CCam::Process_FollowCar_SA | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a1280` | CCam::Process_FollowCar_SA | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a1904` | CCam::Process_FollowPedWithMouse | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a196c` | CCam::Process_FollowPedWithMouse | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a197c` | CCam::Process_FollowPedWithMouse | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a19a0` | CCam::Process_FollowPedWithMouse | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a19b4` | CCam::Process_FollowPedWithMouse | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a19c8` | CCam::Process_FollowPedWithMouse | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a1aec` | CCam::Process_FollowPedWithMouse | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a1c70` | CCam::Process_FollowPedWithMouse | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a2318` | CCam::Process_FollowPed_SA | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a2334` | CCam::Process_FollowPed_SA | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a2688` | CCam::Process_FollowPed_SA | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a295c` | CCam::Process_FollowPed_SA | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a3e50` | CCam::Process_FollowPed_SA | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a3e94` | CCam::Process_FollowPed_SA | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a4004` | CCam::Process_M16_1stPerson | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a4028` | CCam::Process_M16_1stPerson | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a4044` | CCam::Process_M16_1stPerson | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a4080` | CCam::Process_M16_1stPerson | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a4090` | CCam::Process_M16_1stPerson | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a4190` | CCam::Process_M16_1stPerson | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a41ac` | CCam::Process_M16_1stPerson | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a41cc` | CCam::Process_M16_1stPerson | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a4300` | CCam::Process_M16_1stPerson | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a460c` | CCam::Process_M16_1stPerson | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a4d10` | CCam::Process_M16_1stPerson | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a5708` | CCam::Process_Rocket | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a6348` | CCam::Process_AimWeapon | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a646c` | CCam::Process_AimWeapon | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a648c` | CCam::Process_AimWeapon | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a64a8` | CCam::Process_AimWeapon | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a6880` | CCam::Process_AimWeapon | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a69e4` | CCam::Process_AimWeapon | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a6ad0` | CCam::Process_AimWeapon | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a8220` | CCam::Process_1stPerson | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a8230` | CCam::Process_1stPerson | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a8ffc` | CCam::Process_Cam_TwoPlayer | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a902c` | CCam::Process_Cam_TwoPlayer | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a93e0` | CCam::Process_Cam_TwoPlayer_InCarAndShooting | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a9da4` | CCam::Process_Cam_TwoPlayer_InCarAndShooting | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b4464` | CCam::RotCamIfInFrontCar | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b4480` | CCam::RotCamIfInFrontCar | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b44a4` | CCam::RotCamIfInFrontCar | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b44c0` | CCam::RotCamIfInFrontCar | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b4530` | CCam::RotCamIfInFrontCar | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b4598` | CCam::RotCamIfInFrontCar | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b46dc` | CCam::RotCamIfInFrontCar | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5aa4a4` | CCam::Process_Editor | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5aa4b0` | CCam::Process_Editor | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5aa59c` | CCam::Process_Editor | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5aa5c4` | CCam::Process_Editor | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5aa694` | CCam::Process_Editor | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5aa810` | CCam::Process_Editor | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5aac6c` | CCam::Process_1rstPersonPedOnPC | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5aac98` | CCam::Process_1rstPersonPedOnPC | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5aacb0` | CCam::Process_1rstPersonPedOnPC | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ab060` | CCam::Process_1rstPersonPedOnPC | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ab070` | CCam::Process_1rstPersonPedOnPC | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b072c` | CCam::Init | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b08c8` | CIdleCam::Reset | CIdleCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b1958` | CIdleCam::Process | CIdleCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b19a8` | CIdleCam::Process | CIdleCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b19f0` | CIdleCam::ProcessIdleCamTicker | CIdleCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b1a40` | CIdleCam::ProcessIdleCamTicker | CIdleCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b4d34` | CCamera::CamControl | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b4d5c` | CCamera::CamControl | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b53b0` | CCamera::CamControl | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b5a50` | CCamera::CamControl | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b63fc` | CCamera::CamControl | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b6660` | CCamera::CamControl | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b6680` | CCamera::CamControl | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b6870` | CCamera::CamControl | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b6948` | CCamera::CamControl | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b7548` | CCamera::CamControl | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b9edc` | CCamera::IsItTimeForNewcam | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c65c4` | CControllerConfigManager::UpdateJoyInConfigMenus_ButtonDown | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c6780` | CControllerConfigManager::AffectControllerStateOn_ButtonDown | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c681c` | CControllerConfigManager::AffectControllerStateOn_ButtonDown | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c683c` | CControllerConfigManager::AffectControllerStateOn_ButtonDown | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c6850` | CControllerConfigManager::AffectControllerStateOn_ButtonDown | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c6de0` | CControllerConfigManager::AffectControllerStateOn_ButtonDown_FirstAndThirdPersonOnly | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c7290` | CControllerConfigManager::UpdateJoyInConfigMenus_ButtonUp | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c7420` | CControllerConfigManager::AffectControllerStateOn_ButtonUp | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c7434` | CControllerConfigManager::AffectControllerStateOn_ButtonUp | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c7448` | CControllerConfigManager::AffectControllerStateOn_ButtonUp | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c7464` | CControllerConfigManager::AffectControllerStateOn_ButtonUp | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c7608` | CControllerConfigManager::AffectPadFromKeyBoard | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c761c` | CControllerConfigManager::AffectPadFromKeyBoard | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c765c` | CControllerConfigManager::AffectPadFromKeyBoard | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c7670` | CControllerConfigManager::AffectPadFromKeyBoard | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c7750` | CControllerConfigManager::AffectPadFromMouse | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c7760` | CControllerConfigManager::AffectPadFromMouse | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d5ec4` | CGame::ReInitGameObjectVariables | CGame | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d5ed8` | CGame::ReInitGameObjectVariables | CGame | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d8960` | RenderEffects | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ed8e8` | CPlayerInfo::Process | CPlayerInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ee0b8` | CPlayerInfo::Process | CPlayerInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ef11c` | CPlayerInfo::Process | CPlayerInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ef61c` | CPlayerInfo::WorkOutEnergyFromHunger | CPlayerInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ef6fc` | CPlayerInfo::WorkOutEnergyFromHunger | CPlayerInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f8098` | CRope::Update | CRope | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f81ac` | CRope::Update | CRope | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f82c8` | CRope::Update | CRope | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f87a0` | CRope::Update | CRope | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61446c` | CMenuManager::DrawBackground | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x617bbc` | CMenuManager::CheckFrontEndUpInput | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x617bd8` | CMenuManager::CheckFrontEndUpInput | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x617c10` | CMenuManager::CheckFrontEndDownInput | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x617c2c` | CMenuManager::CheckFrontEndDownInput | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x617c64` | CMenuManager::CheckFrontEndLeftInput | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x617c80` | CMenuManager::CheckFrontEndLeftInput | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x617cb8` | CMenuManager::CheckFrontEndRightInput | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x617cd4` | CMenuManager::CheckFrontEndRightInput | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x617d2c` | CMenuManager::AdditionalOptionInput | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x617d74` | CMenuManager::AdditionalOptionInput | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x617d8c` | CMenuManager::AdditionalOptionInput | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x617dbc` | CMenuManager::AdditionalOptionInput | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61b950` | CMenuManager::CheckRedefineControlInput | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61b978` | CMenuManager::CheckRedefineControlInput | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61b998` | CMenuManager::CheckRedefineControlInput | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61b9b8` | CMenuManager::CheckRedefineControlInput | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61b9d8` | CMenuManager::CheckRedefineControlInput | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61b9f8` | CMenuManager::CheckRedefineControlInput | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61ba18` | CMenuManager::CheckRedefineControlInput | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61be98` | CMenuManager::CheckMissionPackValidMenu | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61bea8` | CMenuManager::CheckMissionPackValidMenu | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61f88c` | CHud::Draw | CHud | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61f898` | CHud::Draw | CHud | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61fb08` | CHud::DrawAfterFade | CHud | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61fb2c` | CHud::DrawAfterFade | CHud | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6219b0` | CMenuSystem::InputStandardMenu | CMenuSystem | UNCONDITIONAL_CALL | Yes | Yes |
| `0x621a04` | CMenuSystem::InputStandardMenu | CMenuSystem | UNCONDITIONAL_CALL | Yes | Yes |
| `0x621ce0` | CMenuSystem::InputGridMenu | CMenuSystem | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64e9e4` | CCutsceneMgr::LoadCutsceneData_preload | CCutsceneMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64ff84` | CCutsceneMgr::DeleteCutsceneData_overlay | CCutsceneMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65002c` | CCutsceneMgr::DeleteCutsceneData_overlay | CCutsceneMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65f820` | CGame::Init3 | CGame | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65f834` | CGame::Init3 | CGame | UNCONDITIONAL_CALL | Yes | Yes |
| `0x697a6c` | CPed::WorkOutHeadingForMovingFirstPerson | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x697a7c` | CPed::WorkOutHeadingForMovingFirstPerson | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a6448` | CPed::KillPedWithCar | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c20b8` | CPlayerPed::ProcessControl | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c20e4` | CPlayerPed::ProcessControl | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c2208` | CPlayerPed::ProcessControl | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c4240` | CPlayerPed::DoesPlayerWantNewWeapon | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c6bf4` | CPlayerPed::HandleMeleeTargeting | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c6c60` | CPlayerPed::HandleMeleeTargeting | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c8700` | CPlayerPed::ControlButtonSprint | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e2db0` | CTaskComplexReactToAttack::CreateFirstSubTask | CTaskComplexReactToAttack | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fd9c0` | CTaskComplexEnterCar::GetCameraStickModifier | CTaskComplexEnterCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fd9d8` | CTaskComplexEnterCar::GetCameraStickModifier | CTaskComplexEnterCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70f834` | CTaskSimpleCarCloseDoorFromOutside::StartAnim | CTaskSimpleCarCloseDoorFromOutside | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71c708` | CTaskSimpleKillPedWithCar::SetPlayerPadJolt | CTaskSimpleKillPedWithCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x730c2c` | CTaskComplexProstituteSolicit::ControlSubTask | CTaskComplexProstituteSolicit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7317b4` | CTaskSimpleGoTo::SetUpIK | CTaskSimpleGoTo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x731dc4` | CTaskSimpleGoToPoint::ProcessPed | CTaskSimpleGoToPoint | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7321cc` | CTaskSimpleAchieveHeading::SetUpIK | CTaskSimpleAchieveHeading | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7387ac` | CTaskComplexAvoidOtherPedWhileWandering::SetUpIK | CTaskComplexAvoidOtherPedWhileWandering | UNCONDITIONAL_CALL | Yes | Yes |
| `0x738fa8` | CTaskComplexAvoidEntity::SetUpIK | CTaskComplexAvoidEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73ceac` | CTaskComplexGotoDoorAndOpen::CreateFirstSubTask | CTaskComplexGotoDoorAndOpen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73d218` | CTaskComplexGotoDoorAndOpen::CreateNextSubTask | CTaskComplexGotoDoorAndOpen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73d2e8` | CTaskComplexGotoDoorAndOpen::ControlSubTask | CTaskComplexGotoDoorAndOpen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x743d90` | CTaskSimpleGetUp::StartAnim | CTaskSimpleGetUp | UNCONDITIONAL_CALL | Yes | Yes |
| `0x771d00` | CAutomobile::VehicleDamage | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x774dc8` | CAutomobile::ProcessControl | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x774ea8` | CAutomobile::ProcessControl | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x775d28` | CAutomobile::ProcessControl | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7765c8` | CAutomobile::TankControl | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77cd5c` | CAutomobile::ProcessControlInputs | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77cdd0` | CAutomobile::ProcessControlInputs | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77cdfc` | CAutomobile::ProcessControlInputs | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77ce6c` | CAutomobile::ProcessControlInputs | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77ce7c` | CAutomobile::ProcessControlInputs | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77cef4` | CAutomobile::ProcessControlInputs | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77cf00` | CAutomobile::ProcessControlInputs | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77cf8c` | CAutomobile::ProcessControlInputs | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77cfa4` | CAutomobile::ProcessControlInputs | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77cfbc` | CAutomobile::ProcessControlInputs | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77cfdc` | CAutomobile::ProcessControlInputs | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77d158` | CAutomobile::ProcessControlInputs | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77d17c` | CAutomobile::ProcessControlInputs | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77ec7c` | CPed::MakeTyresMuddySectorList | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77ee44` | CPed::MakeTyresMuddySectorList | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7850ac` | CBike::ProcessControl | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7873b0` | CBike::ProcessControlInputs | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7873c8` | CBike::ProcessControlInputs | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7873f0` | CBike::ProcessControlInputs | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x787438` | CBike::ProcessControlInputs | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x787498` | CBike::ProcessControlInputs | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7874a8` | CBike::ProcessControlInputs | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7874dc` | CBike::ProcessControlInputs | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7874f4` | CBike::ProcessControlInputs | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x787518` | CBike::ProcessControlInputs | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x787534` | CBike::ProcessControlInputs | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x787640` | CBike::ProcessControlInputs | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78daec` | CBoat::ProcessControlInputs | CBoat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78db7c` | CBoat::ProcessControlInputs | CBoat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78db98` | CBoat::ProcessControlInputs | CBoat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78dc60` | CBoat::DebugCode | CBoat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78dc7c` | CBoat::DebugCode | CBoat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7939dc` | CHeli::ProcessControl | CHeli | UNCONDITIONAL_CALL | Yes | Yes |
| `0x794648` | CHeli::ProcessControlInputs | CHeli | UNCONDITIONAL_CALL | Yes | Yes |
| `0x799410` | CPlane::ProcessControl | CPlane | UNCONDITIONAL_CALL | Yes | Yes |
| `0x799674` | CPlane::ProcessControlInputs | CPlane | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79968c` | CPlane::ProcessControlInputs | CPlane | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7996a8` | CPlane::ProcessControlInputs | CPlane | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7996c8` | CPlane::ProcessControlInputs | CPlane | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79981c` | CPlane::ProcessControlInputs | CPlane | UNCONDITIONAL_CALL | Yes | Yes |
| `0x799860` | CPlane::ProcessControlInputs | CPlane | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79990c` | CPlane::ProcessControlInputs | CPlane | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7999ac` | CPlane::ProcessControlInputs | CPlane | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7999bc` | CPlane::ProcessControlInputs | CPlane | UNCONDITIONAL_CALL | Yes | Yes |
| `0x799a3c` | CPlane::ProcessControlInputs | CPlane | UNCONDITIONAL_CALL | Yes | Yes |
| `0x799bb8` | CPlane::ProcessControlInputs | CPlane | UNCONDITIONAL_CALL | Yes | Yes |
| `0x799c24` | CPlane::ProcessControlInputs | CPlane | UNCONDITIONAL_CALL | Yes | Yes |
| `0x799d38` | CPlane::ProcessControlInputs | CPlane | UNCONDITIONAL_CALL | Yes | Yes |
| `0x799d4c` | CPlane::ProcessControlInputs | CPlane | UNCONDITIONAL_CALL | Yes | Yes |
| `0x799da8` | CPlane::ProcessControlInputs | CPlane | UNCONDITIONAL_CALL | Yes | Yes |
| `0x799dc0` | CPlane::ProcessControlInputs | CPlane | UNCONDITIONAL_CALL | Yes | Yes |
| `0x799de8` | CPlane::ProcessControlInputs | CPlane | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79e2e0` | CQuadBike::ProcessControlInputs | CQuadBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79e358` | CQuadBike::ProcessControlInputs | CQuadBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a0d3c` | CTrain::ProcessControl | CTrain | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a1414` | CTrain::ProcessControl | CTrain | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a71dc` | CVehicle::ProcessBikeWheel | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b216c` | CVehicle::GetPlaneWeaponFiringStatus | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b28a4` | CVehicle::FirePlaneGuns | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b2bb4` | CVehicle::PossiblyDropFreeFallBombForPlayer | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b2ee0` | CVehicle::FireHeatSeakingMissile | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b337c` | CVehicle::FireUnguidedMissile | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f0944` | CAutomobile::FireTruckControl | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f103c` | CWeather::Update | CWeather | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f88c4` | DealWithTxdWriteError | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7fdbbc` | CExplosion::AddExplosion | CExplosion | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7fdbe0` | CExplosion::AddExplosion | CExplosion | UNCONDITIONAL_CALL | Yes | Yes |
| `0x801474` | CWeapon::Fire | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8067e4` | CWeapon::DoBulletImpact | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x802c7c` | CWeapon::FireSniper | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x803234` | CWeapon::FireM16_1stPerson | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8083cc` | CVehicle::DoFixedMachineGuns | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8083e8` | CVehicle::DoFixedMachineGuns | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x809d84` | PadHandler | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x809fbc` | PadHandler | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80b6f8` | CapturePad | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59eeb4` | GetCurrentCameraPad | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c1fb0` | CPlayerPed::GetPadFromPlayer | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c1fb8` | CPlayerPed::GetPadFromPlayer | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78b378` | CBmx::ProcessAI | CBmx | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50dab0` | CRunningScript::ProcessCommands300To399 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50fa2c` | CRunningScript::ProcessCommands500To599 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c7910` | CControllerConfigManager::GetIsMouseButtonUp | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c7934` | CControllerConfigManager::GetIsMouseButtonUp | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c7958` | CControllerConfigManager::GetIsMouseButtonUp | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c797c` | CControllerConfigManager::GetIsMouseButtonUp | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c79a0` | CControllerConfigManager::GetIsMouseButtonUp | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c79c4` | CControllerConfigManager::GetIsMouseButtonUp | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c79e8` | CControllerConfigManager::GetIsMouseButtonUp | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c77e0` | CControllerConfigManager::GetIsMouseButtonDown | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c7804` | CControllerConfigManager::GetIsMouseButtonDown | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c7828` | CControllerConfigManager::GetIsMouseButtonDown | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c784c` | CControllerConfigManager::GetIsMouseButtonDown | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c7870` | CControllerConfigManager::GetIsMouseButtonDown | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c7894` | CControllerConfigManager::GetIsMouseButtonDown | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c78b8` | CControllerConfigManager::GetIsMouseButtonDown | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c77ac` | CPedToPlayerConversations::Update | CPedToPlayerConversations | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c7800` | CPedToPlayerConversations::Update | CPedToPlayerConversations | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c7a84` | CControllerConfigManager::GetIsMouseButtonJustUp | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c7a9c` | CControllerConfigManager::GetIsMouseButtonJustUp | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c7ac0` | CControllerConfigManager::GetIsMouseButtonJustUp | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c7ad8` | CControllerConfigManager::GetIsMouseButtonJustUp | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c7afc` | CControllerConfigManager::GetIsMouseButtonJustUp | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c7b14` | CControllerConfigManager::GetIsMouseButtonJustUp | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c7b38` | CControllerConfigManager::GetIsMouseButtonJustUp | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c7b50` | CControllerConfigManager::GetIsMouseButtonJustUp | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c7b74` | CControllerConfigManager::GetIsMouseButtonJustUp | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c7b8c` | CControllerConfigManager::GetIsMouseButtonJustUp | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c7bb0` | CControllerConfigManager::GetIsMouseButtonJustUp | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c7bc8` | CControllerConfigManager::GetIsMouseButtonJustUp | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c7bec` | CControllerConfigManager::GetIsMouseButtonJustUp | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c7c10` | CControllerConfigManager::GetIsMouseButtonJustUp | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fd514` | CRunningScript::ProcessCommands1900To1999 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4cecc8` | CGameLogic::UpdateSkip | CGameLogic | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80b04c` | OS_ApplicationEvent | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f6624` | CRunningScript::ProcessCommands200To299 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f6bf8` | CRunningScript::ProcessCommands200To299 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5067e4` | CRunningScript::ProcessCommands2300To2399 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e5b78` | CPickup::Update | CPickup | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51410c` | CRunningScript::ProcessCommands900To999 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x515a98` | CRunningScript::ProcessCommands900To999 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51a890` | CRunningScript::ProcessCommands1000To1099 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51a9f8` | CRunningScript::ProcessCommands1000To1099 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50a98c` | CRunningScript::ProcessCommands2500To2599 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50ad8c` | CRunningScript::ProcessCommands2500To2599 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51bbf4` | CRunningScript::ProcessCommands1100To1199 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x502c48` | CRunningScript::ProcessCommands2100To2199 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d53c4` | CGarage::Update | CGarage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d5ee8` | CGarage::Update | CGarage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d5f8c` | CGarage::Update | CGarage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d4ffc` | CGarage::Update | CGarage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d6a08` | CGarage::Update | CGarage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d5f44` | CGarage::Update | CGarage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x501450` | CRunningScript::ProcessCommands2000To2099 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80a260` | DoGameState | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80a270` | DoGameState | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80a298` | DoGameState | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80a2a8` | DoGameState | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80a2c8` | DoGameState | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80a2e4` | DoGameState | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7788f4` | CAutomobile::ProcessAI | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50804c` | CRunningScript::ProcessCommands2400To2499 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x508b24` | CRunningScript::ProcessCommands2400To2499 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x785c34` | CBike::ProcessAI | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50c6b0` | CRunningScript::ProcessCommands2600To2699 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50c6d0` | CRunningScript::ProcessCommands2600To2699 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50c780` | CRunningScript::ProcessCommands2600To2699 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x948000` | — | CPad::GetPad | CPad | DATA | Yes | Yes |

## Class Context: `CPad`

```mermaid
classDiagram
    class CPad {
        CControllerState NewState
        CControllerState OldState
        int currentPadId
        int16[10] SteeringLeftRightBuffer
        Int32 DrunkDrivingBufferUsed
        UseRocket()
        Initialise()
        GetTarget()
        GetExitTargeting()
        LastStationJustUp()
    }
    note "No inheritance relations found"
```

