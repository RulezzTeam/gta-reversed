# Function: `CTaskComplexSequence`

> **Qualified Name:** `CTaskComplexSequence::CTaskComplexSequence`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32ed90` |
| **Signature** | `void CTaskComplexSequence(CTaskComplexSequence * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexSequence` |
| **Class** | `CTaskComplexSequence` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32ed90` .. `0x32ed9f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32ed90
 * Qualified namespace: CTaskComplexSequence
 * Class / struct (namespace): CTaskComplexSequence
 * Signature: void CTaskComplexSequence(CTaskComplexSequence * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskComplexSequence @ 0x6f4d4c | CTaskComplexSequence
 * TYPE: CTaskComplexSequence * | CTaskComplexSequence
 */

void __thiscall CTaskComplexSequence::CTaskComplexSequence(CTaskComplexSequence *this)

{
  CTaskComplexSequence(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32ed9c` | **CALL** | `` | `(ram, 0x6f4d4c, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32ed9c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | CTaskComplexSequence * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32ed90 | — |
| stmt_0 | StmtNode | call | 0x32ed9c | 0 |
| expr_1 | ExprNode | None (ram, 0x6f4d4c, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32ed9c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32ed9c | (ram, 0x6f4d4c, 8)((register, 0x4000, 8)) |  | (ram, 0x6f4d4c, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32ed9c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32ed90\n0x32ed9c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32ed90 | 0x32ed9c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32ed90\n0x32ed9f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32ed90 | 0x32ed9f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexSequence * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6f4d4c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskComplexSequence["CTaskComplexSequence"]
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> CTaskComplexSequence
    GetPartnerSequence_caller["GetPartnerSequence"]
    GetPartnerSequence_caller --> CTaskComplexSequence
    ComputeResponseLeaderExitedCar_caller["ComputeResponseLeaderExitedCar"]
    ComputeResponseLeaderExitedCar_caller --> CTaskComplexSequence
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> CTaskComplexSequence
    AllocateTasks_caller["AllocateTasks"]
    AllocateTasks_caller --> CTaskComplexSequence
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> CTaskComplexSequence
    ProcessCommands1900To1999_caller["ProcessCommands1900To1999"]
    ProcessCommands1900To1999_caller --> CTaskComplexSequence
    GetPartnerSequence_caller["GetPartnerSequence"]
    GetPartnerSequence_caller --> CTaskComplexSequence
    ComputeVehicleOnFireResponse_caller["ComputeVehicleOnFireResponse"]
    ComputeVehicleOnFireResponse_caller --> CTaskComplexSequence
    CleanUpThisPed_caller["CleanUpThisPed"]
    CleanUpThisPed_caller --> CTaskComplexSequence
    GetPartnerSequence_caller["GetPartnerSequence"]
    GetPartnerSequence_caller --> CTaskComplexSequence
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> CTaskComplexSequence
    GetPartnerSequence_caller["GetPartnerSequence"]
    GetPartnerSequence_caller --> CTaskComplexSequence
    ProcessCommands2000To2099_caller["ProcessCommands2000To2099"]
    ProcessCommands2000To2099_caller --> CTaskComplexSequence
    ComputeKnockOffBikeResponse_caller["ComputeKnockOffBikeResponse"]
    ComputeKnockOffBikeResponse_caller --> CTaskComplexSequence
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> CTaskComplexSequence
    AllocateTasks_caller["AllocateTasks"]
    AllocateTasks_caller --> CTaskComplexSequence
    AllocateDefaultTasks_caller["AllocateDefaultTasks"]
    AllocateDefaultTasks_caller --> CTaskComplexSequence
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> CTaskComplexSequence
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> CTaskComplexSequence
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> CTaskComplexSequence
    UpdateCarAI_caller["UpdateCarAI"]
    UpdateCarAI_caller --> CTaskComplexSequence
    AddNearbyPedAsRandomPassenger_caller["AddNearbyPedAsRandomPassenger"]
    AddNearbyPedAsRandomPassenger_caller --> CTaskComplexSequence
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> CTaskComplexSequence
    AllocateTasks_caller["AllocateTasks"]
    AllocateTasks_caller --> CTaskComplexSequence
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> CTaskComplexSequence
    ComputeResponseLeaderEnteredCar_caller["ComputeResponseLeaderEnteredCar"]
    ComputeResponseLeaderEnteredCar_caller --> CTaskComplexSequence
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> CTaskComplexSequence
    AllocateTasks_caller["AllocateTasks"]
    AllocateTasks_caller --> CTaskComplexSequence
    AllocateTasks_caller["AllocateTasks"]
    AllocateTasks_caller --> CTaskComplexSequence
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> CTaskComplexSequence
    FUN_00705028_caller["FUN_00705028"]
    FUN_00705028_caller --> CTaskComplexSequence
    Update_caller["Update"]
    Update_caller --> CTaskComplexSequence
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> CTaskComplexSequence
    ComputeDraggedOutCarResponse_caller["ComputeDraggedOutCarResponse"]
    ComputeDraggedOutCarResponse_caller --> CTaskComplexSequence
    ComputeResponseNewGangMember_caller["ComputeResponseNewGangMember"]
    ComputeResponseNewGangMember_caller --> CTaskComplexSequence
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> CTaskComplexSequence
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> CTaskComplexSequence
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> CTaskComplexSequence
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> CTaskComplexSequence
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> CTaskComplexSequence
    BroadcastDeparture_caller["BroadcastDeparture"]
    BroadcastDeparture_caller --> CTaskComplexSequence
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> CTaskComplexSequence
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> CTaskComplexSequence
    ComputePedThreatResponse_caller["ComputePedThreatResponse"]
    ComputePedThreatResponse_caller --> CTaskComplexSequence
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> CTaskComplexSequence
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> CTaskComplexSequence
    AllocateDefaultTasks_caller["AllocateDefaultTasks"]
    AllocateDefaultTasks_caller --> CTaskComplexSequence
    SendDownSwat_caller["SendDownSwat"]
    SendDownSwat_caller --> CTaskComplexSequence
    ComputeVehiclePotentialCollisionResponse_caller["ComputeVehiclePotentialCollisionResponse"]
    ComputeVehiclePotentialCollisionResponse_caller --> CTaskComplexSequence
    CTaskComplexSequence_callee["CTaskComplexSequence"]
    CTaskComplexSequence -->|"call"| CTaskComplexSequence_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateSubTask` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface>` | `0x690448` |
| `GetPartnerSequence` | `CTaskComplexPartnerChat` | `0x7507c8` |
| `ComputeResponseLeaderExitedCar` | `CGroupEventHandler` | `0x6af554` |
| `CreateSubTask` | `CTaskComplexPlayHandSignalAnim` | `0x6d89f4` |
| `AllocateTasks` | `CTaskAllocatorPlayerCommandAttack` | `0x7697e0` |
| `CreateSubTask` | `CTaskComplexSeekEntity<CEntitySeekPosCalculator>` | `0x68df1c` |
| `ProcessCommands1900To1999` | `CRunningScript` | `0x4fc33c` |
| `GetPartnerSequence` | `CTaskComplexPartnerDeal` | `0x74fe18` |
| `ComputeVehicleOnFireResponse` | `CEventHandler` | `0x5588b4` |
| `CleanUpThisPed` | `CTheScripts` | `0x519fcc` |
| `GetPartnerSequence` | `CTaskComplexPartnerGreet` | `0x750120` |
| `CreateSubTask` | `CTaskComplexKillPedOnFootMelee` | `0x6e5168` |
| `GetPartnerSequence` | `CTaskComplexPartnerShove` | `0x7510d0` |
| `ProcessCommands2000To2099` | `CRunningScript` | `0x4ffdfc` |
| `ComputeKnockOffBikeResponse` | `CEventHandler` | `0x5568b4` |
| `CreateSubTask` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorRadiusAngleOffset>` | `0x52c9d4` |
| `AllocateTasks` | `CTaskAllocatorKillThreatsBasic` | `0x769bd8` |
| `AllocateDefaultTasks` | `CPedGroupDefaultTaskAllocatorChat` | `0x6ac108` |
| `CreateFirstSubTask` | `CTaskComplexGoToAttractor` | `0x73b274` |
| `CreateSubTask` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard>` | `0x4fed20` |
| `CreateNextSubTask` | `CTaskComplexFleePoint` | `0x7255cc` |
| `UpdateCarAI` | `CCarAI` | `0x4a6dd0` |
| `AddNearbyPedAsRandomPassenger` | `CTrain` | `0x7a2250` |
| `ControlSubTask` | `CTaskComplexFleePoint` | `0x7258e8` |
| `AllocateTasks` | `CTaskAllocatorKillThreatsBasicRandomGroup` | `0x76a38c` |
| `CreateSubTask` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos>` | `0x693ca8` |
| `ComputeResponseLeaderEnteredCar` | `CGroupEventHandler` | `0x6aed1c` |
| `ControlSubTask` | `CTaskComplexKillPedOnFootStealth` | `0x6e4790` |
| `AllocateTasks` | `CTaskAllocatorKillThreatsDriveby` | `0x76a8c8` |
| `AllocateTasks` | `CTaskAllocatorKillOnFoot` | `0x768dec` |
| `CreateSubTask` | `CTaskComplexEnterCarAsPassengerWait` | `0x70177c` |
| `FUN_00705028` | `—` | `0x705028` |
| `Update` | `CPedToPlayerConversations` | `0x4c6c88` |
| `CreateSubTask` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorDriving>` | `0x6929d8` |
| `ComputeDraggedOutCarResponse` | `CEventHandler` | `0x553e4c` |
| `ComputeResponseNewGangMember` | `CGroupEventHandler` | `0x6b056c` |
| `CreateNextSubTask` | `CTaskInteriorUseInfo` | `0x741b3c` |
| `CreateSubTask` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId>` | `0x691708` |
| `CreateSubTask` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset>` | `0x68f194` |
| `CreateSubTask` | `CTaskComplexFleePoint` | `0x725368` |
| `ControlSubTask` | `CTaskComplexKillPedOnFootMelee` | `0x6e5554` |
| `BroadcastDeparture` | `CPedAttractor` | `0x6a0480` |
| `ControlSubTask` | `CTaskComplexSeekCoverUntilTargetDead` | `0x6eda54` |
| `CreateFirstSubTask` | `CTaskComplexSeekCoverUntilTargetDead` | `0x6ed600` |
| `ComputePedThreatResponse` | `CEventHandler` | `0x55781c` |
| `CreateNextSubTask` | `CTaskComplexWander` | `0x736fc4` |
| `CreateSubTask` | `CTaskComplexSmartFleePoint` | `0x72627c` |
| `AllocateDefaultTasks` | `CPedGroupDefaultTaskAllocatorSitInLeaderCar` | `0x6ac62c` |
| `SendDownSwat` | `CHeli` | `0x794284` |
| `ComputeVehiclePotentialCollisionResponse` | `CEventHandler` | `0x555220` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskComplexSequence` | `CTaskComplexSequence` | `0x6f4d4c` | `0x32ed9c` | No | No |  |

## Reference Graph

**Incoming:** 68 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4feee4` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard>::CreateSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52cb9c` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorRadiusAngleOffset>::CreateSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorRadiusAngleOffset> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68e0b8` | CTaskComplexSeekEntity<CEntitySeekPosCalculator>::CreateSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculator> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68f35c` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset>::CreateSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x690610` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface>::CreateSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6918d0` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId>::CreateSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x692ba0` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorDriving>::CreateSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorDriving> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x693e70` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos>::CreateSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70573c` | FUN_00705028 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51a0d8` | CTheScripts::CleanUpThisPed | CTheScripts | UNCONDITIONAL_CALL | Yes | Yes |
| `0x553fa0` | CEventHandler::ComputeDraggedOutCarResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x554068` | CEventHandler::ComputeDraggedOutCarResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x554294` | CEventHandler::ComputeDraggedOutCarResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55437c` | CEventHandler::ComputeDraggedOutCarResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x556d74` | CEventHandler::ComputeKnockOffBikeResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x555830` | CEventHandler::ComputeVehiclePotentialCollisionResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a0558` | CPedAttractor::BroadcastDeparture | CPedAttractor | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ac1fc` | CPedGroupDefaultTaskAllocatorChat::AllocateDefaultTasks | CPedGroupDefaultTaskAllocatorChat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ac208` | CPedGroupDefaultTaskAllocatorChat::AllocateDefaultTasks | CPedGroupDefaultTaskAllocatorChat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ac214` | CPedGroupDefaultTaskAllocatorChat::AllocateDefaultTasks | CPedGroupDefaultTaskAllocatorChat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ac220` | CPedGroupDefaultTaskAllocatorChat::AllocateDefaultTasks | CPedGroupDefaultTaskAllocatorChat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ac22c` | CPedGroupDefaultTaskAllocatorChat::AllocateDefaultTasks | CPedGroupDefaultTaskAllocatorChat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ac238` | CPedGroupDefaultTaskAllocatorChat::AllocateDefaultTasks | CPedGroupDefaultTaskAllocatorChat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ac244` | CPedGroupDefaultTaskAllocatorChat::AllocateDefaultTasks | CPedGroupDefaultTaskAllocatorChat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ac250` | CPedGroupDefaultTaskAllocatorChat::AllocateDefaultTasks | CPedGroupDefaultTaskAllocatorChat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ac670` | CPedGroupDefaultTaskAllocatorSitInLeaderCar::AllocateDefaultTasks | CPedGroupDefaultTaskAllocatorSitInLeaderCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ac748` | CPedGroupDefaultTaskAllocatorSitInLeaderCar::AllocateDefaultTasks | CPedGroupDefaultTaskAllocatorSitInLeaderCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6af0a0` | CGroupEventHandler::ComputeResponseLeaderEnteredCar | CGroupEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6af200` | CGroupEventHandler::ComputeResponseLeaderEnteredCar | CGroupEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6af424` | CGroupEventHandler::ComputeResponseLeaderEnteredCar | CGroupEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6af718` | CGroupEventHandler::ComputeResponseLeaderExitedCar | CGroupEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6af764` | CGroupEventHandler::ComputeResponseLeaderExitedCar | CGroupEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b05f0` | CGroupEventHandler::ComputeResponseNewGangMember | CGroupEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d8a4c` | CTaskComplexPlayHandSignalAnim::CreateSubTask | CTaskComplexPlayHandSignalAnim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e4abc` | CTaskComplexKillPedOnFootStealth::ControlSubTask | CTaskComplexKillPedOnFootStealth | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e51bc` | CTaskComplexKillPedOnFootMelee::CreateSubTask | CTaskComplexKillPedOnFootMelee | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e5724` | CTaskComplexKillPedOnFootMelee::ControlSubTask | CTaskComplexKillPedOnFootMelee | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ed688` | CTaskComplexSeekCoverUntilTargetDead::CreateFirstSubTask | CTaskComplexSeekCoverUntilTargetDead | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6edb84` | CTaskComplexSeekCoverUntilTargetDead::ControlSubTask | CTaskComplexSeekCoverUntilTargetDead | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70191c` | CTaskComplexEnterCarAsPassengerWait::CreateSubTask | CTaskComplexEnterCarAsPassengerWait | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72541c` | CTaskComplexFleePoint::CreateSubTask | CTaskComplexFleePoint | UNCONDITIONAL_CALL | Yes | Yes |
| `0x725748` | CTaskComplexFleePoint::CreateNextSubTask | CTaskComplexFleePoint | UNCONDITIONAL_CALL | Yes | Yes |
| `0x725ad4` | CTaskComplexFleePoint::ControlSubTask | CTaskComplexFleePoint | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7262c0` | CTaskComplexSmartFleePoint::CreateSubTask | CTaskComplexSmartFleePoint | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7370ec` | CTaskComplexWander::CreateNextSubTask | CTaskComplexWander | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73b2c0` | CTaskComplexGoToAttractor::CreateFirstSubTask | CTaskComplexGoToAttractor | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74fe38` | CTaskComplexPartnerDeal::GetPartnerSequence | CTaskComplexPartnerDeal | UNCONDITIONAL_CALL | Yes | Yes |
| `0x75014c` | CTaskComplexPartnerGreet::GetPartnerSequence | CTaskComplexPartnerGreet | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7507fc` | CTaskComplexPartnerChat::GetPartnerSequence | CTaskComplexPartnerChat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7510f0` | CTaskComplexPartnerShove::GetPartnerSequence | CTaskComplexPartnerShove | UNCONDITIONAL_CALL | Yes | Yes |
| `0x768fa0` | CTaskAllocatorKillOnFoot::AllocateTasks | CTaskAllocatorKillOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x769164` | CTaskAllocatorKillOnFoot::AllocateTasks | CTaskAllocatorKillOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7698bc` | CTaskAllocatorPlayerCommandAttack::AllocateTasks | CTaskAllocatorPlayerCommandAttack | UNCONDITIONAL_CALL | Yes | Yes |
| `0x769d74` | CTaskAllocatorKillThreatsBasic::AllocateTasks | CTaskAllocatorKillThreatsBasic | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76a5d0` | CTaskAllocatorKillThreatsBasicRandomGroup::AllocateTasks | CTaskAllocatorKillThreatsBasicRandomGroup | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76ab08` | CTaskAllocatorKillThreatsDriveby::AllocateTasks | CTaskAllocatorKillThreatsDriveby | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7944e4` | CHeli::SendDownSwat | CHeli | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a2654` | CTrain::AddNearbyPedAsRandomPassenger | CTrain | UNCONDITIONAL_CALL | Yes | Yes |
| `0x557e88` | CEventHandler::ComputePedThreatResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c794c` | CPedToPlayerConversations::Update | CPedToPlayerConversations | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c7af8` | CPedToPlayerConversations::Update | CPedToPlayerConversations | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fd588` | CRunningScript::ProcessCommands1900To1999 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x523654` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a860c` | CCarAI::UpdateCarAI | CCarAI | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5589d4` | CEventHandler::ComputeVehicleOnFireResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x558a6c` | CEventHandler::ComputeVehicleOnFireResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x500bf8` | CRunningScript::ProcessCommands2000To2099 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x741e90` | CTaskInteriorUseInfo::CreateNextSubTask | CTaskInteriorUseInfo | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x948000` | — | CTaskComplexSequence::CTaskComplexSequence | CTaskComplexSequence | DATA | Yes | Yes |

## Class Context: `CTaskComplexSequence`

```mermaid
classDiagram
    class CTaskComplexSequence {
        CTaskComplex super_CTaskComplex
        int m_iProgress
        CTask *[8] m_tasks
        int m_iRepeatMode
        int m_iRepeatProgress
        AddTask()
        ~CTaskComplexSequence()
        CTaskComplexSequence()
        Contains()
        Flush()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x935108`
