# Function: `RemoveLastAnimFile`

> **Qualified Name:** `CAnimManager::RemoveLastAnimFile`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32e620` |
| **Signature** | `void RemoveLastAnimFile(void)` |
| **Return Type** | `void` |
| **Namespace** | `CAnimManager` |
| **Class** | `CAnimManager` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32e620` .. `0x32e62f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32e620
 * Qualified namespace: CAnimManager
 * Class / struct (namespace): CAnimManager
 * Signature: void RemoveLastAnimFile(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RemoveLastAnimFile @ 0x568710 | CAnimManager
 */

void CAnimManager::RemoveLastAnimFile(void)

{
  RemoveLastAnimFile();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32e62c` | **CALL** | `` | `(ram, 0x568710, 8)` | Direct function call |
| 1 | `0x32e62c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x32e620 | — |
| stmt_0 | StmtNode | call | 0x32e62c | 0 |
| expr_1 | ExprNode | None (ram, 0x568710, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32e62c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32e62c | (ram, 0x568710, 8)() |  | (ram, 0x568710, 8) | inferred |
| 1 | 0x32e62c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32e620\n0x32e62c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32e620 | 0x32e62c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32e620\n0x32e62f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32e620 | 0x32e62f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x568710, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RemoveLastAnimFile["RemoveLastAnimFile"]
    DeleteCutsceneData_overlay_caller["DeleteCutsceneData_overlay"]
    DeleteCutsceneData_overlay_caller --> RemoveLastAnimFile
    RemoveLastAnimFile_callee["RemoveLastAnimFile"]
    RemoveLastAnimFile -->|"call"| RemoveLastAnimFile_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DeleteCutsceneData_overlay` | `CCutsceneMgr` | `0x64fcf8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RemoveLastAnimFile` | `CAnimManager` | `0x568710` | `0x32e62c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x64fee4` | CCutsceneMgr::DeleteCutsceneData_overlay | CCutsceneMgr | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x948000` | — | CAnimManager::RemoveLastAnimFile | CAnimManager | DATA | Yes | Yes |

## Class Context: `CAnimManager`

```mermaid
classDiagram
    class CAnimManager {
        undefined ?
        AddAnimation()
        RemoveAnimBlockRef()
        CreateAnimAssocGroups()
        RemoveAnimBlock()
        Shutdown()
    }
    note "No inheritance relations found"
```

