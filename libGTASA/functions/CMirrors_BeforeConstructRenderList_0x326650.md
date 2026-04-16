# Function: `BeforeConstructRenderList`

> **Qualified Name:** `CMirrors::BeforeConstructRenderList`

| Property | Value |
| -------- | ----- |
| **Address** | `0x326650` |
| **Signature** | `void BeforeConstructRenderList(void)` |
| **Return Type** | `void` |
| **Namespace** | `CMirrors` |
| **Class** | `CMirrors` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x326650` .. `0x32665f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x326650
 * Qualified namespace: CMirrors
 * Class / struct (namespace): CMirrors
 * Signature: void BeforeConstructRenderList(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: BeforeConstructRenderList @ 0x7e8b80 | CMirrors
 */

void CMirrors::BeforeConstructRenderList(void)

{
  BeforeConstructRenderList();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32665c` | **CALL** | `` | `(ram, 0x7e8b80, 8)` | Direct function call |
| 1 | `0x32665c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x326650 | — |
| stmt_0 | StmtNode | call | 0x32665c | 0 |
| expr_1 | ExprNode | None (ram, 0x7e8b80, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32665c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32665c | (ram, 0x7e8b80, 8)() |  | (ram, 0x7e8b80, 8) | inferred |
| 1 | 0x32665c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x326650\n0x32665c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x326650 | 0x32665c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x326650\n0x32665f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x326650 | 0x32665f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7e8b80, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    BeforeConstructRenderList["BeforeConstructRenderList"]
    ConstructRenderList_caller["ConstructRenderList"]
    ConstructRenderList_caller --> BeforeConstructRenderList
    BeforeConstructRenderList_callee["BeforeConstructRenderList"]
    BeforeConstructRenderList -->|"call"| BeforeConstructRenderList_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ConstructRenderList` | `CRenderer` | `0x5f4a48` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `BeforeConstructRenderList` | `CMirrors` | `0x7e8b80` | `0x32665c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5f4bf4` | CRenderer::ConstructRenderList | CRenderer | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x944000` | — | CMirrors::BeforeConstructRenderList | CMirrors | DATA | Yes | Yes |

## Class Context: `CMirrors`

```mermaid
classDiagram
    class CMirrors {
        undefined ?
        RenderReflBuffer()
        RenderMirrorBuffer()
        BeforeMainRender()
        BeforeConstructRenderList()
        RenderReflections()
    }
    note "No inheritance relations found"
```

