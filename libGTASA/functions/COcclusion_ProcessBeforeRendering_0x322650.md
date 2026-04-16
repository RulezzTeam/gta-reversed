# Function: `ProcessBeforeRendering`

> **Qualified Name:** `COcclusion::ProcessBeforeRendering`

| Property | Value |
| -------- | ----- |
| **Address** | `0x322650` |
| **Signature** | `void ProcessBeforeRendering(void)` |
| **Return Type** | `void` |
| **Namespace** | `COcclusion` |
| **Class** | `COcclusion` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x322650` .. `0x32265f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x322650
 * Qualified namespace: COcclusion
 * Class / struct (namespace): COcclusion
 * Signature: void ProcessBeforeRendering(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ProcessBeforeRendering @ 0x7d3290 | COcclusion
 */

void COcclusion::ProcessBeforeRendering(void)

{
  ProcessBeforeRendering();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32265c` | **CALL** | `` | `(ram, 0x7d3290, 8)` | Direct function call |
| 1 | `0x32265c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x322650 | — |
| stmt_0 | StmtNode | call | 0x32265c | 0 |
| expr_1 | ExprNode | None (ram, 0x7d3290, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32265c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32265c | (ram, 0x7d3290, 8)() |  | (ram, 0x7d3290, 8) | inferred |
| 1 | 0x32265c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x322650\n0x32265c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x322650 | 0x32265c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x322650\n0x32265f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x322650 | 0x32265f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7d3290, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ProcessBeforeRendering["ProcessBeforeRendering"]
    ConstructRenderList_caller["ConstructRenderList"]
    ConstructRenderList_caller --> ProcessBeforeRendering
    ConstructReflectionList_caller["ConstructReflectionList"]
    ConstructReflectionList_caller --> ProcessBeforeRendering
    ProcessBeforeRendering_callee["ProcessBeforeRendering"]
    ProcessBeforeRendering -->|"call"| ProcessBeforeRendering_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ConstructRenderList` | `CRenderer` | `0x5f4a48` |
| `ConstructReflectionList` | `CRenderer` | `0x5f4220` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ProcessBeforeRendering` | `COcclusion` | `0x7d3290` | `0x32265c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5f42b0` | CRenderer::ConstructReflectionList | CRenderer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f4bf8` | CRenderer::ConstructRenderList | CRenderer | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x942000` | — | COcclusion::ProcessBeforeRendering | COcclusion | DATA | Yes | Yes |

## Class Context: `COcclusion`

```mermaid
classDiagram
    class COcclusion {
        undefined ?
        AddOne()
        Init()
        IsPositionOccluded()
        ProcessBeforeRendering()
        Init()
    }
    note "No inheritance relations found"
```

