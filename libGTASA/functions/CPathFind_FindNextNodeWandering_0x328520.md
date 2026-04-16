# Function: `FindNextNodeWandering`

> **Qualified Name:** `CPathFind::FindNextNodeWandering`

| Property | Value |
| -------- | ----- |
| **Address** | `0x328520` |
| **Signature** | `void FindNextNodeWandering(CPathFind * this, UInt8 GraphType, CVector CurrentCoors, CNodeAddress * pCurrentNode, CNodeAddress * pResultNode, UInt8 Direction, UInt8 * pDirectionFound)` |
| **Return Type** | `void` |
| **Namespace** | `CPathFind` |
| **Class** | `CPathFind` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x328520` .. `0x32852f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x328520
 * Qualified namespace: CPathFind
 * Class / struct (namespace): CPathFind
 * Signature: void FindNextNodeWandering(CPathFind * this, UInt8 GraphType, CVector CurrentCoors, CNodeAddress * pCurrentNode, CNodeAddress * pResultNode, UInt8 Direction, UInt8 * pDirectionFound)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindNextNodeWandering @ 0x4dcba8 | CPathFind
 * TYPE: CPathFind * | CPathFind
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
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 * TYPE: CNodeAddress * | CNodeAddress
 * TYPE: UInt8 * | UInt8
 */

void __thiscall
CPathFind::FindNextNodeWandering
          (CPathFind *this,UInt8 GraphType,CVector CurrentCoors,CNodeAddress *pCurrentNode,
          CNodeAddress *pResultNode,UInt8 Direction,UInt8 *pDirectionFound)

{
  FindNextNodeWandering
            (this,GraphType,CurrentCoors,pCurrentNode,pResultNode,Direction,pDirectionFound);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32852c` | **CALL** | `` | `(ram, 0x4dcba8, 8), (register, 0x4000, 8), (register, 0x4008, 1), (VA...` | Direct function call |
| 1 | `0x32852c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| CurrentCoors | (VARIABLE, 0x0, 12) | ? | — | 11 | 11 | 0 |
| GraphType | (register, 0x4008, 1) | ? | — | 11 | 11 | 0 |
| pResultNode | (register, 0x4018, 8) | ? | — | 11 | 11 | 0 |
| pCurrentNode | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| pDirectionFound | (register, 0x4028, 8) | ? | — | 11 | 11 | 0 |
| Direction | (register, 0x4020, 1) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPathFind * | 1 |
| CurrentCoors | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |
| GraphType | typedef UInt8 uchar | 1 |
| pResultNode | CNodeAddress * | 1 |
| pCurrentNode | CNodeAddress * | 1 |
| pDirectionFound | UInt8 * | 1 |
| Direction | typedef UInt8 uchar | 1 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 7

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x328520 | — |
| stmt_0 | StmtNode | call | 0x32852c | 0 |
| expr_1 | ExprNode | None (ram, 0x4dcba8, 8), (register, 0x4000, 8), (register, 0x4008, 1), (VARIA... | — | — |
| stmt_2 | StmtNode | return | 0x32852c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32852c | (ram, 0x4dcba8, 8)((register, 0x4000, 8), (register, 0x4008, 1), (VARIABLE, 0x0, 12), (register, 0x4010, 8), (register, 0x4018, 8), (register, 0x4020, 1), (register, 0x4028, 8)) |  | (ram, 0x4dcba8, 8), (register, 0x4000, 8), (register, 0x4008, 1), (... | inferred |
| 1 | 0x32852c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x328520\n0x32852c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x328520 | 0x32852c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x328520\n0x32852f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x328520 | 0x32852f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPathFind * |
| parameter | CurrentCoors | /DWARF/Vector.h/CVector pack() Struct... |
| parameter | GraphType | typedef UInt8 uchar |
| parameter | pResultNode | CNodeAddress * |
| parameter | pCurrentNode | CNodeAddress * |
| parameter | pDirectionFound | UInt8 * |
| parameter | Direction | typedef UInt8 uchar |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4dcba8, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FindNextNodeWandering["FindNextNodeWandering"]
    UpdatePathNodes_caller["UpdatePathNodes"]
    UpdatePathNodes_caller --> FindNextNodeWandering
    FindNextNodeWandering_callee["FindNextNodeWandering"]
    FindNextNodeWandering -->|"call"| FindNextNodeWandering_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `UpdatePathNodes` | `CTaskComplexWander` | `0x737bbc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindNextNodeWandering` | `CPathFind` | `0x4dcba8` | `0x32852c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x737c04` | CTaskComplexWander::UpdatePathNodes | CTaskComplexWander | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x945000` | — | CPathFind::FindNextNodeWandering | CPathFind | DATA | Yes | Yes |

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

