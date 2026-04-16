# Function: `RenderEverythingBarRoads`

> **Qualified Name:** `CRenderer::RenderEverythingBarRoads`

| Property | Value |
| -------- | ----- |
| **Address** | `0x329b20` |
| **Signature** | `void RenderEverythingBarRoads(void)` |
| **Return Type** | `void` |
| **Namespace** | `CRenderer` |
| **Class** | `CRenderer` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x329b20` .. `0x329b2f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x329b20
 * Qualified namespace: CRenderer
 * Class / struct (namespace): CRenderer
 * Signature: void RenderEverythingBarRoads(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RenderEverythingBarRoads @ 0x5f51ac | CRenderer
 */

void CRenderer::RenderEverythingBarRoads(void)

{
  RenderEverythingBarRoads();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x329b2c` | **CALL** | `` | `(ram, 0x5f51ac, 8)` | Direct function call |
| 1 | `0x329b2c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x329b20 | — |
| stmt_0 | StmtNode | call | 0x329b2c | 0 |
| expr_1 | ExprNode | None (ram, 0x5f51ac, 8) | — | — |
| stmt_2 | StmtNode | return | 0x329b2c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x329b2c | (ram, 0x5f51ac, 8)() |  | (ram, 0x5f51ac, 8) | inferred |
| 1 | 0x329b2c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x329b20\n0x329b2c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x329b20 | 0x329b2c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x329b20\n0x329b2f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x329b20 | 0x329b2f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5f51ac, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RenderEverythingBarRoads["RenderEverythingBarRoads"]
    RenderScene_caller["RenderScene"]
    RenderScene_caller --> RenderEverythingBarRoads
    NewTileRendererCB_caller["NewTileRendererCB"]
    NewTileRendererCB_caller --> RenderEverythingBarRoads
    RenderEverythingBarRoads_callee["RenderEverythingBarRoads"]
    RenderEverythingBarRoads -->|"call"| RenderEverythingBarRoads_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RenderScene` | `—` | `0x5d85fc` |
| `NewTileRendererCB` | `—` | `0x5d8158` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RenderEverythingBarRoads` | `CRenderer` | `0x5f51ac` | `0x329b2c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5d8438` | NewTileRendererCB | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d8704` | RenderScene | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x945000` | — | CRenderer::RenderEverythingBarRoads | CRenderer | DATA | Yes | Yes |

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

