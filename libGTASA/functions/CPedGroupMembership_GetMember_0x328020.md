# Function: `GetMember`

> **Qualified Name:** `CPedGroupMembership::GetMember`

| Property | Value |
| -------- | ----- |
| **Address** | `0x328020` |
| **Signature** | `CPed * GetMember(CPedGroupMembership * this, int i)` |
| **Return Type** | `CPed *` |
| **Namespace** | `CPedGroupMembership` |
| **Class** | `CPedGroupMembership` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x328020` .. `0x32802f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x328020
 * Qualified namespace: CPedGroupMembership
 * Class / struct (namespace): CPedGroupMembership
 * Signature: CPed * GetMember(CPedGroupMembership * this, int i)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetMember @ 0x6ab910 | CPedGroupMembership
 * TYPE: CPed * | CPed
 * TYPE: CPedGroupMembership * | CPedGroupMembership
 * TYPE: int | int
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

CPed * __thiscall CPedGroupMembership::GetMember(CPedGroupMembership *this,int i)

{
  CPed *pCVar1;
  
  pCVar1 = GetMember(this,i);
  return pCVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32802c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x6ab910, 8), (register, 0x4000, 8), (register, 0x4008, 4)` | Direct function call |
| 1 | `0x32802c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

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
| i | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPedGroupMembership * | 1 |
| i | int | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pCVar1 | CPed * | (register, 0x4000, 8) |
| this | CPedGroupMembership * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x328020 | — |
| stmt_0 | StmtNode | call | 0x32802c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x6ab910, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x32802c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32802c | (register, 0x4000, 8) = (ram, 0x6ab910, 8)((register, 0x4000, 8), (register, 0x4008, 4)) | (register, 0x4000, 8) | (ram, 0x6ab910, 8), (register, 0x4000, 8), (register, 0x4008, 4) | inferred |
| 1 | 0x32802c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x328020\n0x32802c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x328020 | 0x32802c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x328020\n0x32802f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x328020 | 0x32802f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPedGroupMembership * |
| parameter | i | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6ab910, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetMember["GetMember"]
    AffectsPedGroup_caller["AffectsPedGroup"]
    AffectsPedGroup_caller --> GetMember
    BuildListFromGroup_NoLeader_caller["BuildListFromGroup_NoLeader"]
    BuildListFromGroup_NoLeader_caller --> GetMember
    AffectsPedGroup_caller["AffectsPedGroup"]
    AffectsPedGroup_caller --> GetMember
    WarpGangWithPlayer_caller["WarpGangWithPlayer"]
    WarpGangWithPlayer_caller --> GetMember
    AffectsPedGroup_caller["AffectsPedGroup"]
    AffectsPedGroup_caller --> GetMember
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> GetMember
    ProcessGroupBehaviour_caller["ProcessGroupBehaviour"]
    ProcessGroupBehaviour_caller --> GetMember
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> GetMember
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> GetMember
    AffectsPedGroup_caller["AffectsPedGroup"]
    AffectsPedGroup_caller --> GetMember
    ComputeNearestLivingGroupPed_caller["ComputeNearestLivingGroupPed"]
    ComputeNearestLivingGroupPed_caller --> GetMember
    ProcessCommands2300To2399_caller["ProcessCommands2300To2399"]
    ProcessCommands2300To2399_caller --> GetMember
    ProcessControl_caller["ProcessControl"]
    ProcessControl_caller --> GetMember
    MakePlayerGroupDisappear_caller["MakePlayerGroupDisappear"]
    MakePlayerGroupDisappear_caller --> GetMember
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> GetMember
    AffectsPedGroup_caller["AffectsPedGroup"]
    AffectsPedGroup_caller --> GetMember
    MakePlayerGroupReappear_caller["MakePlayerGroupReappear"]
    MakePlayerGroupReappear_caller --> GetMember
    GetTargetPed_caller["GetTargetPed"]
    GetTargetPed_caller --> GetMember
    GetCoverPed_caller["GetCoverPed"]
    GetCoverPed_caller --> GetMember
    AllocateTasks_caller["AllocateTasks"]
    AllocateTasks_caller --> GetMember
    BuildListFromGroup_NotInCar_NoLeader_caller["BuildListFromGroup_NotInCar_NoLeader"]
    BuildListFromGroup_NotInCar_NoLeader_caller --> GetMember
    ComputeClosestPeds_caller["ComputeClosestPeds"]
    ComputeClosestPeds_caller --> GetMember
    Save_caller["Save"]
    Save_caller --> GetMember
    ScanForStuff_caller["ScanForStuff"]
    ScanForStuff_caller --> GetMember
    AllocateTasks_caller["AllocateTasks"]
    AllocateTasks_caller --> GetMember
    ComputeResponseTaskType_caller["ComputeResponseTaskType"]
    ComputeResponseTaskType_caller --> GetMember
    GetCurrentCJMood_caller["GetCurrentCJMood"]
    GetCurrentCJMood_caller --> GetMember
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> GetMember
    TargetIsArmed_caller["TargetIsArmed"]
    TargetIsArmed_caller --> GetMember
    AllocateTasks_caller["AllocateTasks"]
    AllocateTasks_caller --> GetMember
    GetMember_callee["GetMember"]
    GetMember -->|"call"| GetMember_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AffectsPedGroup` | `CEventLeaderExitedCarAsDriver` | `0x54a1d0` |
| `BuildListFromGroup_NoLeader` | `CPedList` | `0x7672fc` |
| `AffectsPedGroup` | `CEventPlayerCommandToGroup` | `0x54bda8` |
| `WarpGangWithPlayer` | `CEntryExit` | `0x4cc900` |
| `AffectsPedGroup` | `CEventLeaderEnteredCarAsDriver` | `0x549fe8` |
| `CreateNextSubTask` | `CTaskComplexGangFollower` | `0x729e04` |
| `ProcessGroupBehaviour` | `CPlayerPed` | `0x6c3c70` |
| `CreateNextSubTask` | `CTaskComplexGangLeader` | `0x7286f8` |
| `CreateSubTask` | `CTaskComplexFollowLeaderInFormation` | `0x762d90` |
| `AffectsPedGroup` | `CEventDamage` | `0x544f60` |
| `ComputeNearestLivingGroupPed` | `CTaskComplexKillPedGroupOnFoot` | `0x6ec8f4` |
| `ProcessCommands2300To2399` | `CRunningScript` | `0x5065f0` |
| `ProcessControl` | `CPlayerPed` | `0x6c2088` |
| `MakePlayerGroupDisappear` | `CPlayerPed` | `0x6c8524` |
| `ControlSubTask` | `CTaskComplexGangLeader` | `0x7288bc` |
| `AffectsPedGroup` | `CEventPlayerCommandToGroupAttack` | `0x54bed4` |
| `MakePlayerGroupReappear` | `CPlayerPed` | `0x6c85d4` |
| `GetTargetPed` | `CTaskComplexSeekCoverUntilTargetDead` | `0x6ed8a4` |
| `GetCoverPed` | `CTaskComplexSeekCoverUntilTargetDead` | `0x6ed7a8` |
| `AllocateTasks` | `CTaskAllocatorKillThreatsBasic` | `0x769bd8` |
| `BuildListFromGroup_NotInCar_NoLeader` | `CPedList` | `0x7674bc` |
| `ComputeClosestPeds` | `CTaskAllocatorKillThreatsBasic` | `0x769e94` |
| `Save` | `CPedGroups` | `0x67b104` |
| `ScanForStuff` | `CTaskComplexGangLeader` | `0x72935c` |
| `AllocateTasks` | `CTaskAllocatorKillThreatsBasicRandomGroup` | `0x76a38c` |
| `ComputeResponseTaskType` | `CEventEditableResponse` | `0x541fec` |
| `GetCurrentCJMood` | `CAEPedSpeechAudioEntity` | `0x5780d4` |
| `ControlSubTask` | `CTaskComplexGangFollower` | `0x72a4c8` |
| `TargetIsArmed` | `CTaskAllocatorAttack` | `0x769378` |
| `AllocateTasks` | `CTaskAllocatorKillThreatsDriveby` | `0x76a8c8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetMember` | `CPedGroupMembership` | `0x6ab910` | `0x32802c` | No | No |  |

## Reference Graph

**Incoming:** 103 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4cc994` | CEntryExit::WarpGangWithPlayer | CEntryExit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54205c` | CEventEditableResponse::ComputeResponseTaskType | CEventEditableResponse | UNCONDITIONAL_CALL | Yes | Yes |
| `0x544ffc` | CEventDamage::AffectsPedGroup | CEventDamage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54a014` | CEventLeaderEnteredCarAsDriver::AffectsPedGroup | CEventLeaderEnteredCarAsDriver | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54a050` | CEventLeaderEnteredCarAsDriver::AffectsPedGroup | CEventLeaderEnteredCarAsDriver | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54a08c` | CEventLeaderEnteredCarAsDriver::AffectsPedGroup | CEventLeaderEnteredCarAsDriver | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54a0c8` | CEventLeaderEnteredCarAsDriver::AffectsPedGroup | CEventLeaderEnteredCarAsDriver | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54a104` | CEventLeaderEnteredCarAsDriver::AffectsPedGroup | CEventLeaderEnteredCarAsDriver | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54a140` | CEventLeaderEnteredCarAsDriver::AffectsPedGroup | CEventLeaderEnteredCarAsDriver | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54a17c` | CEventLeaderEnteredCarAsDriver::AffectsPedGroup | CEventLeaderEnteredCarAsDriver | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54a1f4` | CEventLeaderExitedCarAsDriver::AffectsPedGroup | CEventLeaderExitedCarAsDriver | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54bddc` | CEventPlayerCommandToGroup::AffectsPedGroup | CEventPlayerCommandToGroup | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54bdfc` | CEventPlayerCommandToGroup::AffectsPedGroup | CEventPlayerCommandToGroup | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54be1c` | CEventPlayerCommandToGroup::AffectsPedGroup | CEventPlayerCommandToGroup | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54be3c` | CEventPlayerCommandToGroup::AffectsPedGroup | CEventPlayerCommandToGroup | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54be5c` | CEventPlayerCommandToGroup::AffectsPedGroup | CEventPlayerCommandToGroup | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54be7c` | CEventPlayerCommandToGroup::AffectsPedGroup | CEventPlayerCommandToGroup | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54be9c` | CEventPlayerCommandToGroup::AffectsPedGroup | CEventPlayerCommandToGroup | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54bef8` | CEventPlayerCommandToGroupAttack::AffectsPedGroup | CEventPlayerCommandToGroupAttack | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54bf10` | CEventPlayerCommandToGroupAttack::AffectsPedGroup | CEventPlayerCommandToGroupAttack | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54bf28` | CEventPlayerCommandToGroupAttack::AffectsPedGroup | CEventPlayerCommandToGroupAttack | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54bf40` | CEventPlayerCommandToGroupAttack::AffectsPedGroup | CEventPlayerCommandToGroupAttack | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54bf58` | CEventPlayerCommandToGroupAttack::AffectsPedGroup | CEventPlayerCommandToGroupAttack | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54bf70` | CEventPlayerCommandToGroupAttack::AffectsPedGroup | CEventPlayerCommandToGroupAttack | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54bf88` | CEventPlayerCommandToGroupAttack::AffectsPedGroup | CEventPlayerCommandToGroupAttack | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5781c0` | CAEPedSpeechAudioEntity::GetCurrentCJMood | CAEPedSpeechAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67b3b4` | CPedGroups::Save | CPedGroups | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c2fa8` | CPlayerPed::ProcessControl | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c3d24` | CPlayerPed::ProcessGroupBehaviour | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c8570` | CPlayerPed::MakePlayerGroupDisappear | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c8620` | CPlayerPed::MakePlayerGroupReappear | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ec9c0` | CTaskComplexKillPedGroupOnFoot::ComputeNearestLivingGroupPed | CTaskComplexKillPedGroupOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ed7f0` | CTaskComplexSeekCoverUntilTargetDead::GetCoverPed | CTaskComplexSeekCoverUntilTargetDead | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ed900` | CTaskComplexSeekCoverUntilTargetDead::GetTargetPed | CTaskComplexSeekCoverUntilTargetDead | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ed92c` | CTaskComplexSeekCoverUntilTargetDead::GetTargetPed | CTaskComplexSeekCoverUntilTargetDead | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ed958` | CTaskComplexSeekCoverUntilTargetDead::GetTargetPed | CTaskComplexSeekCoverUntilTargetDead | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ed984` | CTaskComplexSeekCoverUntilTargetDead::GetTargetPed | CTaskComplexSeekCoverUntilTargetDead | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ed9b0` | CTaskComplexSeekCoverUntilTargetDead::GetTargetPed | CTaskComplexSeekCoverUntilTargetDead | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ed9dc` | CTaskComplexSeekCoverUntilTargetDead::GetTargetPed | CTaskComplexSeekCoverUntilTargetDead | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6eda08` | CTaskComplexSeekCoverUntilTargetDead::GetTargetPed | CTaskComplexSeekCoverUntilTargetDead | UNCONDITIONAL_CALL | Yes | Yes |
| `0x728784` | CTaskComplexGangLeader::CreateNextSubTask | CTaskComplexGangLeader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x728c38` | CTaskComplexGangLeader::ControlSubTask | CTaskComplexGangLeader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x729718` | CTaskComplexGangLeader::ScanForStuff | CTaskComplexGangLeader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72a020` | CTaskComplexGangFollower::CreateNextSubTask | CTaskComplexGangFollower | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72a9fc` | CTaskComplexGangFollower::ControlSubTask | CTaskComplexGangFollower | UNCONDITIONAL_CALL | Yes | Yes |
| `0x762fac` | CTaskComplexFollowLeaderInFormation::CreateSubTask | CTaskComplexFollowLeaderInFormation | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76731c` | CPedList::BuildListFromGroup_NoLeader | CPedList | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76732c` | CPedList::BuildListFromGroup_NoLeader | CPedList | UNCONDITIONAL_CALL | Yes | Yes |
| `0x767350` | CPedList::BuildListFromGroup_NoLeader | CPedList | UNCONDITIONAL_CALL | Yes | Yes |
| `0x767360` | CPedList::BuildListFromGroup_NoLeader | CPedList | UNCONDITIONAL_CALL | Yes | Yes |
| `0x767384` | CPedList::BuildListFromGroup_NoLeader | CPedList | UNCONDITIONAL_CALL | Yes | Yes |
| `0x767394` | CPedList::BuildListFromGroup_NoLeader | CPedList | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7673b8` | CPedList::BuildListFromGroup_NoLeader | CPedList | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7673c8` | CPedList::BuildListFromGroup_NoLeader | CPedList | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7673ec` | CPedList::BuildListFromGroup_NoLeader | CPedList | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7673fc` | CPedList::BuildListFromGroup_NoLeader | CPedList | UNCONDITIONAL_CALL | Yes | Yes |
| `0x767420` | CPedList::BuildListFromGroup_NoLeader | CPedList | UNCONDITIONAL_CALL | Yes | Yes |
| `0x767430` | CPedList::BuildListFromGroup_NoLeader | CPedList | UNCONDITIONAL_CALL | Yes | Yes |
| `0x767454` | CPedList::BuildListFromGroup_NoLeader | CPedList | UNCONDITIONAL_CALL | Yes | Yes |
| `0x767464` | CPedList::BuildListFromGroup_NoLeader | CPedList | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7674e4` | CPedList::BuildListFromGroup_NotInCar_NoLeader | CPedList | UNCONDITIONAL_CALL | Yes | Yes |
| `0x767500` | CPedList::BuildListFromGroup_NotInCar_NoLeader | CPedList | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7693ac` | CTaskAllocatorAttack::TargetIsArmed | CTaskAllocatorAttack | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7693bc` | CTaskAllocatorAttack::TargetIsArmed | CTaskAllocatorAttack | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7693dc` | CTaskAllocatorAttack::TargetIsArmed | CTaskAllocatorAttack | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7693f0` | CTaskAllocatorAttack::TargetIsArmed | CTaskAllocatorAttack | UNCONDITIONAL_CALL | Yes | Yes |
| `0x769410` | CTaskAllocatorAttack::TargetIsArmed | CTaskAllocatorAttack | UNCONDITIONAL_CALL | Yes | Yes |
| `0x769420` | CTaskAllocatorAttack::TargetIsArmed | CTaskAllocatorAttack | UNCONDITIONAL_CALL | Yes | Yes |
| `0x769440` | CTaskAllocatorAttack::TargetIsArmed | CTaskAllocatorAttack | UNCONDITIONAL_CALL | Yes | Yes |
| `0x769450` | CTaskAllocatorAttack::TargetIsArmed | CTaskAllocatorAttack | UNCONDITIONAL_CALL | Yes | Yes |
| `0x769470` | CTaskAllocatorAttack::TargetIsArmed | CTaskAllocatorAttack | UNCONDITIONAL_CALL | Yes | Yes |
| `0x769480` | CTaskAllocatorAttack::TargetIsArmed | CTaskAllocatorAttack | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7694a0` | CTaskAllocatorAttack::TargetIsArmed | CTaskAllocatorAttack | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7694b0` | CTaskAllocatorAttack::TargetIsArmed | CTaskAllocatorAttack | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7694d0` | CTaskAllocatorAttack::TargetIsArmed | CTaskAllocatorAttack | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7694e0` | CTaskAllocatorAttack::TargetIsArmed | CTaskAllocatorAttack | UNCONDITIONAL_CALL | Yes | Yes |
| `0x769500` | CTaskAllocatorAttack::TargetIsArmed | CTaskAllocatorAttack | UNCONDITIONAL_CALL | Yes | Yes |
| `0x769510` | CTaskAllocatorAttack::TargetIsArmed | CTaskAllocatorAttack | UNCONDITIONAL_CALL | Yes | Yes |
| `0x769c88` | CTaskAllocatorKillThreatsBasic::AllocateTasks | CTaskAllocatorKillThreatsBasic | UNCONDITIONAL_CALL | Yes | Yes |
| `0x769d58` | CTaskAllocatorKillThreatsBasic::AllocateTasks | CTaskAllocatorKillThreatsBasic | UNCONDITIONAL_CALL | Yes | Yes |
| `0x769f0c` | CTaskAllocatorKillThreatsBasic::ComputeClosestPeds | CTaskAllocatorKillThreatsBasic | UNCONDITIONAL_CALL | Yes | Yes |
| `0x769f40` | CTaskAllocatorKillThreatsBasic::ComputeClosestPeds | CTaskAllocatorKillThreatsBasic | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76a130` | CTaskAllocatorKillThreatsBasic::ComputeClosestPeds | CTaskAllocatorKillThreatsBasic | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76a16c` | CTaskAllocatorKillThreatsBasic::ComputeClosestPeds | CTaskAllocatorKillThreatsBasic | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76a18c` | CTaskAllocatorKillThreatsBasic::ComputeClosestPeds | CTaskAllocatorKillThreatsBasic | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76a1ac` | CTaskAllocatorKillThreatsBasic::ComputeClosestPeds | CTaskAllocatorKillThreatsBasic | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76a1cc` | CTaskAllocatorKillThreatsBasic::ComputeClosestPeds | CTaskAllocatorKillThreatsBasic | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76a1ec` | CTaskAllocatorKillThreatsBasic::ComputeClosestPeds | CTaskAllocatorKillThreatsBasic | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76a20c` | CTaskAllocatorKillThreatsBasic::ComputeClosestPeds | CTaskAllocatorKillThreatsBasic | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76a22c` | CTaskAllocatorKillThreatsBasic::ComputeClosestPeds | CTaskAllocatorKillThreatsBasic | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76a250` | CTaskAllocatorKillThreatsBasic::ComputeClosestPeds | CTaskAllocatorKillThreatsBasic | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76a274` | CTaskAllocatorKillThreatsBasic::ComputeClosestPeds | CTaskAllocatorKillThreatsBasic | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76a298` | CTaskAllocatorKillThreatsBasic::ComputeClosestPeds | CTaskAllocatorKillThreatsBasic | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76a2bc` | CTaskAllocatorKillThreatsBasic::ComputeClosestPeds | CTaskAllocatorKillThreatsBasic | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76a2e0` | CTaskAllocatorKillThreatsBasic::ComputeClosestPeds | CTaskAllocatorKillThreatsBasic | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76a304` | CTaskAllocatorKillThreatsBasic::ComputeClosestPeds | CTaskAllocatorKillThreatsBasic | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76a328` | CTaskAllocatorKillThreatsBasic::ComputeClosestPeds | CTaskAllocatorKillThreatsBasic | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76a34c` | CTaskAllocatorKillThreatsBasic::ComputeClosestPeds | CTaskAllocatorKillThreatsBasic | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76a43c` | CTaskAllocatorKillThreatsBasicRandomGroup::AllocateTasks | CTaskAllocatorKillThreatsBasicRandomGroup | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76a588` | CTaskAllocatorKillThreatsBasicRandomGroup::AllocateTasks | CTaskAllocatorKillThreatsBasicRandomGroup | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76a990` | CTaskAllocatorKillThreatsDriveby::AllocateTasks | CTaskAllocatorKillThreatsDriveby | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76aae4` | CTaskAllocatorKillThreatsDriveby::AllocateTasks | CTaskAllocatorKillThreatsDriveby | UNCONDITIONAL_CALL | Yes | Yes |
| `0x506ff4` | CRunningScript::ProcessCommands2300To2399 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x945000` | — | CPedGroupMembership::GetMember | CPedGroupMembership | DATA | Yes | Yes |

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

