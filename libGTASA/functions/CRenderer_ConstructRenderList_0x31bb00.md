# Function: `ConstructRenderList`

> **Qualified Name:** `CRenderer::ConstructRenderList`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31bb00` |
| **Signature** | `void ConstructRenderList(void)` |
| **Return Type** | `void` |
| **Namespace** | `CRenderer` |
| **Class** | `CRenderer` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31bb00` .. `0x31bb0f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31bb00
 * Qualified namespace: CRenderer
 * Class / struct (namespace): CRenderer
 * Signature: void ConstructRenderList(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ConstructRenderList @ 0x5f4a48 | CRenderer
 */

void CRenderer::ConstructRenderList(void)

{
  ConstructRenderList();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31bb0c` | **CALL** | `` | `(ram, 0x5f4a48, 8)` | Direct function call |
| 1 | `0x31bb0c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x31bb00 | — |
| stmt_0 | StmtNode | call | 0x31bb0c | 0 |
| expr_1 | ExprNode | None (ram, 0x5f4a48, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31bb0c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31bb0c | (ram, 0x5f4a48, 8)() |  | (ram, 0x5f4a48, 8) | inferred |
| 1 | 0x31bb0c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31bb00\n0x31bb0c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31bb00 | 0x31bb0c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31bb00\n0x31bb0f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31bb00 | 0x31bb0f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5f4a48, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ConstructRenderList["ConstructRenderList"]
    Idle_caller["Idle"]
    Idle_caller --> ConstructRenderList
    ConstructRenderList_callee["ConstructRenderList"]
    ConstructRenderList -->|"call"| ConstructRenderList_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Idle` | `—` | `0x5d8e60` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ConstructRenderList` | `CRenderer` | `0x5f4a48` | `0x31bb0c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5d8fe8` | Idle | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93e000` | — | CRenderer::ConstructRenderList | CRenderer | DATA | Yes | Yes |

## Class Context: `CRenderer`

```mermaid
classDiagram
    class CRenderer {
        undefined ?
        RenderFirstPersonVehicle()
        RenderOneNonRoad()
        ConstructRenderList()
        Shutdown()
        RequestObjectsInDirection()
    }
    note "No inheritance relations found"
```

