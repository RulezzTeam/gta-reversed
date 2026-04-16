# Function: `GetStatValue`

> **Qualified Name:** `CStats::GetStatValue`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32a930` |
| **Signature** | `float GetStatValue(UInt16 index)` |
| **Return Type** | `float` |
| **Namespace** | `CStats` |
| **Class** | `CStats` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32a930` .. `0x32a93f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32a930
 * Qualified namespace: CStats
 * Class / struct (namespace): CStats
 * Signature: float GetStatValue(UInt16 index)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetStatValue @ 0x5fadbc | CStats
 * TYPE: typedef UInt16 word | typedef UInt16 word
 * TYPE: float | float
 */

float CStats::GetStatValue(UInt16 index)

{
  float fVar1;
  
  fVar1 = GetStatValue(index);
  return fVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32a93c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x5fadbc, 8), (register, 0x4000, 2)` | Direct function call |
| 1 | `0x32a93c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| index | (register, 0x4000, 2) | ? | — | 11 | 11 | 0 |
| fVar1 | (register, 0x5000, 4) | ? | — | 11 | 12 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| index | typedef UInt16 word | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| fVar1 | float | (register, 0x5000, 4) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32a930 | — |
| stmt_0 | StmtNode | call | 0x32a93c | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (ram, 0x5fadbc, 8), (register, 0x4000, 2) | — | — |
| stmt_2 | StmtNode | return | 0x32a93c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32a93c | (register, 0x5000, 4) = (ram, 0x5fadbc, 8)((register, 0x4000, 2)) | (register, 0x5000, 4) | (ram, 0x5fadbc, 8), (register, 0x4000, 2) | inferred |
| 1 | 0x32a93c | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32a930\n0x32a93c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32a930 | 0x32a93c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32a930\n0x32a93f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32a930 | 0x32a93f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | index | typedef UInt16 word |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5fadbc, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Call Graph

```mermaid
flowchart LR
    GetStatValue["GetStatValue"]
    ChooseTalkRadioShow_caller["ChooseTalkRadioShow"]
    ChooseTalkRadioShow_caller --> GetStatValue
    RequestMotionGroupAnims_caller["RequestMotionGroupAnims"]
    RequestMotionGroupAnims_caller --> GetStatValue
    Update_caller["Update"]
    Update_caller --> GetStatValue
    PictureTaken_caller["PictureTaken"]
    PictureTaken_caller --> GetStatValue
    CalcDistanceToForbiddenTrainCrossing_caller["CalcDistanceToForbiddenTrainCrossing"]
    CalcDistanceToForbiddenTrainCrossing_caller --> GetStatValue
    CreateSkinnedClump_caller["CreateSkinnedClump"]
    CreateSkinnedClump_caller --> GetStatValue
    FindClosestHospitalRestartPoint_caller["FindClosestHospitalRestartPoint"]
    FindClosestHospitalRestartPoint_caller --> GetStatValue
    DoProfileStats_caller["DoProfileStats"]
    DoProfileStats_caller --> GetStatValue
    RenderHealthBar_caller["RenderHealthBar"]
    RenderHealthBar_caller --> GetStatValue
    Update_caller["Update"]
    Update_caller --> GetStatValue
    MakeThisPedJoinOurGroup_caller["MakeThisPedJoinOurGroup"]
    MakeThisPedJoinOurGroup_caller --> GetStatValue
    RenderStat_caller["RenderStat"]
    RenderStat_caller --> GetStatValue
    SetPlayerWantedLevelForForbiddenTerritories_caller["SetPlayerWantedLevelForForbiddenTerritories"]
    SetPlayerWantedLevelForForbiddenTerritories_caller --> GetStatValue
    ProcessCommands700To799_caller["ProcessCommands700To799"]
    ProcessCommands700To799_caller --> GetStatValue
    Process_caller["Process"]
    Process_caller --> GetStatValue
    RebuildPlayer_caller["RebuildPlayer"]
    RebuildPlayer_caller --> GetStatValue
    ProcessCommands1600To1699_caller["ProcessCommands1600To1699"]
    ProcessCommands1600To1699_caller --> GetStatValue
    RebuildPlayerIfNeeded_caller["RebuildPlayerIfNeeded"]
    RebuildPlayerIfNeeded_caller --> GetStatValue
    PlayIdleAnimations_caller["PlayIdleAnimations"]
    PlayIdleAnimations_caller --> GetStatValue
    Draw_caller["Draw"]
    Draw_caller --> GetStatValue
    SkipToNextAllowedStation_caller["SkipToNextAllowedStation"]
    SkipToNextAllowedStation_caller --> GetStatValue
    GetPlayerMotionGroupToLoad_caller["GetPlayerMotionGroupToLoad"]
    GetPlayerMotionGroupToLoad_caller --> GetStatValue
    UpdateTerritoryUnderControlPercentage_caller["UpdateTerritoryUnderControlPercentage"]
    UpdateTerritoryUnderControlPercentage_caller --> GetStatValue
    DoBulletImpact_caller["DoBulletImpact"]
    DoBulletImpact_caller --> GetStatValue
    GetBikeRidingSkill_caller["GetBikeRidingSkill"]
    GetBikeRidingSkill_caller --> GetStatValue
    Update_caller["Update"]
    Update_caller --> GetStatValue
    PickedUpHorseShoe_caller["PickedUpHorseShoe"]
    PickedUpHorseShoe_caller --> GetStatValue
    CheckForMissionStatsChanges_caller["CheckForMissionStatsChanges"]
    CheckForMissionStatsChanges_caller --> GetStatValue
    ProcessCommands1400To1499_caller["ProcessCommands1400To1499"]
    ProcessCommands1400To1499_caller --> GetStatValue
    RebuildCutscenePlayer_caller["RebuildCutscenePlayer"]
    RebuildCutscenePlayer_caller --> GetStatValue
    IsNextStationAllowed_caller["IsNextStationAllowed"]
    IsNextStationAllowed_caller --> GetStatValue
    FindClosestPoliceRestartPoint_caller["FindClosestPoliceRestartPoint"]
    FindClosestPoliceRestartPoint_caller --> GetStatValue
    GetWeaponSkill_caller["GetWeaponSkill"]
    GetWeaponSkill_caller --> GetStatValue
    Save_caller["Save"]
    Save_caller --> GetStatValue
    ChooseIdentIndex_caller["ChooseIdentIndex"]
    ChooseIdentIndex_caller --> GetStatValue
    Render_caller["Render"]
    Render_caller --> GetStatValue
    WorkOutEnergyFromHunger_caller["WorkOutEnergyFromHunger"]
    WorkOutEnergyFromHunger_caller --> GetStatValue
    PickedUpOyster_caller["PickedUpOyster"]
    PickedUpOyster_caller --> GetStatValue
    ProcessDrivingAnims_caller["ProcessDrivingAnims"]
    ProcessDrivingAnims_caller --> GetStatValue
    GetCurrentCJMood_caller["GetCurrentCJMood"]
    GetCurrentCJMood_caller --> GetStatValue
    GetDefaultPlayerMotionGroup_caller["GetDefaultPlayerMotionGroup"]
    GetDefaultPlayerMotionGroup_caller --> GetStatValue
    GetSpeechContextVolumeOffset_caller["GetSpeechContextVolumeOffset"]
    GetSpeechContextVolumeOffset_caller --> GetStatValue
    Update_caller["Update"]
    Update_caller --> GetStatValue
    StartOffensiveGangWar_caller["StartOffensiveGangWar"]
    StartOffensiveGangWar_caller --> GetStatValue
    GetStatValue_callee["GetStatValue"]
    GetStatValue -->|"call"| GetStatValue_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ChooseTalkRadioShow` | `CAERadioTrackManager` | `0x5800b4` |
| `RequestMotionGroupAnims` | `CClothes` | `0x6418bc` |
| `Update` | `CWidgetTapMeter` | `0x488804` |
| `PictureTaken` | `CPickups` | `0x4e93bc` |
| `CalcDistanceToForbiddenTrainCrossing` | `CGameLogic` | `0x4cf564` |
| `CreateSkinnedClump` | `CClothesBuilder` | `0x6424f0` |
| `FindClosestHospitalRestartPoint` | `CRestart` | `0x4ece90` |
| `DoProfileStats` | `—` | `0x46b330` |
| `RenderHealthBar` | `CWidgetPlayerInfo` | `0x47d770` |
| `Update` | `CPedToPlayerConversations` | `0x4c6c88` |
| `MakeThisPedJoinOurGroup` | `CPlayerPed` | `0x6c7e00` |
| `RenderStat` | `CWidgetHelpText` | `0x477780` |
| `SetPlayerWantedLevelForForbiddenTerritories` | `CGameLogic` | `0x4ce724` |
| `ProcessCommands700To799` | `CRunningScript` | `0x510a38` |
| `Process` | `CPlayerInfo` | `0x5ed8b0` |
| `RebuildPlayer` | `CClothes` | `0x640cdc` |
| `ProcessCommands1600To1699` | `CRunningScript` | `0x52627c` |
| `RebuildPlayerIfNeeded` | `CClothes` | `0x641848` |
| `PlayIdleAnimations` | `CTaskSimplePlayerOnFoot` | `0x754a8c` |
| `Draw` | `CWidgetVitalStats` | `0x489420` |
| `SkipToNextAllowedStation` | `CTrain` | `0x7a4990` |
| `GetPlayerMotionGroupToLoad` | `CClothes` | `0x64199c` |
| `UpdateTerritoryUnderControlPercentage` | `CGangWars` | `0x4d1f78` |
| `DoBulletImpact` | `CWeapon` | `0x805c7c` |
| `GetBikeRidingSkill` | `CPed` | `0x69bf38` |
| `Update` | `CWidgetButtonBasketballShoot` | `0x474658` |
| `PickedUpHorseShoe` | `CPickups` | `0x4e9274` |
| `CheckForMissionStatsChanges` | `CAERadioTrackManager` | `0x57bbb0` |
| `ProcessCommands1400To1499` | `CRunningScript` | `0x51f598` |
| `RebuildCutscenePlayer` | `CClothes` | `0x641700` |
| `IsNextStationAllowed` | `CTrain` | `0x7a4764` |
| `FindClosestPoliceRestartPoint` | `CRestart` | `0x4ed0b4` |
| `GetWeaponSkill` | `CPed` | `0x69be58` |
| `Save` | `CStats` | `0x680720` |
| `ChooseIdentIndex` | `CAERadioTrackManager` | `0x57f74c` |
| `Render` | `StatsScreen` | `0x464e30` |
| `WorkOutEnergyFromHunger` | `CPlayerInfo` | `0x5ef5ac` |
| `PickedUpOyster` | `CPickups` | `0x4e9198` |
| `ProcessDrivingAnims` | `CVehicle` | `0x7afacc` |
| `GetCurrentCJMood` | `CAEPedSpeechAudioEntity` | `0x5780d4` |
| `GetDefaultPlayerMotionGroup` | `CClothes` | `0x641a28` |
| `GetSpeechContextVolumeOffset` | `CAEPedSpeechAudioEntity` | `0x57680c` |
| `Update` | `CGarage` | `0x4d4288` |
| `StartOffensiveGangWar` | `CGangWars` | `0x4cfb84` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetStatValue` | `CStats` | `0x5fadbc` | `0x32a93c` | No | No |  |

## Reference Graph

**Incoming:** 193 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x46535c` | StatsScreen::Render | StatsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46b47c` | DoProfileStats | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4746b0` | CWidgetButtonBasketballShoot::Update | CWidgetButtonBasketballShoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4778e8` | CWidgetHelpText::RenderStat | CWidgetHelpText | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47d82c` | CWidgetPlayerInfo::RenderHealthBar | CWidgetPlayerInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x488838` | CWidgetTapMeter::Update | CWidgetTapMeter | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4899e8` | CWidgetVitalStats::Draw | CWidgetVitalStats | UNCONDITIONAL_CALL | Yes | Yes |
| `0x489a34` | CWidgetVitalStats::Draw | CWidgetVitalStats | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ce7ac` | CGameLogic::SetPlayerWantedLevelForForbiddenTerritories | CGameLogic | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ce85c` | CGameLogic::SetPlayerWantedLevelForForbiddenTerritories | CGameLogic | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4cf5a4` | CGameLogic::CalcDistanceToForbiddenTrainCrossing | CGameLogic | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4cf630` | CGameLogic::CalcDistanceToForbiddenTrainCrossing | CGameLogic | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4cf6b4` | CGameLogic::CalcDistanceToForbiddenTrainCrossing | CGameLogic | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d0108` | CGangWars::StartOffensiveGangWar | CGangWars | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d2040` | CGangWars::UpdateTerritoryUnderControlPercentage | CGangWars | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d2054` | CGangWars::UpdateTerritoryUnderControlPercentage | CGangWars | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e91e8` | CPickups::PickedUpOyster | CPickups | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e91f4` | CPickups::PickedUpOyster | CPickups | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e9240` | CPickups::PickedUpOyster | CPickups | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e924c` | CPickups::PickedUpOyster | CPickups | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e92b0` | CPickups::PickedUpHorseShoe | CPickups | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e92e0` | CPickups::PickedUpHorseShoe | CPickups | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e92ec` | CPickups::PickedUpHorseShoe | CPickups | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e9338` | CPickups::PickedUpHorseShoe | CPickups | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e9344` | CPickups::PickedUpHorseShoe | CPickups | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e95ac` | CPickups::PictureTaken | CPickups | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e95b8` | CPickups::PictureTaken | CPickups | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e9610` | CPickups::PictureTaken | CPickups | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e961c` | CPickups::PictureTaken | CPickups | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ecfe4` | CRestart::FindClosestHospitalRestartPoint | CRestart | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ed208` | CRestart::FindClosestPoliceRestartPoint | CRestart | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57810c` | CAEPedSpeechAudioEntity::GetCurrentCJMood | CAEPedSpeechAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x578124` | CAEPedSpeechAudioEntity::GetCurrentCJMood | CAEPedSpeechAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x578224` | CAEPedSpeechAudioEntity::GetCurrentCJMood | CAEPedSpeechAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57823c` | CAEPedSpeechAudioEntity::GetCurrentCJMood | CAEPedSpeechAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x578248` | CAEPedSpeechAudioEntity::GetCurrentCJMood | CAEPedSpeechAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57bc6c` | CAERadioTrackManager::CheckForMissionStatsChanges | CAERadioTrackManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57bc8c` | CAERadioTrackManager::CheckForMissionStatsChanges | CAERadioTrackManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57bd00` | CAERadioTrackManager::CheckForMissionStatsChanges | CAERadioTrackManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57bd20` | CAERadioTrackManager::CheckForMissionStatsChanges | CAERadioTrackManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57bd8c` | CAERadioTrackManager::CheckForMissionStatsChanges | CAERadioTrackManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57bdac` | CAERadioTrackManager::CheckForMissionStatsChanges | CAERadioTrackManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57be1c` | CAERadioTrackManager::CheckForMissionStatsChanges | CAERadioTrackManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57be3c` | CAERadioTrackManager::CheckForMissionStatsChanges | CAERadioTrackManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57bea8` | CAERadioTrackManager::CheckForMissionStatsChanges | CAERadioTrackManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57bec8` | CAERadioTrackManager::CheckForMissionStatsChanges | CAERadioTrackManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57bf38` | CAERadioTrackManager::CheckForMissionStatsChanges | CAERadioTrackManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57bf58` | CAERadioTrackManager::CheckForMissionStatsChanges | CAERadioTrackManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57bfc8` | CAERadioTrackManager::CheckForMissionStatsChanges | CAERadioTrackManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57bfe8` | CAERadioTrackManager::CheckForMissionStatsChanges | CAERadioTrackManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57c058` | CAERadioTrackManager::CheckForMissionStatsChanges | CAERadioTrackManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57c078` | CAERadioTrackManager::CheckForMissionStatsChanges | CAERadioTrackManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57c0e8` | CAERadioTrackManager::CheckForMissionStatsChanges | CAERadioTrackManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57c108` | CAERadioTrackManager::CheckForMissionStatsChanges | CAERadioTrackManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57c178` | CAERadioTrackManager::CheckForMissionStatsChanges | CAERadioTrackManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57c198` | CAERadioTrackManager::CheckForMissionStatsChanges | CAERadioTrackManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57c208` | CAERadioTrackManager::CheckForMissionStatsChanges | CAERadioTrackManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57c228` | CAERadioTrackManager::CheckForMissionStatsChanges | CAERadioTrackManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57c298` | CAERadioTrackManager::CheckForMissionStatsChanges | CAERadioTrackManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57c2b8` | CAERadioTrackManager::CheckForMissionStatsChanges | CAERadioTrackManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57c328` | CAERadioTrackManager::CheckForMissionStatsChanges | CAERadioTrackManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57c348` | CAERadioTrackManager::CheckForMissionStatsChanges | CAERadioTrackManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57c3b8` | CAERadioTrackManager::CheckForMissionStatsChanges | CAERadioTrackManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57c3d8` | CAERadioTrackManager::CheckForMissionStatsChanges | CAERadioTrackManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57c448` | CAERadioTrackManager::CheckForMissionStatsChanges | CAERadioTrackManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57c468` | CAERadioTrackManager::CheckForMissionStatsChanges | CAERadioTrackManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57c4d8` | CAERadioTrackManager::CheckForMissionStatsChanges | CAERadioTrackManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57c4f8` | CAERadioTrackManager::CheckForMissionStatsChanges | CAERadioTrackManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57c568` | CAERadioTrackManager::CheckForMissionStatsChanges | CAERadioTrackManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57c588` | CAERadioTrackManager::CheckForMissionStatsChanges | CAERadioTrackManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57c5f8` | CAERadioTrackManager::CheckForMissionStatsChanges | CAERadioTrackManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57c618` | CAERadioTrackManager::CheckForMissionStatsChanges | CAERadioTrackManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57c688` | CAERadioTrackManager::CheckForMissionStatsChanges | CAERadioTrackManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57c6a8` | CAERadioTrackManager::CheckForMissionStatsChanges | CAERadioTrackManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57c718` | CAERadioTrackManager::CheckForMissionStatsChanges | CAERadioTrackManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57c738` | CAERadioTrackManager::CheckForMissionStatsChanges | CAERadioTrackManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57c7a8` | CAERadioTrackManager::CheckForMissionStatsChanges | CAERadioTrackManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57c7c8` | CAERadioTrackManager::CheckForMissionStatsChanges | CAERadioTrackManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57c838` | CAERadioTrackManager::CheckForMissionStatsChanges | CAERadioTrackManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57c858` | CAERadioTrackManager::CheckForMissionStatsChanges | CAERadioTrackManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57c8c8` | CAERadioTrackManager::CheckForMissionStatsChanges | CAERadioTrackManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57c8e8` | CAERadioTrackManager::CheckForMissionStatsChanges | CAERadioTrackManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5800f0` | CAERadioTrackManager::ChooseTalkRadioShow | CAERadioTrackManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x580100` | CAERadioTrackManager::ChooseTalkRadioShow | CAERadioTrackManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x580110` | CAERadioTrackManager::ChooseTalkRadioShow | CAERadioTrackManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58013c` | CAERadioTrackManager::ChooseTalkRadioShow | CAERadioTrackManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58014c` | CAERadioTrackManager::ChooseTalkRadioShow | CAERadioTrackManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58015c` | CAERadioTrackManager::ChooseTalkRadioShow | CAERadioTrackManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58018c` | CAERadioTrackManager::ChooseTalkRadioShow | CAERadioTrackManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58019c` | CAERadioTrackManager::ChooseTalkRadioShow | CAERadioTrackManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5801bc` | CAERadioTrackManager::ChooseTalkRadioShow | CAERadioTrackManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5801cc` | CAERadioTrackManager::ChooseTalkRadioShow | CAERadioTrackManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5801dc` | CAERadioTrackManager::ChooseTalkRadioShow | CAERadioTrackManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5801ec` | CAERadioTrackManager::ChooseTalkRadioShow | CAERadioTrackManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5801fc` | CAERadioTrackManager::ChooseTalkRadioShow | CAERadioTrackManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x580230` | CAERadioTrackManager::ChooseTalkRadioShow | CAERadioTrackManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x580240` | CAERadioTrackManager::ChooseTalkRadioShow | CAERadioTrackManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58026c` | CAERadioTrackManager::ChooseTalkRadioShow | CAERadioTrackManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58027c` | CAERadioTrackManager::ChooseTalkRadioShow | CAERadioTrackManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58028c` | CAERadioTrackManager::ChooseTalkRadioShow | CAERadioTrackManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58029c` | CAERadioTrackManager::ChooseTalkRadioShow | CAERadioTrackManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5802ac` | CAERadioTrackManager::ChooseTalkRadioShow | CAERadioTrackManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5802d8` | CAERadioTrackManager::ChooseTalkRadioShow | CAERadioTrackManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5802e8` | CAERadioTrackManager::ChooseTalkRadioShow | CAERadioTrackManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x580314` | CAERadioTrackManager::ChooseTalkRadioShow | CAERadioTrackManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x580324` | CAERadioTrackManager::ChooseTalkRadioShow | CAERadioTrackManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x580350` | CAERadioTrackManager::ChooseTalkRadioShow | CAERadioTrackManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x580360` | CAERadioTrackManager::ChooseTalkRadioShow | CAERadioTrackManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x580370` | CAERadioTrackManager::ChooseTalkRadioShow | CAERadioTrackManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x580380` | CAERadioTrackManager::ChooseTalkRadioShow | CAERadioTrackManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5803b4` | CAERadioTrackManager::ChooseTalkRadioShow | CAERadioTrackManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5803c4` | CAERadioTrackManager::ChooseTalkRadioShow | CAERadioTrackManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5803d4` | CAERadioTrackManager::ChooseTalkRadioShow | CAERadioTrackManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5803e4` | CAERadioTrackManager::ChooseTalkRadioShow | CAERadioTrackManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5803f4` | CAERadioTrackManager::ChooseTalkRadioShow | CAERadioTrackManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x580404` | CAERadioTrackManager::ChooseTalkRadioShow | CAERadioTrackManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x580414` | CAERadioTrackManager::ChooseTalkRadioShow | CAERadioTrackManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x580424` | CAERadioTrackManager::ChooseTalkRadioShow | CAERadioTrackManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x580434` | CAERadioTrackManager::ChooseTalkRadioShow | CAERadioTrackManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x580444` | CAERadioTrackManager::ChooseTalkRadioShow | CAERadioTrackManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x580454` | CAERadioTrackManager::ChooseTalkRadioShow | CAERadioTrackManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x580464` | CAERadioTrackManager::ChooseTalkRadioShow | CAERadioTrackManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x580474` | CAERadioTrackManager::ChooseTalkRadioShow | CAERadioTrackManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x580484` | CAERadioTrackManager::ChooseTalkRadioShow | CAERadioTrackManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x580494` | CAERadioTrackManager::ChooseTalkRadioShow | CAERadioTrackManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5804a4` | CAERadioTrackManager::ChooseTalkRadioShow | CAERadioTrackManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5804b4` | CAERadioTrackManager::ChooseTalkRadioShow | CAERadioTrackManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5804c4` | CAERadioTrackManager::ChooseTalkRadioShow | CAERadioTrackManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5804d4` | CAERadioTrackManager::ChooseTalkRadioShow | CAERadioTrackManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x580528` | CAERadioTrackManager::ChooseTalkRadioShow | CAERadioTrackManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57f7dc` | CAERadioTrackManager::ChooseIdentIndex | CAERadioTrackManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5edb20` | CPlayerInfo::Process | CPlayerInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ef720` | CPlayerInfo::WorkOutEnergyFromHunger | CPlayerInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ef7d4` | CPlayerInfo::WorkOutEnergyFromHunger | CPlayerInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x640d54` | CClothes::RebuildPlayer | CClothes | UNCONDITIONAL_CALL | Yes | Yes |
| `0x640d68` | CClothes::RebuildPlayer | CClothes | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6418d4` | CClothes::RequestMotionGroupAnims | CClothes | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6418ec` | CClothes::RequestMotionGroupAnims | CClothes | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6418f8` | CClothes::RequestMotionGroupAnims | CClothes | UNCONDITIONAL_CALL | Yes | Yes |
| `0x641940` | CClothes::RequestMotionGroupAnims | CClothes | UNCONDITIONAL_CALL | Yes | Yes |
| `0x641724` | CClothes::RebuildCutscenePlayer | CClothes | UNCONDITIONAL_CALL | Yes | Yes |
| `0x641738` | CClothes::RebuildCutscenePlayer | CClothes | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64186c` | CClothes::RebuildPlayerIfNeeded | CClothes | UNCONDITIONAL_CALL | Yes | Yes |
| `0x641888` | CClothes::RebuildPlayerIfNeeded | CClothes | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6419ac` | CClothes::GetPlayerMotionGroupToLoad | CClothes | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6419c4` | CClothes::GetPlayerMotionGroupToLoad | CClothes | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6419d0` | CClothes::GetPlayerMotionGroupToLoad | CClothes | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6419e8` | CClothes::GetPlayerMotionGroupToLoad | CClothes | UNCONDITIONAL_CALL | Yes | Yes |
| `0x641a38` | CClothes::GetDefaultPlayerMotionGroup | CClothes | UNCONDITIONAL_CALL | Yes | Yes |
| `0x641a50` | CClothes::GetDefaultPlayerMotionGroup | CClothes | UNCONDITIONAL_CALL | Yes | Yes |
| `0x641a5c` | CClothes::GetDefaultPlayerMotionGroup | CClothes | UNCONDITIONAL_CALL | Yes | Yes |
| `0x641a74` | CClothes::GetDefaultPlayerMotionGroup | CClothes | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6428b4` | CClothesBuilder::CreateSkinnedClump | CClothesBuilder | UNCONDITIONAL_CALL | Yes | Yes |
| `0x680730` | CStats::Save | CStats | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69be94` | CPed::GetWeaponSkill | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69bec0` | CPed::GetWeaponSkill | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69bf4c` | CPed::GetBikeRidingSkill | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c7f4c` | CPlayerPed::MakeThisPedJoinOurGroup | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c7f64` | CPlayerPed::MakeThisPedJoinOurGroup | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x754c74` | CTaskSimplePlayerOnFoot::PlayIdleAnimations | CTaskSimplePlayerOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a4880` | CTrain::IsNextStationAllowed | CTrain | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a4ad4` | CTrain::SkipToNextAllowedStation | CTrain | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7afbc4` | CVehicle::ProcessDrivingAnims | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x805df0` | CWeapon::DoBulletImpact | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x805dfc` | CWeapon::DoBulletImpact | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x576858` | CAEPedSpeechAudioEntity::GetSpeechContextVolumeOffset | CAEPedSpeechAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x576864` | CAEPedSpeechAudioEntity::GetSpeechContextVolumeOffset | CAEPedSpeechAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x576888` | CAEPedSpeechAudioEntity::GetSpeechContextVolumeOffset | CAEPedSpeechAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x576894` | CAEPedSpeechAudioEntity::GetSpeechContextVolumeOffset | CAEPedSpeechAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x576920` | CAEPedSpeechAudioEntity::GetSpeechContextVolumeOffset | CAEPedSpeechAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57692c` | CAEPedSpeechAudioEntity::GetSpeechContextVolumeOffset | CAEPedSpeechAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x576948` | CAEPedSpeechAudioEntity::GetSpeechContextVolumeOffset | CAEPedSpeechAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x576954` | CAEPedSpeechAudioEntity::GetSpeechContextVolumeOffset | CAEPedSpeechAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5768b8` | CAEPedSpeechAudioEntity::GetSpeechContextVolumeOffset | CAEPedSpeechAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5768c4` | CAEPedSpeechAudioEntity::GetSpeechContextVolumeOffset | CAEPedSpeechAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5768e8` | CAEPedSpeechAudioEntity::GetSpeechContextVolumeOffset | CAEPedSpeechAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5768f4` | CAEPedSpeechAudioEntity::GetSpeechContextVolumeOffset | CAEPedSpeechAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x576980` | CAEPedSpeechAudioEntity::GetSpeechContextVolumeOffset | CAEPedSpeechAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57698c` | CAEPedSpeechAudioEntity::GetSpeechContextVolumeOffset | CAEPedSpeechAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5769a8` | CAEPedSpeechAudioEntity::GetSpeechContextVolumeOffset | CAEPedSpeechAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5769b4` | CAEPedSpeechAudioEntity::GetSpeechContextVolumeOffset | CAEPedSpeechAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c719c` | CPedToPlayerConversations::Update | CPedToPlayerConversations | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c71e8` | CPedToPlayerConversations::Update | CPedToPlayerConversations | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c74dc` | CPedToPlayerConversations::Update | CPedToPlayerConversations | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c7254` | CPedToPlayerConversations::Update | CPedToPlayerConversations | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c727c` | CPedToPlayerConversations::Update | CPedToPlayerConversations | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c72c0` | CPedToPlayerConversations::Update | CPedToPlayerConversations | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c730c` | CPedToPlayerConversations::Update | CPedToPlayerConversations | UNCONDITIONAL_CALL | Yes | Yes |
| `0x511a90` | CRunningScript::ProcessCommands700To799 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d5a2c` | CGarage::Update | CGarage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x526700` | CRunningScript::ProcessCommands1600To1699 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x526724` | CRunningScript::ProcessCommands1600To1699 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51f8f0` | CRunningScript::ProcessCommands1400To1499 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | CStats::GetStatValue | CStats | DATA | Yes | Yes |

## Class Context: `CStats`

```mermaid
classDiagram
    class CStats {
        undefined ?
        GetFatAndMuscleModifier()
        FindCriminalRatingNumber()
        UpdateStatsWhenSprinting()
        Init()
        UpdateStatsWhenCycling()
    }
    note "No inheritance relations found"
```

