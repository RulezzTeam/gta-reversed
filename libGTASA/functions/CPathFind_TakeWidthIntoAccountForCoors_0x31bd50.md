# Function: `TakeWidthIntoAccountForCoors`

> **Qualified Name:** `CPathFind::TakeWidthIntoAccountForCoors`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31bd50` |
| **Signature** | `void TakeWidthIntoAccountForCoors(CPathFind * this, CNodeAddress Node1, CNodeAddress Node2, UInt16 RandomSeed, float * pX, float * pY)` |
| **Return Type** | `void` |
| **Namespace** | `CPathFind` |
| **Class** | `CPathFind` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31bd50` .. `0x31bd5f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31bd50
 * Qualified namespace: CPathFind
 * Class / struct (namespace): CPathFind
 * Signature: void TakeWidthIntoAccountForCoors(CPathFind * this, CNodeAddress Node1, CNodeAddress Node2, UInt16 RandomSeed, float * pX, float * pY)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: TakeWidthIntoAccountForCoors @ 0x4dffc0 | CPathFind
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
 * TYPE: typedef UInt16 word | typedef UInt16 word
 * TYPE: CPathFind * | CPathFind
 * TYPE: float * | float
 */

void __thiscall
CPathFind::TakeWidthIntoAccountForCoors
          (CPathFind *this,CNodeAddress Node1,CNodeAddress Node2,UInt16 RandomSeed,float *pX,
          float *pY)

{
  TakeWidthIntoAccountForCoors(this,Node1,Node2,RandomSeed,pX,pY);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31bd5c` | **CALL** | `` | `(ram, 0x4dffc0, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 1 | `0x31bd5c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| Node1 | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| RandomSeed | (register, 0x4018, 2) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| Node2 | (register, 0x4010, 4) | ? | — | 11 | 11 | 0 |
| pY | (register, 0x4028, 8) | ? | — | 11 | 11 | 0 |
| pX | (register, 0x4020, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Node1 | /DWARF/pathfind.h/CNodeAddress pack() Structure CNodeAddress {    0   UInt16   2   Region   ""    2   UInt16   2   Index   "" } Length: 4 Alignment: 2  | 1 |
| RandomSeed | typedef UInt16 word | 1 |
| this | CPathFind * | 1 |
| Node2 | /DWARF/pathfind.h/CNodeAddress pack() Structure CNodeAddress {    0   UInt16   2   Region   ""    2   UInt16   2   Index   "" } Length: 4 Alignment: 2  | 1 |
| pY | float * | 1 |
| pX | float * | 1 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 6

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31bd50 | — |
| stmt_0 | StmtNode | call | 0x31bd5c | 0 |
| expr_1 | ExprNode | None (ram, 0x4dffc0, 8), (register, 0x4000, 8), (register, 0x4008, 4), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x31bd5c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31bd5c | (ram, 0x4dffc0, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4010, 4), (register, 0x4018, 2), (register, 0x4020, 8), (register, 0x4028, 8)) |  | (ram, 0x4dffc0, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 1 | 0x31bd5c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31bd50\n0x31bd5c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31bd50 | 0x31bd5c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31bd50\n0x31bd5f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31bd50 | 0x31bd5f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Node1 | /DWARF/pathfind.h/CNodeAddress pack()... |
| parameter | RandomSeed | typedef UInt16 word |
| parameter | this | CPathFind * |
| parameter | Node2 | /DWARF/pathfind.h/CNodeAddress pack()... |
| parameter | pY | float * |
| parameter | pX | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4dffc0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    TakeWidthIntoAccountForCoors["TakeWidthIntoAccountForCoors"]
    AddToPopulation_caller["AddToPopulation"]
    AddToPopulation_caller --> TakeWidthIntoAccountForCoors
    TakeWidthIntoAccountForCoors_callee["TakeWidthIntoAccountForCoors"]
    TakeWidthIntoAccountForCoors -->|"call"| TakeWidthIntoAccountForCoors_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AddToPopulation` | `CPopulation` | `0x6cbe9c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `TakeWidthIntoAccountForCoors` | `CPathFind` | `0x4dffc0` | `0x31bd5c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6cc2dc` | CPopulation::AddToPopulation | CPopulation | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93e000` | — | CPathFind::TakeWidthIntoAccountForCoors | CPathFind | DATA | Yes | Yes |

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

