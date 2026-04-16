# Function: `Shutdown`

> **Qualified Name:** `CStuntJumpManager::Shutdown`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32e210` |
| **Signature** | `void Shutdown(void)` |
| **Return Type** | `void` |
| **Namespace** | `CStuntJumpManager` |
| **Class** | `CStuntJumpManager` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32e210` .. `0x32e21f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32e210
 * Qualified namespace: CStuntJumpManager
 * Class / struct (namespace): CStuntJumpManager
 * Signature: void Shutdown(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Shutdown @ 0x5303bc | CStuntJumpManager
 */

void CStuntJumpManager::Shutdown(void)

{
  Shutdown();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32e21c` | **CALL** | `` | `(ram, 0x5303bc, 8)` | Direct function call |
| 1 | `0x32e21c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x32e210 | — |
| stmt_0 | StmtNode | call | 0x32e21c | 0 |
| expr_1 | ExprNode | None (ram, 0x5303bc, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32e21c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32e21c | (ram, 0x5303bc, 8)() |  | (ram, 0x5303bc, 8) | inferred |
| 1 | 0x32e21c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32e210\n0x32e21c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32e210 | 0x32e21c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32e210\n0x32e21f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32e210 | 0x32e21f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5303bc, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Shutdown["Shutdown"]
    Shutdown_caller["Shutdown"]
    Shutdown_caller --> Shutdown
    Shutdown_callee["Shutdown"]
    Shutdown -->|"call"| Shutdown_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Shutdown` | `CGame` | `0x5d5b00` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Shutdown` | `CStuntJumpManager` | `0x5303bc` | `0x32e21c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5d5b5c` | CGame::Shutdown | CGame | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x948000` | — | CStuntJumpManager::Shutdown | CStuntJumpManager | DATA | Yes | Yes |

## Class Context: `CStuntJumpManager`

```mermaid
classDiagram
    class CStuntJumpManager {
        undefined ?
        ShutdownForRestart()
        Save()
        AddOne()
        Load()
        Update()
    }
    note "No inheritance relations found"
```

