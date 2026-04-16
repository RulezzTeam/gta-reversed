# Function: `Find2NodesForCarCreation`

> **Qualified Name:** `CPathFind::Find2NodesForCarCreation`

| Property | Value |
| -------- | ----- |
| **Address** | `0x320570` |
| **Signature** | `void Find2NodesForCarCreation(CPathFind * this, CVector SearchCoors, CNodeAddress * ClosestNode, CNodeAddress * OtherNode, bool bIgnoreSwitchedOff)` |
| **Return Type** | `void` |
| **Namespace** | `CPathFind` |
| **Class** | `CPathFind` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x320570` .. `0x32057f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x320570
 * Qualified namespace: CPathFind
 * Class / struct (namespace): CPathFind
 * Signature: void Find2NodesForCarCreation(CPathFind * this, CVector SearchCoors, CNodeAddress * ClosestNode, CNodeAddress * OtherNode, bool bIgnoreSwitchedOff)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Find2NodesForCarCreation @ 0x4de0fc | CPathFind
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
 * TYPE: CPathFind * | CPathFind
 * TYPE: CNodeAddress * | CNodeAddress
 * TYPE: bool | bool
 */

void __thiscall
CPathFind::Find2NodesForCarCreation
          (CPathFind *this,CVector SearchCoors,CNodeAddress *ClosestNode,CNodeAddress *OtherNode,
          bool bIgnoreSwitchedOff)

{
  Find2NodesForCarCreation(this,SearchCoors,ClosestNode,OtherNode,bIgnoreSwitchedOff);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32057c` | **CALL** | `` | `(ram, 0x4de0fc, 8), (register, 0x4000, 8), (VARIABLE, 0x0, 12), (regi...` | Direct function call |
| 1 | `0x32057c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| SearchCoors | (VARIABLE, 0x0, 12) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| OtherNode | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| ClosestNode | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| bIgnoreSwitchedOff | (register, 0x4018, 1) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| SearchCoors | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |
| this | CPathFind * | 1 |
| OtherNode | CNodeAddress * | 1 |
| ClosestNode | CNodeAddress * | 1 |
| bIgnoreSwitchedOff | bool | 1 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 5

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x320570 | — |
| stmt_0 | StmtNode | call | 0x32057c | 0 |
| expr_1 | ExprNode | None (ram, 0x4de0fc, 8), (register, 0x4000, 8), (VARIABLE, 0x0, 12), (registe... | — | — |
| stmt_2 | StmtNode | return | 0x32057c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32057c | (ram, 0x4de0fc, 8)((register, 0x4000, 8), (VARIABLE, 0x0, 12), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 1)) |  | (ram, 0x4de0fc, 8), (register, 0x4000, 8), (VARIABLE, 0x0, 12), (re... | inferred |
| 1 | 0x32057c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x320570\n0x32057c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x320570 | 0x32057c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x320570\n0x32057f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x320570 | 0x32057f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | SearchCoors | /DWARF/Vector.h/CVector pack() Struct... |
| parameter | this | CPathFind * |
| parameter | OtherNode | CNodeAddress * |
| parameter | ClosestNode | CNodeAddress * |
| parameter | bIgnoreSwitchedOff | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4de0fc, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Find2NodesForCarCreation["Find2NodesForCarCreation"]
    GenerateCarCreationCoors2_caller["GenerateCarCreationCoors2"]
    GenerateCarCreationCoors2_caller --> Find2NodesForCarCreation
    Find2NodesForCarCreation_callee["Find2NodesForCarCreation"]
    Find2NodesForCarCreation -->|"call"| Find2NodesForCarCreation_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GenerateCarCreationCoors2` | `CCarCtrl` | `0x4aafcc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Find2NodesForCarCreation` | `CPathFind` | `0x4de0fc` | `0x32057c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4ab1bc` | CCarCtrl::GenerateCarCreationCoors2 | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ab1e4` | CCarCtrl::GenerateCarCreationCoors2 | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | CPathFind::Find2NodesForCarCreation | CPathFind | DATA | Yes | Yes |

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

