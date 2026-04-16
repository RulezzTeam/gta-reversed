# Function: `ReInit`

> **Qualified Name:** `CPathFind::ReInit`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4db450` |
| **Signature** | `void ReInit(CPathFind * this)` |
| **Return Type** | `void` |
| **Namespace** | `CPathFind` |
| **Class** | `CPathFind` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 5 |
| **Body Range** | `0x4db450` .. `0x4db463` |

## Function Metadata

**Comment:**

pathfind.cpp:284
DWARF DIE: 594543
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void ReInit(CPathFind * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4db450
 * Qualified namespace: CPathFind
 * Class / struct (namespace): CPathFind
 * Signature: void ReInit(CPathFind * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CPathFind * | CPathFind
 */

/* pathfind.cpp:284
   DWARF DIE: 594543
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void ReInit(CPathFind * this) */

void __thiscall CPathFind::ReInit(CPathFind *this)

{
                    /* Begin: inline void ReleaseRequestedNodes(CPathFind * this) */
  this->bActiveRequestForRegions = false;
  this->NumNodeSwitches = 0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4db458` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1)` | Store value to memory address |
| 1 | `0x4db458` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x4c90, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x4db45c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 4)` | Store value to memory address |
| 3 | `0x4db45c` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x458c, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x4db460` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 19 | 20 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPathFind * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 12 | Edges: 11

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4db450 | — |
| stmt_0 | StmtNode | store | 0x4db458 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x4db458 | 1 |
| expr_3 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x4c90, 8) | — | — |
| stmt_4 | StmtNode | store | 0x4db45c | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x4db45c | 3 |
| expr_7 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x458c, 8) | — | — |
| stmt_8 | StmtNode | return | 0x4db460 | 4 |
| expr_9 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4db458 | *((unique, 0xe300, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1) | exact |
| 1 | 0x4db458 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c90, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x4c90, 8) | inferred |
| 2 | 0x4db45c | *((unique, 0xe300, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 4) | exact |
| 3 | 0x4db45c | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x458c, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x458c, 8) | inferred |
| 4 | 0x4db460 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4db450\n0x4db460"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4db450 | 0x4db460 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4db450\n0x4db463"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4db450 | 0x4db463 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPathFind * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ReInit["ReInit"]
    ReInit_caller["ReInit"]
    ReInit_caller --> ReInit
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ReInit` | `CPathFind` | `0x328f30` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x945848` | — | — | DATA | No | Yes |
| `0x328f3c` | CPathFind::ReInit | CPathFind | COMPUTED_CALL | Yes | Yes |
| `0x8721b0` | — | — | INDIRECTION | No | Yes |
| `0x8b66b0` | — | — | DATA | No | Yes |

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

