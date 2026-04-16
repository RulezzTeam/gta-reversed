# Function: `StoreDetachedNodeInfoCar`

> **Qualified Name:** `CPathFind::StoreDetachedNodeInfoCar`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4def88` |
| **Signature** | `void StoreDetachedNodeInfoCar(CPathFind * this, Int32 NodeNumber, Int8 TypeOfNode, Int32 LinkedTo, float X, float Y, float Z, float Width, Int8 LanesIn, Int8 LanesOut, bool bSwitchedOff, bool bBetweenLevels, UInt8 Speed, bool bRoadBlock, bool bWaterNode, UInt8 Density, bool bUnderBridge, UInt8 ArgSpecialFunction)` |
| **Return Type** | `void` |
| **Namespace** | `CPathFind` |
| **Class** | `CPathFind` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1 |
| **Body Range** | `0x4def88` .. `0x4def8b` |

## Function Metadata

**Comment:**

pathfind.cpp:4724
DWARF DIE: 5987e2
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void StoreDetachedNodeInfoCar(CPathFind * this, Int32 NodeNumber, Int8 TypeOfNode, Int32 LinkedTo, float X, float Y, float Z, float Width, Int8 LanesIn, Int8 LanesOut, bool bSwitchedOff, bool bBetweenLevels, UInt8 Speed, bool bRoadBlock, bool bWaterNode, UInt8 Density, bool bUnderBridge, UInt8 ArgSpecialFunction)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4def88
 * Qualified namespace: CPathFind
 * Class / struct (namespace): CPathFind
 * Signature: void StoreDetachedNodeInfoCar(CPathFind * this, Int32 NodeNumber, Int8 TypeOfNode, Int32 LinkedTo, float X, float Y, float Z, float Width, Int8 LanesIn, Int8 LanesOut, bool bSwitchedOff, bool bBetweenLevels, UInt8 Speed, bool bRoadBlock, bool bWaterNode, UInt8 Density, bool bUnderBridge, UInt8 ArgSpecialFunction)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: bool | bool
 * TYPE: typedef Int8 char | typedef Int8 char
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 * TYPE: CPathFind * | CPathFind
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: float | float
 */

/* pathfind.cpp:4724
   DWARF DIE: 5987e2
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void StoreDetachedNodeInfoCar(CPathFind * this, Int32 NodeNumber, Int8
   TypeOfNode, Int32 LinkedTo, float X, float Y, float Z, float Width, Int8 LanesIn, Int8 LanesOut,
   bool bSwitchedOff, bool bBetweenLevels, UInt8 Speed, bool bRoadBlock, bool bWaterNode, UInt8
   Density, bool bUnderBridge, UInt8 ArgSpecialFunction) */

void __thiscall
CPathFind::StoreDetachedNodeInfoCar
          (CPathFind *this,Int32 NodeNumber,Int8 TypeOfNode,Int32 LinkedTo,float X,float Y,float Z,
          float Width,Int8 LanesIn,Int8 LanesOut,bool bSwitchedOff,bool bBetweenLevels,UInt8 Speed,
          bool bRoadBlock,bool bWaterNode,UInt8 Density,bool bUnderBridge,UInt8 ArgSpecialFunction)

{
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4def88` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bSwitchedOff | (register, 0x4030, 1) | ? | — | — | — | — |
| LanesOut | (register, 0x4028, 1) | ? | — | — | — | — |
| Speed | (stack, 0x0, 1) | ? | — | — | — | — |
| bBetweenLevels | (register, 0x4038, 1) | ? | — | — | — | — |
| bWaterNode | (stack, 0x10, 1) | ? | — | — | — | — |
| bRoadBlock | (stack, 0x8, 1) | ? | — | — | — | — |
| bUnderBridge | (stack, 0x20, 1) | ? | — | — | — | — |
| Density | (stack, 0x18, 1) | ? | — | — | — | — |
| ArgSpecialFunction | (stack, 0x28, 1) | ? | — | — | — | — |
| this | (register, 0x4000, 8) | ? | — | — | — | — |
| TypeOfNode | (register, 0x4010, 1) | ? | — | — | — | — |
| NodeNumber | (register, 0x4008, 4) | ? | — | — | — | — |
| X | (register, 0x5000, 4) | ? | — | — | — | — |
| LinkedTo | (register, 0x4018, 4) | ? | — | — | — | — |
| Z | (register, 0x5040, 4) | ? | — | — | — | — |
| Y | (register, 0x5020, 4) | ? | — | — | — | — |
| LanesIn | (register, 0x4020, 1) | ? | — | — | — | — |
| Width | (register, 0x5060, 4) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bSwitchedOff | bool | 1 |
| LanesOut | typedef Int8 char | 1 |
| Speed | typedef UInt8 uchar | 1 |
| bBetweenLevels | bool | 1 |
| bWaterNode | bool | 1 |
| bRoadBlock | bool | 1 |
| bUnderBridge | bool | 1 |
| Density | typedef UInt8 uchar | 1 |
| ArgSpecialFunction | typedef UInt8 uchar | 1 |
| this | CPathFind * | 1 |
| TypeOfNode | typedef Int8 char | 1 |
| NodeNumber | typedef Int32 sdword | 1 |
| X | float | 1 |
| LinkedTo | typedef Int32 sdword | 1 |
| Z | float | 1 |
| Y | float | 1 |
| LanesIn | typedef Int8 char | 1 |
| Width | float | 1 |

## Decompiler AST

Nodes: 4 | Edges: 3

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4def88 | — |
| stmt_0 | StmtNode | return | 0x4def88 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4def88 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| 0 | Speed | typedef UInt8 uchar | parameter | 0 | 0 | 0 |
| 8 | bRoadBlock | bool | parameter | 0 | 0 | 0 |
| 16 | bWaterNode | bool | parameter | 0 | 0 | 0 |
| 24 | Density | typedef UInt8 uchar | parameter | 0 | 0 | 0 |
| 32 | bUnderBridge | bool | parameter | 0 | 0 | 0 |
| 40 | ArgSpecialFunction | typedef UInt8 uchar | parameter | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4def88\n0x4def88"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4def88 | 0x4def88 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4def88\n0x4def8b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4def88 | 0x4def8b | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | bSwitchedOff | bool |
| parameter | LanesOut | typedef Int8 char |
| parameter | Speed | typedef UInt8 uchar |
| parameter | bBetweenLevels | bool |
| parameter | bWaterNode | bool |
| parameter | bRoadBlock | bool |
| parameter | bUnderBridge | bool |
| parameter | Density | typedef UInt8 uchar |
| parameter | ArgSpecialFunction | typedef UInt8 uchar |
| parameter | this | CPathFind * |
| parameter | TypeOfNode | typedef Int8 char |
| parameter | NodeNumber | typedef Int32 sdword |
| parameter | X | float |
| parameter | LinkedTo | typedef Int32 sdword |
| parameter | Z | float |
| parameter | Y | float |
| parameter | LanesIn | typedef Int8 char |
| parameter | Width | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    StoreDetachedNodeInfoCar["StoreDetachedNodeInfoCar"]
    StoreDetachedNodeInfoCar_caller["StoreDetachedNodeInfoCar"]
    StoreDetachedNodeInfoCar_caller --> StoreDetachedNodeInfoCar
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `StoreDetachedNodeInfoCar` | `CPathFind` | `0x32a200` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9461b0` | — | — | DATA | No | Yes |
| `0x32a20c` | CPathFind::StoreDetachedNodeInfoCar | CPathFind | COMPUTED_CALL | Yes | Yes |
| `0x8722f0` | — | — | INDIRECTION | No | Yes |
| `0x8b6c80` | — | — | DATA | No | Yes |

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

