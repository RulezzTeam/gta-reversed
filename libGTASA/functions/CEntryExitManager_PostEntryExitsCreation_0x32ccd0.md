# Function: `PostEntryExitsCreation`

> **Qualified Name:** `CEntryExitManager::PostEntryExitsCreation`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32ccd0` |
| **Signature** | `void PostEntryExitsCreation(void)` |
| **Return Type** | `void` |
| **Namespace** | `CEntryExitManager` |
| **Class** | `CEntryExitManager` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32ccd0` .. `0x32ccdf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32ccd0
 * Qualified namespace: CEntryExitManager
 * Class / struct (namespace): CEntryExitManager
 * Signature: void PostEntryExitsCreation(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: PostEntryExitsCreation @ 0x4cbc14 | CEntryExitManager
 */

void CEntryExitManager::PostEntryExitsCreation(void)

{
  PostEntryExitsCreation();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32ccdc` | **CALL** | `` | `(ram, 0x4cbc14, 8)` | Direct function call |
| 1 | `0x32ccdc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x32ccd0 | — |
| stmt_0 | StmtNode | call | 0x32ccdc | 0 |
| expr_1 | ExprNode | None (ram, 0x4cbc14, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32ccdc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32ccdc | (ram, 0x4cbc14, 8)() |  | (ram, 0x4cbc14, 8) | inferred |
| 1 | 0x32ccdc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32ccd0\n0x32ccdc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32ccd0 | 0x32ccdc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32ccd0\n0x32ccdf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32ccd0 | 0x32ccdf | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4cbc14, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    PostEntryExitsCreation["PostEntryExitsCreation"]
    Init2_caller["Init2"]
    Init2_caller --> PostEntryExitsCreation
    PostEntryExitsCreation_callee["PostEntryExitsCreation"]
    PostEntryExitsCreation -->|"call"| PostEntryExitsCreation_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Init2` | `CGame` | `0x65f544` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `PostEntryExitsCreation` | `CEntryExitManager` | `0x4cbc14` | `0x32ccdc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x65f570` | CGame::Init2 | CGame | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x947000` | — | CEntryExitManager::PostEntryExitsCreation | CEntryExitManager | DATA | Yes | Yes |

## Class Context: `CEntryExitManager`

```mermaid
classDiagram
    class CEntryExitManager {
        undefined ?
        Update()
        ShutdownForRestart()
        SetEntryExitFlag()
        Shutdown()
        AddOne()
    }
    note "No inheritance relations found"
```

