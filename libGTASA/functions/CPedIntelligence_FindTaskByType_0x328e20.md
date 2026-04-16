# Function: `FindTaskByType`

> **Qualified Name:** `CPedIntelligence::FindTaskByType`

| Property | Value |
| -------- | ----- |
| **Address** | `0x328e20` |
| **Signature** | `CTask * FindTaskByType(CPedIntelligence * this, int iType)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CPedIntelligence` |
| **Class** | `CPedIntelligence` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x328e20` .. `0x328e2f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x328e20
 * Qualified namespace: CPedIntelligence
 * Class / struct (namespace): CPedIntelligence
 * Signature: CTask * FindTaskByType(CPedIntelligence * this, int iType)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindTaskByType @ 0x6bc444 | CPedIntelligence
 * TYPE: CTask * | CTask
 * TYPE: CPedIntelligence * | CPedIntelligence
 * TYPE: int | int
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

CTask * __thiscall CPedIntelligence::FindTaskByType(CPedIntelligence *this,int iType)

{
  CTask *pCVar1;
  
  pCVar1 = FindTaskByType(this,iType);
  return pCVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x328e2c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x6bc444, 8), (register, 0x4000, 8), (register, 0x4008, 4)` | Direct function call |
| 1 | `0x328e2c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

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
| iType | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPedIntelligence * | 1 |
| iType | int | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pCVar1 | CTask * | (register, 0x4000, 8) |
| this | CPedIntelligence * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x328e20 | — |
| stmt_0 | StmtNode | call | 0x328e2c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x6bc444, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x328e2c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x328e2c | (register, 0x4000, 8) = (ram, 0x6bc444, 8)((register, 0x4000, 8), (register, 0x4008, 4)) | (register, 0x4000, 8) | (ram, 0x6bc444, 8), (register, 0x4000, 8), (register, 0x4008, 4) | inferred |
| 1 | 0x328e2c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x328e20\n0x328e2c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x328e20 | 0x328e2c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x328e20\n0x328e2f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x328e20 | 0x328e2f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPedIntelligence * |
| parameter | iType | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6bc444, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    FindTaskByType["FindTaskByType"]
    GetPartnerSequence_caller["GetPartnerSequence"]
    GetPartnerSequence_caller --> FindTaskByType
    ComputeResponseLeaderExitedCar_caller["ComputeResponseLeaderExitedCar"]
    ComputeResponseLeaderExitedCar_caller --> FindTaskByType
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> FindTaskByType
    AffectsPedGroup_caller["AffectsPedGroup"]
    AffectsPedGroup_caller --> FindTaskByType
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> FindTaskByType
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> FindTaskByType
    TellOccupantsToLeaveCar_caller["TellOccupantsToLeaveCar"]
    TellOccupantsToLeaveCar_caller --> FindTaskByType
    KeepAreaAroundPlayerClear_caller["KeepAreaAroundPlayerClear"]
    KeepAreaAroundPlayerClear_caller --> FindTaskByType
    PedIsReadyForConversation_caller["PedIsReadyForConversation"]
    PedIsReadyForConversation_caller --> FindTaskByType
    ComputePedCollisionWithPedResponse_caller["ComputePedCollisionWithPedResponse"]
    ComputePedCollisionWithPedResponse_caller --> FindTaskByType
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> FindTaskByType
    PedCanPickUpPickUp_caller["PedCanPickUpPickUp"]
    PedCanPickUpPickUp_caller --> FindTaskByType
    ProcessCommands1500To1599_caller["ProcessCommands1500To1599"]
    ProcessCommands1500To1599_caller --> FindTaskByType
    ComputeResponsLeaderQuitEnteringCar_caller["ComputeResponsLeaderQuitEnteringCar"]
    ComputeResponsLeaderQuitEnteringCar_caller --> FindTaskByType
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> FindTaskByType
    ComputeBuildingCollisionResponse_caller["ComputeBuildingCollisionResponse"]
    ComputeBuildingCollisionResponse_caller --> FindTaskByType
    Update_caller["Update"]
    Update_caller --> FindTaskByType
    ComputePedCollisionWithPlayerResponse_caller["ComputePedCollisionWithPlayerResponse"]
    ComputePedCollisionWithPlayerResponse_caller --> FindTaskByType
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> FindTaskByType
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> FindTaskByType
    ComputeEventResponseTask_caller["ComputeEventResponseTask"]
    ComputeEventResponseTask_caller --> FindTaskByType
    ComputePedFriendResponse_caller["ComputePedFriendResponse"]
    ComputePedFriendResponse_caller --> FindTaskByType
    IsAnyoneUsingCar_caller["IsAnyoneUsingCar"]
    IsAnyoneUsingCar_caller --> FindTaskByType
    GetRidOfPlayerProstitute_caller["GetRidOfPlayerProstitute"]
    GetRidOfPlayerProstitute_caller --> FindTaskByType
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> FindTaskByType
    LookForChatPartners_caller["LookForChatPartners"]
    LookForChatPartners_caller --> FindTaskByType
    AddNearbyPedAsRandomPassenger_caller["AddNearbyPedAsRandomPassenger"]
    AddNearbyPedAsRandomPassenger_caller --> FindTaskByType
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> FindTaskByType
    AffectsPed_caller["AffectsPed"]
    AffectsPed_caller --> FindTaskByType
    AffectsPed_caller["AffectsPed"]
    AffectsPed_caller --> FindTaskByType
    AffectsPed_caller["AffectsPed"]
    AffectsPed_caller --> FindTaskByType
    ComputeChatPartnerResponse_caller["ComputeChatPartnerResponse"]
    ComputeChatPartnerResponse_caller --> FindTaskByType
    ChangeTarget_caller["ChangeTarget"]
    ChangeTarget_caller --> FindTaskByType
    RemovePedsAttackingPedType_caller["RemovePedsAttackingPedType"]
    RemovePedsAttackingPedType_caller --> FindTaskByType
    FindTaskByType_callee["FindTaskByType"]
    FindTaskByType -->|"call"| FindTaskByType_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetPartnerSequence` | `CTaskComplexPartnerChat` | `0x7507c8` |
| `ComputeResponseLeaderExitedCar` | `CGroupEventHandler` | `0x6af554` |
| `ControlSubTask` | `CTaskComplexChat` | `0x750ea8` |
| `AffectsPedGroup` | `CEventLeaderExitedCarAsDriver` | `0x54a1d0` |
| `ControlSubTask` | `CTaskComplexUseGoggles` | `0x6f8c08` |
| `ControlSubTask` | `CTaskComplexUseMobilePhone` | `0x6f88f0` |
| `TellOccupantsToLeaveCar` | `CCarAI` | `0x4a95dc` |
| `KeepAreaAroundPlayerClear` | `CPlayerPed` | `0x6c7718` |
| `PedIsReadyForConversation` | `CPed` | `0x4c5e2c` |
| `ComputePedCollisionWithPedResponse` | `CEventHandler` | `0x552030` |
| `ControlSubTask` | `CTaskComplexBeInCouple` | `0x752144` |
| `PedCanPickUpPickUp` | `CPed` | `0x4e4a60` |
| `ProcessCommands1500To1599` | `CRunningScript` | `0x521678` |
| `ComputeResponsLeaderQuitEnteringCar` | `CGroupEventHandler` | `0x6af868` |
| `ControlSubTask` | `CTaskComplexWaitForPed` | `0x751ab4` |
| `ComputeBuildingCollisionResponse` | `CEventHandler` | `0x553930` |
| `Update` | `CPickups` | `0x4e4308` |
| `ComputePedCollisionWithPlayerResponse` | `CEventHandler` | `0x552adc` |
| `ControlSubTask` | `CTaskComplexAvoidOtherPedWhileWandering` | `0x738964` |
| `CreateFirstSubTask` | `CTaskComplexKillCriminal` | `0x75ac90` |
| `ComputeEventResponseTask` | `CEventHandler` | `0x550bf4` |
| `ComputePedFriendResponse` | `CEventHandler` | `0x557708` |
| `IsAnyoneUsingCar` | `CPedGroup` | `0x6b2164` |
| `GetRidOfPlayerProstitute` | `CTaskComplexProstituteSolicit` | `0x72fd98` |
| `ControlSubTask` | `CTaskComplexKillCriminal` | `0x75bd10` |
| `LookForChatPartners` | `CTaskComplexWanderStandard` | `0x7399ec` |
| `AddNearbyPedAsRandomPassenger` | `CTrain` | `0x7a2250` |
| `CreateFirstSubTask` | `CTaskComplexInWater` | `0x6f8da0` |
| `AffectsPed` | `CEventAttractor` | `0x547c88` |
| `AffectsPed` | `CEventPotentialWalkIntoPed` | `0x546f54` |
| `AffectsPed` | `CEventAreaCodes` | `0x54bbb8` |
| `ComputeChatPartnerResponse` | `CEventHandler` | `0x55605c` |
| `ChangeTarget` | `CTaskComplexKillCriminal` | `0x75ab28` |
| `RemovePedsAttackingPedType` | `CPedList` | `0x76773c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindTaskByType` | `CPedIntelligence` | `0x6bc444` | `0x328e2c` | No | No |  |

## Reference Graph

**Incoming:** 58 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4a9600` | CCarAI::TellOccupantsToLeaveCar | CCarAI | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a9630` | CCarAI::TellOccupantsToLeaveCar | CCarAI | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c5eac` | CPed::PedIsReadyForConversation | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e44bc` | CPickups::Update | CPickups | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e44e0` | CPickups::Update | CPickups | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e4500` | CPickups::Update | CPickups | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e451c` | CPickups::Update | CPickups | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e4a80` | CPed::PedCanPickUpPickUp | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e4a9c` | CPed::PedCanPickUpPickUp | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x547080` | CEventPotentialWalkIntoPed::AffectsPed | CEventPotentialWalkIntoPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x547d64` | CEventAttractor::AffectsPed | CEventAttractor | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54a22c` | CEventLeaderExitedCarAsDriver::AffectsPedGroup | CEventLeaderExitedCarAsDriver | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54a23c` | CEventLeaderExitedCarAsDriver::AffectsPedGroup | CEventLeaderExitedCarAsDriver | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54bc44` | CEventAreaCodes::AffectsPed | CEventAreaCodes | UNCONDITIONAL_CALL | Yes | Yes |
| `0x552880` | CEventHandler::ComputePedCollisionWithPedResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5528b0` | CEventHandler::ComputePedCollisionWithPedResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5528c8` | CEventHandler::ComputePedCollisionWithPedResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x552b90` | CEventHandler::ComputePedCollisionWithPlayerResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x552bc0` | CEventHandler::ComputePedCollisionWithPlayerResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x552bd8` | CEventHandler::ComputePedCollisionWithPlayerResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x552bf0` | CEventHandler::ComputePedCollisionWithPlayerResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x553994` | CEventHandler::ComputeBuildingCollisionResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5539ac` | CEventHandler::ComputeBuildingCollisionResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5539c4` | CEventHandler::ComputeBuildingCollisionResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55608c` | CEventHandler::ComputeChatPartnerResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x557750` | CEventHandler::ComputePedFriendResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6af604` | CGroupEventHandler::ComputeResponseLeaderExitedCar | CGroupEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6af61c` | CGroupEventHandler::ComputeResponseLeaderExitedCar | CGroupEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6af8fc` | CGroupEventHandler::ComputeResponsLeaderQuitEnteringCar | CGroupEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6af914` | CGroupEventHandler::ComputeResponsLeaderQuitEnteringCar | CGroupEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b21ac` | CPedGroup::IsAnyoneUsingCar | CPedGroup | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b21c8` | CPedGroup::IsAnyoneUsingCar | CPedGroup | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c77d0` | CPlayerPed::KeepAreaAroundPlayerClear | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f8a94` | CTaskComplexUseMobilePhone::ControlSubTask | CTaskComplexUseMobilePhone | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f8c50` | CTaskComplexUseGoggles::ControlSubTask | CTaskComplexUseGoggles | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f8eac` | CTaskComplexInWater::CreateFirstSubTask | CTaskComplexInWater | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f8ebc` | CTaskComplexInWater::CreateFirstSubTask | CTaskComplexInWater | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72fdbc` | CTaskComplexProstituteSolicit::GetRidOfPlayerProstitute | CTaskComplexProstituteSolicit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x738d3c` | CTaskComplexAvoidOtherPedWhileWandering::ControlSubTask | CTaskComplexAvoidOtherPedWhileWandering | UNCONDITIONAL_CALL | Yes | Yes |
| `0x739b34` | CTaskComplexWanderStandard::LookForChatPartners | CTaskComplexWanderStandard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x739b44` | CTaskComplexWanderStandard::LookForChatPartners | CTaskComplexWanderStandard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x739b7c` | CTaskComplexWanderStandard::LookForChatPartners | CTaskComplexWanderStandard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x739b8c` | CTaskComplexWanderStandard::LookForChatPartners | CTaskComplexWanderStandard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x750950` | CTaskComplexPartnerChat::GetPartnerSequence | CTaskComplexPartnerChat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x750f04` | CTaskComplexChat::ControlSubTask | CTaskComplexChat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x751b7c` | CTaskComplexWaitForPed::ControlSubTask | CTaskComplexWaitForPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x75218c` | CTaskComplexBeInCouple::ControlSubTask | CTaskComplexBeInCouple | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7522f4` | CTaskComplexBeInCouple::ControlSubTask | CTaskComplexBeInCouple | UNCONDITIONAL_CALL | Yes | Yes |
| `0x752404` | CTaskComplexBeInCouple::ControlSubTask | CTaskComplexBeInCouple | UNCONDITIONAL_CALL | Yes | Yes |
| `0x75ac60` | CTaskComplexKillCriminal::ChangeTarget | CTaskComplexKillCriminal | UNCONDITIONAL_CALL | Yes | Yes |
| `0x75ae48` | CTaskComplexKillCriminal::CreateFirstSubTask | CTaskComplexKillCriminal | UNCONDITIONAL_CALL | Yes | Yes |
| `0x75c110` | CTaskComplexKillCriminal::ControlSubTask | CTaskComplexKillCriminal | UNCONDITIONAL_CALL | Yes | Yes |
| `0x75c314` | CTaskComplexKillCriminal::ControlSubTask | CTaskComplexKillCriminal | UNCONDITIONAL_CALL | Yes | Yes |
| `0x767770` | CPedList::RemovePedsAttackingPedType | CPedList | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a235c` | CTrain::AddNearbyPedAsRandomPassenger | CTrain | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a24a4` | CTrain::AddNearbyPedAsRandomPassenger | CTrain | UNCONDITIONAL_CALL | Yes | Yes |
| `0x522ee0` | CRunningScript::ProcessCommands1500To1599 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55108c` | CEventHandler::ComputeEventResponseTask | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x945000` | — | CPedIntelligence::FindTaskByType | CPedIntelligence | DATA | Yes | Yes |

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

