# Function: `AllocatePathFindInfoMem`

> **Qualified Name:** `CPathFind::AllocatePathFindInfoMem`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4def78` |
| **Signature** | `void AllocatePathFindInfoMem(CPathFind * this)` |
| **Return Type** | `void` |
| **Namespace** | `CPathFind` |
| **Class** | `CPathFind` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1 |
| **Body Range** | `0x4def78` .. `0x4def7b` |

## Function Metadata

**Comment:**

pathfind.cpp:4492
DWARF DIE: 5984b8
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void AllocatePathFindInfoMem(CPathFind * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4def78
 * Qualified namespace: CPathFind
 * Class / struct (namespace): CPathFind
 * Signature: void AllocatePathFindInfoMem(CPathFind * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CPathFind * | CPathFind
 */

/* pathfind.cpp:4492
   DWARF DIE: 5984b8
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void AllocatePathFindInfoMem(CPathFind * this) */

void __thiscall CPathFind::AllocatePathFindInfoMem(CPathFind *this)

{
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4def78` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPathFind * | 1 |

## Decompiler AST

Nodes: 4 | Edges: 3

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4def78 | — |
| stmt_0 | StmtNode | return | 0x4def78 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4def78 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4def78\n0x4def78"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4def78 | 0x4def78 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4def78\n0x4def7b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4def78 | 0x4def7b | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPathFind * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AllocatePathFindInfoMem["AllocatePathFindInfoMem"]
    AllocatePathFindInfoMem_caller["AllocatePathFindInfoMem"]
    AllocatePathFindInfoMem_caller --> AllocatePathFindInfoMem
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AllocatePathFindInfoMem` | `CPathFind` | `0x31d960` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93fd60` | — | — | DATA | No | Yes |
| `0x31d96c` | CPathFind::AllocatePathFindInfoMem | CPathFind | COMPUTED_CALL | Yes | Yes |
| `0x8722d0` | — | — | INDIRECTION | No | Yes |
| `0x8b6c20` | — | — | DATA | No | Yes |

## Class Context: `CPathFind`

```mermaid
classDiagram
    class CPathFind {
        UInt8[2] ColourGroups
        CPathNode *[512] apHashTable
        CPathNode *[72] pNodes
        CCarPathLink *[72] pLinks
        CNodeAddress *[72] pAdjacentNodes
        FindNodePairClosestToCoors()
        Save()
        FindNthNodeClosestToCoors()
        RemoveBadStartNode()
        AreNodesLoadedForArea()
    }
    note "No inheritance relations found"
```

