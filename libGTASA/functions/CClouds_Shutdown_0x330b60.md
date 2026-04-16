# Function: `Shutdown`

> **Qualified Name:** `CClouds::Shutdown`

| Property | Value |
| -------- | ----- |
| **Address** | `0x330b60` |
| **Signature** | `void Shutdown(void)` |
| **Return Type** | `void` |
| **Namespace** | `CClouds` |
| **Class** | `CClouds` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x330b60` .. `0x330b6f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x330b60
 * Qualified namespace: CClouds
 * Class / struct (namespace): CClouds
 * Signature: void Shutdown(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Shutdown @ 0x7c2a10 | CClouds
 */

void CClouds::Shutdown(void)

{
  Shutdown();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x330b6c` | **CALL** | `` | `(ram, 0x7c2a10, 8)` | Direct function call |
| 1 | `0x330b6c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x330b60 | — |
| stmt_0 | StmtNode | call | 0x330b6c | 0 |
| expr_1 | ExprNode | None (ram, 0x7c2a10, 8) | — | — |
| stmt_2 | StmtNode | return | 0x330b6c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x330b6c | (ram, 0x7c2a10, 8)() |  | (ram, 0x7c2a10, 8) | inferred |
| 1 | 0x330b6c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x330b60\n0x330b6c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x330b60 | 0x330b6c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x330b60\n0x330b6f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x330b60 | 0x330b6f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7c2a10, 8) |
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
| `Shutdown` | `CClouds` | `0x7c2a10` | `0x330b6c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5d5c34` | CGame::Shutdown | CGame | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x949000` | — | CClouds::Shutdown | CClouds | DATA | Yes | Yes |

## Class Context: `CClouds`

```mermaid
classDiagram
    class CClouds {
        undefined ?
        Update()
        RenderSkyPolys()
        Init()
        RenderBottomFromHeight()
        Render()
    }
    note "No inheritance relations found"
```

