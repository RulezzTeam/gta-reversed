# Function: `AddInteriorLinkToExternalNode`

> **Qualified Name:** `CPathFind::AddInteriorLinkToExternalNode`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4e0ed0` |
| **Signature** | `void AddInteriorLinkToExternalNode(CPathFind * this, Int32 Node, CNodeAddress ExternalNode)` |
| **Return Type** | `void` |
| **Namespace** | `CPathFind` |
| **Class** | `CPathFind` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 13 |
| **Body Range** | `0x4e0ed0` .. `0x4e0f03` |

## Function Metadata

**Comment:**

pathfind.cpp:6465
DWARF DIE: 59c741
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void AddInteriorLinkToExternalNode(CPathFind * this, Int32 Node, CNodeAddress ExternalNode)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4e0ed0
 * Qualified namespace: CPathFind
 * Class / struct (namespace): CPathFind
 * Signature: void AddInteriorLinkToExternalNode(CPathFind * this, Int32 Node, CNodeAddress ExternalNode)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: /DWARF/pathfind.h/CNodeAddress
pack()
Structure CNodeAddress {
   0   UInt16   2   Region   ""
   2  | /DWARF/pathfind.h/CNodeAddress
pack()
Structure CNodeAddress {
   0   UInt16   2   Region   ""
   2   UInt16   2   Index   ""
}
Length: 4 Alignment: 2
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: CPathFind * | CPathFind
 */

/* pathfind.cpp:6465
   DWARF DIE: 59c741
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void AddInteriorLinkToExternalNode(CPathFind * this, Int32 Node,
   CNodeAddress ExternalNode) */

void __thiscall
CPathFind::AddInteriorLinkToExternalNode(CPathFind *this,Int32 Node,CNodeAddress ExternalNode)

{
  aInteriorNodeLinkedToExterior[NumLinksToExteriorNodes] = Node;
  aExteriorNodeLinkedTo[NumLinksToExteriorNodes] = ExternalNode;
  NumLinksToExteriorNodes = NumLinksToExteriorNodes + 1;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4e0ee0` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0xa90a98, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x4e0ef0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xa90a98, 4), (const, 0x1, 4)` | Integer addition |
| 2 | `0x4e0ef4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4008, 4)` | Store value to memory address |
| 3 | `0x4e0ef4` | **PTRSUB** | `(unique, 0x10000000, 8)` | `(const, 0x0, 8), (const, 0xa90a9c, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x4e0ef4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000000, 8), (register, 0x4048, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 5 | `0x4e0ef8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4010, 4)` | Store value to memory address |
| 6 | `0x4e0ef8` | **PTRSUB** | `(unique, 0x10000008, 8)` | `(const, 0x0, 8), (const, 0xa90abc, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x4e0ef8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000008, 8), (register, 0x4048, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x4e0efc` | **COPY** | `(ram, 0xa90a98, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 9 | `0x4e0f00` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 10 | `0x4e0f00` | **COPY** | `(ram, 0xa90a98, 4)` | `(ram, 0xa90a98, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| ExternalNode | (register, 0x4010, 4) | ? | — | 31 | 31 | 0 |
| Node | (register, 0x4008, 4) | ? | — | 25 | 25 | 0 |
| this | (register, 0x4000, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| ExternalNode | /DWARF/pathfind.h/CNodeAddress pack() Structure CNodeAddress {    0   UInt16   2   Region   ""    2   UInt16   2   Index   "" } Length: 4 Alignment: 2  | 1 |
| Node | typedef Int32 sdword | 1 |
| this | CPathFind * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 2

## Decompiler AST

Nodes: 24 | Edges: 23

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4e0ed0 | — |
| stmt_0 | StmtNode | assignment | 0x4e0ee0 | 0 |
| expr_1 | ExprNode | (register, 0x4048, 8) (ram, 0xa90a98, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x4e0ef0 | 1 |
| expr_3 | ExprNode | (unique, 0x22f00, 4) (ram, 0xa90a98, 4), (const, 0x1, 4) | — | — |
| stmt_4 | StmtNode | store | 0x4e0ef4 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4008, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x4e0ef4 | 3 |
| expr_7 | ExprNode | (unique, 0x10000000, 8) (const, 0x0, 8), (const, 0xa90a9c, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x4e0ef4 | 4 |
| expr_9 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000000, 8), (register, 0x4048, 8), (const, 0... | — | — |
| stmt_10 | StmtNode | store | 0x4e0ef8 | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4010, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x4e0ef8 | 6 |
| expr_13 | ExprNode | (unique, 0x10000008, 8) (const, 0x0, 8), (const, 0xa90abc, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4e0ef8 | 7 |
| expr_15 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000008, 8), (register, 0x4048, 8), (const, 0... | — | — |
| stmt_16 | StmtNode | assignment | 0x4e0efc | 8 |
| expr_17 | ExprNode | (ram, 0xa90a98, 4) (unique, 0x22f00, 4) | — | — |
| stmt_18 | StmtNode | return | 0x4e0f00 | 9 |
| expr_19 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x4e0f00 | 10 |
| expr_21 | ExprNode | (ram, 0xa90a98, 4) (ram, 0xa90a98, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4e0ee0 | (register, 0x4048, 8) = int_sext((ram, 0xa90a98, 4)) | (register, 0x4048, 8) | (ram, 0xa90a98, 4) | inferred |
| 1 | 0x4e0ef0 | (unique, 0x22f00, 4) = (ram, 0xa90a98, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (ram, 0xa90a98, 4), (const, 0x1, 4) | exact |
| 2 | 0x4e0ef4 | *((unique, 0xe300, 8)) = (register, 0x4008, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4008, 4) | exact |
| 3 | 0x4e0ef4 | (unique, 0x10000000, 8) = ptrsub((const, 0x0, 8), (const, 0xa90a9c, 8)) | (unique, 0x10000000, 8) | (const, 0x0, 8), (const, 0xa90a9c, 8) | inferred |
| 4 | 0x4e0ef4 | (unique, 0xe300, 8) = ptradd((unique, 0x10000000, 8), (register, 0x4048, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x10000000, 8), (register, 0x4048, 8), (const, 0x4, 8) | inferred |
| 5 | 0x4e0ef8 | *((unique, 0xe300, 8)) = (register, 0x4010, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4010, 4) | exact |
| 6 | 0x4e0ef8 | (unique, 0x10000008, 8) = ptrsub((const, 0x0, 8), (const, 0xa90abc, 8)) | (unique, 0x10000008, 8) | (const, 0x0, 8), (const, 0xa90abc, 8) | inferred |
| 7 | 0x4e0ef8 | (unique, 0xe300, 8) = ptradd((unique, 0x10000008, 8), (register, 0x4048, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x10000008, 8), (register, 0x4048, 8), (const, 0x4, 8) | inferred |
| 8 | 0x4e0efc | (ram, 0xa90a98, 4) = copy((unique, 0x22f00, 4)) | (ram, 0xa90a98, 4) | (unique, 0x22f00, 4) | inferred |
| 9 | 0x4e0f00 | return  |  | (const, 0x0, 8) | inferred |
| 10 | 0x4e0f00 | (ram, 0xa90a98, 4) = copy((ram, 0xa90a98, 4)) | (ram, 0xa90a98, 4) | (ram, 0xa90a98, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4e0ed0\n0x4e0f00"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4e0ed0 | 0x4e0f00 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4e0ed0\n0x4e0f03"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4e0ed0 | 0x4e0f03 | 13 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | ExternalNode | /DWARF/pathfind.h/CNodeAddress pack()... |
| parameter | Node | typedef Int32 sdword |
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
    AddInteriorLinkToExternalNode["AddInteriorLinkToExternalNode"]
    AddInteriorLinkToExternalNode_caller["AddInteriorLinkToExternalNode"]
    AddInteriorLinkToExternalNode_caller --> AddInteriorLinkToExternalNode
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AddInteriorLinkToExternalNode` | `CPathFind` | `0x3254e0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x943b20` | — | — | DATA | No | Yes |
| `0x3254ec` | CPathFind::AddInteriorLinkToExternalNode | CPathFind | COMPUTED_CALL | Yes | Yes |
| `0x872418` | — | — | INDIRECTION | No | Yes |
| `0x8b70a0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94b000` | — | CPathFind::AddInteriorLinkToExternalNode | CPathFind | DATA | Yes | Yes |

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

