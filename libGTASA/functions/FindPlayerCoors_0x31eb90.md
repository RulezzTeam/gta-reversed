# Function: `FindPlayerCoors`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31eb90` |
| **Signature** | `CVector FindPlayerCoors(Int32 Player)` |
| **Return Type** | `/DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4 ` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31eb90` .. `0x31eb9f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31eb90
 * Signature: CVector FindPlayerCoors(Int32 Player)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindPlayerCoors @ 0x5efea8 | (global)
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: undefined4 | undefined4
 * TYPE: /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 | /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 Alignment: 4
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 */

CVector FindPlayerCoors(Int32 Player)

{
  undefined4 extraout_s0;
  undefined4 in_s1;
  RwReal in_s2;
  CVector CVar1;
  
  FindPlayerCoors(Player);
  CVar1.super_RwV3d.y = (RwReal)in_s1;
  CVar1.super_RwV3d.x = (RwReal)extraout_s0;
  CVar1.super_RwV3d.z = in_s2;
  return (CVector)CVar1.super_RwV3d;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31eb9c` | **CALL** | `` | `(ram, 0x5efea8, 8), (register, 0x4000, 4)` | Direct function call |
| 1 | `0x31eb9c` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000021, 12)` | Return from current function |
| 2 | `0x31eb9c` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x10, 8)` | Concatenate two values into a larger one |
| 3 | `0x31eb9c` | **PIECE** | `(VARIABLE, 0x10, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 4 | `0x31eb9c` | **INDIRECT** | `(register, 0x5000, 4)` | `(const, 0x0, 4), (const, 0xb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x31eb9c` | **INDIRECT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0xb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x31eb9c` | **INDIRECT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0xb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x31eb9c` | **COPY** | `(register, 0x5040, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 8 | `0x31eb9c` | **COPY** | `(register, 0x5020, 4)` | `(unique, 0x10000019, 4)` | Direct copy/assignment of a value |
| 9 | `0x31eb9c` | **COPY** | `(register, 0x5000, 4)` | `(unique, 0x1000001d, 4)` | Direct copy/assignment of a value |
| 10 | `0x31eb9c` | **CAST** | `(unique, 0x10000019, 4)` | `(register, 0x5020, 4)` | Type cast without changing bit representation |
| 11 | `0x31eb9c` | **CAST** | `(unique, 0x1000001d, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 12 | `0x31eb9c` | **CAST** | `(unique, 0x10000021, 12)` | `(VARIABLE, 0x0, 12)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| PIECE | Concatenate two values into a larger one |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| in_s2 | (register, 0x5040, 4) | ? | — | 33 | 35 | 2 |
| in_s2 | (register, 0x5040, 4) | ? | — | 33 | 33 | 0 |
| in_s1 | (register, 0x5020, 4) | ? | — | 32 | 38 | 6 |
| in_s1 | (register, 0x5020, 4) | ? | — | 32 | 32 | 0 |
| CVar1 | (VARIABLE, 0x0, 12) | ? | — | 16 | 40 | 24 |
| extraout_s0 | (register, 0x5000, 4) | ? | — | 31 | 39 | 8 |
| Player | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Player | typedef Int32 sdword | 1 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 11

## Decompiler AST

Nodes: 28 | Edges: 27

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31eb90 | — |
| stmt_0 | StmtNode | call | 0x31eb9c | 0 |
| expr_1 | ExprNode | None (ram, 0x5efea8, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | return | 0x31eb9c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (unique, 0x10000021, 12) | — | — |
| stmt_4 | StmtNode | assignment | 0x31eb9c | 2 |
| expr_5 | ExprNode | (VARIABLE, 0x0, 12) (register, 0x5040, 4), (VARIABLE, 0x10, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x31eb9c | 3 |
| expr_7 | ExprNode | (VARIABLE, 0x10, 8) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x31eb9c | 4 |
| expr_9 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4), (const, 0xb, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x31eb9c | 5 |
| expr_11 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0xb, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x31eb9c | 6 |
| expr_13 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (const, 0xb, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x31eb9c | 7 |
| expr_15 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x31eb9c | 8 |
| expr_17 | ExprNode | (register, 0x5020, 4) (unique, 0x10000019, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x31eb9c | 9 |
| expr_19 | ExprNode | (register, 0x5000, 4) (unique, 0x1000001d, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x31eb9c | 10 |
| expr_21 | ExprNode | (unique, 0x10000019, 4) (register, 0x5020, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x31eb9c | 11 |
| expr_23 | ExprNode | (unique, 0x1000001d, 4) (register, 0x5000, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x31eb9c | 12 |
| expr_25 | ExprNode | (unique, 0x10000021, 12) (VARIABLE, 0x0, 12) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31eb9c | (ram, 0x5efea8, 8)((register, 0x4000, 4)) |  | (ram, 0x5efea8, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x31eb9c | return (unique, 0x10000021, 12) |  | (const, 0x0, 8), (unique, 0x10000021, 12) | inferred |
| 2 | 0x31eb9c | (VARIABLE, 0x0, 12) = piece((register, 0x5040, 4), (VARIABLE, 0x10, 8)) | (VARIABLE, 0x0, 12) | (register, 0x5040, 4), (VARIABLE, 0x10, 8) | inferred |
| 3 | 0x31eb9c | (VARIABLE, 0x10, 8) = piece((register, 0x5020, 4), (register, 0x5000, 4)) | (VARIABLE, 0x10, 8) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 4 | 0x31eb9c | (register, 0x5000, 4) = indirect((const, 0x0, 4), (const, 0xb, 4)) | (register, 0x5000, 4) | (const, 0x0, 4), (const, 0xb, 4) | inferred |
| 5 | 0x31eb9c | (register, 0x5020, 4) = indirect((register, 0x5020, 4), (const, 0xb, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0xb, 4) | inferred |
| 6 | 0x31eb9c | (register, 0x5040, 4) = indirect((register, 0x5040, 4), (const, 0xb, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0xb, 4) | inferred |
| 7 | 0x31eb9c | (register, 0x5040, 4) = copy((register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4) | inferred |
| 8 | 0x31eb9c | (register, 0x5020, 4) = copy((unique, 0x10000019, 4)) | (register, 0x5020, 4) | (unique, 0x10000019, 4) | inferred |
| 9 | 0x31eb9c | (register, 0x5000, 4) = copy((unique, 0x1000001d, 4)) | (register, 0x5000, 4) | (unique, 0x1000001d, 4) | inferred |
| 10 | 0x31eb9c | (unique, 0x10000019, 4) = cast((register, 0x5020, 4)) | (unique, 0x10000019, 4) | (register, 0x5020, 4) | inferred |
| 11 | 0x31eb9c | (unique, 0x1000001d, 4) = cast((register, 0x5000, 4)) | (unique, 0x1000001d, 4) | (register, 0x5000, 4) | inferred |
| 12 | 0x31eb9c | (unique, 0x10000021, 12) = cast((VARIABLE, 0x0, 12)) | (unique, 0x10000021, 12) | (VARIABLE, 0x0, 12) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31eb90\n0x31eb9c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31eb90 | 0x31eb9c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31eb90\n0x31eb9f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31eb90 | 0x31eb9f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Player | typedef Int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5efea8, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x10000021 |

## Call Graph

```mermaid
flowchart LR
    FindPlayerCoors["FindPlayerCoors"]
    UpdateSexAppealStat_caller["UpdateSexAppealStat"]
    UpdateSexAppealStat_caller --> FindPlayerCoors
    SetUpWaterFog_caller["SetUpWaterFog"]
    SetUpWaterFog_caller --> FindPlayerCoors
    SteerPlayerWhilstCruising_caller["SteerPlayerWhilstCruising"]
    SteerPlayerWhilstCruising_caller --> FindPlayerCoors
    Update_caller["Update"]
    Update_caller --> FindPlayerCoors
    PlaceMarker_caller["PlaceMarker"]
    PlaceMarker_caller --> FindPlayerCoors
    SteerAICarWithPhysicsFollowPath_caller["SteerAICarWithPhysicsFollowPath"]
    SteerAICarWithPhysicsFollowPath_caller --> FindPlayerCoors
    SetPlayerWantedLevelForForbiddenTerritories_caller["SetPlayerWantedLevelForForbiddenTerritories"]
    SetPlayerWantedLevelForForbiddenTerritories_caller --> FindPlayerCoors
    Update_caller["Update"]
    Update_caller --> FindPlayerCoors
    LoadScene_caller["LoadScene"]
    LoadScene_caller --> FindPlayerCoors
    ProcessCommands700To799_caller["ProcessCommands700To799"]
    ProcessCommands700To799_caller --> FindPlayerCoors
    CreateRoadBlockBetween2Points_caller["CreateRoadBlockBetween2Points"]
    CreateRoadBlockBetween2Points_caller --> FindPlayerCoors
    FindZoneWithStairsAttributeForPlayer_caller["FindZoneWithStairsAttributeForPlayer"]
    FindZoneWithStairsAttributeForPlayer_caller --> FindPlayerCoors
    GotoEntryExit_caller["GotoEntryExit"]
    GotoEntryExit_caller --> FindPlayerCoors
    RemoveEverythingBecauseCutsceneDoesntFitInMemory_caller["RemoveEverythingBecauseCutsceneDoesntFitInMemory"]
    RemoveEverythingBecauseCutsceneDoesntFitInMemory_caller --> FindPlayerCoors
    PruneVehiclesOfInterest_caller["PruneVehiclesOfInterest"]
    PruneVehiclesOfInterest_caller --> FindPlayerCoors
    IsItTimeForNewcam_caller["IsItTimeForNewcam"]
    IsItTimeForNewcam_caller --> FindPlayerCoors
    GetAIHeliToAttackPlayer_caller["GetAIHeliToAttackPlayer"]
    GetAIHeliToAttackPlayer_caller --> FindPlayerCoors
    ShouldThisBuildingHaveItsCoverPointsCreated_caller["ShouldThisBuildingHaveItsCoverPointsCreated"]
    ShouldThisBuildingHaveItsCoverPointsCreated_caller --> FindPlayerCoors
    CreateDefendingGroup_caller["CreateDefendingGroup"]
    CreateDefendingGroup_caller --> FindPlayerCoors
    ServiceAmbientGunFire_caller["ServiceAmbientGunFire"]
    ServiceAmbientGunFire_caller --> FindPlayerCoors
    UpdateSkip_caller["UpdateSkip"]
    UpdateSkip_caller --> FindPlayerCoors
    UpdateCarAI_caller["UpdateCarAI"]
    UpdateCarAI_caller --> FindPlayerCoors
    SetCurrentZoneAsUnlocked_caller["SetCurrentZoneAsUnlocked"]
    SetCurrentZoneAsUnlocked_caller --> FindPlayerCoors
    DoTrainGenerationAndRemoval_caller["DoTrainGenerationAndRemoval"]
    DoTrainGenerationAndRemoval_caller --> FindPlayerCoors
    SteerAICarWithPhysics_OnlyMission_caller["SteerAICarWithPhysics_OnlyMission"]
    SteerAICarWithPhysics_OnlyMission_caller --> FindPlayerCoors
    IsPlayerInPositionForConversation_caller["IsPlayerInPositionForConversation"]
    IsPlayerInPositionForConversation_caller --> FindPlayerCoors
    ProcessAI_caller["ProcessAI"]
    ProcessAI_caller --> FindPlayerCoors
    ReconsiderRoute_caller["ReconsiderRoute"]
    ReconsiderRoute_caller --> FindPlayerCoors
    CreateAttackWave_caller["CreateAttackWave"]
    CreateAttackWave_caller --> FindPlayerCoors
    JoinCarWithRoadAccordingToMission_caller["JoinCarWithRoadAccordingToMission"]
    JoinCarWithRoadAccordingToMission_caller --> FindPlayerCoors
    SteerAIBoatWithPhysicsAttackingPlayer_caller["SteerAIBoatWithPhysicsAttackingPlayer"]
    SteerAIBoatWithPhysicsAttackingPlayer_caller --> FindPlayerCoors
    Update_caller["Update"]
    Update_caller --> FindPlayerCoors
    StartOffensiveGangWar_caller["StartOffensiveGangWar"]
    StartOffensiveGangWar_caller --> FindPlayerCoors
    Update_caller["Update"]
    Update_caller --> FindPlayerCoors
    DeleteCutsceneData_overlay_caller["DeleteCutsceneData_overlay"]
    DeleteCutsceneData_overlay_caller --> FindPlayerCoors
    SteerAICarBlockingPlayerForwardAndBack_caller["SteerAICarBlockingPlayerForwardAndBack"]
    SteerAICarBlockingPlayerForwardAndBack_caller --> FindPlayerCoors
    TellStreamingWhichGangsAreNeeded_caller["TellStreamingWhichGangsAreNeeded"]
    TellStreamingWhichGangsAreNeeded_caller --> FindPlayerCoors
    DoPlaneGenerationAndRemoval_caller["DoPlaneGenerationAndRemoval"]
    DoPlaneGenerationAndRemoval_caller --> FindPlayerCoors
    Render_caller["Render"]
    Render_caller --> FindPlayerCoors
    VolumetricCloudsRender_caller["VolumetricCloudsRender"]
    VolumetricCloudsRender_caller --> FindPlayerCoors
    Update_caller["Update"]
    Update_caller --> FindPlayerCoors
    GenerateEmergencyServicesCar_caller["GenerateEmergencyServicesCar"]
    GenerateEmergencyServicesCar_caller --> FindPlayerCoors
    TemporaryFPSVisualization_caller["TemporaryFPSVisualization"]
    TemporaryFPSVisualization_caller --> FindPlayerCoors
    GetGridRefPositions_caller["GetGridRefPositions"]
    GetGridRefPositions_caller --> FindPlayerCoors
    PickNextNodeAccordingStrategy_caller["PickNextNodeAccordingStrategy"]
    PickNextNodeAccordingStrategy_caller --> FindPlayerCoors
    DoInternalProcessing_caller["DoInternalProcessing"]
    DoInternalProcessing_caller --> FindPlayerCoors
    SetWeatherToAppropriateTypeNow_caller["SetWeatherToAppropriateTypeNow"]
    SetWeatherToAppropriateTypeNow_caller --> FindPlayerCoors
    SteerAIHeliFlyingAwayFromPlayer_caller["SteerAIHeliFlyingAwayFromPlayer"]
    SteerAIHeliFlyingAwayFromPlayer_caller --> FindPlayerCoors
    Update_caller["Update"]
    Update_caller --> FindPlayerCoors
    StartDefensiveGangWar_caller["StartDefensiveGangWar"]
    StartDefensiveGangWar_caller --> FindPlayerCoors
    IsPoliceVehicleInPursuit_caller["IsPoliceVehicleInPursuit"]
    IsPoliceVehicleInPursuit_caller --> FindPlayerCoors
    Update_caller["Update"]
    Update_caller --> FindPlayerCoors
    PickZoneToAttack_caller["PickZoneToAttack"]
    PickZoneToAttack_caller --> FindPlayerCoors
    GetAIPlaneToAttackPlayer_caller["GetAIPlaneToAttackPlayer"]
    GetAIPlaneToAttackPlayer_caller --> FindPlayerCoors
    Update_caller["Update"]
    Update_caller --> FindPlayerCoors
    UpdateHelis_caller["UpdateHelis"]
    UpdateHelis_caller --> FindPlayerCoors
    RenderExtraPlayerShadows_caller["RenderExtraPlayerShadows"]
    RenderExtraPlayerShadows_caller --> FindPlayerCoors
    ProcessControl_caller["ProcessControl"]
    ProcessControl_caller --> FindPlayerCoors
    AddPedInCar_caller["AddPedInCar"]
    AddPedInCar_caller --> FindPlayerCoors
    LaRiotsActiveHere_caller["LaRiotsActiveHere"]
    LaRiotsActiveHere_caller --> FindPlayerCoors
    SteerAIBoatWithPhysicsCirclingPlayer_caller["SteerAIBoatWithPhysicsCirclingPlayer"]
    SteerAIBoatWithPhysicsCirclingPlayer_caller --> FindPlayerCoors
    AttackWaveOvercome_caller["AttackWaveOvercome"]
    AttackWaveOvercome_caller --> FindPlayerCoors
    CreatePickupCoorsCloseToCoors_caller["CreatePickupCoorsCloseToCoors"]
    CreatePickupCoorsCloseToCoors_caller --> FindPlayerCoors
    GenerateRoadBlocks_caller["GenerateRoadBlocks"]
    GenerateRoadBlocks_caller --> FindPlayerCoors
    FindPedToAttack_caller["FindPedToAttack"]
    FindPedToAttack_caller --> FindPlayerCoors
    ProcessCommands1000To1099_caller["ProcessCommands1000To1099"]
    ProcessCommands1000To1099_caller --> FindPlayerCoors
    TryToStartNewCamMode_caller["TryToStartNewCamMode"]
    TryToStartNewCamMode_caller --> FindPlayerCoors
    FindPlayerCoors_callee["FindPlayerCoors"]
    FindPlayerCoors -->|"call"| FindPlayerCoors_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `UpdateSexAppealStat` | `CStats` | `0x5fe610` |
| `SetUpWaterFog` | `CWaterLevel` | `0x7be600` |
| `SteerPlayerWhilstCruising` | `CCarCtrl` | `0x4bbb14` |
| `Update` | `CPickup` | `0x4e4ab4` |
| `PlaceMarker` | `CCheckpoints` | `0x7e88c8` |
| `SteerAICarWithPhysicsFollowPath` | `CCarCtrl` | `0x4b7e90` |
| `SetPlayerWantedLevelForForbiddenTerritories` | `CGameLogic` | `0x4ce724` |
| `Update` | `CCullZones` | `0x7f3b98` |
| `LoadScene` | `CStreaming` | `0x496eec` |
| `ProcessCommands700To799` | `CRunningScript` | `0x510a38` |
| `CreateRoadBlockBetween2Points` | `CRoadBlocks` | `0x4edde4` |
| `FindZoneWithStairsAttributeForPlayer` | `CCullZones` | `0x7f410c` |
| `GotoEntryExit` | `CEntryExitManager` | `0x4cbd4c` |
| `RemoveEverythingBecauseCutsceneDoesntFitInMemory` | `CCutsceneMgr` | `0x569e20` |
| `PruneVehiclesOfInterest` | `CCarCtrl` | `0x4bed40` |
| `IsItTimeForNewcam` | `CCamera` | `0x5b9e60` |
| `GetAIHeliToAttackPlayer` | `CCarCtrl` | `0x4ba92c` |
| `ShouldThisBuildingHaveItsCoverPointsCreated` | `CCover` | `0x6d5df4` |
| `CreateDefendingGroup` | `CGangWars` | `0x4d3078` |
| `ServiceAmbientGunFire` | `CAEGlobalWeaponAudioEntity` | `0x572904` |
| `UpdateSkip` | `CGameLogic` | `0x4ce948` |
| `UpdateCarAI` | `CCarAI` | `0x4a6dd0` |
| `SetCurrentZoneAsUnlocked` | `CTheZones` | `0x6122cc` |
| `DoTrainGenerationAndRemoval` | `CTrain` | `0x7a3b94` |
| `SteerAICarWithPhysics_OnlyMission` | `CCarCtrl` | `0x4b67d8` |
| `IsPlayerInPositionForConversation` | `CConversationForPed` | `0x4c5c50` |
| `ProcessAI` | `CAutomobile` | `0x778274` |
| `ReconsiderRoute` | `CCarCtrl` | `0x4bf9e8` |
| `CreateAttackWave` | `CGangWars` | `0x4d212c` |
| `JoinCarWithRoadAccordingToMission` | `CCarCtrl` | `0x4b016c` |
| `SteerAIBoatWithPhysicsAttackingPlayer` | `CCarCtrl` | `0x4b9d48` |
| `Update` | `CGarage` | `0x4d4288` |
| `StartOffensiveGangWar` | `CGangWars` | `0x4cfb84` |
| `Update` | `CCheckpoints` | `0x7e4d78` |
| `DeleteCutsceneData_overlay` | `CCutsceneMgr` | `0x64fcf8` |
| `SteerAICarBlockingPlayerForwardAndBack` | `CCarCtrl` | `0x4ba1c8` |
| `TellStreamingWhichGangsAreNeeded` | `CGangWars` | `0x4d3d4c` |
| `DoPlaneGenerationAndRemoval` | `CPlane` | `0x79c8f4` |
| `Render` | `CCheckpoint` | `0x7e8314` |
| `VolumetricCloudsRender` | `CClouds` | `0x7c4974` |
| `Update` | `CPedToPlayerConversations` | `0x4c6c88` |
| `GenerateEmergencyServicesCar` | `CCarCtrl` | `0x4ada7c` |
| `TemporaryFPSVisualization` | `—` | `0x5d8b34` |
| `GetGridRefPositions` | `CGridRef` | `0x7d290c` |
| `PickNextNodeAccordingStrategy` | `CCarCtrl` | `0x4b1188` |
| `DoInternalProcessing` | `CCarGenerator` | `0x78f560` |
| `SetWeatherToAppropriateTypeNow` | `CWeather` | `0x7f2510` |
| `SteerAIHeliFlyingAwayFromPlayer` | `CCarCtrl` | `0x4baedc` |
| `Update` | `CCover` | `0x6d5610` |
| `StartDefensiveGangWar` | `CGangWars` | `0x4d056c` |
| `IsPoliceVehicleInPursuit` | `CCarCtrl` | `0x4c02fc` |
| `Update` | `CWanted` | `0x604f00` |
| `PickZoneToAttack` | `CGangWars` | `0x4d0770` |
| `GetAIPlaneToAttackPlayer` | `CCarCtrl` | `0x4ba72c` |
| `Update` | `CGangWars` | `0x4d0fa0` |
| `UpdateHelis` | `CHeli` | `0x795608` |
| `RenderExtraPlayerShadows` | `CShadows` | `0x7e2204` |
| `ProcessControl` | `CPed` | `0x698730` |
| `AddPedInCar` | `CPopulation` | `0x6d008c` |
| `LaRiotsActiveHere` | `CGameLogic` | `0x4cf7c4` |
| `SteerAIBoatWithPhysicsCirclingPlayer` | `CCarCtrl` | `0x4b9fc4` |
| `AttackWaveOvercome` | `CGangWars` | `0x4d2e2c` |
| `CreatePickupCoorsCloseToCoors` | `CPickups` | `0x4e8e4c` |
| `GenerateRoadBlocks` | `CRoadBlocks` | `0x4ed464` |
| `FindPedToAttack` | `CPlayerPed` | `0x6c7b60` |
| `ProcessCommands1000To1099` | `CRunningScript` | `0x51a780` |
| `TryToStartNewCamMode` | `CCamera` | `0x5bd64c` |
| `MellowOutChaseSpeed` | `CCarAI` | `0x4a96fc` |
| `Update` | `CSetPiece` | `0x52cddc` |
| `FindPlaneCreationCoors` | `CPlane` | `0x79c41c` |
| `UpdateStreaming` | `CPathFind` | `0x4e0208` |
| `Update` | `CStreaming` | `0x492478` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindPlayerCoors` | `—` | `0x5efea8` | `0x31eb9c` | No | No |  |

## Reference Graph

**Incoming:** 298 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x492610` | CStreaming::Update | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x492734` | CStreaming::Update | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49275c` | CStreaming::Update | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x496f48` | CStreaming::LoadScene | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a7478` | CCarAI::UpdateCarAI | CCarAI | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a749c` | CCarAI::UpdateCarAI | CCarAI | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a74d4` | CCarAI::UpdateCarAI | CCarAI | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a74f4` | CCarAI::UpdateCarAI | CCarAI | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a8a50` | CCarAI::UpdateCarAI | CCarAI | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a8a70` | CCarAI::UpdateCarAI | CCarAI | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a8ac8` | CCarAI::UpdateCarAI | CCarAI | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a8b2c` | CCarAI::UpdateCarAI | CCarAI | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a8c3c` | CCarAI::UpdateCarAI | CCarAI | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a8d60` | CCarAI::UpdateCarAI | CCarAI | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a8db0` | CCarAI::UpdateCarAI | CCarAI | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a973c` | CCarAI::MellowOutChaseSpeed | CCarAI | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a97b4` | CCarAI::MellowOutChaseSpeed | CCarAI | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a98bc` | CCarAI::MellowOutChaseSpeed | CCarAI | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4adb88` | CCarCtrl::GenerateEmergencyServicesCar | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4adc4c` | CCarCtrl::GenerateEmergencyServicesCar | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b9d84` | CCarCtrl::SteerAIBoatWithPhysicsAttackingPlayer | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b9dfc` | CCarCtrl::SteerAIBoatWithPhysicsAttackingPlayer | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b9e24` | CCarCtrl::SteerAIBoatWithPhysicsAttackingPlayer | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b9ffc` | CCarCtrl::SteerAIBoatWithPhysicsCirclingPlayer | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ba064` | CCarCtrl::SteerAIBoatWithPhysicsCirclingPlayer | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ba284` | CCarCtrl::SteerAICarBlockingPlayerForwardAndBack | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ba2fc` | CCarCtrl::SteerAICarBlockingPlayerForwardAndBack | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ba748` | CCarCtrl::GetAIPlaneToAttackPlayer | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ba948` | CCarCtrl::GetAIHeliToAttackPlayer | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ba96c` | CCarCtrl::GetAIHeliToAttackPlayer | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ba998` | CCarCtrl::GetAIHeliToAttackPlayer | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ba9b8` | CCarCtrl::GetAIHeliToAttackPlayer | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ba9d8` | CCarCtrl::GetAIHeliToAttackPlayer | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ba9f8` | CCarCtrl::GetAIHeliToAttackPlayer | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4baa24` | CCarCtrl::GetAIHeliToAttackPlayer | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4baa30` | CCarCtrl::GetAIHeliToAttackPlayer | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4baef4` | CCarCtrl::SteerAIHeliFlyingAwayFromPlayer | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4baf18` | CCarCtrl::SteerAIHeliFlyingAwayFromPlayer | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bed64` | CCarCtrl::PruneVehiclesOfInterest | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bfc30` | CCarCtrl::ReconsiderRoute | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c03a4` | CCarCtrl::IsPoliceVehicleInPursuit | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c5c6c` | CConversationForPed::IsPlayerInPositionForConversation | CConversationForPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4cbdc0` | CEntryExitManager::GotoEntryExit | CEntryExitManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ce764` | CGameLogic::SetPlayerWantedLevelForForbiddenTerritories | CGameLogic | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ce7c0` | CGameLogic::SetPlayerWantedLevelForForbiddenTerritories | CGameLogic | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ce86c` | CGameLogic::SetPlayerWantedLevelForForbiddenTerritories | CGameLogic | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ce974` | CGameLogic::UpdateSkip | CGameLogic | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4cf7d0` | CGameLogic::LaRiotsActiveHere | CGameLogic | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4cf820` | CGameLogic::LaRiotsActiveHere | CGameLogic | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4cfba8` | CGangWars::StartOffensiveGangWar | CGangWars | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d05ec` | CGangWars::StartDefensiveGangWar | CGangWars | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d08f4` | CGangWars::PickZoneToAttack | CGangWars | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d1428` | CGangWars::Update | CGangWars | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d145c` | CGangWars::Update | CGangWars | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d1488` | CGangWars::Update | CGangWars | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d1644` | CGangWars::Update | CGangWars | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d1860` | CGangWars::Update | CGangWars | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d1ad0` | CGangWars::Update | CGangWars | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d1d44` | CGangWars::Update | CGangWars | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d1d8c` | CGangWars::Update | CGangWars | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d2f28` | CGangWars::AttackWaveOvercome | CGangWars | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d321c` | CGangWars::CreateDefendingGroup | CGangWars | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d36d0` | CGangWars::CreateDefendingGroup | CGangWars | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d2168` | CGangWars::CreateAttackWave | CGangWars | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d2bcc` | CGangWars::CreateAttackWave | CGangWars | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d2bf0` | CGangWars::CreateAttackWave | CGangWars | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d3d70` | CGangWars::TellStreamingWhichGangsAreNeeded | CGangWars | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e02a4` | CPathFind::UpdateStreaming | CPathFind | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e4b84` | CPickup::Update | CPickup | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e4cd4` | CPickup::Update | CPickup | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e4cf0` | CPickup::Update | CPickup | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e4d08` | CPickup::Update | CPickup | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e4d20` | CPickup::Update | CPickup | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e9004` | CPickups::CreatePickupCoorsCloseToCoors | CPickups | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e9010` | CPickups::CreatePickupCoorsCloseToCoors | CPickups | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e901c` | CPickups::CreatePickupCoorsCloseToCoors | CPickups | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e9028` | CPickups::CreatePickupCoorsCloseToCoors | CPickups | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ed988` | CRoadBlocks::GenerateRoadBlocks | CRoadBlocks | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ed9b8` | CRoadBlocks::GenerateRoadBlocks | CRoadBlocks | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4edbdc` | CRoadBlocks::GenerateRoadBlocks | CRoadBlocks | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ede84` | CRoadBlocks::CreateRoadBlockBetween2Points | CRoadBlocks | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ee77c` | CRoadBlocks::CreateRoadBlockBetween2Points | CRoadBlocks | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52ce30` | CSetPiece::Update | CSetPiece | UNCONDITIONAL_CALL | Yes | Yes |
| `0x569e58` | CCutsceneMgr::RemoveEverythingBecauseCutsceneDoesntFitInMemory | CCutsceneMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d8d78` | TemporaryFPSVisualization | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fe690` | CStats::UpdateSexAppealStat | CStats | UNCONDITIONAL_CALL | Yes | Yes |
| `0x605080` | CWanted::Update | CWanted | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6122d8` | CTheZones::SetCurrentZoneAsUnlocked | CTheZones | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6500a0` | CCutsceneMgr::DeleteCutsceneData_overlay | CCutsceneMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6988c8` | CPed::ProcessControl | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c7ba8` | CPlayerPed::FindPedToAttack | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d00cc` | CPopulation::AddPedInCar | CPopulation | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d579c` | CCover::Update | CCover | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d5884` | CCover::Update | CCover | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d5944` | CCover::Update | CCover | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d5a1c` | CCover::Update | CCover | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d5a2c` | CCover::Update | CCover | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d5a38` | CCover::Update | CCover | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d5a48` | CCover::Update | CCover | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d5b68` | CCover::Update | CCover | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d5e20` | CCover::ShouldThisBuildingHaveItsCoverPointsCreated | CCover | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7783c4` | CAutomobile::ProcessAI | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78f638` | CCarGenerator::DoInternalProcessing | CCarGenerator | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79582c` | CHeli::UpdateHelis | CHeli | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7958d0` | CHeli::UpdateHelis | CHeli | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79c4e8` | CPlane::FindPlaneCreationCoors | CPlane | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79c548` | CPlane::FindPlaneCreationCoors | CPlane | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79ce8c` | CPlane::DoPlaneGenerationAndRemoval | CPlane | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79d0c4` | CPlane::DoPlaneGenerationAndRemoval | CPlane | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a3c04` | CTrain::DoTrainGenerationAndRemoval | CTrain | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a3c44` | CTrain::DoTrainGenerationAndRemoval | CTrain | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a3c74` | CTrain::DoTrainGenerationAndRemoval | CTrain | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a3ca4` | CTrain::DoTrainGenerationAndRemoval | CTrain | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a3cd4` | CTrain::DoTrainGenerationAndRemoval | CTrain | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a3d04` | CTrain::DoTrainGenerationAndRemoval | CTrain | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a3fcc` | CTrain::DoTrainGenerationAndRemoval | CTrain | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a3fe4` | CTrain::DoTrainGenerationAndRemoval | CTrain | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7be658` | CWaterLevel::SetUpWaterFog | CWaterLevel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c4b7c` | CClouds::VolumetricCloudsRender | CClouds | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d2924` | CGridRef::GetGridRefPositions | CGridRef | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d292c` | CGridRef::GetGridRefPositions | CGridRef | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e233c` | CShadows::RenderExtraPlayerShadows | CShadows | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e4da8` | CCheckpoints::Update | CCheckpoints | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e89d0` | CCheckpoints::PlaceMarker | CCheckpoints | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e89e0` | CCheckpoints::PlaceMarker | CCheckpoints | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e89f0` | CCheckpoints::PlaceMarker | CCheckpoints | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e8a00` | CCheckpoints::PlaceMarker | CCheckpoints | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f251c` | CWeather::SetWeatherToAppropriateTypeNow | CWeather | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f3bf0` | CCullZones::Update | CCullZones | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f4118` | CCullZones::FindZoneWithStairsAttributeForPlayer | CCullZones | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c7000` | CPedToPlayerConversations::Update | CPedToPlayerConversations | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4cea68` | CGameLogic::UpdateSkip | CGameLogic | UNCONDITIONAL_CALL | Yes | Yes |
| `0x572bc8` | CAEGlobalWeaponAudioEntity::ServiceAmbientGunFire | CAEGlobalWeaponAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x511104` | CRunningScript::ProcessCommands700To799 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52d0e8` | CSetPiece::Update | CSetPiece | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52d10c` | CSetPiece::Update | CSetPiece | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52d180` | CSetPiece::Update | CSetPiece | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52d1a4` | CSetPiece::Update | CSetPiece | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52d61c` | CSetPiece::Update | CSetPiece | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52d640` | CSetPiece::Update | CSetPiece | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52d740` | CSetPiece::Update | CSetPiece | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52d764` | CSetPiece::Update | CSetPiece | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52d828` | CSetPiece::Update | CSetPiece | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52d84c` | CSetPiece::Update | CSetPiece | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52d94c` | CSetPiece::Update | CSetPiece | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52d970` | CSetPiece::Update | CSetPiece | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e8398` | CCheckpoint::Render | CCheckpoint | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a6fe0` | CCarAI::UpdateCarAI | CCarAI | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a7004` | CCarAI::UpdateCarAI | CCarAI | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a7024` | CCarAI::UpdateCarAI | CCarAI | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a7044` | CCarAI::UpdateCarAI | CCarAI | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a7f5c` | CCarAI::UpdateCarAI | CCarAI | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a70b0` | CCarAI::UpdateCarAI | CCarAI | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a70d4` | CCarAI::UpdateCarAI | CCarAI | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a70f4` | CCarAI::UpdateCarAI | CCarAI | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a7114` | CCarAI::UpdateCarAI | CCarAI | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a715c` | CCarAI::UpdateCarAI | CCarAI | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a7180` | CCarAI::UpdateCarAI | CCarAI | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a71a0` | CCarAI::UpdateCarAI | CCarAI | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a71c0` | CCarAI::UpdateCarAI | CCarAI | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a7228` | CCarAI::UpdateCarAI | CCarAI | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a724c` | CCarAI::UpdateCarAI | CCarAI | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a726c` | CCarAI::UpdateCarAI | CCarAI | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a728c` | CCarAI::UpdateCarAI | CCarAI | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a7fa4` | CCarAI::UpdateCarAI | CCarAI | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a72d4` | CCarAI::UpdateCarAI | CCarAI | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a72f8` | CCarAI::UpdateCarAI | CCarAI | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a7318` | CCarAI::UpdateCarAI | CCarAI | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a7338` | CCarAI::UpdateCarAI | CCarAI | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a73a0` | CCarAI::UpdateCarAI | CCarAI | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a73c4` | CCarAI::UpdateCarAI | CCarAI | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a73e4` | CCarAI::UpdateCarAI | CCarAI | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a7404` | CCarAI::UpdateCarAI | CCarAI | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a7fec` | CCarAI::UpdateCarAI | CCarAI | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a7944` | CCarAI::UpdateCarAI | CCarAI | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a7968` | CCarAI::UpdateCarAI | CCarAI | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a7988` | CCarAI::UpdateCarAI | CCarAI | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a79a8` | CCarAI::UpdateCarAI | CCarAI | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a7a64` | CCarAI::UpdateCarAI | CCarAI | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a7a88` | CCarAI::UpdateCarAI | CCarAI | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a7b1c` | CCarAI::UpdateCarAI | CCarAI | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a7b40` | CCarAI::UpdateCarAI | CCarAI | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a7b60` | CCarAI::UpdateCarAI | CCarAI | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a7b80` | CCarAI::UpdateCarAI | CCarAI | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a7be4` | CCarAI::UpdateCarAI | CCarAI | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a7c08` | CCarAI::UpdateCarAI | CCarAI | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a7c28` | CCarAI::UpdateCarAI | CCarAI | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a7c48` | CCarAI::UpdateCarAI | CCarAI | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a80e4` | CCarAI::UpdateCarAI | CCarAI | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e5c4c` | CPickup::Update | CPickup | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ba06c` | CCamera::IsItTimeForNewcam | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ba0ac` | CCamera::IsItTimeForNewcam | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ba140` | CCamera::IsItTimeForNewcam | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ba180` | CCamera::IsItTimeForNewcam | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ba22c` | CCamera::IsItTimeForNewcam | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ba26c` | CCamera::IsItTimeForNewcam | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ba318` | CCamera::IsItTimeForNewcam | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ba358` | CCamera::IsItTimeForNewcam | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ba4c4` | CCamera::IsItTimeForNewcam | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ba504` | CCamera::IsItTimeForNewcam | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ba570` | CCamera::IsItTimeForNewcam | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ba5b0` | CCamera::IsItTimeForNewcam | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ba618` | CCamera::IsItTimeForNewcam | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ba658` | CCamera::IsItTimeForNewcam | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ba6dc` | CCamera::IsItTimeForNewcam | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ba71c` | CCamera::IsItTimeForNewcam | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ba778` | CCamera::IsItTimeForNewcam | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ba7b8` | CCamera::IsItTimeForNewcam | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bd7e4` | CCamera::TryToStartNewCamMode | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bd8d4` | CCamera::TryToStartNewCamMode | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bd918` | CCamera::TryToStartNewCamMode | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bd9c4` | CCamera::TryToStartNewCamMode | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bda74` | CCamera::TryToStartNewCamMode | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bdab8` | CCamera::TryToStartNewCamMode | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bdb28` | CCamera::TryToStartNewCamMode | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bdb98` | CCamera::TryToStartNewCamMode | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bdc7c` | CCamera::TryToStartNewCamMode | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bdd2c` | CCamera::TryToStartNewCamMode | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bdeb0` | CCamera::TryToStartNewCamMode | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bded0` | CCamera::TryToStartNewCamMode | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bdedc` | CCamera::TryToStartNewCamMode | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bea9c` | CCamera::TryToStartNewCamMode | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5beabc` | CCamera::TryToStartNewCamMode | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5beac8` | CCamera::TryToStartNewCamMode | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5be090` | CCamera::TryToStartNewCamMode | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5be0f0` | CCamera::TryToStartNewCamMode | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5be12c` | CCamera::TryToStartNewCamMode | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5be170` | CCamera::TryToStartNewCamMode | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5be18c` | CCamera::TryToStartNewCamMode | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5be1e0` | CCamera::TryToStartNewCamMode | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5be294` | CCamera::TryToStartNewCamMode | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5becf8` | CCamera::TryToStartNewCamMode | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bed3c` | CCamera::TryToStartNewCamMode | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5be2e4` | CCamera::TryToStartNewCamMode | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5be398` | CCamera::TryToStartNewCamMode | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bedfc` | CCamera::TryToStartNewCamMode | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bee40` | CCamera::TryToStartNewCamMode | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bee5c` | CCamera::TryToStartNewCamMode | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5be3d8` | CCamera::TryToStartNewCamMode | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5be864` | CCamera::TryToStartNewCamMode | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5be8a8` | CCamera::TryToStartNewCamMode | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5be420` | CCamera::TryToStartNewCamMode | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5be968` | CCamera::TryToStartNewCamMode | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5be9ac` | CCamera::TryToStartNewCamMode | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51b708` | CRunningScript::ProcessCommands1000To1099 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b89d8` | CCarCtrl::SteerAICarWithPhysicsFollowPath | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b1240` | CCarCtrl::PickNextNodeAccordingStrategy | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b124c` | CCarCtrl::PickNextNodeAccordingStrategy | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b1258` | CCarCtrl::PickNextNodeAccordingStrategy | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d45e4` | CGarage::Update | CGarage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d45f0` | CGarage::Update | CGarage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d4638` | CGarage::Update | CGarage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d465c` | CGarage::Update | CGarage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d48c8` | CGarage::Update | CGarage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d48d4` | CGarage::Update | CGarage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d491c` | CGarage::Update | CGarage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d4940` | CGarage::Update | CGarage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d4a9c` | CGarage::Update | CGarage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d4d14` | CGarage::Update | CGarage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d4d2c` | CGarage::Update | CGarage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d4d40` | CGarage::Update | CGarage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d4d54` | CGarage::Update | CGarage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d44c8` | CGarage::Update | CGarage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d44e0` | CGarage::Update | CGarage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d44ec` | CGarage::Update | CGarage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d4508` | CGarage::Update | CGarage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d4514` | CGarage::Update | CGarage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d4efc` | CGarage::Update | CGarage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d4f14` | CGarage::Update | CGarage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d4f28` | CGarage::Update | CGarage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d4f3c` | CGarage::Update | CGarage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d51b0` | CGarage::Update | CGarage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d51c8` | CGarage::Update | CGarage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d51dc` | CGarage::Update | CGarage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d51f0` | CGarage::Update | CGarage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d5440` | CGarage::Update | CGarage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d5458` | CGarage::Update | CGarage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d546c` | CGarage::Update | CGarage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d5480` | CGarage::Update | CGarage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d4a04` | CGarage::Update | CGarage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d4a1c` | CGarage::Update | CGarage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d4a30` | CGarage::Update | CGarage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d4a44` | CGarage::Update | CGarage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bc62c` | CCarCtrl::SteerPlayerWhilstCruising | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77894c` | CAutomobile::ProcessAI | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b01cc` | CCarCtrl::JoinCarWithRoadAccordingToMission | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b69f0` | CCarCtrl::SteerAICarWithPhysics_OnlyMission | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b6ae0` | CCarCtrl::SteerAICarWithPhysics_OnlyMission | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b6aec` | CCarCtrl::SteerAICarWithPhysics_OnlyMission | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b6ba0` | CCarCtrl::SteerAICarWithPhysics_OnlyMission | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b6bac` | CCarCtrl::SteerAICarWithPhysics_OnlyMission | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b6dcc` | CCarCtrl::SteerAICarWithPhysics_OnlyMission | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b6dd8` | CCarCtrl::SteerAICarWithPhysics_OnlyMission | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b70ac` | CCarCtrl::SteerAICarWithPhysics_OnlyMission | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b70d0` | CCarCtrl::SteerAICarWithPhysics_OnlyMission | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b713c` | CCarCtrl::SteerAICarWithPhysics_OnlyMission | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b744c` | CCarCtrl::SteerAICarWithPhysics_OnlyMission | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b747c` | CCarCtrl::SteerAICarWithPhysics_OnlyMission | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x940000` | — | FindPlayerCoors | — | DATA | Yes | Yes |
