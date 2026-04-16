# Function: `StoreNodeInfoPed`

> **Qualified Name:** `CPathFind::StoreNodeInfoPed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4def80` |
| **Signature** | `void StoreNodeInfoPed(CPathFind * this, Int16 ObjectNum, Int16 NodeNum, Int8 TypeOfNode, Int8 LinkedTo, Int16 X, Int16 Y, Int16 Z, float Width, bool OnRoad, UInt8 Density, bool bDontWanderHere, UInt8 SpecialFunction)` |
| **Return Type** | `void` |
| **Namespace** | `CPathFind` |
| **Class** | `CPathFind` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1 |
| **Body Range** | `0x4def80` .. `0x4def83` |

## Function Metadata

**Comment:**

pathfind.cpp:4590
DWARF DIE: 598609
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void StoreNodeInfoPed(CPathFind * this, Int16 ObjectNum, Int16 NodeNum, Int8 TypeOfNode, Int8 LinkedTo, Int16 X, Int16 Y, Int16 Z, float Width, bool OnRoad, UInt8 Density, bool bDontWanderHere, UInt8 SpecialFunction)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4def80
 * Qualified namespace: CPathFind
 * Class / struct (namespace): CPathFind
 * Signature: void StoreNodeInfoPed(CPathFind * this, Int16 ObjectNum, Int16 NodeNum, Int8 TypeOfNode, Int8 LinkedTo, Int16 X, Int16 Y, Int16 Z, float Width, bool OnRoad, UInt8 Density, bool bDontWanderHere, UInt8 SpecialFunction)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: float | float
 * TYPE: typedef Int16 sword | typedef Int16 sword
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 * TYPE: bool | bool
 * TYPE: typedef Int8 char | typedef Int8 char
 * TYPE: CPathFind * | CPathFind
 */

/* pathfind.cpp:4590
   DWARF DIE: 598609
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void StoreNodeInfoPed(CPathFind * this, Int16 ObjectNum, Int16 NodeNum,
   Int8 TypeOfNode, Int8 LinkedTo, Int16 X, Int16 Y, Int16 Z, float Width, bool OnRoad, UInt8
   Density, bool bDontWanderHere, UInt8 SpecialFunction) */

void __thiscall
CPathFind::StoreNodeInfoPed
          (CPathFind *this,Int16 ObjectNum,Int16 NodeNum,Int8 TypeOfNode,Int8 LinkedTo,Int16 X,
          Int16 Y,Int16 Z,float Width,bool OnRoad,UInt8 Density,bool bDontWanderHere,
          UInt8 SpecialFunction)

{
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4def80` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| Width | (register, 0x5000, 4) | ? | — | — | — | — |
| Z | (register, 0x4038, 2) | ? | — | — | — | — |
| Density | (stack, 0x8, 1) | ? | — | — | — | — |
| OnRoad | (stack, 0x0, 1) | ? | — | — | — | — |
| SpecialFunction | (stack, 0x18, 1) | ? | — | — | — | — |
| bDontWanderHere | (stack, 0x10, 1) | ? | — | — | — | — |
| NodeNum | (register, 0x4010, 2) | ? | — | — | — | — |
| ObjectNum | (register, 0x4008, 2) | ? | — | — | — | — |
| LinkedTo | (register, 0x4020, 1) | ? | — | — | — | — |
| TypeOfNode | (register, 0x4018, 1) | ? | — | — | — | — |
| Y | (register, 0x4030, 2) | ? | — | — | — | — |
| X | (register, 0x4028, 2) | ? | — | — | — | — |
| this | (register, 0x4000, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Width | float | 1 |
| Z | typedef Int16 sword | 1 |
| Density | typedef UInt8 uchar | 1 |
| OnRoad | bool | 1 |
| SpecialFunction | typedef UInt8 uchar | 1 |
| bDontWanderHere | bool | 1 |
| NodeNum | typedef Int16 sword | 1 |
| ObjectNum | typedef Int16 sword | 1 |
| LinkedTo | typedef Int8 char | 1 |
| TypeOfNode | typedef Int8 char | 1 |
| Y | typedef Int16 sword | 1 |
| X | typedef Int16 sword | 1 |
| this | CPathFind * | 1 |

## Decompiler AST

Nodes: 4 | Edges: 3

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4def80 | — |
| stmt_0 | StmtNode | return | 0x4def80 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4def80 | return  |  | (const, 0x0, 8) | inferred |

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
    BB0["Block 0\n0x4def80\n0x4def80"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4def80 | 0x4def80 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4def80\n0x4def83"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4def80 | 0x4def83 | 1 |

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
| parameter | NodeNum | typedef Int16 sword |
| parameter | ObjectNum | typedef Int16 sword |
| parameter | LinkedTo | typedef Int8 char |
| parameter | TypeOfNode | typedef Int8 char |
| parameter | Y | typedef Int16 sword |
| parameter | X | typedef Int16 sword |
| parameter | this | CPathFind * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    StoreNodeInfoPed["StoreNodeInfoPed"]
    StoreNodeInfoPed_caller["StoreNodeInfoPed"]
    StoreNodeInfoPed_caller --> StoreNodeInfoPed
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `StoreNodeInfoPed` | `CPathFind` | `0x32d440` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x947ad0` | — | — | DATA | No | Yes |
| `0x32d44c` | CPathFind::StoreNodeInfoPed | CPathFind | COMPUTED_CALL | Yes | Yes |
| `0x8722e0` | — | — | INDIRECTION | No | Yes |
| `0x8b6c50` | — | — | DATA | No | Yes |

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

