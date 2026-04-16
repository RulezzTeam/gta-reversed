# Function: `StoreDetachedNodeInfoCar`

> **Qualified Name:** `CPathFind::StoreDetachedNodeInfoCar`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32a200` |
| **Signature** | `void StoreDetachedNodeInfoCar(CPathFind * this, Int32 NodeNumber, Int8 TypeOfNode, Int32 LinkedTo, float X, float Y, float Z, float Width, Int8 LanesIn, Int8 LanesOut, bool bSwitchedOff, bool bBetweenLevels, UInt8 Speed, bool bRoadBlock, bool bWaterNode, UInt8 Density, bool bUnderBridge, UInt8 ArgSpecialFunction)` |
| **Return Type** | `void` |
| **Namespace** | `CPathFind` |
| **Class** | `CPathFind` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32a200` .. `0x32a20f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32a200
 * Qualified namespace: CPathFind
 * Class / struct (namespace): CPathFind
 * Signature: void StoreDetachedNodeInfoCar(CPathFind * this, Int32 NodeNumber, Int8 TypeOfNode, Int32 LinkedTo, float X, float Y, float Z, float Width, Int8 LanesIn, Int8 LanesOut, bool bSwitchedOff, bool bBetweenLevels, UInt8 Speed, bool bRoadBlock, bool bWaterNode, UInt8 Density, bool bUnderBridge, UInt8 ArgSpecialFunction)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: StoreDetachedNodeInfoCar @ 0x4def88 | CPathFind
 * TYPE: bool | bool
 * TYPE: typedef Int8 char | typedef Int8 char
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 * TYPE: CPathFind * | CPathFind
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: float | float
 */

void __thiscall
CPathFind::StoreDetachedNodeInfoCar
          (CPathFind *this,Int32 NodeNumber,Int8 TypeOfNode,Int32 LinkedTo,float X,float Y,float Z,
          float Width,Int8 LanesIn,Int8 LanesOut,bool bSwitchedOff,bool bBetweenLevels,UInt8 Speed,
          bool bRoadBlock,bool bWaterNode,UInt8 Density,bool bUnderBridge,UInt8 ArgSpecialFunction)

{
  StoreDetachedNodeInfoCar
            (this,NodeNumber,TypeOfNode,LinkedTo,X,Y,Z,Width,LanesIn,LanesOut,bSwitchedOff,
             bBetweenLevels,Speed,bRoadBlock,bWaterNode,Density,bUnderBridge,ArgSpecialFunction);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32a20c` | **CALL** | `` | `(ram, 0x4def88, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 1 | `0x32a20c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bSwitchedOff | (register, 0x4030, 1) | ? | — | 11 | 11 | 0 |
| LanesOut | (register, 0x4028, 1) | ? | — | 11 | 11 | 0 |
| Speed | (stack, 0x0, 1) | ? | — | 11 | 11 | 0 |
| bBetweenLevels | (register, 0x4038, 1) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| bWaterNode | (stack, 0x10, 1) | ? | — | 11 | 11 | 0 |
| bRoadBlock | (stack, 0x8, 1) | ? | — | 11 | 11 | 0 |
| bUnderBridge | (stack, 0x20, 1) | ? | — | 11 | 11 | 0 |
| Density | (stack, 0x18, 1) | ? | — | 11 | 11 | 0 |
| ArgSpecialFunction | (stack, 0x28, 1) | ? | — | 11 | 11 | 0 |
| TypeOfNode | (register, 0x4010, 1) | ? | — | 11 | 11 | 0 |
| NodeNumber | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| X | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |
| LinkedTo | (register, 0x4018, 4) | ? | — | 11 | 11 | 0 |
| Z | (register, 0x5040, 4) | ? | — | 11 | 11 | 0 |
| Y | (register, 0x5020, 4) | ? | — | 11 | 11 | 0 |
| LanesIn | (register, 0x4020, 1) | ? | — | 11 | 11 | 0 |
| Width | (register, 0x5060, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bSwitchedOff | bool | 1 |
| LanesOut | typedef Int8 char | 1 |
| Speed | typedef UInt8 uchar | 1 |
| bBetweenLevels | bool | 1 |
| this | CPathFind * | 1 |
| bWaterNode | bool | 1 |
| bRoadBlock | bool | 1 |
| bUnderBridge | bool | 1 |
| Density | typedef UInt8 uchar | 1 |
| ArgSpecialFunction | typedef UInt8 uchar | 1 |
| TypeOfNode | typedef Int8 char | 1 |
| NodeNumber | typedef Int32 sdword | 1 |
| X | float | 1 |
| LinkedTo | typedef Int32 sdword | 1 |
| Z | float | 1 |
| Y | float | 1 |
| LanesIn | typedef Int8 char | 1 |
| Width | float | 1 |

### SSA Def-Use Graph

Nodes: 18 | Edges: 18

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32a200 | — |
| stmt_0 | StmtNode | call | 0x32a20c | 0 |
| expr_1 | ExprNode | None (ram, 0x4def88, 8), (register, 0x4000, 8), (register, 0x4008, 4), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x32a20c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32a20c | (ram, 0x4def88, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4010, 1), (register, 0x4018, 4), (register, 0x5000, 4), (register, 0x5020, 4), (register, 0x5040, 4), (register, 0x5060, 4), (register, 0x4020, 1), (register, 0x4028, 1), (register, 0x4030, 1), (register, 0x4038, 1), (stack, 0x0, 1), (stack, 0x8, 1), (stack, 0x10, 1), (stack, 0x18, 1), (stack, 0x20, 1), (stack, 0x28, 1)) |  | (ram, 0x4def88, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 1 | 0x32a20c | return  |  | (const, 0x0, 8) | inferred |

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
    BB0["Block 0\n0x32a200\n0x32a20c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32a200 | 0x32a20c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32a200\n0x32a20f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32a200 | 0x32a20f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | bSwitchedOff | bool |
| parameter | LanesOut | typedef Int8 char |
| parameter | Speed | typedef UInt8 uchar |
| parameter | bBetweenLevels | bool |
| parameter | this | CPathFind * |
| parameter | bWaterNode | bool |
| parameter | bRoadBlock | bool |
| parameter | bUnderBridge | bool |
| parameter | Density | typedef UInt8 uchar |
| parameter | ArgSpecialFunction | typedef UInt8 uchar |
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
| call_arg | callee: (ram, 0x4def88, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    StoreDetachedNodeInfoCar["StoreDetachedNodeInfoCar"]
    LoadCarPathNode_caller["LoadCarPathNode"]
    LoadCarPathNode_caller --> StoreDetachedNodeInfoCar
    StoreDetachedNodeInfoCar_callee["StoreDetachedNodeInfoCar"]
    StoreDetachedNodeInfoCar -->|"call"| StoreDetachedNodeInfoCar_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `LoadCarPathNode` | `CFileLoader` | `0x6557f8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `StoreDetachedNodeInfoCar` | `CPathFind` | `0x4def88` | `0x32a20c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x655974` | CFileLoader::LoadCarPathNode | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | CPathFind::StoreDetachedNodeInfoCar | CPathFind | DATA | Yes | Yes |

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

