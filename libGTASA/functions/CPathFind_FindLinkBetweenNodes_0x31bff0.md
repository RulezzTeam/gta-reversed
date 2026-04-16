# Function: `FindLinkBetweenNodes`

> **Qualified Name:** `CPathFind::FindLinkBetweenNodes`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31bff0` |
| **Signature** | `CLinkAddress FindLinkBetweenNodes(CPathFind * this, CNodeAddress Node1, CNodeAddress Node2)` |
| **Return Type** | `/DWARF/pathfind.h/CLinkAddress pack() Structure CLinkAddress {    0   UInt16   2   Address   "" } Length: 2 Alignment: 2 ` |
| **Namespace** | `CPathFind` |
| **Class** | `CPathFind` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31bff0` .. `0x31bfff` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31bff0
 * Qualified namespace: CPathFind
 * Class / struct (namespace): CPathFind
 * Signature: CLinkAddress FindLinkBetweenNodes(CPathFind * this, CNodeAddress Node1, CNodeAddress Node2)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindLinkBetweenNodes @ 0x4e22c4 | CPathFind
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
 * TYPE: /DWARF/pathfind.h/CLinkAddress
pack()
Structure CLinkAddress {
   0   UInt16   2   Address   ""
}
Le | /DWARF/pathfind.h/CLinkAddress
pack()
Structure CLinkAddress {
   0   UInt16   2   Address   ""
}
Length: 2 Alignment: 2
 */

CLinkAddress __thiscall
CPathFind::FindLinkBetweenNodes(CPathFind *this,CNodeAddress Node1,CNodeAddress Node2)

{
  CLinkAddress CVar1;
  
  CVar1 = FindLinkBetweenNodes(this,Node1,Node2);
  return (CLinkAddress)CVar1.Address;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31bffc` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x4e22c4, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 1 | `0x31bffc` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000009, 2)` | Return from current function |
| 2 | `0x31bffc` | **COPY** | `(register, 0x4000, 2)` | `(register, 0x4000, 2)` | Direct copy/assignment of a value |
| 3 | `0x31bffc` | **CAST** | `(unique, 0x10000009, 2)` | `(register, 0x4000, 2)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| Node1 | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| CVar1 | (register, 0x4000, 2) | ? | — | 11 | 23 | 12 |
| Node2 | (register, 0x4010, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPathFind * | 1 |
| Node1 | /DWARF/pathfind.h/CNodeAddress pack() Structure CNodeAddress {    0   UInt16   2   Region   ""    2   UInt16   2   Index   "" } Length: 4 Alignment: 2  | 1 |
| Node2 | /DWARF/pathfind.h/CNodeAddress pack() Structure CNodeAddress {    0   UInt16   2   Region   ""    2   UInt16   2   Index   "" } Length: 4 Alignment: 2  | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 5

## Decompiler AST

Nodes: 10 | Edges: 9

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31bff0 | — |
| stmt_0 | StmtNode | call | 0x31bffc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 2) (ram, 0x4e22c4, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x31bffc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (unique, 0x10000009, 2) | — | — |
| stmt_4 | StmtNode | assignment | 0x31bffc | 2 |
| expr_5 | ExprNode | (register, 0x4000, 2) (register, 0x4000, 2) | — | — |
| stmt_6 | StmtNode | assignment | 0x31bffc | 3 |
| expr_7 | ExprNode | (unique, 0x10000009, 2) (register, 0x4000, 2) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31bffc | (register, 0x4000, 2) = (ram, 0x4e22c4, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4010, 4)) | (register, 0x4000, 2) | (ram, 0x4e22c4, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 1 | 0x31bffc | return (unique, 0x10000009, 2) |  | (const, 0x0, 8), (unique, 0x10000009, 2) | inferred |
| 2 | 0x31bffc | (register, 0x4000, 2) = copy((register, 0x4000, 2)) | (register, 0x4000, 2) | (register, 0x4000, 2) | inferred |
| 3 | 0x31bffc | (unique, 0x10000009, 2) = cast((register, 0x4000, 2)) | (unique, 0x10000009, 2) | (register, 0x4000, 2) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31bff0\n0x31bffc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31bff0 | 0x31bffc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31bff0\n0x31bfff"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31bff0 | 0x31bfff | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPathFind * |
| parameter | Node1 | /DWARF/pathfind.h/CNodeAddress pack()... |
| parameter | Node2 | /DWARF/pathfind.h/CNodeAddress pack()... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4e22c4, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x10000009 |

## Call Graph

```mermaid
flowchart LR
    FindLinkBetweenNodes["FindLinkBetweenNodes"]
    SteerAICarWithPhysicsFollowPath_Racing_caller["SteerAICarWithPhysicsFollowPath_Racing"]
    SteerAICarWithPhysicsFollowPath_Racing_caller --> FindLinkBetweenNodes
    FindLinkBetweenNodes_callee["FindLinkBetweenNodes"]
    FindLinkBetweenNodes -->|"call"| FindLinkBetweenNodes_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SteerAICarWithPhysicsFollowPath_Racing` | `CCarCtrl` | `0x4b8a24` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindLinkBetweenNodes` | `CPathFind` | `0x4e22c4` | `0x31bffc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4b8f70` | CCarCtrl::SteerAICarWithPhysicsFollowPath_Racing | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93f000` | — | CPathFind::FindLinkBetweenNodes | CPathFind | DATA | Yes | Yes |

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

