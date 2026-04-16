# Function: `FindNodeCoorsForScript`

> **Qualified Name:** `CPathFind::FindNodeCoorsForScript`

| Property | Value |
| -------- | ----- |
| **Address** | `0x321270` |
| **Signature** | `CVector FindNodeCoorsForScript(CPathFind * this, CNodeAddress CurrentNode, CNodeAddress NewNode, float * pOrientation, bool * pSuccess)` |
| **Return Type** | `/DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4 ` |
| **Namespace** | `CPathFind` |
| **Class** | `CPathFind` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x321270` .. `0x32127f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x321270
 * Qualified namespace: CPathFind
 * Class / struct (namespace): CPathFind
 * Signature: CVector FindNodeCoorsForScript(CPathFind * this, CNodeAddress CurrentNode, CNodeAddress NewNode, float * pOrientation, bool * pSuccess)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindNodeCoorsForScript @ 0x4dfc10 | CPathFind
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
 * TYPE: float * | float
 * TYPE: CPathFind * | CPathFind
 * TYPE: bool * | bool
 * TYPE: /DWARF/batypes.h/RwV3d
pack()
Structure RwV3d {
   0   RwReal   4   x   ""
   4   RwReal   4   y   " | /DWARF/batypes.h/RwV3d
pack()
Structure RwV3d {
   0   RwReal   4   x   ""
   4   RwReal   4   y   ""
   8   RwReal   4   z   ""
}
Length: 12 Alignment: 4
 */

CVector __thiscall
CPathFind::FindNodeCoorsForScript
          (CPathFind *this,CNodeAddress CurrentNode,CNodeAddress NewNode,float *pOrientation,
          bool *pSuccess)

{
  RwV3d RVar1;
  
  RVar1 = (RwV3d)FindNodeCoorsForScript(this,CurrentNode,NewNode,pOrientation,pSuccess);
  return (CVector)RVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32127c` | **CALL** | `(unique, 0x10000021, 12)` | `(ram, 0x4dfc10, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 1 | `0x32127c` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x1000002d, 12)` | Return from current function |
| 2 | `0x32127c` | **COPY** | `(VARIABLE, 0x0, 12)` | `(VARIABLE, 0x0, 12)` | Direct copy/assignment of a value |
| 3 | `0x32127c` | **CAST** | `(VARIABLE, 0x0, 12)` | `(unique, 0x10000021, 12)` | Type cast without changing bit representation |
| 4 | `0x32127c` | **CAST** | `(unique, 0x1000002d, 12)` | `(VARIABLE, 0x0, 12)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| CurrentNode | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| pOrientation | (register, 0x4018, 8) | ? | — | 11 | 11 | 0 |
| NewNode | (register, 0x4010, 4) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| pSuccess | (register, 0x4020, 8) | ? | — | 11 | 11 | 0 |
| RVar1 | (VARIABLE, 0x0, 12) | ? | — | 21 | 48 | 27 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| CurrentNode | /DWARF/pathfind.h/CNodeAddress pack() Structure CNodeAddress {    0   UInt16   2   Region   ""    2   UInt16   2   Index   "" } Length: 4 Alignment: 2  | 1 |
| pOrientation | float * | 1 |
| NewNode | /DWARF/pathfind.h/CNodeAddress pack() Structure CNodeAddress {    0   UInt16   2   Region   ""    2   UInt16   2   Index   "" } Length: 4 Alignment: 2  | 1 |
| this | CPathFind * | 1 |
| pSuccess | bool * | 1 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 7

## Decompiler AST

Nodes: 12 | Edges: 11

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x321270 | — |
| stmt_0 | StmtNode | call | 0x32127c | 0 |
| expr_1 | ExprNode | (unique, 0x10000021, 12) (ram, 0x4dfc10, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_2 | StmtNode | return | 0x32127c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (unique, 0x1000002d, 12) | — | — |
| stmt_4 | StmtNode | assignment | 0x32127c | 2 |
| expr_5 | ExprNode | (VARIABLE, 0x0, 12) (VARIABLE, 0x0, 12) | — | — |
| stmt_6 | StmtNode | assignment | 0x32127c | 3 |
| expr_7 | ExprNode | (VARIABLE, 0x0, 12) (unique, 0x10000021, 12) | — | — |
| stmt_8 | StmtNode | assignment | 0x32127c | 4 |
| expr_9 | ExprNode | (unique, 0x1000002d, 12) (VARIABLE, 0x0, 12) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32127c | (unique, 0x10000021, 12) = (ram, 0x4dfc10, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4010, 4), (register, 0x4018, 8), (register, 0x4020, 8)) | (unique, 0x10000021, 12) | (ram, 0x4dfc10, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 1 | 0x32127c | return (unique, 0x1000002d, 12) |  | (const, 0x0, 8), (unique, 0x1000002d, 12) | inferred |
| 2 | 0x32127c | (VARIABLE, 0x0, 12) = copy((VARIABLE, 0x0, 12)) | (VARIABLE, 0x0, 12) | (VARIABLE, 0x0, 12) | inferred |
| 3 | 0x32127c | (VARIABLE, 0x0, 12) = cast((unique, 0x10000021, 12)) | (VARIABLE, 0x0, 12) | (unique, 0x10000021, 12) | inferred |
| 4 | 0x32127c | (unique, 0x1000002d, 12) = cast((VARIABLE, 0x0, 12)) | (unique, 0x1000002d, 12) | (VARIABLE, 0x0, 12) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x321270\n0x32127c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x321270 | 0x32127c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x321270\n0x32127f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x321270 | 0x32127f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | CurrentNode | /DWARF/pathfind.h/CNodeAddress pack()... |
| parameter | pOrientation | float * |
| parameter | NewNode | /DWARF/pathfind.h/CNodeAddress pack()... |
| parameter | this | CPathFind * |
| parameter | pSuccess | bool * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4dfc10, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x1000002d |

## Call Graph

```mermaid
flowchart LR
    FindNodeCoorsForScript["FindNodeCoorsForScript"]
    Process_caller["Process"]
    Process_caller --> FindNodeCoorsForScript
    FindNodeCoorsForScript_callee["FindNodeCoorsForScript"]
    FindNodeCoorsForScript -->|"call"| FindNodeCoorsForScript_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Process` | `CStuckCarCheck` | `0x4f0ff4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindNodeCoorsForScript` | `CPathFind` | `0x4dfc10` | `0x32127c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4f1300` | CStuckCarCheck::Process | CStuckCarCheck | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | CPathFind::FindNodeCoorsForScript | CPathFind | DATA | Yes | Yes |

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

