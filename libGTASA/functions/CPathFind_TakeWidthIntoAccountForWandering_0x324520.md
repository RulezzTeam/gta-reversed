# Function: `TakeWidthIntoAccountForWandering`

> **Qualified Name:** `CPathFind::TakeWidthIntoAccountForWandering`

| Property | Value |
| -------- | ----- |
| **Address** | `0x324520` |
| **Signature** | `CVector TakeWidthIntoAccountForWandering(CPathFind * this, CNodeAddress Node, UInt16 RandomSeed)` |
| **Return Type** | `/DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4 ` |
| **Namespace** | `CPathFind` |
| **Class** | `CPathFind` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x324520` .. `0x32452f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x324520
 * Qualified namespace: CPathFind
 * Class / struct (namespace): CPathFind
 * Signature: CVector TakeWidthIntoAccountForWandering(CPathFind * this, CNodeAddress Node, UInt16 RandomSeed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: TakeWidthIntoAccountForWandering @ 0x4dff14 | CPathFind
 * TYPE: typedef UInt16 word | typedef UInt16 word
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: undefined4 | undefined4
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
 */

CVector __thiscall
CPathFind::TakeWidthIntoAccountForWandering(CPathFind *this,CNodeAddress Node,UInt16 RandomSeed)

{
  undefined4 extraout_s0;
  undefined4 in_s1;
  RwReal in_s2;
  CVector CVar1;
  
  TakeWidthIntoAccountForWandering(this,Node,RandomSeed);
  CVar1.super_RwV3d.y = (RwReal)in_s1;
  CVar1.super_RwV3d.x = (RwReal)extraout_s0;
  CVar1.super_RwV3d.z = in_s2;
  return (CVector)CVar1.super_RwV3d;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32452c` | **CALL** | `` | `(ram, 0x4dff14, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 1 | `0x32452c` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000021, 12)` | Return from current function |
| 2 | `0x32452c` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x10, 8)` | Concatenate two values into a larger one |
| 3 | `0x32452c` | **PIECE** | `(VARIABLE, 0x10, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 4 | `0x32452c` | **INDIRECT** | `(register, 0x5000, 4)` | `(const, 0x0, 4), (const, 0xb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x32452c` | **INDIRECT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0xb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x32452c` | **INDIRECT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0xb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x32452c` | **COPY** | `(register, 0x5040, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 8 | `0x32452c` | **COPY** | `(register, 0x5020, 4)` | `(unique, 0x10000019, 4)` | Direct copy/assignment of a value |
| 9 | `0x32452c` | **COPY** | `(register, 0x5000, 4)` | `(unique, 0x1000001d, 4)` | Direct copy/assignment of a value |
| 10 | `0x32452c` | **CAST** | `(unique, 0x10000019, 4)` | `(register, 0x5020, 4)` | Type cast without changing bit representation |
| 11 | `0x32452c` | **CAST** | `(unique, 0x1000001d, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 12 | `0x32452c` | **CAST** | `(unique, 0x10000021, 12)` | `(VARIABLE, 0x0, 12)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| PIECE | Concatenate two values into a larger one |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| RandomSeed | (register, 0x4010, 2) | ? | — | 11 | 11 | 0 |
| in_s2 | (register, 0x5040, 4) | ? | — | 37 | 40 | 3 |
| in_s2 | (register, 0x5040, 4) | ? | — | 37 | 37 | 0 |
| extraout_s0 | (register, 0x5000, 4) | ? | — | 35 | 44 | 9 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| Node | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| in_s1 | (register, 0x5020, 4) | ? | — | 36 | 43 | 7 |
| in_s1 | (register, 0x5020, 4) | ? | — | 36 | 36 | 0 |
| CVar1 | (VARIABLE, 0x0, 12) | ? | — | 17 | 45 | 28 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| RandomSeed | typedef UInt16 word | 1 |
| this | CPathFind * | 1 |
| Node | /DWARF/pathfind.h/CNodeAddress pack() Structure CNodeAddress {    0   UInt16   2   Region   ""    2   UInt16   2   Index   "" } Length: 4 Alignment: 2  | 1 |

### SSA Def-Use Graph

Nodes: 9 | Edges: 13

## Decompiler AST

Nodes: 28 | Edges: 27

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x324520 | — |
| stmt_0 | StmtNode | call | 0x32452c | 0 |
| expr_1 | ExprNode | None (ram, 0x4dff14, 8), (register, 0x4000, 8), (register, 0x4008, 4), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x32452c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (unique, 0x10000021, 12) | — | — |
| stmt_4 | StmtNode | assignment | 0x32452c | 2 |
| expr_5 | ExprNode | (VARIABLE, 0x0, 12) (register, 0x5040, 4), (VARIABLE, 0x10, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x32452c | 3 |
| expr_7 | ExprNode | (VARIABLE, 0x10, 8) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x32452c | 4 |
| expr_9 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4), (const, 0xb, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x32452c | 5 |
| expr_11 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0xb, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x32452c | 6 |
| expr_13 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (const, 0xb, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x32452c | 7 |
| expr_15 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x32452c | 8 |
| expr_17 | ExprNode | (register, 0x5020, 4) (unique, 0x10000019, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x32452c | 9 |
| expr_19 | ExprNode | (register, 0x5000, 4) (unique, 0x1000001d, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x32452c | 10 |
| expr_21 | ExprNode | (unique, 0x10000019, 4) (register, 0x5020, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x32452c | 11 |
| expr_23 | ExprNode | (unique, 0x1000001d, 4) (register, 0x5000, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x32452c | 12 |
| expr_25 | ExprNode | (unique, 0x10000021, 12) (VARIABLE, 0x0, 12) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32452c | (ram, 0x4dff14, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4010, 2)) |  | (ram, 0x4dff14, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 1 | 0x32452c | return (unique, 0x10000021, 12) |  | (const, 0x0, 8), (unique, 0x10000021, 12) | inferred |
| 2 | 0x32452c | (VARIABLE, 0x0, 12) = piece((register, 0x5040, 4), (VARIABLE, 0x10, 8)) | (VARIABLE, 0x0, 12) | (register, 0x5040, 4), (VARIABLE, 0x10, 8) | inferred |
| 3 | 0x32452c | (VARIABLE, 0x10, 8) = piece((register, 0x5020, 4), (register, 0x5000, 4)) | (VARIABLE, 0x10, 8) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 4 | 0x32452c | (register, 0x5000, 4) = indirect((const, 0x0, 4), (const, 0xb, 4)) | (register, 0x5000, 4) | (const, 0x0, 4), (const, 0xb, 4) | inferred |
| 5 | 0x32452c | (register, 0x5020, 4) = indirect((register, 0x5020, 4), (const, 0xb, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0xb, 4) | inferred |
| 6 | 0x32452c | (register, 0x5040, 4) = indirect((register, 0x5040, 4), (const, 0xb, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0xb, 4) | inferred |
| 7 | 0x32452c | (register, 0x5040, 4) = copy((register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4) | inferred |
| 8 | 0x32452c | (register, 0x5020, 4) = copy((unique, 0x10000019, 4)) | (register, 0x5020, 4) | (unique, 0x10000019, 4) | inferred |
| 9 | 0x32452c | (register, 0x5000, 4) = copy((unique, 0x1000001d, 4)) | (register, 0x5000, 4) | (unique, 0x1000001d, 4) | inferred |
| 10 | 0x32452c | (unique, 0x10000019, 4) = cast((register, 0x5020, 4)) | (unique, 0x10000019, 4) | (register, 0x5020, 4) | inferred |
| 11 | 0x32452c | (unique, 0x1000001d, 4) = cast((register, 0x5000, 4)) | (unique, 0x1000001d, 4) | (register, 0x5000, 4) | inferred |
| 12 | 0x32452c | (unique, 0x10000021, 12) = cast((VARIABLE, 0x0, 12)) | (unique, 0x10000021, 12) | (VARIABLE, 0x0, 12) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x324520\n0x32452c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x324520 | 0x32452c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x324520\n0x32452f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x324520 | 0x32452f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | RandomSeed | typedef UInt16 word |
| parameter | this | CPathFind * |
| parameter | Node | /DWARF/pathfind.h/CNodeAddress pack()... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4dff14, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x10000021 |

## Call Graph

```mermaid
flowchart LR
    TakeWidthIntoAccountForWandering["TakeWidthIntoAccountForWandering"]
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> TakeWidthIntoAccountForWandering
    ComputeTargetHeading_caller["ComputeTargetHeading"]
    ComputeTargetHeading_caller --> TakeWidthIntoAccountForWandering
    ScanForBlockedNode_caller["ScanForBlockedNode"]
    ScanForBlockedNode_caller --> TakeWidthIntoAccountForWandering
    ComputeTargetPos_caller["ComputeTargetPos"]
    ComputeTargetPos_caller --> TakeWidthIntoAccountForWandering
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> TakeWidthIntoAccountForWandering
    LookForGangMembers_caller["LookForGangMembers"]
    LookForGangMembers_caller --> TakeWidthIntoAccountForWandering
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> TakeWidthIntoAccountForWandering
    TakeWidthIntoAccountForWandering_callee["TakeWidthIntoAccountForWandering"]
    TakeWidthIntoAccountForWandering -->|"call"| TakeWidthIntoAccountForWandering_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateSubTask` | `CTaskComplexWander` | `0x736d70` |
| `ComputeTargetHeading` | `CTaskComplexWander` | `0x7374e4` |
| `ScanForBlockedNode` | `CTaskComplexWander` | `0x73789c` |
| `ComputeTargetPos` | `CTaskComplexWander` | `0x73744c` |
| `CreateNextSubTask` | `CTaskComplexWander` | `0x736fc4` |
| `LookForGangMembers` | `CTaskComplexWanderStandard` | `0x7397dc` |
| `ControlSubTask` | `CTaskComplexWander` | `0x737540` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `TakeWidthIntoAccountForWandering` | `CPathFind` | `0x4dff14` | `0x32452c` | No | No |  |

## Reference Graph

**Incoming:** 10 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x736e50` | CTaskComplexWander::CreateSubTask | CTaskComplexWander | UNCONDITIONAL_CALL | Yes | Yes |
| `0x736eb0` | CTaskComplexWander::CreateSubTask | CTaskComplexWander | UNCONDITIONAL_CALL | Yes | Yes |
| `0x736f04` | CTaskComplexWander::CreateSubTask | CTaskComplexWander | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7371a4` | CTaskComplexWander::CreateNextSubTask | CTaskComplexWander | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7372cc` | CTaskComplexWander::CreateNextSubTask | CTaskComplexWander | UNCONDITIONAL_CALL | Yes | Yes |
| `0x737474` | CTaskComplexWander::ComputeTargetPos | CTaskComplexWander | UNCONDITIONAL_CALL | Yes | Yes |
| `0x737504` | CTaskComplexWander::ComputeTargetHeading | CTaskComplexWander | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73763c` | CTaskComplexWander::ControlSubTask | CTaskComplexWander | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7378c0` | CTaskComplexWander::ScanForBlockedNode | CTaskComplexWander | UNCONDITIONAL_CALL | Yes | Yes |
| `0x739820` | CTaskComplexWanderStandard::LookForGangMembers | CTaskComplexWanderStandard | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | CPathFind::TakeWidthIntoAccountForWandering | CPathFind | DATA | Yes | Yes |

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

