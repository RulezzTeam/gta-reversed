# Function: `SetPedDecisionMakerType`

> **Qualified Name:** `CPedIntelligence::SetPedDecisionMakerType`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32f0c0` |
| **Signature** | `void SetPedDecisionMakerType(CPedIntelligence * this, int iType)` |
| **Return Type** | `void` |
| **Namespace** | `CPedIntelligence` |
| **Class** | `CPedIntelligence` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32f0c0` .. `0x32f0cf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32f0c0
 * Qualified namespace: CPedIntelligence
 * Class / struct (namespace): CPedIntelligence
 * Signature: void SetPedDecisionMakerType(CPedIntelligence * this, int iType)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetPedDecisionMakerType @ 0x6ba338 | CPedIntelligence
 * TYPE: CPedIntelligence * | CPedIntelligence
 * TYPE: int | int
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall CPedIntelligence::SetPedDecisionMakerType(CPedIntelligence *this,int iType)

{
  SetPedDecisionMakerType(this,iType);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32f0cc` | **CALL** | `` | `(ram, 0x6ba338, 8), (register, 0x4000, 8), (register, 0x4008, 4)` | Direct function call |
| 1 | `0x32f0cc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| iType | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPedIntelligence * | 1 |
| iType | int | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32f0c0 | — |
| stmt_0 | StmtNode | call | 0x32f0cc | 0 |
| expr_1 | ExprNode | None (ram, 0x6ba338, 8), (register, 0x4000, 8), (register, 0x4008, 4) | — | — |
| stmt_2 | StmtNode | return | 0x32f0cc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32f0cc | (ram, 0x6ba338, 8)((register, 0x4000, 8), (register, 0x4008, 4)) |  | (ram, 0x6ba338, 8), (register, 0x4000, 8), (register, 0x4008, 4) | inferred |
| 1 | 0x32f0cc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32f0c0\n0x32f0cc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32f0c0 | 0x32f0cc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32f0c0\n0x32f0cf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32f0c0 | 0x32f0cf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPedIntelligence * |
| parameter | iType | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6ba338, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetPedDecisionMakerType["SetPedDecisionMakerType"]
    SetupHousePeds_caller["SetupHousePeds"]
    SetupHousePeds_caller --> SetPedDecisionMakerType
    PopulateInterior_caller["PopulateInterior"]
    PopulateInterior_caller --> SetPedDecisionMakerType
    SetupShopPeds_caller["SetupShopPeds"]
    SetupShopPeds_caller --> SetPedDecisionMakerType
    AddFollower_caller["AddFollower"]
    AddFollower_caller --> SetPedDecisionMakerType
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> SetPedDecisionMakerType
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> SetPedDecisionMakerType
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> SetPedDecisionMakerType
    AddMember_caller["AddMember"]
    AddMember_caller --> SetPedDecisionMakerType
    ProcessCommands1900To1999_caller["ProcessCommands1900To1999"]
    ProcessCommands1900To1999_caller --> SetPedDecisionMakerType
    SetPedDefaultDecisionMaker_caller["SetPedDefaultDecisionMaker"]
    SetPedDefaultDecisionMaker_caller --> SetPedDecisionMakerType
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> SetPedDecisionMakerType
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> SetPedDecisionMakerType
    From_caller["From"]
    From_caller --> SetPedDecisionMakerType
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> SetPedDecisionMakerType
    UpdateOfficePeds_caller["UpdateOfficePeds"]
    UpdateOfficePeds_caller --> SetPedDecisionMakerType
    SetModelIndex_caller["SetModelIndex"]
    SetModelIndex_caller --> SetPedDecisionMakerType
    AppointNewLeader_caller["AppointNewLeader"]
    AppointNewLeader_caller --> SetPedDecisionMakerType
    AddPedAtAttractor_caller["AddPedAtAttractor"]
    AddPedAtAttractor_caller --> SetPedDecisionMakerType
    SetLeader_caller["SetLeader"]
    SetLeader_caller --> SetPedDecisionMakerType
    CreateMissionTrain_caller["CreateMissionTrain"]
    CreateMissionTrain_caller --> SetPedDecisionMakerType
    SetCharCreatedBy_caller["SetCharCreatedBy"]
    SetCharCreatedBy_caller --> SetPedDecisionMakerType
    ProcessControl_caller["ProcessControl"]
    ProcessControl_caller --> SetPedDecisionMakerType
    CreateAttackWave_caller["CreateAttackWave"]
    CreateAttackWave_caller --> SetPedDecisionMakerType
    SetPedDecisionMakerType_callee["SetPedDecisionMakerType"]
    SetPedDecisionMakerType -->|"call"| SetPedDecisionMakerType_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetupHousePeds` | `InteriorGroup_c` | `0x631510` |
| `PopulateInterior` | `CPopulation` | `0x6d0a70` |
| `SetupShopPeds` | `InteriorGroup_c` | `0x631764` |
| `AddFollower` | `CPedGroupMembership` | `0x6ab6a8` |
| `CreateFirstSubTask` | `CTaskComplexCopInCar` | `0x75cd50` |
| `ProcessPed` | `CTaskSimpleSetCharDecisionMaker` | `0x6f8f10` |
| `CreateFirstSubTask` | `CTaskComplexKillCriminal` | `0x75ac90` |
| `AddMember` | `CPedGroupMembership` | `0x6ab2fc` |
| `ProcessCommands1900To1999` | `CRunningScript` | `0x4fc33c` |
| `SetPedDefaultDecisionMaker` | `CPed` | `0x695954` |
| `ControlSubTask` | `CTaskComplexCopInCar` | `0x75d36c` |
| `CreateSubTask` | `CTaskComplexCopInCar` | `0x75cdb0` |
| `From` | `CPedGroupMembership` | `0x6aad28` |
| `CreateNextSubTask` | `CTaskComplexCopInCar` | `0x75d068` |
| `UpdateOfficePeds` | `InteriorGroup_c` | `0x631ae0` |
| `SetModelIndex` | `CPed` | `0x695998` |
| `AppointNewLeader` | `CPedGroupMembership` | `0x6abba4` |
| `AddPedAtAttractor` | `CPopulation` | `0x6d0d4c` |
| `SetLeader` | `CPedGroupMembership` | `0x6ab3b8` |
| `CreateMissionTrain` | `CTrain` | `0x7a2fa8` |
| `SetCharCreatedBy` | `CPed` | `0x6958ac` |
| `ProcessControl` | `CCopPed` | `0x694464` |
| `CreateAttackWave` | `CGangWars` | `0x4d212c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetPedDecisionMakerType` | `CPedIntelligence` | `0x6ba338` | `0x32f0cc` | No | No |  |

## Reference Graph

**Incoming:** 35 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4d2ca8` | CGangWars::CreateAttackWave | CGangWars | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6316cc` | InteriorGroup_c::SetupHousePeds | InteriorGroup_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6318b4` | InteriorGroup_c::SetupShopPeds | InteriorGroup_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x631d84` | InteriorGroup_c::UpdateOfficePeds | InteriorGroup_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69449c` | CCopPed::ProcessControl | CCopPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6958fc` | CPed::SetCharCreatedBy | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x695a3c` | CPed::SetModelIndex | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6aad70` | CPedGroupMembership::From | CPedGroupMembership | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6aada0` | CPedGroupMembership::From | CPedGroupMembership | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6aadd0` | CPedGroupMembership::From | CPedGroupMembership | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6aae00` | CPedGroupMembership::From | CPedGroupMembership | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6aae30` | CPedGroupMembership::From | CPedGroupMembership | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6aae60` | CPedGroupMembership::From | CPedGroupMembership | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6aae90` | CPedGroupMembership::From | CPedGroupMembership | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6aaec0` | CPedGroupMembership::From | CPedGroupMembership | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ab500` | CPedGroupMembership::SetLeader | CPedGroupMembership | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ab7c8` | CPedGroupMembership::AddFollower | CPedGroupMembership | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d0e98` | CPopulation::AddPedAtAttractor | CPopulation | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d0c40` | CPopulation::PopulateInterior | CPopulation | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f8f24` | CTaskSimpleSetCharDecisionMaker::ProcessPed | CTaskSimpleSetCharDecisionMaker | UNCONDITIONAL_CALL | Yes | Yes |
| `0x75ade0` | CTaskComplexKillCriminal::CreateFirstSubTask | CTaskComplexKillCriminal | UNCONDITIONAL_CALL | Yes | Yes |
| `0x75cd6c` | CTaskComplexCopInCar::CreateFirstSubTask | CTaskComplexCopInCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x75d62c` | CTaskComplexCopInCar::ControlSubTask | CTaskComplexCopInCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a3370` | CTrain::CreateMissionTrain | CTrain | UNCONDITIONAL_CALL | Yes | Yes |
| `0x695968` | CPed::SetPedDefaultDecisionMaker | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x695984` | CPed::SetPedDefaultDecisionMaker | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x695994` | CPed::SetPedDefaultDecisionMaker | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ab348` | CPedGroupMembership::AddMember | CPedGroupMembership | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6abc7c` | CPedGroupMembership::AppointNewLeader | CPedGroupMembership | UNCONDITIONAL_CALL | Yes | Yes |
| `0x75cdfc` | CTaskComplexCopInCar::CreateSubTask | CTaskComplexCopInCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x75ce9c` | CTaskComplexCopInCar::CreateSubTask | CTaskComplexCopInCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x75cec0` | CTaskComplexCopInCar::CreateSubTask | CTaskComplexCopInCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fd178` | CRunningScript::ProcessCommands1900To1999 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x75d244` | CTaskComplexCopInCar::CreateNextSubTask | CTaskComplexCopInCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5231f8` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x948000` | — | CPedIntelligence::SetPedDecisionMakerType | CPedIntelligence | DATA | Yes | Yes |

## Class Context: `CPedIntelligence`

```mermaid
classDiagram
    class CPedIntelligence {
        CPed * m_pPed
        CTaskManager m_taskManager
        CEventHandler m_eventHandler
        CEventGroup m_eventGroup
        int m_iDecisionMakerType
        GetUsingParachute()
        TestForStealthKill()
        GetEffectInUse()
        IsInSeeingRange()
        SetSeeingRange()
    }
    note "No inheritance relations found"
```

