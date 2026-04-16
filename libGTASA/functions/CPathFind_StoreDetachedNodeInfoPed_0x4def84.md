# Function: `StoreDetachedNodeInfoPed`

> **Qualified Name:** `CPathFind::StoreDetachedNodeInfoPed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4def84` |
| **Signature** | `void StoreDetachedNodeInfoPed(CPathFind * this, Int32 NodeNumber, Int8 TypeOfNode, Int32 LinkedTo, float X, float Y, float Z, float Width, bool OnRoad, bool bSwitchedOff, bool bBetweenLevels, UInt8 Density, bool bDontWanderHere, UInt8 ArgSpecialFunction, bool bInteriorNode)` |
| **Return Type** | `void` |
| **Namespace** | `CPathFind` |
| **Class** | `CPathFind` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1 |
| **Body Range** | `0x4def84` .. `0x4def87` |

## Function Metadata

**Comment:**

pathfind.cpp:4634
DWARF DIE: 5986e2
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void StoreDetachedNodeInfoPed(CPathFind * this, Int32 NodeNumber, Int8 TypeOfNode, Int32 LinkedTo, float X, float Y, float Z, float Width, bool OnRoad, bool bSwitchedOff, bool bBetweenLevels, UInt8 Density, bool bDontWanderHere, UInt8 ArgSpecialFunction, bool bInteriorNode)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4def84
 * Qualified namespace: CPathFind
 * Class / struct (namespace): CPathFind
 * Signature: void StoreDetachedNodeInfoPed(CPathFind * this, Int32 NodeNumber, Int8 TypeOfNode, Int32 LinkedTo, float X, float Y, float Z, float Width, bool OnRoad, bool bSwitchedOff, bool bBetweenLevels, UInt8 Density, bool bDontWanderHere, UInt8 ArgSpecialFunction, bool bInteriorNode)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef Int8 char | typedef Int8 char
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: float | float
 * TYPE: bool | bool
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 * TYPE: CPathFind * | CPathFind
 */

/* pathfind.cpp:4634
   DWARF DIE: 5986e2
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void StoreDetachedNodeInfoPed(CPathFind * this, Int32 NodeNumber, Int8
   TypeOfNode, Int32 LinkedTo, float X, float Y, float Z, float Width, bool OnRoad, bool
   bSwitchedOff, bool bBetweenLevels, UInt8 Density, bool bDontWanderHere, UInt8 ArgSpecialFunction,
   bool bInteriorNode) */

void __thiscall
CPathFind::StoreDetachedNodeInfoPed
          (CPathFind *this,Int32 NodeNumber,Int8 TypeOfNode,Int32 LinkedTo,float X,float Y,float Z,
          float Width,bool OnRoad,bool bSwitchedOff,bool bBetweenLevels,UInt8 Density,
          bool bDontWanderHere,UInt8 ArgSpecialFunction,bool bInteriorNode)

{
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4def84` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| TypeOfNode | (register, 0x4010, 1) | ? | — | — | — | — |
| NodeNumber | (register, 0x4008, 4) | ? | — | — | — | — |
| X | (register, 0x5000, 4) | ? | — | — | — | — |
| LinkedTo | (register, 0x4018, 4) | ? | — | — | — | — |
| Z | (register, 0x5040, 4) | ? | — | — | — | — |
| Y | (register, 0x5020, 4) | ? | — | — | — | — |
| OnRoad | (register, 0x4020, 1) | ? | — | — | — | — |
| Width | (register, 0x5060, 4) | ? | — | — | — | — |
| bBetweenLevels | (register, 0x4030, 1) | ? | — | — | — | — |
| bSwitchedOff | (register, 0x4028, 1) | ? | — | — | — | — |
| bDontWanderHere | (stack, 0x0, 1) | ? | — | — | — | — |
| Density | (register, 0x4038, 1) | ? | — | — | — | — |
| bInteriorNode | (stack, 0x10, 1) | ? | — | — | — | — |
| ArgSpecialFunction | (stack, 0x8, 1) | ? | — | — | — | — |
| this | (register, 0x4000, 8) | ? | — | — | — | — |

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

## Decompiler AST

Nodes: 4 | Edges: 3

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4def84 | — |
| stmt_0 | StmtNode | return | 0x4def84 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4def84 | return  |  | (const, 0x0, 8) | inferred |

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
    BB0["Block 0\n0x4def84\n0x4def84"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4def84 | 0x4def84 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4def84\n0x4def87"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4def84 | 0x4def87 | 1 |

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
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    StoreDetachedNodeInfoPed["StoreDetachedNodeInfoPed"]
    StoreDetachedNodeInfoPed_caller["StoreDetachedNodeInfoPed"]
    StoreDetachedNodeInfoPed_caller --> StoreDetachedNodeInfoPed
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `StoreDetachedNodeInfoPed` | `CPathFind` | `0x321be0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x941ea0` | — | — | DATA | No | Yes |
| `0x321bec` | CPathFind::StoreDetachedNodeInfoPed | CPathFind | COMPUTED_CALL | Yes | Yes |
| `0x8722e8` | — | — | INDIRECTION | No | Yes |
| `0x8b6c68` | — | — | DATA | No | Yes |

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

