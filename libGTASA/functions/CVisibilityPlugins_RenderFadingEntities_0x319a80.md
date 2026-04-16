# Function: `RenderFadingEntities`

> **Qualified Name:** `CVisibilityPlugins::RenderFadingEntities`

| Property | Value |
| -------- | ----- |
| **Address** | `0x319a80` |
| **Signature** | `void RenderFadingEntities(void)` |
| **Return Type** | `void` |
| **Namespace** | `CVisibilityPlugins` |
| **Class** | `CVisibilityPlugins` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x319a80` .. `0x319a8f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x319a80
 * Qualified namespace: CVisibilityPlugins
 * Class / struct (namespace): CVisibilityPlugins
 * Signature: void RenderFadingEntities(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RenderFadingEntities @ 0x7fc284 | CVisibilityPlugins
 */

void CVisibilityPlugins::RenderFadingEntities(void)

{
  RenderFadingEntities();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x319a8c` | **CALL** | `` | `(ram, 0x7fc284, 8)` | Direct function call |
| 1 | `0x319a8c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x319a80 | — |
| stmt_0 | StmtNode | call | 0x319a8c | 0 |
| expr_1 | ExprNode | None (ram, 0x7fc284, 8) | — | — |
| stmt_2 | StmtNode | return | 0x319a8c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x319a8c | (ram, 0x7fc284, 8)() |  | (ram, 0x7fc284, 8) | inferred |
| 1 | 0x319a8c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x319a80\n0x319a8c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x319a80 | 0x319a8c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x319a80\n0x319a8f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x319a80 | 0x319a8f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7fc284, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RenderFadingEntities["RenderFadingEntities"]
    RenderFadingInEntities_caller["RenderFadingInEntities"]
    RenderFadingInEntities_caller --> RenderFadingEntities
    RenderFadingEntities_callee["RenderFadingEntities"]
    RenderFadingEntities -->|"call"| RenderFadingEntities_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RenderFadingInEntities` | `CRenderer` | `0x5f506c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RenderFadingEntities` | `CVisibilityPlugins` | `0x7fc284` | `0x319a8c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5f50a4` | CRenderer::RenderFadingInEntities | CRenderer | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93d000` | — | CVisibilityPlugins::RenderFadingEntities | CVisibilityPlugins | DATA | Yes | Yes |

## Class Context: `CVisibilityPlugins`

```mermaid
classDiagram
    class CVisibilityPlugins {
        undefined ?
        RenderFadingEntities()
        InitAlphaEntityList()
        GetModelInfoIndex()
        SetAtomicFlag()
        InsertEntityIntoSortedList()
    }
    note "No inheritance relations found"
```

