# Function: `ShutdownPool`

> **Qualified Name:** `COctTree::ShutdownPool`

| Property | Value |
| -------- | ----- |
| **Address** | `0x324c00` |
| **Signature** | `void ShutdownPool(void)` |
| **Return Type** | `void` |
| **Namespace** | `COctTree` |
| **Class** | `COctTree` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x324c00` .. `0x324c0f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x324c00
 * Qualified namespace: COctTree
 * Class / struct (namespace): COctTree
 * Signature: void ShutdownPool(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ShutdownPool @ 0x646948 | COctTree
 */

void COctTree::ShutdownPool(void)

{
  ShutdownPool();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x324c0c` | **CALL** | `` | `(ram, 0x646948, 8)` | Direct function call |
| 1 | `0x324c0c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x324c00 | — |
| stmt_0 | StmtNode | call | 0x324c0c | 0 |
| expr_1 | ExprNode | None (ram, 0x646948, 8) | — | — |
| stmt_2 | StmtNode | return | 0x324c0c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x324c0c | (ram, 0x646948, 8)() |  | (ram, 0x646948, 8) | inferred |
| 1 | 0x324c0c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x324c00\n0x324c0c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x324c00 | 0x324c0c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x324c00\n0x324c0f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x324c00 | 0x324c0f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x646948, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ShutdownPool["ShutdownPool"]
    ReducePaletteSize_caller["ReducePaletteSize"]
    ReducePaletteSize_caller --> ShutdownPool
    ShutdownPool_callee["ShutdownPool"]
    ShutdownPool -->|"call"| ShutdownPool_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ReducePaletteSize` | `CClothesBuilder` | `0x6462e8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ShutdownPool` | `COctTree` | `0x646948` | `0x324c0c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6464b0` | CClothesBuilder::ReducePaletteSize | CClothesBuilder | UNCONDITIONAL_CALL | Yes | Yes |
| `0x646594` | CClothesBuilder::ShutdownPaletteOctTree | CClothesBuilder | UNCONDITIONAL_JUMP | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | COctTree::ShutdownPool | COctTree | DATA | Yes | Yes |

## Class Context: `COctTree`

```mermaid
classDiagram
    class COctTree {
        _func_int * * _vptr$COctTree
        Int32 cc
        bool leaf
        int16[8] nextIndex
        UInt32 red
        InitPool()
        FindNearestColour()
        ShutdownPool()
        COctTree()
        ~COctTree()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x930540`
