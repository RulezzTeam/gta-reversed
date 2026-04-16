# Function: `Shutdown`

> **Qualified Name:** `CShadows::Shutdown`

| Property | Value |
| -------- | ----- |
| **Address** | `0x319be0` |
| **Signature** | `void Shutdown(void)` |
| **Return Type** | `void` |
| **Namespace** | `CShadows` |
| **Class** | `CShadows` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x319be0` .. `0x319bef` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x319be0
 * Qualified namespace: CShadows
 * Class / struct (namespace): CShadows
 * Signature: void Shutdown(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Shutdown @ 0x7dd4f4 | CShadows
 */

void CShadows::Shutdown(void)

{
  Shutdown();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x319bec` | **CALL** | `` | `(ram, 0x7dd4f4, 8)` | Direct function call |
| 1 | `0x319bec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x319be0 | — |
| stmt_0 | StmtNode | call | 0x319bec | 0 |
| expr_1 | ExprNode | None (ram, 0x7dd4f4, 8) | — | — |
| stmt_2 | StmtNode | return | 0x319bec | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x319bec | (ram, 0x7dd4f4, 8)() |  | (ram, 0x7dd4f4, 8) | inferred |
| 1 | 0x319bec | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x319be0\n0x319bec"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x319be0 | 0x319bec | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x319be0\n0x319bef"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x319be0 | 0x319bef | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7dd4f4, 8) |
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
| `Shutdown` | `CShadows` | `0x7dd4f4` | `0x319bec` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5d5c38` | CGame::Shutdown | CGame | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93d000` | — | CShadows::Shutdown | CShadows | DATA | Yes | Yes |

## Class Context: `CShadows`

```mermaid
classDiagram
    class CShadows {
        undefined ?
        StoreShadowToBeRendered()
        Shutdown()
        Init()
        StoreStaticShadow()
        StoreShadowForPole()
    }
    note "No inheritance relations found"
```

