# Function: `AbortLookAt`

> **Qualified Name:** `IKChainManager_c::AbortLookAt`

| Property | Value |
| -------- | ----- |
| **Address** | `0x331160` |
| **Signature** | `void AbortLookAt(IKChainManager_c * this, CPed * pPed, int32 blendTime)` |
| **Return Type** | `void` |
| **Namespace** | `IKChainManager_c` |
| **Class** | `IKChainManager_c` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x331160` .. `0x33116f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x331160
 * Qualified namespace: IKChainManager_c
 * Class / struct (namespace): IKChainManager_c
 * Signature: void AbortLookAt(IKChainManager_c * this, CPed * pPed, int32 blendTime)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AbortLookAt @ 0x6d383c | IKChainManager_c
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: CPed * | CPed
 * TYPE: IKChainManager_c * | IKChainManager_c
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall IKChainManager_c::AbortLookAt(IKChainManager_c *this,CPed *pPed,int32 blendTime)

{
  AbortLookAt(this,pPed,blendTime);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x33116c` | **CALL** | `` | `(ram, 0x6d383c, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x33116c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| blendTime | (register, 0x4010, 4) | ? | — | 11 | 11 | 0 |
| pPed | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| blendTime | typedef int32 sdword | 1 |
| pPed | CPed * | 1 |
| this | IKChainManager_c * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x331160 | — |
| stmt_0 | StmtNode | call | 0x33116c | 0 |
| expr_1 | ExprNode | None (ram, 0x6d383c, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x33116c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x33116c | (ram, 0x6d383c, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 4)) |  | (ram, 0x6d383c, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x33116c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x331160\n0x33116c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x331160 | 0x33116c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x331160\n0x33116f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x331160 | 0x33116f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | blendTime | typedef int32 sdword |
| parameter | pPed | CPed * |
| parameter | this | IKChainManager_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6d383c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AbortLookAt["AbortLookAt"]
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> AbortLookAt
    MakeAbortable_caller["MakeAbortable"]
    MakeAbortable_caller --> AbortLookAt
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> AbortLookAt
    FUN_00705028_caller["FUN_00705028"]
    FUN_00705028_caller --> AbortLookAt
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> AbortLookAt
    EndConversation_caller["EndConversation"]
    EndConversation_caller --> AbortLookAt
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> AbortLookAt
    MakeAbortable_caller["MakeAbortable"]
    MakeAbortable_caller --> AbortLookAt
    Update_caller["Update"]
    Update_caller --> AbortLookAt
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> AbortLookAt
    ProcessPlayerWeapon_caller["ProcessPlayerWeapon"]
    ProcessPlayerWeapon_caller --> AbortLookAt
    MakeAbortable_caller["MakeAbortable"]
    MakeAbortable_caller --> AbortLookAt
    MakeAbortable_caller["MakeAbortable"]
    MakeAbortable_caller --> AbortLookAt
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> AbortLookAt
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> AbortLookAt
    ProcessCommands1600To1699_caller["ProcessCommands1600To1699"]
    ProcessCommands1600To1699_caller --> AbortLookAt
    MakeAbortable_caller["MakeAbortable"]
    MakeAbortable_caller --> AbortLookAt
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> AbortLookAt
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> AbortLookAt
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> AbortLookAt
    MakeAbortable_caller["MakeAbortable"]
    MakeAbortable_caller --> AbortLookAt
    QuitIK_caller["QuitIK"]
    QuitIK_caller --> AbortLookAt
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> AbortLookAt
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> AbortLookAt
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> AbortLookAt
    QuitIK_caller["QuitIK"]
    QuitIK_caller --> AbortLookAt
    QuitIK_caller["QuitIK"]
    QuitIK_caller --> AbortLookAt
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> AbortLookAt
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> AbortLookAt
    MakeAbortable_caller["MakeAbortable"]
    MakeAbortable_caller --> AbortLookAt
    AbortIK_caller["AbortIK"]
    AbortIK_caller --> AbortLookAt
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> AbortLookAt
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> AbortLookAt
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> AbortLookAt
    AbortIK_caller["AbortIK"]
    AbortIK_caller --> AbortLookAt
    QuitIK_caller["QuitIK"]
    QuitIK_caller --> AbortLookAt
    AbortLookAt_callee["AbortLookAt"]
    AbortLookAt -->|"call"| AbortLookAt_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateNextSubTask` | `CTaskComplexAvoidOtherPedWhileWandering` | `0x73805c` |
| `MakeAbortable` | `CTaskSimpleGoToPoint` | `0x731a8c` |
| `ProcessPed` | `CTaskInteriorSitInChair` | `0x7421c0` |
| `FUN_00705028` | `—` | `0x705028` |
| `CreateNextSubTask` | `CTaskComplexAvoidEntity` | `0x73920c` |
| `EndConversation` | `CPedToPlayerConversations` | `0x4c7e78` |
| `CreateFirstSubTask` | `CTaskComplexAvoidEntity` | `0x739260` |
| `MakeAbortable` | `CTaskSimpleSitIdle` | `0x6f1a64` |
| `Update` | `CPedToPlayerConversations` | `0x4c6c88` |
| `ProcessPed` | `CTaskSimpleGoToPoint` | `0x731b4c` |
| `ProcessPlayerWeapon` | `CTaskSimplePlayerOnFoot` | `0x75329c` |
| `MakeAbortable` | `CTaskComplexAvoidOtherPedWhileWandering` | `0x737fd8` |
| `MakeAbortable` | `CTaskSimpleAchieveHeading` | `0x73210c` |
| `ProcessPed` | `CTaskSimpleAchieveHeading` | `0x73231c` |
| `ProcessPed` | `CTaskSimpleClearLookAt` | `0x6f8080` |
| `ProcessCommands1600To1699` | `CRunningScript` | `0x52627c` |
| `MakeAbortable` | `CTaskInteriorSitInChair` | `0x742130` |
| `ControlSubTask` | `CTaskComplexSmartFleePoint` | `0x726520` |
| `CreateFirstSubTask` | `CTaskComplexAvoidOtherPedWhileWandering` | `0x7380f8` |
| `ControlSubTask` | `CTaskComplexGangLeader` | `0x7288bc` |
| `MakeAbortable` | `CTaskComplexAvoidEntity` | `0x7391b8` |
| `QuitIK` | `CTaskComplexAvoidOtherPedWhileWandering` | `0x737f80` |
| `ControlSubTask` | `CTaskComplexAvoidOtherPedWhileWandering` | `0x738964` |
| `ControlSubTask` | `CTaskComplexStareAtPed` | `0x72db5c` |
| `ProcessPed` | `CTaskSimpleSitIdle` | `0x6f1b0c` |
| `QuitIK` | `CTaskSimpleAchieveHeading` | `0x7320b4` |
| `QuitIK` | `CTaskComplexAvoidEntity` | `0x739160` |
| `ControlSubTask` | `CTaskComplexAvoidEntity` | `0x739618` |
| `ControlSubTask` | `CTaskComplexFleePoint` | `0x7258e8` |
| `MakeAbortable` | `CTaskSimpleCarDrive` | `0x704cf0` |
| `AbortIK` | `CTaskSimpleUseGun` | `0x6dda2c` |
| `ControlSubTask` | `CTaskComplexGangFollower` | `0x72a4c8` |
| `ProcessPed` | `CTaskSimpleCarDrive` | `0x704dd0` |
| `ControlSubTask` | `CTaskComplexPartner` | `0x74f9dc` |
| `AbortIK` | `CTaskSimpleCarDrive` | `0x704ca4` |
| `QuitIK` | `CTaskSimpleGoTo` | `0x73196c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AbortLookAt` | `IKChainManager_c` | `0x6d383c` | `0x33116c` | No | No |  |

## Reference Graph

**Incoming:** 41 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x705564` | FUN_00705028 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c7edc` | CPedToPlayerConversations::EndConversation | CPedToPlayerConversations | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ddae4` | CTaskSimpleUseGun::AbortIK | CTaskSimpleUseGun | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f1ad0` | CTaskSimpleSitIdle::MakeAbortable | CTaskSimpleSitIdle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f1f04` | CTaskSimpleSitIdle::ProcessPed | CTaskSimpleSitIdle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f80b4` | CTaskSimpleClearLookAt::ProcessPed | CTaskSimpleClearLookAt | UNCONDITIONAL_CALL | Yes | Yes |
| `0x704d9c` | CTaskSimpleCarDrive::MakeAbortable | CTaskSimpleCarDrive | UNCONDITIONAL_CALL | Yes | Yes |
| `0x704f98` | CTaskSimpleCarDrive::ProcessPed | CTaskSimpleCarDrive | UNCONDITIONAL_CALL | Yes | Yes |
| `0x725a88` | CTaskComplexFleePoint::ControlSubTask | CTaskComplexFleePoint | UNCONDITIONAL_CALL | Yes | Yes |
| `0x726630` | CTaskComplexSmartFleePoint::ControlSubTask | CTaskComplexSmartFleePoint | UNCONDITIONAL_CALL | Yes | Yes |
| `0x728d6c` | CTaskComplexGangLeader::ControlSubTask | CTaskComplexGangLeader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72ab30` | CTaskComplexGangFollower::ControlSubTask | CTaskComplexGangFollower | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72dedc` | CTaskComplexStareAtPed::ControlSubTask | CTaskComplexStareAtPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x731adc` | CTaskSimpleGoToPoint::MakeAbortable | CTaskSimpleGoToPoint | UNCONDITIONAL_CALL | Yes | Yes |
| `0x731d2c` | CTaskSimpleGoToPoint::ProcessPed | CTaskSimpleGoToPoint | UNCONDITIONAL_CALL | Yes | Yes |
| `0x731f9c` | CTaskSimpleGoToPoint::ProcessPed | CTaskSimpleGoToPoint | UNCONDITIONAL_CALL | Yes | Yes |
| `0x732158` | CTaskSimpleAchieveHeading::MakeAbortable | CTaskSimpleAchieveHeading | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7323d8` | CTaskSimpleAchieveHeading::ProcessPed | CTaskSimpleAchieveHeading | UNCONDITIONAL_CALL | Yes | Yes |
| `0x738030` | CTaskComplexAvoidOtherPedWhileWandering::MakeAbortable | CTaskComplexAvoidOtherPedWhileWandering | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7380d4` | CTaskComplexAvoidOtherPedWhileWandering::CreateNextSubTask | CTaskComplexAvoidOtherPedWhileWandering | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73826c` | CTaskComplexAvoidOtherPedWhileWandering::CreateFirstSubTask | CTaskComplexAvoidOtherPedWhileWandering | UNCONDITIONAL_CALL | Yes | Yes |
| `0x738a30` | CTaskComplexAvoidOtherPedWhileWandering::ControlSubTask | CTaskComplexAvoidOtherPedWhileWandering | UNCONDITIONAL_CALL | Yes | Yes |
| `0x738a84` | CTaskComplexAvoidOtherPedWhileWandering::ControlSubTask | CTaskComplexAvoidOtherPedWhileWandering | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7391f8` | CTaskComplexAvoidEntity::MakeAbortable | CTaskComplexAvoidEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73924c` | CTaskComplexAvoidEntity::CreateNextSubTask | CTaskComplexAvoidEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7393a4` | CTaskComplexAvoidEntity::CreateFirstSubTask | CTaskComplexAvoidEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x739700` | CTaskComplexAvoidEntity::ControlSubTask | CTaskComplexAvoidEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x742174` | CTaskInteriorSitInChair::MakeAbortable | CTaskInteriorSitInChair | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7426e8` | CTaskInteriorSitInChair::ProcessPed | CTaskInteriorSitInChair | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74fb00` | CTaskComplexPartner::ControlSubTask | CTaskComplexPartner | UNCONDITIONAL_CALL | Yes | Yes |
| `0x753e94` | CTaskSimplePlayerOnFoot::ProcessPlayerWeapon | CTaskSimplePlayerOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c7f14` | CPedToPlayerConversations::EndConversation | CPedToPlayerConversations | UNCONDITIONAL_CALL | Yes | Yes |
| `0x704ce0` | CTaskSimpleCarDrive::AbortIK | CTaskSimpleCarDrive | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7319b4` | CTaskSimpleGoTo::QuitIK | CTaskSimpleGoTo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7320fc` | CTaskSimpleAchieveHeading::QuitIK | CTaskSimpleAchieveHeading | UNCONDITIONAL_CALL | Yes | Yes |
| `0x737fc8` | CTaskComplexAvoidOtherPedWhileWandering::QuitIK | CTaskComplexAvoidOtherPedWhileWandering | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7391a8` | CTaskComplexAvoidEntity::QuitIK | CTaskComplexAvoidEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c75e4` | CPedToPlayerConversations::Update | CPedToPlayerConversations | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c7610` | CPedToPlayerConversations::Update | CPedToPlayerConversations | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5284b8` | CRunningScript::ProcessCommands1600To1699 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c77a4` | CPedToPlayerConversations::Update | CPedToPlayerConversations | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x949000` | — | IKChainManager_c::AbortLookAt | IKChainManager_c | DATA | Yes | Yes |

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

