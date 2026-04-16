# Function: `RemoveBadStartNode`

> **Qualified Name:** `CPathFind::RemoveBadStartNode`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31b290` |
| **Signature** | `void RemoveBadStartNode(CPathFind * this, CVector StartCoors, CNodeAddress * pNodeList, Int16 * pNumNodes)` |
| **Return Type** | `void` |
| **Namespace** | `CPathFind` |
| **Class** | `CPathFind` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31b290` .. `0x31b29f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31b290
 * Qualified namespace: CPathFind
 * Class / struct (namespace): CPathFind
 * Signature: void RemoveBadStartNode(CPathFind * this, CVector StartCoors, CNodeAddress * pNodeList, Int16 * pNumNodes)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RemoveBadStartNode @ 0x4dc8a0 | CPathFind
 * TYPE: Int16 * | Int16
 * TYPE: CPathFind * | CPathFind
 * TYPE: CNodeAddress * | CNodeAddress
 * TYPE: /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 | /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 Alignment: 4
 */

void __thiscall
CPathFind::RemoveBadStartNode
          (CPathFind *this,CVector StartCoors,CNodeAddress *pNodeList,Int16 *pNumNodes)

{
  RemoveBadStartNode(this,StartCoors,pNodeList,pNumNodes);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31b29c` | **CALL** | `` | `(ram, 0x4dc8a0, 8), (register, 0x4000, 8), (VARIABLE, 0x0, 12), (regi...` | Direct function call |
| 1 | `0x31b29c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pNumNodes | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| pNodeList | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| StartCoors | (VARIABLE, 0x0, 12) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pNumNodes | Int16 * | 1 |
| this | CPathFind * | 1 |
| pNodeList | CNodeAddress * | 1 |
| StartCoors | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31b290 | — |
| stmt_0 | StmtNode | call | 0x31b29c | 0 |
| expr_1 | ExprNode | None (ram, 0x4dc8a0, 8), (register, 0x4000, 8), (VARIABLE, 0x0, 12), (registe... | — | — |
| stmt_2 | StmtNode | return | 0x31b29c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31b29c | (ram, 0x4dc8a0, 8)((register, 0x4000, 8), (VARIABLE, 0x0, 12), (register, 0x4008, 8), (register, 0x4010, 8)) |  | (ram, 0x4dc8a0, 8), (register, 0x4000, 8), (VARIABLE, 0x0, 12), (re... | inferred |
| 1 | 0x31b29c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31b290\n0x31b29c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31b290 | 0x31b29c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31b290\n0x31b29f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31b290 | 0x31b29f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pNumNodes | Int16 * |
| parameter | this | CPathFind * |
| parameter | pNodeList | CNodeAddress * |
| parameter | StartCoors | /DWARF/Vector.h/CVector pack() Struct... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4dc8a0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RemoveBadStartNode["RemoveBadStartNode"]
    JoinCarWithRoadSystemGotoCoors_caller["JoinCarWithRoadSystemGotoCoors"]
    JoinCarWithRoadSystemGotoCoors_caller --> RemoveBadStartNode
    RemoveBadStartNode_callee["RemoveBadStartNode"]
    RemoveBadStartNode -->|"call"| RemoveBadStartNode_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `JoinCarWithRoadSystemGotoCoors` | `CCarCtrl` | `0x4b5e00` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RemoveBadStartNode` | `CPathFind` | `0x4dc8a0` | `0x31b29c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4b5eec` | CCarCtrl::JoinCarWithRoadSystemGotoCoors | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93e000` | — | CPathFind::RemoveBadStartNode | CPathFind | DATA | Yes | Yes |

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

