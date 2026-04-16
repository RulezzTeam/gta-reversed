# Function: `ImGonnaUseStreamingMemory`

> **Qualified Name:** `CStreaming::ImGonnaUseStreamingMemory`

| Property | Value |
| -------- | ----- |
| **Address** | `0x320d50` |
| **Signature** | `void ImGonnaUseStreamingMemory(void)` |
| **Return Type** | `void` |
| **Namespace** | `CStreaming` |
| **Class** | `CStreaming` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x320d50` .. `0x320d5f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x320d50
 * Qualified namespace: CStreaming
 * Class / struct (namespace): CStreaming
 * Signature: void ImGonnaUseStreamingMemory(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ImGonnaUseStreamingMemory @ 0x499088 | CStreaming
 */

void CStreaming::ImGonnaUseStreamingMemory(void)

{
  ImGonnaUseStreamingMemory();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x320d5c` | **CALL** | `` | `(ram, 0x499088, 8)` | Direct function call |
| 1 | `0x320d5c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x320d50 | — |
| stmt_0 | StmtNode | call | 0x320d5c | 0 |
| expr_1 | ExprNode | None (ram, 0x499088, 8) | — | — |
| stmt_2 | StmtNode | return | 0x320d5c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x320d5c | (ram, 0x499088, 8)() |  | (ram, 0x499088, 8) | inferred |
| 1 | 0x320d5c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x320d50\n0x320d5c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x320d50 | 0x320d5c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x320d50\n0x320d5f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x320d50 | 0x320d5f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x499088, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ImGonnaUseStreamingMemory["ImGonnaUseStreamingMemory"]
    SetCutsceneAnim_caller["SetCutsceneAnim"]
    SetCutsceneAnim_caller --> ImGonnaUseStreamingMemory
    LoadAllTextures_caller["LoadAllTextures"]
    LoadAllTextures_caller --> ImGonnaUseStreamingMemory
    CreateCutsceneObject_caller["CreateCutsceneObject"]
    CreateCutsceneObject_caller --> ImGonnaUseStreamingMemory
    LoadCutsceneData_postload_caller["LoadCutsceneData_postload"]
    LoadCutsceneData_postload_caller --> ImGonnaUseStreamingMemory
    SwapTexturesRound_caller["SwapTexturesRound"]
    SwapTexturesRound_caller --> ImGonnaUseStreamingMemory
    ImGonnaUseStreamingMemory_callee["ImGonnaUseStreamingMemory"]
    ImGonnaUseStreamingMemory -->|"call"| ImGonnaUseStreamingMemory_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetCutsceneAnim` | `CCutsceneMgr` | `0x64fb68` |
| `LoadAllTextures` | `CMenuManager` | `0x613990` |
| `CreateCutsceneObject` | `CCutsceneMgr` | `0x64fa50` |
| `LoadCutsceneData_postload` | `CCutsceneMgr` | `0x64f3e8` |
| `SwapTexturesRound` | `CMenuManager` | `0x613cac` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ImGonnaUseStreamingMemory` | `CStreaming` | `0x499088` | `0x320d5c` | No | No |  |

## Reference Graph

**Incoming:** 9 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x613d4c` | CMenuManager::SwapTexturesRound | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x613e20` | CMenuManager::SwapTexturesRound | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6139dc` | CMenuManager::LoadAllTextures | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x613a94` | CMenuManager::LoadAllTextures | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x613b48` | CMenuManager::LoadAllTextures | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64f490` | CCutsceneMgr::LoadCutsceneData_postload | CCutsceneMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64f5ac` | CCutsceneMgr::LoadCutsceneData_postload | CCutsceneMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64fa6c` | CCutsceneMgr::CreateCutsceneObject | CCutsceneMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64fba4` | CCutsceneMgr::SetCutsceneAnim | CCutsceneMgr | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | CStreaming::ImGonnaUseStreamingMemory | CStreaming | DATA | Yes | Yes |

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

