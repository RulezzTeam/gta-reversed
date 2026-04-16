# Function: `RemoveNodeFromList`

> **Qualified Name:** `CPathFind::RemoveNodeFromList`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4dc874` |
| **Signature** | `void RemoveNodeFromList(CPathFind * this, CPathNode * pNode)` |
| **Return Type** | `void` |
| **Namespace** | `CPathFind` |
| **Class** | `CPathFind` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 11 |
| **Body Range** | `0x4dc874` .. `0x4dc89f` |

## Function Metadata

**Comment:**

pathfind.cpp:3020
DWARF DIE: 59566c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void RemoveNodeFromList(CPathFind * this, CPathNode * pNode)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4dc874
 * Qualified namespace: CPathFind
 * Class / struct (namespace): CPathFind
 * Signature: void RemoveNodeFromList(CPathFind * this, CPathNode * pNode)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CPathNode * | CPathNode
 * TYPE: CPathFind * | CPathFind
 */

/* pathfind.cpp:3020
   DWARF DIE: 59566c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void RemoveNodeFromList(CPathFind * this, CPathNode * pNode) */

void __thiscall CPathFind::RemoveNodeFromList(CPathFind *this,CPathNode *pNode)

{
  pNode->pPrevious->pNext = pNode->pNext;
  if (pNode->pNext != (CPathNode *)0x0) {
    pNode->pNext->pPrevious = pNode->pPrevious;
  }
  this->NodesOnListDuringPathfinding = this->NodesOnListDuringPathfinding + -1;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4dc874` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x10000005, 8)` | Load value from memory address |
| 1 | `0x4dc874` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 2 | `0x4dc874` | **PTRSUB** | `(unique, 0x10000005, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x4dc874` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x4dc878` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000015, 8), (unique, 0x48400, 8)` | Store value to memory address |
| 5 | `0x4dc878` | **PTRSUB** | `(unique, 0x10000015, 8)` | `(unique, 0x48700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x4dc87c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000001d, 8)` | Load value from memory address |
| 7 | `0x4dc87c` | **PTRSUB** | `(unique, 0x1000001d, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x4dc880` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 9 | `0x4dc880` | **CBRANCH** | `` | `(ram, 0x4dc88c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 10 | `0x4dc884` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 11 | `0x4dc884` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x4dc888` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8)` | Store value to memory address |
| 13 | `0x4dc888` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x4dc890` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 15 | `0x4dc890` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x4568, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x4dc894` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(unique, 0x49a00, 4), (const, 0xffffffff, 4)` | Integer addition |
| 17 | `0x4dc898` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x78c00, 4)` | Store value to memory address |
| 18 | `0x4dc898` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x4568, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x4dc89c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ADD | Integer addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pNode | (register, 0x4008, 8) | ? | — | 41 | 45 | 4 |
| this | (register, 0x4000, 8) | ? | — | 46 | 47 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pNode | CPathNode * | 1 |
| this | CPathFind * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 6

## Decompiler AST

Nodes: 44 | Edges: 43

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4dc874 | — |
| block_1 | BlockNode | B1 | 0x4dc884 | — |
| block_2 | BlockNode | B2 | 0x4dc88c | — |
| stmt_0 | StmtNode | load | 0x4dc874 | 0 |
| expr_1 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0x10000005, 8) | — | — |
| stmt_2 | StmtNode | load | 0x4dc874 | 1 |
| expr_3 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4dc874 | 2 |
| expr_5 | ExprNode | (unique, 0x10000005, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4dc874 | 3 |
| expr_7 | ExprNode | (unique, 0x48500, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_8 | StmtNode | store | 0x4dc878 | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000015, 8), (unique, 0x48400, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4dc878 | 5 |
| expr_11 | ExprNode | (unique, 0x10000015, 8) (unique, 0x48700, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | load | 0x4dc87c | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000001d, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4dc87c | 7 |
| expr_15 | ExprNode | (unique, 0x1000001d, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4dc880 | 8 |
| expr_17 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x4dc880 | 9 |
| expr_19 | ExprNode | None (ram, 0x4dc88c, 1), (unique, 0x31600, 1) | — | — |
| stmt_20 | StmtNode | load | 0x4dc884 | 10 |
| expr_21 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x4dc884 | 11 |
| expr_23 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_24 | StmtNode | store | 0x4dc888 | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x4dc888 | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_28 | StmtNode | load | 0x4dc890 | 14 |
| expr_29 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x4dc890 | 15 |
| expr_31 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x4568, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x4dc894 | 16 |
| expr_33 | ExprNode | (unique, 0x78c00, 4) (unique, 0x49a00, 4), (const, 0xffffffff, 4) | — | — |
| stmt_34 | StmtNode | store | 0x4dc898 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x78c00, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x4dc898 | 18 |
| expr_37 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x4568, 8) | — | — |
| stmt_38 | StmtNode | return | 0x4dc89c | 19 |
| expr_39 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4dc874 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x10000005, 8) | exact |
| 1 | 0x4dc874 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 2 | 0x4dc874 | (unique, 0x10000005, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000005, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 3 | 0x4dc874 | (unique, 0x48500, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 4 | 0x4dc878 | *((unique, 0x10000015, 8)) = (unique, 0x48400, 8) |  | (const, 0x1b1, 4), (unique, 0x10000015, 8), (unique, 0x48400, 8) | exact |
| 5 | 0x4dc878 | (unique, 0x10000015, 8) = ptrsub((unique, 0x48700, 8), (const, 0x0, 8)) | (unique, 0x10000015, 8) | (unique, 0x48700, 8), (const, 0x0, 8) | inferred |
| 6 | 0x4dc87c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000001d, 8) | exact |
| 7 | 0x4dc87c | (unique, 0x1000001d, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000001d, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 8 | 0x4dc880 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 9 | 0x4dc880 | if ((unique, 0x31600, 1)) goto (ram, 0x4dc88c, 1) |  | (ram, 0x4dc88c, 1), (unique, 0x31600, 1) | inferred |
| 10 | 0x4dc884 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 11 | 0x4dc884 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 12 | 0x4dc888 | *((unique, 0xc200, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | exact |
| 13 | 0x4dc888 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 14 | 0x4dc890 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 15 | 0x4dc890 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x4568, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x4568, 8) | inferred |
| 16 | 0x4dc894 | (unique, 0x78c00, 4) = (unique, 0x49a00, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (unique, 0x49a00, 4), (const, 0xffffffff, 4) | exact |
| 17 | 0x4dc898 | *((unique, 0xe300, 8)) = (unique, 0x78c00, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x78c00, 4) | exact |
| 18 | 0x4dc898 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x4568, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x4568, 8) | inferred |
| 19 | 0x4dc89c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x4dc874\n0x4dc880"]
    BB1["Block 1\n0x4dc884\n0x4dc888"]
    BB2["Block 2\n0x4dc88c\n0x4dc89c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4dc874 | 0x4dc880 | 0 | 2 |
| 1 | 0x4dc884 | 0x4dc888 | 1 | 1 |
| 2 | 0x4dc88c | 0x4dc89c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x4dc874\n0x4dc883"]
    BB1["Block 1\n0x4dc884\n0x4dc88b"]
    BB2["Block 2\n0x4dc88c\n0x4dc89f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4dc874 | 0x4dc883 | 4 |
| 1 | 0x4dc884 | 0x4dc88b | 2 |
| 2 | 0x4dc88c | 0x4dc89f | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pNode | CPathNode * |
| parameter | this | CPathFind * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000015, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x872208` | — | — | INDIRECTION | No | Yes |
| `0x8b6878` | — | — | DATA | No | Yes |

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

