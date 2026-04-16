# Function: `SetTask`

> **Qualified Name:** `CTaskManager::SetTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x324b30` |
| **Signature** | `void SetTask(CTaskManager * this, CTask * pTask, int iPriority, bool bForceNewTask)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskManager` |
| **Class** | `CTaskManager` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x324b30` .. `0x324b3f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x324b30
 * Qualified namespace: CTaskManager
 * Class / struct (namespace): CTaskManager
 * Signature: void SetTask(CTaskManager * this, CTask * pTask, int iPriority, bool bForceNewTask)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetTask @ 0x74e084 | CTaskManager
 * TYPE: int | int
 * TYPE: CTask * | CTask
 * TYPE: bool | bool
 * TYPE: CTaskManager * | CTaskManager
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall
CTaskManager::SetTask(CTaskManager *this,CTask *pTask,int iPriority,bool bForceNewTask)

{
  SetTask(this,pTask,iPriority,bForceNewTask);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x324b3c` | **CALL** | `` | `(ram, 0x74e084, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x324b3c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iPriority | (register, 0x4010, 4) | ? | — | 11 | 11 | 0 |
| pTask | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| bForceNewTask | (register, 0x4018, 1) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| iPriority | int | 1 |
| pTask | CTask * | 1 |
| bForceNewTask | bool | 1 |
| this | CTaskManager * | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x324b30 | — |
| stmt_0 | StmtNode | call | 0x324b3c | 0 |
| expr_1 | ExprNode | None (ram, 0x74e084, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x324b3c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x324b3c | (ram, 0x74e084, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 4), (register, 0x4018, 1)) |  | (ram, 0x74e084, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x324b3c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x324b30\n0x324b3c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x324b30 | 0x324b3c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x324b30\n0x324b3f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x324b30 | 0x324b3f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | iPriority | int |
| parameter | pTask | CTask * |
| parameter | bForceNewTask | bool |
| parameter | this | CTaskManager * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x74e084, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetTask["SetTask"]
    CreatePoliceChase_caller["CreatePoliceChase"]
    CreatePoliceChase_caller --> SetTask
    AddFiretruckOccupants_caller["AddFiretruckOccupants"]
    AddFiretruckOccupants_caller --> SetTask
    AddAmbulanceOccupants_caller["AddAmbulanceOccupants"]
    AddAmbulanceOccupants_caller --> SetTask
    Process_caller["Process"]
    Process_caller --> SetTask
    RemoveRandomPassenger_caller["RemoveRandomPassenger"]
    RemoveRandomPassenger_caller --> SetTask
    SteerAICarParkPerpendicular_caller["SteerAICarParkPerpendicular"]
    SteerAICarParkPerpendicular_caller --> SetTask
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> SetTask
    PlaceRandomGroup_caller["PlaceRandomGroup"]
    PlaceRandomGroup_caller --> SetTask
    AddTaskEventResponseTemp_caller["AddTaskEventResponseTemp"]
    AddTaskEventResponseTemp_caller --> SetTask
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> SetTask
    ProcessCommands1300To1399_caller["ProcessCommands1300To1399"]
    ProcessCommands1300To1399_caller --> SetTask
    AddTaskEventResponseNonTemp_caller["AddTaskEventResponseNonTemp"]
    AddTaskEventResponseNonTemp_caller --> SetTask
    SetupShopPeds_caller["SetupShopPeds"]
    SetupShopPeds_caller --> SetTask
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> SetTask
    ProcessCommands1200To1299_caller["ProcessCommands1200To1299"]
    ProcessCommands1200To1299_caller --> SetTask
    ComputeReviveResponse_caller["ComputeReviveResponse"]
    ComputeReviveResponse_caller --> SetTask
    AddTaskPhysResponse_caller["AddTaskPhysResponse"]
    AddTaskPhysResponse_caller --> SetTask
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> SetTask
    GenerateRoadBlockPedsForCar_caller["GenerateRoadBlockPedsForCar"]
    GenerateRoadBlockPedsForCar_caller --> SetTask
    AddNearbyPedAsRandomPassenger_caller["AddNearbyPedAsRandomPassenger"]
    AddNearbyPedAsRandomPassenger_caller --> SetTask
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> SetTask
    AddPoliceCarOccupants_caller["AddPoliceCarOccupants"]
    AddPoliceCarOccupants_caller --> SetTask
    PlayerControlZelda_caller["PlayerControlZelda"]
    PlayerControlZelda_caller --> SetTask
    SetupHousePeds_caller["SetupHousePeds"]
    SetupHousePeds_caller --> SetTask
    SteerAICarParkParallel_caller["SteerAICarParkParallel"]
    SteerAICarParkParallel_caller --> SetTask
    TellOccupantsToLeaveCar_caller["TellOccupantsToLeaveCar"]
    TellOccupantsToLeaveCar_caller --> SetTask
    AddToPopulation_caller["AddToPopulation"]
    AddToPopulation_caller --> SetTask
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> SetTask
    ProcessCommands800To899_caller["ProcessCommands800To899"]
    ProcessCommands800To899_caller --> SetTask
    ProcessPlayerWeapon_caller["ProcessPlayerWeapon"]
    ProcessPlayerWeapon_caller --> SetTask
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> SetTask
    AddPedAtAttractor_caller["AddPedAtAttractor"]
    AddPedAtAttractor_caller --> SetTask
    Load_caller["Load"]
    Load_caller --> SetTask
    SetPedInCarDirect_caller["SetPedInCarDirect"]
    SetPedInCarDirect_caller --> SetTask
    ProcessCommands100To199_caller["ProcessCommands100To199"]
    ProcessCommands100To199_caller --> SetTask
    SetInitialState_caller["SetInitialState"]
    SetInitialState_caller --> SetTask
    FlushImmediately_caller["FlushImmediately"]
    FlushImmediately_caller --> SetTask
    AddPed_caller["AddPed"]
    AddPed_caller --> SetTask
    ComputeScriptCommandResponse_caller["ComputeScriptCommandResponse"]
    ComputeScriptCommandResponse_caller --> SetTask
    PlaceCouple_caller["PlaceCouple"]
    PlaceCouple_caller --> SetTask
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> SetTask
    CPed_caller["CPed"]
    CPed_caller --> SetTask
    PlaceChatGroup_caller["PlaceChatGroup"]
    PlaceChatGroup_caller --> SetTask
    ProcessCommands0To99_caller["ProcessCommands0To99"]
    ProcessCommands0To99_caller --> SetTask
    UpdateOfficePeds_caller["UpdateOfficePeds"]
    UpdateOfficePeds_caller --> SetTask
    ProcessCommands2500To2599_caller["ProcessCommands2500To2599"]
    ProcessCommands2500To2599_caller --> SetTask
    CreateConvoy_caller["CreateConvoy"]
    CreateConvoy_caller --> SetTask
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> SetTask
    SendDownSwat_caller["SendDownSwat"]
    SendDownSwat_caller --> SetTask
    Update_caller["Update"]
    Update_caller --> SetTask
    PlaceFormationGroup_caller["PlaceFormationGroup"]
    PlaceFormationGroup_caller --> SetTask
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> SetTask
    SetTask_callee["SetTask"]
    SetTask -->|"call"| SetTask_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreatePoliceChase` | `CCarCtrl` | `0x4aefb4` |
| `AddFiretruckOccupants` | `CCarAI` | `0x4aa444` |
| `AddAmbulanceOccupants` | `CCarAI` | `0x4aa31c` |
| `Process` | `CPlayerInfo` | `0x5ed8b0` |
| `RemoveRandomPassenger` | `CTrain` | `0x7a208c` |
| `SteerAICarParkPerpendicular` | `CCarCtrl` | `0x4baf68` |
| `CreateNextSubTask` | `CTaskComplexGangFollower` | `0x729e04` |
| `PlaceRandomGroup` | `CPedGroupPlacer` | `0x6b39c8` |
| `AddTaskEventResponseTemp` | `CPedIntelligence` | `0x6bca50` |
| `ProcessPed` | `CTaskSimpleCarSetPedInAsDriver` | `0x711198` |
| `ProcessCommands1300To1399` | `CRunningScript` | `0x51e2c4` |
| `AddTaskEventResponseNonTemp` | `CPedIntelligence` | `0x6bca60` |
| `SetupShopPeds` | `InteriorGroup_c` | `0x631764` |
| `CreateNextSubTask` | `CTaskComplexLeaveCarAndWander` | `0x703f6c` |
| `ProcessCommands1200To1299` | `CRunningScript` | `0x51ccd0` |
| `ComputeReviveResponse` | `CEventHandler` | `0x555f34` |
| `AddTaskPhysResponse` | `CPedIntelligence` | `0x6bca40` |
| `CreateNextSubTask` | `CTaskComplexPartner` | `0x74f1b4` |
| `GenerateRoadBlockPedsForCar` | `CRoadBlocks` | `0x4eeaf0` |
| `AddNearbyPedAsRandomPassenger` | `CTrain` | `0x7a2250` |
| `ProcessPed` | `CTaskSimpleCarSetPedOut` | `0x710dc4` |
| `AddPoliceCarOccupants` | `CCarAI` | `0x4a9f24` |
| `PlayerControlZelda` | `CTaskSimplePlayerOnFoot` | `0x75596c` |
| `SetupHousePeds` | `InteriorGroup_c` | `0x631510` |
| `SteerAICarParkParallel` | `CCarCtrl` | `0x4bb268` |
| `TellOccupantsToLeaveCar` | `CCarAI` | `0x4a95dc` |
| `AddToPopulation` | `CPopulation` | `0x6cbe9c` |
| `ProcessPed` | `CTaskSimpleCarSetPedInAsPassenger` | `0x7109e0` |
| `ProcessCommands800To899` | `CRunningScript` | `0x511f20` |
| `ProcessPlayerWeapon` | `CTaskSimplePlayerOnFoot` | `0x75329c` |
| `CreateNextSubTask` | `CTaskComplexLeaveCarAndFlee` | `0x704204` |
| `AddPedAtAttractor` | `CPopulation` | `0x6d0d4c` |
| `Load` | `CPedIntelligence` | `0x6778b0` |
| `SetPedInCarDirect` | `CCarEnterExit` | `0x71b044` |
| `ProcessCommands100To199` | `CRunningScript` | `0x4f4e8c` |
| `SetInitialState` | `CPlayerPed` | `0x6c0d50` |
| `FlushImmediately` | `CPedIntelligence` | `0x6bd2d0` |
| `AddPed` | `CPopulation` | `0x6ceb40` |
| `ComputeScriptCommandResponse` | `CEventHandler` | `0x5574e4` |
| `PlaceCouple` | `CPopulation` | `0x6ce570` |
| `ControlSubTask` | `CTaskComplexKillCriminal` | `0x75bd10` |
| `CPed` | `CPed` | `0x694d1c` |
| `PlaceChatGroup` | `CPedGroupPlacer` | `0x6b32b8` |
| `ProcessCommands0To99` | `CRunningScript` | `0x4f44c8` |
| `UpdateOfficePeds` | `InteriorGroup_c` | `0x631ae0` |
| `ProcessCommands2500To2599` | `CRunningScript` | `0x509fa8` |
| `CreateConvoy` | `CCarCtrl` | `0x4af450` |
| `ProcessPed` | `CTaskSimpleCarSetPedSlowDraggedOut` | `0x71392c` |
| `SendDownSwat` | `CHeli` | `0x794284` |
| `Update` | `CSetPiece` | `0x52cddc` |
| `PlaceFormationGroup` | `CPedGroupPlacer` | `0x6b2d64` |
| `CreateSubTask` | `CTaskComplexScreamInCarThenLeave` | `0x704698` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetTask` | `CTaskManager` | `0x74e084` | `0x324b3c` | No | No |  |

## Reference Graph

**Incoming:** 83 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x69518c` | CPed::CPed | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c0e2c` | CPlayerPed::SetInitialState | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a9684` | CCarAI::TellOccupantsToLeaveCar | CCarAI | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a96ec` | CCarAI::TellOccupantsToLeaveCar | CCarAI | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4aa2a8` | CCarAI::AddPoliceCarOccupants | CCarAI | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4aa394` | CCarAI::AddAmbulanceOccupants | CCarAI | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4aa3c8` | CCarAI::AddAmbulanceOccupants | CCarAI | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4aa3fc` | CCarAI::AddAmbulanceOccupants | CCarAI | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4aa4bc` | CCarAI::AddFiretruckOccupants | CCarAI | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4aa4f0` | CCarAI::AddFiretruckOccupants | CCarAI | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4aa524` | CCarAI::AddFiretruckOccupants | CCarAI | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4af3ec` | CCarCtrl::CreatePoliceChase | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4af828` | CCarCtrl::CreateConvoy | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bb1e0` | CCarCtrl::SteerAICarParkPerpendicular | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bb234` | CCarCtrl::SteerAICarParkPerpendicular | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bb4cc` | CCarCtrl::SteerAICarParkParallel | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bb520` | CCarCtrl::SteerAICarParkParallel | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ef074` | CRoadBlocks::GenerateRoadBlockPedsForCar | CRoadBlocks | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ef0ac` | CRoadBlocks::GenerateRoadBlockPedsForCar | CRoadBlocks | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5575cc` | CEventHandler::ComputeScriptCommandResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ee3d4` | CPlayerInfo::Process | CPlayerInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5eee14` | CPlayerInfo::Process | CPlayerInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ef51c` | CPlayerInfo::Process | CPlayerInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6316fc` | InteriorGroup_c::SetupHousePeds | InteriorGroup_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x631904` | InteriorGroup_c::SetupShopPeds | InteriorGroup_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x631db4` | InteriorGroup_c::UpdateOfficePeds | InteriorGroup_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x677924` | CPedIntelligence::Load | CPedIntelligence | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6779a8` | CPedIntelligence::Load | CPedIntelligence | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b3208` | CPedGroupPlacer::PlaceFormationGroup | CPedGroupPlacer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b3270` | CPedGroupPlacer::PlaceFormationGroup | CPedGroupPlacer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b3914` | CPedGroupPlacer::PlaceChatGroup | CPedGroupPlacer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b397c` | CPedGroupPlacer::PlaceChatGroup | CPedGroupPlacer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b406c` | CPedGroupPlacer::PlaceRandomGroup | CPedGroupPlacer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b409c` | CPedGroupPlacer::PlaceRandomGroup | CPedGroupPlacer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bd56c` | CPedIntelligence::FlushImmediately | CPedIntelligence | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ccc90` | CPopulation::AddToPopulation | CPopulation | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ccd28` | CPopulation::AddToPopulation | CPopulation | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ccf68` | CPopulation::AddToPopulation | CPopulation | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ce77c` | CPopulation::PlaceCouple | CPopulation | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ce7e0` | CPopulation::PlaceCouple | CPopulation | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ce81c` | CPopulation::PlaceCouple | CPopulation | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6cee7c` | CPopulation::AddPed | CPopulation | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ceecc` | CPopulation::AddPed | CPopulation | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d0eb8` | CPopulation::AddPedAtAttractor | CPopulation | UNCONDITIONAL_CALL | Yes | Yes |
| `0x703fd8` | CTaskComplexLeaveCarAndWander::CreateNextSubTask | CTaskComplexLeaveCarAndWander | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70434c` | CTaskComplexLeaveCarAndFlee::CreateNextSubTask | CTaskComplexLeaveCarAndFlee | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7047e8` | CTaskComplexScreamInCarThenLeave::CreateSubTask | CTaskComplexScreamInCarThenLeave | UNCONDITIONAL_CALL | Yes | Yes |
| `0x710d9c` | CTaskSimpleCarSetPedInAsPassenger::ProcessPed | CTaskSimpleCarSetPedInAsPassenger | UNCONDITIONAL_CALL | Yes | Yes |
| `0x710fec` | CTaskSimpleCarSetPedOut::ProcessPed | CTaskSimpleCarSetPedOut | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7115c8` | CTaskSimpleCarSetPedInAsDriver::ProcessPed | CTaskSimpleCarSetPedInAsDriver | UNCONDITIONAL_CALL | Yes | Yes |
| `0x713a90` | CTaskSimpleCarSetPedSlowDraggedOut::ProcessPed | CTaskSimpleCarSetPedSlowDraggedOut | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71b0c4` | CCarEnterExit::SetPedInCarDirect | CCarEnterExit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71b17c` | CCarEnterExit::SetPedInCarDirect | CCarEnterExit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x729ebc` | CTaskComplexGangFollower::CreateNextSubTask | CTaskComplexGangFollower | UNCONDITIONAL_CALL | Yes | Yes |
| `0x753790` | CTaskSimplePlayerOnFoot::ProcessPlayerWeapon | CTaskSimplePlayerOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x753fdc` | CTaskSimplePlayerOnFoot::ProcessPlayerWeapon | CTaskSimplePlayerOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x755d70` | CTaskSimplePlayerOnFoot::PlayerControlZelda | CTaskSimplePlayerOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x755e20` | CTaskSimplePlayerOnFoot::PlayerControlZelda | CTaskSimplePlayerOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x75c358` | CTaskComplexKillCriminal::ControlSubTask | CTaskComplexKillCriminal | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79459c` | CHeli::SendDownSwat | CHeli | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a26ac` | CTrain::AddNearbyPedAsRandomPassenger | CTrain | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4aa318` | CCarAI::AddPoliceCarOccupants | CCarAI | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4aa440` | CCarAI::AddAmbulanceOccupants | CCarAI | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4aa568` | CCarAI::AddFiretruckOccupants | CCarAI | UNCONDITIONAL_CALL | Yes | Yes |
| `0x556058` | CEventHandler::ComputeReviveResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bca4c` | CPedIntelligence::AddTaskPhysResponse | CPedIntelligence | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bca5c` | CPedIntelligence::AddTaskEventResponseTemp | CPedIntelligence | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bca6c` | CPedIntelligence::AddTaskEventResponseNonTemp | CPedIntelligence | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bd5a4` | CPedIntelligence::FlushImmediately | CPedIntelligence | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a2224` | CTrain::RemoveRandomPassenger | CTrain | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51dc80` | CRunningScript::ProcessCommands1200To1299 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51dcfc` | CRunningScript::ProcessCommands1200To1299 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74f6e8` | CTaskComplexPartner::CreateNextSubTask | CTaskComplexPartner | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51f2f4` | CRunningScript::ProcessCommands1300To1399 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52d350` | CSetPiece::Update | CSetPiece | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52d4d0` | CSetPiece::Update | CSetPiece | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52d5e0` | CSetPiece::Update | CSetPiece | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f4e84` | CRunningScript::ProcessCommands0To99 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x523494` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f6154` | CRunningScript::ProcessCommands100To199 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x513108` | CRunningScript::ProcessCommands800To899 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50aa8c` | CRunningScript::ProcessCommands2500To2599 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4aa048` | CCarAI::AddPoliceCarOccupants | CCarAI | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | CTaskManager::SetTask | CTaskManager | DATA | Yes | Yes |

## Class Context: `CTaskManager`

```mermaid
classDiagram
    class CTaskManager {
        CTask *[5] m_tasks
        CTask *[6] m_tasksSecondary
        CPed * m_pPed
        GetSimplestActiveTask()
        FindActiveTaskByType()
        FindTaskByType()
        GetTaskSecondary()
        SetTaskSecondary()
    }
    note "No inheritance relations found"
```

