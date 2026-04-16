# Function: `ReportFrontendAudioEvent`

> **Qualified Name:** `CAudioEngine::ReportFrontendAudioEvent`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31f390` |
| **Signature** | `void ReportFrontendAudioEvent(CAudioEngine * this, tAudioEvent AudioEvent, float fVolumeOffsetdB, float fFrequencyScaling)` |
| **Return Type** | `void` |
| **Namespace** | `CAudioEngine` |
| **Class** | `CAudioEngine` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31f390` .. `0x31f39f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31f390
 * Qualified namespace: CAudioEngine
 * Class / struct (namespace): CAudioEngine
 * Signature: void ReportFrontendAudioEvent(CAudioEngine * this, tAudioEvent AudioEvent, float fVolumeOffsetdB, float fFrequencyScaling)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ReportFrontendAudioEvent @ 0x59aadc | CAudioEngine
 * TYPE: CAudioEngine * | CAudioEngine
 * TYPE: typedef tAudioEvent int | typedef tAudioEvent int
 * TYPE: float | float
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */

void __thiscall
CAudioEngine::ReportFrontendAudioEvent
          (CAudioEngine *this,tAudioEvent AudioEvent,float fVolumeOffsetdB,float fFrequencyScaling)

{
  ReportFrontendAudioEvent(this,AudioEvent,fVolumeOffsetdB,fFrequencyScaling);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31f39c` | **CALL** | `` | `(ram, 0x59aadc, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 1 | `0x31f39c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| AudioEvent | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| fFrequencyScaling | (register, 0x5020, 4) | ? | — | 11 | 11 | 0 |
| fVolumeOffsetdB | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAudioEngine * | 1 |
| AudioEvent | typedef tAudioEvent int | 1 |
| fFrequencyScaling | float | 1 |
| fVolumeOffsetdB | float | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31f390 | — |
| stmt_0 | StmtNode | call | 0x31f39c | 0 |
| expr_1 | ExprNode | None (ram, 0x59aadc, 8), (register, 0x4000, 8), (register, 0x4008, 4), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x31f39c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31f39c | (ram, 0x59aadc, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x5000, 4), (register, 0x5020, 4)) |  | (ram, 0x59aadc, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 1 | 0x31f39c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31f390\n0x31f39c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31f390 | 0x31f39c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31f390\n0x31f39f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31f390 | 0x31f39f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAudioEngine * |
| parameter | AudioEvent | typedef tAudioEvent int |
| parameter | fFrequencyScaling | float |
| parameter | fVolumeOffsetdB | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x59aadc, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ReportFrontendAudioEvent["ReportFrontendAudioEvent"]
    LocateCharCommand_caller["LocateCharCommand"]
    LocateCharCommand_caller --> ReportFrontendAudioEvent
    ExtractAmmoFromPickup_caller["ExtractAmmoFromPickup"]
    ExtractAmmoFromPickup_caller --> ReportFrontendAudioEvent
    Update_caller["Update"]
    Update_caller --> ReportFrontendAudioEvent
    Update_caller["Update"]
    Update_caller --> ReportFrontendAudioEvent
    UpdateAmbienceTrackAndVolume_caller["UpdateAmbienceTrackAndVolume"]
    UpdateAmbienceTrackAndVolume_caller --> ReportFrontendAudioEvent
    PlayLoadedDialogue_caller["PlayLoadedDialogue"]
    PlayLoadedDialogue_caller --> ReportFrontendAudioEvent
    Service_caller["Service"]
    Service_caller --> ReportFrontendAudioEvent
    Process_caller["Process"]
    Process_caller --> ReportFrontendAudioEvent
    InitForPause_caller["InitForPause"]
    InitForPause_caller --> ReportFrontendAudioEvent
    Service_caller["Service"]
    Service_caller --> ReportFrontendAudioEvent
    ProcessMidScreenStyle_caller["ProcessMidScreenStyle"]
    ProcessMidScreenStyle_caller --> ReportFrontendAudioEvent
    CheckForStationRetune_caller["CheckForStationRetune"]
    CheckForStationRetune_caller --> ReportFrontendAudioEvent
    RegisterCarBlownUpByPlayer_caller["RegisterCarBlownUpByPlayer"]
    RegisterCarBlownUpByPlayer_caller --> ReportFrontendAudioEvent
    _CAEPoliceScannerAudioEntity_caller["~CAEPoliceScannerAudioEntity"]
    _CAEPoliceScannerAudioEntity_caller --> ReportFrontendAudioEvent
    PlayBackSound_caller["PlayBackSound"]
    PlayBackSound_caller --> ReportFrontendAudioEvent
    HandleInput_caller["HandleInput"]
    HandleInput_caller --> ReportFrontendAudioEvent
    UpdateParameters_caller["UpdateParameters"]
    UpdateParameters_caller --> ReportFrontendAudioEvent
    CheckRedefineControlInput_caller["CheckRedefineControlInput"]
    CheckRedefineControlInput_caller --> ReportFrontendAudioEvent
    RemapKey_caller["RemapKey"]
    RemapKey_caller --> ReportFrontendAudioEvent
    ProcessControl_caller["ProcessControl"]
    ProcessControl_caller --> ReportFrontendAudioEvent
    PlayNavSound_caller["PlayNavSound"]
    PlayNavSound_caller --> ReportFrontendAudioEvent
    Update_caller["Update"]
    Update_caller --> ReportFrontendAudioEvent
    StartRadio_caller["StartRadio"]
    StartRadio_caller --> ReportFrontendAudioEvent
    PickedUpHorseShoe_caller["PickedUpHorseShoe"]
    PickedUpHorseShoe_caller --> ReportFrontendAudioEvent
    GivePlayerGoodiesWithPickUpMI_caller["GivePlayerGoodiesWithPickUpMI"]
    GivePlayerGoodiesWithPickUpMI_caller --> ReportFrontendAudioEvent
    Deselected_caller["Deselected"]
    Deselected_caller --> ReportFrontendAudioEvent
    StopScanner_caller["StopScanner"]
    StopScanner_caller --> ReportFrontendAudioEvent
    RedefineScreenUserInput_caller["RedefineScreenUserInput"]
    RedefineScreenUserInput_caller --> ReportFrontendAudioEvent
    HandleInput_caller["HandleInput"]
    HandleInput_caller --> ReportFrontendAudioEvent
    AddTrace_caller["AddTrace"]
    AddTrace_caller --> ReportFrontendAudioEvent
    ProcessTopStyle_caller["ProcessTopStyle"]
    ProcessTopStyle_caller --> ReportFrontendAudioEvent
    Update_caller["Update"]
    Update_caller --> ReportFrontendAudioEvent
    Update_caller["Update"]
    Update_caller --> ReportFrontendAudioEvent
    PictureTaken_caller["PictureTaken"]
    PictureTaken_caller --> ReportFrontendAudioEvent
    PlaceRedMarker_caller["PlaceRedMarker"]
    PlaceRedMarker_caller --> ReportFrontendAudioEvent
    StopRadio_caller["StopRadio"]
    StopRadio_caller --> ReportFrontendAudioEvent
    InputStandardMenu_caller["InputStandardMenu"]
    InputStandardMenu_caller --> ReportFrontendAudioEvent
    DisableScanner_caller["DisableScanner"]
    DisableScanner_caller --> ReportFrontendAudioEvent
    Update_caller["Update"]
    Update_caller --> ReportFrontendAudioEvent
    Update_caller["Update"]
    Update_caller --> ReportFrontendAudioEvent
    HandleInput_caller["HandleInput"]
    HandleInput_caller --> ReportFrontendAudioEvent
    CheckForPause_caller["CheckForPause"]
    CheckForPause_caller --> ReportFrontendAudioEvent
    Process_caller["Process"]
    Process_caller --> ReportFrontendAudioEvent
    RegisterKillByPlayer_caller["RegisterKillByPlayer"]
    RegisterKillByPlayer_caller --> ReportFrontendAudioEvent
    FinishedPlayingScannerDialogue_caller["FinishedPlayingScannerDialogue"]
    FinishedPlayingScannerDialogue_caller --> ReportFrontendAudioEvent
    CheckForStationRetuneDuringPause_caller["CheckForStationRetuneDuringPause"]
    CheckForStationRetuneDuringPause_caller --> ReportFrontendAudioEvent
    UserInput_caller["UserInput"]
    UserInput_caller --> ReportFrontendAudioEvent
    StartRadio_caller["StartRadio"]
    StartRadio_caller --> ReportFrontendAudioEvent
    HandleInput_caller["HandleInput"]
    HandleInput_caller --> ReportFrontendAudioEvent
    PlayErrorSound_caller["PlayErrorSound"]
    PlayErrorSound_caller --> ReportFrontendAudioEvent
    HandleInput_caller["HandleInput"]
    HandleInput_caller --> ReportFrontendAudioEvent
    HandleTapToTarget_caller["HandleTapToTarget"]
    HandleTapToTarget_caller --> ReportFrontendAudioEvent
    Reset_caller["Reset"]
    Reset_caller --> ReportFrontendAudioEvent
    OnBack_caller["OnBack"]
    OnBack_caller --> ReportFrontendAudioEvent
    Update_caller["Update"]
    Update_caller --> ReportFrontendAudioEvent
    CheckCodesForControls_caller["CheckCodesForControls"]
    CheckCodesForControls_caller --> ReportFrontendAudioEvent
    PickedUpOyster_caller["PickedUpOyster"]
    PickedUpOyster_caller --> ReportFrontendAudioEvent
    Update_caller["Update"]
    Update_caller --> ReportFrontendAudioEvent
    FUN_00462008_caller["FUN_00462008"]
    FUN_00462008_caller --> ReportFrontendAudioEvent
    HandleInput_caller["HandleInput"]
    HandleInput_caller --> ReportFrontendAudioEvent
    Update_caller["Update"]
    Update_caller --> ReportFrontendAudioEvent
    PlaySelectSound_caller["PlaySelectSound"]
    PlaySelectSound_caller --> ReportFrontendAudioEvent
    ReportFrontendAudioEvent_callee["ReportFrontendAudioEvent"]
    ReportFrontendAudioEvent -->|"call"| ReportFrontendAudioEvent_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `LocateCharCommand` | `CRunningScript` | `0x5164dc` |
| `ExtractAmmoFromPickup` | `CPickup` | `0x4e6f30` |
| `Update` | `CShotInfo` | `0x8004a8` |
| `Update` | `CPickup` | `0x4e4ab4` |
| `UpdateAmbienceTrackAndVolume` | `CAEAmbienceTrackManager` | `0x56b2fc` |
| `PlayLoadedDialogue` | `CAEPoliceScannerAudioEntity` | `0x57a618` |
| `Service` | `CAERadioTrackManager` | `0x57b340` |
| `Process` | `COnscreenTimer` | `0x4db098` |
| `InitForPause` | `MobileMenu` | `0x457130` |
| `Service` | `CAEPoliceScannerAudioEntity` | `0x57a974` |
| `ProcessMidScreenStyle` | `CWidgetHelpText` | `0x477174` |
| `CheckForStationRetune` | `CAERadioTrackManager` | `0x57c960` |
| `RegisterCarBlownUpByPlayer` | `CDarkel` | `0x4c95c8` |
| `~CAEPoliceScannerAudioEntity` | `CAEPoliceScannerAudioEntity` | `0x5799c8` |
| `PlayBackSound` | `—` | `0x453814` |
| `HandleInput` | `SaveScreen::SaveScreenSelection` | `0x466f3c` |
| `UpdateParameters` | `CAEPoliceScannerAudioEntity` | `0x57a490` |
| `CheckRedefineControlInput` | `CMenuManager` | `0x61b8d4` |
| `RemapKey` | `KeyboardControlsScreen` | `0x46154c` |
| `ProcessControl` | `CPlayerPed` | `0x6c2088` |
| `PlayNavSound` | `—` | `0x4537ac` |
| `Update` | `SelectScreen` | `0x45ba38` |
| `StartRadio` | `CAERadioTrackManager` | `0x57ea28` |
| `PickedUpHorseShoe` | `CPickups` | `0x4e9274` |
| `GivePlayerGoodiesWithPickUpMI` | `CPickups` | `0x4e7098` |
| `Deselected` | `SelectScreen::SettingSelection` | `0x463310` |
| `StopScanner` | `CAEPoliceScannerAudioEntity` | `0x579afc` |
| `RedefineScreenUserInput` | `CMenuManager` | `0x618e10` |
| `HandleInput` | `DeleteScreen::DeleteScreenSelection` | `0x466838` |
| `AddTrace` | `CBulletTraces` | `0x7e633c` |
| `ProcessTopStyle` | `CWidgetHelpText` | `0x476ce4` |
| `Update` | `KeyboardControlsScreen` | `0x45fc78` |
| `Update` | `CGarage` | `0x4d4288` |
| `PictureTaken` | `CPickups` | `0x4e93bc` |
| `PlaceRedMarker` | `—` | `0x4688a0` |
| `StopRadio` | `CAERadioTrackManager` | `0x57eb78` |
| `InputStandardMenu` | `CMenuSystem` | `0x621928` |
| `DisableScanner` | `CAEPoliceScannerAudioEntity` | `0x57afb8` |
| `Update` | `MobileMenu` | `0x456a7c` |
| `Update` | `CProjectileInfo` | `0x7ff218` |
| `HandleInput` | `KeyboardControlsScreen::KeyboardMappingSelection` | `0x461234` |
| `CheckForPause` | `CAERadioTrackManager` | `0x57d1a0` |
| `Process` | `COnscreenTimerEntry` | `0x4dacf8` |
| `RegisterKillByPlayer` | `CDarkel` | `0x4c908c` |
| `FinishedPlayingScannerDialogue` | `CAEPoliceScannerAudioEntity` | `0x579da4` |
| `CheckForStationRetuneDuringPause` | `CAERadioTrackManager` | `0x57b990` |
| `UserInput` | `CMenuManager` | `0x6185c8` |
| `StartRadio` | `CAERadioTrackManager` | `0x57dc90` |
| `HandleInput` | `SelectScreen::SettingSelection` | `0x461e70` |
| `PlayErrorSound` | `—` | `0x453848` |
| `HandleInput` | `SelectScreen::ActionSelection` | `0x461ba8` |
| `HandleTapToTarget` | `CPlayerPed` | `0x6c623c` |
| `Reset` | `CAEPoliceScannerAudioEntity` | `0x579c00` |
| `OnBack` | `AudioScreen` | `0x463b50` |
| `Update` | `CStuntJumpManager` | `0x5304d0` |
| `CheckCodesForControls` | `CMenuManager` | `0x61aa3c` |
| `PickedUpOyster` | `CPickups` | `0x4e9198` |
| `Update` | `FlowScreen` | `0x459b0c` |
| `FUN_00462008` | `—` | `0x462008` |
| `HandleInput` | `LoadScreen::LoadScreenSelection` | `0x4664f4` |
| `Update` | `CDarkel` | `0x4c85f8` |
| `PlaySelectSound` | `—` | `0x4537e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ReportFrontendAudioEvent` | `CAudioEngine` | `0x59aadc` | `0x31f39c` | No | No |  |

## Reference Graph

**Incoming:** 109 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x459b80` | FlowScreen::Update | FlowScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x459bc8` | FlowScreen::Update | FlowScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x459e0c` | FlowScreen::Update | FlowScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x459eb8` | FlowScreen::Update | FlowScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45bb40` | SelectScreen::Update | SelectScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45bbbc` | SelectScreen::Update | SelectScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45be58` | SelectScreen::Update | SelectScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45fffc` | KeyboardControlsScreen::Update | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46007c` | KeyboardControlsScreen::Update | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4600dc` | KeyboardControlsScreen::Update | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4612a8` | KeyboardControlsScreen::KeyboardMappingSelection::HandleInput | KeyboardMappingSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x461c1c` | SelectScreen::ActionSelection::HandleInput | ActionSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x461f64` | SelectScreen::SettingSelection::HandleInput | SettingSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46213c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4621c0` | FUN_00462008 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x462230` | FUN_00462008 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x463bc8` | AudioScreen::OnBack | AudioScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46656c` | LoadScreen::LoadScreenSelection::HandleInput | LoadScreenSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4668b0` | DeleteScreen::DeleteScreenSelection::HandleInput | DeleteScreenSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x466fc8` | SaveScreen::SaveScreenSelection::HandleInput | SaveScreenSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56b6c4` | CAEAmbienceTrackManager::UpdateAmbienceTrackAndVolume | CAEAmbienceTrackManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x579a50` | CAEPoliceScannerAudioEntity::~CAEPoliceScannerAudioEntity | CAEPoliceScannerAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x618758` | CMenuManager::UserInput | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x618b10` | CMenuManager::UserInput | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x619120` | CMenuManager::RedefineScreenUserInput | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4570e0` | MobileMenu::Update | MobileMenu | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45715c` | MobileMenu::InitForPause | MobileMenu | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46892c` | PlaceRedMarker | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46895c` | PlaceRedMarker | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c87b8` | CDarkel::Update | CDarkel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c9300` | CDarkel::RegisterKillByPlayer | CDarkel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c9694` | CDarkel::RegisterCarBlownUpByPlayer | CDarkel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e6fe8` | CPickup::ExtractAmmoFromPickup | CPickup | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e706c` | CPickup::ExtractAmmoFromPickup | CPickup | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e726c` | CPickups::GivePlayerGoodiesWithPickUpMI | CPickups | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e72f0` | CPickups::GivePlayerGoodiesWithPickUpMI | CPickups | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e91c0` | CPickups::PickedUpOyster | CPickups | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e929c` | CPickups::PickedUpHorseShoe | CPickups | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e9598` | CPickups::PictureTaken | CPickups | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51673c` | CRunningScript::LocateCharCommand | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5309f4` | CStuntJumpManager::Update | CStuntJumpManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x579b60` | CAEPoliceScannerAudioEntity::StopScanner | CAEPoliceScannerAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x579c5c` | CAEPoliceScannerAudioEntity::Reset | CAEPoliceScannerAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x579cfc` | CAEPoliceScannerAudioEntity::Reset | CAEPoliceScannerAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x579dc0` | CAEPoliceScannerAudioEntity::FinishedPlayingScannerDialogue | CAEPoliceScannerAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57a520` | CAEPoliceScannerAudioEntity::UpdateParameters | CAEPoliceScannerAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57a6f4` | CAEPoliceScannerAudioEntity::PlayLoadedDialogue | CAEPoliceScannerAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57a708` | CAEPoliceScannerAudioEntity::PlayLoadedDialogue | CAEPoliceScannerAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57a730` | CAEPoliceScannerAudioEntity::PlayLoadedDialogue | CAEPoliceScannerAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57aa0c` | CAEPoliceScannerAudioEntity::Service | CAEPoliceScannerAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57ab24` | CAEPoliceScannerAudioEntity::Service | CAEPoliceScannerAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57abb8` | CAEPoliceScannerAudioEntity::Service | CAEPoliceScannerAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57acbc` | CAEPoliceScannerAudioEntity::Service | CAEPoliceScannerAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57acd8` | CAEPoliceScannerAudioEntity::Service | CAEPoliceScannerAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57b044` | CAEPoliceScannerAudioEntity::DisableScanner | CAEPoliceScannerAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57b9d4` | CAERadioTrackManager::CheckForStationRetuneDuringPause | CAERadioTrackManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57b9e8` | CAERadioTrackManager::CheckForStationRetuneDuringPause | CAERadioTrackManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57baac` | CAERadioTrackManager::CheckForStationRetuneDuringPause | CAERadioTrackManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57bb58` | CAERadioTrackManager::CheckForStationRetuneDuringPause | CAERadioTrackManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57caa8` | CAERadioTrackManager::CheckForStationRetune | CAERadioTrackManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57cabc` | CAERadioTrackManager::CheckForStationRetune | CAERadioTrackManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57cb00` | CAERadioTrackManager::CheckForStationRetune | CAERadioTrackManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57cb34` | CAERadioTrackManager::CheckForStationRetune | CAERadioTrackManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57effc` | CAERadioTrackManager::StopRadio | CAERadioTrackManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57d26c` | CAERadioTrackManager::CheckForPause | CAERadioTrackManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57eb38` | CAERadioTrackManager::StartRadio | CAERadioTrackManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61aa84` | CMenuManager::CheckCodesForControls | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61aaf8` | CMenuManager::CheckCodesForControls | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61ac58` | CMenuManager::CheckCodesForControls | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61aca0` | CMenuManager::CheckCodesForControls | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61ba9c` | CMenuManager::CheckRedefineControlInput | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6219fc` | CMenuSystem::InputStandardMenu | CMenuSystem | UNCONDITIONAL_CALL | Yes | Yes |
| `0x621a80` | CMenuSystem::InputStandardMenu | CMenuSystem | UNCONDITIONAL_CALL | Yes | Yes |
| `0x621b50` | CMenuSystem::InputStandardMenu | CMenuSystem | UNCONDITIONAL_CALL | Yes | Yes |
| `0x621bd8` | CMenuSystem::InputStandardMenu | CMenuSystem | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c2924` | CPlayerPed::ProcessControl | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c6b50` | CPlayerPed::HandleTapToTarget | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80087c` | CShotInfo::Update | CShotInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45bac8` | SelectScreen::Update | SelectScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45ff38` | KeyboardControlsScreen::Update | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x461694` | KeyboardControlsScreen::RemapKey | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x463348` | SelectScreen::SettingSelection::Deselected | SettingSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4537dc` | PlayNavSound | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x453810` | PlaySelectSound | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x453844` | PlayBackSound | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x453878` | PlayErrorSound | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4dad98` | COnscreenTimerEntry::Process | COnscreenTimerEntry | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4db144` | COnscreenTimer::Process | COnscreenTimer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57dec4` | CAERadioTrackManager::StartRadio | CAERadioTrackManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61aae0` | CMenuManager::CheckCodesForControls | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e66fc` | CBulletTraces::AddTrace | CBulletTraces | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4774a0` | CWidgetHelpText::ProcessMidScreenStyle | CWidgetHelpText | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e5428` | CPickup::Update | CPickup | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e5a98` | CPickup::Update | CPickup | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e590c` | CPickup::Update | CPickup | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e5f94` | CPickup::Update | CPickup | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e59b4` | CPickup::Update | CPickup | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e5ae0` | CPickup::Update | CPickup | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e5bb8` | CPickup::Update | CPickup | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ff8b8` | CProjectileInfo::Update | CProjectileInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d608c` | CGarage::Update | CGarage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d5a10` | CGarage::Update | CGarage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d5afc` | CGarage::Update | CGarage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d513c` | CGarage::Update | CGarage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57b750` | CAERadioTrackManager::Service | CAERadioTrackManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57b544` | CAERadioTrackManager::Service | CAERadioTrackManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x476d70` | CWidgetHelpText::ProcessTopStyle | CWidgetHelpText | UNCONDITIONAL_CALL | Yes | Yes |
| `0x476f90` | CWidgetHelpText::ProcessTopStyle | CWidgetHelpText | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5824a0` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x940000` | — | CAudioEngine::ReportFrontendAudioEvent | CAudioEngine | DATA | Yes | Yes |

## Class Context: `CAudioEngine`

```mermaid
classDiagram
    class CAudioEngine {
        Bool8 m_bPlayingMissionCompleteTrack
        Bool8 m_bStoppingMissionCompleteTrack
        Int8 m_nActiveRadioStationBeforeCutscene
        undefined ?
        int m_nAudioStreamClientHandle
        SetMusicFaderScalingFactor()
        ReportMissionAudioEvent()
        ReportWeaponEvent()
        ServiceLoadingTune()
        IsAmbienceRadioActive()
    }
    note "No inheritance relations found"
```

