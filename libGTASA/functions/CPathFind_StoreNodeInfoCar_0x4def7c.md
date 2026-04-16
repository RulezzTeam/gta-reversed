# Function: `StoreNodeInfoCar`

> **Qualified Name:** `CPathFind::StoreNodeInfoCar`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4def7c` |
| **Signature** | `void StoreNodeInfoCar(CPathFind * this, Int16 ObjectNum, Int16 NodeNum, Int8 TypeOfNode, Int8 LinkedTo, Int16 X, Int16 Y, Int16 Z, float Width, Int8 LanesIn, Int8 LanesOut, bool bSwitchedOff, bool bBetweenLevels, UInt8 Speed, bool bRoadBlock, bool bWaterNode, UInt8 Density, UInt8 SpecialFunction)` |
| **Return Type** | `void` |
| **Namespace** | `CPathFind` |
| **Class** | `CPathFind` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1 |
| **Body Range** | `0x4def7c` .. `0x4def7f` |

## Function Metadata

**Comment:**

pathfind.cpp:4547
DWARF DIE: 5984de
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void StoreNodeInfoCar(CPathFind * this, Int16 ObjectNum, Int16 NodeNum, Int8 TypeOfNode, Int8 LinkedTo, Int16 X, Int16 Y, Int16 Z, float Width, Int8 LanesIn, Int8 LanesOut, bool bSwitchedOff, bool bBetweenLevels, UInt8 Speed, bool bRoadBlock, bool bWaterNode, UInt8 Density, UInt8 SpecialFunction)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4def7c
 * Qualified namespace: CPathFind
 * Class / struct (namespace): CPathFind
 * Signature: void StoreNodeInfoCar(CPathFind * this, Int16 ObjectNum, Int16 NodeNum, Int8 TypeOfNode, Int8 LinkedTo, Int16 X, Int16 Y, Int16 Z, float Width, Int8 LanesIn, Int8 LanesOut, bool bSwitchedOff, bool bBetweenLevels, UInt8 Speed, bool bRoadBlock, bool bWaterNode, UInt8 Density, UInt8 SpecialFunction)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef Int16 sword | typedef Int16 sword
 * TYPE: typedef Int8 char | typedef Int8 char
 * TYPE: float | float
 * TYPE: bool | bool
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 * TYPE: CPathFind * | CPathFind
 */

/* pathfind.cpp:4547
   DWARF DIE: 5984de
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void StoreNodeInfoCar(CPathFind * this, Int16 ObjectNum, Int16 NodeNum,
   Int8 TypeOfNode, Int8 LinkedTo, Int16 X, Int16 Y, Int16 Z, float Width, Int8 LanesIn, Int8
   LanesOut, bool bSwitchedOff, bool bBetweenLevels, UInt8 Speed, bool bRoadBlock, bool bWaterNode,
   UInt8 Density, UInt8 SpecialFunction) */

void __thiscall
CPathFind::StoreNodeInfoCar
          (CPathFind *this,Int16 ObjectNum,Int16 NodeNum,Int8 TypeOfNode,Int8 LinkedTo,Int16 X,
          Int16 Y,Int16 Z,float Width,Int8 LanesIn,Int8 LanesOut,bool bSwitchedOff,
          bool bBetweenLevels,UInt8 Speed,bool bRoadBlock,bool bWaterNode,UInt8 Density,
          UInt8 SpecialFunction)

{
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4def7c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| ObjectNum | (register, 0x4008, 2) | ? | — | — | — | — |
| TypeOfNode | (register, 0x4018, 1) | ? | — | — | — | — |
| NodeNum | (register, 0x4010, 2) | ? | — | — | — | — |
| X | (register, 0x4028, 2) | ? | — | — | — | — |
| LinkedTo | (register, 0x4020, 1) | ? | — | — | — | — |
| Z | (register, 0x4038, 2) | ? | — | — | — | — |
| Y | (register, 0x4030, 2) | ? | — | — | — | — |
| LanesIn | (stack, 0x0, 1) | ? | — | — | — | — |
| Width | (register, 0x5000, 4) | ? | — | — | — | — |
| bSwitchedOff | (stack, 0x10, 1) | ? | — | — | — | — |
| LanesOut | (stack, 0x8, 1) | ? | — | — | — | — |
| Speed | (stack, 0x20, 1) | ? | — | — | — | — |
| bBetweenLevels | (stack, 0x18, 1) | ? | — | — | — | — |
| bWaterNode | (stack, 0x30, 1) | ? | — | — | — | — |
| bRoadBlock | (stack, 0x28, 1) | ? | — | — | — | — |
| SpecialFunction | (stack, 0x40, 1) | ? | — | — | — | — |
| Density | (stack, 0x38, 1) | ? | — | — | — | — |
| this | (register, 0x4000, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| ObjectNum | typedef Int16 sword | 1 |
| TypeOfNode | typedef Int8 char | 1 |
| NodeNum | typedef Int16 sword | 1 |
| X | typedef Int16 sword | 1 |
| LinkedTo | typedef Int8 char | 1 |
| Z | typedef Int16 sword | 1 |
| Y | typedef Int16 sword | 1 |
| LanesIn | typedef Int8 char | 1 |
| Width | float | 1 |
| bSwitchedOff | bool | 1 |
| LanesOut | typedef Int8 char | 1 |
| Speed | typedef UInt8 uchar | 1 |
| bBetweenLevels | bool | 1 |
| bWaterNode | bool | 1 |
| bRoadBlock | bool | 1 |
| SpecialFunction | typedef UInt8 uchar | 1 |
| Density | typedef UInt8 uchar | 1 |
| this | CPathFind * | 1 |

## Decompiler AST

Nodes: 4 | Edges: 3

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4def7c | — |
| stmt_0 | StmtNode | return | 0x4def7c | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4def7c | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| 0 | LanesIn | typedef Int8 char | parameter | 0 | 0 | 0 |
| 8 | LanesOut | typedef Int8 char | parameter | 0 | 0 | 0 |
| 16 | bSwitchedOff | bool | parameter | 0 | 0 | 0 |
| 24 | bBetweenLevels | bool | parameter | 0 | 0 | 0 |
| 32 | Speed | typedef UInt8 uchar | parameter | 0 | 0 | 0 |
| 40 | bRoadBlock | bool | parameter | 0 | 0 | 0 |
| 48 | bWaterNode | bool | parameter | 0 | 0 | 0 |
| 56 | Density | typedef UInt8 uchar | parameter | 0 | 0 | 0 |
| 64 | SpecialFunction | typedef UInt8 uchar | parameter | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4def7c\n0x4def7c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4def7c | 0x4def7c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4def7c\n0x4def7f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4def7c | 0x4def7f | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | ObjectNum | typedef Int16 sword |
| parameter | TypeOfNode | typedef Int8 char |
| parameter | NodeNum | typedef Int16 sword |
| parameter | X | typedef Int16 sword |
| parameter | LinkedTo | typedef Int8 char |
| parameter | Z | typedef Int16 sword |
| parameter | Y | typedef Int16 sword |
| parameter | LanesIn | typedef Int8 char |
| parameter | Width | float |
| parameter | bSwitchedOff | bool |
| parameter | LanesOut | typedef Int8 char |
| parameter | Speed | typedef UInt8 uchar |
| parameter | bBetweenLevels | bool |
| parameter | bWaterNode | bool |
| parameter | bRoadBlock | bool |
| parameter | SpecialFunction | typedef UInt8 uchar |
| parameter | Density | typedef UInt8 uchar |
| parameter | this | CPathFind * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    StoreNodeInfoCar["StoreNodeInfoCar"]
    StoreNodeInfoCar_caller["StoreNodeInfoCar"]
    StoreNodeInfoCar_caller --> StoreNodeInfoCar
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `StoreNodeInfoCar` | `CPathFind` | `0x32c820` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9474c0` | — | — | DATA | No | Yes |
| `0x32c82c` | CPathFind::StoreNodeInfoCar | CPathFind | COMPUTED_CALL | Yes | Yes |
| `0x8722d8` | — | — | INDIRECTION | No | Yes |
| `0x8b6c38` | — | — | DATA | No | Yes |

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

