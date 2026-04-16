# Function: `RenderFadingUnderwaterEntities`

> **Qualified Name:** `CVisibilityPlugins::RenderFadingUnderwaterEntities`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32c290` |
| **Signature** | `void RenderFadingUnderwaterEntities(void)` |
| **Return Type** | `void` |
| **Namespace** | `CVisibilityPlugins` |
| **Class** | `CVisibilityPlugins` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32c290` .. `0x32c29f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32c290
 * Qualified namespace: CVisibilityPlugins
 * Class / struct (namespace): CVisibilityPlugins
 * Signature: void RenderFadingUnderwaterEntities(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RenderFadingUnderwaterEntities @ 0x7fc398 | CVisibilityPlugins
 */

void CVisibilityPlugins::RenderFadingUnderwaterEntities(void)

{
  RenderFadingUnderwaterEntities();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32c29c` | **CALL** | `` | `(ram, 0x7fc398, 8)` | Direct function call |
| 1 | `0x32c29c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x32c290 | — |
| stmt_0 | StmtNode | call | 0x32c29c | 0 |
| expr_1 | ExprNode | None (ram, 0x7fc398, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32c29c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32c29c | (ram, 0x7fc398, 8)() |  | (ram, 0x7fc398, 8) | inferred |
| 1 | 0x32c29c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32c290\n0x32c29c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32c290 | 0x32c29c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32c290\n0x32c29f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32c290 | 0x32c29f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7fc398, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RenderFadingUnderwaterEntities["RenderFadingUnderwaterEntities"]
    RenderFadingInUnderwaterEntities_caller["RenderFadingInUnderwaterEntities"]
    RenderFadingInUnderwaterEntities_caller --> RenderFadingUnderwaterEntities
    RenderFadingUnderwaterEntities_callee["RenderFadingUnderwaterEntities"]
    RenderFadingUnderwaterEntities -->|"call"| RenderFadingUnderwaterEntities_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RenderFadingInUnderwaterEntities` | `CRenderer` | `0x5f50a8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RenderFadingUnderwaterEntities` | `CVisibilityPlugins` | `0x7fc398` | `0x32c29c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5f50bc` | CRenderer::RenderFadingInUnderwaterEntities | CRenderer | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x947000` | — | CVisibilityPlugins::RenderFadingUnderwaterEntities | CVisibilityPlugins | DATA | Yes | Yes |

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

