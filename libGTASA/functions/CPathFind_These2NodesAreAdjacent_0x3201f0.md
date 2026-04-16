# Function: `These2NodesAreAdjacent`

> **Qualified Name:** `CPathFind::These2NodesAreAdjacent`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3201f0` |
| **Signature** | `bool These2NodesAreAdjacent(CPathFind * this, CNodeAddress Node1, CNodeAddress Node2)` |
| **Return Type** | `bool` |
| **Namespace** | `CPathFind` |
| **Class** | `CPathFind` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3201f0` .. `0x3201ff` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3201f0
 * Qualified namespace: CPathFind
 * Class / struct (namespace): CPathFind
 * Signature: bool These2NodesAreAdjacent(CPathFind * this, CNodeAddress Node1, CNodeAddress Node2)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: These2NodesAreAdjacent @ 0x4de74c | CPathFind
 * TYPE: CPathFind * | CPathFind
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
 * TYPE: bool | bool
 */

bool __thiscall
CPathFind::These2NodesAreAdjacent(CPathFind *this,CNodeAddress Node1,CNodeAddress Node2)

{
  bool bVar1;
  
  bVar1 = These2NodesAreAdjacent(this,Node1,Node2);
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3201fc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x4de74c, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 1 | `0x3201fc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x3201fc` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| Node2 | (register, 0x4010, 4) | ? | — | 11 | 11 | 0 |
| Node1 | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| bVar1 | (register, 0x4000, 1) | ? | — | 11 | 23 | 12 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPathFind * | 1 |
| Node2 | /DWARF/pathfind.h/CNodeAddress pack() Structure CNodeAddress {    0   UInt16   2   Region   ""    2   UInt16   2   Index   "" } Length: 4 Alignment: 2  | 1 |
| Node1 | /DWARF/pathfind.h/CNodeAddress pack() Structure CNodeAddress {    0   UInt16   2   Region   ""    2   UInt16   2   Index   "" } Length: 4 Alignment: 2  | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 4 | Edges: 5

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3201f0 | — |
| stmt_0 | StmtNode | call | 0x3201fc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x4de74c, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x3201fc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x3201fc | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3201fc | (register, 0x4000, 1) = (ram, 0x4de74c, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4010, 4)) | (register, 0x4000, 1) | (ram, 0x4de74c, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 1 | 0x3201fc | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x3201fc | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3201f0\n0x3201fc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3201f0 | 0x3201fc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3201f0\n0x3201ff"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3201f0 | 0x3201ff | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPathFind * |
| parameter | Node2 | /DWARF/pathfind.h/CNodeAddress pack()... |
| parameter | Node1 | /DWARF/pathfind.h/CNodeAddress pack()... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4de74c, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    These2NodesAreAdjacent["These2NodesAreAdjacent"]
    ComputePathNodes_caller["ComputePathNodes"]
    ComputePathNodes_caller --> These2NodesAreAdjacent
    These2NodesAreAdjacent_callee["These2NodesAreAdjacent"]
    These2NodesAreAdjacent -->|"call"| These2NodesAreAdjacent_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ComputePathNodes` | `CTaskComplexFollowNodeRoute` | `0x7351bc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `These2NodesAreAdjacent` | `CPathFind` | `0x4de74c` | `0x3201fc` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x73550c` | CTaskComplexFollowNodeRoute::ComputePathNodes | CTaskComplexFollowNodeRoute | UNCONDITIONAL_CALL | Yes | Yes |
| `0x735678` | CTaskComplexFollowNodeRoute::ComputePathNodes | CTaskComplexFollowNodeRoute | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | CPathFind::These2NodesAreAdjacent | CPathFind | DATA | Yes | Yes |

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

