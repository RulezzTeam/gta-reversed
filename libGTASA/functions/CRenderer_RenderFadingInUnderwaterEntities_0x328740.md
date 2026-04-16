# Function: `RenderFadingInUnderwaterEntities`

> **Qualified Name:** `CRenderer::RenderFadingInUnderwaterEntities`

| Property | Value |
| -------- | ----- |
| **Address** | `0x328740` |
| **Signature** | `void RenderFadingInUnderwaterEntities(void)` |
| **Return Type** | `void` |
| **Namespace** | `CRenderer` |
| **Class** | `CRenderer` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x328740` .. `0x32874f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x328740
 * Qualified namespace: CRenderer
 * Class / struct (namespace): CRenderer
 * Signature: void RenderFadingInUnderwaterEntities(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RenderFadingInUnderwaterEntities @ 0x5f50a8 | CRenderer
 */

void CRenderer::RenderFadingInUnderwaterEntities(void)

{
  RenderFadingInUnderwaterEntities();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32874c` | **CALL** | `` | `(ram, 0x5f50a8, 8)` | Direct function call |
| 1 | `0x32874c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x328740 | — |
| stmt_0 | StmtNode | call | 0x32874c | 0 |
| expr_1 | ExprNode | None (ram, 0x5f50a8, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32874c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32874c | (ram, 0x5f50a8, 8)() |  | (ram, 0x5f50a8, 8) | inferred |
| 1 | 0x32874c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x328740\n0x32874c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x328740 | 0x32874c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x328740\n0x32874f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x328740 | 0x32874f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5f50a8, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RenderFadingInUnderwaterEntities["RenderFadingInUnderwaterEntities"]
    RenderScene_caller["RenderScene"]
    RenderScene_caller --> RenderFadingInUnderwaterEntities
    RenderFadingInUnderwaterEntities_callee["RenderFadingInUnderwaterEntities"]
    RenderFadingInUnderwaterEntities -->|"call"| RenderFadingInUnderwaterEntities_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RenderScene` | `—` | `0x5d85fc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RenderFadingInUnderwaterEntities` | `CRenderer` | `0x5f50a8` | `0x32874c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5d8714` | RenderScene | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x945000` | — | CRenderer::RenderFadingInUnderwaterEntities | CRenderer | DATA | Yes | Yes |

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

