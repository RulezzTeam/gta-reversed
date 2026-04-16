# Function: `Update`

> **Qualified Name:** `CPedToPlayerConversations::Update`

| Property | Value |
| -------- | ----- |
| **Address** | `0x319430` |
| **Signature** | `void Update(void)` |
| **Return Type** | `void` |
| **Namespace** | `CPedToPlayerConversations` |
| **Class** | `CPedToPlayerConversations` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x319430` .. `0x31943f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x319430
 * Qualified namespace: CPedToPlayerConversations
 * Class / struct (namespace): CPedToPlayerConversations
 * Signature: void Update(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Update @ 0x4c6c88 | CPedToPlayerConversations
 */

void CPedToPlayerConversations::Update(void)

{
  Update();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31943c` | **CALL** | `` | `(ram, 0x4c6c88, 8)` | Direct function call |
| 1 | `0x31943c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x319430 | — |
| stmt_0 | StmtNode | call | 0x31943c | 0 |
| expr_1 | ExprNode | None (ram, 0x4c6c88, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31943c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31943c | (ram, 0x4c6c88, 8)() |  | (ram, 0x4c6c88, 8) | inferred |
| 1 | 0x31943c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x319430\n0x31943c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x319430 | 0x31943c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x319430\n0x31943f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x319430 | 0x31943f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4c6c88, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Update["Update"]
    Process_caller["Process"]
    Process_caller --> Update
    Update_callee["Update"]
    Update -->|"call"| Update_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Process` | `CGame` | `0x5d62d4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Update` | `CPedToPlayerConversations` | `0x4c6c88` | `0x31943c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5d6634` | CGame::Process | CGame | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93d000` | — | CPedToPlayerConversations::Update | CPedToPlayerConversations | DATA | Yes | Yes |

## Class Context: `CPedToPlayerConversations`

```mermaid
classDiagram
    class CPedToPlayerConversations {
        undefined ?
        Update()
        Clear()
        Clear()
        Update()
        EndConversation()
    }
    note "No inheritance relations found"
```

