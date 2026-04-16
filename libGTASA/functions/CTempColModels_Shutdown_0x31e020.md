# Function: `Shutdown`

> **Qualified Name:** `CTempColModels::Shutdown`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31e020` |
| **Signature** | `void Shutdown(void)` |
| **Return Type** | `void` |
| **Namespace** | `CTempColModels` |
| **Class** | `CTempColModels` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31e020` .. `0x31e02f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31e020
 * Qualified namespace: CTempColModels
 * Class / struct (namespace): CTempColModels
 * Signature: void Shutdown(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Shutdown @ 0x4a67a4 | CTempColModels
 */

void CTempColModels::Shutdown(void)

{
  Shutdown();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31e02c` | **CALL** | `` | `(ram, 0x4a67a4, 8)` | Direct function call |
| 1 | `0x31e02c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x31e020 | — |
| stmt_0 | StmtNode | call | 0x31e02c | 0 |
| expr_1 | ExprNode | None (ram, 0x4a67a4, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31e02c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31e02c | (ram, 0x4a67a4, 8)() |  | (ram, 0x4a67a4, 8) | inferred |
| 1 | 0x31e02c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31e020\n0x31e02c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31e020 | 0x31e02c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31e020\n0x31e02f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31e020 | 0x31e02f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4a67a4, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Shutdown["Shutdown"]
    FinalShutdown_caller["FinalShutdown"]
    FinalShutdown_caller --> Shutdown
    Shutdown_callee["Shutdown"]
    Shutdown -->|"call"| Shutdown_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FinalShutdown` | `CGame` | `0x5d5a38` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Shutdown` | `CTempColModels` | `0x4a67a4` | `0x31e02c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5d5a4c` | CGame::FinalShutdown | CGame | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x940000` | — | CTempColModels::Shutdown | CTempColModels | DATA | Yes | Yes |

## Class Context: `CTempColModels`

```mermaid
classDiagram
    class CTempColModels {
        undefined ?
        Shutdown()
        Shutdown()
        Initialise()
    }
    note "No inheritance relations found"
```

