# Function: `StoreNodeInfoPed`

> **Qualified Name:** `CPathFind::StoreNodeInfoPed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32d440` |
| **Signature** | `void StoreNodeInfoPed(CPathFind * this, Int16 ObjectNum, Int16 NodeNum, Int8 TypeOfNode, Int8 LinkedTo, Int16 X, Int16 Y, Int16 Z, float Width, bool OnRoad, UInt8 Density, bool bDontWanderHere, UInt8 SpecialFunction)` |
| **Return Type** | `void` |
| **Namespace** | `CPathFind` |
| **Class** | `CPathFind` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32d440` .. `0x32d44f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32d440
 * Qualified namespace: CPathFind
 * Class / struct (namespace): CPathFind
 * Signature: void StoreNodeInfoPed(CPathFind * this, Int16 ObjectNum, Int16 NodeNum, Int8 TypeOfNode, Int8 LinkedTo, Int16 X, Int16 Y, Int16 Z, float Width, bool OnRoad, UInt8 Density, bool bDontWanderHere, UInt8 SpecialFunction)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: StoreNodeInfoPed @ 0x4def80 | CPathFind
 * TYPE: float | float
 * TYPE: typedef Int16 sword | typedef Int16 sword
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 * TYPE: bool | bool
 * TYPE: CPathFind * | CPathFind
 * TYPE: typedef Int8 char | typedef Int8 char
 */

void __thiscall
CPathFind::StoreNodeInfoPed
          (CPathFind *this,Int16 ObjectNum,Int16 NodeNum,Int8 TypeOfNode,Int8 LinkedTo,Int16 X,
          Int16 Y,Int16 Z,float Width,bool OnRoad,UInt8 Density,bool bDontWanderHere,
          UInt8 SpecialFunction)

{
  StoreNodeInfoPed(this,ObjectNum,NodeNum,TypeOfNode,LinkedTo,X,Y,Z,Width,OnRoad,Density,
                   bDontWanderHere,SpecialFunction);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32d44c` | **CALL** | `` | `(ram, 0x4def80, 8), (register, 0x4000, 8), (register, 0x4008, 2), (re...` | Direct function call |
| 1 | `0x32d44c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| Width | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |
| Z | (register, 0x4038, 2) | ? | — | 11 | 11 | 0 |
| Density | (stack, 0x8, 1) | ? | — | 11 | 11 | 0 |
| OnRoad | (stack, 0x0, 1) | ? | — | 11 | 11 | 0 |
| SpecialFunction | (stack, 0x18, 1) | ? | — | 11 | 11 | 0 |
| bDontWanderHere | (stack, 0x10, 1) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| NodeNum | (register, 0x4010, 2) | ? | — | 11 | 11 | 0 |
| ObjectNum | (register, 0x4008, 2) | ? | — | 11 | 11 | 0 |
| LinkedTo | (register, 0x4020, 1) | ? | — | 11 | 11 | 0 |
| TypeOfNode | (register, 0x4018, 1) | ? | — | 11 | 11 | 0 |
| Y | (register, 0x4030, 2) | ? | — | 11 | 11 | 0 |
| X | (register, 0x4028, 2) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Width | float | 1 |
| Z | typedef Int16 sword | 1 |
| Density | typedef UInt8 uchar | 1 |
| OnRoad | bool | 1 |
| SpecialFunction | typedef UInt8 uchar | 1 |
| bDontWanderHere | bool | 1 |
| this | CPathFind * | 1 |
| NodeNum | typedef Int16 sword | 1 |
| ObjectNum | typedef Int16 sword | 1 |
| LinkedTo | typedef Int8 char | 1 |
| TypeOfNode | typedef Int8 char | 1 |
| Y | typedef Int16 sword | 1 |
| X | typedef Int16 sword | 1 |

### SSA Def-Use Graph

Nodes: 13 | Edges: 13

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32d440 | — |
| stmt_0 | StmtNode | call | 0x32d44c | 0 |
| expr_1 | ExprNode | None (ram, 0x4def80, 8), (register, 0x4000, 8), (register, 0x4008, 2), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x32d44c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32d44c | (ram, 0x4def80, 8)((register, 0x4000, 8), (register, 0x4008, 2), (register, 0x4010, 2), (register, 0x4018, 1), (register, 0x4020, 1), (register, 0x4028, 2), (register, 0x4030, 2), (register, 0x4038, 2), (register, 0x5000, 4), (stack, 0x0, 1), (stack, 0x8, 1), (stack, 0x10, 1), (stack, 0x18, 1)) |  | (ram, 0x4def80, 8), (register, 0x4000, 8), (register, 0x4008, 2), (... | inferred |
| 1 | 0x32d44c | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| 0 | OnRoad | bool | parameter | 0 | 0 | 0 |
| 8 | Density | typedef UInt8 uchar | parameter | 0 | 0 | 0 |
| 16 | bDontWanderHere | bool | parameter | 0 | 0 | 0 |
| 24 | SpecialFunction | typedef UInt8 uchar | parameter | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32d440\n0x32d44c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32d440 | 0x32d44c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32d440\n0x32d44f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32d440 | 0x32d44f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Width | float |
| parameter | Z | typedef Int16 sword |
| parameter | Density | typedef UInt8 uchar |
| parameter | OnRoad | bool |
| parameter | SpecialFunction | typedef UInt8 uchar |
| parameter | bDontWanderHere | bool |
| parameter | this | CPathFind * |
| parameter | NodeNum | typedef Int16 sword |
| parameter | ObjectNum | typedef Int16 sword |
| parameter | LinkedTo | typedef Int8 char |
| parameter | TypeOfNode | typedef Int8 char |
| parameter | Y | typedef Int16 sword |
| parameter | X | typedef Int16 sword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4def80, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    StoreNodeInfoPed["StoreNodeInfoPed"]
    LoadPedPathNode_caller["LoadPedPathNode"]
    LoadPedPathNode_caller --> StoreNodeInfoPed
    StoreNodeInfoPed_callee["StoreNodeInfoPed"]
    StoreNodeInfoPed -->|"call"| StoreNodeInfoPed_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `LoadPedPathNode` | `CFileLoader` | `0x655694` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `StoreNodeInfoPed` | `CPathFind` | `0x4def80` | `0x32d44c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x655774` | CFileLoader::LoadPedPathNode | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x947000` | — | CPathFind::StoreNodeInfoPed | CPathFind | DATA | Yes | Yes |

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

