# Function: `SetMissionDoesntRequireModel`

> **Qualified Name:** `CStreaming::SetMissionDoesntRequireModel`

| Property | Value |
| -------- | ----- |
| **Address** | `0x320d80` |
| **Signature** | `void SetMissionDoesntRequireModel(int32 index)` |
| **Return Type** | `void` |
| **Namespace** | `CStreaming` |
| **Class** | `CStreaming` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x320d80` .. `0x320d8f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x320d80
 * Qualified namespace: CStreaming
 * Class / struct (namespace): CStreaming
 * Signature: void SetMissionDoesntRequireModel(int32 index)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetMissionDoesntRequireModel @ 0x491ed0 | CStreaming
 * TYPE: typedef int32 sdword | typedef int32 sdword
 */

void CStreaming::SetMissionDoesntRequireModel(int32 index)

{
  SetMissionDoesntRequireModel(index);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x320d8c` | **CALL** | `` | `(ram, 0x491ed0, 8), (register, 0x4000, 4)` | Direct function call |
| 1 | `0x320d8c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| index | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| index | typedef int32 sdword | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x320d80 | — |
| stmt_0 | StmtNode | call | 0x320d8c | 0 |
| expr_1 | ExprNode | None (ram, 0x491ed0, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | return | 0x320d8c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x320d8c | (ram, 0x491ed0, 8)((register, 0x4000, 4)) |  | (ram, 0x491ed0, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x320d8c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x320d80\n0x320d8c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x320d80 | 0x320d8c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x320d80\n0x320d8f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x320d80 | 0x320d8f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | index | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x491ed0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetMissionDoesntRequireModel["SetMissionDoesntRequireModel"]
    ProcessCommands2300To2399_caller["ProcessCommands2300To2399"]
    ProcessCommands2300To2399_caller --> SetMissionDoesntRequireModel
    ProcessCommands1700To1799_caller["ProcessCommands1700To1799"]
    ProcessCommands1700To1799_caller --> SetMissionDoesntRequireModel
    _CObject_caller["~CObject"]
    _CObject_caller --> SetMissionDoesntRequireModel
    RemoveCutscenePlayer_caller["RemoveCutscenePlayer"]
    RemoveCutscenePlayer_caller --> SetMissionDoesntRequireModel
    ProcessCommands1200To1299_caller["ProcessCommands1200To1299"]
    ProcessCommands1200To1299_caller --> SetMissionDoesntRequireModel
    StartNewStreamedScript_caller["StartNewStreamedScript"]
    StartNewStreamedScript_caller --> SetMissionDoesntRequireModel
    _CPed_caller["~CPed"]
    _CPed_caller --> SetMissionDoesntRequireModel
    ProcessCommands500To599_caller["ProcessCommands500To599"]
    ProcessCommands500To599_caller --> SetMissionDoesntRequireModel
    DeleteCutsceneData_caller["DeleteCutsceneData"]
    DeleteCutsceneData_caller --> SetMissionDoesntRequireModel
    DeleteCutsceneData_overlay_caller["DeleteCutsceneData_overlay"]
    DeleteCutsceneData_overlay_caller --> SetMissionDoesntRequireModel
    SetMissionDoesntRequireModel_callee["SetMissionDoesntRequireModel"]
    SetMissionDoesntRequireModel -->|"call"| SetMissionDoesntRequireModel_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessCommands2300To2399` | `CRunningScript` | `0x5065f0` |
| `ProcessCommands1700To1799` | `CRunningScript` | `0x52878c` |
| `~CObject` | `CObject` | `0x63bda0` |
| `RemoveCutscenePlayer` | `CCutsceneMgr` | `0x569cf8` |
| `ProcessCommands1200To1299` | `CRunningScript` | `0x51ccd0` |
| `StartNewStreamedScript` | `CStreamedScripts` | `0x4ffa10` |
| `~CPed` | `CPed` | `0x69541c` |
| `ProcessCommands500To599` | `CRunningScript` | `0x50f46c` |
| `DeleteCutsceneData` | `CCutsceneMgr` | `0x569cc4` |
| `DeleteCutsceneData_overlay` | `CCutsceneMgr` | `0x64fcf8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetMissionDoesntRequireModel` | `CStreaming` | `0x491ed0` | `0x320d8c` | No | No |  |

## Reference Graph

**Incoming:** 12 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4ffaa8` | CStreamedScripts::StartNewStreamedScript | CStreamedScripts | UNCONDITIONAL_CALL | Yes | Yes |
| `0x569cd4` | CCutsceneMgr::DeleteCutsceneData | CCutsceneMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63bdf0` | CObject::~CObject | CObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x650080` | CCutsceneMgr::DeleteCutsceneData_overlay | CCutsceneMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x650098` | CCutsceneMgr::DeleteCutsceneData_overlay | CCutsceneMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x695468` | CPed::~CPed | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x569cfc` | CCutsceneMgr::RemoveCutscenePlayer | CCutsceneMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51d904` | CRunningScript::ProcessCommands1200To1299 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51006c` | CRunningScript::ProcessCommands500To599 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x506a3c` | CRunningScript::ProcessCommands2300To2399 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x529a70` | CRunningScript::ProcessCommands1700To1799 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x529a94` | CRunningScript::ProcessCommands1700To1799 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | CStreaming::SetMissionDoesntRequireModel | CStreaming | DATA | Yes | Yes |

## Class Context: `CStreaming`

```mermaid
classDiagram
    class CStreaming {
        undefined ?
        RemoveBuildingsNotInArea()
        RemoveUnusedModelsInLoadedList()
        HasSpecialCharLoaded()
        GetDefaultCopCarModel()
        StreamPedsIntoRandomSlots()
    }
    note "No inheritance relations found"
```

