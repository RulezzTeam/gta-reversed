# Function: `Init`

> **Qualified Name:** `CRenderer::Init`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32b490` |
| **Signature** | `void Init(void)` |
| **Return Type** | `void` |
| **Namespace** | `CRenderer` |
| **Class** | `CRenderer` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32b490` .. `0x32b49f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32b490
 * Qualified namespace: CRenderer
 * Class / struct (namespace): CRenderer
 * Signature: void Init(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Init @ 0x5f4218 | CRenderer
 */

void CRenderer::Init(void)

{
  Init();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32b49c` | **CALL** | `` | `(ram, 0x5f4218, 8)` | Direct function call |
| 1 | `0x32b49c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x32b490 | — |
| stmt_0 | StmtNode | call | 0x32b49c | 0 |
| expr_1 | ExprNode | None (ram, 0x5f4218, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32b49c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32b49c | (ram, 0x5f4218, 8)() |  | (ram, 0x5f4218, 8) | inferred |
| 1 | 0x32b49c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32b490\n0x32b49c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32b490 | 0x32b49c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32b490\n0x32b49f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32b490 | 0x32b49f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5f4218, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Init["Init"]
    Init2_caller["Init2"]
    Init2_caller --> Init
    Init_callee["Init"]
    Init -->|"call"| Init_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Init2` | `CGame` | `0x65f544` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Init` | `CRenderer` | `0x5f4218` | `0x32b49c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x65f67c` | CGame::Init2 | CGame | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | CRenderer::Init | CRenderer | DATA | Yes | Yes |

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

