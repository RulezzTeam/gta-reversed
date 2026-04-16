# Function: `GetLeader`

> **Qualified Name:** `CPedGroupMembership::GetLeader`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31a9c0` |
| **Signature** | `CPed * GetLeader(CPedGroupMembership * this)` |
| **Return Type** | `CPed *` |
| **Namespace** | `CPedGroupMembership` |
| **Class** | `CPedGroupMembership` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31a9c0` .. `0x31a9cf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31a9c0
 * Qualified namespace: CPedGroupMembership
 * Class / struct (namespace): CPedGroupMembership
 * Signature: CPed * GetLeader(CPedGroupMembership * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetLeader @ 0x6ab860 | CPedGroupMembership
 * TYPE: CPed * | CPed
 * TYPE: CPedGroupMembership * | CPedGroupMembership
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

CPed * __thiscall CPedGroupMembership::GetLeader(CPedGroupMembership *this)

{
  CPed *pCVar1;
  
  pCVar1 = GetLeader(this);
  return pCVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31a9cc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x6ab860, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x31a9cc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPedGroupMembership * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pCVar1 | CPed * | (register, 0x4000, 8) |
| this | CPedGroupMembership * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31a9c0 | — |
| stmt_0 | StmtNode | call | 0x31a9cc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x6ab860, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31a9cc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31a9cc | (register, 0x4000, 8) = (ram, 0x6ab860, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x6ab860, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x31a9cc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31a9c0\n0x31a9cc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31a9c0 | 0x31a9cc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31a9c0\n0x31a9cf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31a9c0 | 0x31a9cf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPedGroupMembership * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6ab860, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetLeader["GetLeader"]
    AffectsPedGroup_caller["AffectsPedGroup"]
    AffectsPedGroup_caller --> GetLeader
    AllocateTasks_caller["AllocateTasks"]
    AllocateTasks_caller --> GetLeader
    AffectsPedGroup_caller["AffectsPedGroup"]
    AffectsPedGroup_caller --> GetLeader
    AllocateTasks_caller["AllocateTasks"]
    AllocateTasks_caller --> GetLeader
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> GetLeader
    ComputePedCollisionWithPedResponse_caller["ComputePedCollisionWithPedResponse"]
    ComputePedCollisionWithPedResponse_caller --> GetLeader
    Load_caller["Load"]
    Load_caller --> GetLeader
    AffectsPedGroup_caller["AffectsPedGroup"]
    AffectsPedGroup_caller --> GetLeader
    AffectsPedGroup_caller["AffectsPedGroup"]
    AffectsPedGroup_caller --> GetLeader
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> GetLeader
    ProcessCommands1500To1599_caller["ProcessCommands1500To1599"]
    ProcessCommands1500To1599_caller --> GetLeader
    AffectsPedGroup_caller["AffectsPedGroup"]
    AffectsPedGroup_caller --> GetLeader
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> GetLeader
    ComputeNearestLivingGroupPed_caller["ComputeNearestLivingGroupPed"]
    ComputeNearestLivingGroupPed_caller --> GetLeader
    ProcessControlAI_caller["ProcessControlAI"]
    ProcessControlAI_caller --> GetLeader
    SetMoveAnim_caller["SetMoveAnim"]
    SetMoveAnim_caller --> GetLeader
    CallOffChaseForAreaSectorListPeds_caller["CallOffChaseForAreaSectorListPeds"]
    CallOffChaseForAreaSectorListPeds_caller --> GetLeader
    AffectsPedGroup_caller["AffectsPedGroup"]
    AffectsPedGroup_caller --> GetLeader
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> GetLeader
    ProcessCommands2000To2099_caller["ProcessCommands2000To2099"]
    ProcessCommands2000To2099_caller --> GetLeader
    ComputeKnockOffBikeResponse_caller["ComputeKnockOffBikeResponse"]
    ComputeKnockOffBikeResponse_caller --> GetLeader
    GetTargetPed_caller["GetTargetPed"]
    GetTargetPed_caller --> GetLeader
    IsPedInLeaderFiringLine_caller["IsPedInLeaderFiringLine"]
    IsPedInLeaderFiringLine_caller --> GetLeader
    AllocateTasks_caller["AllocateTasks"]
    AllocateTasks_caller --> GetLeader
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> GetLeader
    ComputeClosestPeds_caller["ComputeClosestPeds"]
    ComputeClosestPeds_caller --> GetLeader
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> GetLeader
    Save_caller["Save"]
    Save_caller --> GetLeader
    CanJoinLARiot_caller["CanJoinLARiot"]
    CanJoinLARiot_caller --> GetLeader
    AllocateTasks_caller["AllocateTasks"]
    AllocateTasks_caller --> GetLeader
    ComputeResponseTaskType_caller["ComputeResponseTaskType"]
    ComputeResponseTaskType_caller --> GetLeader
    AllocateTasks_caller["AllocateTasks"]
    AllocateTasks_caller --> GetLeader
    GetLeader_callee["GetLeader"]
    GetLeader -->|"call"| GetLeader_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AffectsPedGroup` | `CEventLeaderEntryExit` | `0x54bd24` |
| `AllocateTasks` | `CTaskAllocatorKillOnFoot` | `0x768dec` |
| `AffectsPedGroup` | `CEventLeaderExitedCarAsDriver` | `0x54a1d0` |
| `AllocateTasks` | `CTaskAllocatorPlayerCommandAttack` | `0x7697e0` |
| `ControlSubTask` | `CTaskComplexEnterCarAsPassengerWait` | `0x701af4` |
| `ComputePedCollisionWithPedResponse` | `CEventHandler` | `0x552030` |
| `Load` | `CPedGroups` | `0x67c0f0` |
| `AffectsPedGroup` | `CEventPlayerCommandToGroup` | `0x54bda8` |
| `AffectsPedGroup` | `CEventAcquaintancePed` | `0x548224` |
| `CreateNextSubTask` | `CTaskComplexGangFollower` | `0x729e04` |
| `ProcessCommands1500To1599` | `CRunningScript` | `0x521678` |
| `AffectsPedGroup` | `CEventDraggedOutCar` | `0x543b24` |
| `CreateSubTask` | `CTaskComplexFollowLeaderInFormation` | `0x762d90` |
| `ComputeNearestLivingGroupPed` | `CTaskComplexKillPedGroupOnFoot` | `0x6ec8f4` |
| `ProcessControlAI` | `CTaskSimpleSwim` | `0x756620` |
| `SetMoveAnim` | `CPed` | `0x696cb4` |
| `CallOffChaseForAreaSectorListPeds` | `CWorld` | `0x611ac8` |
| `AffectsPedGroup` | `CEventDanger` | `0x54c1fc` |
| `ControlSubTask` | `CTaskComplexStareAtPed` | `0x72db5c` |
| `ProcessCommands2000To2099` | `CRunningScript` | `0x4ffdfc` |
| `ComputeKnockOffBikeResponse` | `CEventHandler` | `0x5568b4` |
| `GetTargetPed` | `CTaskComplexSeekCoverUntilTargetDead` | `0x6ed8a4` |
| `IsPedInLeaderFiringLine` | `CTaskComplexKillPedOnFootArmed` | `0x6e74c0` |
| `AllocateTasks` | `CTaskAllocatorKillThreatsBasic` | `0x769bd8` |
| `CreateSubTask` | `CTaskComplexKillPedOnFoot` | `0x6e34b4` |
| `ComputeClosestPeds` | `CTaskAllocatorKillThreatsBasic` | `0x769e94` |
| `CreateFirstSubTask` | `CTaskComplexInWater` | `0x6f8da0` |
| `Save` | `CPedGroups` | `0x67b104` |
| `CanJoinLARiot` | `CPedAcquaintanceScanner` | `0x6b840c` |
| `AllocateTasks` | `CTaskAllocatorKillThreatsBasicRandomGroup` | `0x76a38c` |
| `ComputeResponseTaskType` | `CEventEditableResponse` | `0x541fec` |
| `AllocateTasks` | `CTaskAllocatorKillThreatsDriveby` | `0x76a8c8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetLeader` | `CPedGroupMembership` | `0x6ab860` | `0x31a9cc` | No | No |  |

## Reference Graph

**Incoming:** 52 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x542038` | CEventEditableResponse::ComputeResponseTaskType | CEventEditableResponse | UNCONDITIONAL_CALL | Yes | Yes |
| `0x542100` | CEventEditableResponse::ComputeResponseTaskType | CEventEditableResponse | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54210c` | CEventEditableResponse::ComputeResponseTaskType | CEventEditableResponse | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54211c` | CEventEditableResponse::ComputeResponseTaskType | CEventEditableResponse | UNCONDITIONAL_CALL | Yes | Yes |
| `0x543b34` | CEventDraggedOutCar::AffectsPedGroup | CEventDraggedOutCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5482cc` | CEventAcquaintancePed::AffectsPedGroup | CEventAcquaintancePed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5482d8` | CEventAcquaintancePed::AffectsPedGroup | CEventAcquaintancePed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54a214` | CEventLeaderExitedCarAsDriver::AffectsPedGroup | CEventLeaderExitedCarAsDriver | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54bd40` | CEventLeaderEntryExit::AffectsPedGroup | CEventLeaderEntryExit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54bdbc` | CEventPlayerCommandToGroup::AffectsPedGroup | CEventPlayerCommandToGroup | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54c244` | CEventDanger::AffectsPedGroup | CEventDanger | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5520e4` | CEventHandler::ComputePedCollisionWithPedResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x552100` | CEventHandler::ComputePedCollisionWithPedResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x556d44` | CEventHandler::ComputeKnockOffBikeResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x611b38` | CWorld::CallOffChaseForAreaSectorListPeds | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67b320` | CPedGroups::Save | CPedGroups | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67c250` | CPedGroups::Load | CPedGroups | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b84c4` | CPedAcquaintanceScanner::CanJoinLARiot | CPedAcquaintanceScanner | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b84d0` | CPedAcquaintanceScanner::CanJoinLARiot | CPedAcquaintanceScanner | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b84e4` | CPedAcquaintanceScanner::CanJoinLARiot | CPedAcquaintanceScanner | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e3800` | CTaskComplexKillPedOnFoot::CreateSubTask | CTaskComplexKillPedOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e74e8` | CTaskComplexKillPedOnFootArmed::IsPedInLeaderFiringLine | CTaskComplexKillPedOnFootArmed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ec944` | CTaskComplexKillPedGroupOnFoot::ComputeNearestLivingGroupPed | CTaskComplexKillPedGroupOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ed8d4` | CTaskComplexSeekCoverUntilTargetDead::GetTargetPed | CTaskComplexSeekCoverUntilTargetDead | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f8e14` | CTaskComplexInWater::CreateFirstSubTask | CTaskComplexInWater | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f8e20` | CTaskComplexInWater::CreateFirstSubTask | CTaskComplexInWater | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f8e3c` | CTaskComplexInWater::CreateFirstSubTask | CTaskComplexInWater | UNCONDITIONAL_CALL | Yes | Yes |
| `0x701ce4` | CTaskComplexEnterCarAsPassengerWait::ControlSubTask | CTaskComplexEnterCarAsPassengerWait | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72a038` | CTaskComplexGangFollower::CreateNextSubTask | CTaskComplexGangFollower | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72dd4c` | CTaskComplexStareAtPed::ControlSubTask | CTaskComplexStareAtPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72dd70` | CTaskComplexStareAtPed::ControlSubTask | CTaskComplexStareAtPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7567d4` | CTaskSimpleSwim::ProcessControlAI | CTaskSimpleSwim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x762fc4` | CTaskComplexFollowLeaderInFormation::CreateSubTask | CTaskComplexFollowLeaderInFormation | UNCONDITIONAL_CALL | Yes | Yes |
| `0x768e5c` | CTaskAllocatorKillOnFoot::AllocateTasks | CTaskAllocatorKillOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x768e6c` | CTaskAllocatorKillOnFoot::AllocateTasks | CTaskAllocatorKillOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76984c` | CTaskAllocatorPlayerCommandAttack::AllocateTasks | CTaskAllocatorPlayerCommandAttack | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76985c` | CTaskAllocatorPlayerCommandAttack::AllocateTasks | CTaskAllocatorPlayerCommandAttack | UNCONDITIONAL_CALL | Yes | Yes |
| `0x769cfc` | CTaskAllocatorKillThreatsBasic::AllocateTasks | CTaskAllocatorKillThreatsBasic | UNCONDITIONAL_CALL | Yes | Yes |
| `0x769e54` | CTaskAllocatorKillThreatsBasic::AllocateTasks | CTaskAllocatorKillThreatsBasic | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76a14c` | CTaskAllocatorKillThreatsBasic::ComputeClosestPeds | CTaskAllocatorKillThreatsBasic | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76a52c` | CTaskAllocatorKillThreatsBasicRandomGroup::AllocateTasks | CTaskAllocatorKillThreatsBasicRandomGroup | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76a700` | CTaskAllocatorKillThreatsBasicRandomGroup::AllocateTasks | CTaskAllocatorKillThreatsBasicRandomGroup | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76aa80` | CTaskAllocatorKillThreatsDriveby::AllocateTasks | CTaskAllocatorKillThreatsDriveby | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76ac5c` | CTaskAllocatorKillThreatsDriveby::AllocateTasks | CTaskAllocatorKillThreatsDriveby | UNCONDITIONAL_CALL | Yes | Yes |
| `0x522e80` | CRunningScript::ProcessCommands1500To1599 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x522e8c` | CRunningScript::ProcessCommands1500To1599 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x522ebc` | CRunningScript::ProcessCommands1500To1599 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5227c0` | CRunningScript::ProcessCommands1500To1599 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5227cc` | CRunningScript::ProcessCommands1500To1599 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x696f7c` | CPed::SetMoveAnim | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x696f90` | CPed::SetMoveAnim | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x500758` | CRunningScript::ProcessCommands2000To2099 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93e000` | — | CPedGroupMembership::GetLeader | CPedGroupMembership | DATA | Yes | Yes |

## Class Context: `CPedGroupMembership`

```mermaid
classDiagram
    class CPedGroupMembership {
        CPedGroup * m_pPedGroup
        CPed *[8] m_pMembers
        float m_fMaxSeparation
        GetLeader()
        RemoveNFollowers()
        IsMember()
        SetLeader()
        RemoveMember()
    }
    note "No inheritance relations found"
```

