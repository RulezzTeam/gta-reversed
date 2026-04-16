# Function: `RenderAlphaAtomics`

> **Qualified Name:** `CVisibilityPlugins::RenderAlphaAtomics`

| Property | Value |
| -------- | ----- |
| **Address** | `0x321570` |
| **Signature** | `void RenderAlphaAtomics(void)` |
| **Return Type** | `void` |
| **Namespace** | `CVisibilityPlugins` |
| **Class** | `CVisibilityPlugins` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x321570` .. `0x32157f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x321570
 * Qualified namespace: CVisibilityPlugins
 * Class / struct (namespace): CVisibilityPlugins
 * Signature: void RenderAlphaAtomics(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RenderAlphaAtomics @ 0x7fc1a8 | CVisibilityPlugins
 */

void CVisibilityPlugins::RenderAlphaAtomics(void)

{
  RenderAlphaAtomics();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32157c` | **CALL** | `` | `(ram, 0x7fc1a8, 8)` | Direct function call |
| 1 | `0x32157c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x321570 | — |
| stmt_0 | StmtNode | call | 0x32157c | 0 |
| expr_1 | ExprNode | None (ram, 0x7fc1a8, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32157c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32157c | (ram, 0x7fc1a8, 8)() |  | (ram, 0x7fc1a8, 8) | inferred |
| 1 | 0x32157c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x321570\n0x32157c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x321570 | 0x32157c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x321570\n0x32157f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x321570 | 0x32157f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7fc1a8, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RenderAlphaAtomics["RenderAlphaAtomics"]
    RenderOneNonRoad_caller["RenderOneNonRoad"]
    RenderOneNonRoad_caller --> RenderAlphaAtomics
    RenderAlphaAtomics_callee["RenderAlphaAtomics"]
    RenderAlphaAtomics -->|"call"| RenderAlphaAtomics_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RenderOneNonRoad` | `CRenderer` | `0x5f56e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RenderAlphaAtomics` | `CVisibilityPlugins` | `0x7fc1a8` | `0x32157c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5f57f0` | CRenderer::RenderOneNonRoad | CRenderer | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | CVisibilityPlugins::RenderAlphaAtomics | CVisibilityPlugins | DATA | Yes | Yes |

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

