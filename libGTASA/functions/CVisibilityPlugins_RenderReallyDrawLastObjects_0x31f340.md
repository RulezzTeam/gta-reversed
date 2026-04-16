# Function: `RenderReallyDrawLastObjects`

> **Qualified Name:** `CVisibilityPlugins::RenderReallyDrawLastObjects`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31f340` |
| **Signature** | `void RenderReallyDrawLastObjects(void)` |
| **Return Type** | `void` |
| **Namespace** | `CVisibilityPlugins` |
| **Class** | `CVisibilityPlugins` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31f340` .. `0x31f34f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31f340
 * Qualified namespace: CVisibilityPlugins
 * Class / struct (namespace): CVisibilityPlugins
 * Signature: void RenderReallyDrawLastObjects(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RenderReallyDrawLastObjects @ 0x7fc3dc | CVisibilityPlugins
 */

void CVisibilityPlugins::RenderReallyDrawLastObjects(void)

{
  RenderReallyDrawLastObjects();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31f34c` | **CALL** | `` | `(ram, 0x7fc3dc, 8)` | Direct function call |
| 1 | `0x31f34c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x31f340 | — |
| stmt_0 | StmtNode | call | 0x31f34c | 0 |
| expr_1 | ExprNode | None (ram, 0x7fc3dc, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31f34c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31f34c | (ram, 0x7fc3dc, 8)() |  | (ram, 0x7fc3dc, 8) | inferred |
| 1 | 0x31f34c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31f340\n0x31f34c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31f340 | 0x31f34c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31f340\n0x31f34f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31f340 | 0x31f34f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7fc3dc, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RenderReallyDrawLastObjects["RenderReallyDrawLastObjects"]
    RenderEffects_caller["RenderEffects"]
    RenderEffects_caller --> RenderReallyDrawLastObjects
    RenderReallyDrawLastObjects_callee["RenderReallyDrawLastObjects"]
    RenderReallyDrawLastObjects -->|"call"| RenderReallyDrawLastObjects_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RenderEffects` | `—` | `0x5d88a8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RenderReallyDrawLastObjects` | `CVisibilityPlugins` | `0x7fc3dc` | `0x31f34c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5d8900` | RenderEffects | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x940000` | — | CVisibilityPlugins::RenderReallyDrawLastObjects | CVisibilityPlugins | DATA | Yes | Yes |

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

