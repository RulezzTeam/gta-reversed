# Function: `FindPlayerPed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x327fc0` |
| **Signature** | `CPlayerPed * FindPlayerPed(Int32 Player)` |
| **Return Type** | `CPlayerPed *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x327fc0` .. `0x327fcf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x327fc0
 * Signature: CPlayerPed * FindPlayerPed(Int32 Player)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindPlayerPed @ 0x5efae0 | (global)
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

CPlayerPed * FindPlayerPed(Int32 Player)

{
  CPlayerPed *pCVar1;
  
  pCVar1 = FindPlayerPed(Player);
  return pCVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x327fcc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x5efae0, 8), (register, 0x4000, 4)` | Direct function call |
| 1 | `0x327fcc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |
| Player | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Player | typedef Int32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pCVar1 | CPlayerPed * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x327fc0 | — |
| stmt_0 | StmtNode | call | 0x327fcc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x5efae0, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | return | 0x327fcc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x327fcc | (register, 0x4000, 8) = (ram, 0x5efae0, 8)((register, 0x4000, 4)) | (register, 0x4000, 8) | (ram, 0x5efae0, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x327fcc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x327fc0\n0x327fcc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x327fc0 | 0x327fcc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x327fc0\n0x327fcf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x327fc0 | 0x327fcf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Player | typedef Int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5efae0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    FindPlayerPed["FindPlayerPed"]
    CanVehicleBeDamaged_caller["CanVehicleBeDamaged"]
    CanVehicleBeDamaged_caller --> FindPlayerPed
    GetEnterTargeting_caller["GetEnterTargeting"]
    GetEnterTargeting_caller --> FindPlayerPed
    RemoveProjectile_caller["RemoveProjectile"]
    RemoveProjectile_caller --> FindPlayerPed
    MoneyArmourHealthCheat_caller["MoneyArmourHealthCheat"]
    MoneyArmourHealthCheat_caller --> FindPlayerPed
    EverybodyAttacksPlayerCheat_caller["EverybodyAttacksPlayerCheat"]
    EverybodyAttacksPlayerCheat_caller --> FindPlayerPed
    FightStrike_caller["FightStrike"]
    FightStrike_caller --> FindPlayerPed
    ComputeHighAngerAtPlayerResponse_caller["ComputeHighAngerAtPlayerResponse"]
    ComputeHighAngerAtPlayerResponse_caller --> FindPlayerPed
    HandleSlotEquipment_caller["HandleSlotEquipment"]
    HandleSlotEquipment_caller --> FindPlayerPed
    Service_caller["Service"]
    Service_caller --> FindPlayerPed
    RemoveRandomPassenger_caller["RemoveRandomPassenger"]
    RemoveRandomPassenger_caller --> FindPlayerPed
    WantedLevelUpCheat_caller["WantedLevelUpCheat"]
    WantedLevelUpCheat_caller --> FindPlayerPed
    SetCameraDirectlyInFrontForFollowPed_CamOnAString_caller["SetCameraDirectlyInFrontForFollowPed_CamOnAString"]
    SetCameraDirectlyInFrontForFollowPed_CamOnAString_caller --> FindPlayerPed
    GetWeapon_caller["GetWeapon"]
    GetWeapon_caller --> FindPlayerPed
    WeaponCheat1_caller["WeaponCheat1"]
    WeaponCheat1_caller --> FindPlayerPed
    DoBulletImpact_caller["DoBulletImpact"]
    DoBulletImpact_caller --> FindPlayerPed
    CallOffChaseForAreaSectorListPeds_caller["CallOffChaseForAreaSectorListPeds"]
    CallOffChaseForAreaSectorListPeds_caller --> FindPlayerPed
    BlowUpCar_caller["BlowUpCar"]
    BlowUpCar_caller --> FindPlayerPed
    CreateDefendingGroup_caller["CreateDefendingGroup"]
    CreateDefendingGroup_caller --> FindPlayerPed
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> FindPlayerPed
    Update_caller["Update"]
    Update_caller --> FindPlayerPed
    Update_caller["Update"]
    Update_caller --> FindPlayerPed
    GenerateRoadBlockPedsForCar_caller["GenerateRoadBlockPedsForCar"]
    GenerateRoadBlockPedsForCar_caller --> FindPlayerPed
    Draw_caller["Draw"]
    Draw_caller --> FindPlayerPed
    VehicleCheat_caller["VehicleCheat"]
    VehicleCheat_caller --> FindPlayerPed
    WeaponCheat3_caller["WeaponCheat3"]
    WeaponCheat3_caller --> FindPlayerPed
    BoostJumpControl_caller["BoostJumpControl"]
    BoostJumpControl_caller --> FindPlayerPed
    CountrysideInvasionCheat_caller["CountrysideInvasionCheat"]
    CountrysideInvasionCheat_caller --> FindPlayerPed
    ProcessControlInputs_caller["ProcessControlInputs"]
    ProcessControlInputs_caller --> FindPlayerPed
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> FindPlayerPed
    GetCarGunFired_caller["GetCarGunFired"]
    GetCarGunFired_caller --> FindPlayerPed
    VisualiseText_caller["VisualiseText"]
    VisualiseText_caller --> FindPlayerPed
    PickUpShouldBeInvisible_caller["PickUpShouldBeInvisible"]
    PickUpShouldBeInvisible_caller --> FindPlayerPed
    SetDriver_caller["SetDriver"]
    SetDriver_caller --> FindPlayerPed
    VisualiseHitSidesToPlayer_caller["VisualiseHitSidesToPlayer"]
    VisualiseHitSidesToPlayer_caller --> FindPlayerPed
    _CTaskSimpleCarOpenDoorFromOutside_caller["~CTaskSimpleCarOpenDoorFromOutside"]
    _CTaskSimpleCarOpenDoorFromOutside_caller --> FindPlayerPed
    ReportCrime_caller["ReportCrime"]
    ReportCrime_caller --> FindPlayerPed
    CAdjustableHUD_caller["CAdjustableHUD"]
    CAdjustableHUD_caller --> FindPlayerPed
    ProcessCommands800To899_caller["ProcessCommands800To899"]
    ProcessCommands800To899_caller --> FindPlayerPed
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> FindPlayerPed
    HandleSlotMelee_caller["HandleSlotMelee"]
    HandleSlotMelee_caller --> FindPlayerPed
    SkinnyCheat_caller["SkinnyCheat"]
    SkinnyCheat_caller --> FindPlayerPed
    Update_caller["Update"]
    Update_caller --> FindPlayerPed
    ReportChainsawEvent_caller["ReportChainsawEvent"]
    ReportChainsawEvent_caller --> FindPlayerPed
    ClearCarsFromArea_caller["ClearCarsFromArea"]
    ClearCarsFromArea_caller --> FindPlayerPed
    SetupSteeringMode_caller["SetupSteeringMode"]
    SetupSteeringMode_caller --> FindPlayerPed
    IsPedPointerValid_caller["IsPedPointerValid"]
    IsPedPointerValid_caller --> FindPlayerPed
    AddPed_caller["AddPed"]
    AddPed_caller --> FindPlayerPed
    UpdateHelis_caller["UpdateHelis"]
    UpdateHelis_caller --> FindPlayerPed
    NinjaCheat_caller["NinjaCheat"]
    NinjaCheat_caller --> FindPlayerPed
    EndPause_caller["EndPause"]
    EndPause_caller --> FindPlayerPed
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> FindPlayerPed
    AddAudioEvent_caller["AddAudioEvent"]
    AddAudioEvent_caller --> FindPlayerPed
    SetCameraDirectlyBehindForFollowPed_CamOnAString_caller["SetCameraDirectlyBehindForFollowPed_CamOnAString"]
    SetCameraDirectlyBehindForFollowPed_CamOnAString_caller --> FindPlayerPed
    DrawRadar_caller["DrawRadar"]
    DrawRadar_caller --> FindPlayerPed
    WeaponCheat2_caller["WeaponCheat2"]
    WeaponCheat2_caller --> FindPlayerPed
    IsPlayerOutsideGarage_caller["IsPlayerOutsideGarage"]
    IsPlayerOutsideGarage_caller --> FindPlayerPed
    WeaponUsesTargetingButton_caller["WeaponUsesTargetingButton"]
    WeaponUsesTargetingButton_caller --> FindPlayerPed
    RemoveDriver_caller["RemoveDriver"]
    RemoveDriver_caller --> FindPlayerPed
    GetCurrentCJMood_caller["GetCurrentCJMood"]
    GetCurrentCJMood_caller --> FindPlayerPed
    BuildCutscenePlayer_caller["BuildCutscenePlayer"]
    BuildCutscenePlayer_caller --> FindPlayerPed
    GetGroupControlForward_caller["GetGroupControlForward"]
    GetGroupControlForward_caller --> FindPlayerPed
    HandleFootstepEvent_caller["HandleFootstepEvent"]
    HandleFootstepEvent_caller --> FindPlayerPed
    Update_caller["Update"]
    Update_caller --> FindPlayerPed
    InflictDamage_caller["InflictDamage"]
    InflictDamage_caller --> FindPlayerPed
    MobileRender_caller["MobileRender"]
    MobileRender_caller --> FindPlayerPed
    AddProjectile_caller["AddProjectile"]
    AddProjectile_caller --> FindPlayerPed
    SetIplsRequired_caller["SetIplsRequired"]
    SetIplsRequired_caller --> FindPlayerPed
    FindPlayerPed_callee["FindPlayerPed"]
    FindPlayerPed -->|"call"| FindPlayerPed_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CanVehicleBeDamaged` | `CVehicle` | `0x7a7754` |
| `GetEnterTargeting` | `CPad` | `0x5de59c` |
| `RemoveProjectile` | `CProjectileInfo` | `0x7fefc8` |
| `MoneyArmourHealthCheat` | `CCheat` | `0x4c1b64` |
| `EverybodyAttacksPlayerCheat` | `CCheat` | `0x4c20c0` |
| `FightStrike` | `CTaskSimpleFight` | `0x6db274` |
| `ComputeHighAngerAtPlayerResponse` | `CEventHandler` | `0x558458` |
| `HandleSlotEquipment` | `—` | `0x4c50a4` |
| `Service` | `CAudioEngine` | `0x59a900` |
| `RemoveRandomPassenger` | `CTrain` | `0x7a208c` |
| `WantedLevelUpCheat` | `CCheat` | `0x4c1bc0` |
| `SetCameraDirectlyInFrontForFollowPed_CamOnAString` | `CCamera` | `0x5bf0c4` |
| `GetWeapon` | `CPad` | `0x5dd9d0` |
| `WeaponCheat1` | `CCheat` | `0x4c1248` |
| `DoBulletImpact` | `CWeapon` | `0x805c7c` |
| `CallOffChaseForAreaSectorListPeds` | `CWorld` | `0x611ac8` |
| `BlowUpCar` | `CPlane` | `0x79d5b0` |
| `CreateDefendingGroup` | `CGangWars` | `0x4d3078` |
| `CreateNextSubTask` | `CTaskComplexProstituteSolicit` | `0x730174` |
| `Update` | `CWidgetRegionDriveHybrid` | `0x4807dc` |
| `Update` | `CWidgetRegionResponse` | `0x482918` |
| `GenerateRoadBlockPedsForCar` | `CRoadBlocks` | `0x4eeaf0` |
| `Draw` | `CWidgetListShop` | `0x47afcc` |
| `VehicleCheat` | `CCheat` | `0x4c3a60` |
| `WeaponCheat3` | `CCheat` | `0x4c178c` |
| `BoostJumpControl` | `CAutomobile` | `0x776f80` |
| `CountrysideInvasionCheat` | `CCheat` | `0x4c2d6c` |
| `ProcessControlInputs` | `CAutomobile` | `0x77ccfc` |
| `ProcessPed` | `CTaskSimpleCarDrive` | `0x704dd0` |
| `GetCarGunFired` | `CPad` | `0x5dc234` |
| `VisualiseText` | `CPedDebugVisualiser` | `0x6a5cdc` |
| `PickUpShouldBeInvisible` | `CPickup` | `0x4e73e4` |
| `SetDriver` | `CVehicle` | `0x7a8250` |
| `VisualiseHitSidesToPlayer` | `CPedDebugVisualiser` | `0x6a5e40` |
| `~CTaskSimpleCarOpenDoorFromOutside` | `CTaskSimpleCarOpenDoorFromOutside` | `0x70e2d4` |
| `ReportCrime` | `CCrime` | `0x5c9e00` |
| `CAdjustableHUD` | `CAdjustableHUD` | `0x43d3a4` |
| `ProcessCommands800To899` | `CRunningScript` | `0x511f20` |
| `CreateFirstSubTask` | `CTaskComplexGangJoinRespond` | `0x72f8c0` |
| `HandleSlotMelee` | `—` | `0x4c486c` |
| `SkinnyCheat` | `CCheat` | `0x4c2470` |
| `Update` | `CEntryExitManager` | `0x4ca290` |
| `ReportChainsawEvent` | `CAEWeaponAudioEntity` | `0x59901c` |
| `ClearCarsFromArea` | `CWorld` | `0x611348` |
| `SetupSteeringMode` | `CTouchInterface` | `0x46f018` |
| `IsPedPointerValid` | `—` | `0x69de5c` |
| `AddPed` | `CPopulation` | `0x6ceb40` |
| `UpdateHelis` | `CHeli` | `0x795608` |
| `NinjaCheat` | `CCheat` | `0x4c271c` |
| `EndPause` | `CCheat` | `0x4c3ea0` |
| `ControlSubTask` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset>` | `0x68ea48` |
| `AddAudioEvent` | `CAEPoliceScannerAudioEntity` | `0x579e68` |
| `SetCameraDirectlyBehindForFollowPed_CamOnAString` | `CCamera` | `0x5b822c` |
| `DrawRadar` | `CHud` | `0x61cff0` |
| `WeaponCheat2` | `CCheat` | `0x4c1508` |
| `IsPlayerOutsideGarage` | `CGarage` | `0x4d7a38` |
| `WeaponUsesTargetingButton` | `CPad` | `0x5ddd54` |
| `RemoveDriver` | `CVehicle` | `0x7a842c` |
| `GetCurrentCJMood` | `CAEPedSpeechAudioEntity` | `0x5780d4` |
| `BuildCutscenePlayer` | `CCutsceneMgr` | `0x569c80` |
| `GetGroupControlForward` | `CPad` | `0x5e0078` |
| `HandleFootstepEvent` | `CAEPedAudioEntity` | `0x5736dc` |
| `Update` | `CPickup` | `0x4e4ab4` |
| `InflictDamage` | `CVehicle` | `0x7a7848` |
| `MobileRender` | `CPostEffects` | `0x7da2b8` |
| `AddProjectile` | `CProjectileInfo` | `0x7fe51c` |
| `SetIplsRequired` | `CIplStore` | `0x43c938` |
| `TakeControlAttachToEntity` | `CCamera` | `0x5bf5e8` |
| `GetExitTargeting` | `CPad` | `0x5de8a8` |
| `SetEnterCarVehicleType` | `CWidgetButtonEnterCar` | `0x4757d8` |
| `ScanForEntitiesInRange` | `CEntityScanner` | `0x6b5dd4` |
| `ProcessTargetSelection` | `CIdleCam` | `0x5b1ce0` |
| `ControlSubTask` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos>` | `0x69355c` |
| `HandleGameCheats` | `CCheat` | `0x4c3f20` |
| `ProcessArrestCamOne` | `CCam` | `0x5ab160` |
| `IsStaticPlayerCarEntirelyInside` | `CGarage` | `0x4d779c` |
| `Update` | `CConversationForPed` | `0x4c5770` |
| `ProcessSamSiteBehaviour` | `CObject` | `0x63d640` |
| `EnsureIplsAreInMemory` | `CIplStore` | `0x43cd08` |
| `HornJustDown` | `CPad` | `0x5dd354` |
| `GivePlayerGoodiesWithPickUpMI` | `CPickups` | `0x4e7098` |
| `ProcessControl` | `CTrain` | `0x7a0a20` |
| `ClearMissionSkip` | `CCheat` | `0x4c3e50` |
| `UpdateCarAI` | `CCarAI` | `0x4a6dd0` |
| `ControlSubTask` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId>` | `0x690fbc` |
| `ControlSubTask` | `CTaskComplexGangJoinRespond` | `0x72f918` |
| `ProcessAI` | `CAutomobile` | `0x778274` |
| `StoreShadowForPedObject` | `CShadows` | `0x7de5c4` |
| `SetAreaCodeForVisibleObjects` | `CEntryExitManager` | `0x4cc3ac` |
| `SkipCutscene` | `CCutsceneMgr` | `0x6509ac` |
| `ShiftTargetLeftJustDown` | `CPad` | `0x5dead8` |
| `FinishCutscene` | `CCutsceneMgr` | `0x650a60` |
| `RotCamIfInFrontCar` | `CCam` | `0x5b42f8` |
| `ProcessControl` | `CBoat` | `0x78dce8` |
| `DisableHorn` | `—` | `0x5dd204` |
| `PlaceCouple` | `CPopulation` | `0x6ce570` |
| `LoadCollision` | `CColStore` | `0x4a5afc` |
| `HandleCarCheat` | `CCheat` | `0x4c3ff8` |
| `Update` | `CPhoneInfo` | `0x4e38b8` |
| `SprintJustDown` | `CPad` | `0x5df1dc` |
| `GetSprint` | `CPad` | `0x5df100` |
| `Process` | `CCam` | `0x59eebc` |
| `ProcessCommands2500To2599` | `CRunningScript` | `0x509fa8` |
| `HandleSlotShotguns` | `—` | `0x4c4c08` |
| `ComputeWillKillPed` | `CPedDamageResponseCalculator` | `0x54410c` |
| `Update` | `CDarkel` | `0x4c85f8` |
| `AffectsPed` | `CEventVehicleToSteal` | `0x548044` |
| `PreRenderWater` | `CWaterLevel` | `0x7bb3a8` |
| `FUN_004f0008` | `—` | `0x4f0008` |
| `DoRWStuffStartOfFrame_Horizon` | `—` | `0x5d7d54` |
| `ProcessDebugMissionSkip` | `CCheat` | `0x4c451c` |
| `BuildCacheOfCameraCollision` | `CCollision` | `0x4a23d8` |
| `CanBeDeleted` | `CPed` | `0x69b0d8` |
| `PlaceRandomGroup` | `CPedGroupPlacer` | `0x6b39c8` |
| `GetTextureName` | `CWidgetButtonAttack` | `0x474554` |
| `TogglePlayerInvincibility` | `CCheat` | `0x4c1ab0` |
| `ClearPursuit` | `CTaskComplexPolicePursuit` | `0x759ea4` |
| `TestSniperCollision` | `CHeli` | `0x796698` |
| `Draw` | `CWidgetPlayerInfo` | `0x47cefc` |
| `ScanForEvents` | `CEventScanner` | `0x6bbf94` |
| `ParachuteCheat` | `CCheat` | `0x4c29f8` |
| `ActivateBomb` | `CVehicle` | `0x7a94f8` |
| `Update` | `CPad` | `0x5db63c` |
| `~CTaskSimpleCarOpenDoorFromOutside` | `CTaskSimpleCarOpenDoorFromOutside` | `0x70e258` |
| `Add` | `CInformGroupEventQueue` | `0x541e28` |
| `IsPlayerInPositionForConversation` | `CConversationForPed` | `0x4c5c50` |
| `AddSayEvent` | `CAEPedSpeechAudioEntity` | `0x5757c0` |
| `AddPoliceCarOccupants` | `CCarAI` | `0x4a9f24` |
| `ProcessCommands500To599` | `CRunningScript` | `0x50f46c` |
| `ComputeVehicleDamageResponse` | `CEventHandler` | `0x558c84` |
| `OnReleasedTouch` | `CWidgetRegionLook` | `0x481ac8` |
| `CamControl` | `CCamera` | `0x5b4c48` |
| `DoPlaneGenerationAndRemoval` | `CPlane` | `0x79c8f4` |
| `Update` | `CWidgetButtonSwim` | `0x476400` |
| `ComputeResponsePedFriend` | `CGroupEventHandler` | `0x6afc28` |
| `GivePlayerDetonator` | `CGarages` | `0x4d7d1c` |
| `ClearPlayerWeaponMode` | `CCamera` | `0x5b81dc` |
| `Update` | `CProjectileInfo` | `0x7ff218` |
| `VehicleDamage` | `CPlane` | `0x79bea4` |
| `SuicideCheat` | `CCheat` | `0x4c22a4` |
| `ScanForStuff` | `CTaskComplexWanderCop` | `0x73a614` |
| `GenerateDamageEvent` | `CWeapon` | `0x806888` |
| `LookForStolenCopCars` | `CTaskComplexWanderCop` | `0x73a850` |
| `Update_overlay` | `CCutsceneMgr` | `0x650520` |
| `StoreRealTimeShadow` | `CShadows` | `0x7de7e0` |
| `ScanForNearbyEntities` | `CInterestingEvents` | `0x6beb34` |
| `Update` | `CShotInfo` | `0x8004a8` |
| `WeaponCheat4` | `CCheat` | `0x4c199c` |
| `FireInstantHitFromCar2` | `CWeapon` | `0x807098` |
| `ObjectFireDamage` | `CObject` | `0x63ec34` |
| `RenderStat` | `CWidgetHelpText` | `0x477780` |
| `DeleteRwObjectsBehindCameraInSectorList` | `CStreaming` | `0x498e78` |
| `SetPlayerWantedLevelForForbiddenTerritories` | `CGameLogic` | `0x4ce724` |
| `HandleMissionJump` | `CCheat` | `0x4c40d8` |
| `GetCarGunUpDown` | `CPad` | `0x5dc824` |
| `GetCurrentPercOther_Peds` | `CPopCycle` | `0x6cad14` |
| `Update` | `CGameLogic` | `0x4cd630` |
| `~CCopPed` | `CCopPed` | `0x6943f8` |
| `HasCollisionLoaded` | `CColStore` | `0x4a625c` |
| `FireM16_1stPerson` | `CWeapon` | `0x802e54` |
| `WeaponJustDown` | `CPad` | `0x5dddac` |
| `ProcessControl` | `CPlayerPed` | `0x6c2088` |
| `RemoveEverythingBecauseCutsceneDoesntFitInMemory` | `CCutsceneMgr` | `0x569e20` |
| `GetLookRight` | `CPad` | `0x5dcf74` |
| `SetUpIK` | `CTaskSimpleAchieveHeading` | `0x7321a4` |
| `RegisterKillNotByPlayer` | `CDarkel` | `0x4c94e4` |
| `ProcessAI` | `CBike` | `0x7856b4` |
| `WantedCheat` | `CCheat` | `0x4c2b04` |
| `ProcessCommands900To999` | `CRunningScript` | `0x513ef8` |
| `ProcessPed` | `CTaskSimpleDead` | `0x6f0f70` |
| `GenerateHeli` | `CHeli` | `0x7959cc` |
| `BeachPartyCheat` | `CCheat` | `0x4c2584` |
| `GetAIPlaneToDoDogFightAgainstPlayer` | `CCarCtrl` | `0x4bbac8` |
| `GenerateEmergencyServicesCar` | `CCarCtrl` | `0x4ada7c` |
| `AddWheelGravel` | `Fx_c` | `0x53587c` |
| `AffectsPed` | `CEventDamage` | `0x544bac` |
| `SetUpIK` | `CTaskComplexAvoidOtherPedWhileWandering` | `0x73878c` |
| `ProcessControlInputs` | `CBike` | `0x787214` |
| `ProcessControlInputs` | `CPlane` | `0x799628` |
| `ProcessPed` | `CTaskSimpleDrown` | `0x6f08ac` |
| `InformRespectedFriends` | `CEventEditableResponse` | `0x542488` |
| `ControlSubTask` | `CTaskComplexKillCriminal` | `0x75bd10` |
| `IsPlayerEntirelyInsideGarage` | `CGarage` | `0x4d8fa4` |
| `PlayerCanPickUpThisWeaponTypeAtThisMoment` | `CPickups` | `0x4e6eec` |
| `AddDeadPedInFrontOfCar` | `CPopulation` | `0x6cf0c0` |
| `MellowOutChaseSpeed` | `CCarAI` | `0x4a96fc` |
| `Update` | `CSetPiece` | `0x52cddc` |
| `IsClosestCop` | `CWanted` | `0x606600` |
| `EndFrame` | `CLoadMonitor` | `0x5d7400` |
| `ClearExcitingStuffFromArea` | `CWorld` | `0x610e34` |
| `AffectsPed` | `CEventGunShot` | `0x542a38` |
| `~CTaskComplexPolicePursuit` | `CTaskComplexPolicePursuit` | `0x759ee4` |
| `Explode` | `CObject` | `0x63ea24` |
| `GetLookLeft` | `CPad` | `0x5dce68` |
| `ProcessDebugCarCheats` | `CCheat` | `0x4c4408` |
| `IsPointerValid` | `CPed` | `0x69df64` |
| `FindVehicleOfPlayer` | `CAEAudioUtility` | `0x56de00` |
| `CTaskAllocatorPlayerCommandAttack` | `CTaskAllocatorPlayerCommandAttack` | `0x769744` |
| `FatCheat` | `CCheat` | `0x4c23d0` |
| `Draw` | `CWidgetVitalStats` | `0x489420` |
| `HandleSlotHandguns` | `—` | `0x4c4a38` |
| `ProcessCollisionSectorList` | `CPhysical` | `0x5e2fd0` |
| `CreateFirstSubTask` | `CTaskComplexKillCriminal` | `0x75ac90` |
| `AddExplosion` | `CExplosion` | `0x7fcfac` |
| `TellGangMembersTo` | `CGangWars` | `0x4d0348` |
| `UpdateSkip` | `CGameLogic` | `0x4ce948` |
| `ProcessPed` | `CTaskSimpleFight` | `0x6d9ebc` |
| `FireInstantHitFromCar` | `CWeapon` | `0x804418` |
| `Process_Rocket` | `CCam` | `0x5a5484` |
| `ComputePursuitCopToDisplace` | `CWanted` | `0x606418` |
| `ProcessStoppie` | `CPad` | `0x5dc138` |
| `TakeControl` | `CCamera` | `0x5bf474` |
| `DeleteLeastUsedEntityRwObject` | `CStreaming` | `0x49825c` |
| `CreateAttackWave` | `CGangWars` | `0x4d212c` |
| `ControlSubTask` | `CTaskComplexSeekEntity<CEntitySeekPosCalculator>` | `0x68d894` |
| `DeleteCutsceneData_overlay` | `CCutsceneMgr` | `0x64fcf8` |
| `DisplayScriptStatUpdateMessage` | `CStats` | `0x5fdfd8` |
| `AffectControllerStateOn_ButtonDown` | `CControllerConfigManager` | `0x5c6720` |
| `IsTouched` | `CWidgetRegionLook` | `0x4818a4` |
| `ConstructStatLine` | `CStats` | `0x5fbfd0` |
| `Update` | `CWeather` | `0x7f0bd8` |
| `LoadIpls` | `CIplStore` | `0x43ca20` |
| `Update` | `CPedToPlayerConversations` | `0x4c6c88` |
| `ComputeResponseNewGangMember` | `CGroupEventHandler` | `0x6b056c` |
| `AddWeaponStreak` | `CSpecialFX` | `0x7e46f8` |
| `ProcessCommands2600To2699` | `CRunningScript` | `0x50bd74` |
| `LookForCarAlarms` | `CTaskComplexWanderCop` | `0x73a75c` |
| `Update` | `CWidgetRegionSprint` | `0x4835b0` |
| `AvoidTheGeometry` | `CCamera` | `0x5b391c` |
| `CreateSubTask` | `CTaskComplexEnterCar` | `0x6fe320` |
| `IsInteriorEffectVisible` | `InteriorManager_c` | `0x6349b4` |
| `ProcessCheats` | `CCheat` | `0x4c4728` |
| `StartFire` | `CFireManager` | `0x5d48e0` |
| `DrawRadarSprite` | `CRadar` | `0x624b6c` |
| `Update` | `CPickups` | `0x4e4308` |
| `ProcessControl` | `CAutomobile` | `0x77459c` |
| `GetRidOfPlayerProstitute` | `CTaskComplexProstituteSolicit` | `0x72fd98` |
| `ComputeResponseSexyPed` | `CGroupEventHandler` | `0x6affb8` |
| `CreateFirstSubTask` | `CTaskComplexCarSlowBeDraggedOutAndStandUp` | `0x7146d8` |
| `ProcessBopping` | `CTaskSimpleCarDrive` | `0x705930` |
| `Update` | `CStuntJumpManager` | `0x5304d0` |
| `ShiftTargetRightJustDown` | `CPad` | `0x5deb74` |
| `TryToStartNewCamMode` | `CCamera` | `0x5bd64c` |
| `HandleSlotOther` | `—` | `0x4c5204` |
| `NotWantedCheat` | `CCheat` | `0x4c2acc` |
| `RequestPlayerConversation` | `CAEPedSpeechAudioEntity` | `0x57744c` |
| `DealWithWeaponChangeAtEndOfFrenzy` | `CDarkel` | `0x4c87c4` |
| `AddWheelMud` | `Fx_c` | `0x535b20` |
| `PlayerIsEnteringCar` | `—` | `0x5dd96c` |
| `OS_ApplicationEvent` | `—` | `0x80afec` |
| `ToggleShowTargeting` | `CCheat` | `0x4c1b28` |
| `KeyboardControlsScreen` | `KeyboardControlsScreen` | `0x45c524` |
| `TriggerExplosionSectorList` | `CWorld` | `0x60b0f4` |
| `VehicleDamage` | `CAutomobile` | `0x771888` |
| `FireInstantHit` | `CWeapon` | `0x801494` |
| `BackToCruisingIfNoWantedLevel` | `CCarAI` | `0x4a6d34` |
| `BlowUpCar` | `CHeli` | `0x796998` |
| `SetTargetPlayer` | `CIdleCam` | `0x5b1a5c` |
| `ManageAllPopulation` | `CPopulation` | `0x6cdca0` |
| `HandleSlotThrow` | `—` | `0x4c4e68` |
| `Update` | `CWidgetRegionLook` | `0x481654` |
| `DisplayThisBlip` | `CRadar` | `0x624d90` |
| `Update` | `WaterCreatureManager_c` | `0x7b8098` |
| `ControlSubTask` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorDriving>` | `0x69228c` |
| `SlowCarDownForPedsSectorList` | `CCarCtrl` | `0x4b1b9c` |
| `FightHitPed` | `CTaskSimpleFight` | `0x6dbc40` |
| `AddNearbyPedAsRandomPassenger` | `CTrain` | `0x7a2250` |
| `ProcessBunnyHop` | `CBmx` | `0x78b684` |
| `GetCamDirectlyBehind` | `CCamera` | `0x59fcb8` |
| `HandleCheatMenu` | `CCheat` | `0x4c4254` |
| `Draw3dMarkers` | `CRadar` | `0x6272dc` |
| `JetpackCheat` | `CCheat` | `0x4c2a40` |
| `DrawMap` | `CRadar` | `0x623578` |
| `CreateWaitingCoppers` | `CPopulation` | `0x6cfb14` |
| `RemoveEntityInsteadOfProcessingIt` | `CWorld` | `0x60c6bc` |
| `CheerVictory` | `CGangWars` | `0x4d0da8` |
| `ProcessPed` | `CTaskSimpleCarSetPedInAsPassenger` | `0x7109e0` |
| `LoadCutsceneData_postload` | `CCutsceneMgr` | `0x64f3e8` |
| `BlowUpCar` | `CAutomobile` | `0x77d3ac` |
| `AddTrace` | `CBulletTraces` | `0x7e612c` |
| `RequestCollision` | `CColStore` | `0x4a60e0` |
| `SetCollisionRequired` | `CColStore` | `0x4a5a54` |
| `EnsureCollisionIsInMemory` | `CColStore` | `0x4a5ea4` |
| `StoreCarLightShadow` | `CShadows` | `0x7de444` |
| `ComputeSpecialResponse` | `CEventHandler` | `0x5590d4` |
| `RegisterKillByPlayer` | `CDarkel` | `0x4c908c` |
| `FireSniper` | `CWeapon` | `0x802b20` |
| `Fire` | `CWeapon` | `0x800c64` |
| `ProcessPed` | `CTaskSimpleTired` | `0x6f1570` |
| `FireAreaEffect` | `CWeapon` | `0x803a2c` |
| `Update` | `CWidgetButtonVCShoot` | `0x476500` |
| `StartAnim` | `CTaskSimpleTired` | `0x6f1694` |
| `BlowUpCarsInPath` | `CAutomobile` | `0x77eefc` |
| `AffectsPed` | `CEventGunAimedAt` | `0x5496c4` |
| `CreateSubTask` | `CTaskComplexOnFire` | `0x6f6444` |
| `HandleSlotLongRifles` | `—` | `0x4c4dac` |
| `RenderReflections` | `CMirrors` | `0x7e9380` |
| `IsCriminalEvent` | `CEventVehicleDamage` | `0x54aeac` |
| `LoveConquersAllCheat` | `CCheat` | `0x4c280c` |
| `PlaceFormationGroup` | `CPedGroupPlacer` | `0x6b2d64` |
| `Update` | `CWidgetButtonAttack` | `0x474488` |
| `UpdateTargetEntity` | `CCamera` | `0x5bbec0` |
| `VisualisePedsNearPlayer` | `CPedDebugVisualiser` | `0x6a5878` |
| `PedIsReadyForConversation` | `CPed` | `0x4c5e2c` |
| `AdjustPedDamage` | `CPedDamageResponseCalculator` | `0x544370` |
| `PersistPursuit` | `CTaskComplexPolicePursuit` | `0x75a554` |
| `ControlSubTask` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface>` | `0x68fcfc` |
| `HandleSlotSubmachineGuns` | `—` | `0x4c4b20` |
| `ProcessPed` | `CTaskSimpleDrownInCar` | `0x6f0978` |
| `ProcessWeaponSlotCheats` | `CCheat` | `0x4c5364` |
| `ClearGameCheatsList` | `CCheat` | `0x4c3ed0` |
| `ProcessFire` | `CFire` | `0x5d3ad4` |
| `Update` | `CWidgetRegionHydraulics` | `0x48426c` |
| `RemoveReferencesToPlayer` | `CReferences` | `0x5f3ed0` |
| `CreateFirstSubTask` | `CTaskComplexProstituteSolicit` | `0x72fddc` |
| `RemoveExcessPursuitCops` | `CWanted` | `0x606bdc` |
| `Unfurnish` | `Interior_c` | `0x62c5fc` |
| `DoWeaponStuffAtStartOf2PlayerGame` | `CGameLogic` | `0x4cf8d0` |
| `CreateSubTask` | `CTaskComplexKillPedOnFoot` | `0x6e34b4` |
| `SteerAICarWithPhysics_OnlyMission` | `CCarCtrl` | `0x4b67d8` |
| `ScanForStuff` | `CTaskComplexGangLeader` | `0x72935c` |
| `SetWeapon` | `CTaskComplexPolicePursuit` | `0x75a614` |
| `IsTaskValid` | `CTaskComplexProstituteSolicit` | `0x72fc0c` |
| `TankControl` | `CAutomobile` | `0x776588` |
| `SetMapCentreToPlayerCoords` | `CRadar` | `0x6271d4` |
| `ProcessWheelie` | `CPad` | `0x5dbfb4` |
| `HandleSlotArtillery` | `—` | `0x4c4f8c` |
| `GenerateOneRandomCar` | `CCarCtrl` | `0x4abc94` |
| `MakeAbortable` | `CTaskSimpleCarOpenDoorFromOutside` | `0x70e358` |
| `IsCJDressedInForGangSpeech` | `CAEPedSpeechAudioEntity` | `0x5783dc` |
| `HandleBeachToysStuff` | `CWaterLevel` | `0x7bb94c` |
| `CreateNextSubTask` | `CTaskComplexEnterCar` | `0x6feaa8` |
| `Process_FollowPed_SA` | `CCam` | `0x5a22b8` |
| `Render` | `CPostEffects` | `0x7d72dc` |
| `RenderEffects` | `—` | `0x5d88a8` |
| `GetLookBehindForCar` | `CPad` | `0x5dd184` |
| `CreateFirstSubTask` | `CTaskComplexOnFire` | `0x6f6508` |
| `CenterCarInGarage` | `CGarage` | `0x4da388` |
| `ConstructReflectionList` | `CRenderer` | `0x5f4220` |
| `SetUpIK` | `CTaskComplexAvoidEntity` | `0x738f88` |
| `UpdateParameters` | `CAEWeatherAudioEntity` | `0x599c20` |
| `ProcessControlInputs` | `CHeli` | `0x794624` |
| `ProcessIgnorePlayerGroup` | `CPedGroupIntelligence` | `0x6ae264` |
| `Clone` | `CTaskComplexGangFollower` | `0x729ce0` |
| `ProcessControl` | `CPed` | `0x698730` |
| `PlaceChatGroup` | `CPedGroupPlacer` | `0x6b32b8` |
| `LoadCutsceneData_preload` | `CCutsceneMgr` | `0x64e744` |
| `Update` | `WaterCreature_c` | `0x7b74e8` |
| `Render` | `StatsScreen` | `0x464e30` |
| `Process` | `CTheScripts` | `0x4f3ad8` |
| `UpdateStreaming` | `CPathFind` | `0x4e0208` |
| `Process_FollowCar_SA` | `CCam` | `0x59fd38` |
| `ProcessWeaponSwitch` | `CPlayerPed` | `0x6c3278` |
| `FUN_006c4008` | `—` | `0x6c4008` |
| `ControlSubTask` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorRadiusAngleOffset>` | `0x52c288` |
| `MeleeAttackJustDown` | `CPad` | `0x5ddf84` |
| `MuscleCheat` | `CCheat` | `0x4c2418` |
| `AddWheelGrass` | `Fx_c` | `0x5355d8` |
| `Add` | `CInterestingEvents` | `0x6b8ef4` |
| `ProcessCommands1900To1999` | `CRunningScript` | `0x4fc33c` |
| `DamageKnockOffRider` | `CBike` | `0x781d48` |
| `ComputeLowAngerAtPlayerResponse` | `CEventHandler` | `0x558358` |
| `MovingFogRender` | `CClouds` | `0x7c552c` |
| `ProcessControl` | `CBike` | `0x782bc8` |
| `Update` | `CCullZones` | `0x7f3b98` |
| `IsHeldDown` | `CWidgetRegionLook` | `0x481c7c` |
| `HandleSlotAssaultRifles` | `—` | `0x4c4cf0` |
| `SkipCanBeActivated` | `CGameLogic` | `0x4cf348` |
| `ComputeDamageResponse` | `CPedDamageResponseCalculator` | `0x543b74` |
| `DoGangAttackSpeech` | `CTaskComplexGangLeader` | `0x729a00` |
| `IsTargetingActive` | `CCamera` | `0x5b8154` |
| `AffectsPedGroup` | `CEventAcquaintancePed` | `0x548224` |
| `DoGameSpecificStuffBeforeSave` | `CGenericGameStorage` | `0x6d4238` |
| `UpdatePercentages` | `CPopCycle` | `0x6c9e60` |
| `Update` | `CWidgetButtonSprint` | `0x47620c` |
| `TransitionFinished` | `CEntryExit` | `0x4ca600` |
| `ProcessPed` | `CTaskSimpleCarSetPedInAsDriver` | `0x711198` |
| `AddRain` | `CWeather` | `0x7f1d1c` |
| `Process` | `CCamera` | `0x5bab78` |
| `DrawHelpIcon` | `CWidgetPlayerInfo` | `0x47e644` |
| `WantedLevelDownCheat` | `CCheat` | `0x4c1c24` |
| `Draw` | `CWidgetRegionDriveHybrid` | `0x480b60` |
| `ProcessControl` | `CHeli` | `0x793978` |
| `ObjectDamage` | `CObject` | `0x63cf40` |
| `~CTaskComplexProstituteSolicit` | `CTaskComplexProstituteSolicit` | `0x72fb58` |
| `TriggerIK` | `CTaskSimpleCarDrive` | `0x704aec` |
| `ControlSubTask` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard>` | `0x4fe5bc` |
| `FunhouseCheat` | `CCheat` | `0x4c2b3c` |
| `Update` | `CGarage` | `0x4d4288` |
| `WeaveForPed` | `CCarCtrl` | `0x4c0bdc` |
| `AccountForPedArmour` | `CPedDamageResponseCalculator` | `0x544044` |
| `DrawBlips` | `CRadar` | `0x623ea8` |
| `LoadEverythingBecauseCutsceneDeletedAllOfIt` | `CCutsceneMgr` | `0x569d00` |
| `EndConversation` | `CPedToPlayerConversations` | `0x4c7e78` |
| `CreateNextSubTask` | `CTaskComplexWaitForBus` | `0x6f4ac8` |
| `VolumetricCloudsRender` | `CClouds` | `0x7c4974` |
| `MakeThisPedJoinOurGroup` | `CPlayerPed` | `0x6c7e00` |
| `LoadCutsceneData` | `CCutsceneMgr` | `0x569c10` |
| `IsCriminalEvent` | `CEventDamage` | `0x5449c8` |
| `Process_FollowPedWithMouse` | `CCam` | `0x5a1894` |
| `IsTargetValid` | `CIdleCam` | `0x5b1b1c` |
| `~CTaskComplexPolicePursuit` | `CTaskComplexPolicePursuit` | `0x759e40` |
| `~CTaskComplexProstituteSolicit` | `CTaskComplexProstituteSolicit` | `0x72faf0` |
| `RenderSkyPolys` | `CClouds` | `0x7c37fc` |
| `VehicleDamage` | `CBike` | `0x782288` |
| `ConstructRenderList` | `CRenderer` | `0x5f4a48` |
| `~CCopPed` | `CCopPed` | `0x6941e8` |
| `CTaskComplexGangFollower` | `CTaskComplexGangFollower` | `0x729ab4` |
| `SetUpIK` | `CTaskSimpleGoTo` | `0x731794` |
| `AffectsPedGroup` | `CEventDraggedOutCar` | `0x543b24` |
| `GetPositionRelativeToCamera` | `CAEAudioEnvironment` | `0x56c2e0` |
| `Update` | `InteriorManager_c` | `0x63392c` |
| `AddSingleWheelParticles` | `CVehicle` | `0x7aef8c` |
| `ToggleShowTapToTarget` | `CCheat` | `0x4c1aec` |
| `Draw` | `CHud` | `0x61f6f0` |
| `CPed` | `CPed` | `0x694d1c` |
| `HealthCheat` | `CCheat` | `0x4c3984` |
| `GetCarGunLeftRight` | `CPad` | `0x5dcae0` |
| `Render2dStuff` | `—` | `0x5d8994` |
| `AdrenalineCheat` | `CCheat` | `0x4c2cac` |
| `GetHorn` | `CPad` | `0x5dd29c` |
| `StartFrenzy` | `CDarkel` | `0x4c9824` |
| `ProcessCommands2200To2299` | `CRunningScript` | `0x504af0` |
| `DrivebyCheat` | `CCheat` | `0x4c2d08` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindPlayerPed` | `—` | `0x5efae0` | `0x327fcc` | No | No |  |

## Reference Graph

**Incoming:** 967 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x43d664` | CAdjustableHUD::CAdjustableHUD | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43d674` | CAdjustableHUD::CAdjustableHUD | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45c5ec` | KeyboardControlsScreen::KeyboardControlsScreen | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45c5f8` | KeyboardControlsScreen::KeyboardControlsScreen | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46546c` | StatsScreen::Render | StatsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x475860` | CWidgetButtonEnterCar::SetEnterCarVehicleType | CWidgetButtonEnterCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47586c` | CWidgetButtonEnterCar::SetEnterCarVehicleType | CWidgetButtonEnterCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4759f4` | CWidgetButtonEnterCar::SetEnterCarVehicleType | CWidgetButtonEnterCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c0c10` | CCarCtrl::WeaveForPed | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f0244` | FUN_004f0008 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f0258` | FUN_004f0008 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fec5c` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard>::ControlSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52c934` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorRadiusAngleOffset>::ControlSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorRadiusAngleOffset> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59aa1c` | CAudioEngine::Service | CAudioEngine | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c9ebc` | CCrime::ReportCrime | CCrime | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c9f54` | CCrime::ReportCrime | CCrime | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c9f78` | CCrime::ReportCrime | CCrime | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c9fa8` | CCrime::ReportCrime | CCrime | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c9fb8` | CCrime::ReportCrime | CCrime | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c9fe4` | CCrime::ReportCrime | CCrime | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68de7c` | CTaskComplexSeekEntity<CEntitySeekPosCalculator>::ControlSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculator> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68f0f4` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset>::ControlSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6903a8` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface>::ControlSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x691668` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId>::ControlSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x692938` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorDriving>::ControlSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorDriving> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x693c08` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos>::ControlSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6951fc` | CPed::CPed | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c4050` | FUN_006c4008 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ca0c0` | CPopCycle::UpdatePercentages | CPopCycle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x704b68` | CTaskSimpleCarDrive::TriggerIK | CTaskSimpleCarDrive | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70595c` | CTaskSimpleCarDrive::ProcessBopping | CTaskSimpleCarDrive | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43c954` | CIplStore::SetIplsRequired | CIplStore | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43ca6c` | CIplStore::LoadIpls | CIplStore | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43cd40` | CIplStore::EnsureIplsAreInMemory | CIplStore | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43cd4c` | CIplStore::EnsureIplsAreInMemory | CIplStore | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46f030` | CTouchInterface::SetupSteeringMode | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4744a8` | CWidgetButtonAttack::Update | CWidgetButtonAttack | UNCONDITIONAL_CALL | Yes | Yes |
| `0x474504` | CWidgetButtonAttack::Update | CWidgetButtonAttack | UNCONDITIONAL_CALL | Yes | Yes |
| `0x474510` | CWidgetButtonAttack::Update | CWidgetButtonAttack | UNCONDITIONAL_CALL | Yes | Yes |
| `0x474560` | CWidgetButtonAttack::GetTextureName | CWidgetButtonAttack | UNCONDITIONAL_CALL | Yes | Yes |
| `0x476228` | CWidgetButtonSprint::Update | CWidgetButtonSprint | UNCONDITIONAL_CALL | Yes | Yes |
| `0x476240` | CWidgetButtonSprint::Update | CWidgetButtonSprint | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47641c` | CWidgetButtonSwim::Update | CWidgetButtonSwim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x476434` | CWidgetButtonSwim::Update | CWidgetButtonSwim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x476518` | CWidgetButtonVCShoot::Update | CWidgetButtonVCShoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x476524` | CWidgetButtonVCShoot::Update | CWidgetButtonVCShoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x476574` | CWidgetButtonVCShoot::Update | CWidgetButtonVCShoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x476580` | CWidgetButtonVCShoot::Update | CWidgetButtonVCShoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4778b8` | CWidgetHelpText::RenderStat | CWidgetHelpText | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47b400` | CWidgetListShop::Draw | CWidgetListShop | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47cfe0` | CWidgetPlayerInfo::Draw | CWidgetPlayerInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47e6b8` | CWidgetPlayerInfo::DrawHelpIcon | CWidgetPlayerInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4808d8` | CWidgetRegionDriveHybrid::Update | CWidgetRegionDriveHybrid | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4808f4` | CWidgetRegionDriveHybrid::Update | CWidgetRegionDriveHybrid | UNCONDITIONAL_CALL | Yes | Yes |
| `0x480950` | CWidgetRegionDriveHybrid::Update | CWidgetRegionDriveHybrid | UNCONDITIONAL_CALL | Yes | Yes |
| `0x480960` | CWidgetRegionDriveHybrid::Update | CWidgetRegionDriveHybrid | UNCONDITIONAL_CALL | Yes | Yes |
| `0x480994` | CWidgetRegionDriveHybrid::Update | CWidgetRegionDriveHybrid | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4809a4` | CWidgetRegionDriveHybrid::Update | CWidgetRegionDriveHybrid | UNCONDITIONAL_CALL | Yes | Yes |
| `0x480bb0` | CWidgetRegionDriveHybrid::Draw | CWidgetRegionDriveHybrid | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4816c4` | CWidgetRegionLook::Update | CWidgetRegionLook | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4816d0` | CWidgetRegionLook::Update | CWidgetRegionLook | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4816e0` | CWidgetRegionLook::Update | CWidgetRegionLook | UNCONDITIONAL_CALL | Yes | Yes |
| `0x481758` | CWidgetRegionLook::Update | CWidgetRegionLook | UNCONDITIONAL_CALL | Yes | Yes |
| `0x481774` | CWidgetRegionLook::Update | CWidgetRegionLook | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4818c0` | CWidgetRegionLook::IsTouched | CWidgetRegionLook | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4818cc` | CWidgetRegionLook::IsTouched | CWidgetRegionLook | UNCONDITIONAL_CALL | Yes | Yes |
| `0x481b40` | CWidgetRegionLook::OnReleasedTouch | CWidgetRegionLook | UNCONDITIONAL_CALL | Yes | Yes |
| `0x481c90` | CWidgetRegionLook::IsHeldDown | CWidgetRegionLook | UNCONDITIONAL_CALL | Yes | Yes |
| `0x481c9c` | CWidgetRegionLook::IsHeldDown | CWidgetRegionLook | UNCONDITIONAL_CALL | Yes | Yes |
| `0x482950` | CWidgetRegionResponse::Update | CWidgetRegionResponse | UNCONDITIONAL_CALL | Yes | Yes |
| `0x482a50` | CWidgetRegionResponse::Update | CWidgetRegionResponse | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4835d0` | CWidgetRegionSprint::Update | CWidgetRegionSprint | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48361c` | CWidgetRegionSprint::Update | CWidgetRegionSprint | UNCONDITIONAL_CALL | Yes | Yes |
| `0x483628` | CWidgetRegionSprint::Update | CWidgetRegionSprint | UNCONDITIONAL_CALL | Yes | Yes |
| `0x483640` | CWidgetRegionSprint::Update | CWidgetRegionSprint | UNCONDITIONAL_CALL | Yes | Yes |
| `0x483668` | CWidgetRegionSprint::Update | CWidgetRegionSprint | UNCONDITIONAL_CALL | Yes | Yes |
| `0x483724` | CWidgetRegionSprint::Update | CWidgetRegionSprint | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48373c` | CWidgetRegionSprint::Update | CWidgetRegionSprint | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4844f4` | CWidgetRegionHydraulics::Update | CWidgetRegionHydraulics | UNCONDITIONAL_CALL | Yes | Yes |
| `0x484500` | CWidgetRegionHydraulics::Update | CWidgetRegionHydraulics | UNCONDITIONAL_CALL | Yes | Yes |
| `0x489460` | CWidgetVitalStats::Draw | CWidgetVitalStats | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48946c` | CWidgetVitalStats::Draw | CWidgetVitalStats | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4982a4` | CStreaming::DeleteLeastUsedEntityRwObject | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x498f14` | CStreaming::DeleteRwObjectsBehindCameraInSectorList | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a25a4` | CCollision::BuildCacheOfCameraCollision | CCollision | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a5a70` | CColStore::SetCollisionRequired | CColStore | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a5b48` | CColStore::LoadCollision | CColStore | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a5b80` | CColStore::LoadCollision | CColStore | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a5e54` | CColStore::LoadCollision | CColStore | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a5ee0` | CColStore::EnsureCollisionIsInMemory | CColStore | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a5eec` | CColStore::EnsureCollisionIsInMemory | CColStore | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a5f0c` | CColStore::EnsureCollisionIsInMemory | CColStore | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a610c` | CColStore::RequestCollision | CColStore | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a6278` | CColStore::HasCollisionLoaded | CColStore | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a6d68` | CCarAI::BackToCruisingIfNoWantedLevel | CCarAI | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a6e2c` | CCarAI::UpdateCarAI | CCarAI | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a7454` | CCarAI::UpdateCarAI | CCarAI | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a86d4` | CCarAI::UpdateCarAI | CCarAI | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a8f08` | CCarAI::UpdateCarAI | CCarAI | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a8f9c` | CCarAI::UpdateCarAI | CCarAI | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a928c` | CCarAI::UpdateCarAI | CCarAI | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a988c` | CCarAI::MellowOutChaseSpeed | CCarAI | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4aa094` | CCarAI::AddPoliceCarOccupants | CCarAI | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4aa0cc` | CCarAI::AddPoliceCarOccupants | CCarAI | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4aa27c` | CCarAI::AddPoliceCarOccupants | CCarAI | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4aa2d0` | CCarAI::AddPoliceCarOccupants | CCarAI | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4adac0` | CCarCtrl::GenerateEmergencyServicesCar | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ad6b0` | CCarCtrl::GenerateOneRandomCar | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b1e2c` | CCarCtrl::SlowCarDownForPedsSectorList | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bbafc` | CCarCtrl::GetAIPlaneToDoDogFightAgainstPlayer | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c12d4` | CCheat::WeaponCheat1 | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c12ec` | CCheat::WeaponCheat1 | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c1304` | CCheat::WeaponCheat1 | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c131c` | CCheat::WeaponCheat1 | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c1334` | CCheat::WeaponCheat1 | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c134c` | CCheat::WeaponCheat1 | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c1364` | CCheat::WeaponCheat1 | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c137c` | CCheat::WeaponCheat1 | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c1394` | CCheat::WeaponCheat1 | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c13ac` | CCheat::WeaponCheat1 | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c13c4` | CCheat::WeaponCheat1 | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c13d0` | CCheat::WeaponCheat1 | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c13e8` | CCheat::WeaponCheat1 | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c1400` | CCheat::WeaponCheat1 | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c1418` | CCheat::WeaponCheat1 | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c1430` | CCheat::WeaponCheat1 | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c1448` | CCheat::WeaponCheat1 | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c1460` | CCheat::WeaponCheat1 | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c1478` | CCheat::WeaponCheat1 | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c1490` | CCheat::WeaponCheat1 | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c14a8` | CCheat::WeaponCheat1 | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c1588` | CCheat::WeaponCheat2 | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c15a0` | CCheat::WeaponCheat2 | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c15b8` | CCheat::WeaponCheat2 | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c15d0` | CCheat::WeaponCheat2 | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c15e8` | CCheat::WeaponCheat2 | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c1600` | CCheat::WeaponCheat2 | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c1618` | CCheat::WeaponCheat2 | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c1630` | CCheat::WeaponCheat2 | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c1648` | CCheat::WeaponCheat2 | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c1660` | CCheat::WeaponCheat2 | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c166c` | CCheat::WeaponCheat2 | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c1684` | CCheat::WeaponCheat2 | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c169c` | CCheat::WeaponCheat2 | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c16b4` | CCheat::WeaponCheat2 | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c16cc` | CCheat::WeaponCheat2 | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c16e4` | CCheat::WeaponCheat2 | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c16fc` | CCheat::WeaponCheat2 | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c1714` | CCheat::WeaponCheat2 | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c172c` | CCheat::WeaponCheat2 | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c1800` | CCheat::WeaponCheat3 | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c1818` | CCheat::WeaponCheat3 | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c1830` | CCheat::WeaponCheat3 | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c1848` | CCheat::WeaponCheat3 | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c1860` | CCheat::WeaponCheat3 | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c1878` | CCheat::WeaponCheat3 | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c1890` | CCheat::WeaponCheat3 | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c18a8` | CCheat::WeaponCheat3 | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c18b4` | CCheat::WeaponCheat3 | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c18cc` | CCheat::WeaponCheat3 | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c18e4` | CCheat::WeaponCheat3 | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c18fc` | CCheat::WeaponCheat3 | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c1914` | CCheat::WeaponCheat3 | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c192c` | CCheat::WeaponCheat3 | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c1944` | CCheat::WeaponCheat3 | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c19e8` | CCheat::WeaponCheat4 | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c1a0c` | CCheat::WeaponCheat4 | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c1a24` | CCheat::WeaponCheat4 | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c1ac0` | CCheat::TogglePlayerInvincibility | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c1ad4` | CCheat::TogglePlayerInvincibility | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c1afc` | CCheat::ToggleShowTapToTarget | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c1b10` | CCheat::ToggleShowTapToTarget | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c1b38` | CCheat::ToggleShowTargeting | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c1b4c` | CCheat::ToggleShowTargeting | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c1bac` | CCheat::MoneyArmourHealthCheat | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c39a8` | CCheat::HealthCheat | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c1bd0` | CCheat::WantedLevelUpCheat | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c1bdc` | CCheat::WantedLevelUpCheat | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c1bf8` | CCheat::WantedLevelUpCheat | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c1c30` | CCheat::WantedLevelDownCheat | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c2178` | CCheat::EverybodyAttacksPlayerCheat | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c3a84` | CCheat::VehicleCheat | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c3d10` | CCheat::VehicleCheat | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c3d3c` | CCheat::VehicleCheat | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c3da0` | CCheat::VehicleCheat | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c2308` | CCheat::SuicideCheat | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c2320` | CCheat::SuicideCheat | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c2348` | CCheat::SuicideCheat | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c23ec` | CCheat::FatCheat | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c2408` | CCheat::FatCheat | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c2434` | CCheat::MuscleCheat | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c2450` | CCheat::MuscleCheat | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c2494` | CCheat::SkinnyCheat | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c24b0` | CCheat::SkinnyCheat | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c25cc` | CCheat::BeachPartyCheat | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c25f0` | CCheat::BeachPartyCheat | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c2618` | CCheat::BeachPartyCheat | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c263c` | CCheat::BeachPartyCheat | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c2664` | CCheat::BeachPartyCheat | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c2678` | CCheat::BeachPartyCheat | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c27d8` | CCheat::NinjaCheat | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c27f0` | CCheat::NinjaCheat | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c2b94` | CCheat::FunhouseCheat | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c2bb8` | CCheat::FunhouseCheat | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c2be0` | CCheat::FunhouseCheat | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c2c08` | CCheat::FunhouseCheat | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c2c30` | CCheat::FunhouseCheat | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c2c5c` | CCheat::FunhouseCheat | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c2c70` | CCheat::FunhouseCheat | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c2db4` | CCheat::CountrysideInvasionCheat | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c2ddc` | CCheat::CountrysideInvasionCheat | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c2e00` | CCheat::CountrysideInvasionCheat | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c2e24` | CCheat::CountrysideInvasionCheat | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c2e38` | CCheat::CountrysideInvasionCheat | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c2854` | CCheat::LoveConquersAllCheat | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c2878` | CCheat::LoveConquersAllCheat | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c288c` | CCheat::LoveConquersAllCheat | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c2a18` | CCheat::ParachuteCheat | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c2a30` | CCheat::ParachuteCheat | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c2a54` | CCheat::JetpackCheat | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c2a9c` | CCheat::JetpackCheat | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c2ad8` | CCheat::NotWantedCheat | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c2b10` | CCheat::WantedCheat | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c2cd4` | CCheat::AdrenalineCheat | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c2d30` | CCheat::DrivebyCheat | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c2d48` | CCheat::DrivebyCheat | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c2d5c` | CCheat::DrivebyCheat | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c3e8c` | CCheat::ClearMissionSkip | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c3ebc` | CCheat::EndPause | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c3f0c` | CCheat::ClearGameCheatsList | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c3f74` | CCheat::HandleGameCheats | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c404c` | CCheat::HandleCarCheat | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c4140` | CCheat::HandleMissionJump | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c4310` | CCheat::HandleCheatMenu | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c44e8` | CCheat::ProcessDebugCarCheats | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c4604` | CCheat::ProcessDebugMissionSkip | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c4834` | CCheat::ProcessCheats | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c4a9c` | HandleSlotHandguns | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c4ac0` | HandleSlotHandguns | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c4ae4` | HandleSlotHandguns | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c4b84` | HandleSlotSubmachineGuns | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c4ba8` | HandleSlotSubmachineGuns | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c4bcc` | HandleSlotSubmachineGuns | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c4c6c` | HandleSlotShotguns | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c4c90` | HandleSlotShotguns | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c4cb4` | HandleSlotShotguns | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c4d4c` | HandleSlotAssaultRifles | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c4d70` | HandleSlotAssaultRifles | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c4e08` | HandleSlotLongRifles | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c4e2c` | HandleSlotLongRifles | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c5448` | CCheat::ProcessWeaponSlotCheats | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c5908` | CConversationForPed::Update | CConversationForPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c5950` | CConversationForPed::Update | CConversationForPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c5b44` | CConversationForPed::Update | CConversationForPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c5b8c` | CConversationForPed::Update | CConversationForPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c5cbc` | CConversationForPed::IsPlayerInPositionForConversation | CConversationForPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c5cf8` | CConversationForPed::IsPlayerInPositionForConversation | CConversationForPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c5d28` | CConversationForPed::IsPlayerInPositionForConversation | CConversationForPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c5d60` | CConversationForPed::IsPlayerInPositionForConversation | CConversationForPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c5d94` | CConversationForPed::IsPlayerInPositionForConversation | CConversationForPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c5e6c` | CPed::PedIsReadyForConversation | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c6cbc` | CPedToPlayerConversations::Update | CPedToPlayerConversations | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c7e88` | CPedToPlayerConversations::EndConversation | CPedToPlayerConversations | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c8750` | CDarkel::Update | CDarkel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c883c` | CDarkel::DealWithWeaponChangeAtEndOfFrenzy | CDarkel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c8848` | CDarkel::DealWithWeaponChangeAtEndOfFrenzy | CDarkel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c8870` | CDarkel::DealWithWeaponChangeAtEndOfFrenzy | CDarkel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c8880` | CDarkel::DealWithWeaponChangeAtEndOfFrenzy | CDarkel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c8890` | CDarkel::DealWithWeaponChangeAtEndOfFrenzy | CDarkel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c88a0` | CDarkel::DealWithWeaponChangeAtEndOfFrenzy | CDarkel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c88b0` | CDarkel::DealWithWeaponChangeAtEndOfFrenzy | CDarkel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c8920` | CDarkel::DealWithWeaponChangeAtEndOfFrenzy | CDarkel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c8930` | CDarkel::DealWithWeaponChangeAtEndOfFrenzy | CDarkel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c8960` | CDarkel::DealWithWeaponChangeAtEndOfFrenzy | CDarkel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c896c` | CDarkel::DealWithWeaponChangeAtEndOfFrenzy | CDarkel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c8994` | CDarkel::DealWithWeaponChangeAtEndOfFrenzy | CDarkel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c89a0` | CDarkel::DealWithWeaponChangeAtEndOfFrenzy | CDarkel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c89d0` | CDarkel::DealWithWeaponChangeAtEndOfFrenzy | CDarkel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c89dc` | CDarkel::DealWithWeaponChangeAtEndOfFrenzy | CDarkel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c89f4` | CDarkel::DealWithWeaponChangeAtEndOfFrenzy | CDarkel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c8a00` | CDarkel::DealWithWeaponChangeAtEndOfFrenzy | CDarkel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c91d4` | CDarkel::RegisterKillByPlayer | CDarkel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c94fc` | CDarkel::RegisterKillNotByPlayer | CDarkel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c950c` | CDarkel::RegisterKillNotByPlayer | CDarkel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c99b8` | CDarkel::StartFrenzy | CDarkel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c99d8` | CDarkel::StartFrenzy | CDarkel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c99f0` | CDarkel::StartFrenzy | CDarkel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c9a20` | CDarkel::StartFrenzy | CDarkel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c9a74` | CDarkel::StartFrenzy | CDarkel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c9a80` | CDarkel::StartFrenzy | CDarkel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c9a98` | CDarkel::StartFrenzy | CDarkel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c9aa8` | CDarkel::StartFrenzy | CDarkel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c9ab8` | CDarkel::StartFrenzy | CDarkel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c9ac4` | CDarkel::StartFrenzy | CDarkel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c9adc` | CDarkel::StartFrenzy | CDarkel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c9aec` | CDarkel::StartFrenzy | CDarkel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c9b0c` | CDarkel::StartFrenzy | CDarkel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c9b18` | CDarkel::StartFrenzy | CDarkel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c9b30` | CDarkel::StartFrenzy | CDarkel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c9b44` | CDarkel::StartFrenzy | CDarkel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c9b64` | CDarkel::StartFrenzy | CDarkel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c9bb4` | CDarkel::StartFrenzy | CDarkel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c9bc8` | CDarkel::StartFrenzy | CDarkel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ca498` | CEntryExitManager::Update | CEntryExitManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ca728` | CEntryExit::TransitionFinished | CEntryExit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4cc3dc` | CEntryExitManager::SetAreaCodeForVisibleObjects | CEntryExitManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4cdec4` | CGameLogic::Update | CGameLogic | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ce154` | CGameLogic::Update | CGameLogic | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ce408` | CGameLogic::Update | CGameLogic | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ce77c` | CGameLogic::SetPlayerWantedLevelForForbiddenTerritories | CGameLogic | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ce790` | CGameLogic::SetPlayerWantedLevelForForbiddenTerritories | CGameLogic | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ce83c` | CGameLogic::SetPlayerWantedLevelForForbiddenTerritories | CGameLogic | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ce8e8` | CGameLogic::SetPlayerWantedLevelForForbiddenTerritories | CGameLogic | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4cf3d8` | CGameLogic::SkipCanBeActivated | CGameLogic | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4cf8e8` | CGameLogic::DoWeaponStuffAtStartOf2PlayerGame | CGameLogic | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4cf9cc` | CGameLogic::DoWeaponStuffAtStartOf2PlayerGame | CGameLogic | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4cf9e0` | CGameLogic::DoWeaponStuffAtStartOf2PlayerGame | CGameLogic | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4cf9ec` | CGameLogic::DoWeaponStuffAtStartOf2PlayerGame | CGameLogic | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4cf9f8` | CGameLogic::DoWeaponStuffAtStartOf2PlayerGame | CGameLogic | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4cfa18` | CGameLogic::DoWeaponStuffAtStartOf2PlayerGame | CGameLogic | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4cfa30` | CGameLogic::DoWeaponStuffAtStartOf2PlayerGame | CGameLogic | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4cfa40` | CGameLogic::DoWeaponStuffAtStartOf2PlayerGame | CGameLogic | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d0440` | CGangWars::TellGangMembersTo | CGangWars | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d0dc0` | CGangWars::CheerVictory | CGangWars | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d345c` | CGangWars::CreateDefendingGroup | CGangWars | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d217c` | CGangWars::CreateAttackWave | CGangWars | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d2c34` | CGangWars::CreateAttackWave | CGangWars | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d2d00` | CGangWars::CreateAttackWave | CGangWars | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d42dc` | CGarage::Update | CGarage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d4300` | CGarage::Update | CGarage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d430c` | CGarage::Update | CGarage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d431c` | CGarage::Update | CGarage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d432c` | CGarage::Update | CGarage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d4344` | CGarage::Update | CGarage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d77ec` | CGarage::IsStaticPlayerCarEntirelyInside | CGarage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d7a74` | CGarage::IsPlayerOutsideGarage | CGarage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d7d30` | CGarages::GivePlayerDetonator | CGarages | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d8fd8` | CGarage::IsPlayerEntirelyInsideGarage | CGarage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4da3c4` | CGarage::CenterCarInGarage | CGarage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e0298` | CPathFind::UpdateStreaming | CPathFind | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e38f0` | CPhoneInfo::Update | CPhoneInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e45b0` | CPickups::Update | CPickups | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e461c` | CPickups::Update | CPickups | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e55c4` | CPickup::Update | CPickup | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e5dd0` | CPickup::Update | CPickup | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e6310` | CPickup::Update | CPickup | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e7464` | CPickup::PickUpShouldBeInvisible | CPickup | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e6f08` | CPickups::PlayerCanPickUpThisWeaponTypeAtThisMoment | CPickups | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e7204` | CPickups::GivePlayerGoodiesWithPickUpMI | CPickups | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e7210` | CPickups::GivePlayerGoodiesWithPickUpMI | CPickups | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e722c` | CPickups::GivePlayerGoodiesWithPickUpMI | CPickups | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ef1c8` | CRoadBlocks::GenerateRoadBlockPedsForCar | CRoadBlocks | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5304fc` | CStuntJumpManager::Update | CStuntJumpManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x535618` | Fx_c::AddWheelGrass | Fx_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53562c` | Fx_c::AddWheelGrass | Fx_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5358bc` | Fx_c::AddWheelGravel | Fx_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5358d0` | Fx_c::AddWheelGravel | Fx_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x535b60` | Fx_c::AddWheelMud | Fx_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x535b74` | Fx_c::AddWheelMud | Fx_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x541f14` | CInformGroupEventQueue::Add | CInformGroupEventQueue | UNCONDITIONAL_CALL | Yes | Yes |
| `0x542520` | CEventEditableResponse::InformRespectedFriends | CEventEditableResponse | UNCONDITIONAL_CALL | Yes | Yes |
| `0x542af4` | CEventGunShot::AffectsPed | CEventGunShot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x543b40` | CEventDraggedOutCar::AffectsPedGroup | CEventDraggedOutCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x543bf8` | CPedDamageResponseCalculator::ComputeDamageResponse | CPedDamageResponseCalculator | UNCONDITIONAL_CALL | Yes | Yes |
| `0x543c94` | CPedDamageResponseCalculator::ComputeDamageResponse | CPedDamageResponseCalculator | UNCONDITIONAL_CALL | Yes | Yes |
| `0x543d08` | CPedDamageResponseCalculator::ComputeDamageResponse | CPedDamageResponseCalculator | UNCONDITIONAL_CALL | Yes | Yes |
| `0x543d18` | CPedDamageResponseCalculator::ComputeDamageResponse | CPedDamageResponseCalculator | UNCONDITIONAL_CALL | Yes | Yes |
| `0x543e30` | CPedDamageResponseCalculator::ComputeDamageResponse | CPedDamageResponseCalculator | UNCONDITIONAL_CALL | Yes | Yes |
| `0x543eb8` | CPedDamageResponseCalculator::ComputeDamageResponse | CPedDamageResponseCalculator | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5441ac` | CPedDamageResponseCalculator::ComputeWillKillPed | CPedDamageResponseCalculator | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5442c8` | CPedDamageResponseCalculator::ComputeWillKillPed | CPedDamageResponseCalculator | UNCONDITIONAL_CALL | Yes | Yes |
| `0x544080` | CPedDamageResponseCalculator::AccountForPedArmour | CPedDamageResponseCalculator | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5443cc` | CPedDamageResponseCalculator::AdjustPedDamage | CPedDamageResponseCalculator | UNCONDITIONAL_CALL | Yes | Yes |
| `0x544a14` | CEventDamage::IsCriminalEvent | CEventDamage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x544be8` | CEventDamage::AffectsPed | CEventDamage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x544bf8` | CEventDamage::AffectsPed | CEventDamage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x544c20` | CEventDamage::AffectsPed | CEventDamage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x544c30` | CEventDamage::AffectsPed | CEventDamage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x544c5c` | CEventDamage::AffectsPed | CEventDamage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x548074` | CEventVehicleToSteal::AffectsPed | CEventVehicleToSteal | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5480a0` | CEventVehicleToSteal::AffectsPed | CEventVehicleToSteal | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5482e8` | CEventAcquaintancePed::AffectsPedGroup | CEventAcquaintancePed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5497a0` | CEventGunAimedAt::AffectsPed | CEventGunAimedAt | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54aef8` | CEventVehicleDamage::IsCriminalEvent | CEventVehicleDamage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5583c4` | CEventHandler::ComputeLowAngerAtPlayerResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x558424` | CEventHandler::ComputeLowAngerAtPlayerResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5584c4` | CEventHandler::ComputeHighAngerAtPlayerResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x558524` | CEventHandler::ComputeHighAngerAtPlayerResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x558fb4` | CEventHandler::ComputeVehicleDamageResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5591d8` | CEventHandler::ComputeSpecialResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x559248` | CEventHandler::ComputeSpecialResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x559280` | CEventHandler::ComputeSpecialResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5592a4` | CEventHandler::ComputeSpecialResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x569c24` | CCutsceneMgr::LoadCutsceneData | CCutsceneMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x569c90` | CCutsceneMgr::BuildCutscenePlayer | CCutsceneMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x569d30` | CCutsceneMgr::LoadEverythingBecauseCutsceneDeletedAllOfIt | CCutsceneMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x569ee0` | CCutsceneMgr::RemoveEverythingBecauseCutsceneDoesntFitInMemory | CCutsceneMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56c390` | CAEAudioEnvironment::GetPositionRelativeToCamera | CAEAudioEnvironment | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56de28` | CAEAudioUtility::FindVehicleOfPlayer | CAEAudioUtility | UNCONDITIONAL_CALL | Yes | Yes |
| `0x573734` | CAEPedAudioEntity::HandleFootstepEvent | CAEPedAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x575a94` | CAEPedSpeechAudioEntity::AddSayEvent | CAEPedSpeechAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x575aa8` | CAEPedSpeechAudioEntity::AddSayEvent | CAEPedSpeechAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x577490` | CAEPedSpeechAudioEntity::RequestPlayerConversation | CAEPedSpeechAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57749c` | CAEPedSpeechAudioEntity::RequestPlayerConversation | CAEPedSpeechAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5774ac` | CAEPedSpeechAudioEntity::RequestPlayerConversation | CAEPedSpeechAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5780fc` | CAEPedSpeechAudioEntity::GetCurrentCJMood | CAEPedSpeechAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x578150` | CAEPedSpeechAudioEntity::GetCurrentCJMood | CAEPedSpeechAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x578194` | CAEPedSpeechAudioEntity::GetCurrentCJMood | CAEPedSpeechAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5783f0` | CAEPedSpeechAudioEntity::IsCJDressedInForGangSpeech | CAEPedSpeechAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57a028` | CAEPoliceScannerAudioEntity::AddAudioEvent | CAEPoliceScannerAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57a048` | CAEPoliceScannerAudioEntity::AddAudioEvent | CAEPoliceScannerAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59905c` | CAEWeaponAudioEntity::ReportChainsawEvent | CAEWeaponAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x599068` | CAEWeaponAudioEntity::ReportChainsawEvent | CAEWeaponAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x599f60` | CAEWeatherAudioEntity::UpdateParameters | CAEWeatherAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59ef5c` | CCam::Process | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59f078` | CCam::Process | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59f120` | CCam::Process | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59f14c` | CCam::Process | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59f160` | CCam::Process | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59f174` | CCam::Process | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59f1fc` | CCam::Process | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59f254` | CCam::Process | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59fccc` | CCamera::GetCamDirectlyBehind | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a02d0` | CCam::Process_FollowCar_SA | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a0c3c` | CCam::Process_FollowCar_SA | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a0e84` | CCam::Process_FollowCar_SA | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a1248` | CCam::Process_FollowCar_SA | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a1c38` | CCam::Process_FollowPedWithMouse | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a2650` | CCam::Process_FollowPed_SA | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a2fa4` | CCam::Process_FollowPed_SA | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a58d4` | CCam::Process_Rocket | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b3b80` | CCamera::AvoidTheGeometry | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b4500` | CCam::RotCamIfInFrontCar | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b4554` | CCam::RotCamIfInFrontCar | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b46ac` | CCam::RotCamIfInFrontCar | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ab204` | CCam::ProcessArrestCamOne | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ab210` | CCam::ProcessArrestCamOne | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ab224` | CCam::ProcessArrestCamOne | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ab2a8` | CCam::ProcessArrestCamOne | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ab2b4` | CCam::ProcessArrestCamOne | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ab2c8` | CCam::ProcessArrestCamOne | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ab350` | CCam::ProcessArrestCamOne | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ab35c` | CCam::ProcessArrestCamOne | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ab370` | CCam::ProcessArrestCamOne | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b1a70` | CIdleCam::SetTargetPlayer | CIdleCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b1d00` | CIdleCam::ProcessTargetSelection | CIdleCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b1e10` | CIdleCam::ProcessTargetSelection | CIdleCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b1e40` | CIdleCam::ProcessTargetSelection | CIdleCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b1e80` | CIdleCam::ProcessTargetSelection | CIdleCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b1ea8` | CIdleCam::ProcessTargetSelection | CIdleCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b1ecc` | CIdleCam::ProcessTargetSelection | CIdleCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b1b40` | CIdleCam::IsTargetValid | CIdleCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b4d48` | CCamera::CamControl | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b50fc` | CCamera::CamControl | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b5534` | CCamera::CamControl | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b58a4` | CCamera::CamControl | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b58c8` | CCamera::CamControl | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b58ec` | CCamera::CamControl | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b5c00` | CCamera::CamControl | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b5f00` | CCamera::CamControl | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b5f10` | CCamera::CamControl | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b5f24` | CCamera::CamControl | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b5f54` | CCamera::CamControl | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b5f8c` | CCamera::CamControl | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b5fcc` | CCamera::CamControl | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b61a4` | CCamera::CamControl | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b6640` | CCamera::CamControl | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b664c` | CCamera::CamControl | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b669c` | CCamera::CamControl | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b66a8` | CCamera::CamControl | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b680c` | CCamera::CamControl | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b6818` | CCamera::CamControl | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b682c` | CCamera::CamControl | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b6898` | CCamera::CamControl | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b68a4` | CCamera::CamControl | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b68b8` | CCamera::CamControl | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b68e4` | CCamera::CamControl | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b68f0` | CCamera::CamControl | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b6904` | CCamera::CamControl | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b6970` | CCamera::CamControl | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b697c` | CCamera::CamControl | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b6990` | CCamera::CamControl | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b6a18` | CCamera::CamControl | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b6a28` | CCamera::CamControl | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b6a44` | CCamera::CamControl | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b6d2c` | CCamera::CamControl | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b6d3c` | CCamera::CamControl | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b7098` | CCamera::CamControl | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b7124` | CCamera::CamControl | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b7a80` | CCamera::CamControl | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b8168` | CCamera::IsTargetingActive | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b8174` | CCamera::IsTargetingActive | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b8188` | CCamera::IsTargetingActive | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b81f4` | CCamera::ClearPlayerWeaponMode | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b8200` | CCamera::ClearPlayerWeaponMode | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b8214` | CCamera::ClearPlayerWeaponMode | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b8250` | CCamera::SetCameraDirectlyBehindForFollowPed_CamOnAString | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bac18` | CCamera::Process | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bbf48` | CCamera::UpdateTargetEntity | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bbf7c` | CCamera::UpdateTargetEntity | CCamera | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x945000` | — | FindPlayerPed | — | DATA | Yes | Yes |
