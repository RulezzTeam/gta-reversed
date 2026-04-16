# Function: `DeleteCutsceneData`

> **Qualified Name:** `CCutsceneMgr::DeleteCutsceneData`

| Property | Value |
| -------- | ----- |
| **Address** | `0x327a50` |
| **Signature** | `void DeleteCutsceneData(void)` |
| **Return Type** | `void` |
| **Namespace** | `CCutsceneMgr` |
| **Class** | `CCutsceneMgr` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x327a50` .. `0x327a5f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x327a50
 * Qualified namespace: CCutsceneMgr
 * Class / struct (namespace): CCutsceneMgr
 * Signature: void DeleteCutsceneData(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: DeleteCutsceneData @ 0x569cc4 | CCutsceneMgr
 */

void CCutsceneMgr::DeleteCutsceneData(void)

{
  DeleteCutsceneData();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x327a5c` | **CALL** | `` | `(ram, 0x569cc4, 8)` | Direct function call |
| 1 | `0x327a5c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x327a50 | — |
| stmt_0 | StmtNode | call | 0x327a5c | 0 |
| expr_1 | ExprNode | None (ram, 0x569cc4, 8) | — | — |
| stmt_2 | StmtNode | return | 0x327a5c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x327a5c | (ram, 0x569cc4, 8)() |  | (ram, 0x569cc4, 8) | inferred |
| 1 | 0x327a5c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x327a50\n0x327a5c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x327a50 | 0x327a5c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x327a50\n0x327a5f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x327a50 | 0x327a5f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x569cc4, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    DeleteCutsceneData["DeleteCutsceneData"]
    ProcessCommands700To799_caller["ProcessCommands700To799"]
    ProcessCommands700To799_caller --> DeleteCutsceneData
    ClearForRestart_caller["ClearForRestart"]
    ClearForRestart_caller --> DeleteCutsceneData
    InitForSignedOut_caller["InitForSignedOut"]
    InitForSignedOut_caller --> DeleteCutsceneData
    DeleteCutsceneData_callee["DeleteCutsceneData"]
    DeleteCutsceneData -->|"call"| DeleteCutsceneData_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessCommands700To799` | `CRunningScript` | `0x510a38` |
| `ClearForRestart` | `CWorld` | `0x6073f0` |
| `InitForSignedOut` | `MobileMenu` | `0x457638` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `DeleteCutsceneData` | `CCutsceneMgr` | `0x569cc4` | `0x327a5c` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4576a0` | MobileMenu::InitForSignedOut | MobileMenu | UNCONDITIONAL_CALL | Yes | Yes |
| `0x607418` | CWorld::ClearForRestart | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x511530` | CRunningScript::ProcessCommands700To799 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x944000` | — | CCutsceneMgr::DeleteCutsceneData | CCutsceneMgr | DATA | Yes | Yes |

## Class Context: `CCutsceneMgr`

```mermaid
classDiagram
    class CCutsceneMgr {
        undefined ?
        LoadAnimationUncompressed()
        HasCutsceneFinished()
        IsCutsceneSkipButtonBeingPressed()
        DeleteCutsceneData()
        Initialise()
    }
    note "No inheritance relations found"
```

