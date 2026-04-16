# Function: `Init`

> **Qualified Name:** `CStuntJumpManager::Init`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32d7b0` |
| **Signature** | `void Init(void)` |
| **Return Type** | `void` |
| **Namespace** | `CStuntJumpManager` |
| **Class** | `CStuntJumpManager` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32d7b0` .. `0x32d7bf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32d7b0
 * Qualified namespace: CStuntJumpManager
 * Class / struct (namespace): CStuntJumpManager
 * Signature: void Init(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Init @ 0x530300 | CStuntJumpManager
 */

void CStuntJumpManager::Init(void)

{
  Init();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32d7bc` | **CALL** | `` | `(ram, 0x530300, 8)` | Direct function call |
| 1 | `0x32d7bc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x32d7b0 | — |
| stmt_0 | StmtNode | call | 0x32d7bc | 0 |
| expr_1 | ExprNode | None (ram, 0x530300, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32d7bc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32d7bc | (ram, 0x530300, 8)() |  | (ram, 0x530300, 8) | inferred |
| 1 | 0x32d7bc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32d7b0\n0x32d7bc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32d7b0 | 0x32d7bc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32d7b0\n0x32d7bf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32d7b0 | 0x32d7bf | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x530300, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Init["Init"]
    Init1_caller["Init1"]
    Init1_caller --> Init
    Init_callee["Init"]
    Init -->|"call"| Init_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Init1` | `CGame` | `0x65e394` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Init` | `CStuntJumpManager` | `0x530300` | `0x32d7bc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x65e49c` | CGame::Init1 | CGame | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x947000` | — | CStuntJumpManager::Init | CStuntJumpManager | DATA | Yes | Yes |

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

