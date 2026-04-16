# Function: `AddDynamicLinkBetween2Nodes`

> **Qualified Name:** `CPathFind::AddDynamicLinkBetween2Nodes`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4e1910` |
| **Signature** | `void AddDynamicLinkBetween2Nodes(CPathFind * this, CNodeAddress NodeAddress1, CNodeAddress NodeAddress2)` |
| **Return Type** | `void` |
| **Namespace** | `CPathFind` |
| **Class** | `CPathFind` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 17 |
| **Body Range** | `0x4e1910` .. `0x4e1953` |

## Function Metadata

**Comment:**

pathfind.cpp:6695
DWARF DIE: 59cb70
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void AddDynamicLinkBetween2Nodes(CPathFind * this, CNodeAddress NodeAddress1, CNodeAddress NodeAddress2)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4e1910
 * Qualified namespace: CPathFind
 * Class / struct (namespace): CPathFind
 * Signature: void AddDynamicLinkBetween2Nodes(CPathFind * this, CNodeAddress NodeAddress1, CNodeAddress NodeAddress2)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AddDynamicLinkBetween2Nodes_For1Node @ 0x4e1954 | CPathFind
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
 * TYPE: CPathFind * | CPathFind
 */

/* pathfind.cpp:6695
   DWARF DIE: 59cb70
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void AddDynamicLinkBetween2Nodes(CPathFind * this, CNodeAddress
   NodeAddress1, CNodeAddress NodeAddress2) */

void __thiscall
CPathFind::AddDynamicLinkBetween2Nodes
          (CPathFind *this,CNodeAddress NodeAddress1,CNodeAddress NodeAddress2)

{
  AddDynamicLinkBetween2Nodes_For1Node(this,NodeAddress1,NodeAddress2);
  AddDynamicLinkBetween2Nodes_For1Node(this,NodeAddress2,NodeAddress1);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4e1934` | **CALL** | `` | `(ram, 0x4e1954, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 1 | `0x4e1950` | **CALL** | `` | `(ram, 0x4e1954, 8), (register, 0x4000, 8), (register, 0x4010, 4), (re...` | Direct function call |
| 2 | `0x4e1950` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| NodeAddress2 | (register, 0x4010, 4) | ? | — | 28 | 47 | 19 |
| NodeAddress1 | (register, 0x4008, 4) | ? | — | 28 | 47 | 19 |
| this | (register, 0x4000, 8) | ? | — | 28 | 47 | 19 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| NodeAddress2 | /DWARF/pathfind.h/CNodeAddress pack() Structure CNodeAddress {    0   UInt16   2   Region   ""    2   UInt16   2   Index   "" } Length: 4 Alignment: 2  | 1 |
| NodeAddress1 | /DWARF/pathfind.h/CNodeAddress pack() Structure CNodeAddress {    0   UInt16   2   Region   ""    2   UInt16   2   Index   "" } Length: 4 Alignment: 2  | 1 |
| this | CPathFind * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 6

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4e1910 | — |
| stmt_0 | StmtNode | call | 0x4e1934 | 0 |
| expr_1 | ExprNode | None (ram, 0x4e1954, 8), (register, 0x4000, 8), (register, 0x4008, 4), (regis... | — | — |
| stmt_2 | StmtNode | call | 0x4e1950 | 1 |
| expr_3 | ExprNode | None (ram, 0x4e1954, 8), (register, 0x4000, 8), (register, 0x4010, 4), (regis... | — | — |
| stmt_4 | StmtNode | return | 0x4e1950 | 2 |
| expr_5 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4e1934 | (ram, 0x4e1954, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4010, 4)) |  | (ram, 0x4e1954, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 1 | 0x4e1950 | (ram, 0x4e1954, 8)((register, 0x4000, 8), (register, 0x4010, 4), (register, 0x4008, 4)) |  | (ram, 0x4e1954, 8), (register, 0x4000, 8), (register, 0x4010, 4), (... | inferred |
| 2 | 0x4e1950 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4e1910\n0x4e1950"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4e1910 | 0x4e1950 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4e1910\n0x4e1953"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4e1910 | 0x4e1953 | 17 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | NodeAddress2 | /DWARF/pathfind.h/CNodeAddress pack()... |
| parameter | NodeAddress1 | /DWARF/pathfind.h/CNodeAddress pack()... |
| parameter | this | CPathFind * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4e1954, 8) |
| call_arg | callee: (ram, 0x4e1954, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AddDynamicLinkBetween2Nodes["AddDynamicLinkBetween2Nodes"]
    AddDynamicLinkBetween2Nodes_For1Node_callee["AddDynamicLinkBetween2Nodes_For1Node"]
    AddDynamicLinkBetween2Nodes -->|"call"| AddDynamicLinkBetween2Nodes_For1Node_callee
    AddDynamicLinkBetween2Nodes_For1Node_callee["AddDynamicLinkBetween2Nodes_For1Node"]
    AddDynamicLinkBetween2Nodes -->|"call"| AddDynamicLinkBetween2Nodes_For1Node_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AddDynamicLinkBetween2Nodes_For1Node` | `CPathFind` | `0x4e1954` | `0x4e1934` | No | No |  |
| `AddDynamicLinkBetween2Nodes_For1Node` | `CPathFind` | `0x4e1954` | `0x4e1950` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x872448` | — | — | INDIRECTION | No | Yes |
| `0x8b7150` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CPathFind::AddDynamicLinkBetween2Nodes | CPathFind | WRITE | Yes | Yes |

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

