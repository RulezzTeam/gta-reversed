# Function: `UpdateRwFrame`

> **Qualified Name:** `CEntity::UpdateRwFrame`

| Property | Value |
| -------- | ----- |
| **Address** | `0x329750` |
| **Signature** | `void UpdateRwFrame(CEntity * this)` |
| **Return Type** | `void` |
| **Namespace** | `CEntity` |
| **Class** | `CEntity` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x329750` .. `0x32975f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x329750
 * Qualified namespace: CEntity
 * Class / struct (namespace): CEntity
 * Signature: void UpdateRwFrame(CEntity * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: UpdateRwFrame @ 0x5cbaec | CEntity
 * TYPE: CEntity * | CEntity
 */

void __thiscall CEntity::UpdateRwFrame(CEntity *this)

{
  UpdateRwFrame(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32975c` | **CALL** | `` | `(ram, 0x5cbaec, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32975c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CEntity * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x329750 | — |
| stmt_0 | StmtNode | call | 0x32975c | 0 |
| expr_1 | ExprNode | None (ram, 0x5cbaec, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32975c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32975c | (ram, 0x5cbaec, 8)((register, 0x4000, 8)) |  | (ram, 0x5cbaec, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32975c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x329750\n0x32975c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x329750 | 0x32975c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x329750\n0x32975f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x329750 | 0x32975f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5cbaec, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    UpdateRwFrame["UpdateRwFrame"]
    PreRender_caller["PreRender"]
    PreRender_caller --> UpdateRwFrame
    ProcessCommands1100To1199_caller["ProcessCommands1100To1199"]
    ProcessCommands1100To1199_caller --> UpdateRwFrame
    ProcessTrainCrossingBehaviour_caller["ProcessTrainCrossingBehaviour"]
    ProcessTrainCrossingBehaviour_caller --> UpdateRwFrame
    Update_caller["Update"]
    Update_caller --> UpdateRwFrame
    AddToPopulation_caller["AddToPopulation"]
    AddToPopulation_caller --> UpdateRwFrame
    ProcessAfterProcCol_caller["ProcessAfterProcCol"]
    ProcessAfterProcCol_caller --> UpdateRwFrame
    ProcessCommands800To899_caller["ProcessCommands800To899"]
    ProcessCommands800To899_caller --> UpdateRwFrame
    FUN_004e5008_caller["FUN_004e5008"]
    FUN_004e5008_caller --> UpdateRwFrame
    Process_caller["Process"]
    Process_caller --> UpdateRwFrame
    ProcessGarageDoorBehaviour_caller["ProcessGarageDoorBehaviour"]
    ProcessGarageDoorBehaviour_caller --> UpdateRwFrame
    PreRender_caller["PreRender"]
    PreRender_caller --> UpdateRwFrame
    ProcessHarvester_caller["ProcessHarvester"]
    ProcessHarvester_caller --> UpdateRwFrame
    ProcessCommands200To299_caller["ProcessCommands200To299"]
    ProcessCommands200To299_caller --> UpdateRwFrame
    SetPedPosition_caller["SetPedPosition"]
    SetPedPosition_caller --> UpdateRwFrame
    LookRight_caller["LookRight"]
    LookRight_caller --> UpdateRwFrame
    ProcessCommands600To699_caller["ProcessCommands600To699"]
    ProcessCommands600To699_caller --> UpdateRwFrame
    ProcessSamSiteBehaviour_caller["ProcessSamSiteBehaviour"]
    ProcessSamSiteBehaviour_caller --> UpdateRwFrame
    Update_caller["Update"]
    Update_caller --> UpdateRwFrame
    Process_M16_1stPerson_caller["Process_M16_1stPerson"]
    Process_M16_1stPerson_caller --> UpdateRwFrame
    RepositionOneObject_caller["RepositionOneObject"]
    RepositionOneObject_caller --> UpdateRwFrame
    Init_caller["Init"]
    Init_caller --> UpdateRwFrame
    Teleport_caller["Teleport"]
    Teleport_caller --> UpdateRwFrame
    PitchForSlope_caller["PitchForSlope"]
    PitchForSlope_caller --> UpdateRwFrame
    ApplyRollAndPitch_caller["ApplyRollAndPitch"]
    ApplyRollAndPitch_caller --> UpdateRwFrame
    Update_caller["Update"]
    Update_caller --> UpdateRwFrame
    SaveOrRetrieveDataForThisFrame_caller["SaveOrRetrieveDataForThisFrame"]
    SaveOrRetrieveDataForThisFrame_caller --> UpdateRwFrame
    ProcessControl_caller["ProcessControl"]
    ProcessControl_caller --> UpdateRwFrame
    PlacePhysicalRelativeToOtherPhysical_caller["PlacePhysicalRelativeToOtherPhysical"]
    PlacePhysicalRelativeToOtherPhysical_caller --> UpdateRwFrame
    Process_Rocket_caller["Process_Rocket"]
    Process_Rocket_caller --> UpdateRwFrame
    Update_caller["Update"]
    Update_caller --> UpdateRwFrame
    ProcessCommands300To399_caller["ProcessCommands300To399"]
    ProcessCommands300To399_caller --> UpdateRwFrame
    Add_caller["Add"]
    Add_caller --> UpdateRwFrame
    DropEntity_caller["DropEntity"]
    DropEntity_caller --> UpdateRwFrame
    ProcessAttachedEntities_caller["ProcessAttachedEntities"]
    ProcessAttachedEntities_caller --> UpdateRwFrame
    AddObject_caller["AddObject"]
    AddObject_caller --> UpdateRwFrame
    GiveUsAPickUpObject_caller["GiveUsAPickUpObject"]
    GiveUsAPickUpObject_caller --> UpdateRwFrame
    ProcessAllSearchLights_caller["ProcessAllSearchLights"]
    ProcessAllSearchLights_caller --> UpdateRwFrame
    ProcessForAnimViewer_caller["ProcessForAnimViewer"]
    ProcessForAnimViewer_caller --> UpdateRwFrame
    ResetDoorAngle_caller["ResetDoorAngle"]
    ResetDoorAngle_caller --> UpdateRwFrame
    UpdateRwFrame_callee["UpdateRwFrame"]
    UpdateRwFrame -->|"call"| UpdateRwFrame_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `PreRender` | `CHandObject` | `0x63b614` |
| `ProcessCommands1100To1199` | `CRunningScript` | `0x51b730` |
| `ProcessTrainCrossingBehaviour` | `CObject` | `0x63d998` |
| `Update` | `CPickup` | `0x4e4ab4` |
| `AddToPopulation` | `CPopulation` | `0x6cbe9c` |
| `ProcessAfterProcCol` | `CPedIntelligence` | `0x6bdb00` |
| `ProcessCommands800To899` | `CRunningScript` | `0x511f20` |
| `FUN_004e5008` | `—` | `0x4e5008` |
| `Process` | `CWorld` | `0x60be40` |
| `ProcessGarageDoorBehaviour` | `CObject` | `0x4da994` |
| `PreRender` | `CAnimatedBuilding` | `0x43ac6c` |
| `ProcessHarvester` | `CAutomobile` | `0x777c58` |
| `ProcessCommands200To299` | `CRunningScript` | `0x4f62f8` |
| `SetPedPosition` | `CTaskSimpleHoldEntity` | `0x75f618` |
| `LookRight` | `CCam` | `0x5afbf0` |
| `ProcessCommands600To699` | `CRunningScript` | `0x5103bc` |
| `ProcessSamSiteBehaviour` | `CObject` | `0x63d640` |
| `Update` | `CEscalator` | `0x7caab4` |
| `Process_M16_1stPerson` | `CCam` | `0x5a3ea8` |
| `RepositionOneObject` | `CWorld` | `0x610058` |
| `Init` | `WaterCreature_c` | `0x7b70e0` |
| `Teleport` | `CObject` | `0x63eedc` |
| `PitchForSlope` | `CPedIK` | `0x6b4c1c` |
| `ApplyRollAndPitch` | `CTaskSimpleSwim` | `0x7587bc` |
| `Update` | `CPhoneInfo` | `0x4e38b8` |
| `SaveOrRetrieveDataForThisFrame` | `CVehicleRecording` | `0x4ebd14` |
| `ProcessControl` | `CTrain` | `0x7a0a20` |
| `PlacePhysicalRelativeToOtherPhysical` | `CPhysical` | `0x5e9d08` |
| `Process_Rocket` | `CCam` | `0x5a5484` |
| `Update` | `WaterCreature_c` | `0x7b74e8` |
| `ProcessCommands300To399` | `CRunningScript` | `0x50d7c0` |
| `Add` | `CWorld` | `0x607518` |
| `DropEntity` | `CTaskSimpleHoldEntity` | `0x75ea94` |
| `ProcessAttachedEntities` | `CWorld` | `0x60c788` |
| `AddObject` | `ProcSurfaceInfo_c` | `0x63f8d4` |
| `GiveUsAPickUpObject` | `CPickup` | `0x4e46d4` |
| `ProcessAllSearchLights` | `CTheScripts` | `0x525b80` |
| `ProcessForAnimViewer` | `CWorld` | `0x60bdd0` |
| `ResetDoorAngle` | `CObject` | `0x63f3f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `UpdateRwFrame` | `CEntity` | `0x5cbaec` | `0x32975c` | No | No |  |

## Reference Graph

**Incoming:** 59 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4e543c` | FUN_004e5008 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43ac90` | CAnimatedBuilding::PreRender | CAnimatedBuilding | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e3dfc` | CPhoneInfo::Update | CPhoneInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e3e6c` | CPhoneInfo::Update | CPhoneInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e48b8` | CPickup::GiveUsAPickUpObject | CPickup | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ebf5c` | CVehicleRecording::SaveOrRetrieveDataForThisFrame | CVehicleRecording | UNCONDITIONAL_CALL | Yes | Yes |
| `0x525ec4` | CTheScripts::ProcessAllSearchLights | CTheScripts | UNCONDITIONAL_CALL | Yes | Yes |
| `0x525f40` | CTheScripts::ProcessAllSearchLights | CTheScripts | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b003c` | CCam::LookRight | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a4b50` | CCam::Process_M16_1stPerson | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a4e4c` | CCam::Process_M16_1stPerson | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a5540` | CCam::Process_Rocket | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e9de8` | CPhysical::PlacePhysicalRelativeToOtherPhysical | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x607554` | CWorld::Add | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60be2c` | CWorld::ProcessForAnimViewer | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60c038` | CWorld::Process | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60c21c` | CWorld::Process | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60c27c` | CWorld::Process | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60c2d4` | CWorld::Process | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60c32c` | CWorld::Process | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60c384` | CWorld::Process | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60c3e4` | CWorld::Process | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60c458` | CWorld::Process | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60c4d8` | CWorld::Process | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60c5f8` | CWorld::Process | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60c824` | CWorld::ProcessAttachedEntities | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60c8ec` | CWorld::ProcessAttachedEntities | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60c920` | CWorld::ProcessAttachedEntities | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x610544` | CWorld::RepositionOneObject | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63b788` | CHandObject::PreRender | CHandObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63d7e8` | CObject::ProcessSamSiteBehaviour | CObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63dc0c` | CObject::ProcessTrainCrossingBehaviour | CObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63ef60` | CObject::Teleport | CObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63fd18` | ProcSurfaceInfo_c::AddObject | ProcSurfaceInfo_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63fe40` | ProcSurfaceInfo_c::AddObject | ProcSurfaceInfo_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b4f40` | CPedIK::PitchForSlope | CPedIK | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b5264` | CPedIK::PitchForSlope | CPedIK | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bdbd8` | CPedIntelligence::ProcessAfterProcCol | CPedIntelligence | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6cce5c` | CPopulation::AddToPopulation | CPopulation | UNCONDITIONAL_CALL | Yes | Yes |
| `0x758884` | CTaskSimpleSwim::ApplyRollAndPitch | CTaskSimpleSwim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x75ee1c` | CTaskSimpleHoldEntity::DropEntity | CTaskSimpleHoldEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x75f924` | CTaskSimpleHoldEntity::SetPedPosition | CTaskSimpleHoldEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x778174` | CAutomobile::ProcessHarvester | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a1ea0` | CTrain::ProcessControl | CTrain | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b742c` | WaterCreature_c::Init | WaterCreature_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b7cac` | WaterCreature_c::Update | WaterCreature_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7caecc` | CEscalator::Update | CEscalator | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7cb014` | CEscalator::Update | CEscalator | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7cb160` | CEscalator::Update | CEscalator | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4dab54` | CObject::ProcessGarageDoorBehaviour | CObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63f4b0` | CObject::ResetDoorAngle | CObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50e774` | CRunningScript::ProcessCommands300To399 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f6f34` | CRunningScript::ProcessCommands200To299 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51099c` | CRunningScript::ProcessCommands600To699 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e50f8` | CPickup::Update | CPickup | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e51e0` | CPickup::Update | CPickup | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e536c` | CPickup::Update | CPickup | UNCONDITIONAL_CALL | Yes | Yes |
| `0x513dfc` | CRunningScript::ProcessCommands800To899 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51cc9c` | CRunningScript::ProcessCommands1100To1199 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x945000` | — | CEntity::UpdateRwFrame | CEntity | DATA | Yes | Yes |

## Class Context: `CEntity`

```mermaid
classDiagram
    class CEntity {
        CPlaceable super_CPlaceable
        RwObject * m_pRwObject
        CFlags m_nFlags
        uint16 RandomSeed
        int16 m_nModelIndex
        FindTriggerPointCoors()
        LivesInThisNonOverlapSector()
        UpdateAnim()
        IsEntityOccluded()
        Render()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92fed0`
