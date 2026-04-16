# Function: `InitAlphaEntityList`

> **Qualified Name:** `CVisibilityPlugins::InitAlphaEntityList`

| Property | Value |
| -------- | ----- |
| **Address** | `0x319f30` |
| **Signature** | `void InitAlphaEntityList(void)` |
| **Return Type** | `void` |
| **Namespace** | `CVisibilityPlugins` |
| **Class** | `CVisibilityPlugins` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x319f30` .. `0x319f3f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x319f30
 * Qualified namespace: CVisibilityPlugins
 * Class / struct (namespace): CVisibilityPlugins
 * Signature: void InitAlphaEntityList(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: InitAlphaEntityList @ 0x7fba24 | CVisibilityPlugins
 */

void CVisibilityPlugins::InitAlphaEntityList(void)

{
  InitAlphaEntityList();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x319f3c` | **CALL** | `` | `(ram, 0x7fba24, 8)` | Direct function call |
| 1 | `0x319f3c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x319f30 | — |
| stmt_0 | StmtNode | call | 0x319f3c | 0 |
| expr_1 | ExprNode | None (ram, 0x7fba24, 8) | — | — |
| stmt_2 | StmtNode | return | 0x319f3c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x319f3c | (ram, 0x7fba24, 8)() |  | (ram, 0x7fba24, 8) | inferred |
| 1 | 0x319f3c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x319f30\n0x319f3c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x319f30 | 0x319f3c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x319f30\n0x319f3f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x319f30 | 0x319f3f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7fba24, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    InitAlphaEntityList["InitAlphaEntityList"]
    ScanWorld_caller["ScanWorld"]
    ScanWorld_caller --> InitAlphaEntityList
    InitAlphaEntityList_callee["InitAlphaEntityList"]
    InitAlphaEntityList -->|"call"| InitAlphaEntityList_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ScanWorld` | `CRenderer` | `0x5f43bc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `InitAlphaEntityList` | `CVisibilityPlugins` | `0x7fba24` | `0x319f3c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5f44ac` | CRenderer::ScanWorld | CRenderer | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93e000` | — | CVisibilityPlugins::InitAlphaEntityList | CVisibilityPlugins | DATA | Yes | Yes |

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

