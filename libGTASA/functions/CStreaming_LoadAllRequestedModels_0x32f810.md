# Function: `LoadAllRequestedModels`

> **Qualified Name:** `CStreaming::LoadAllRequestedModels`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32f810` |
| **Signature** | `void LoadAllRequestedModels(bool bPriorityRequestsOnly)` |
| **Return Type** | `void` |
| **Namespace** | `CStreaming` |
| **Class** | `CStreaming` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32f810` .. `0x32f81f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32f810
 * Qualified namespace: CStreaming
 * Class / struct (namespace): CStreaming
 * Signature: void LoadAllRequestedModels(bool bPriorityRequestsOnly)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: LoadAllRequestedModels @ 0x496b28 | CStreaming
 * TYPE: bool | bool
 */

void CStreaming::LoadAllRequestedModels(bool bPriorityRequestsOnly)

{
  LoadAllRequestedModels(bPriorityRequestsOnly);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32f81c` | **CALL** | `` | `(ram, 0x496b28, 8), (register, 0x4000, 1)` | Direct function call |
| 1 | `0x32f81c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bPriorityRequestsOnly | (register, 0x4000, 1) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bPriorityRequestsOnly | bool | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32f810 | — |
| stmt_0 | StmtNode | call | 0x32f81c | 0 |
| expr_1 | ExprNode | None (ram, 0x496b28, 8), (register, 0x4000, 1) | — | — |
| stmt_2 | StmtNode | return | 0x32f81c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32f81c | (ram, 0x496b28, 8)((register, 0x4000, 1)) |  | (ram, 0x496b28, 8), (register, 0x4000, 1) | inferred |
| 1 | 0x32f81c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32f810\n0x32f81c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32f810 | 0x32f81c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32f810\n0x32f81f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32f810 | 0x32f81f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | bPriorityRequestsOnly | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x496b28, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    LoadAllRequestedModels["LoadAllRequestedModels"]
    BuildCutscenePlayer_caller["BuildCutscenePlayer"]
    BuildCutscenePlayer_caller --> LoadAllRequestedModels
    SortOutCollisionAfterLoad_caller["SortOutCollisionAfterLoad"]
    SortOutCollisionAfterLoad_caller --> LoadAllRequestedModels
    TankerCheat_caller["TankerCheat"]
    TankerCheat_caller --> LoadAllRequestedModels
    SetupPeds_caller["SetupPeds"]
    SetupPeds_caller --> LoadAllRequestedModels
    WeaponCheat4_caller["WeaponCheat4"]
    WeaponCheat4_caller --> LoadAllRequestedModels
    ConstructPedModel_caller["ConstructPedModel"]
    ConstructPedModel_caller --> LoadAllRequestedModels
    SetupOfficePeds_caller["SetupOfficePeds"]
    SetupOfficePeds_caller --> LoadAllRequestedModels
    HandleSlotEquipment_caller["HandleSlotEquipment"]
    HandleSlotEquipment_caller --> LoadAllRequestedModels
    HandleSlotAssaultRifles_caller["HandleSlotAssaultRifles"]
    HandleSlotAssaultRifles_caller --> LoadAllRequestedModels
    ProcessCommands700To799_caller["ProcessCommands700To799"]
    ProcessCommands700To799_caller --> LoadAllRequestedModels
    HandleSlotSubmachineGuns_caller["HandleSlotSubmachineGuns"]
    HandleSlotSubmachineGuns_caller --> LoadAllRequestedModels
    LoadAllRemainingIpls_caller["LoadAllRemainingIpls"]
    LoadAllRemainingIpls_caller --> LoadAllRequestedModels
    Process_caller["Process"]
    Process_caller --> LoadAllRequestedModels
    HandleSlotThrow_caller["HandleSlotThrow"]
    HandleSlotThrow_caller --> LoadAllRequestedModels
    Extract_caller["Extract"]
    Extract_caller --> LoadAllRequestedModels
    TransitionFinished_caller["TransitionFinished"]
    TransitionFinished_caller --> LoadAllRequestedModels
    ConstructGeometryArray_caller["ConstructGeometryArray"]
    ConstructGeometryArray_caller --> LoadAllRequestedModels
    SetAnimOffsetForEnterOrExitVehicle_caller["SetAnimOffsetForEnterOrExitVehicle"]
    SetAnimOffsetForEnterOrExitVehicle_caller --> LoadAllRequestedModels
    PopulateInterior_caller["PopulateInterior"]
    PopulateInterior_caller --> LoadAllRequestedModels
    WeaponCheat1_caller["WeaponCheat1"]
    WeaponCheat1_caller --> LoadAllRequestedModels
    LoadPedPool_caller["LoadPedPool"]
    LoadPedPool_caller --> LoadAllRequestedModels
    SetupRelatedIpls_caller["SetupRelatedIpls"]
    SetupRelatedIpls_caller --> LoadAllRequestedModels
    SetupShopPeds_caller["SetupShopPeds"]
    SetupShopPeds_caller --> LoadAllRequestedModels
    HandleSlotHandguns_caller["HandleSlotHandguns"]
    HandleSlotHandguns_caller --> LoadAllRequestedModels
    EnsureIplsAreInMemory_caller["EnsureIplsAreInMemory"]
    EnsureIplsAreInMemory_caller --> LoadAllRequestedModels
    ParachuteCheat_caller["ParachuteCheat"]
    ParachuteCheat_caller --> LoadAllRequestedModels
    StartPlaybackRecordedCar_caller["StartPlaybackRecordedCar"]
    StartPlaybackRecordedCar_caller --> LoadAllRequestedModels
    Update_caller["Update"]
    Update_caller --> LoadAllRequestedModels
    VehicleCheat_caller["VehicleCheat"]
    VehicleCheat_caller --> LoadAllRequestedModels
    WeaponCheat3_caller["WeaponCheat3"]
    WeaponCheat3_caller --> LoadAllRequestedModels
    ProcessCommands900To999_caller["ProcessCommands900To999"]
    ProcessCommands900To999_caller --> LoadAllRequestedModels
    SetupHousePeds_caller["SetupHousePeds"]
    SetupHousePeds_caller --> LoadAllRequestedModels
    LoadEverythingBecauseCutsceneDeletedAllOfIt_caller["LoadEverythingBecauseCutsceneDeletedAllOfIt"]
    LoadEverythingBecauseCutsceneDeletedAllOfIt_caller --> LoadAllRequestedModels
    HandleSlotArtillery_caller["HandleSlotArtillery"]
    HandleSlotArtillery_caller --> LoadAllRequestedModels
    LoadAllCollision_caller["LoadAllCollision"]
    LoadAllCollision_caller --> LoadAllRequestedModels
    LoadCutsceneData_caller["LoadCutsceneData"]
    LoadCutsceneData_caller --> LoadAllRequestedModels
    Init2_caller["Init2"]
    Init2_caller --> LoadAllRequestedModels
    Load_caller["Load"]
    Load_caller --> LoadAllRequestedModels
    Init_caller["Init"]
    Init_caller --> LoadAllRequestedModels
    HandleSlotMelee_caller["HandleSlotMelee"]
    HandleSlotMelee_caller --> LoadAllRequestedModels
    ProcessCommands2600To2699_caller["ProcessCommands2600To2699"]
    ProcessCommands2600To2699_caller --> LoadAllRequestedModels
    Update_caller["Update"]
    Update_caller --> LoadAllRequestedModels
    EnsureCollisionIsInMemory_caller["EnsureCollisionIsInMemory"]
    EnsureCollisionIsInMemory_caller --> LoadAllRequestedModels
    ProcessCommands100To199_caller["ProcessCommands100To199"]
    ProcessCommands100To199_caller --> LoadAllRequestedModels
    SkipToNextAllowedStation_caller["SkipToNextAllowedStation"]
    SkipToNextAllowedStation_caller --> LoadAllRequestedModels
    DrasticTidyUpMemory_caller["DrasticTidyUpMemory"]
    DrasticTidyUpMemory_caller --> LoadAllRequestedModels
    LoadPrices_caller["LoadPrices"]
    LoadPrices_caller --> LoadAllRequestedModels
    NinjaCheat_caller["NinjaCheat"]
    NinjaCheat_caller --> LoadAllRequestedModels
    DoGameSpecificStuffAfterSucessLoad_caller["DoGameSpecificStuffAfterSucessLoad"]
    DoGameSpecificStuffAfterSucessLoad_caller --> LoadAllRequestedModels
    LoadMarker_caller["LoadMarker"]
    LoadMarker_caller --> LoadAllRequestedModels
    RestoreVehicleMods_caller["RestoreVehicleMods"]
    RestoreVehicleMods_caller --> LoadAllRequestedModels
    LoadVehiclePool_caller["LoadVehiclePool"]
    LoadVehiclePool_caller --> LoadAllRequestedModels
    ProcessCommands0To99_caller["ProcessCommands0To99"]
    ProcessCommands0To99_caller --> LoadAllRequestedModels
    LoadCutsceneData_preload_caller["LoadCutsceneData_preload"]
    LoadCutsceneData_preload_caller --> LoadAllRequestedModels
    WeaponCheat2_caller["WeaponCheat2"]
    WeaponCheat2_caller --> LoadAllRequestedModels
    LoadAllBoundingBoxes_caller["LoadAllBoundingBoxes"]
    LoadAllBoundingBoxes_caller --> LoadAllRequestedModels
    StartNewStreamedScript_caller["StartNewStreamedScript"]
    StartNewStreamedScript_caller --> LoadAllRequestedModels
    HandleSlotOther_caller["HandleSlotOther"]
    HandleSlotOther_caller --> LoadAllRequestedModels
    HandleSlotLongRifles_caller["HandleSlotLongRifles"]
    HandleSlotLongRifles_caller --> LoadAllRequestedModels
    HandleSlotShotguns_caller["HandleSlotShotguns"]
    HandleSlotShotguns_caller --> LoadAllRequestedModels
    LoadAllRequestedModels_callee["LoadAllRequestedModels"]
    LoadAllRequestedModels -->|"call"| LoadAllRequestedModels_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `BuildCutscenePlayer` | `CCutsceneMgr` | `0x569c80` |
| `SortOutCollisionAfterLoad` | `CCollision` | `0x49c3dc` |
| `TankerCheat` | `CCheat` | `0x4c2f8c` |
| `SetupPeds` | `InteriorGroup_c` | `0x6308e4` |
| `WeaponCheat4` | `CCheat` | `0x4c199c` |
| `ConstructPedModel` | `CClothes` | `0x641764` |
| `SetupOfficePeds` | `InteriorGroup_c` | `0x631938` |
| `HandleSlotEquipment` | `—` | `0x4c50a4` |
| `HandleSlotAssaultRifles` | `—` | `0x4c4cf0` |
| `ProcessCommands700To799` | `CRunningScript` | `0x510a38` |
| `HandleSlotSubmachineGuns` | `—` | `0x4c4b20` |
| `LoadAllRemainingIpls` | `CIplStore` | `0x43d0dc` |
| `Process` | `CPlayerInfo` | `0x5ed8b0` |
| `HandleSlotThrow` | `—` | `0x4c4e68` |
| `Extract` | `CPedSaveStructure` | `0x676960` |
| `TransitionFinished` | `CEntryExit` | `0x4ca600` |
| `ConstructGeometryArray` | `CClothesBuilder` | `0x643128` |
| `SetAnimOffsetForEnterOrExitVehicle` | `CCarEnterExit` | `0x7197f4` |
| `PopulateInterior` | `CPopulation` | `0x6d0a70` |
| `WeaponCheat1` | `CCheat` | `0x4c1248` |
| `LoadPedPool` | `CPools` | `0x67be6c` |
| `SetupRelatedIpls` | `CIplStore` | `0x43c328` |
| `SetupShopPeds` | `InteriorGroup_c` | `0x631764` |
| `HandleSlotHandguns` | `—` | `0x4c4a38` |
| `EnsureIplsAreInMemory` | `CIplStore` | `0x43cd08` |
| `ParachuteCheat` | `CCheat` | `0x4c29f8` |
| `StartPlaybackRecordedCar` | `CVehicleRecording` | `0x4ea9e0` |
| `Update` | `CPad` | `0x5db63c` |
| `VehicleCheat` | `CCheat` | `0x4c3a60` |
| `WeaponCheat3` | `CCheat` | `0x4c178c` |
| `ProcessCommands900To999` | `CRunningScript` | `0x513ef8` |
| `SetupHousePeds` | `InteriorGroup_c` | `0x631510` |
| `LoadEverythingBecauseCutsceneDeletedAllOfIt` | `CCutsceneMgr` | `0x569d00` |
| `HandleSlotArtillery` | `—` | `0x4c4f8c` |
| `LoadAllCollision` | `CColStore` | `0x4a6504` |
| `LoadCutsceneData` | `CCutsceneMgr` | `0x569c10` |
| `Init2` | `CGame` | `0x65f544` |
| `Load` | `CScriptResourceManager` | `0x67d6d0` |
| `Init` | `C3dMarkers` | `0x7e41dc` |
| `HandleSlotMelee` | `—` | `0x4c486c` |
| `ProcessCommands2600To2699` | `CRunningScript` | `0x50bd74` |
| `Update` | `InteriorGroup_c` | `0x62fa1c` |
| `EnsureCollisionIsInMemory` | `CColStore` | `0x4a5ea4` |
| `ProcessCommands100To199` | `CRunningScript` | `0x4f4e8c` |
| `SkipToNextAllowedStation` | `CTrain` | `0x7a4990` |
| `DrasticTidyUpMemory` | `CGame` | `0x5d6af4` |
| `LoadPrices` | `CShopping` | `0x52e6c0` |
| `NinjaCheat` | `CCheat` | `0x4c271c` |
| `DoGameSpecificStuffAfterSucessLoad` | `CGenericGameStorage` | `0x6d4124` |
| `LoadMarker` | `C3dMarkers` | `0x7e78a8` |
| `RestoreVehicleMods` | `CShopping` | `0x52ff64` |
| `LoadVehiclePool` | `CPools` | `0x679d9c` |
| `ProcessCommands0To99` | `CRunningScript` | `0x4f44c8` |
| `LoadCutsceneData_preload` | `CCutsceneMgr` | `0x64e744` |
| `WeaponCheat2` | `CCheat` | `0x4c1508` |
| `LoadAllBoundingBoxes` | `CColStore` | `0x4a6480` |
| `StartNewStreamedScript` | `CStreamedScripts` | `0x4ffa10` |
| `HandleSlotOther` | `—` | `0x4c5204` |
| `HandleSlotLongRifles` | `—` | `0x4c4dac` |
| `HandleSlotShotguns` | `—` | `0x4c4c08` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `LoadAllRequestedModels` | `CStreaming` | `0x496b28` | `0x32f81c` | No | No |  |

## Reference Graph

**Incoming:** 98 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x43c67c` | CIplStore::SetupRelatedIpls | CIplStore | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43ce7c` | CIplStore::EnsureIplsAreInMemory | CIplStore | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43d1c0` | CIplStore::LoadAllRemainingIpls | CIplStore | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a609c` | CColStore::EnsureCollisionIsInMemory | CColStore | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a64dc` | CColStore::LoadAllBoundingBoxes | CColStore | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a6548` | CColStore::LoadAllCollision | CColStore | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c12cc` | CCheat::WeaponCheat1 | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c1580` | CCheat::WeaponCheat2 | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c17f8` | CCheat::WeaponCheat3 | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c19e0` | CCheat::WeaponCheat4 | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c3b7c` | CCheat::VehicleCheat | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c27d0` | CCheat::NinjaCheat | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c2a10` | CCheat::ParachuteCheat | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c2fc0` | CCheat::TankerCheat | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c4a94` | HandleSlotHandguns | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c4ab8` | HandleSlotHandguns | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c4adc` | HandleSlotHandguns | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c4b7c` | HandleSlotSubmachineGuns | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c4ba0` | HandleSlotSubmachineGuns | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c4bc4` | HandleSlotSubmachineGuns | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c4c64` | HandleSlotShotguns | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c4c88` | HandleSlotShotguns | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c4cac` | HandleSlotShotguns | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c4d44` | HandleSlotAssaultRifles | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c4d68` | HandleSlotAssaultRifles | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c4e00` | HandleSlotLongRifles | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c4e24` | HandleSlotLongRifles | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4cab14` | CEntryExit::TransitionFinished | CEntryExit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4cab6c` | CEntryExit::TransitionFinished | CEntryExit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4eabbc` | CVehicleRecording::StartPlaybackRecordedCar | CVehicleRecording | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ffa60` | CStreamedScripts::StartNewStreamedScript | CStreamedScripts | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52ea4c` | CShopping::LoadPrices | CShopping | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52ffd4` | CShopping::RestoreVehicleMods | CShopping | UNCONDITIONAL_CALL | Yes | Yes |
| `0x569c40` | CCutsceneMgr::LoadCutsceneData | CCutsceneMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x569cac` | CCutsceneMgr::BuildCutscenePlayer | CCutsceneMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x569d94` | CCutsceneMgr::LoadEverythingBecauseCutsceneDeletedAllOfIt | CCutsceneMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x569dcc` | CCutsceneMgr::LoadEverythingBecauseCutsceneDeletedAllOfIt | CCutsceneMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d6b28` | CGame::DrasticTidyUpMemory | CGame | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dbc78` | CPad::Update | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5edec0` | CPlayerInfo::Process | CPlayerInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62fafc` | InteriorGroup_c::Update | InteriorGroup_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x631544` | InteriorGroup_c::SetupHousePeds | InteriorGroup_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x631798` | InteriorGroup_c::SetupShopPeds | InteriorGroup_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x630940` | InteriorGroup_c::SetupPeds | InteriorGroup_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x631954` | InteriorGroup_c::SetupOfficePeds | InteriorGroup_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x641830` | CClothes::ConstructPedModel | CClothes | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6431e8` | CClothesBuilder::ConstructGeometryArray | CClothesBuilder | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64f38c` | CCutsceneMgr::LoadCutsceneData_preload | CCutsceneMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65f62c` | CGame::Init2 | CGame | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65f660` | CGame::Init2 | CGame | UNCONDITIONAL_CALL | Yes | Yes |
| `0x676a44` | CPedSaveStructure::Extract | CPedSaveStructure | UNCONDITIONAL_CALL | Yes | Yes |
| `0x676a6c` | CPedSaveStructure::Extract | CPedSaveStructure | UNCONDITIONAL_CALL | Yes | Yes |
| `0x679e1c` | CPools::LoadVehiclePool | CPools | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67bf48` | CPools::LoadPedPool | CPools | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67d81c` | CScriptResourceManager::Load | CScriptResourceManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d0b4c` | CPopulation::PopulateInterior | CPopulation | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d4194` | CGenericGameStorage::DoGameSpecificStuffAfterSucessLoad | CGenericGameStorage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x719854` | CCarEnterExit::SetAnimOffsetForEnterOrExitVehicle | CCarEnterExit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a4b28` | CTrain::SkipToNextAllowedStation | CTrain | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e42e0` | C3dMarkers::Init | C3dMarkers | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e4350` | C3dMarkers::Init | C3dMarkers | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e43c0` | C3dMarkers::Init | C3dMarkers | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e78d8` | C3dMarkers::LoadMarker | C3dMarkers | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49c408` | CCollision::SortOutCollisionAfterLoad | CCollision | UNCONDITIONAL_CALL | Yes | Yes |
| `0x511b08` | CRunningScript::ProcessCommands700To799 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f4d84` | CRunningScript::ProcessCommands0To99 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5140a4` | CRunningScript::ProcessCommands900To999 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f5454` | CRunningScript::ProcessCommands100To199 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c4ff4` | HandleSlotArtillery | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c5018` | HandleSlotArtillery | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c503c` | HandleSlotArtillery | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c5060` | HandleSlotArtillery | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c510c` | HandleSlotEquipment | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c5130` | HandleSlotEquipment | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c5154` | HandleSlotEquipment | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c5178` | HandleSlotEquipment | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c519c` | HandleSlotEquipment | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c51c0` | HandleSlotEquipment | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c526c` | HandleSlotOther | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c5290` | HandleSlotOther | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c52b4` | HandleSlotOther | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c52d8` | HandleSlotOther | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c52fc` | HandleSlotOther | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c5320` | HandleSlotOther | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c4ed0` | HandleSlotThrow | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c4ef4` | HandleSlotThrow | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c4f18` | HandleSlotThrow | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c4f48` | HandleSlotThrow | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c48d4` | HandleSlotMelee | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c48f8` | HandleSlotMelee | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c491c` | HandleSlotMelee | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c4940` | HandleSlotMelee | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c4964` | HandleSlotMelee | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c4988` | HandleSlotMelee | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c49ac` | HandleSlotMelee | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c49d0` | HandleSlotMelee | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c49f4` | HandleSlotMelee | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50d1d8` | CRunningScript::ProcessCommands2600To2699 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x948000` | — | CStreaming::LoadAllRequestedModels | CStreaming | DATA | Yes | Yes |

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

