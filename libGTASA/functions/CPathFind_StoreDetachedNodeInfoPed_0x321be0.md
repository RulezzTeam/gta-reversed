# Function: `StoreDetachedNodeInfoPed`

> **Qualified Name:** `CPathFind::StoreDetachedNodeInfoPed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x321be0` |
| **Signature** | `void StoreDetachedNodeInfoPed(CPathFind * this, Int32 NodeNumber, Int8 TypeOfNode, Int32 LinkedTo, float X, float Y, float Z, float Width, bool OnRoad, bool bSwitchedOff, bool bBetweenLevels, UInt8 Density, bool bDontWanderHere, UInt8 ArgSpecialFunction, bool bInteriorNode)` |
| **Return Type** | `void` |
| **Namespace** | `CPathFind` |
| **Class** | `CPathFind` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x321be0` .. `0x321bef` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x321be0
 * Qualified namespace: CPathFind
 * Class / struct (namespace): CPathFind
 * Signature: void StoreDetachedNodeInfoPed(CPathFind * this, Int32 NodeNumber, Int8 TypeOfNode, Int32 LinkedTo, float X, float Y, float Z, float Width, bool OnRoad, bool bSwitchedOff, bool bBetweenLevels, UInt8 Density, bool bDontWanderHere, UInt8 ArgSpecialFunction, bool bInteriorNode)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: StoreDetachedNodeInfoPed @ 0x4def84 | CPathFind
 * TYPE: typedef Int8 char | typedef Int8 char
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: float | float
 * TYPE: bool | bool
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 * TYPE: CPathFind * | CPathFind
 */

void __thiscall
CPathFind::StoreDetachedNodeInfoPed
          (CPathFind *this,Int32 NodeNumber,Int8 TypeOfNode,Int32 LinkedTo,float X,float Y,float Z,
          float Width,bool OnRoad,bool bSwitchedOff,bool bBetweenLevels,UInt8 Density,
          bool bDontWanderHere,UInt8 ArgSpecialFunction,bool bInteriorNode)

{
  StoreDetachedNodeInfoPed
            (this,NodeNumber,TypeOfNode,LinkedTo,X,Y,Z,Width,OnRoad,bSwitchedOff,bBetweenLevels,
             Density,bDontWanderHere,ArgSpecialFunction,bInteriorNode);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x321bec` | **CALL** | `` | `(ram, 0x4def84, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 1 | `0x321bec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| TypeOfNode | (register, 0x4010, 1) | ? | — | 11 | 11 | 0 |
| NodeNumber | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| X | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |
| LinkedTo | (register, 0x4018, 4) | ? | — | 11 | 11 | 0 |
| Z | (register, 0x5040, 4) | ? | — | 11 | 11 | 0 |
| Y | (register, 0x5020, 4) | ? | — | 11 | 11 | 0 |
| OnRoad | (register, 0x4020, 1) | ? | — | 11 | 11 | 0 |
| Width | (register, 0x5060, 4) | ? | — | 11 | 11 | 0 |
| bBetweenLevels | (register, 0x4030, 1) | ? | — | 11 | 11 | 0 |
| bSwitchedOff | (register, 0x4028, 1) | ? | — | 11 | 11 | 0 |
| bDontWanderHere | (stack, 0x0, 1) | ? | — | 11 | 11 | 0 |
| Density | (register, 0x4038, 1) | ? | — | 11 | 11 | 0 |
| bInteriorNode | (stack, 0x10, 1) | ? | — | 11 | 11 | 0 |
| ArgSpecialFunction | (stack, 0x8, 1) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| TypeOfNode | typedef Int8 char | 1 |
| NodeNumber | typedef Int32 sdword | 1 |
| X | float | 1 |
| LinkedTo | typedef Int32 sdword | 1 |
| Z | float | 1 |
| Y | float | 1 |
| OnRoad | bool | 1 |
| Width | float | 1 |
| bBetweenLevels | bool | 1 |
| bSwitchedOff | bool | 1 |
| bDontWanderHere | bool | 1 |
| Density | typedef UInt8 uchar | 1 |
| bInteriorNode | bool | 1 |
| ArgSpecialFunction | typedef UInt8 uchar | 1 |
| this | CPathFind * | 1 |

### SSA Def-Use Graph

Nodes: 15 | Edges: 15

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x321be0 | — |
| stmt_0 | StmtNode | call | 0x321bec | 0 |
| expr_1 | ExprNode | None (ram, 0x4def84, 8), (register, 0x4000, 8), (register, 0x4008, 4), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x321bec | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x321bec | (ram, 0x4def84, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4010, 1), (register, 0x4018, 4), (register, 0x5000, 4), (register, 0x5020, 4), (register, 0x5040, 4), (register, 0x5060, 4), (register, 0x4020, 1), (register, 0x4028, 1), (register, 0x4030, 1), (register, 0x4038, 1), (stack, 0x0, 1), (stack, 0x8, 1), (stack, 0x10, 1)) |  | (ram, 0x4def84, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 1 | 0x321bec | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| 0 | bDontWanderHere | bool | parameter | 0 | 0 | 0 |
| 8 | ArgSpecialFunction | typedef UInt8 uchar | parameter | 0 | 0 | 0 |
| 16 | bInteriorNode | bool | parameter | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x321be0\n0x321bec"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x321be0 | 0x321bec | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x321be0\n0x321bef"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x321be0 | 0x321bef | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | TypeOfNode | typedef Int8 char |
| parameter | NodeNumber | typedef Int32 sdword |
| parameter | X | float |
| parameter | LinkedTo | typedef Int32 sdword |
| parameter | Z | float |
| parameter | Y | float |
| parameter | OnRoad | bool |
| parameter | Width | float |
| parameter | bBetweenLevels | bool |
| parameter | bSwitchedOff | bool |
| parameter | bDontWanderHere | bool |
| parameter | Density | typedef UInt8 uchar |
| parameter | bInteriorNode | bool |
| parameter | ArgSpecialFunction | typedef UInt8 uchar |
| parameter | this | CPathFind * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4def84, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    StoreDetachedNodeInfoPed["StoreDetachedNodeInfoPed"]
    LoadPedPathNode_caller["LoadPedPathNode"]
    LoadPedPathNode_caller --> StoreDetachedNodeInfoPed
    StoreDetachedNodeInfoPed_callee["StoreDetachedNodeInfoPed"]
    StoreDetachedNodeInfoPed -->|"call"| StoreDetachedNodeInfoPed_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `LoadPedPathNode` | `CFileLoader` | `0x655694` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `StoreDetachedNodeInfoPed` | `CPathFind` | `0x4def84` | `0x321bec` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6557e4` | CFileLoader::LoadPedPathNode | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | CPathFind::StoreDetachedNodeInfoPed | CPathFind | DATA | Yes | Yes |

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

