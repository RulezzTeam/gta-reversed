# Function: `FindNodePairClosestToCoors`

> **Qualified Name:** `CPathFind::FindNodePairClosestToCoors`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3191d0` |
| **Signature** | `void FindNodePairClosestToCoors(CPathFind * this, CVector SearchCoors, UInt8 GraphType, CNodeAddress * pNode1, CNodeAddress * pNode2, float * pOrientation, float MinDistApart, float CutoffDistForNodeSearch, bool bIgnoreSwitchedOff, bool bIgnoreBetweenLevels, bool bWaterNode)` |
| **Return Type** | `void` |
| **Namespace** | `CPathFind` |
| **Class** | `CPathFind` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3191d0` .. `0x3191df` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3191d0
 * Qualified namespace: CPathFind
 * Class / struct (namespace): CPathFind
 * Signature: void FindNodePairClosestToCoors(CPathFind * this, CVector SearchCoors, UInt8 GraphType, CNodeAddress * pNode1, CNodeAddress * pNode2, float * pOrientation, float MinDistApart, float CutoffDistForNodeSearch, bool bIgnoreSwitchedOff, bool bIgnoreBetweenLevels, bool bWaterNode)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindNodePairClosestToCoors @ 0x4deab0 | CPathFind
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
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
 * TYPE: CNodeAddress * | CNodeAddress
 * TYPE: CPathFind * | CPathFind
 * TYPE: float | float
 * TYPE: bool | bool
 */

void __thiscall
CPathFind::FindNodePairClosestToCoors
          (CPathFind *this,CVector SearchCoors,UInt8 GraphType,CNodeAddress *pNode1,
          CNodeAddress *pNode2,float *pOrientation,float MinDistApart,float CutoffDistForNodeSearch,
          bool bIgnoreSwitchedOff,bool bIgnoreBetweenLevels,bool bWaterNode)

{
  FindNodePairClosestToCoors
            (this,SearchCoors,GraphType,pNode1,pNode2,pOrientation,MinDistApart,
             CutoffDistForNodeSearch,bIgnoreSwitchedOff,bIgnoreBetweenLevels,bWaterNode);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3191dc` | **CALL** | `` | `(ram, 0x4deab0, 8), (register, 0x4000, 8), (VARIABLE, 0x0, 12), (regi...` | Direct function call |
| 1 | `0x3191dc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| GraphType | (register, 0x4008, 1) | ? | — | 11 | 11 | 0 |
| SearchCoors | (VARIABLE, 0x0, 12) | ? | — | 11 | 11 | 0 |
| pNode2 | (register, 0x4018, 8) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| pNode1 | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| MinDistApart | (register, 0x5060, 4) | ? | — | 11 | 11 | 0 |
| pOrientation | (register, 0x4020, 8) | ? | — | 11 | 11 | 0 |
| bIgnoreSwitchedOff | (register, 0x4028, 1) | ? | — | 11 | 11 | 0 |
| CutoffDistForNodeSearch | (register, 0x5080, 4) | ? | — | 11 | 11 | 0 |
| bWaterNode | (register, 0x4038, 1) | ? | — | 11 | 11 | 0 |
| bIgnoreBetweenLevels | (register, 0x4030, 1) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| GraphType | typedef UInt8 uchar | 1 |
| SearchCoors | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |
| pNode2 | CNodeAddress * | 1 |
| this | CPathFind * | 1 |
| pNode1 | CNodeAddress * | 1 |
| MinDistApart | float | 1 |
| pOrientation | float * | 1 |
| bIgnoreSwitchedOff | bool | 1 |
| CutoffDistForNodeSearch | float | 1 |
| bWaterNode | bool | 1 |
| bIgnoreBetweenLevels | bool | 1 |

### SSA Def-Use Graph

Nodes: 11 | Edges: 11

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3191d0 | — |
| stmt_0 | StmtNode | call | 0x3191dc | 0 |
| expr_1 | ExprNode | None (ram, 0x4deab0, 8), (register, 0x4000, 8), (VARIABLE, 0x0, 12), (registe... | — | — |
| stmt_2 | StmtNode | return | 0x3191dc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3191dc | (ram, 0x4deab0, 8)((register, 0x4000, 8), (VARIABLE, 0x0, 12), (register, 0x4008, 1), (register, 0x4010, 8), (register, 0x4018, 8), (register, 0x4020, 8), (register, 0x5060, 4), (register, 0x5080, 4), (register, 0x4028, 1), (register, 0x4030, 1), (register, 0x4038, 1)) |  | (ram, 0x4deab0, 8), (register, 0x4000, 8), (VARIABLE, 0x0, 12), (re... | inferred |
| 1 | 0x3191dc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3191d0\n0x3191dc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3191d0 | 0x3191dc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3191d0\n0x3191df"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3191d0 | 0x3191df | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | GraphType | typedef UInt8 uchar |
| parameter | SearchCoors | /DWARF/Vector.h/CVector pack() Struct... |
| parameter | pNode2 | CNodeAddress * |
| parameter | this | CPathFind * |
| parameter | pNode1 | CNodeAddress * |
| parameter | MinDistApart | float |
| parameter | pOrientation | float * |
| parameter | bIgnoreSwitchedOff | bool |
| parameter | CutoffDistForNodeSearch | float |
| parameter | bWaterNode | bool |
| parameter | bIgnoreBetweenLevels | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4deab0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FindNodePairClosestToCoors["FindNodePairClosestToCoors"]
    ProcessCommands1200To1299_caller["ProcessCommands1200To1299"]
    ProcessCommands1200To1299_caller --> FindNodePairClosestToCoors
    FindNodePairClosestToCoors_callee["FindNodePairClosestToCoors"]
    FindNodePairClosestToCoors -->|"call"| FindNodePairClosestToCoors_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessCommands1200To1299` | `CRunningScript` | `0x51ccd0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindNodePairClosestToCoors` | `CPathFind` | `0x4deab0` | `0x3191dc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x51cee0` | CRunningScript::ProcessCommands1200To1299 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93d000` | — | CPathFind::FindNodePairClosestToCoors | CPathFind | DATA | Yes | Yes |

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

