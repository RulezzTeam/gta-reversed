# Function: `CEventScriptCommand`

> **Qualified Name:** `CEventScriptCommand::CEventScriptCommand`

| Property | Value |
| -------- | ----- |
| **Address** | `0x319b90` |
| **Signature** | `void CEventScriptCommand(CEventScriptCommand * this, int iTaskPriority, CTask * pTask, bool bAcceptWhenDead)` |
| **Return Type** | `void` |
| **Namespace** | `CEventScriptCommand` |
| **Class** | `CEventScriptCommand` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x319b90` .. `0x319b9f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x319b90
 * Qualified namespace: CEventScriptCommand
 * Class / struct (namespace): CEventScriptCommand
 * Signature: void CEventScriptCommand(CEventScriptCommand * this, int iTaskPriority, CTask * pTask, bool bAcceptWhenDead)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CEventScriptCommand @ 0x549974 | CEventScriptCommand
 * TYPE: CEventScriptCommand * | CEventScriptCommand
 * TYPE: int | int
 * TYPE: bool | bool
 * TYPE: CTask * | CTask
 */

void __thiscall
CEventScriptCommand::CEventScriptCommand
          (CEventScriptCommand *this,int iTaskPriority,CTask *pTask,bool bAcceptWhenDead)

{
  CEventScriptCommand(this,iTaskPriority,pTask,bAcceptWhenDead);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x319b9c` | **CALL** | `` | `(ram, 0x549974, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 1 | `0x319b9c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| iTaskPriority | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| bAcceptWhenDead | (register, 0x4018, 1) | ? | — | 11 | 11 | 0 |
| pTask | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CEventScriptCommand * | 1 |
| iTaskPriority | int | 1 |
| bAcceptWhenDead | bool | 1 |
| pTask | CTask * | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x319b90 | — |
| stmt_0 | StmtNode | call | 0x319b9c | 0 |
| expr_1 | ExprNode | None (ram, 0x549974, 8), (register, 0x4000, 8), (register, 0x4008, 4), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x319b9c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x319b9c | (ram, 0x549974, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4010, 8), (register, 0x4018, 1)) |  | (ram, 0x549974, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 1 | 0x319b9c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x319b90\n0x319b9c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x319b90 | 0x319b9c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x319b90\n0x319b9f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x319b90 | 0x319b9f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEventScriptCommand * |
| parameter | iTaskPriority | int |
| parameter | bAcceptWhenDead | bool |
| parameter | pTask | CTask * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x549974, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CEventScriptCommand["CEventScriptCommand"]
    FUN_00705028_caller["FUN_00705028"]
    FUN_00705028_caller --> CEventScriptCommand
    Update_caller["Update"]
    Update_caller --> CEventScriptCommand
    MakeThisPedJoinOurGroup_caller["MakeThisPedJoinOurGroup"]
    MakeThisPedJoinOurGroup_caller --> CEventScriptCommand
    KeepAreaAroundPlayerClear_caller["KeepAreaAroundPlayerClear"]
    KeepAreaAroundPlayerClear_caller --> CEventScriptCommand
    CleanUpThisPed_caller["CleanUpThisPed"]
    CleanUpThisPed_caller --> CEventScriptCommand
    Load_caller["Load"]
    Load_caller --> CEventScriptCommand
    Process_caller["Process"]
    Process_caller --> CEventScriptCommand
    Load_caller["Load"]
    Load_caller --> CEventScriptCommand
    ProcessCommands1500To1599_caller["ProcessCommands1500To1599"]
    ProcessCommands1500To1599_caller --> CEventScriptCommand
    ClearTasks_caller["ClearTasks"]
    ClearTasks_caller --> CEventScriptCommand
    GivePedScriptedTask_caller["GivePedScriptedTask"]
    GivePedScriptedTask_caller --> CEventScriptCommand
    ProcessCommands2100To2199_caller["ProcessCommands2100To2199"]
    ProcessCommands2100To2199_caller --> CEventScriptCommand
    CallOffChaseForAreaSectorListPeds_caller["CallOffChaseForAreaSectorListPeds"]
    CallOffChaseForAreaSectorListPeds_caller --> CEventScriptCommand
    ReleasePedsInAttackWave_caller["ReleasePedsInAttackWave"]
    ReleasePedsInAttackWave_caller --> CEventScriptCommand
    TellGangMembersTo_caller["TellGangMembersTo"]
    TellGangMembersTo_caller --> CEventScriptCommand
    CreateDefendingGroup_caller["CreateDefendingGroup"]
    CreateDefendingGroup_caller --> CEventScriptCommand
    GivePlayerGoodiesWithPickUpMI_caller["GivePlayerGoodiesWithPickUpMI"]
    GivePlayerGoodiesWithPickUpMI_caller --> CEventScriptCommand
    TransitionStarted_caller["TransitionStarted"]
    TransitionStarted_caller --> CEventScriptCommand
    UpdateCarAI_caller["UpdateCarAI"]
    UpdateCarAI_caller --> CEventScriptCommand
    AddTaskPrimaryMaybeInGroup_caller["AddTaskPrimaryMaybeInGroup"]
    AddTaskPrimaryMaybeInGroup_caller --> CEventScriptCommand
    AddDeadPedInFrontOfCar_caller["AddDeadPedInFrontOfCar"]
    AddDeadPedInFrontOfCar_caller --> CEventScriptCommand
    GenerateRoadBlockPedsForCar_caller["GenerateRoadBlockPedsForCar"]
    GenerateRoadBlockPedsForCar_caller --> CEventScriptCommand
    ScanForStuff_caller["ScanForStuff"]
    ScanForStuff_caller --> CEventScriptCommand
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> CEventScriptCommand
    CreateAttackWave_caller["CreateAttackWave"]
    CreateAttackWave_caller --> CEventScriptCommand
    ProcessCommands500To599_caller["ProcessCommands500To599"]
    ProcessCommands500To599_caller --> CEventScriptCommand
    JetpackCheat_caller["JetpackCheat"]
    JetpackCheat_caller --> CEventScriptCommand
    CreateWaitingCoppers_caller["CreateWaitingCoppers"]
    CreateWaitingCoppers_caller --> CEventScriptCommand
    CEventScriptCommand_callee["CEventScriptCommand"]
    CEventScriptCommand -->|"call"| CEventScriptCommand_callee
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
| `CEventScriptCommand` | `CEventScriptCommand` | `0x549974` | `0x319b9c` | No | No |  |

## Reference Graph

**Incoming:** 38 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x70512c` | FUN_00705028 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x705390` | FUN_00705028 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x705830` | FUN_00705028 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c2a94` | CCheat::JetpackCheat | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4cb1f8` | CEntryExit::TransitionStarted | CEntryExit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4cb384` | CEntryExit::TransitionStarted | CEntryExit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4cb418` | CEntryExit::TransitionStarted | CEntryExit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d03e4` | CGangWars::TellGangMembersTo | CGangWars | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d0514` | CGangWars::TellGangMembersTo | CGangWars | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d0c38` | CGangWars::ReleasePedsInAttackWave | CGangWars | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d3490` | CGangWars::CreateDefendingGroup | CGangWars | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d292c` | CGangWars::CreateAttackWave | CGangWars | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d2d38` | CGangWars::CreateAttackWave | CGangWars | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e72c4` | CPickups::GivePlayerGoodiesWithPickUpMI | CPickups | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ef1fc` | CRoadBlocks::GenerateRoadBlockPedsForCar | CRoadBlocks | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f4364` | CRunningScript::GivePedScriptedTask | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51a1a4` | CTheScripts::CleanUpThisPed | CTheScripts | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5eddb4` | CPlayerInfo::Process | CPlayerInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x611c64` | CWorld::CallOffChaseForAreaSectorListPeds | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67c280` | CPedGroups::Load | CPedGroups | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67c344` | CPedGroups::Load | CPedGroups | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67c608` | CPedScriptedTaskRecord::Load | CPedScriptedTaskRecord | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bcaf0` | CPedIntelligence::AddTaskPrimaryMaybeInGroup | CPedIntelligence | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bd1dc` | CPedIntelligence::ClearTasks | CPedIntelligence | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c805c` | CPlayerPed::MakeThisPedJoinOurGroup | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c7854` | CPlayerPed::KeepAreaAroundPlayerClear | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6cf1f4` | CPopulation::AddDeadPedInFrontOfCar | CPopulation | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d001c` | CPopulation::CreateWaitingCoppers | CPopulation | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7296bc` | CTaskComplexGangLeader::ScanForStuff | CTaskComplexGangLeader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x75f28c` | CTaskSimpleHoldEntity::ProcessPed | CTaskSimpleHoldEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50fad4` | CRunningScript::ProcessCommands500To599 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c79c0` | CPedToPlayerConversations::Update | CPedToPlayerConversations | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c7b6c` | CPedToPlayerConversations::Update | CPedToPlayerConversations | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5234c0` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x522dc4` | CRunningScript::ProcessCommands1500To1599 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x522e40` | CRunningScript::ProcessCommands1500To1599 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a8680` | CCarAI::UpdateCarAI | CCarAI | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5034d0` | CRunningScript::ProcessCommands2100To2199 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93d000` | — | CEventScriptCommand::CEventScriptCommand | CEventScriptCommand | DATA | Yes | Yes |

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
