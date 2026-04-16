# Function: `InitPool`

> **Qualified Name:** `COctTree::InitPool`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31fb20` |
| **Signature** | `void InitPool(void * pMem, int32 size)` |
| **Return Type** | `void` |
| **Namespace** | `COctTree` |
| **Class** | `COctTree` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31fb20` .. `0x31fb2f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31fb20
 * Qualified namespace: COctTree
 * Class / struct (namespace): COctTree
 * Signature: void InitPool(void * pMem, int32 size)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: InitPool @ 0x646898 | COctTree
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: void * | void
 */

void COctTree::InitPool(void *pMem,int32 size)

{
  InitPool(pMem,size);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31fb2c` | **CALL** | `` | `(ram, 0x646898, 8), (register, 0x4000, 8), (register, 0x4008, 4)` | Direct function call |
| 1 | `0x31fb2c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| size | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| pMem | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| size | typedef int32 sdword | 1 |
| pMem | void * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31fb20 | — |
| stmt_0 | StmtNode | call | 0x31fb2c | 0 |
| expr_1 | ExprNode | None (ram, 0x646898, 8), (register, 0x4000, 8), (register, 0x4008, 4) | — | — |
| stmt_2 | StmtNode | return | 0x31fb2c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31fb2c | (ram, 0x646898, 8)((register, 0x4000, 8), (register, 0x4008, 4)) |  | (ram, 0x646898, 8), (register, 0x4000, 8), (register, 0x4008, 4) | inferred |
| 1 | 0x31fb2c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31fb20\n0x31fb2c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31fb20 | 0x31fb2c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31fb20\n0x31fb2f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31fb20 | 0x31fb2f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | size | typedef int32 sdword |
| parameter | pMem | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x646898, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    InitPool["InitPool"]
    ReducePaletteSize_caller["ReducePaletteSize"]
    ReducePaletteSize_caller --> InitPool
    InitPaletteOctTree_caller["InitPaletteOctTree"]
    InitPaletteOctTree_caller --> InitPool
    InitPool_callee["InitPool"]
    InitPool -->|"call"| InitPool_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ReducePaletteSize` | `CClothesBuilder` | `0x6462e8` |
| `InitPaletteOctTree` | `CClothesBuilder` | `0x6464d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `InitPool` | `COctTree` | `0x646898` | `0x31fb2c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x646344` | CClothesBuilder::ReducePaletteSize | CClothesBuilder | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6464f0` | CClothesBuilder::InitPaletteOctTree | CClothesBuilder | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x940000` | — | COctTree::InitPool | COctTree | DATA | Yes | Yes |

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
