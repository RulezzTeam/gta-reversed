# Function: `IsLooking`

> **Qualified Name:** `IKChainManager_c::IsLooking`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31cb40` |
| **Signature** | `bool8 IsLooking(IKChainManager_c * this, CPed * pPed)` |
| **Return Type** | `typedef bool8 uchar` |
| **Namespace** | `IKChainManager_c` |
| **Class** | `IKChainManager_c` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31cb40` .. `0x31cb4f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31cb40
 * Qualified namespace: IKChainManager_c
 * Class / struct (namespace): IKChainManager_c
 * Signature: bool8 IsLooking(IKChainManager_c * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsLooking @ 0x6d3808 | IKChainManager_c
 * TYPE: CPed * | CPed
 * TYPE: IKChainManager_c * | IKChainManager_c
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

bool8 __thiscall IKChainManager_c::IsLooking(IKChainManager_c *this,CPed *pPed)

{
  bool8 bVar1;
  
  bVar1 = IsLooking(this,pPed);
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31cb4c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x6d3808, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x31cb4c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x31cb4c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pPed | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| bVar1 | (register, 0x4000, 1) | ? | — | 11 | 21 | 10 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | IKChainManager_c * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | typedef bool8 uchar | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31cb40 | — |
| stmt_0 | StmtNode | call | 0x31cb4c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x6d3808, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x31cb4c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x31cb4c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31cb4c | (register, 0x4000, 1) = (ram, 0x6d3808, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x6d3808, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x31cb4c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x31cb4c | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31cb40\n0x31cb4c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31cb40 | 0x31cb4c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31cb40\n0x31cb4f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31cb40 | 0x31cb4f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | IKChainManager_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6d3808, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    IsLooking["IsLooking"]
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> IsLooking
    MakeAbortable_caller["MakeAbortable"]
    MakeAbortable_caller --> IsLooking
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> IsLooking
    ComputeDeadPedResponse_caller["ComputeDeadPedResponse"]
    ComputeDeadPedResponse_caller --> IsLooking
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> IsLooking
    AffectsPed_caller["AffectsPed"]
    AffectsPed_caller --> IsLooking
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> IsLooking
    MakeAbortable_caller["MakeAbortable"]
    MakeAbortable_caller --> IsLooking
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> IsLooking
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> IsLooking
    MakeAbortable_caller["MakeAbortable"]
    MakeAbortable_caller --> IsLooking
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> IsLooking
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> IsLooking
    MakeAbortable_caller["MakeAbortable"]
    MakeAbortable_caller --> IsLooking
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> IsLooking
    QuitIK_caller["QuitIK"]
    QuitIK_caller --> IsLooking
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> IsLooking
    AffectsPed_caller["AffectsPed"]
    AffectsPed_caller --> IsLooking
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> IsLooking
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> IsLooking
    TriggerIK_caller["TriggerIK"]
    TriggerIK_caller --> IsLooking
    AbortIK_caller["AbortIK"]
    AbortIK_caller --> IsLooking
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> IsLooking
    AbortIK_caller["AbortIK"]
    AbortIK_caller --> IsLooking
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> IsLooking
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> IsLooking
    FUN_00705028_caller["FUN_00705028"]
    FUN_00705028_caller --> IsLooking
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> IsLooking
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> IsLooking
    EndConversation_caller["EndConversation"]
    EndConversation_caller --> IsLooking
    MakeAbortable_caller["MakeAbortable"]
    MakeAbortable_caller --> IsLooking
    Update_caller["Update"]
    Update_caller --> IsLooking
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> IsLooking
    ProcessPlayerWeapon_caller["ProcessPlayerWeapon"]
    ProcessPlayerWeapon_caller --> IsLooking
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> IsLooking
    MakeAbortable_caller["MakeAbortable"]
    MakeAbortable_caller --> IsLooking
    ProcessCommands1600To1699_caller["ProcessCommands1600To1699"]
    ProcessCommands1600To1699_caller --> IsLooking
    AffectsPed_caller["AffectsPed"]
    AffectsPed_caller --> IsLooking
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> IsLooking
    ComputeBuildingCollisionResponse_caller["ComputeBuildingCollisionResponse"]
    ComputeBuildingCollisionResponse_caller --> IsLooking
    QuitIK_caller["QuitIK"]
    QuitIK_caller --> IsLooking
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> IsLooking
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> IsLooking
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> IsLooking
    QuitIK_caller["QuitIK"]
    QuitIK_caller --> IsLooking
    LookAtInterestingEntities_caller["LookAtInterestingEntities"]
    LookAtInterestingEntities_caller --> IsLooking
    MakeAbortable_caller["MakeAbortable"]
    MakeAbortable_caller --> IsLooking
    ComputeVehiclePotentialCollisionResponse_caller["ComputeVehiclePotentialCollisionResponse"]
    ComputeVehiclePotentialCollisionResponse_caller --> IsLooking
    QuitIK_caller["QuitIK"]
    QuitIK_caller --> IsLooking
    IsLooking_callee["IsLooking"]
    IsLooking -->|"call"| IsLooking_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateNextSubTask` | `CTaskComplexAvoidOtherPedWhileWandering` | `0x73805c` |
| `MakeAbortable` | `CTaskSimpleGoToPoint` | `0x731a8c` |
| `ProcessPed` | `CTaskInteriorSitInChair` | `0x7421c0` |
| `ComputeDeadPedResponse` | `CEventHandler` | `0x555000` |
| `CreateFirstSubTask` | `CTaskComplexAvoidEntity` | `0x739260` |
| `AffectsPed` | `CEventSexyPed` | `0x5476cc` |
| `ControlSubTask` | `CTaskComplexBeInCouple` | `0x752144` |
| `MakeAbortable` | `CTaskComplexAvoidOtherPedWhileWandering` | `0x737fd8` |
| `ProcessPed` | `CTaskSimpleAchieveHeading` | `0x73231c` |
| `ProcessPed` | `CTaskSimpleClearLookAt` | `0x6f8080` |
| `MakeAbortable` | `CTaskInteriorSitInChair` | `0x742130` |
| `ControlSubTask` | `CTaskComplexSmartFleePoint` | `0x726520` |
| `CreateFirstSubTask` | `CTaskComplexAvoidOtherPedWhileWandering` | `0x7380f8` |
| `MakeAbortable` | `CTaskComplexAvoidEntity` | `0x7391b8` |
| `ControlSubTask` | `CTaskComplexAvoidOtherPedWhileWandering` | `0x738964` |
| `QuitIK` | `CTaskComplexAvoidEntity` | `0x739160` |
| `ControlSubTask` | `CTaskComplexAvoidEntity` | `0x739618` |
| `AffectsPed` | `CEventAttractor` | `0x547c88` |
| `ControlSubTask` | `CTaskComplexFleePoint` | `0x7258e8` |
| `CreateFirstSubTask` | `CTaskComplexFleeEntity` | `0x725d9c` |
| `TriggerIK` | `CTaskSimpleCarDrive` | `0x704aec` |
| `AbortIK` | `CTaskSimpleUseGun` | `0x6dda2c` |
| `ControlSubTask` | `CTaskComplexGangFollower` | `0x72a4c8` |
| `AbortIK` | `CTaskSimpleCarDrive` | `0x704ca4` |
| `ProcessPed` | `CTaskSimpleCarDrive` | `0x704dd0` |
| `ControlSubTask` | `CTaskComplexPartner` | `0x74f9dc` |
| `FUN_00705028` | `—` | `0x705028` |
| `ControlSubTask` | `CTaskGangHassleVehicle` | `0x72c67c` |
| `CreateNextSubTask` | `CTaskComplexAvoidEntity` | `0x73920c` |
| `EndConversation` | `CPedToPlayerConversations` | `0x4c7e78` |
| `MakeAbortable` | `CTaskSimpleSitIdle` | `0x6f1a64` |
| `Update` | `CPedToPlayerConversations` | `0x4c6c88` |
| `ProcessPed` | `CTaskSimpleGoToPoint` | `0x731b4c` |
| `ProcessPlayerWeapon` | `CTaskSimplePlayerOnFoot` | `0x75329c` |
| `ProcessPed` | `CTaskSimpleUseGun` | `0x6dde2c` |
| `MakeAbortable` | `CTaskSimpleAchieveHeading` | `0x73210c` |
| `ProcessCommands1600To1699` | `CRunningScript` | `0x52627c` |
| `AffectsPed` | `CEventDeadPed` | `0x5464d8` |
| `ControlSubTask` | `CTaskComplexGangLeader` | `0x7288bc` |
| `ComputeBuildingCollisionResponse` | `CEventHandler` | `0x553930` |
| `QuitIK` | `CTaskComplexAvoidOtherPedWhileWandering` | `0x737f80` |
| `CreateFirstSubTask` | `CTaskComplexSmartFleeEntity` | `0x726b58` |
| `ControlSubTask` | `CTaskComplexStareAtPed` | `0x72db5c` |
| `ProcessPed` | `CTaskSimpleSitIdle` | `0x6f1b0c` |
| `QuitIK` | `CTaskSimpleAchieveHeading` | `0x7320b4` |
| `LookAtInterestingEntities` | `CPedIntelligence` | `0x6bd914` |
| `MakeAbortable` | `CTaskSimpleCarDrive` | `0x704cf0` |
| `ComputeVehiclePotentialCollisionResponse` | `CEventHandler` | `0x555220` |
| `QuitIK` | `CTaskSimpleGoTo` | `0x73196c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsLooking` | `IKChainManager_c` | `0x6d3808` | `0x31cb4c` | No | No |  |

## Reference Graph

**Incoming:** 64 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x705428` | FUN_00705028 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x705548` | FUN_00705028 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x704b28` | CTaskSimpleCarDrive::TriggerIK | CTaskSimpleCarDrive | UNCONDITIONAL_CALL | Yes | Yes |
| `0x704bcc` | CTaskSimpleCarDrive::TriggerIK | CTaskSimpleCarDrive | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c7ec0` | CPedToPlayerConversations::EndConversation | CPedToPlayerConversations | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c7ef0` | CPedToPlayerConversations::EndConversation | CPedToPlayerConversations | UNCONDITIONAL_CALL | Yes | Yes |
| `0x546518` | CEventDeadPed::AffectsPed | CEventDeadPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54770c` | CEventSexyPed::AffectsPed | CEventSexyPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x547eb4` | CEventAttractor::AffectsPed | CEventAttractor | UNCONDITIONAL_CALL | Yes | Yes |
| `0x553db8` | CEventHandler::ComputeBuildingCollisionResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5550a4` | CEventHandler::ComputeDeadPedResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x555450` | CEventHandler::ComputeVehiclePotentialCollisionResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bd960` | CPedIntelligence::LookAtInterestingEntities | CPedIntelligence | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ddac8` | CTaskSimpleUseGun::AbortIK | CTaskSimpleUseGun | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6dde68` | CTaskSimpleUseGun::ProcessPed | CTaskSimpleUseGun | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f1ab4` | CTaskSimpleSitIdle::MakeAbortable | CTaskSimpleSitIdle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f1bd8` | CTaskSimpleSitIdle::ProcessPed | CTaskSimpleSitIdle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f1ee8` | CTaskSimpleSitIdle::ProcessPed | CTaskSimpleSitIdle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f8098` | CTaskSimpleClearLookAt::ProcessPed | CTaskSimpleClearLookAt | UNCONDITIONAL_CALL | Yes | Yes |
| `0x704cbc` | CTaskSimpleCarDrive::AbortIK | CTaskSimpleCarDrive | UNCONDITIONAL_CALL | Yes | Yes |
| `0x704d80` | CTaskSimpleCarDrive::MakeAbortable | CTaskSimpleCarDrive | UNCONDITIONAL_CALL | Yes | Yes |
| `0x704f7c` | CTaskSimpleCarDrive::ProcessPed | CTaskSimpleCarDrive | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7259b0` | CTaskComplexFleePoint::ControlSubTask | CTaskComplexFleePoint | UNCONDITIONAL_CALL | Yes | Yes |
| `0x725a6c` | CTaskComplexFleePoint::ControlSubTask | CTaskComplexFleePoint | UNCONDITIONAL_CALL | Yes | Yes |
| `0x725de0` | CTaskComplexFleeEntity::CreateFirstSubTask | CTaskComplexFleeEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x726614` | CTaskComplexSmartFleePoint::ControlSubTask | CTaskComplexSmartFleePoint | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72676c` | CTaskComplexSmartFleePoint::ControlSubTask | CTaskComplexSmartFleePoint | UNCONDITIONAL_CALL | Yes | Yes |
| `0x726bac` | CTaskComplexSmartFleeEntity::CreateFirstSubTask | CTaskComplexSmartFleeEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x728bd8` | CTaskComplexGangLeader::ControlSubTask | CTaskComplexGangLeader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x728d50` | CTaskComplexGangLeader::ControlSubTask | CTaskComplexGangLeader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72a994` | CTaskComplexGangFollower::ControlSubTask | CTaskComplexGangFollower | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72ab14` | CTaskComplexGangFollower::ControlSubTask | CTaskComplexGangFollower | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72c88c` | CTaskGangHassleVehicle::ControlSubTask | CTaskGangHassleVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72dec0` | CTaskComplexStareAtPed::ControlSubTask | CTaskComplexStareAtPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x731990` | CTaskSimpleGoTo::QuitIK | CTaskSimpleGoTo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x731ac0` | CTaskSimpleGoToPoint::MakeAbortable | CTaskSimpleGoToPoint | UNCONDITIONAL_CALL | Yes | Yes |
| `0x731d10` | CTaskSimpleGoToPoint::ProcessPed | CTaskSimpleGoToPoint | UNCONDITIONAL_CALL | Yes | Yes |
| `0x731f80` | CTaskSimpleGoToPoint::ProcessPed | CTaskSimpleGoToPoint | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7320d8` | CTaskSimpleAchieveHeading::QuitIK | CTaskSimpleAchieveHeading | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73213c` | CTaskSimpleAchieveHeading::MakeAbortable | CTaskSimpleAchieveHeading | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7323bc` | CTaskSimpleAchieveHeading::ProcessPed | CTaskSimpleAchieveHeading | UNCONDITIONAL_CALL | Yes | Yes |
| `0x737fa4` | CTaskComplexAvoidOtherPedWhileWandering::QuitIK | CTaskComplexAvoidOtherPedWhileWandering | UNCONDITIONAL_CALL | Yes | Yes |
| `0x738014` | CTaskComplexAvoidOtherPedWhileWandering::MakeAbortable | CTaskComplexAvoidOtherPedWhileWandering | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7380b8` | CTaskComplexAvoidOtherPedWhileWandering::CreateNextSubTask | CTaskComplexAvoidOtherPedWhileWandering | UNCONDITIONAL_CALL | Yes | Yes |
| `0x738250` | CTaskComplexAvoidOtherPedWhileWandering::CreateFirstSubTask | CTaskComplexAvoidOtherPedWhileWandering | UNCONDITIONAL_CALL | Yes | Yes |
| `0x738a14` | CTaskComplexAvoidOtherPedWhileWandering::ControlSubTask | CTaskComplexAvoidOtherPedWhileWandering | UNCONDITIONAL_CALL | Yes | Yes |
| `0x738a68` | CTaskComplexAvoidOtherPedWhileWandering::ControlSubTask | CTaskComplexAvoidOtherPedWhileWandering | UNCONDITIONAL_CALL | Yes | Yes |
| `0x739184` | CTaskComplexAvoidEntity::QuitIK | CTaskComplexAvoidEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7391dc` | CTaskComplexAvoidEntity::MakeAbortable | CTaskComplexAvoidEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x739230` | CTaskComplexAvoidEntity::CreateNextSubTask | CTaskComplexAvoidEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x739388` | CTaskComplexAvoidEntity::CreateFirstSubTask | CTaskComplexAvoidEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7396e4` | CTaskComplexAvoidEntity::ControlSubTask | CTaskComplexAvoidEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x742158` | CTaskInteriorSitInChair::MakeAbortable | CTaskInteriorSitInChair | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7425c0` | CTaskInteriorSitInChair::ProcessPed | CTaskInteriorSitInChair | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7426cc` | CTaskInteriorSitInChair::ProcessPed | CTaskInteriorSitInChair | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74fae4` | CTaskComplexPartner::ControlSubTask | CTaskComplexPartner | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7525c4` | CTaskComplexBeInCouple::ControlSubTask | CTaskComplexBeInCouple | UNCONDITIONAL_CALL | Yes | Yes |
| `0x752670` | CTaskComplexBeInCouple::ControlSubTask | CTaskComplexBeInCouple | UNCONDITIONAL_CALL | Yes | Yes |
| `0x753dc8` | CTaskSimplePlayerOnFoot::ProcessPlayerWeapon | CTaskSimplePlayerOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x753e5c` | CTaskSimplePlayerOnFoot::ProcessPlayerWeapon | CTaskSimplePlayerOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c75c8` | CPedToPlayerConversations::Update | CPedToPlayerConversations | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c75f4` | CPedToPlayerConversations::Update | CPedToPlayerConversations | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c775c` | CPedToPlayerConversations::Update | CPedToPlayerConversations | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52849c` | CRunningScript::ProcessCommands1600To1699 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93f000` | — | IKChainManager_c::IsLooking | IKChainManager_c | DATA | Yes | Yes |

## Class Context: `IKChainManager_c`

```mermaid
classDiagram
    class IKChainManager_c {
        IKChain_c[32] m_ikChains
        List_c m_ikChainList
        List_c m_ikChainPool
        IsArmPointing()
        IKChainManager_c()
        IsLooking()
        AddIKChain()
        LookAt()
    }
    note "No inheritance relations found"
```

