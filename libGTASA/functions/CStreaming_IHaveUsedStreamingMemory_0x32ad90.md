# Function: `IHaveUsedStreamingMemory`

> **Qualified Name:** `CStreaming::IHaveUsedStreamingMemory`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32ad90` |
| **Signature** | `void IHaveUsedStreamingMemory(void)` |
| **Return Type** | `void` |
| **Namespace** | `CStreaming` |
| **Class** | `CStreaming` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32ad90` .. `0x32ad9f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32ad90
 * Qualified namespace: CStreaming
 * Class / struct (namespace): CStreaming
 * Signature: void IHaveUsedStreamingMemory(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IHaveUsedStreamingMemory @ 0x49908c | CStreaming
 */

void CStreaming::IHaveUsedStreamingMemory(void)

{
  IHaveUsedStreamingMemory();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32ad9c` | **CALL** | `` | `(ram, 0x49908c, 8)` | Direct function call |
| 1 | `0x32ad9c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x32ad90 | — |
| stmt_0 | StmtNode | call | 0x32ad9c | 0 |
| expr_1 | ExprNode | None (ram, 0x49908c, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32ad9c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32ad9c | (ram, 0x49908c, 8)() |  | (ram, 0x49908c, 8) | inferred |
| 1 | 0x32ad9c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32ad90\n0x32ad9c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32ad90 | 0x32ad9c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32ad90\n0x32ad9f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32ad90 | 0x32ad9f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x49908c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    IHaveUsedStreamingMemory["IHaveUsedStreamingMemory"]
    SetCutsceneAnim_caller["SetCutsceneAnim"]
    SetCutsceneAnim_caller --> IHaveUsedStreamingMemory
    LoadAllTextures_caller["LoadAllTextures"]
    LoadAllTextures_caller --> IHaveUsedStreamingMemory
    CreateCutsceneObject_caller["CreateCutsceneObject"]
    CreateCutsceneObject_caller --> IHaveUsedStreamingMemory
    LoadCutsceneData_postload_caller["LoadCutsceneData_postload"]
    LoadCutsceneData_postload_caller --> IHaveUsedStreamingMemory
    SwapTexturesRound_caller["SwapTexturesRound"]
    SwapTexturesRound_caller --> IHaveUsedStreamingMemory
    IHaveUsedStreamingMemory_callee["IHaveUsedStreamingMemory"]
    IHaveUsedStreamingMemory -->|"call"| IHaveUsedStreamingMemory_callee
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
| `IHaveUsedStreamingMemory` | `CStreaming` | `0x49908c` | `0x32ad9c` | No | No |  |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x613a88` | CMenuManager::LoadAllTextures | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x613b3c` | CMenuManager::LoadAllTextures | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x613c8c` | CMenuManager::LoadAllTextures | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64f530` | CCutsceneMgr::LoadCutsceneData_postload | CCutsceneMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64f5d4` | CCutsceneMgr::LoadCutsceneData_postload | CCutsceneMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64fb48` | CCutsceneMgr::CreateCutsceneObject | CCutsceneMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64fbbc` | CCutsceneMgr::SetCutsceneAnim | CCutsceneMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x613f78` | CMenuManager::SwapTexturesRound | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | CStreaming::IHaveUsedStreamingMemory | CStreaming | DATA | Yes | Yes |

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

