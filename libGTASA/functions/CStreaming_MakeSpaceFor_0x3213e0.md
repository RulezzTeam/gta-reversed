# Function: `MakeSpaceFor`

> **Qualified Name:** `CStreaming::MakeSpaceFor`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3213e0` |
| **Signature** | `void MakeSpaceFor(int32 bytes)` |
| **Return Type** | `void` |
| **Namespace** | `CStreaming` |
| **Class** | `CStreaming` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3213e0` .. `0x3213ef` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3213e0
 * Qualified namespace: CStreaming
 * Class / struct (namespace): CStreaming
 * Signature: void MakeSpaceFor(int32 bytes)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: MakeSpaceFor @ 0x495d10 | CStreaming
 * TYPE: typedef int32 sdword | typedef int32 sdword
 */

void CStreaming::MakeSpaceFor(int32 bytes)

{
  MakeSpaceFor(bytes);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3213ec` | **CALL** | `` | `(ram, 0x495d10, 8), (register, 0x4000, 4)` | Direct function call |
| 1 | `0x3213ec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bytes | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bytes | typedef int32 sdword | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3213e0 | — |
| stmt_0 | StmtNode | call | 0x3213ec | 0 |
| expr_1 | ExprNode | None (ram, 0x495d10, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | return | 0x3213ec | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3213ec | (ram, 0x495d10, 8)((register, 0x4000, 4)) |  | (ram, 0x495d10, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x3213ec | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3213e0\n0x3213ec"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3213e0 | 0x3213ec | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3213e0\n0x3213ef"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3213e0 | 0x3213ef | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | bytes | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x495d10, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    MakeSpaceFor["MakeSpaceFor"]
    LoadAllTextures_caller["LoadAllTextures"]
    LoadAllTextures_caller --> MakeSpaceFor
    LoadCutsceneData_postload_caller["LoadCutsceneData_postload"]
    LoadCutsceneData_postload_caller --> MakeSpaceFor
    SwapTexturesRound_caller["SwapTexturesRound"]
    SwapTexturesRound_caller --> MakeSpaceFor
    MakeSpaceFor_callee["MakeSpaceFor"]
    MakeSpaceFor -->|"call"| MakeSpaceFor_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `LoadAllTextures` | `CMenuManager` | `0x613990` |
| `LoadCutsceneData_postload` | `CCutsceneMgr` | `0x64f3e8` |
| `SwapTexturesRound` | `CMenuManager` | `0x613cac` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `MakeSpaceFor` | `CStreaming` | `0x495d10` | `0x3213ec` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x613d48` | CMenuManager::SwapTexturesRound | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x613e1c` | CMenuManager::SwapTexturesRound | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6139d8` | CMenuManager::LoadAllTextures | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x613a90` | CMenuManager::LoadAllTextures | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x613b44` | CMenuManager::LoadAllTextures | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64f48c` | CCutsceneMgr::LoadCutsceneData_postload | CCutsceneMgr | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | CStreaming::MakeSpaceFor | CStreaming | DATA | Yes | Yes |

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

