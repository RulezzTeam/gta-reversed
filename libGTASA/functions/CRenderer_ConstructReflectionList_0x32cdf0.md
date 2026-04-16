# Function: `ConstructReflectionList`

> **Qualified Name:** `CRenderer::ConstructReflectionList`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32cdf0` |
| **Signature** | `void ConstructReflectionList(void)` |
| **Return Type** | `void` |
| **Namespace** | `CRenderer` |
| **Class** | `CRenderer` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32cdf0` .. `0x32cdff` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32cdf0
 * Qualified namespace: CRenderer
 * Class / struct (namespace): CRenderer
 * Signature: void ConstructReflectionList(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ConstructReflectionList @ 0x5f4220 | CRenderer
 */

void CRenderer::ConstructReflectionList(void)

{
  ConstructReflectionList();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32cdfc` | **CALL** | `` | `(ram, 0x5f4220, 8)` | Direct function call |
| 1 | `0x32cdfc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x32cdf0 | — |
| stmt_0 | StmtNode | call | 0x32cdfc | 0 |
| expr_1 | ExprNode | None (ram, 0x5f4220, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32cdfc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32cdfc | (ram, 0x5f4220, 8)() |  | (ram, 0x5f4220, 8) | inferred |
| 1 | 0x32cdfc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32cdf0\n0x32cdfc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32cdf0 | 0x32cdfc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32cdf0\n0x32cdff"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32cdf0 | 0x32cdff | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5f4220, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ConstructReflectionList["ConstructReflectionList"]
    RenderReflections_caller["RenderReflections"]
    RenderReflections_caller --> ConstructReflectionList
    ConstructReflectionList_callee["ConstructReflectionList"]
    ConstructReflectionList -->|"call"| ConstructReflectionList_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RenderReflections` | `CMirrors` | `0x7e9380` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ConstructReflectionList` | `CRenderer` | `0x5f4220` | `0x32cdfc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7e9588` | CMirrors::RenderReflections | CMirrors | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x947000` | — | CRenderer::ConstructReflectionList | CRenderer | DATA | Yes | Yes |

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

