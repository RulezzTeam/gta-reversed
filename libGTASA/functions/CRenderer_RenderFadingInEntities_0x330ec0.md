# Function: `RenderFadingInEntities`

> **Qualified Name:** `CRenderer::RenderFadingInEntities`

| Property | Value |
| -------- | ----- |
| **Address** | `0x330ec0` |
| **Signature** | `void RenderFadingInEntities(void)` |
| **Return Type** | `void` |
| **Namespace** | `CRenderer` |
| **Class** | `CRenderer` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x330ec0` .. `0x330ecf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x330ec0
 * Qualified namespace: CRenderer
 * Class / struct (namespace): CRenderer
 * Signature: void RenderFadingInEntities(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RenderFadingInEntities @ 0x5f506c | CRenderer
 */

void CRenderer::RenderFadingInEntities(void)

{
  RenderFadingInEntities();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x330ecc` | **CALL** | `` | `(ram, 0x5f506c, 8)` | Direct function call |
| 1 | `0x330ecc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x330ec0 | — |
| stmt_0 | StmtNode | call | 0x330ecc | 0 |
| expr_1 | ExprNode | None (ram, 0x5f506c, 8) | — | — |
| stmt_2 | StmtNode | return | 0x330ecc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x330ecc | (ram, 0x5f506c, 8)() |  | (ram, 0x5f506c, 8) | inferred |
| 1 | 0x330ecc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x330ec0\n0x330ecc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x330ec0 | 0x330ecc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x330ec0\n0x330ecf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x330ec0 | 0x330ecf | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5f506c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RenderFadingInEntities["RenderFadingInEntities"]
    RenderScene_caller["RenderScene"]
    RenderScene_caller --> RenderFadingInEntities
    RenderFadingInEntities_callee["RenderFadingInEntities"]
    RenderFadingInEntities -->|"call"| RenderFadingInEntities_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RenderScene` | `—` | `0x5d85fc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RenderFadingInEntities` | `CRenderer` | `0x5f506c` | `0x330ecc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5d8768` | RenderScene | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x949000` | — | CRenderer::RenderFadingInEntities | CRenderer | DATA | Yes | Yes |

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

