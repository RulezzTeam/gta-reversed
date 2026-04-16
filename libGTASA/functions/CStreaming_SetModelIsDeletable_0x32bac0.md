# Function: `SetModelIsDeletable`

> **Qualified Name:** `CStreaming::SetModelIsDeletable`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32bac0` |
| **Signature** | `void SetModelIsDeletable(int32 index)` |
| **Return Type** | `void` |
| **Namespace** | `CStreaming` |
| **Class** | `CStreaming` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32bac0` .. `0x32bacf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32bac0
 * Qualified namespace: CStreaming
 * Class / struct (namespace): CStreaming
 * Signature: void SetModelIsDeletable(int32 index)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetModelIsDeletable @ 0x499090 | CStreaming
 * TYPE: typedef int32 sdword | typedef int32 sdword
 */

void CStreaming::SetModelIsDeletable(int32 index)

{
  SetModelIsDeletable(index);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32bacc` | **CALL** | `` | `(ram, 0x499090, 8), (register, 0x4000, 4)` | Direct function call |
| 1 | `0x32bacc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| index | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| index | typedef int32 sdword | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32bac0 | — |
| stmt_0 | StmtNode | call | 0x32bacc | 0 |
| expr_1 | ExprNode | None (ram, 0x499090, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | return | 0x32bacc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32bacc | (ram, 0x499090, 8)((register, 0x4000, 4)) |  | (ram, 0x499090, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x32bacc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32bac0\n0x32bacc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32bac0 | 0x32bacc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32bac0\n0x32bacf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32bac0 | 0x32bacf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | index | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x499090, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetModelIsDeletable["SetModelIsDeletable"]
    RequestMotionGroupAnims_caller["RequestMotionGroupAnims"]
    RequestMotionGroupAnims_caller --> SetModelIsDeletable
    WeaponCheat1_caller["WeaponCheat1"]
    WeaponCheat1_caller --> SetModelIsDeletable
    RemoveSpecificDriverModelsForCar_caller["RemoveSpecificDriverModelsForCar"]
    RemoveSpecificDriverModelsForCar_caller --> SetModelIsDeletable
    RemoveEverythingBecauseCutsceneDoesntFitInMemory_caller["RemoveEverythingBecauseCutsceneDoesntFitInMemory"]
    RemoveEverythingBecauseCutsceneDoesntFitInMemory_caller --> SetModelIsDeletable
    DoPlaneGenerationAndRemoval_caller["DoPlaneGenerationAndRemoval"]
    DoPlaneGenerationAndRemoval_caller --> SetModelIsDeletable
    LoadEverythingBecauseCutsceneDeletedAllOfIt_caller["LoadEverythingBecauseCutsceneDeletedAllOfIt"]
    LoadEverythingBecauseCutsceneDeletedAllOfIt_caller --> SetModelIsDeletable
    RemoveLoadedShop_caller["RemoveLoadedShop"]
    RemoveLoadedShop_caller --> SetModelIsDeletable
    RestoreVehicleMods_caller["RestoreVehicleMods"]
    RestoreVehicleMods_caller --> SetModelIsDeletable
    DoTrainGenerationAndRemoval_caller["DoTrainGenerationAndRemoval"]
    DoTrainGenerationAndRemoval_caller --> SetModelIsDeletable
    WeaponCheat2_caller["WeaponCheat2"]
    WeaponCheat2_caller --> SetModelIsDeletable
    ReleaseGeometry_caller["ReleaseGeometry"]
    ReleaseGeometry_caller --> SetModelIsDeletable
    Process_caller["Process"]
    Process_caller --> SetModelIsDeletable
    Clear_caller["Clear"]
    Clear_caller --> SetModelIsDeletable
    VehicleCheat_caller["VehicleCheat"]
    VehicleCheat_caller --> SetModelIsDeletable
    WeaponCheat3_caller["WeaponCheat3"]
    WeaponCheat3_caller --> SetModelIsDeletable
    ShutdownForRestart_caller["ShutdownForRestart"]
    ShutdownForRestart_caller --> SetModelIsDeletable
    RemoveLoadedPrices_caller["RemoveLoadedPrices"]
    RemoveLoadedPrices_caller --> SetModelIsDeletable
    StreamParachuteWeapon_caller["StreamParachuteWeapon"]
    StreamParachuteWeapon_caller --> SetModelIsDeletable
    PlayIdleAnimations_caller["PlayIdleAnimations"]
    PlayIdleAnimations_caller --> SetModelIsDeletable
    RemoveDriver_caller["RemoveDriver"]
    RemoveDriver_caller --> SetModelIsDeletable
    LoadPrices_caller["LoadPrices"]
    LoadPrices_caller --> SetModelIsDeletable
    SetModelIsDeletable_callee["SetModelIsDeletable"]
    SetModelIsDeletable -->|"call"| SetModelIsDeletable_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RequestMotionGroupAnims` | `CClothes` | `0x6418bc` |
| `WeaponCheat1` | `CCheat` | `0x4c1248` |
| `RemoveSpecificDriverModelsForCar` | `CPopulation` | `0x6d09ac` |
| `RemoveEverythingBecauseCutsceneDoesntFitInMemory` | `CCutsceneMgr` | `0x569e20` |
| `DoPlaneGenerationAndRemoval` | `CPlane` | `0x79c8f4` |
| `LoadEverythingBecauseCutsceneDeletedAllOfIt` | `CCutsceneMgr` | `0x569d00` |
| `RemoveLoadedShop` | `CShopping` | `0x52e32c` |
| `RestoreVehicleMods` | `CShopping` | `0x52ff64` |
| `DoTrainGenerationAndRemoval` | `CTrain` | `0x7a3b94` |
| `WeaponCheat2` | `CCheat` | `0x4c1508` |
| `ReleaseGeometry` | `CClothesBuilder` | `0x64373c` |
| `Process` | `CPlayerInfo` | `0x5ed8b0` |
| `Clear` | `CPlayerInfo` | `0x5ed634` |
| `VehicleCheat` | `CCheat` | `0x4c3a60` |
| `WeaponCheat3` | `CCheat` | `0x4c178c` |
| `ShutdownForRestart` | `CShopping` | `0x52e2b4` |
| `RemoveLoadedPrices` | `CShopping` | `0x52ea74` |
| `StreamParachuteWeapon` | `CPlayerInfo` | `0x5ed738` |
| `PlayIdleAnimations` | `CTaskSimplePlayerOnFoot` | `0x754a8c` |
| `RemoveDriver` | `CVehicle` | `0x7a842c` |
| `LoadPrices` | `CShopping` | `0x52e6c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetModelIsDeletable` | `CStreaming` | `0x499090` | `0x32bacc` | No | No |  |

## Reference Graph

**Incoming:** 69 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4c14c0` | CCheat::WeaponCheat1 | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c14c8` | CCheat::WeaponCheat1 | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c14d0` | CCheat::WeaponCheat1 | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c14d8` | CCheat::WeaponCheat1 | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c14e0` | CCheat::WeaponCheat1 | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c14e8` | CCheat::WeaponCheat1 | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c14f0` | CCheat::WeaponCheat1 | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c14f8` | CCheat::WeaponCheat1 | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c1744` | CCheat::WeaponCheat2 | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c174c` | CCheat::WeaponCheat2 | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c1754` | CCheat::WeaponCheat2 | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c175c` | CCheat::WeaponCheat2 | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c1764` | CCheat::WeaponCheat2 | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c176c` | CCheat::WeaponCheat2 | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c1774` | CCheat::WeaponCheat2 | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c177c` | CCheat::WeaponCheat2 | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c195c` | CCheat::WeaponCheat3 | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c1964` | CCheat::WeaponCheat3 | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c196c` | CCheat::WeaponCheat3 | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c1974` | CCheat::WeaponCheat3 | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c197c` | CCheat::WeaponCheat3 | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c1984` | CCheat::WeaponCheat3 | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c198c` | CCheat::WeaponCheat3 | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c3b98` | CCheat::VehicleCheat | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52e2f8` | CShopping::ShutdownForRestart | CShopping | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52e370` | CShopping::RemoveLoadedShop | CShopping | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52e724` | CShopping::LoadPrices | CShopping | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52eaac` | CShopping::RemoveLoadedPrices | CShopping | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52fff0` | CShopping::RestoreVehicleMods | CShopping | UNCONDITIONAL_CALL | Yes | Yes |
| `0x530000` | CShopping::RestoreVehicleMods | CShopping | UNCONDITIONAL_CALL | Yes | Yes |
| `0x530010` | CShopping::RestoreVehicleMods | CShopping | UNCONDITIONAL_CALL | Yes | Yes |
| `0x530020` | CShopping::RestoreVehicleMods | CShopping | UNCONDITIONAL_CALL | Yes | Yes |
| `0x530030` | CShopping::RestoreVehicleMods | CShopping | UNCONDITIONAL_CALL | Yes | Yes |
| `0x530040` | CShopping::RestoreVehicleMods | CShopping | UNCONDITIONAL_CALL | Yes | Yes |
| `0x530050` | CShopping::RestoreVehicleMods | CShopping | UNCONDITIONAL_CALL | Yes | Yes |
| `0x530060` | CShopping::RestoreVehicleMods | CShopping | UNCONDITIONAL_CALL | Yes | Yes |
| `0x530070` | CShopping::RestoreVehicleMods | CShopping | UNCONDITIONAL_CALL | Yes | Yes |
| `0x530080` | CShopping::RestoreVehicleMods | CShopping | UNCONDITIONAL_CALL | Yes | Yes |
| `0x530090` | CShopping::RestoreVehicleMods | CShopping | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5300a0` | CShopping::RestoreVehicleMods | CShopping | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5300b0` | CShopping::RestoreVehicleMods | CShopping | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5300c0` | CShopping::RestoreVehicleMods | CShopping | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5300d0` | CShopping::RestoreVehicleMods | CShopping | UNCONDITIONAL_CALL | Yes | Yes |
| `0x569dd8` | CCutsceneMgr::LoadEverythingBecauseCutsceneDeletedAllOfIt | CCutsceneMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x569ea0` | CCutsceneMgr::RemoveEverythingBecauseCutsceneDoesntFitInMemory | CCutsceneMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x569eb0` | CCutsceneMgr::RemoveEverythingBecauseCutsceneDoesntFitInMemory | CCutsceneMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x569ec0` | CCutsceneMgr::RemoveEverythingBecauseCutsceneDoesntFitInMemory | CCutsceneMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x569ed0` | CCutsceneMgr::RemoveEverythingBecauseCutsceneDoesntFitInMemory | CCutsceneMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ed720` | CPlayerInfo::Clear | CPlayerInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ed844` | CPlayerInfo::StreamParachuteWeapon | CPlayerInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5edb4c` | CPlayerInfo::Process | CPlayerInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x641980` | CClothes::RequestMotionGroupAnims | CClothes | UNCONDITIONAL_CALL | Yes | Yes |
| `0x643754` | CClothesBuilder::ReleaseGeometry | CClothesBuilder | UNCONDITIONAL_CALL | Yes | Yes |
| `0x754cf0` | CTaskSimplePlayerOnFoot::PlayIdleAnimations | CTaskSimplePlayerOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79d1f4` | CPlane::DoPlaneGenerationAndRemoval | CPlane | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a4564` | CTrain::DoTrainGenerationAndRemoval | CTrain | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a8550` | CVehicle::RemoveDriver | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c1504` | CCheat::WeaponCheat1 | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c1788` | CCheat::WeaponCheat2 | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c1998` | CCheat::WeaponCheat3 | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x641998` | CClothes::RequestMotionGroupAnims | CClothes | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d09e0` | CPopulation::RemoveSpecificDriverModelsForCar | CPopulation | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d09f0` | CPopulation::RemoveSpecificDriverModelsForCar | CPopulation | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d0a0c` | CPopulation::RemoveSpecificDriverModelsForCar | CPopulation | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d0a1c` | CPopulation::RemoveSpecificDriverModelsForCar | CPopulation | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d0a2c` | CPopulation::RemoveSpecificDriverModelsForCar | CPopulation | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d0a3c` | CPopulation::RemoveSpecificDriverModelsForCar | CPopulation | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d0a4c` | CPopulation::RemoveSpecificDriverModelsForCar | CPopulation | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d0a5c` | CPopulation::RemoveSpecificDriverModelsForCar | CPopulation | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | CStreaming::SetModelIsDeletable | CStreaming | DATA | Yes | Yes |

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

