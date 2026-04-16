# Function: `DeleteAll`

> **Qualified Name:** `CTouchInterface::DeleteAll`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31d4f0` |
| **Signature** | `void DeleteAll(void)` |
| **Return Type** | `void` |
| **Namespace** | `CTouchInterface` |
| **Class** | `CTouchInterface` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31d4f0` .. `0x31d4ff` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31d4f0
 * Qualified namespace: CTouchInterface
 * Class / struct (namespace): CTouchInterface
 * Signature: void DeleteAll(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: DeleteAll @ 0x46ed44 | CTouchInterface
 */

void CTouchInterface::DeleteAll(void)

{
  DeleteAll();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31d4fc` | **CALL** | `` | `(ram, 0x46ed44, 8)` | Direct function call |
| 1 | `0x31d4fc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x31d4f0 | — |
| stmt_0 | StmtNode | call | 0x31d4fc | 0 |
| expr_1 | ExprNode | None (ram, 0x46ed44, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31d4fc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31d4fc | (ram, 0x46ed44, 8)() |  | (ram, 0x46ed44, 8) | inferred |
| 1 | 0x31d4fc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31d4f0\n0x31d4fc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31d4f0 | 0x31d4fc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31d4f0\n0x31d4ff"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31d4f0 | 0x31d4ff | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x46ed44, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    DeleteAll["DeleteAll"]
    Shutdown_caller["Shutdown"]
    Shutdown_caller --> DeleteAll
    DeleteAll_callee["DeleteAll"]
    DeleteAll -->|"call"| DeleteAll_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Shutdown` | `CGame` | `0x5d5b00` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `DeleteAll` | `CTouchInterface` | `0x46ed44` | `0x31d4fc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5d5c20` | CGame::Shutdown | CGame | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93f000` | — | CTouchInterface::DeleteAll | CTouchInterface | DATA | Yes | Yes |

## Class Context: `CTouchInterface`

```mermaid
classDiagram
    class CTouchInterface {
        undefined ?
        DrawAll()
        IsSwipedLeft()
        GetWidgetPosition()
        SetWidgetTexture()
        IsTouchDown()
    }
    note "No inheritance relations found"
```

