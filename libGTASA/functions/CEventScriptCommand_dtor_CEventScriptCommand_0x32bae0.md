# Function: `~CEventScriptCommand`

> **Qualified Name:** `CEventScriptCommand::~CEventScriptCommand`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32bae0` |
| **Signature** | `void ~CEventScriptCommand(CEventScriptCommand * this)` |
| **Return Type** | `void` |
| **Namespace** | `CEventScriptCommand` |
| **Class** | `CEventScriptCommand` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32bae0` .. `0x32baef` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32bae0
 * Qualified namespace: CEventScriptCommand
 * Class / struct (namespace): CEventScriptCommand
 * Signature: void ~CEventScriptCommand(CEventScriptCommand * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ~CEventScriptCommand @ 0x5499a0 | CEventScriptCommand
 * TYPE: CEventScriptCommand * | CEventScriptCommand
 */

void __thiscall CEventScriptCommand::~CEventScriptCommand(CEventScriptCommand *this)

{
  ~CEventScriptCommand(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32baec` | **CALL** | `` | `(ram, 0x5499a0, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32baec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | CEventScriptCommand * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32bae0 | — |
| stmt_0 | StmtNode | call | 0x32baec | 0 |
| expr_1 | ExprNode | None (ram, 0x5499a0, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32baec | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32baec | (ram, 0x5499a0, 8)((register, 0x4000, 8)) |  | (ram, 0x5499a0, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32baec | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32bae0\n0x32baec"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32bae0 | 0x32baec | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32bae0\n0x32baef"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32bae0 | 0x32baef | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEventScriptCommand * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5499a0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CEventScriptCommand["~CEventScriptCommand"]
    FUN_00705028_caller["FUN_00705028"]
    FUN_00705028_caller --> _CEventScriptCommand
    Update_caller["Update"]
    Update_caller --> _CEventScriptCommand
    MakeThisPedJoinOurGroup_caller["MakeThisPedJoinOurGroup"]
    MakeThisPedJoinOurGroup_caller --> _CEventScriptCommand
    KeepAreaAroundPlayerClear_caller["KeepAreaAroundPlayerClear"]
    KeepAreaAroundPlayerClear_caller --> _CEventScriptCommand
    CleanUpThisPed_caller["CleanUpThisPed"]
    CleanUpThisPed_caller --> _CEventScriptCommand
    Load_caller["Load"]
    Load_caller --> _CEventScriptCommand
    Process_caller["Process"]
    Process_caller --> _CEventScriptCommand
    Load_caller["Load"]
    Load_caller --> _CEventScriptCommand
    ProcessCommands1500To1599_caller["ProcessCommands1500To1599"]
    ProcessCommands1500To1599_caller --> _CEventScriptCommand
    ClearTasks_caller["ClearTasks"]
    ClearTasks_caller --> _CEventScriptCommand
    GivePedScriptedTask_caller["GivePedScriptedTask"]
    GivePedScriptedTask_caller --> _CEventScriptCommand
    ProcessCommands2100To2199_caller["ProcessCommands2100To2199"]
    ProcessCommands2100To2199_caller --> _CEventScriptCommand
    CallOffChaseForAreaSectorListPeds_caller["CallOffChaseForAreaSectorListPeds"]
    CallOffChaseForAreaSectorListPeds_caller --> _CEventScriptCommand
    ReleasePedsInAttackWave_caller["ReleasePedsInAttackWave"]
    ReleasePedsInAttackWave_caller --> _CEventScriptCommand
    TellGangMembersTo_caller["TellGangMembersTo"]
    TellGangMembersTo_caller --> _CEventScriptCommand
    CreateDefendingGroup_caller["CreateDefendingGroup"]
    CreateDefendingGroup_caller --> _CEventScriptCommand
    GivePlayerGoodiesWithPickUpMI_caller["GivePlayerGoodiesWithPickUpMI"]
    GivePlayerGoodiesWithPickUpMI_caller --> _CEventScriptCommand
    TransitionStarted_caller["TransitionStarted"]
    TransitionStarted_caller --> _CEventScriptCommand
    UpdateCarAI_caller["UpdateCarAI"]
    UpdateCarAI_caller --> _CEventScriptCommand
    AddTaskPrimaryMaybeInGroup_caller["AddTaskPrimaryMaybeInGroup"]
    AddTaskPrimaryMaybeInGroup_caller --> _CEventScriptCommand
    AddDeadPedInFrontOfCar_caller["AddDeadPedInFrontOfCar"]
    AddDeadPedInFrontOfCar_caller --> _CEventScriptCommand
    GenerateRoadBlockPedsForCar_caller["GenerateRoadBlockPedsForCar"]
    GenerateRoadBlockPedsForCar_caller --> _CEventScriptCommand
    ScanForStuff_caller["ScanForStuff"]
    ScanForStuff_caller --> _CEventScriptCommand
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> _CEventScriptCommand
    CreateAttackWave_caller["CreateAttackWave"]
    CreateAttackWave_caller --> _CEventScriptCommand
    ProcessCommands500To599_caller["ProcessCommands500To599"]
    ProcessCommands500To599_caller --> _CEventScriptCommand
    JetpackCheat_caller["JetpackCheat"]
    JetpackCheat_caller --> _CEventScriptCommand
    CreateWaitingCoppers_caller["CreateWaitingCoppers"]
    CreateWaitingCoppers_caller --> _CEventScriptCommand
    _CEventScriptCommand_callee["~CEventScriptCommand"]
    _CEventScriptCommand -->|"call"| _CEventScriptCommand_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00705028` | `—` | `0x705028` |
| `Update` | `CPedToPlayerConversations` | `0x4c6c88` |
| `MakeThisPedJoinOurGroup` | `CPlayerPed` | `0x6c7e00` |
| `KeepAreaAroundPlayerClear` | `CPlayerPed` | `0x6c7718` |
| `CleanUpThisPed` | `CTheScripts` | `0x519fcc` |
| `Load` | `CPedScriptedTaskRecord` | `0x67c4e4` |
| `Process` | `CPlayerInfo` | `0x5ed8b0` |
| `Load` | `CPedGroups` | `0x67c0f0` |
| `ProcessCommands1500To1599` | `CRunningScript` | `0x521678` |
| `ClearTasks` | `CPedIntelligence` | `0x6bd0fc` |
| `GivePedScriptedTask` | `CRunningScript` | `0x4f41b0` |
| `ProcessCommands2100To2199` | `CRunningScript` | `0x501dc4` |
| `CallOffChaseForAreaSectorListPeds` | `CWorld` | `0x611ac8` |
| `ReleasePedsInAttackWave` | `CGangWars` | `0x4d0b20` |
| `TellGangMembersTo` | `CGangWars` | `0x4d0348` |
| `CreateDefendingGroup` | `CGangWars` | `0x4d3078` |
| `GivePlayerGoodiesWithPickUpMI` | `CPickups` | `0x4e7098` |
| `TransitionStarted` | `CEntryExit` | `0x4cb040` |
| `UpdateCarAI` | `CCarAI` | `0x4a6dd0` |
| `AddTaskPrimaryMaybeInGroup` | `CPedIntelligence` | `0x6bca70` |
| `AddDeadPedInFrontOfCar` | `CPopulation` | `0x6cf0c0` |
| `GenerateRoadBlockPedsForCar` | `CRoadBlocks` | `0x4eeaf0` |
| `ScanForStuff` | `CTaskComplexGangLeader` | `0x72935c` |
| `ProcessPed` | `CTaskSimpleHoldEntity` | `0x75ee4c` |
| `CreateAttackWave` | `CGangWars` | `0x4d212c` |
| `ProcessCommands500To599` | `CRunningScript` | `0x50f46c` |
| `JetpackCheat` | `CCheat` | `0x4c2a40` |
| `CreateWaitingCoppers` | `CPopulation` | `0x6cfb14` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `~CEventScriptCommand` | `CEventScriptCommand` | `0x5499a0` | `0x32baec` | No | No |  |

## Reference Graph

**Incoming:** 36 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x705148` | FUN_00705028 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7053ac` | FUN_00705028 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70584c` | FUN_00705028 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c2ab8` | CCheat::JetpackCheat | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4cb24c` | CEntryExit::TransitionStarted | CEntryExit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4cb3a0` | CEntryExit::TransitionStarted | CEntryExit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d0534` | CGangWars::TellGangMembersTo | CGangWars | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d0c88` | CGangWars::ReleasePedsInAttackWave | CGangWars | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d3624` | CGangWars::CreateDefendingGroup | CGangWars | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d2a90` | CGangWars::CreateAttackWave | CGangWars | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d2d5c` | CGangWars::CreateAttackWave | CGangWars | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e72f8` | CPickups::GivePlayerGoodiesWithPickUpMI | CPickups | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ef218` | CRoadBlocks::GenerateRoadBlockPedsForCar | CRoadBlocks | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f43ac` | CRunningScript::GivePedScriptedTask | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51a1c0` | CTheScripts::CleanUpThisPed | CTheScripts | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ef094` | CPlayerInfo::Process | CPlayerInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x611c80` | CWorld::CallOffChaseForAreaSectorListPeds | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67c2b0` | CPedGroups::Load | CPedGroups | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67c374` | CPedGroups::Load | CPedGroups | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67c610` | CPedScriptedTaskRecord::Load | CPedScriptedTaskRecord | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bcb08` | CPedIntelligence::AddTaskPrimaryMaybeInGroup | CPedIntelligence | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bd1f4` | CPedIntelligence::ClearTasks | CPedIntelligence | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c8230` | CPlayerPed::MakeThisPedJoinOurGroup | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c7870` | CPlayerPed::KeepAreaAroundPlayerClear | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6cf328` | CPopulation::AddDeadPedInFrontOfCar | CPopulation | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d0044` | CPopulation::CreateWaitingCoppers | CPopulation | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7296f0` | CTaskComplexGangLeader::ScanForStuff | CTaskComplexGangLeader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x75f2a8` | CTaskSimpleHoldEntity::ProcessPed | CTaskSimpleHoldEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50faf0` | CRunningScript::ProcessCommands500To599 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c79e0` | CPedToPlayerConversations::Update | CPedToPlayerConversations | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c7b8c` | CPedToPlayerConversations::Update | CPedToPlayerConversations | UNCONDITIONAL_CALL | Yes | Yes |
| `0x523568` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x522de0` | CRunningScript::ProcessCommands1500To1599 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x523740` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a86ac` | CCarAI::UpdateCarAI | CCarAI | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5034ec` | CRunningScript::ProcessCommands2100To2199 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | CEventScriptCommand::~CEventScriptCommand | CEventScriptCommand | DATA | Yes | Yes |

## Class Context: `CEventScriptCommand`

```mermaid
classDiagram
    class CEventScriptCommand {
        CEvent super_CEvent
        int m_iTaskPriority
        CTask * m_pTask
        bool m_bAcceptWhenDead
        CEventScriptCommand()
        ~CEventScriptCommand()
        CEventScriptCommand()
        virtual ~CEventScriptCommand()
        virtual ~CEventScriptCommand()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92dde0`
