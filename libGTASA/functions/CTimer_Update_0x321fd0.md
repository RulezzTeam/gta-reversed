# Function: `Update`

> **Qualified Name:** `CTimer::Update`

| Property | Value |
| -------- | ----- |
| **Address** | `0x321fd0` |
| **Signature** | `void Update(void)` |
| **Return Type** | `void` |
| **Namespace** | `CTimer` |
| **Class** | `CTimer` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x321fd0` .. `0x321fdf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x321fd0
 * Qualified namespace: CTimer
 * Class / struct (namespace): CTimer
 * Signature: void Update(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Update @ 0x6044b4 | CTimer
 */

void CTimer::Update(void)

{
  Update();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x321fdc` | **CALL** | `` | `(ram, 0x6044b4, 8)` | Direct function call |
| 1 | `0x321fdc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x321fd0 | — |
| stmt_0 | StmtNode | call | 0x321fdc | 0 |
| expr_1 | ExprNode | None (ram, 0x6044b4, 8) | — | — |
| stmt_2 | StmtNode | return | 0x321fdc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x321fdc | (ram, 0x6044b4, 8)() |  | (ram, 0x6044b4, 8) | inferred |
| 1 | 0x321fdc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x321fd0\n0x321fdc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x321fd0 | 0x321fdc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x321fd0\n0x321fdf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x321fd0 | 0x321fdf | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6044b4, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Update["Update"]
    InitialiseWhenRestarting_caller["InitialiseWhenRestarting"]
    InitialiseWhenRestarting_caller --> Update
    Idle_caller["Idle"]
    Idle_caller --> Update
    SortOutStreamingAndMemory_caller["SortOutStreamingAndMemory"]
    SortOutStreamingAndMemory_caller --> Update
    InitialiseChangedLanguageSettings_caller["InitialiseChangedLanguageSettings"]
    InitialiseChangedLanguageSettings_caller --> Update
    OS_ApplicationEvent_caller["OS_ApplicationEvent"]
    OS_ApplicationEvent_caller --> Update
    SetupCutsceneToStart_caller["SetupCutsceneToStart"]
    SetupCutsceneToStart_caller --> Update
    LoadAllTextures_caller["LoadAllTextures"]
    LoadAllTextures_caller --> Update
    Menu_SwitchOffToGame_caller["Menu_SwitchOffToGame"]
    Menu_SwitchOffToGame_caller --> Update
    Process_caller["Process"]
    Process_caller --> Update
    ParseHeap_caller["ParseHeap"]
    ParseHeap_caller --> Update
    FrontendIdle_caller["FrontendIdle"]
    FrontendIdle_caller --> Update
    ProcessCommands2500To2599_caller["ProcessCommands2500To2599"]
    ProcessCommands2500To2599_caller --> Update
    ProcessCommands900To999_caller["ProcessCommands900To999"]
    ProcessCommands900To999_caller --> Update
    Update_callee["Update"]
    Update -->|"call"| Update_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `InitialiseWhenRestarting` | `CGame` | `0x5d6108` |
| `Idle` | `—` | `0x5d8e60` |
| `SortOutStreamingAndMemory` | `CGameLogic` | `0x4cd5b0` |
| `InitialiseChangedLanguageSettings` | `CMenuManager` | `0x613f7c` |
| `OS_ApplicationEvent` | `—` | `0x80afec` |
| `SetupCutsceneToStart` | `CCutsceneMgr` | `0x650340` |
| `LoadAllTextures` | `CMenuManager` | `0x613990` |
| `Menu_SwitchOffToGame` | `—` | `0x4682f0` |
| `Process` | `CPlayerInfo` | `0x5ed8b0` |
| `ParseHeap` | `CMemoryHeap` | `0x7f71b4` |
| `FrontendIdle` | `—` | `0x5d92c4` |
| `ProcessCommands2500To2599` | `CRunningScript` | `0x509fa8` |
| `ProcessCommands900To999` | `CRunningScript` | `0x513ef8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Update` | `CTimer` | `0x6044b4` | `0x321fdc` | No | No |  |

## Reference Graph

**Incoming:** 14 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x468368` | Menu_SwitchOffToGame | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d62a0` | CGame::InitialiseWhenRestarting | CGame | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d8f60` | Idle | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d92d4` | FrontendIdle | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5edec4` | CPlayerInfo::Process | CPlayerInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61400c` | CMenuManager::InitialiseChangedLanguageSettings | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6504e8` | CCutsceneMgr::SetupCutsceneToStart | CCutsceneMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6504ec` | CCutsceneMgr::SetupCutsceneToStart | CCutsceneMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f72fc` | CMemoryHeap::ParseHeap | CMemoryHeap | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4cd62c` | CGameLogic::SortOutStreamingAndMemory | CGameLogic | UNCONDITIONAL_CALL | Yes | Yes |
| `0x613ca8` | CMenuManager::LoadAllTextures | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80b070` | OS_ApplicationEvent | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5152c8` | CRunningScript::ProcessCommands900To999 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50b1c0` | CRunningScript::ProcessCommands2500To2599 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x942000` | — | CTimer::Update | CTimer | DATA | Yes | Yes |

## Class Context: `CTimer`

```mermaid
classDiagram
    class CTimer {
        undefined ?
        Shutdown()
        Stop()
        EndUserPause()
        GetCyclesPerMillisecond()
        Update()
    }
    note "No inheritance relations found"
```

