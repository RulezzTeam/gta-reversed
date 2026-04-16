# Function: `LoadInitialWeapons`

> **Qualified Name:** `CStreaming::LoadInitialWeapons`

| Property | Value |
| -------- | ----- |
| **Address** | `0x322ce0` |
| **Signature** | `void LoadInitialWeapons(void)` |
| **Return Type** | `void` |
| **Namespace** | `CStreaming` |
| **Class** | `CStreaming` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x322ce0` .. `0x322cef` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x322ce0
 * Qualified namespace: CStreaming
 * Class / struct (namespace): CStreaming
 * Signature: void LoadInitialWeapons(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: LoadInitialWeapons @ 0x499654 | CStreaming
 */

void CStreaming::LoadInitialWeapons(void)

{
  LoadInitialWeapons();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x322cec` | **CALL** | `` | `(ram, 0x499654, 8)` | Direct function call |
| 1 | `0x322cec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x322ce0 | — |
| stmt_0 | StmtNode | call | 0x322cec | 0 |
| expr_1 | ExprNode | None (ram, 0x499654, 8) | — | — |
| stmt_2 | StmtNode | return | 0x322cec | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x322cec | (ram, 0x499654, 8)() |  | (ram, 0x499654, 8) | inferred |
| 1 | 0x322cec | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x322ce0\n0x322cec"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x322ce0 | 0x322cec | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x322ce0\n0x322cef"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x322ce0 | 0x322cef | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x499654, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    LoadInitialWeapons["LoadInitialWeapons"]
    Init2_caller["Init2"]
    Init2_caller --> LoadInitialWeapons
    LoadEverythingBecauseCutsceneDeletedAllOfIt_caller["LoadEverythingBecauseCutsceneDeletedAllOfIt"]
    LoadEverythingBecauseCutsceneDeletedAllOfIt_caller --> LoadInitialWeapons
    LoadInitialWeapons_callee["LoadInitialWeapons"]
    LoadInitialWeapons -->|"call"| LoadInitialWeapons_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Init2` | `CGame` | `0x65f544` |
| `LoadEverythingBecauseCutsceneDeletedAllOfIt` | `CCutsceneMgr` | `0x569d00` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `LoadInitialWeapons` | `CStreaming` | `0x499654` | `0x322cec` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x569d28` | CCutsceneMgr::LoadEverythingBecauseCutsceneDeletedAllOfIt | CCutsceneMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65f658` | CGame::Init2 | CGame | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x942000` | — | CStreaming::LoadInitialWeapons | CStreaming | DATA | Yes | Yes |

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

