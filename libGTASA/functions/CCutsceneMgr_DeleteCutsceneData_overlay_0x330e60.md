# Function: `DeleteCutsceneData_overlay`

> **Qualified Name:** `CCutsceneMgr::DeleteCutsceneData_overlay`

| Property | Value |
| -------- | ----- |
| **Address** | `0x330e60` |
| **Signature** | `void DeleteCutsceneData_overlay(void)` |
| **Return Type** | `void` |
| **Namespace** | `CCutsceneMgr` |
| **Class** | `CCutsceneMgr` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x330e60` .. `0x330e6f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x330e60
 * Qualified namespace: CCutsceneMgr
 * Class / struct (namespace): CCutsceneMgr
 * Signature: void DeleteCutsceneData_overlay(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: DeleteCutsceneData_overlay @ 0x64fcf8 | CCutsceneMgr
 */

void CCutsceneMgr::DeleteCutsceneData_overlay(void)

{
  DeleteCutsceneData_overlay();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x330e6c` | **CALL** | `` | `(ram, 0x64fcf8, 8)` | Direct function call |
| 1 | `0x330e6c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x330e60 | — |
| stmt_0 | StmtNode | call | 0x330e6c | 0 |
| expr_1 | ExprNode | None (ram, 0x64fcf8, 8) | — | — |
| stmt_2 | StmtNode | return | 0x330e6c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x330e6c | (ram, 0x64fcf8, 8)() |  | (ram, 0x64fcf8, 8) | inferred |
| 1 | 0x330e6c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x330e60\n0x330e6c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x330e60 | 0x330e6c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x330e60\n0x330e6f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x330e60 | 0x330e6f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x64fcf8, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    DeleteCutsceneData_overlay["DeleteCutsceneData_overlay"]
    DeleteCutsceneData_caller["DeleteCutsceneData"]
    DeleteCutsceneData_caller --> DeleteCutsceneData_overlay
    DeleteCutsceneData_overlay_callee["DeleteCutsceneData_overlay"]
    DeleteCutsceneData_overlay -->|"call"| DeleteCutsceneData_overlay_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DeleteCutsceneData` | `CCutsceneMgr` | `0x569cc4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `DeleteCutsceneData_overlay` | `CCutsceneMgr` | `0x64fcf8` | `0x330e6c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x569ccc` | CCutsceneMgr::DeleteCutsceneData | CCutsceneMgr | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x949000` | — | CCutsceneMgr::DeleteCutsceneData_overlay | CCutsceneMgr | DATA | Yes | Yes |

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

