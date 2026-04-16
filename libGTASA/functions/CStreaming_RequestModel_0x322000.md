# Function: `RequestModel`

> **Qualified Name:** `CStreaming::RequestModel`

| Property | Value |
| -------- | ----- |
| **Address** | `0x322000` |
| **Signature** | `void RequestModel(int32 index, int32 flags)` |
| **Return Type** | `void` |
| **Namespace** | `CStreaming` |
| **Class** | `CStreaming` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x322000` .. `0x32200f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x322000
 * Qualified namespace: CStreaming
 * Class / struct (namespace): CStreaming
 * Signature: void RequestModel(int32 index, int32 flags)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RequestModel @ 0x4949e0 | CStreaming
 * TYPE: typedef int32 sdword | typedef int32 sdword
 */

void CStreaming::RequestModel(int32 index,int32 flags)

{
  RequestModel(index,flags);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32200c` | **CALL** | `` | `(ram, 0x4949e0, 8), (register, 0x4000, 4), (register, 0x4008, 4)` | Direct function call |
| 1 | `0x32200c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| flags | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| index | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| flags | typedef int32 sdword | 1 |
| index | typedef int32 sdword | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x322000 | — |
| stmt_0 | StmtNode | call | 0x32200c | 0 |
| expr_1 | ExprNode | None (ram, 0x4949e0, 8), (register, 0x4000, 4), (register, 0x4008, 4) | — | — |
| stmt_2 | StmtNode | return | 0x32200c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32200c | (ram, 0x4949e0, 8)((register, 0x4000, 4), (register, 0x4008, 4)) |  | (ram, 0x4949e0, 8), (register, 0x4000, 4), (register, 0x4008, 4) | inferred |
| 1 | 0x32200c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x322000\n0x32200c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x322000 | 0x32200c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x322000\n0x32200f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x322000 | 0x32200f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | flags | typedef int32 sdword |
| parameter | index | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4949e0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RequestModel["RequestModel"]
    RequestIplAndIgnore_caller["RequestIplAndIgnore"]
    RequestIplAndIgnore_caller --> RequestModel
    TankerCheat_caller["TankerCheat"]
    TankerCheat_caller --> RequestModel
    ManageAnim_caller["ManageAnim"]
    ManageAnim_caller --> RequestModel
    StartOrRequestNewStreamedScriptBrain_caller["StartOrRequestNewStreamedScriptBrain"]
    StartOrRequestNewStreamedScriptBrain_caller --> RequestModel
    HandleSlotEquipment_caller["HandleSlotEquipment"]
    HandleSlotEquipment_caller --> RequestModel
    ReferenceAnims_caller["ReferenceAnims"]
    ReferenceAnims_caller --> RequestModel
    ProcessCommands700To799_caller["ProcessCommands700To799"]
    ProcessCommands700To799_caller --> RequestModel
    HandleSlotSubmachineGuns_caller["HandleSlotSubmachineGuns"]
    HandleSlotSubmachineGuns_caller --> RequestModel
    LoadAllRemainingIpls_caller["LoadAllRemainingIpls"]
    LoadAllRemainingIpls_caller --> RequestModel
    Extract_caller["Extract"]
    Extract_caller --> RequestModel
    RestoreCar_caller["RestoreCar"]
    RestoreCar_caller --> RequestModel
    RequestAttractorScriptBrainWithThisName_caller["RequestAttractorScriptBrainWithThisName"]
    RequestAttractorScriptBrainWithThisName_caller --> RequestModel
    ProcessAnimGroups_caller["ProcessAnimGroups"]
    ProcessAnimGroups_caller --> RequestModel
    ScanPtrList_RequestModels_caller["ScanPtrList_RequestModels"]
    ScanPtrList_RequestModels_caller --> RequestModel
    SetAnimOffsetForEnterOrExitVehicle_caller["SetAnimOffsetForEnterOrExitVehicle"]
    SetAnimOffsetForEnterOrExitVehicle_caller --> RequestModel
    WeaponCheat1_caller["WeaponCheat1"]
    WeaponCheat1_caller --> RequestModel
    LoadPedPool_caller["LoadPedPool"]
    LoadPedPool_caller --> RequestModel
    SetupRelatedIpls_caller["SetupRelatedIpls"]
    SetupRelatedIpls_caller --> RequestModel
    HandleSlotHandguns_caller["HandleSlotHandguns"]
    HandleSlotHandguns_caller --> RequestModel
    ProcessCommands1200To1299_caller["ProcessCommands1200To1299"]
    ProcessCommands1200To1299_caller --> RequestModel
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> RequestModel
    ParachuteCheat_caller["ParachuteCheat"]
    ParachuteCheat_caller --> RequestModel
    CreateDefendingGroup_caller["CreateDefendingGroup"]
    CreateDefendingGroup_caller --> RequestModel
    Update_caller["Update"]
    Update_caller --> RequestModel
    VehicleCheat_caller["VehicleCheat"]
    VehicleCheat_caller --> RequestModel
    WeaponCheat3_caller["WeaponCheat3"]
    WeaponCheat3_caller --> RequestModel
    CreateAttackWave_caller["CreateAttackWave"]
    CreateAttackWave_caller --> RequestModel
    ProcessCommands500To599_caller["ProcessCommands500To599"]
    ProcessCommands500To599_caller --> RequestModel
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> RequestModel
    SetDriver_caller["SetDriver"]
    SetDriver_caller --> RequestModel
    LoadSpecificDriverModelsForCar_caller["LoadSpecificDriverModelsForCar"]
    LoadSpecificDriverModelsForCar_caller --> RequestModel
    DoPlaneGenerationAndRemoval_caller["DoPlaneGenerationAndRemoval"]
    DoPlaneGenerationAndRemoval_caller --> RequestModel
    HandleSlotArtillery_caller["HandleSlotArtillery"]
    HandleSlotArtillery_caller --> RequestModel
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> RequestModel
    LoadIpls_caller["LoadIpls"]
    LoadIpls_caller --> RequestModel
    GenerateOneRandomCar_caller["GenerateOneRandomCar"]
    GenerateOneRandomCar_caller --> RequestModel
    DoInternalProcessing_caller["DoInternalProcessing"]
    DoInternalProcessing_caller --> RequestModel
    HandleSlotMelee_caller["HandleSlotMelee"]
    HandleSlotMelee_caller --> RequestModel
    Update_caller["Update"]
    Update_caller --> RequestModel
    RequestIpls_caller["RequestIpls"]
    RequestIpls_caller --> RequestModel
    ProcessCommands100To199_caller["ProcessCommands100To199"]
    ProcessCommands100To199_caller --> RequestModel
    PlayIdleAnimations_caller["PlayIdleAnimations"]
    PlayIdleAnimations_caller --> RequestModel
    ScanBigBuildingList_caller["ScanBigBuildingList"]
    ScanBigBuildingList_caller --> RequestModel
    NinjaCheat_caller["NinjaCheat"]
    NinjaCheat_caller --> RequestModel
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> RequestModel
    LoadMarker_caller["LoadMarker"]
    LoadMarker_caller --> RequestModel
    ScanSectorList_caller["ScanSectorList"]
    ScanSectorList_caller --> RequestModel
    LoadVehiclePool_caller["LoadVehiclePool"]
    LoadVehiclePool_caller --> RequestModel
    LoadCutsceneData_preload_caller["LoadCutsceneData_preload"]
    LoadCutsceneData_preload_caller --> RequestModel
    WeaponCheat2_caller["WeaponCheat2"]
    WeaponCheat2_caller --> RequestModel
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> RequestModel
    StartNewStreamedScript_caller["StartNewStreamedScript"]
    StartNewStreamedScript_caller --> RequestModel
    HandleSlotOther_caller["HandleSlotOther"]
    HandleSlotOther_caller --> RequestModel
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> RequestModel
    UpdateStreaming_caller["UpdateStreaming"]
    UpdateStreaming_caller --> RequestModel
    StreamRequiredAnims_caller["StreamRequiredAnims"]
    StreamRequiredAnims_caller --> RequestModel
    BuildCutscenePlayer_caller["BuildCutscenePlayer"]
    BuildCutscenePlayer_caller --> RequestModel
    WeaponCheat4_caller["WeaponCheat4"]
    WeaponCheat4_caller --> RequestModel
    AddProjectile_caller["AddProjectile"]
    AddProjectile_caller --> RequestModel
    ProcessAnims_caller["ProcessAnims"]
    ProcessAnims_caller --> RequestModel
    HandleSlotAssaultRifles_caller["HandleSlotAssaultRifles"]
    HandleSlotAssaultRifles_caller --> RequestModel
    HandleSlotThrow_caller["HandleSlotThrow"]
    HandleSlotThrow_caller --> RequestModel
    LoadSceneForPathNodes_caller["LoadSceneForPathNodes"]
    LoadSceneForPathNodes_caller --> RequestModel
    FillVehicleWithPeds_caller["FillVehicleWithPeds"]
    FillVehicleWithPeds_caller --> RequestModel
    EnsureIplsAreInMemory_caller["EnsureIplsAreInMemory"]
    EnsureIplsAreInMemory_caller --> RequestModel
    ProcessSwimAnims_caller["ProcessSwimAnims"]
    ProcessSwimAnims_caller --> RequestModel
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> RequestModel
    RequestModel_callee["RequestModel"]
    RequestModel -->|"call"| RequestModel_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RequestIplAndIgnore` | `CIplStore` | `0x43d20c` |
| `TankerCheat` | `CCheat` | `0x4c2f8c` |
| `ManageAnim` | `CTaskSimpleGangDriveBy` | `0x6e8054` |
| `StartOrRequestNewStreamedScriptBrain` | `CScriptsForBrains` | `0x4f946c` |
| `HandleSlotEquipment` | `—` | `0x4c50a4` |
| `ReferenceAnims` | `InteriorGroup_c` | `0x6309ec` |
| `ProcessCommands700To799` | `CRunningScript` | `0x510a38` |
| `HandleSlotSubmachineGuns` | `—` | `0x4c4b20` |
| `LoadAllRemainingIpls` | `CIplStore` | `0x43d0dc` |
| `Extract` | `CPedSaveStructure` | `0x676960` |
| `RestoreCar` | `CStoredCar` | `0x4d9b60` |
| `RequestAttractorScriptBrainWithThisName` | `CScriptsForBrains` | `0x4f9a44` |
| `ProcessAnimGroups` | `CPlayerPed` | `0x6c37e0` |
| `ScanPtrList_RequestModels` | `CRenderer` | `0x5f6d9c` |
| `SetAnimOffsetForEnterOrExitVehicle` | `CCarEnterExit` | `0x7197f4` |
| `WeaponCheat1` | `CCheat` | `0x4c1248` |
| `LoadPedPool` | `CPools` | `0x67be6c` |
| `SetupRelatedIpls` | `CIplStore` | `0x43c328` |
| `HandleSlotHandguns` | `—` | `0x4c4a38` |
| `ProcessCommands1200To1299` | `CRunningScript` | `0x51ccd0` |
| `ProcessPed` | `CTaskSimpleCreateCarAndGetIn` | `0x715c74` |
| `ParachuteCheat` | `CCheat` | `0x4c29f8` |
| `CreateDefendingGroup` | `CGangWars` | `0x4d3078` |
| `Update` | `CPad` | `0x5db63c` |
| `VehicleCheat` | `CCheat` | `0x4c3a60` |
| `WeaponCheat3` | `CCheat` | `0x4c178c` |
| `CreateAttackWave` | `CGangWars` | `0x4d212c` |
| `ProcessCommands500To599` | `CRunningScript` | `0x50f46c` |
| `ControlSubTask` | `CTaskComplexGangFollower` | `0x72a4c8` |
| `SetDriver` | `CVehicle` | `0x7a8250` |
| `LoadSpecificDriverModelsForCar` | `CPopulation` | `0x6d0930` |
| `DoPlaneGenerationAndRemoval` | `CPlane` | `0x79c8f4` |
| `HandleSlotArtillery` | `—` | `0x4c4f8c` |
| `ControlSubTask` | `CTaskGangHassleVehicle` | `0x72c67c` |
| `LoadIpls` | `CIplStore` | `0x43ca20` |
| `GenerateOneRandomCar` | `CCarCtrl` | `0x4abc94` |
| `DoInternalProcessing` | `CCarGenerator` | `0x78f560` |
| `HandleSlotMelee` | `—` | `0x4c486c` |
| `Update` | `InteriorGroup_c` | `0x62fa1c` |
| `RequestIpls` | `CIplStore` | `0x43cebc` |
| `ProcessCommands100To199` | `CRunningScript` | `0x4f4e8c` |
| `PlayIdleAnimations` | `CTaskSimplePlayerOnFoot` | `0x754a8c` |
| `ScanBigBuildingList` | `CRenderer` | `0x5f6248` |
| `NinjaCheat` | `CCheat` | `0x4c271c` |
| `ControlSubTask` | `CTaskComplexGangLeader` | `0x7288bc` |
| `LoadMarker` | `C3dMarkers` | `0x7e78a8` |
| `ScanSectorList` | `CRenderer` | `0x5f5e50` |
| `LoadVehiclePool` | `CPools` | `0x679d9c` |
| `LoadCutsceneData_preload` | `CCutsceneMgr` | `0x64e744` |
| `WeaponCheat2` | `CCheat` | `0x4c1508` |
| `ControlSubTask` | `CTaskComplexSitDownThenIdleThenStandUp` | `0x6f25d8` |
| `StartNewStreamedScript` | `CStreamedScripts` | `0x4ffa10` |
| `HandleSlotOther` | `—` | `0x4c5204` |
| `ControlSubTask` | `CTaskGoToVehicleAndLean` | `0x72eb28` |
| `UpdateStreaming` | `CPathFind` | `0x4e0208` |
| `StreamRequiredAnims` | `CTaskComplexPartnerDeal` | `0x74fd88` |
| `BuildCutscenePlayer` | `CCutsceneMgr` | `0x569c80` |
| `WeaponCheat4` | `CCheat` | `0x4c199c` |
| `AddProjectile` | `CProjectileInfo` | `0x7fe51c` |
| `ProcessAnims` | `CTaskSimpleJetPack` | `0x74ae98` |
| `HandleSlotAssaultRifles` | `—` | `0x4c4cf0` |
| `HandleSlotThrow` | `—` | `0x4c4e68` |
| `LoadSceneForPathNodes` | `CPathFind` | `0x4e0aac` |
| `FillVehicleWithPeds` | `CVehicle` | `0x7b57c4` |
| `EnsureIplsAreInMemory` | `CIplStore` | `0x43cd08` |
| `ProcessSwimAnims` | `CTaskSimpleSwim` | `0x757404` |
| `ControlSubTask` | `CTaskComplexSunbathe` | `0x6f3c7c` |
| `StartPlaybackRecordedCar` | `CVehicleRecording` | `0x4ea9e0` |
| `StreamRequiredAnims` | `CTaskComplexPartner` | `0x74fb14` |
| `DoTrainGenerationAndRemoval` | `CTrain` | `0x7a3b94` |
| `ProcessLodRenderLists` | `CRenderer` | `0x5f47f4` |
| `RequestDelayedWeapon` | `CPed` | `0x698fa0` |
| `ControlSubTask` | `CTaskComplexGangJoinRespond` | `0x72f918` |
| `ScanSectorList_RequestModels` | `CRenderer` | `0x5f6be0` |
| `Update` | `CGarage` | `0x4d4288` |
| `RequestMotionGroupAnims` | `CClothes` | `0x6418bc` |
| `LoadEverythingBecauseCutsceneDeletedAllOfIt` | `CCutsceneMgr` | `0x569d00` |
| `LoadAllCollision` | `CColStore` | `0x4a6504` |
| `LoadCutsceneData` | `CCutsceneMgr` | `0x569c10` |
| `CreateFirstSubTask` | `CTaskComplexSunbathe` | `0x6f3a64` |
| `ControlSubTask` | `CTaskComplexSignalAtPed` | `0x72e41c` |
| `Load` | `CScriptResourceManager` | `0x67d6d0` |
| `Init` | `C3dMarkers` | `0x7e41dc` |
| `RequestCollision` | `CColStore` | `0x4a60e0` |
| `EnsureCollisionIsInMemory` | `CColStore` | `0x4a5ea4` |
| `StartAnim` | `CTaskSimpleHoldEntity` | `0x75f4b4` |
| `StreamParachuteWeapon` | `CPlayerInfo` | `0x5ed738` |
| `ControlSubTask` | `CTaskComplexGoPickUpEntity` | `0x760670` |
| `LoadPrices` | `CShopping` | `0x52e6c0` |
| `ControlSubTask` | `CTaskComplexPlayHandSignalAnim` | `0x6d8c84` |
| `Setup` | `InteriorGroup_c` | `0x631218` |
| `GetAvailableComboSet` | `CTaskSimpleFight` | `0x6da664` |
| `ControlSubTask` | `CTaskComplexStareAtPed` | `0x72db5c` |
| `StreamRequiredAnims` | `CTaskComplexPartnerGreet` | `0x750090` |
| `LoadCollision` | `CColStore` | `0x4a5afc` |
| `ProcessWaitingForScriptBrainArray` | `CTheScripts` | `0x4f9d20` |
| `ControlSubTask` | `CTaskGangHasslePed` | `0x72d560` |
| `LoadAllBoundingBoxes` | `CColStore` | `0x4a6480` |
| `RequestRecordingFile` | `CVehicleRecording` | `0x4eadac` |
| `HandleSlotLongRifles` | `—` | `0x4c4dac` |
| `HandleSlotShotguns` | `—` | `0x4c4c08` |
| `ProcessCommands2200To2299` | `CRunningScript` | `0x504af0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RequestModel` | `CStreaming` | `0x4949e0` | `0x32200c` | No | No |  |

## Reference Graph

**Incoming:** 189 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x43c65c` | CIplStore::SetupRelatedIpls | CIplStore | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43ccc0` | CIplStore::LoadIpls | CIplStore | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43ce50` | CIplStore::EnsureIplsAreInMemory | CIplStore | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43cf78` | CIplStore::RequestIpls | CIplStore | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43d1b8` | CIplStore::LoadAllRemainingIpls | CIplStore | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43d254` | CIplStore::RequestIplAndIgnore | CIplStore | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a5e08` | CColStore::LoadCollision | CColStore | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a6070` | CColStore::EnsureCollisionIsInMemory | CColStore | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a6228` | CColStore::RequestCollision | CColStore | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a64d4` | CColStore::LoadAllBoundingBoxes | CColStore | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a6540` | CColStore::LoadAllCollision | CColStore | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ac2c0` | CCarCtrl::GenerateOneRandomCar | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c1258` | CCheat::WeaponCheat1 | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c1264` | CCheat::WeaponCheat1 | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c1270` | CCheat::WeaponCheat1 | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c127c` | CCheat::WeaponCheat1 | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c1288` | CCheat::WeaponCheat1 | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c1294` | CCheat::WeaponCheat1 | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c12a0` | CCheat::WeaponCheat1 | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c12ac` | CCheat::WeaponCheat1 | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c12b8` | CCheat::WeaponCheat1 | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c12c4` | CCheat::WeaponCheat1 | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c1518` | CCheat::WeaponCheat2 | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c1524` | CCheat::WeaponCheat2 | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c1530` | CCheat::WeaponCheat2 | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c153c` | CCheat::WeaponCheat2 | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c1548` | CCheat::WeaponCheat2 | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c1554` | CCheat::WeaponCheat2 | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c1560` | CCheat::WeaponCheat2 | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c156c` | CCheat::WeaponCheat2 | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c1578` | CCheat::WeaponCheat2 | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c179c` | CCheat::WeaponCheat3 | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c17a8` | CCheat::WeaponCheat3 | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c17b4` | CCheat::WeaponCheat3 | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c17c0` | CCheat::WeaponCheat3 | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c17cc` | CCheat::WeaponCheat3 | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c17d8` | CCheat::WeaponCheat3 | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c17e4` | CCheat::WeaponCheat3 | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c17f0` | CCheat::WeaponCheat3 | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c19c0` | CCheat::WeaponCheat4 | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c19cc` | CCheat::WeaponCheat4 | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c19d8` | CCheat::WeaponCheat4 | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c3b74` | CCheat::VehicleCheat | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c27c8` | CCheat::NinjaCheat | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c2a08` | CCheat::ParachuteCheat | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c2fb8` | CCheat::TankerCheat | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c4a8c` | HandleSlotHandguns | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c4ab0` | HandleSlotHandguns | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c4ad4` | HandleSlotHandguns | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c4b74` | HandleSlotSubmachineGuns | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c4b98` | HandleSlotSubmachineGuns | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c4bbc` | HandleSlotSubmachineGuns | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c4c5c` | HandleSlotShotguns | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c4c80` | HandleSlotShotguns | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c4ca4` | HandleSlotShotguns | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c4d3c` | HandleSlotAssaultRifles | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c4d60` | HandleSlotAssaultRifles | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c4df8` | HandleSlotLongRifles | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c4e1c` | HandleSlotLongRifles | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d313c` | CGangWars::CreateDefendingGroup | CGangWars | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d2268` | CGangWars::CreateAttackWave | CGangWars | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d230c` | CGangWars::CreateAttackWave | CGangWars | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d2460` | CGangWars::CreateAttackWave | CGangWars | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d246c` | CGangWars::CreateAttackWave | CGangWars | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d9b7c` | CStoredCar::RestoreCar | CStoredCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e07fc` | CPathFind::UpdateStreaming | CPathFind | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e0c10` | CPathFind::LoadSceneForPathNodes | CPathFind | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e0c24` | CPathFind::LoadSceneForPathNodes | CPathFind | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e0c38` | CPathFind::LoadSceneForPathNodes | CPathFind | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e0c4c` | CPathFind::LoadSceneForPathNodes | CPathFind | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e0c60` | CPathFind::LoadSceneForPathNodes | CPathFind | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e0c74` | CPathFind::LoadSceneForPathNodes | CPathFind | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e0c88` | CPathFind::LoadSceneForPathNodes | CPathFind | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e0c9c` | CPathFind::LoadSceneForPathNodes | CPathFind | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4eabb4` | CVehicleRecording::StartPlaybackRecordedCar | CVehicleRecording | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f95f0` | CScriptsForBrains::StartOrRequestNewStreamedScriptBrain | CScriptsForBrains | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f9ac4` | CScriptsForBrains::RequestAttractorScriptBrainWithThisName | CScriptsForBrains | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ffa58` | CStreamedScripts::StartNewStreamedScript | CStreamedScripts | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52ea44` | CShopping::LoadPrices | CShopping | UNCONDITIONAL_CALL | Yes | Yes |
| `0x569c38` | CCutsceneMgr::LoadCutsceneData | CCutsceneMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x569ca4` | CCutsceneMgr::BuildCutscenePlayer | CCutsceneMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x569d8c` | CCutsceneMgr::LoadEverythingBecauseCutsceneDeletedAllOfIt | CCutsceneMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x569dc4` | CCutsceneMgr::LoadEverythingBecauseCutsceneDeletedAllOfIt | CCutsceneMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dbc70` | CPad::Update | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ed828` | CPlayerInfo::StreamParachuteWeapon | CPlayerInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f48ec` | CRenderer::ProcessLodRenderLists | CRenderer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f638c` | CRenderer::ScanBigBuildingList | CRenderer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f6ca4` | CRenderer::ScanSectorList_RequestModels | CRenderer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f6d08` | CRenderer::ScanSectorList_RequestModels | CRenderer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f6d78` | CRenderer::ScanSectorList_RequestModels | CRenderer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f6e08` | CRenderer::ScanPtrList_RequestModels | CRenderer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x641930` | CClothes::RequestMotionGroupAnims | CClothes | UNCONDITIONAL_CALL | Yes | Yes |
| `0x641978` | CClothes::RequestMotionGroupAnims | CClothes | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64f31c` | CCutsceneMgr::LoadCutsceneData_preload | CCutsceneMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x676a3c` | CPedSaveStructure::Extract | CPedSaveStructure | UNCONDITIONAL_CALL | Yes | Yes |
| `0x676a64` | CPedSaveStructure::Extract | CPedSaveStructure | UNCONDITIONAL_CALL | Yes | Yes |
| `0x679e14` | CPools::LoadVehiclePool | CPools | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67bf40` | CPools::LoadPedPool | CPools | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67d800` | CScriptResourceManager::Load | CScriptResourceManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x698fec` | CPed::RequestDelayedWeapon | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x699000` | CPed::RequestDelayedWeapon | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c3adc` | CPlayerPed::ProcessAnimGroups | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c3c4c` | CPlayerPed::ProcessAnimGroups | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d8d1c` | CTaskComplexPlayHandSignalAnim::ControlSubTask | CTaskComplexPlayHandSignalAnim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d8d50` | CTaskComplexPlayHandSignalAnim::ControlSubTask | CTaskComplexPlayHandSignalAnim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d8d9c` | CTaskComplexPlayHandSignalAnim::ControlSubTask | CTaskComplexPlayHandSignalAnim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d8e4c` | CTaskComplexPlayHandSignalAnim::ControlSubTask | CTaskComplexPlayHandSignalAnim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6da854` | CTaskSimpleFight::GetAvailableComboSet | CTaskSimpleFight | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e80e8` | CTaskSimpleGangDriveBy::ManageAnim | CTaskSimpleGangDriveBy | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f264c` | CTaskComplexSitDownThenIdleThenStandUp::ControlSubTask | CTaskComplexSitDownThenIdleThenStandUp | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f3af0` | CTaskComplexSunbathe::CreateFirstSubTask | CTaskComplexSunbathe | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f3b10` | CTaskComplexSunbathe::CreateFirstSubTask | CTaskComplexSunbathe | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f3e38` | CTaskComplexSunbathe::ControlSubTask | CTaskComplexSunbathe | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f3e54` | CTaskComplexSunbathe::ControlSubTask | CTaskComplexSunbathe | UNCONDITIONAL_CALL | Yes | Yes |
| `0x715e74` | CTaskSimpleCreateCarAndGetIn::ProcessPed | CTaskSimpleCreateCarAndGetIn | UNCONDITIONAL_CALL | Yes | Yes |
| `0x719840` | CCarEnterExit::SetAnimOffsetForEnterOrExitVehicle | CCarEnterExit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71984c` | CCarEnterExit::SetAnimOffsetForEnterOrExitVehicle | CCarEnterExit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7289cc` | CTaskComplexGangLeader::ControlSubTask | CTaskComplexGangLeader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72a86c` | CTaskComplexGangFollower::ControlSubTask | CTaskComplexGangFollower | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72cb74` | CTaskGangHassleVehicle::ControlSubTask | CTaskGangHassleVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72d6d8` | CTaskGangHasslePed::ControlSubTask | CTaskGangHasslePed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72dca4` | CTaskComplexStareAtPed::ControlSubTask | CTaskComplexStareAtPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72e574` | CTaskComplexSignalAtPed::ControlSubTask | CTaskComplexSignalAtPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72ed78` | CTaskGoToVehicleAndLean::ControlSubTask | CTaskGoToVehicleAndLean | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72fa78` | CTaskComplexGangJoinRespond::ControlSubTask | CTaskComplexGangJoinRespond | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74af10` | CTaskSimpleJetPack::ProcessAnims | CTaskSimpleJetPack | UNCONDITIONAL_CALL | Yes | Yes |
| `0x754b7c` | CTaskSimplePlayerOnFoot::PlayIdleAnimations | CTaskSimplePlayerOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7576a8` | CTaskSimpleSwim::ProcessSwimAnims | CTaskSimpleSwim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x760860` | CTaskComplexGoPickUpEntity::ControlSubTask | CTaskComplexGoPickUpEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78f5ec` | CCarGenerator::DoInternalProcessing | CCarGenerator | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78f604` | CCarGenerator::DoInternalProcessing | CCarGenerator | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a42b4` | CTrain::DoTrainGenerationAndRemoval | CTrain | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a8354` | CVehicle::SetDriver | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b58cc` | CVehicle::FillVehicleWithPeds | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e42d8` | C3dMarkers::Init | C3dMarkers | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e4348` | C3dMarkers::Init | C3dMarkers | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e43b8` | C3dMarkers::Init | C3dMarkers | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e78d0` | C3dMarkers::LoadMarker | C3dMarkers | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4eadf8` | CVehicleRecording::RequestRecordingFile | CVehicleRecording | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62fbec` | InteriorGroup_c::Update | InteriorGroup_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x630a68` | InteriorGroup_c::ReferenceAnims | InteriorGroup_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6312ec` | InteriorGroup_c::Setup | InteriorGroup_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74fb84` | CTaskComplexPartner::StreamRequiredAnims | CTaskComplexPartner | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74fe14` | CTaskComplexPartnerDeal::StreamRequiredAnims | CTaskComplexPartnerDeal | UNCONDITIONAL_CALL | Yes | Yes |
| `0x75011c` | CTaskComplexPartnerGreet::StreamRequiredAnims | CTaskComplexPartnerGreet | UNCONDITIONAL_CALL | Yes | Yes |
| `0x75f614` | CTaskSimpleHoldEntity::StartAnim | CTaskSimpleHoldEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79cf28` | CPlane::DoPlaneGenerationAndRemoval | CPlane | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f61e4` | CRenderer::ScanSectorList | CRenderer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51d878` | CRunningScript::ProcessCommands1200To1299 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50ffa0` | CRunningScript::ProcessCommands500To599 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f9ee0` | CTheScripts::ProcessWaitingForScriptBrainArray | CTheScripts | UNCONDITIONAL_CALL | Yes | Yes |
| `0x511af4` | CRunningScript::ProcessCommands700To799 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f544c` | CRunningScript::ProcessCommands100To199 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7fe754` | CProjectileInfo::AddProjectile | CProjectileInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c4fec` | HandleSlotArtillery | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c5010` | HandleSlotArtillery | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c5034` | HandleSlotArtillery | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c5058` | HandleSlotArtillery | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c5104` | HandleSlotEquipment | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c5128` | HandleSlotEquipment | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c514c` | HandleSlotEquipment | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c5170` | HandleSlotEquipment | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c5194` | HandleSlotEquipment | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c51b8` | HandleSlotEquipment | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d51a4` | CGarage::Update | CGarage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a8404` | CVehicle::SetDriver | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d0990` | CPopulation::LoadSpecificDriverModelsForCar | CPopulation | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c5264` | HandleSlotOther | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c5288` | HandleSlotOther | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c52ac` | HandleSlotOther | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c52d0` | HandleSlotOther | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c52f4` | HandleSlotOther | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c5318` | HandleSlotOther | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c4ec8` | HandleSlotThrow | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c4eec` | HandleSlotThrow | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c4f10` | HandleSlotThrow | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c4f34` | HandleSlotThrow | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c4f40` | HandleSlotThrow | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c48cc` | HandleSlotMelee | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c48f0` | HandleSlotMelee | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c4914` | HandleSlotMelee | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c4938` | HandleSlotMelee | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c495c` | HandleSlotMelee | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c4980` | HandleSlotMelee | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c49a4` | HandleSlotMelee | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c49c8` | HandleSlotMelee | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c49ec` | HandleSlotMelee | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50523c` | CRunningScript::ProcessCommands2200To2299 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d09a8` | CPopulation::LoadSpecificDriverModelsForCar | CPopulation | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x942000` | — | CStreaming::RequestModel | CStreaming | DATA | Yes | Yes |

## Class Context: `CStreaming`

```mermaid
classDiagram
    class CStreaming {
        undefined ?
        RemoveBuildingsNotInArea()
        RemoveUnusedModelsInLoadedList()
        HasSpecialCharLoaded()
        GetDefaultCopCarModel()
        StreamPedsIntoRandomSlots()
    }
    note "No inheritance relations found"
```

