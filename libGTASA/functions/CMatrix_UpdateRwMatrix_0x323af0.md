# Function: `UpdateRwMatrix`

> **Qualified Name:** `CMatrix::UpdateRwMatrix`

| Property | Value |
| -------- | ----- |
| **Address** | `0x323af0` |
| **Signature** | `void UpdateRwMatrix(CMatrix * this, RwMatrix * pRwMatrix)` |
| **Return Type** | `void` |
| **Namespace** | `CMatrix` |
| **Class** | `CMatrix` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x323af0` .. `0x323aff` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x323af0
 * Qualified namespace: CMatrix
 * Class / struct (namespace): CMatrix
 * Signature: void UpdateRwMatrix(CMatrix * this, RwMatrix * pRwMatrix)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: UpdateRwMatrix @ 0x637688 | CMatrix
 * TYPE: RwMatrix * | RwMatrix
 * TYPE: CMatrix * | CMatrix
 */

void __thiscall CMatrix::UpdateRwMatrix(CMatrix *this,RwMatrix *pRwMatrix)

{
  UpdateRwMatrix(this,pRwMatrix);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x323afc` | **CALL** | `` | `(ram, 0x637688, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x323afc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pRwMatrix | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pRwMatrix | RwMatrix * | 1 |
| this | CMatrix * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x323af0 | — |
| stmt_0 | StmtNode | call | 0x323afc | 0 |
| expr_1 | ExprNode | None (ram, 0x637688, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | return | 0x323afc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x323afc | (ram, 0x637688, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x637688, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x323afc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x323af0\n0x323afc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x323af0 | 0x323afc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x323af0\n0x323aff"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x323af0 | 0x323aff | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pRwMatrix | RwMatrix * |
| parameter | this | CMatrix * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x637688, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    UpdateRwMatrix["UpdateRwMatrix"]
    ProcessCommands1100To1199_caller["ProcessCommands1100To1199"]
    ProcessCommands1100To1199_caller --> UpdateRwMatrix
    Update_caller["Update"]
    Update_caller --> UpdateRwMatrix
    CreateRwObject_caller["CreateRwObject"]
    CreateRwObject_caller --> UpdateRwMatrix
    ProcessAfterProcCol_caller["ProcessAfterProcCol"]
    ProcessAfterProcCol_caller --> UpdateRwMatrix
    FUN_004e5008_caller["FUN_004e5008"]
    FUN_004e5008_caller --> UpdateRwMatrix
    Process_caller["Process"]
    Process_caller --> UpdateRwMatrix
    CreateRoadBlockBetween2Points_caller["CreateRoadBlockBetween2Points"]
    CreateRoadBlockBetween2Points_caller --> UpdateRwMatrix
    Process_AimWeapon_caller["Process_AimWeapon"]
    Process_AimWeapon_caller --> UpdateRwMatrix
    PreRender_caller["PreRender"]
    PreRender_caller --> UpdateRwMatrix
    SetPedPosition_caller["SetPedPosition"]
    SetPedPosition_caller --> UpdateRwMatrix
    ModifyMatrixForBannerInWind_caller["ModifyMatrixForBannerInWind"]
    ModifyMatrixForBannerInWind_caller --> UpdateRwMatrix
    ProcessSamSiteBehaviour_caller["ProcessSamSiteBehaviour"]
    ProcessSamSiteBehaviour_caller --> UpdateRwMatrix
    Update_caller["Update"]
    Update_caller --> UpdateRwMatrix
    Process_M16_1stPerson_caller["Process_M16_1stPerson"]
    Process_M16_1stPerson_caller --> UpdateRwMatrix
    RepositionOneObject_caller["RepositionOneObject"]
    RepositionOneObject_caller --> UpdateRwMatrix
    Render_caller["Render"]
    Render_caller --> UpdateRwMatrix
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> UpdateRwMatrix
    UpdateFromObject_caller["UpdateFromObject"]
    UpdateFromObject_caller --> UpdateRwMatrix
    PreRender_caller["PreRender"]
    PreRender_caller --> UpdateRwMatrix
    ProcessControl_caller["ProcessControl"]
    ProcessControl_caller --> UpdateRwMatrix
    PlacePhysicalRelativeToOtherPhysical_caller["PlacePhysicalRelativeToOtherPhysical"]
    PlacePhysicalRelativeToOtherPhysical_caller --> UpdateRwMatrix
    Process_Rocket_caller["Process_Rocket"]
    Process_Rocket_caller --> UpdateRwMatrix
    Add_caller["Add"]
    Add_caller --> UpdateRwMatrix
    Process_1rstPersonPedOnPC_caller["Process_1rstPersonPedOnPC"]
    Process_1rstPersonPedOnPC_caller --> UpdateRwMatrix
    GiveUsAPickUpObject_caller["GiveUsAPickUpObject"]
    GiveUsAPickUpObject_caller --> UpdateRwMatrix
    CreateWaitingCoppers_caller["CreateWaitingCoppers"]
    CreateWaitingCoppers_caller --> UpdateRwMatrix
    PreRender_caller["PreRender"]
    PreRender_caller --> UpdateRwMatrix
    ProcessTrainCrossingBehaviour_caller["ProcessTrainCrossingBehaviour"]
    ProcessTrainCrossingBehaviour_caller --> UpdateRwMatrix
    AddToPopulation_caller["AddToPopulation"]
    AddToPopulation_caller --> UpdateRwMatrix
    ProcessCommands800To899_caller["ProcessCommands800To899"]
    ProcessCommands800To899_caller --> UpdateRwMatrix
    Process_FollowPedWithMouse_caller["Process_FollowPedWithMouse"]
    Process_FollowPedWithMouse_caller --> UpdateRwMatrix
    ProcessGarageDoorBehaviour_caller["ProcessGarageDoorBehaviour"]
    ProcessGarageDoorBehaviour_caller --> UpdateRwMatrix
    CreateBeachToy_caller["CreateBeachToy"]
    CreateBeachToy_caller --> UpdateRwMatrix
    ProcessHarvester_caller["ProcessHarvester"]
    ProcessHarvester_caller --> UpdateRwMatrix
    ProcessCommands200To299_caller["ProcessCommands200To299"]
    ProcessCommands200To299_caller --> UpdateRwMatrix
    LookRight_caller["LookRight"]
    LookRight_caller --> UpdateRwMatrix
    ProcessCommands600To699_caller["ProcessCommands600To699"]
    ProcessCommands600To699_caller --> UpdateRwMatrix
    Init_caller["Init"]
    Init_caller --> UpdateRwMatrix
    Teleport_caller["Teleport"]
    Teleport_caller --> UpdateRwMatrix
    FUN_005a700c_caller["FUN_005a700c"]
    FUN_005a700c_caller --> UpdateRwMatrix
    Update_caller["Update"]
    Update_caller --> UpdateRwMatrix
    SaveOrRetrieveDataForThisFrame_caller["SaveOrRetrieveDataForThisFrame"]
    SaveOrRetrieveDataForThisFrame_caller --> UpdateRwMatrix
    BuildWindSockMatrix_caller["BuildWindSockMatrix"]
    BuildWindSockMatrix_caller --> UpdateRwMatrix
    Process_SpecialFixedForSyphon_caller["Process_SpecialFixedForSyphon"]
    Process_SpecialFixedForSyphon_caller --> UpdateRwMatrix
    Update_caller["Update"]
    Update_caller --> UpdateRwMatrix
    ProcessCommands300To399_caller["ProcessCommands300To399"]
    ProcessCommands300To399_caller --> UpdateRwMatrix
    DropEntity_caller["DropEntity"]
    DropEntity_caller --> UpdateRwMatrix
    ProcessAttachedEntities_caller["ProcessAttachedEntities"]
    ProcessAttachedEntities_caller --> UpdateRwMatrix
    AddObject_caller["AddObject"]
    AddObject_caller --> UpdateRwMatrix
    ProcessAllSearchLights_caller["ProcessAllSearchLights"]
    ProcessAllSearchLights_caller --> UpdateRwMatrix
    ProcessForAnimViewer_caller["ProcessForAnimViewer"]
    ProcessForAnimViewer_caller --> UpdateRwMatrix
    ResetDoorAngle_caller["ResetDoorAngle"]
    ResetDoorAngle_caller --> UpdateRwMatrix
    UpdateRwMatrix_callee["UpdateRwMatrix"]
    UpdateRwMatrix -->|"call"| UpdateRwMatrix_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessCommands1100To1199` | `CRunningScript` | `0x51b730` |
| `Update` | `CPickup` | `0x4e4ab4` |
| `CreateRwObject` | `CEntity` | `0x5cb298` |
| `ProcessAfterProcCol` | `CPedIntelligence` | `0x6bdb00` |
| `FUN_004e5008` | `—` | `0x4e5008` |
| `Process` | `CWorld` | `0x60be40` |
| `CreateRoadBlockBetween2Points` | `CRoadBlocks` | `0x4edde4` |
| `Process_AimWeapon` | `CCam` | `0x5a5b04` |
| `PreRender` | `CEntity` | `0x5cbdc0` |
| `SetPedPosition` | `CTaskSimpleHoldEntity` | `0x75f618` |
| `ModifyMatrixForBannerInWind` | `CEntity` | `0x5cdd60` |
| `ProcessSamSiteBehaviour` | `CObject` | `0x63d640` |
| `Update` | `CEscalator` | `0x7caab4` |
| `Process_M16_1stPerson` | `CCam` | `0x5a3ea8` |
| `RepositionOneObject` | `CWorld` | `0x610058` |
| `Render` | `CBoat` | `0x78d54c` |
| `CreateFirstSubTask` | `CTaskComplexGoPickUpEntity` | `0x760028` |
| `UpdateFromObject` | `CDummyObject` | `0x63b32c` |
| `PreRender` | `CObject` | `0x63de48` |
| `ProcessControl` | `CTrain` | `0x7a0a20` |
| `PlacePhysicalRelativeToOtherPhysical` | `CPhysical` | `0x5e9d08` |
| `Process_Rocket` | `CCam` | `0x5a5484` |
| `Add` | `CWorld` | `0x607518` |
| `Process_1rstPersonPedOnPC` | `CCam` | `0x5aa960` |
| `GiveUsAPickUpObject` | `CPickup` | `0x4e46d4` |
| `CreateWaitingCoppers` | `CPopulation` | `0x6cfb14` |
| `PreRender` | `CHandObject` | `0x63b614` |
| `ProcessTrainCrossingBehaviour` | `CObject` | `0x63d998` |
| `AddToPopulation` | `CPopulation` | `0x6cbe9c` |
| `ProcessCommands800To899` | `CRunningScript` | `0x511f20` |
| `Process_FollowPedWithMouse` | `CCam` | `0x5a1894` |
| `ProcessGarageDoorBehaviour` | `CObject` | `0x4da994` |
| `CreateBeachToy` | `CWaterLevel` | `0x7c0640` |
| `ProcessHarvester` | `CAutomobile` | `0x777c58` |
| `ProcessCommands200To299` | `CRunningScript` | `0x4f62f8` |
| `LookRight` | `CCam` | `0x5afbf0` |
| `ProcessCommands600To699` | `CRunningScript` | `0x5103bc` |
| `Init` | `WaterCreature_c` | `0x7b70e0` |
| `Teleport` | `CObject` | `0x63eedc` |
| `FUN_005a700c` | `—` | `0x5a700c` |
| `Update` | `CPhoneInfo` | `0x4e38b8` |
| `SaveOrRetrieveDataForThisFrame` | `CVehicleRecording` | `0x4ebd14` |
| `BuildWindSockMatrix` | `CEntity` | `0x5ccc44` |
| `Process_SpecialFixedForSyphon` | `CCam` | `0x5a7edc` |
| `Update` | `WaterCreature_c` | `0x7b74e8` |
| `ProcessCommands300To399` | `CRunningScript` | `0x50d7c0` |
| `DropEntity` | `CTaskSimpleHoldEntity` | `0x75ea94` |
| `ProcessAttachedEntities` | `CWorld` | `0x60c788` |
| `AddObject` | `ProcSurfaceInfo_c` | `0x63f8d4` |
| `ProcessAllSearchLights` | `CTheScripts` | `0x525b80` |
| `ProcessForAnimViewer` | `CWorld` | `0x60bdd0` |
| `ResetDoorAngle` | `CObject` | `0x63f3f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `UpdateRwMatrix` | `CMatrix` | `0x637688` | `0x323afc` | No | No |  |

## Reference Graph

**Incoming:** 72 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4e50e4` | FUN_004e5008 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a71fc` | FUN_005a700c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4dab38` | CObject::ProcessGarageDoorBehaviour | CObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e3cd4` | CPhoneInfo::Update | CPhoneInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e3dbc` | CPhoneInfo::Update | CPhoneInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e48a4` | CPickup::GiveUsAPickUpObject | CPickup | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ebf18` | CVehicleRecording::SaveOrRetrieveDataForThisFrame | CVehicleRecording | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ee4ec` | CRoadBlocks::CreateRoadBlockBetween2Points | CRoadBlocks | UNCONDITIONAL_CALL | Yes | Yes |
| `0x525eb0` | CTheScripts::ProcessAllSearchLights | CTheScripts | UNCONDITIONAL_CALL | Yes | Yes |
| `0x525f2c` | CTheScripts::ProcessAllSearchLights | CTheScripts | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b0014` | CCam::LookRight | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a2234` | CCam::Process_FollowPedWithMouse | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a48c8` | CCam::Process_M16_1stPerson | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a4e38` | CCam::Process_M16_1stPerson | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a552c` | CCam::Process_Rocket | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a6ba8` | CCam::Process_AimWeapon | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a80f4` | CCam::Process_SpecialFixedForSyphon | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ab040` | CCam::Process_1rstPersonPedOnPC | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5cb348` | CEntity::CreateRwObject | CEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5cc030` | CEntity::PreRender | CEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5cce58` | CEntity::BuildWindSockMatrix | CEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ce028` | CEntity::ModifyMatrixForBannerInWind | CEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e9dd4` | CPhysical::PlacePhysicalRelativeToOtherPhysical | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x607540` | CWorld::Add | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60be18` | CWorld::ProcessForAnimViewer | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60c024` | CWorld::Process | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60c208` | CWorld::Process | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60c268` | CWorld::Process | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60c2c0` | CWorld::Process | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60c318` | CWorld::Process | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60c370` | CWorld::Process | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60c3d0` | CWorld::Process | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60c444` | CWorld::Process | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60c4c4` | CWorld::Process | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60c5e4` | CWorld::Process | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60c80c` | CWorld::ProcessAttachedEntities | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60c8d8` | CWorld::ProcessAttachedEntities | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60c90c` | CWorld::ProcessAttachedEntities | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x610530` | CWorld::RepositionOneObject | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63b388` | CDummyObject::UpdateFromObject | CDummyObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63b774` | CHandObject::PreRender | CHandObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63f494` | CObject::ResetDoorAngle | CObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63d7d4` | CObject::ProcessSamSiteBehaviour | CObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63dbdc` | CObject::ProcessTrainCrossingBehaviour | CObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63e088` | CObject::PreRender | CObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63ef4c` | CObject::Teleport | CObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63fd04` | ProcSurfaceInfo_c::AddObject | ProcSurfaceInfo_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bdb80` | CPedIntelligence::ProcessAfterProcCol | CPedIntelligence | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6cce48` | CPopulation::AddToPopulation | CPopulation | UNCONDITIONAL_CALL | Yes | Yes |
| `0x75ee08` | CTaskSimpleHoldEntity::DropEntity | CTaskSimpleHoldEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x75f910` | CTaskSimpleHoldEntity::SetPedPosition | CTaskSimpleHoldEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7601fc` | CTaskComplexGoPickUpEntity::CreateFirstSubTask | CTaskComplexGoPickUpEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x778160` | CAutomobile::ProcessHarvester | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78d98c` | CBoat::Render | CBoat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78da50` | CBoat::Render | CBoat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a1e8c` | CTrain::ProcessControl | CTrain | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b7418` | WaterCreature_c::Init | WaterCreature_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b7c98` | WaterCreature_c::Update | WaterCreature_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c07f8` | CWaterLevel::CreateBeachToy | CWaterLevel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7caeb8` | CEscalator::Update | CEscalator | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7cb000` | CEscalator::Update | CEscalator | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7cb14c` | CEscalator::Update | CEscalator | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50e760` | CRunningScript::ProcessCommands300To399 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50e710` | CRunningScript::ProcessCommands300To399 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f6efc` | CRunningScript::ProcessCommands200To299 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x510978` | CRunningScript::ProcessCommands600To699 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e4f84` | CPickup::Update | CPickup | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e4fec` | CPickup::Update | CPickup | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e50b8` | CPickup::Update | CPickup | UNCONDITIONAL_CALL | Yes | Yes |
| `0x513ce4` | CRunningScript::ProcessCommands800To899 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51cc60` | CRunningScript::ProcessCommands1100To1199 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6cfd74` | CPopulation::CreateWaitingCoppers | CPopulation | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x942000` | — | CMatrix::UpdateRwMatrix | CMatrix | DATA | Yes | Yes |

## Class Context: `CMatrix`

```mermaid
classDiagram
    class CMatrix {
        float xx
        float yx
        float zx
        float pad1
        float xy
        SetRotate()
        CMatrix()
        RotateX()
        Rotate()
        ForceUpVector()
    }
    note "No inheritance relations found"
```

