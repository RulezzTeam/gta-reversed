# Function: `LoadScene`

> **Qualified Name:** `CStreaming::LoadScene`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3281b0` |
| **Signature** | `void LoadScene(CVector * posn)` |
| **Return Type** | `void` |
| **Namespace** | `CStreaming` |
| **Class** | `CStreaming` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3281b0` .. `0x3281bf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3281b0
 * Qualified namespace: CStreaming
 * Class / struct (namespace): CStreaming
 * Signature: void LoadScene(CVector * posn)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: LoadScene @ 0x496eec | CStreaming
 * TYPE: CVector * | CVector
 */

void CStreaming::LoadScene(CVector *posn)

{
  LoadScene(posn);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3281bc` | **CALL** | `` | `(ram, 0x496eec, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x3281bc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| posn | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| posn | CVector * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3281b0 | — |
| stmt_0 | StmtNode | call | 0x3281bc | 0 |
| expr_1 | ExprNode | None (ram, 0x496eec, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x3281bc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3281bc | (ram, 0x496eec, 8)((register, 0x4000, 8)) |  | (ram, 0x496eec, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x3281bc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3281b0\n0x3281bc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3281b0 | 0x3281bc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3281b0\n0x3281bf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3281b0 | 0x3281bf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | posn | CVector * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x496eec, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    LoadScene["LoadScene"]
    UpdateSkip_caller["UpdateSkip"]
    UpdateSkip_caller --> LoadScene
    LoadCutsceneData_preload_caller["LoadCutsceneData_preload"]
    LoadCutsceneData_preload_caller --> LoadScene
    ReadPlayerCoordsFile_caller["ReadPlayerCoordsFile"]
    ReadPlayerCoordsFile_caller --> LoadScene
    SortOutStreamingAndMemory_caller["SortOutStreamingAndMemory"]
    SortOutStreamingAndMemory_caller --> LoadScene
    DoGameSpecificStuffAfterSucessLoad_caller["DoGameSpecificStuffAfterSucessLoad"]
    DoGameSpecificStuffAfterSucessLoad_caller --> LoadScene
    ProcessCommands2500To2599_caller["ProcessCommands2500To2599"]
    ProcessCommands2500To2599_caller --> LoadScene
    TransitionFinished_caller["TransitionFinished"]
    TransitionFinished_caller --> LoadScene
    ProcessCommands900To999_caller["ProcessCommands900To999"]
    ProcessCommands900To999_caller --> LoadScene
    SkipToNextAllowedStation_caller["SkipToNextAllowedStation"]
    SkipToNextAllowedStation_caller --> LoadScene
    LoadScene_callee["LoadScene"]
    LoadScene -->|"call"| LoadScene_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `UpdateSkip` | `CGameLogic` | `0x4ce948` |
| `LoadCutsceneData_preload` | `CCutsceneMgr` | `0x64e744` |
| `ReadPlayerCoordsFile` | `—` | `0x65f48c` |
| `SortOutStreamingAndMemory` | `CGameLogic` | `0x4cd5b0` |
| `DoGameSpecificStuffAfterSucessLoad` | `CGenericGameStorage` | `0x6d4124` |
| `ProcessCommands2500To2599` | `CRunningScript` | `0x509fa8` |
| `TransitionFinished` | `CEntryExit` | `0x4ca600` |
| `ProcessCommands900To999` | `CRunningScript` | `0x513ef8` |
| `SkipToNextAllowedStation` | `CTrain` | `0x7a4990` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `LoadScene` | `CStreaming` | `0x496eec` | `0x3281bc` | No | No |  |

## Reference Graph

**Incoming:** 10 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4cab64` | CEntryExit::TransitionFinished | CEntryExit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4cab98` | CEntryExit::TransitionFinished | CEntryExit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4cd61c` | CGameLogic::SortOutStreamingAndMemory | CGameLogic | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65f4f8` | ReadPlayerCoordsFile | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d418c` | CGenericGameStorage::DoGameSpecificStuffAfterSucessLoad | CGenericGameStorage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a4b20` | CTrain::SkipToNextAllowedStation | CTrain | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4cea60` | CGameLogic::UpdateSkip | CGameLogic | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5152c4` | CRunningScript::ProcessCommands900To999 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50b1bc` | CRunningScript::ProcessCommands2500To2599 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64f064` | CCutsceneMgr::LoadCutsceneData_preload | CCutsceneMgr | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x945000` | — | CStreaming::LoadScene | CStreaming | DATA | Yes | Yes |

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

