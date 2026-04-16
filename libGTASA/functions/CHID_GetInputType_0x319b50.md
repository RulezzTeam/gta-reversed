# Function: `GetInputType`

> **Qualified Name:** `CHID::GetInputType`

| Property | Value |
| -------- | ----- |
| **Address** | `0x319b50` |
| **Signature** | `HIDInputType GetInputType(void)` |
| **Return Type** | `HIDInputType` |
| **Namespace** | `CHID` |
| **Class** | `CHID` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x319b50` .. `0x319b5f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x319b50
 * Qualified namespace: CHID
 * Class / struct (namespace): CHID
 * Signature: HIDInputType GetInputType(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetInputType @ 0x4472c8 | CHID
 * TYPE: HIDInputType | HIDInputType
 */

HIDInputType CHID::GetInputType(void)

{
  HIDInputType HVar1;
  
  HVar1 = GetInputType();
  return HVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x319b5c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x4472c8, 8)` | Direct function call |
| 1 | `0x319b5c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| HVar1 | (register, 0x4000, 4) | ? | — | 11 | 12 | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| HVar1 | HIDInputType | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x319b50 | — |
| stmt_0 | StmtNode | call | 0x319b5c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x4472c8, 8) | — | — |
| stmt_2 | StmtNode | return | 0x319b5c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x319b5c | (register, 0x4000, 4) = (ram, 0x4472c8, 8)() | (register, 0x4000, 4) | (ram, 0x4472c8, 8) | inferred |
| 1 | 0x319b5c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x319b50\n0x319b5c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x319b50 | 0x319b5c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x319b50\n0x319b5f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x319b50 | 0x319b5f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4472c8, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetInputType["GetInputType"]
    Render_caller["Render"]
    Render_caller --> GetInputType
    GetSteeringLeftRight_caller["GetSteeringLeftRight"]
    GetSteeringLeftRight_caller --> GetInputType
    GetForceCameraBehindPlayer_caller["GetForceCameraBehindPlayer"]
    GetForceCameraBehindPlayer_caller --> GetInputType
    Update_caller["Update"]
    Update_caller --> GetInputType
    MeleeAttackJustDown_caller["MeleeAttackJustDown"]
    MeleeAttackJustDown_caller --> GetInputType
    ProcessCommands1100To1199_caller["ProcessCommands1100To1199"]
    ProcessCommands1100To1199_caller --> GetInputType
    Update_caller["Update"]
    Update_caller --> GetInputType
    ControlsScreen_caller["ControlsScreen"]
    ControlsScreen_caller --> GetInputType
    GetEnterTargeting_caller["GetEnterTargeting"]
    GetEnterTargeting_caller --> GetInputType
    DrawRotatingRadarSprite_caller["DrawRotatingRadarSprite"]
    DrawRotatingRadarSprite_caller --> GetInputType
    Render_caller["Render"]
    Render_caller --> GetInputType
    UpdatePads_caller["UpdatePads"]
    UpdatePads_caller --> GetInputType
    UpdateMapArea_caller["UpdateMapArea"]
    UpdateMapArea_caller --> GetInputType
    DrawBack_caller["DrawBack"]
    DrawBack_caller --> GetInputType
    ProcessDebugMissionSkip_caller["ProcessDebugMissionSkip"]
    ProcessDebugMissionSkip_caller --> GetInputType
    GetLookLeft_caller["GetLookLeft"]
    GetLookLeft_caller --> GetInputType
    DebugHelpSystem_caller["DebugHelpSystem"]
    DebugHelpSystem_caller --> GetInputType
    HandleMissionJump_caller["HandleMissionJump"]
    HandleMissionJump_caller --> GetInputType
    ShowRadarTraceWithHeight_caller["ShowRadarTraceWithHeight"]
    ShowRadarTraceWithHeight_caller --> GetInputType
    ProcessDebugCarCheats_caller["ProcessDebugCarCheats"]
    ProcessDebugCarCheats_caller --> GetInputType
    GetCarGunUpDown_caller["GetCarGunUpDown"]
    GetCarGunUpDown_caller --> GetInputType
    GetExitTargeting_caller["GetExitTargeting"]
    GetExitTargeting_caller --> GetInputType
    DoPickUpEffects_caller["DoPickUpEffects"]
    DoPickUpEffects_caller --> GetInputType
    Process_AimWeapon_caller["Process_AimWeapon"]
    Process_AimWeapon_caller --> GetInputType
    ProcessAI_caller["ProcessAI"]
    ProcessAI_caller --> GetInputType
    Using3rdPersonMouseCam_caller["Using3rdPersonMouseCam"]
    Using3rdPersonMouseCam_caller --> GetInputType
    GetSteeringMode_caller["GetSteeringMode"]
    GetSteeringMode_caller --> GetInputType
    Menu_MapUpdate_caller["Menu_MapUpdate"]
    Menu_MapUpdate_caller --> GetInputType
    RemapKey_caller["RemapKey"]
    RemapKey_caller --> GetInputType
    Update_caller["Update"]
    Update_caller --> GetInputType
    GetWeapon_caller["GetWeapon"]
    GetWeapon_caller --> GetInputType
    HandleGameCheats_caller["HandleGameCheats"]
    HandleGameCheats_caller --> GetInputType
    ProcessWeaponSlotCheats_caller["ProcessWeaponSlotCheats"]
    ProcessWeaponSlotCheats_caller --> GetInputType
    ClearGameCheatsList_caller["ClearGameCheatsList"]
    ClearGameCheatsList_caller --> GetInputType
    ProcessControl_caller["ProcessControl"]
    ProcessControl_caller --> GetInputType
    GetJetpackHover_caller["GetJetpackHover"]
    GetJetpackHover_caller --> GetInputType
    Update_caller["Update"]
    Update_caller --> GetInputType
    GetLookRight_caller["GetLookRight"]
    GetLookRight_caller --> GetInputType
    GetMappingFromTag_caller["GetMappingFromTag"]
    GetMappingFromTag_caller --> GetInputType
    Process_M16_1stPerson_caller["Process_M16_1stPerson"]
    Process_M16_1stPerson_caller --> GetInputType
    ClearMissionSkip_caller["ClearMissionSkip"]
    ClearMissionSkip_caller --> GetInputType
    Update_caller["Update"]
    Update_caller --> GetInputType
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> GetInputType
    CanPedDuck_caller["CanPedDuck"]
    CanPedDuck_caller --> GetInputType
    Update_caller["Update"]
    Update_caller --> GetInputType
    Process_Rocket_caller["Process_Rocket"]
    Process_Rocket_caller --> GetInputType
    GetPedWalkLeftRight_caller["GetPedWalkLeftRight"]
    GetPedWalkLeftRight_caller --> GetInputType
    ProcessAI_caller["ProcessAI"]
    ProcessAI_caller --> GetInputType
    HandleCheatMenu_caller["HandleCheatMenu"]
    HandleCheatMenu_caller --> GetInputType
    Update_caller["Update"]
    Update_caller --> GetInputType
    Draw_caller["Draw"]
    Draw_caller --> GetInputType
    ShowRadarTrace_caller["ShowRadarTrace"]
    ShowRadarTrace_caller --> GetInputType
    CamControl_caller["CamControl"]
    CamControl_caller --> GetInputType
    PlayerWantsToAttack_caller["PlayerWantsToAttack"]
    PlayerWantsToAttack_caller --> GetInputType
    LookAroundUpDown_caller["LookAroundUpDown"]
    LookAroundUpDown_caller --> GetInputType
    AimWeaponLeftRight_caller["AimWeaponLeftRight"]
    AimWeaponLeftRight_caller --> GetInputType
    GetBlock_caller["GetBlock"]
    GetBlock_caller --> GetInputType
    ProcessPlayerWeapon_caller["ProcessPlayerWeapon"]
    ProcessPlayerWeapon_caller --> GetInputType
    PlayerControlFighter_caller["PlayerControlFighter"]
    PlayerControlFighter_caller --> GetInputType
    ProcessCommands2600To2699_caller["ProcessCommands2600To2699"]
    ProcessCommands2600To2699_caller --> GetInputType
    Process_FollowPed_SA_caller["Process_FollowPed_SA"]
    Process_FollowPed_SA_caller --> GetInputType
    Update_caller["Update"]
    Update_caller --> GetInputType
    Compute3rdPersonMouseTarget_caller["Compute3rdPersonMouseTarget"]
    Compute3rdPersonMouseTarget_caller --> GetInputType
    GetAccelerate_caller["GetAccelerate"]
    GetAccelerate_caller --> GetInputType
    LookAroundLeftRight_caller["LookAroundLeftRight"]
    LookAroundLeftRight_caller --> GetInputType
    Update_caller["Update"]
    Update_caller --> GetInputType
    ProcessGroupBehaviour_caller["ProcessGroupBehaviour"]
    ProcessGroupBehaviour_caller --> GetInputType
    GetInputType_callee["GetInputType"]
    GetInputType -->|"call"| GetInputType_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Render` | `FlowScreen` | `0x458794` |
| `GetSteeringLeftRight` | `CPad` | `0x5dc4f0` |
| `GetForceCameraBehindPlayer` | `CPad` | `0x5df408` |
| `Update` | `CWidgetButtonAttack` | `0x474488` |
| `MeleeAttackJustDown` | `CPad` | `0x5ddf84` |
| `ProcessCommands1100To1199` | `CRunningScript` | `0x51b730` |
| `Update` | `CPickup` | `0x4e4ab4` |
| `ControlsScreen` | `ControlsScreen` | `0x45ae0c` |
| `GetEnterTargeting` | `CPad` | `0x5de59c` |
| `DrawRotatingRadarSprite` | `CRadar` | `0x6263b8` |
| `Render` | `YesNoScreen` | `0x467770` |
| `UpdatePads` | `CPad` | `0x5db464` |
| `UpdateMapArea` | `—` | `0x468744` |
| `DrawBack` | `MenuScreen` | `0x4539bc` |
| `ProcessDebugMissionSkip` | `CCheat` | `0x4c451c` |
| `GetLookLeft` | `CPad` | `0x5dce68` |
| `DebugHelpSystem` | `—` | `0x4c3718` |
| `HandleMissionJump` | `CCheat` | `0x4c40d8` |
| `ShowRadarTraceWithHeight` | `CRadar` | `0x6268b8` |
| `ProcessDebugCarCheats` | `CCheat` | `0x4c4408` |
| `GetCarGunUpDown` | `CPad` | `0x5dc824` |
| `GetExitTargeting` | `CPad` | `0x5de8a8` |
| `DoPickUpEffects` | `CPickups` | `0x4e75f4` |
| `Process_AimWeapon` | `CCam` | `0x5a5b04` |
| `ProcessAI` | `CQuadBike` | `0x79ddc4` |
| `Using3rdPersonMouseCam` | `CCam` | `0x59fc78` |
| `GetSteeringMode` | `CPad` | `0x5dc3f4` |
| `Menu_MapUpdate` | `—` | `0x468a58` |
| `RemapKey` | `KeyboardControlsScreen` | `0x46154c` |
| `Update` | `CWidgetRegionLook` | `0x481654` |
| `GetWeapon` | `CPad` | `0x5dd9d0` |
| `HandleGameCheats` | `CCheat` | `0x4c3f20` |
| `ProcessWeaponSlotCheats` | `CCheat` | `0x4c5364` |
| `ClearGameCheatsList` | `CCheat` | `0x4c3ed0` |
| `ProcessControl` | `CPlayerPed` | `0x6c2088` |
| `GetJetpackHover` | `CPad` | `0x5dd0c0` |
| `Update` | `CWidgetButtonHydraulics` | `0x4749d0` |
| `GetLookRight` | `CPad` | `0x5dcf74` |
| `GetMappingFromTag` | `KeyboardControlsScreen` | `0x461498` |
| `Process_M16_1stPerson` | `CCam` | `0x5a3ea8` |
| `ClearMissionSkip` | `CCheat` | `0x4c3e50` |
| `Update` | `CPad` | `0x5db63c` |
| `ProcessPed` | `CTaskSimpleFight` | `0x6d9ebc` |
| `CanPedDuck` | `CTaskSimpleDuck` | `0x7614ac` |
| `Update` | `CWidgetButtonZoom` | `0x476638` |
| `Process_Rocket` | `CCam` | `0x5a5484` |
| `GetPedWalkLeftRight` | `CPad` | `0x5dcd40` |
| `ProcessAI` | `CAutomobile` | `0x778274` |
| `HandleCheatMenu` | `CCheat` | `0x4c4254` |
| `Update` | `KeyboardControlsScreen` | `0x45fc78` |
| `Draw` | `CWidgetThumbCircle` | `0x488f34` |
| `ShowRadarTrace` | `CRadar` | `0x627fec` |
| `CamControl` | `CCamera` | `0x5b4c48` |
| `PlayerWantsToAttack` | `CPlayerPed` | `0x6c8358` |
| `LookAroundUpDown` | `CPad` | `0x5df8c8` |
| `AimWeaponLeftRight` | `CPad` | `0x5df9a0` |
| `GetBlock` | `CPad` | `0x5de308` |
| `ProcessPlayerWeapon` | `CTaskSimplePlayerOnFoot` | `0x75329c` |
| `PlayerControlFighter` | `CTaskSimplePlayerOnFoot` | `0x754d38` |
| `ProcessCommands2600To2699` | `CRunningScript` | `0x50bd74` |
| `Process_FollowPed_SA` | `CCam` | `0x5a22b8` |
| `Update` | `CWidgetList` | `0x4799f4` |
| `Compute3rdPersonMouseTarget` | `CPlayerPed` | `0x6c6f1c` |
| `GetAccelerate` | `CPad` | `0x5de358` |
| `LookAroundLeftRight` | `CPad` | `0x5df79c` |
| `Update` | `CWidgetButtonSkipCutscene` | `0x475248` |
| `ProcessGroupBehaviour` | `CPlayerPed` | `0x6c3c70` |
| `FindWeaponLockOnTarget` | `CPlayerPed` | `0x6c494c` |
| `ProcessControlInputs` | `CHeli` | `0x794624` |
| `RestoreDefaultMappings` | `CHIDKeyboard` | `0x451544` |
| `SwimJumpJustDown` | `CPad` | `0x5df07c` |
| `GetLookBehindForPed` | `CPad` | `0x5dd1cc` |
| `Update` | `CWidgetButtonVCShoot` | `0x476500` |
| `EndPause` | `CCheat` | `0x4c3ea0` |
| `ProcessCheats` | `CCheat` | `0x4c4728` |
| `FindStringForTextIndex` | `CPickup` | `0x4e7374` |
| `DrawRadarSprite` | `CRadar` | `0x624b6c` |
| `ProcessControlInputs` | `CPlane` | `0x799628` |
| `HandleCarCheat` | `CCheat` | `0x4c3ff8` |
| `AimWeaponUpDown` | `CPad` | `0x5dfd78` |
| `Menu_MapRender` | `—` | `0x4699c0` |
| `GetCarGunLeftRight` | `CPad` | `0x5dcae0` |
| `ProcessControlInput` | `CTaskSimpleJetPack` | `0x74af7c` |
| `IsSwipedRight` | `CWidgetPlayerInfo` | `0x47e5c0` |
| `DrawAfterFade` | `CHud` | `0x61f9b0` |
| `Process` | `CCam` | `0x59eebc` |
| `ProcessControlInput` | `CTaskSimpleSwim` | `0x7569c4` |
| `GetPedWalkUpDown` | `CPad` | `0x5dcdd4` |
| `GetBrake` | `CPad` | `0x5dd740` |
| `Process_FollowCar_SA` | `CCam` | `0x59fd38` |
| `LimitToMap` | `CRadar` | `0x6277ec` |
| `GetPlaneWeaponFiringStatus` | `CVehicle` | `0x7b2148` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetInputType` | `CHID` | `0x4472c8` | `0x319b5c` | No | No |  |

## Reference Graph

**Incoming:** 193 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x458b20` | FlowScreen::Render | FlowScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x459578` | FlowScreen::Render | FlowScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x459580` | FlowScreen::Render | FlowScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4596ac` | FlowScreen::Render | FlowScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45ae40` | ControlsScreen::ControlsScreen | ControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45af80` | ControlsScreen::ControlsScreen | ControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45afd4` | ControlsScreen::ControlsScreen | ControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45b02c` | ControlsScreen::ControlsScreen | ControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45ffc8` | KeyboardControlsScreen::Update | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4614d0` | KeyboardControlsScreen::GetMappingFromTag | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x461588` | KeyboardControlsScreen::RemapKey | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46783c` | YesNoScreen::Render | YesNoScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x451560` | CHIDKeyboard::RestoreDefaultMappings | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x453c34` | MenuScreen::DrawBack | MenuScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x453d1c` | MenuScreen::DrawBack | MenuScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x453fdc` | MenuScreen::DrawBack | MenuScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46875c` | UpdateMapArea | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x468af8` | Menu_MapUpdate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x469878` | Menu_MapUpdate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46a7c0` | Menu_MapRender | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4744f4` | CWidgetButtonAttack::Update | CWidgetButtonAttack | UNCONDITIONAL_CALL | Yes | Yes |
| `0x474a58` | CWidgetButtonHydraulics::Update | CWidgetButtonHydraulics | UNCONDITIONAL_CALL | Yes | Yes |
| `0x475258` | CWidgetButtonSkipCutscene::Update | CWidgetButtonSkipCutscene | UNCONDITIONAL_CALL | Yes | Yes |
| `0x476564` | CWidgetButtonVCShoot::Update | CWidgetButtonVCShoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x476658` | CWidgetButtonZoom::Update | CWidgetButtonZoom | UNCONDITIONAL_CALL | Yes | Yes |
| `0x479a14` | CWidgetList::Update | CWidgetList | UNCONDITIONAL_CALL | Yes | Yes |
| `0x479fc0` | CWidgetList::Update | CWidgetList | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47e604` | CWidgetPlayerInfo::IsSwipedRight | CWidgetPlayerInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4816a8` | CWidgetRegionLook::Update | CWidgetRegionLook | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4816b8` | CWidgetRegionLook::Update | CWidgetRegionLook | UNCONDITIONAL_CALL | Yes | Yes |
| `0x481784` | CWidgetRegionLook::Update | CWidgetRegionLook | UNCONDITIONAL_CALL | Yes | Yes |
| `0x488f5c` | CWidgetThumbCircle::Draw | CWidgetThumbCircle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c3e7c` | CCheat::ClearMissionSkip | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c3eac` | CCheat::EndPause | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c3efc` | CCheat::ClearGameCheatsList | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c3f64` | CCheat::HandleGameCheats | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c403c` | CCheat::HandleCarCheat | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c4130` | CCheat::HandleMissionJump | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c4300` | CCheat::HandleCheatMenu | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c44d8` | CCheat::ProcessDebugCarCheats | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c45f4` | CCheat::ProcessDebugMissionSkip | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c4824` | CCheat::ProcessCheats | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c5438` | CCheat::ProcessWeaponSlotCheats | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e6374` | CPickup::Update | CPickup | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e738c` | CPickup::FindStringForTextIndex | CPickup | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e7a6c` | CPickups::DoPickUpEffects | CPickups | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e7af0` | CPickups::DoPickUpEffects | CPickups | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59f1e0` | CCam::Process | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59fc88` | CCam::Using3rdPersonMouseCam | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a0a74` | CCam::Process_FollowCar_SA | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a0a90` | CCam::Process_FollowCar_SA | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a0bb4` | CCam::Process_FollowCar_SA | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a31e0` | CCam::Process_FollowPed_SA | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a31f4` | CCam::Process_FollowPed_SA | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a32d0` | CCam::Process_FollowPed_SA | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a3518` | CCam::Process_FollowPed_SA | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a3f28` | CCam::Process_M16_1stPerson | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a4314` | CCam::Process_M16_1stPerson | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a431c` | CCam::Process_M16_1stPerson | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a4460` | CCam::Process_M16_1stPerson | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a4638` | CCam::Process_M16_1stPerson | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a54d0` | CCam::Process_Rocket | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a558c` | CCam::Process_Rocket | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a5594` | CCam::Process_Rocket | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a56f0` | CCam::Process_Rocket | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a6008` | CCam::Process_AimWeapon | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a644c` | CCam::Process_AimWeapon | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a64c0` | CCam::Process_AimWeapon | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a64cc` | CCam::Process_AimWeapon | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b5338` | CCamera::CamControl | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b5be0` | CCamera::CamControl | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b6184` | CCamera::CamControl | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b63e0` | CCamera::CamControl | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b63ec` | CCamera::CamControl | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b73a8` | CCamera::CamControl | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b7c5c` | CCamera::CamControl | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b7d24` | CCamera::CamControl | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5db4b0` | CPad::UpdatePads | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dbdd8` | CPad::Update | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dbe34` | CPad::Update | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dbe3c` | CPad::Update | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dc404` | CPad::GetSteeringMode | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dc5b8` | CPad::GetSteeringLeftRight | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dc6d8` | CPad::GetSteeringLeftRight | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dc8e8` | CPad::GetCarGunUpDown | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dc95c` | CPad::GetCarGunUpDown | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dcad0` | CPad::GetCarGunUpDown | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dcba4` | CPad::GetCarGunLeftRight | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dcdb4` | CPad::GetPedWalkLeftRight | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dce48` | CPad::GetPedWalkUpDown | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dcf38` | CPad::GetLookLeft | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dd044` | CPad::GetLookRight | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dd0f0` | CPad::GetJetpackHover | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dd1ec` | CPad::GetLookBehindForPed | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dd7d0` | CPad::GetBrake | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ddb00` | CPad::GetWeapon | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5de0e4` | CPad::MeleeAttackJustDown | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5de100` | CPad::MeleeAttackJustDown | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5de310` | CPad::GetBlock | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5de424` | CPad::GetAccelerate | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5de5d8` | CPad::GetEnterTargeting | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5de624` | CPad::GetEnterTargeting | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5de62c` | CPad::GetEnterTargeting | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5de69c` | CPad::GetEnterTargeting | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5de73c` | CPad::GetEnterTargeting | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5de7b0` | CPad::GetEnterTargeting | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5de8e4` | CPad::GetExitTargeting | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5de92c` | CPad::GetExitTargeting | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5de948` | CPad::GetExitTargeting | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5de9b4` | CPad::GetExitTargeting | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dea84` | CPad::GetExitTargeting | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dea94` | CPad::GetExitTargeting | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5df0f4` | CPad::SwimJumpJustDown | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5df418` | CPad::GetForceCameraBehindPlayer | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5df818` | CPad::LookAroundLeftRight | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5df92c` | CPad::LookAroundUpDown | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dfa0c` | CPad::AimWeaponLeftRight | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dfa34` | CPad::AimWeaponLeftRight | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dfa3c` | CPad::AimWeaponLeftRight | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dfab8` | CPad::AimWeaponLeftRight | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dfdd0` | CPad::AimWeaponUpDown | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dfdf8` | CPad::AimWeaponUpDown | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dfe00` | CPad::AimWeaponUpDown | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dfe90` | CPad::AimWeaponUpDown | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61fb1c` | CHud::DrawAfterFade | CHud | UNCONDITIONAL_CALL | Yes | Yes |
| `0x624bcc` | CRadar::DrawRadarSprite | CRadar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x626428` | CRadar::DrawRotatingRadarSprite | CRadar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x626938` | CRadar::ShowRadarTraceWithHeight | CRadar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x627800` | CRadar::LimitToMap | CRadar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x628060` | CRadar::ShowRadarTrace | CRadar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c2db4` | CPlayerPed::ProcessControl | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c3ca0` | CPlayerPed::ProcessGroupBehaviour | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c4990` | CPlayerPed::FindWeaponLockOnTarget | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c6f38` | CPlayerPed::Compute3rdPersonMouseTarget | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c83c8` | CPlayerPed::PlayerWantsToAttack | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6da42c` | CTaskSimpleFight::ProcessPed | CTaskSimpleFight | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74b048` | CTaskSimpleJetPack::ProcessControlInput | CTaskSimpleJetPack | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74b2b0` | CTaskSimpleJetPack::ProcessControlInput | CTaskSimpleJetPack | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74b3a0` | CTaskSimpleJetPack::ProcessControlInput | CTaskSimpleJetPack | UNCONDITIONAL_CALL | Yes | Yes |
| `0x753470` | CTaskSimplePlayerOnFoot::ProcessPlayerWeapon | CTaskSimplePlayerOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x753660` | CTaskSimplePlayerOnFoot::ProcessPlayerWeapon | CTaskSimplePlayerOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x754730` | CTaskSimplePlayerOnFoot::ProcessPlayerWeapon | CTaskSimplePlayerOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x754788` | CTaskSimplePlayerOnFoot::ProcessPlayerWeapon | CTaskSimplePlayerOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x754888` | CTaskSimplePlayerOnFoot::ProcessPlayerWeapon | CTaskSimplePlayerOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x754f40` | CTaskSimplePlayerOnFoot::PlayerControlFighter | CTaskSimplePlayerOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x755098` | CTaskSimplePlayerOnFoot::PlayerControlFighter | CTaskSimplePlayerOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x756b40` | CTaskSimpleSwim::ProcessControlInput | CTaskSimpleSwim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x756d1c` | CTaskSimpleSwim::ProcessControlInput | CTaskSimpleSwim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7614dc` | CTaskSimpleDuck::CanPedDuck | CTaskSimpleDuck | UNCONDITIONAL_CALL | Yes | Yes |
| `0x794650` | CHeli::ProcessControlInputs | CHeli | UNCONDITIONAL_CALL | Yes | Yes |
| `0x794724` | CHeli::ProcessControlInputs | CHeli | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7947dc` | CHeli::ProcessControlInputs | CHeli | UNCONDITIONAL_CALL | Yes | Yes |
| `0x799698` | CPlane::ProcessControlInputs | CPlane | UNCONDITIONAL_CALL | Yes | Yes |
| `0x799938` | CPlane::ProcessControlInputs | CPlane | UNCONDITIONAL_CALL | Yes | Yes |
| `0x799b90` | CPlane::ProcessControlInputs | CPlane | UNCONDITIONAL_CALL | Yes | Yes |
| `0x799b98` | CPlane::ProcessControlInputs | CPlane | UNCONDITIONAL_CALL | Yes | Yes |
| `0x799c68` | CPlane::ProcessControlInputs | CPlane | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79e094` | CQuadBike::ProcessAI | CQuadBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b21d8` | CVehicle::GetPlaneWeaponFiringStatus | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e5b10` | CPickup::Update | CPickup | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e60f4` | CPickup::Update | CPickup | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e5b50` | CPickup::Update | CPickup | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59f7e0` | CCam::Process | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51c8d0` | CRunningScript::ProcessCommands1100To1199 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c3850` | DebugHelpSystem | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c385c` | DebugHelpSystem | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c3868` | DebugHelpSystem | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c3878` | DebugHelpSystem | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c388c` | DebugHelpSystem | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c38a4` | DebugHelpSystem | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c38b4` | DebugHelpSystem | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c38d0` | DebugHelpSystem | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c38f0` | DebugHelpSystem | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x778ed4` | CAutomobile::ProcessAI | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b5c8c` | CCamera::CamControl | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50c6e4` | CRunningScript::ProcessCommands2600To2699 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50cab8` | CRunningScript::ProcessCommands2600To2699 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50be88` | CRunningScript::ProcessCommands2600To2699 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50d390` | CRunningScript::ProcessCommands2600To2699 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50d39c` | CRunningScript::ProcessCommands2600To2699 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50d3ac` | CRunningScript::ProcessCommands2600To2699 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50d3c8` | CRunningScript::ProcessCommands2600To2699 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50d3f0` | CRunningScript::ProcessCommands2600To2699 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50d400` | CRunningScript::ProcessCommands2600To2699 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50be2c` | CRunningScript::ProcessCommands2600To2699 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50d270` | CRunningScript::ProcessCommands2600To2699 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50d27c` | CRunningScript::ProcessCommands2600To2699 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50d28c` | CRunningScript::ProcessCommands2600To2699 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50d2a8` | CRunningScript::ProcessCommands2600To2699 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50d2c8` | CRunningScript::ProcessCommands2600To2699 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50d2d8` | CRunningScript::ProcessCommands2600To2699 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50d2f4` | CRunningScript::ProcessCommands2600To2699 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50d31c` | CRunningScript::ProcessCommands2600To2699 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93d000` | — | CHID::GetInputType | CHID | DATA | Yes | Yes |

## Class Context: `CHID`

```mermaid
classDiagram
    class CHID {
        _func_int * * _vptr$CHID
        GetInputType()
        IsReleased()
        GetMappingWeight()
        IsPressedPositive()
        FlushQueuedText()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x925030`
