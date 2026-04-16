# Function: `AddNodeToNewInterior`

> **Qualified Name:** `CPathFind::AddNodeToNewInterior`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31c360` |
| **Signature** | `CNodeAddress AddNodeToNewInterior(CPathFind * this, float X, float Y, float Z, bool bDontWander, Int8 ConnectsTo1, Int8 ConnectsTo2, Int8 ConnectsTo3, Int8 ConnectsTo4, Int8 ConnectsTo5, Int8 ConnectsTo6)` |
| **Return Type** | `/DWARF/pathfind.h/CNodeAddress pack() Structure CNodeAddress {    0   UInt16   2   Region   ""    2   UInt16   2   Index   "" } Length: 4 Alignment: 2 ` |
| **Namespace** | `CPathFind` |
| **Class** | `CPathFind` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31c360` .. `0x31c36f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31c360
 * Qualified namespace: CPathFind
 * Class / struct (namespace): CPathFind
 * Signature: CNodeAddress AddNodeToNewInterior(CPathFind * this, float X, float Y, float Z, bool bDontWander, Int8 ConnectsTo1, Int8 ConnectsTo2, Int8 ConnectsTo3, Int8 ConnectsTo4, Int8 ConnectsTo5, Int8 ConnectsTo6)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AddNodeToNewInterior @ 0x4e0dc8 | CPathFind
 * TYPE: float | float
 * TYPE: typedef Int8 char | typedef Int8 char
 * TYPE: bool | bool
 * TYPE: CPathFind * | CPathFind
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
 */

CNodeAddress __thiscall
CPathFind::AddNodeToNewInterior
          (CPathFind *this,float X,float Y,float Z,bool bDontWander,Int8 ConnectsTo1,
          Int8 ConnectsTo2,Int8 ConnectsTo3,Int8 ConnectsTo4,Int8 ConnectsTo5,Int8 ConnectsTo6)

{
  CNodeAddress CVar1;
  
  CVar1 = AddNodeToNewInterior
                    (this,X,Y,Z,bDontWander,ConnectsTo1,ConnectsTo2,ConnectsTo3,ConnectsTo4,
                     ConnectsTo5,ConnectsTo6);
  return CVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31c36c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x4e0dc8, 8), (register, 0x4000, 8), (register, 0x5000, 4), (re...` | Direct function call |
| 1 | `0x31c36c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x31c36c` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| Z | (register, 0x5040, 4) | ? | — | 11 | 11 | 0 |
| Y | (register, 0x5020, 4) | ? | — | 11 | 11 | 0 |
| ConnectsTo1 | (register, 0x4010, 1) | ? | — | 11 | 11 | 0 |
| bDontWander | (register, 0x4008, 1) | ? | — | 11 | 11 | 0 |
| ConnectsTo3 | (register, 0x4020, 1) | ? | — | 11 | 11 | 0 |
| ConnectsTo2 | (register, 0x4018, 1) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| ConnectsTo5 | (register, 0x4030, 1) | ? | — | 11 | 11 | 0 |
| CVar1 | (register, 0x4000, 4) | ? | — | 11 | 28 | 17 |
| ConnectsTo4 | (register, 0x4028, 1) | ? | — | 11 | 11 | 0 |
| ConnectsTo6 | (register, 0x4038, 1) | ? | — | 11 | 11 | 0 |
| X | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Z | float | 1 |
| Y | float | 1 |
| ConnectsTo1 | typedef Int8 char | 1 |
| bDontWander | bool | 1 |
| ConnectsTo3 | typedef Int8 char | 1 |
| ConnectsTo2 | typedef Int8 char | 1 |
| this | CPathFind * | 1 |
| ConnectsTo5 | typedef Int8 char | 1 |
| ConnectsTo4 | typedef Int8 char | 1 |
| ConnectsTo6 | typedef Int8 char | 1 |
| X | float | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| CVar1 | /DWARF/pathfind.h/CNodeAddress pack() Structure CNodeAddress {    0   UInt16   2   Region   ""    2   UInt16   2   Index   "" } Length: 4 Alignment: 2  | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 12 | Edges: 13

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31c360 | — |
| stmt_0 | StmtNode | call | 0x31c36c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x4e0dc8, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x31c36c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x31c36c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31c36c | (register, 0x4000, 4) = (ram, 0x4e0dc8, 8)((register, 0x4000, 8), (register, 0x5000, 4), (register, 0x5020, 4), (register, 0x5040, 4), (register, 0x4008, 1), (register, 0x4010, 1), (register, 0x4018, 1), (register, 0x4020, 1), (register, 0x4028, 1), (register, 0x4030, 1), (register, 0x4038, 1)) | (register, 0x4000, 4) | (ram, 0x4e0dc8, 8), (register, 0x4000, 8), (register, 0x5000, 4), (... | inferred |
| 1 | 0x31c36c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x31c36c | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31c360\n0x31c36c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31c360 | 0x31c36c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31c360\n0x31c36f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31c360 | 0x31c36f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Z | float |
| parameter | Y | float |
| parameter | ConnectsTo1 | typedef Int8 char |
| parameter | bDontWander | bool |
| parameter | ConnectsTo3 | typedef Int8 char |
| parameter | ConnectsTo2 | typedef Int8 char |
| parameter | this | CPathFind * |
| parameter | ConnectsTo5 | typedef Int8 char |
| parameter | ConnectsTo4 | typedef Int8 char |
| parameter | ConnectsTo6 | typedef Int8 char |
| parameter | X | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4e0dc8, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    AddNodeToNewInterior["AddNodeToNewInterior"]
    SetupPaths_caller["SetupPaths"]
    SetupPaths_caller --> AddNodeToNewInterior
    AddNodeToNewInterior_callee["AddNodeToNewInterior"]
    AddNodeToNewInterior -->|"call"| AddNodeToNewInterior_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetupPaths` | `InteriorGroup_c` | `0x62fc60` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AddNodeToNewInterior` | `CPathFind` | `0x4e0dc8` | `0x31c36c` | No | No |  |

## Reference Graph

**Incoming:** 11 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x62fd1c` | InteriorGroup_c::SetupPaths | InteriorGroup_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62fd50` | InteriorGroup_c::SetupPaths | InteriorGroup_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62fdac` | InteriorGroup_c::SetupPaths | InteriorGroup_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62ff30` | InteriorGroup_c::SetupPaths | InteriorGroup_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62ffcc` | InteriorGroup_c::SetupPaths | InteriorGroup_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63015c` | InteriorGroup_c::SetupPaths | InteriorGroup_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6301f8` | InteriorGroup_c::SetupPaths | InteriorGroup_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x630378` | InteriorGroup_c::SetupPaths | InteriorGroup_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x630414` | InteriorGroup_c::SetupPaths | InteriorGroup_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x630594` | InteriorGroup_c::SetupPaths | InteriorGroup_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x630630` | InteriorGroup_c::SetupPaths | InteriorGroup_c | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93f000` | — | CPathFind::AddNodeToNewInterior | CPathFind | DATA | Yes | Yes |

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

