# Function: `GetPedsGroup`

> **Qualified Name:** `CPedGroups::GetPedsGroup`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31a3b0` |
| **Signature** | `CPedGroup * GetPedsGroup(CPed * pPed)` |
| **Return Type** | `CPedGroup *` |
| **Namespace** | `CPedGroups` |
| **Class** | `CPedGroups` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31a3b0` .. `0x31a3bf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31a3b0
 * Qualified namespace: CPedGroups
 * Class / struct (namespace): CPedGroups
 * Signature: CPedGroup * GetPedsGroup(CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetPedsGroup @ 0x6ae408 | CPedGroups
 * TYPE: CPed * | CPed
 * TYPE: CPedGroup * | CPedGroup
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

CPedGroup * CPedGroups::GetPedsGroup(CPed *pPed)

{
  CPedGroup *pCVar1;
  
  pCVar1 = GetPedsGroup(pPed);
  return pCVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31a3bc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x6ae408, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x31a3bc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pPed | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pPed | CPed * | (register, 0x4000, 8) |
| pCVar1 | CPedGroup * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31a3b0 | — |
| stmt_0 | StmtNode | call | 0x31a3bc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x6ae408, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31a3bc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31a3bc | (register, 0x4000, 8) = (ram, 0x6ae408, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x6ae408, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x31a3bc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31a3b0\n0x31a3bc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31a3b0 | 0x31a3bc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31a3b0\n0x31a3bf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31a3b0 | 0x31a3bf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6ae408, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetPedsGroup["GetPedsGroup"]
    ProcessCommands1100To1199_caller["ProcessCommands1100To1199"]
    ProcessCommands1100To1199_caller --> GetPedsGroup
    ClearExcitingStuffFromArea_caller["ClearExcitingStuffFromArea"]
    ClearExcitingStuffFromArea_caller --> GetPedsGroup
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> GetPedsGroup
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> GetPedsGroup
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> GetPedsGroup
    CleanUpThisPed_caller["CleanUpThisPed"]
    CleanUpThisPed_caller --> GetPedsGroup
    ProcessCommands700To799_caller["ProcessCommands700To799"]
    ProcessCommands700To799_caller --> GetPedsGroup
    ComputeVehicleCollisionResponse_caller["ComputeVehicleCollisionResponse"]
    ComputeVehicleCollisionResponse_caller --> GetPedsGroup
    Process_caller["Process"]
    Process_caller --> GetPedsGroup
    TransitionFinished_caller["TransitionFinished"]
    TransitionFinished_caller --> GetPedsGroup
    GivePedScriptedTask_caller["GivePedScriptedTask"]
    GivePedScriptedTask_caller --> GetPedsGroup
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> GetPedsGroup
    ComputeNearestLivingGroupPed_caller["ComputeNearestLivingGroupPed"]
    ComputeNearestLivingGroupPed_caller --> GetPedsGroup
    ProcessControlAI_caller["ProcessControlAI"]
    ProcessControlAI_caller --> GetPedsGroup
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> GetPedsGroup
    CallOffChaseForAreaSectorListPeds_caller["CallOffChaseForAreaSectorListPeds"]
    CallOffChaseForAreaSectorListPeds_caller --> GetPedsGroup
    FindNextWeaponLockOnTarget_caller["FindNextWeaponLockOnTarget"]
    FindNextWeaponLockOnTarget_caller --> GetPedsGroup
    ProcessCommands1800To1899_caller["ProcessCommands1800To1899"]
    ProcessCommands1800To1899_caller --> GetPedsGroup
    ComputeKnockOffBikeResponse_caller["ComputeKnockOffBikeResponse"]
    ComputeKnockOffBikeResponse_caller --> GetPedsGroup
    AllocateTasks_caller["AllocateTasks"]
    AllocateTasks_caller --> GetPedsGroup
    TestForStealthKill_caller["TestForStealthKill"]
    TestForStealthKill_caller --> GetPedsGroup
    SetCharCoordinates_caller["SetCharCoordinates"]
    SetCharCoordinates_caller --> GetPedsGroup
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> GetPedsGroup
    AddTaskPrimaryMaybeInGroup_caller["AddTaskPrimaryMaybeInGroup"]
    AddTaskPrimaryMaybeInGroup_caller --> GetPedsGroup
    AddNearbyPedAsRandomPassenger_caller["AddNearbyPedAsRandomPassenger"]
    AddNearbyPedAsRandomPassenger_caller --> GetPedsGroup
    AddAcquaintanceEvent_caller["AddAcquaintanceEvent"]
    AddAcquaintanceEvent_caller --> GetPedsGroup
    LookForGangMembers_caller["LookForGangMembers"]
    LookForGangMembers_caller --> GetPedsGroup
    CanJoinLARiot_caller["CanJoinLARiot"]
    CanJoinLARiot_caller --> GetPedsGroup
    ScanForStuff_caller["ScanForStuff"]
    ScanForStuff_caller --> GetPedsGroup
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> GetPedsGroup
    AllocateTasks_caller["AllocateTasks"]
    AllocateTasks_caller --> GetPedsGroup
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> GetPedsGroup
    DoPlaneGenerationAndRemoval_caller["DoPlaneGenerationAndRemoval"]
    DoPlaneGenerationAndRemoval_caller --> GetPedsGroup
    FUN_00705028_caller["FUN_00705028"]
    FUN_00705028_caller --> GetPedsGroup
    InformGroup_caller["InformGroup"]
    InformGroup_caller --> GetPedsGroup
    MakeThisPedJoinOurGroup_caller["MakeThisPedJoinOurGroup"]
    MakeThisPedJoinOurGroup_caller --> GetPedsGroup
    ProcessCommands800To899_caller["ProcessCommands800To899"]
    ProcessCommands800To899_caller --> GetPedsGroup
    ComputePedCollisionWithPedResponse_caller["ComputePedCollisionWithPedResponse"]
    ComputePedCollisionWithPedResponse_caller --> GetPedsGroup
    AffectsPed_caller["AffectsPed"]
    AffectsPed_caller --> GetPedsGroup
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> GetPedsGroup
    ProcessCommands2600To2699_caller["ProcessCommands2600To2699"]
    ProcessCommands2600To2699_caller --> GetPedsGroup
    Compute3rdPersonMouseTarget_caller["Compute3rdPersonMouseTarget"]
    Compute3rdPersonMouseTarget_caller --> GetPedsGroup
    Process_caller["Process"]
    Process_caller --> GetPedsGroup
    AffectsPed_caller["AffectsPed"]
    AffectsPed_caller --> GetPedsGroup
    FlushImmediately_caller["FlushImmediately"]
    FlushImmediately_caller --> GetPedsGroup
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> GetPedsGroup
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> GetPedsGroup
    SetMoveAnim_caller["SetMoveAnim"]
    SetMoveAnim_caller --> GetPedsGroup
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> GetPedsGroup
    ComputeVehiclePotentialPassiveCollisionResponse_caller["ComputeVehiclePotentialPassiveCollisionResponse"]
    ComputeVehiclePotentialPassiveCollisionResponse_caller --> GetPedsGroup
    IsPedInLeaderFiringLine_caller["IsPedInLeaderFiringLine"]
    IsPedInLeaderFiringLine_caller --> GetPedsGroup
    GetCoverPed_caller["GetCoverPed"]
    GetCoverPed_caller --> GetPedsGroup
    CheckForTargetToPutHandsUp_caller["CheckForTargetToPutHandsUp"]
    CheckForTargetToPutHandsUp_caller --> GetPedsGroup
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> GetPedsGroup
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> GetPedsGroup
    CreateNextSubTask_AfterSimpleCarAlign_caller["CreateNextSubTask_AfterSimpleCarAlign"]
    CreateNextSubTask_AfterSimpleCarAlign_caller --> GetPedsGroup
    IsVehicleStealable_caller["IsVehicleStealable"]
    IsVehicleStealable_caller --> GetPedsGroup
    ProcessCommands2200To2299_caller["ProcessCommands2200To2299"]
    ProcessCommands2200To2299_caller --> GetPedsGroup
    GetPedsGroup_callee["GetPedsGroup"]
    GetPedsGroup -->|"call"| GetPedsGroup_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessCommands1100To1199` | `CRunningScript` | `0x51b730` |
| `ClearExcitingStuffFromArea` | `CWorld` | `0x610e34` |
| `ControlSubTask` | `CTaskComplexEnterCarAsPassengerWait` | `0x701af4` |
| `CreateFirstSubTask` | `CTaskComplexEnterCar` | `0x6fdf94` |
| `ControlSubTask` | `CTaskComplexEnterCar` | `0x6ffc18` |
| `CleanUpThisPed` | `CTheScripts` | `0x519fcc` |
| `ProcessCommands700To799` | `CRunningScript` | `0x510a38` |
| `ComputeVehicleCollisionResponse` | `CEventHandler` | `0x551b7c` |
| `Process` | `CPedScriptedTaskRecord` | `0x6c0080` |
| `TransitionFinished` | `CEntryExit` | `0x4ca600` |
| `GivePedScriptedTask` | `CRunningScript` | `0x4f41b0` |
| `ProcessPed` | `CTaskSimpleCarSetPedInAsDriver` | `0x711198` |
| `ComputeNearestLivingGroupPed` | `CTaskComplexKillPedGroupOnFoot` | `0x6ec8f4` |
| `ProcessControlAI` | `CTaskSimpleSwim` | `0x756620` |
| `CreateFirstSubTask` | `CTaskComplexLeaveCar` | `0x7039b0` |
| `CallOffChaseForAreaSectorListPeds` | `CWorld` | `0x611ac8` |
| `FindNextWeaponLockOnTarget` | `CPlayerPed` | `0x6c5aac` |
| `ProcessCommands1800To1899` | `CRunningScript` | `0x4f9f0c` |
| `ComputeKnockOffBikeResponse` | `CEventHandler` | `0x5568b4` |
| `AllocateTasks` | `CTaskAllocatorKillThreatsBasic` | `0x769bd8` |
| `TestForStealthKill` | `CPedIntelligence` | `0x6be214` |
| `SetCharCoordinates` | `CRunningScript` | `0x4f7330` |
| `CreateSubTask` | `CTaskComplexKillPedOnFoot` | `0x6e34b4` |
| `AddTaskPrimaryMaybeInGroup` | `CPedIntelligence` | `0x6bca70` |
| `AddNearbyPedAsRandomPassenger` | `CTrain` | `0x7a2250` |
| `AddAcquaintanceEvent` | `CPedAcquaintanceScanner` | `0x6b88f8` |
| `LookForGangMembers` | `CTaskComplexWanderStandard` | `0x7397dc` |
| `CanJoinLARiot` | `CPedAcquaintanceScanner` | `0x6b840c` |
| `ScanForStuff` | `CTaskComplexGangLeader` | `0x72935c` |
| `ControlSubTask` | `CTaskComplexFollowLeaderInFormation` | `0x763128` |
| `AllocateTasks` | `CTaskAllocatorKillThreatsBasicRandomGroup` | `0x76a38c` |
| `ProcessPed` | `CTaskSimpleCarDrive` | `0x704dd0` |
| `DoPlaneGenerationAndRemoval` | `CPlane` | `0x79c8f4` |
| `FUN_00705028` | `—` | `0x705028` |
| `InformGroup` | `CEventEditableResponse` | `0x5423fc` |
| `MakeThisPedJoinOurGroup` | `CPlayerPed` | `0x6c7e00` |
| `ProcessCommands800To899` | `CRunningScript` | `0x511f20` |
| `ComputePedCollisionWithPedResponse` | `CEventHandler` | `0x552030` |
| `AffectsPed` | `CEventPedCollisionWithPed` | `0x543228` |
| `CreateNextSubTask` | `CTaskComplexEnterCar` | `0x6feaa8` |
| `ProcessCommands2600To2699` | `CRunningScript` | `0x50bd74` |
| `Compute3rdPersonMouseTarget` | `CPlayerPed` | `0x6c6f1c` |
| `Process` | `CInformGroupEvent` | `0x541be8` |
| `AffectsPed` | `CEventVehicleOnFire` | `0x54a424` |
| `FlushImmediately` | `CPedIntelligence` | `0x6bd2d0` |
| `CreateSubTask` | `CTaskComplexEnterCar` | `0x6fe320` |
| `CreateSubTask` | `CTaskComplexKillPedOnFootArmed` | `0x6e618c` |
| `SetMoveAnim` | `CPed` | `0x696cb4` |
| `ControlSubTask` | `CTaskComplexKillPedOnFootArmed` | `0x6e769c` |
| `ComputeVehiclePotentialPassiveCollisionResponse` | `CEventHandler` | `0x555a0c` |
| `IsPedInLeaderFiringLine` | `CTaskComplexKillPedOnFootArmed` | `0x6e74c0` |
| `GetCoverPed` | `CTaskComplexSeekCoverUntilTargetDead` | `0x6ed7a8` |
| `CheckForTargetToPutHandsUp` | `—` | `0x753140` |
| `CreateFirstSubTask` | `CTaskComplexInWater` | `0x6f8da0` |
| `CreateNextSubTask` | `CTaskComplexKillPedOnFootArmed` | `0x6e6818` |
| `CreateNextSubTask_AfterSimpleCarAlign` | `CTaskComplexEnterCar` | `0x6ffee0` |
| `IsVehicleStealable` | `CCarEnterExit` | `0x718e04` |
| `ProcessCommands2200To2299` | `CRunningScript` | `0x504af0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetPedsGroup` | `CPedGroups` | `0x6ae408` | `0x31a3bc` | No | No |  |

## Reference Graph

**Incoming:** 74 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x70559c` | FUN_00705028 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ca7c4` | CEntryExit::TransitionFinished | CEntryExit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ca870` | CEntryExit::TransitionFinished | CEntryExit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f4218` | CRunningScript::GivePedScriptedTask | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f7418` | CRunningScript::SetCharCoordinates | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51a040` | CTheScripts::CleanUpThisPed | CTheScripts | UNCONDITIONAL_CALL | Yes | Yes |
| `0x541c28` | CInformGroupEvent::Process | CInformGroupEvent | UNCONDITIONAL_CALL | Yes | Yes |
| `0x542418` | CEventEditableResponse::InformGroup | CEventEditableResponse | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5432b8` | CEventPedCollisionWithPed::AffectsPed | CEventPedCollisionWithPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54a478` | CEventVehicleOnFire::AffectsPed | CEventVehicleOnFire | UNCONDITIONAL_CALL | Yes | Yes |
| `0x551d30` | CEventHandler::ComputeVehicleCollisionResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5520d4` | CEventHandler::ComputePedCollisionWithPedResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5520f0` | CEventHandler::ComputePedCollisionWithPedResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x556d18` | CEventHandler::ComputeKnockOffBikeResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x555a6c` | CEventHandler::ComputeVehiclePotentialPassiveCollisionResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x610f10` | CWorld::ClearExcitingStuffFromArea | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x610f78` | CWorld::ClearExcitingStuffFromArea | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x611b2c` | CWorld::CallOffChaseForAreaSectorListPeds | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b84b4` | CPedAcquaintanceScanner::CanJoinLARiot | CPedAcquaintanceScanner | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bca94` | CPedIntelligence::AddTaskPrimaryMaybeInGroup | CPedIntelligence | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bd448` | CPedIntelligence::FlushImmediately | CPedIntelligence | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6be390` | CPedIntelligence::TestForStealthKill | CPedIntelligence | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c019c` | CPedScriptedTaskRecord::Process | CPedScriptedTaskRecord | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c8010` | CPlayerPed::MakeThisPedJoinOurGroup | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c5f64` | CPlayerPed::FindNextWeaponLockOnTarget | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c71cc` | CPlayerPed::Compute3rdPersonMouseTarget | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e37ec` | CTaskComplexKillPedOnFoot::CreateSubTask | CTaskComplexKillPedOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e37f8` | CTaskComplexKillPedOnFoot::CreateSubTask | CTaskComplexKillPedOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e62d8` | CTaskComplexKillPedOnFootArmed::CreateSubTask | CTaskComplexKillPedOnFootArmed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e66e8` | CTaskComplexKillPedOnFootArmed::CreateSubTask | CTaskComplexKillPedOnFootArmed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e70c4` | CTaskComplexKillPedOnFootArmed::CreateNextSubTask | CTaskComplexKillPedOnFootArmed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e74dc` | CTaskComplexKillPedOnFootArmed::IsPedInLeaderFiringLine | CTaskComplexKillPedOnFootArmed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e7a94` | CTaskComplexKillPedOnFootArmed::ControlSubTask | CTaskComplexKillPedOnFootArmed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e7b94` | CTaskComplexKillPedOnFootArmed::ControlSubTask | CTaskComplexKillPedOnFootArmed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ec938` | CTaskComplexKillPedGroupOnFoot::ComputeNearestLivingGroupPed | CTaskComplexKillPedGroupOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ed7c8` | CTaskComplexSeekCoverUntilTargetDead::GetCoverPed | CTaskComplexSeekCoverUntilTargetDead | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f8e04` | CTaskComplexInWater::CreateFirstSubTask | CTaskComplexInWater | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fe014` | CTaskComplexEnterCar::CreateFirstSubTask | CTaskComplexEnterCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fe4c8` | CTaskComplexEnterCar::CreateSubTask | CTaskComplexEnterCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ffca4` | CTaskComplexEnterCar::ControlSubTask | CTaskComplexEnterCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ffe78` | CTaskComplexEnterCar::ControlSubTask | CTaskComplexEnterCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70009c` | CTaskComplexEnterCar::CreateNextSubTask_AfterSimpleCarAlign | CTaskComplexEnterCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x700288` | CTaskComplexEnterCar::CreateNextSubTask_AfterSimpleCarAlign | CTaskComplexEnterCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7003ac` | CTaskComplexEnterCar::CreateNextSubTask_AfterSimpleCarAlign | CTaskComplexEnterCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70074c` | CTaskComplexEnterCar::CreateNextSubTask_AfterSimpleCarAlign | CTaskComplexEnterCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x701cd8` | CTaskComplexEnterCarAsPassengerWait::ControlSubTask | CTaskComplexEnterCarAsPassengerWait | UNCONDITIONAL_CALL | Yes | Yes |
| `0x703a18` | CTaskComplexLeaveCar::CreateFirstSubTask | CTaskComplexLeaveCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x704e74` | CTaskSimpleCarDrive::ProcessPed | CTaskSimpleCarDrive | UNCONDITIONAL_CALL | Yes | Yes |
| `0x711340` | CTaskSimpleCarSetPedInAsDriver::ProcessPed | CTaskSimpleCarSetPedInAsDriver | UNCONDITIONAL_CALL | Yes | Yes |
| `0x718ebc` | CCarEnterExit::IsVehicleStealable | CCarEnterExit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7295b4` | CTaskComplexGangLeader::ScanForStuff | CTaskComplexGangLeader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x739808` | CTaskComplexWanderStandard::LookForGangMembers | CTaskComplexWanderStandard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7398c4` | CTaskComplexWanderStandard::LookForGangMembers | CTaskComplexWanderStandard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x753208` | CheckForTargetToPutHandsUp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7567c0` | CTaskSimpleSwim::ProcessControlAI | CTaskSimpleSwim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7567cc` | CTaskSimpleSwim::ProcessControlAI | CTaskSimpleSwim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7634a8` | CTaskComplexFollowLeaderInFormation::ControlSubTask | CTaskComplexFollowLeaderInFormation | UNCONDITIONAL_CALL | Yes | Yes |
| `0x769c38` | CTaskAllocatorKillThreatsBasic::AllocateTasks | CTaskAllocatorKillThreatsBasic | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76a3ec` | CTaskAllocatorKillThreatsBasicRandomGroup::AllocateTasks | CTaskAllocatorKillThreatsBasicRandomGroup | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79d128` | CPlane::DoPlaneGenerationAndRemoval | CPlane | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a2444` | CTrain::AddNearbyPedAsRandomPassenger | CTrain | UNCONDITIONAL_CALL | Yes | Yes |
| `0x511240` | CRunningScript::ProcessCommands700To799 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fae34` | CRunningScript::ProcessCommands1800To1899 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ff368` | CTaskComplexEnterCar::CreateNextSubTask | CTaskComplexEnterCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ff97c` | CTaskComplexEnterCar::CreateNextSubTask | CTaskComplexEnterCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x696f74` | CPed::SetMoveAnim | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x696f88` | CPed::SetMoveAnim | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x513d80` | CRunningScript::ProcessCommands800To899 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51c8a0` | CRunningScript::ProcessCommands1100To1199 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b8a10` | CPedAcquaintanceScanner::AddAcquaintanceEvent | CPedAcquaintanceScanner | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52a450` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x504ea0` | CRunningScript::ProcessCommands2200To2299 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x505ad0` | CRunningScript::ProcessCommands2200To2299 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50c4b4` | CRunningScript::ProcessCommands2600To2699 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93e000` | — | CPedGroups::GetPedsGroup | CPedGroups | DATA | Yes | Yes |

## Class Context: `CPedGroups`

```mermaid
classDiagram
    class CPedGroups {
        undefined ?
        RemoveAllFollowersFromGroup()
        GetPedsGroup()
        Process()
        CleanUpForShutDown()
        RemoveGroup()
    }
    note "No inheritance relations found"
```

