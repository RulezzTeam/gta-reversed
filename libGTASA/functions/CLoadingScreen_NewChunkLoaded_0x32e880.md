# Function: `NewChunkLoaded`

> **Qualified Name:** `CLoadingScreen::NewChunkLoaded`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32e880` |
| **Signature** | `void NewChunkLoaded(void)` |
| **Return Type** | `void` |
| **Namespace** | `CLoadingScreen` |
| **Class** | `CLoadingScreen` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32e880` .. `0x32e88f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32e880
 * Qualified namespace: CLoadingScreen
 * Class / struct (namespace): CLoadingScreen
 * Signature: void NewChunkLoaded(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: NewChunkLoaded @ 0x620304 | CLoadingScreen
 */

void CLoadingScreen::NewChunkLoaded(void)

{
  NewChunkLoaded();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32e88c` | **CALL** | `` | `(ram, 0x620304, 8)` | Direct function call |
| 1 | `0x32e88c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x32e880 | — |
| stmt_0 | StmtNode | call | 0x32e88c | 0 |
| expr_1 | ExprNode | None (ram, 0x620304, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32e88c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32e88c | (ram, 0x620304, 8)() |  | (ram, 0x620304, 8) | inferred |
| 1 | 0x32e88c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32e880\n0x32e88c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32e880 | 0x32e88c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32e880\n0x32e88f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32e880 | 0x32e88f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x620304, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    NewChunkLoaded["NewChunkLoaded"]
    LoadingScreen_caller["LoadingScreen"]
    LoadingScreen_caller --> NewChunkLoaded
    LoadLevel_caller["LoadLevel"]
    LoadLevel_caller --> NewChunkLoaded
    Process_caller["Process"]
    Process_caller --> NewChunkLoaded
    GenericLoad_caller["GenericLoad"]
    GenericLoad_caller --> NewChunkLoaded
    TheGame_caller["TheGame"]
    TheGame_caller --> NewChunkLoaded
    SetupCommonData_caller["SetupCommonData"]
    SetupCommonData_caller --> NewChunkLoaded
    NewChunkLoaded_callee["NewChunkLoaded"]
    NewChunkLoaded -->|"call"| NewChunkLoaded_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `LoadingScreen` | `—` | `0x5d85ac` |
| `LoadLevel` | `CFileLoader` | `0x651cec` |
| `Process` | `CTheScripts` | `0x4f3ad8` |
| `GenericLoad` | `CGenericGameStorage` | `0x674a40` |
| `TheGame` | `—` | `0x5d85cc` |
| `SetupCommonData` | `CVehicleModelInfo` | `0x653c18` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `NewChunkLoaded` | `CLoadingScreen` | `0x620304` | `0x32e88c` | No | No |  |

## Reference Graph

**Incoming:** 10 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4f3dc0` | CTheScripts::Process | CTheScripts | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f3e3c` | CTheScripts::Process | CTheScripts | UNCONDITIONAL_CALL | Yes | Yes |
| `0x651e84` | CFileLoader::LoadLevel | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x653c2c` | CVehicleModelInfo::SetupCommonData | CVehicleModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x653c34` | CVehicleModelInfo::SetupCommonData | CVehicleModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x653c3c` | CVehicleModelInfo::SetupCommonData | CVehicleModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x653cd8` | CVehicleModelInfo::SetupCommonData | CVehicleModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x674b7c` | CGenericGameStorage::GenericLoad | CGenericGameStorage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d85c0` | LoadingScreen | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d85f8` | TheGame | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x948000` | — | CLoadingScreen::NewChunkLoaded | CLoadingScreen | DATA | Yes | Yes |

## Class Context: `CLoadingScreen`

```mermaid
classDiagram
    class CLoadingScreen {
        undefined ?
        Pause()
        Continue()
        DisplayPCScreen()
        RenderSplash()
        SetLoadingBarMsg()
    }
    note "No inheritance relations found"
```

