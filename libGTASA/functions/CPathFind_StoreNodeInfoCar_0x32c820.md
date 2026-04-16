# Function: `StoreNodeInfoCar`

> **Qualified Name:** `CPathFind::StoreNodeInfoCar`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32c820` |
| **Signature** | `void StoreNodeInfoCar(CPathFind * this, Int16 ObjectNum, Int16 NodeNum, Int8 TypeOfNode, Int8 LinkedTo, Int16 X, Int16 Y, Int16 Z, float Width, Int8 LanesIn, Int8 LanesOut, bool bSwitchedOff, bool bBetweenLevels, UInt8 Speed, bool bRoadBlock, bool bWaterNode, UInt8 Density, UInt8 SpecialFunction)` |
| **Return Type** | `void` |
| **Namespace** | `CPathFind` |
| **Class** | `CPathFind` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32c820` .. `0x32c82f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32c820
 * Qualified namespace: CPathFind
 * Class / struct (namespace): CPathFind
 * Signature: void StoreNodeInfoCar(CPathFind * this, Int16 ObjectNum, Int16 NodeNum, Int8 TypeOfNode, Int8 LinkedTo, Int16 X, Int16 Y, Int16 Z, float Width, Int8 LanesIn, Int8 LanesOut, bool bSwitchedOff, bool bBetweenLevels, UInt8 Speed, bool bRoadBlock, bool bWaterNode, UInt8 Density, UInt8 SpecialFunction)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: StoreNodeInfoCar @ 0x4def7c | CPathFind
 * TYPE: CPathFind * | CPathFind
 * TYPE: typedef Int16 sword | typedef Int16 sword
 * TYPE: typedef Int8 char | typedef Int8 char
 * TYPE: float | float
 * TYPE: bool | bool
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 */

void __thiscall
CPathFind::StoreNodeInfoCar
          (CPathFind *this,Int16 ObjectNum,Int16 NodeNum,Int8 TypeOfNode,Int8 LinkedTo,Int16 X,
          Int16 Y,Int16 Z,float Width,Int8 LanesIn,Int8 LanesOut,bool bSwitchedOff,
          bool bBetweenLevels,UInt8 Speed,bool bRoadBlock,bool bWaterNode,UInt8 Density,
          UInt8 SpecialFunction)

{
  StoreNodeInfoCar(this,ObjectNum,NodeNum,TypeOfNode,LinkedTo,X,Y,Z,Width,LanesIn,LanesOut,
                   bSwitchedOff,bBetweenLevels,Speed,bRoadBlock,bWaterNode,Density,SpecialFunction);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32c82c` | **CALL** | `` | `(ram, 0x4def7c, 8), (register, 0x4000, 8), (register, 0x4008, 2), (re...` | Direct function call |
| 1 | `0x32c82c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| ObjectNum | (register, 0x4008, 2) | ? | — | 11 | 11 | 0 |
| TypeOfNode | (register, 0x4018, 1) | ? | — | 11 | 11 | 0 |
| NodeNum | (register, 0x4010, 2) | ? | — | 11 | 11 | 0 |
| X | (register, 0x4028, 2) | ? | — | 11 | 11 | 0 |
| LinkedTo | (register, 0x4020, 1) | ? | — | 11 | 11 | 0 |
| Z | (register, 0x4038, 2) | ? | — | 11 | 11 | 0 |
| Y | (register, 0x4030, 2) | ? | — | 11 | 11 | 0 |
| LanesIn | (stack, 0x0, 1) | ? | — | 11 | 11 | 0 |
| Width | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |
| bSwitchedOff | (stack, 0x10, 1) | ? | — | 11 | 11 | 0 |
| LanesOut | (stack, 0x8, 1) | ? | — | 11 | 11 | 0 |
| Speed | (stack, 0x20, 1) | ? | — | 11 | 11 | 0 |
| bBetweenLevels | (stack, 0x18, 1) | ? | — | 11 | 11 | 0 |
| bWaterNode | (stack, 0x30, 1) | ? | — | 11 | 11 | 0 |
| bRoadBlock | (stack, 0x28, 1) | ? | — | 11 | 11 | 0 |
| SpecialFunction | (stack, 0x40, 1) | ? | — | 11 | 11 | 0 |
| Density | (stack, 0x38, 1) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPathFind * | 1 |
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

### SSA Def-Use Graph

Nodes: 18 | Edges: 18

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32c820 | — |
| stmt_0 | StmtNode | call | 0x32c82c | 0 |
| expr_1 | ExprNode | None (ram, 0x4def7c, 8), (register, 0x4000, 8), (register, 0x4008, 2), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x32c82c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32c82c | (ram, 0x4def7c, 8)((register, 0x4000, 8), (register, 0x4008, 2), (register, 0x4010, 2), (register, 0x4018, 1), (register, 0x4020, 1), (register, 0x4028, 2), (register, 0x4030, 2), (register, 0x4038, 2), (register, 0x5000, 4), (stack, 0x0, 1), (stack, 0x8, 1), (stack, 0x10, 1), (stack, 0x18, 1), (stack, 0x20, 1), (stack, 0x28, 1), (stack, 0x30, 1), (stack, 0x38, 1), (stack, 0x40, 1)) |  | (ram, 0x4def7c, 8), (register, 0x4000, 8), (register, 0x4008, 2), (... | inferred |
| 1 | 0x32c82c | return  |  | (const, 0x0, 8) | inferred |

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
    BB0["Block 0\n0x32c820\n0x32c82c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32c820 | 0x32c82c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32c820\n0x32c82f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32c820 | 0x32c82f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPathFind * |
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

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4def7c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    StoreNodeInfoCar["StoreNodeInfoCar"]
    LoadCarPathNode_caller["LoadCarPathNode"]
    LoadCarPathNode_caller --> StoreNodeInfoCar
    StoreNodeInfoCar_callee["StoreNodeInfoCar"]
    StoreNodeInfoCar -->|"call"| StoreNodeInfoCar_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `LoadCarPathNode` | `CFileLoader` | `0x6557f8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `StoreNodeInfoCar` | `CPathFind` | `0x4def7c` | `0x32c82c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6558f8` | CFileLoader::LoadCarPathNode | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x947000` | — | CPathFind::StoreNodeInfoCar | CPathFind | DATA | Yes | Yes |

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

