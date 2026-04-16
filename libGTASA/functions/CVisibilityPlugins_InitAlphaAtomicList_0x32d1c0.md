# Function: `InitAlphaAtomicList`

> **Qualified Name:** `CVisibilityPlugins::InitAlphaAtomicList`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32d1c0` |
| **Signature** | `void InitAlphaAtomicList(void)` |
| **Return Type** | `void` |
| **Namespace** | `CVisibilityPlugins` |
| **Class** | `CVisibilityPlugins` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32d1c0` .. `0x32d1cf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32d1c0
 * Qualified namespace: CVisibilityPlugins
 * Class / struct (namespace): CVisibilityPlugins
 * Signature: void InitAlphaAtomicList(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: InitAlphaAtomicList @ 0x7fb9d8 | CVisibilityPlugins
 */

void CVisibilityPlugins::InitAlphaAtomicList(void)

{
  InitAlphaAtomicList();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32d1cc` | **CALL** | `` | `(ram, 0x7fb9d8, 8)` | Direct function call |
| 1 | `0x32d1cc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x32d1c0 | — |
| stmt_0 | StmtNode | call | 0x32d1cc | 0 |
| expr_1 | ExprNode | None (ram, 0x7fb9d8, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32d1cc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32d1cc | (ram, 0x7fb9d8, 8)() |  | (ram, 0x7fb9d8, 8) | inferred |
| 1 | 0x32d1cc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32d1c0\n0x32d1cc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32d1c0 | 0x32d1cc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32d1c0\n0x32d1cf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32d1c0 | 0x32d1cf | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7fb9d8, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    InitAlphaAtomicList["InitAlphaAtomicList"]
    RenderOneNonRoad_caller["RenderOneNonRoad"]
    RenderOneNonRoad_caller --> InitAlphaAtomicList
    InitAlphaAtomicList_callee["InitAlphaAtomicList"]
    InitAlphaAtomicList -->|"call"| InitAlphaAtomicList_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RenderOneNonRoad` | `CRenderer` | `0x5f56e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `InitAlphaAtomicList` | `CVisibilityPlugins` | `0x7fb9d8` | `0x32d1cc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5f5744` | CRenderer::RenderOneNonRoad | CRenderer | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x947000` | — | CVisibilityPlugins::InitAlphaAtomicList | CVisibilityPlugins | DATA | Yes | Yes |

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

