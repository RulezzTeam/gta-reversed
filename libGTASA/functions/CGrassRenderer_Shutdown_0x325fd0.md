# Function: `Shutdown`

> **Qualified Name:** `CGrassRenderer::Shutdown`

| Property | Value |
| -------- | ----- |
| **Address** | `0x325fd0` |
| **Signature** | `void Shutdown(void)` |
| **Return Type** | `void` |
| **Namespace** | `CGrassRenderer` |
| **Class** | `CGrassRenderer` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x325fd0` .. `0x325fdf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x325fd0
 * Qualified namespace: CGrassRenderer
 * Class / struct (namespace): CGrassRenderer
 * Signature: void Shutdown(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Shutdown @ 0x48ea34 | CGrassRenderer
 */

void CGrassRenderer::Shutdown(void)

{
  Shutdown();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x325fdc` | **CALL** | `` | `(ram, 0x48ea34, 8)` | Direct function call |
| 1 | `0x325fdc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x325fd0 | — |
| stmt_0 | StmtNode | call | 0x325fdc | 0 |
| expr_1 | ExprNode | None (ram, 0x48ea34, 8) | — | — |
| stmt_2 | StmtNode | return | 0x325fdc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x325fdc | (ram, 0x48ea34, 8)() |  | (ram, 0x48ea34, 8) | inferred |
| 1 | 0x325fdc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x325fd0\n0x325fdc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x325fd0 | 0x325fdc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x325fd0\n0x325fdf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x325fd0 | 0x325fdf | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x48ea34, 8) |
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
| `Shutdown` | `CGrassRenderer` | `0x48ea34` | `0x325fdc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5d5b40` | CGame::Shutdown | CGame | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x944000` | — | CGrassRenderer::Shutdown | CGrassRenderer | DATA | Yes | Yes |

## Class Context: `CGrassRenderer`

```mermaid
classDiagram
    class CGrassRenderer {
        undefined ?
        Initialise()
        SetCurrentScanCode()
        SetGlobalWindBending()
        Shutdown()
        SetGlobalCameraPos()
    }
    note "No inheritance relations found"
```

