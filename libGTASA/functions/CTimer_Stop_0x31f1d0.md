# Function: `Stop`

> **Qualified Name:** `CTimer::Stop`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31f1d0` |
| **Signature** | `void Stop(void)` |
| **Return Type** | `void` |
| **Namespace** | `CTimer` |
| **Class** | `CTimer` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31f1d0` .. `0x31f1df` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31f1d0
 * Qualified namespace: CTimer
 * Class / struct (namespace): CTimer
 * Signature: void Stop(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Stop @ 0x6048b8 | CTimer
 */

void CTimer::Stop(void)

{
  Stop();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31f1dc` | **CALL** | `` | `(ram, 0x6048b8, 8)` | Direct function call |
| 1 | `0x31f1dc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x31f1d0 | — |
| stmt_0 | StmtNode | call | 0x31f1dc | 0 |
| expr_1 | ExprNode | None (ram, 0x6048b8, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31f1dc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31f1dc | (ram, 0x6048b8, 8)() |  | (ram, 0x6048b8, 8) | inferred |
| 1 | 0x31f1dc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31f1d0\n0x31f1dc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31f1d0 | 0x31f1dc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31f1d0\n0x31f1df"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31f1d0 | 0x31f1df | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6048b8, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Stop["Stop"]
    InitialiseWhenRestarting_caller["InitialiseWhenRestarting"]
    InitialiseWhenRestarting_caller --> Stop
    DoGameRestart_caller["DoGameRestart"]
    DoGameRestart_caller --> Stop
    Process_caller["Process"]
    Process_caller --> Stop
    SortOutStreamingAndMemory_caller["SortOutStreamingAndMemory"]
    SortOutStreamingAndMemory_caller --> Stop
    InitialiseChangedLanguageSettings_caller["InitialiseChangedLanguageSettings"]
    InitialiseChangedLanguageSettings_caller --> Stop
    ParseHeap_caller["ParseHeap"]
    ParseHeap_caller --> Stop
    LoadAllTextures_caller["LoadAllTextures"]
    LoadAllTextures_caller --> Stop
    ProcessCommands2500To2599_caller["ProcessCommands2500To2599"]
    ProcessCommands2500To2599_caller --> Stop
    ProcessCommands900To999_caller["ProcessCommands900To999"]
    ProcessCommands900To999_caller --> Stop
    Stop_callee["Stop"]
    Stop -->|"call"| Stop_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `InitialiseWhenRestarting` | `CGame` | `0x5d6108` |
| `DoGameRestart` | `—` | `0x80a528` |
| `Process` | `CPlayerInfo` | `0x5ed8b0` |
| `SortOutStreamingAndMemory` | `CGameLogic` | `0x4cd5b0` |
| `InitialiseChangedLanguageSettings` | `CMenuManager` | `0x613f7c` |
| `ParseHeap` | `CMemoryHeap` | `0x7f71b4` |
| `LoadAllTextures` | `CMenuManager` | `0x613990` |
| `ProcessCommands2500To2599` | `CRunningScript` | `0x509fa8` |
| `ProcessCommands900To999` | `CRunningScript` | `0x513ef8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Stop` | `CTimer` | `0x6048b8` | `0x31f1dc` | No | No |  |

## Reference Graph

**Incoming:** 11 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4cd5c8` | CGameLogic::SortOutStreamingAndMemory | CGameLogic | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d6254` | CGame::InitialiseWhenRestarting | CGame | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5edeac` | CPlayerInfo::Process | CPlayerInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6139cc` | CMenuManager::LoadAllTextures | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x613fb0` | CMenuManager::InitialiseChangedLanguageSettings | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f71f8` | CMemoryHeap::ParseHeap | CMemoryHeap | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80a564` | DoGameRestart | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80a5c4` | DoGameRestart | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80a5e4` | DoGameRestart | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5152b4` | CRunningScript::ProcessCommands900To999 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50b190` | CRunningScript::ProcessCommands2500To2599 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x940000` | — | CTimer::Stop | CTimer | DATA | Yes | Yes |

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

