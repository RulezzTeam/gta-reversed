# Function: `ReleaseRequestedNodes`

> **Qualified Name:** `CPathFind::ReleaseRequestedNodes`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4db464` |
| **Signature** | `void ReleaseRequestedNodes(CPathFind * this)` |
| **Return Type** | `void` |
| **Namespace** | `CPathFind` |
| **Class** | `CPathFind` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 3 |
| **Body Range** | `0x4db464` .. `0x4db46f` |

## Function Metadata

**Comment:**

pathfind.cpp:6243
DWARF DIE: 59457d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void ReleaseRequestedNodes(CPathFind * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4db464
 * Qualified namespace: CPathFind
 * Class / struct (namespace): CPathFind
 * Signature: void ReleaseRequestedNodes(CPathFind * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CPathFind * | CPathFind
 */

/* pathfind.cpp:6243
   DWARF DIE: 59457d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void ReleaseRequestedNodes(CPathFind * this) */

void __thiscall CPathFind::ReleaseRequestedNodes(CPathFind *this)

{
  this->bActiveRequestForRegions = false;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4db468` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1)` | Store value to memory address |
| 1 | `0x4db468` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x4c90, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x4db46c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPathFind * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4db464 | — |
| stmt_0 | StmtNode | store | 0x4db468 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x4db468 | 1 |
| expr_3 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x4c90, 8) | — | — |
| stmt_4 | StmtNode | return | 0x4db46c | 2 |
| expr_5 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4db468 | *((unique, 0xe300, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1) | exact |
| 1 | 0x4db468 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c90, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x4c90, 8) | inferred |
| 2 | 0x4db46c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4db464\n0x4db46c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4db464 | 0x4db46c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4db464\n0x4db46f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4db464 | 0x4db46f | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPathFind * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xe300, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ReleaseRequestedNodes["ReleaseRequestedNodes"]
    ReleaseRequestedNodes_caller["ReleaseRequestedNodes"]
    ReleaseRequestedNodes_caller --> ReleaseRequestedNodes
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ReleaseRequestedNodes` | `CPathFind` | `0x327930` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x944d48` | — | — | DATA | No | Yes |
| `0x32793c` | CPathFind::ReleaseRequestedNodes | CPathFind | COMPUTED_CALL | Yes | Yes |
| `0x8721b8` | — | — | INDIRECTION | No | Yes |
| `0x8b66c8` | — | — | DATA | No | Yes |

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

