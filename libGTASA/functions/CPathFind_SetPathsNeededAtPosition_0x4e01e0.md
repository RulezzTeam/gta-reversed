# Function: `SetPathsNeededAtPosition`

> **Qualified Name:** `CPathFind::SetPathsNeededAtPosition`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4e01e0` |
| **Signature** | `void SetPathsNeededAtPosition(CPathFind * this, CVector * posn)` |
| **Return Type** | `void` |
| **Namespace** | `CPathFind` |
| **Class** | `CPathFind` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 10 |
| **Body Range** | `0x4e01e0` .. `0x4e0207` |

## Function Metadata

**Comment:**

pathfind.cpp:6079
DWARF DIE: 59b206
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void SetPathsNeededAtPosition(CPathFind * this, CVector * posn)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4e01e0
 * Qualified namespace: CPathFind
 * Class / struct (namespace): CPathFind
 * Signature: void SetPathsNeededAtPosition(CPathFind * this, CVector * posn)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CVector * | CVector
 * TYPE: CPathFind * | CPathFind
 */

/* pathfind.cpp:6079
   DWARF DIE: 59b206
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void SetPathsNeededAtPosition(CPathFind * this, CVector * posn) */

void __thiscall CPathFind::SetPathsNeededAtPosition(CPathFind *this,CVector *posn)

{
  gPathPosn.super_RwV3d.z = (posn->super_RwV3d).z;
  gNeedExtraPaths = 1;
  gPathPosn.super_RwV3d.x = (posn->super_RwV3d).x;
  gPathPosn.super_RwV3d.y = (posn->super_RwV3d).y;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4e01e0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x4e01e0` | **PTRSUB** | `(unique, 0x10000000, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x4e01e0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x4e01f0` | **COPY** | `(ram, 0xa905c4, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 4 | `0x4e01f4` | **PTRSUB** | `(unique, 0x10000020, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x4e01f4` | **PTRSUB** | `(unique, 0x10000028, 8)` | `(unique, 0x10000020, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x4e01f4` | **PTRSUB** | `(unique, 0x10000030, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x4e01f4` | **PTRSUB** | `(unique, 0x10000038, 8)` | `(unique, 0x10000030, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x4e01fc` | **COPY** | `(ram, 0xa905c8, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 9 | `0x4e0200` | **PIECE** | `(ram, 0xa905bc, 8)` | `(ram, 0xa905c0, 4), (ram, 0xa905bc, 4)` | Concatenate two values into a larger one |
| 10 | `0x4e0200` | **LOAD** | `(ram, 0xa905bc, 4)` | `(const, 0x1b1, 4), (unique, 0x10000028, 8)` | Load value from memory address |
| 11 | `0x4e0200` | **LOAD** | `(ram, 0xa905c0, 4)` | `(const, 0x1b1, 4), (unique, 0x10000038, 8)` | Load value from memory address |
| 12 | `0x4e0204` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 13 | `0x4e0204` | **COPY** | `(ram, 0xa905bc, 8)` | `(ram, 0xa905bc, 8)` | Direct copy/assignment of a value |
| 14 | `0x4e0204` | **COPY** | `(ram, 0xa905c4, 4)` | `(ram, 0xa905c4, 4)` | Direct copy/assignment of a value |
| 15 | `0x4e0204` | **COPY** | `(ram, 0xa905c8, 1)` | `(ram, 0xa905c8, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| PIECE | Concatenate two values into a larger one |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| posn | (register, 0x4008, 8) | ? | — | 34 | 40 | 6 |
| this | (register, 0x4000, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| posn | CVector * | 1 |
| this | CPathFind * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 34 | Edges: 33

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4e01e0 | — |
| stmt_0 | StmtNode | load | 0x4e01e0 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4e01e0 | 1 |
| expr_3 | ExprNode | (unique, 0x10000000, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4e01e0 | 2 |
| expr_5 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000000, 8), (const, 0x8, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4e01f0 | 3 |
| expr_7 | ExprNode | (ram, 0xa905c4, 4) (unique, 0x48f00, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x4e01f4 | 4 |
| expr_9 | ExprNode | (unique, 0x10000020, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4e01f4 | 5 |
| expr_11 | ExprNode | (unique, 0x10000028, 8) (unique, 0x10000020, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4e01f4 | 6 |
| expr_13 | ExprNode | (unique, 0x10000030, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4e01f4 | 7 |
| expr_15 | ExprNode | (unique, 0x10000038, 8) (unique, 0x10000030, 8), (const, 0x4, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4e01fc | 8 |
| expr_17 | ExprNode | (ram, 0xa905c8, 1) (const, 0x1, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x4e0200 | 9 |
| expr_19 | ExprNode | (ram, 0xa905bc, 8) (ram, 0xa905c0, 4), (ram, 0xa905bc, 4) | — | — |
| stmt_20 | StmtNode | load | 0x4e0200 | 10 |
| expr_21 | ExprNode | (ram, 0xa905bc, 4) (const, 0x1b1, 4), (unique, 0x10000028, 8) | — | — |
| stmt_22 | StmtNode | load | 0x4e0200 | 11 |
| expr_23 | ExprNode | (ram, 0xa905c0, 4) (const, 0x1b1, 4), (unique, 0x10000038, 8) | — | — |
| stmt_24 | StmtNode | return | 0x4e0204 | 12 |
| expr_25 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x4e0204 | 13 |
| expr_27 | ExprNode | (ram, 0xa905bc, 8) (ram, 0xa905bc, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x4e0204 | 14 |
| expr_29 | ExprNode | (ram, 0xa905c4, 4) (ram, 0xa905c4, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x4e0204 | 15 |
| expr_31 | ExprNode | (ram, 0xa905c8, 1) (ram, 0xa905c8, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4e01e0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x4e01e0 | (unique, 0x10000000, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000000, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 2 | 0x4e01e0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000000, 8), (const, 0x8, 8) | inferred |
| 3 | 0x4e01f0 | (ram, 0xa905c4, 4) = copy((unique, 0x48f00, 4)) | (ram, 0xa905c4, 4) | (unique, 0x48f00, 4) | inferred |
| 4 | 0x4e01f4 | (unique, 0x10000020, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000020, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 5 | 0x4e01f4 | (unique, 0x10000028, 8) = ptrsub((unique, 0x10000020, 8), (const, 0x0, 8)) | (unique, 0x10000028, 8) | (unique, 0x10000020, 8), (const, 0x0, 8) | inferred |
| 6 | 0x4e01f4 | (unique, 0x10000030, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000030, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 7 | 0x4e01f4 | (unique, 0x10000038, 8) = ptrsub((unique, 0x10000030, 8), (const, 0x4, 8)) | (unique, 0x10000038, 8) | (unique, 0x10000030, 8), (const, 0x4, 8) | inferred |
| 8 | 0x4e01fc | (ram, 0xa905c8, 1) = copy((const, 0x1, 1)) | (ram, 0xa905c8, 1) | (const, 0x1, 1) | inferred |
| 9 | 0x4e0200 | (ram, 0xa905bc, 8) = piece((ram, 0xa905c0, 4), (ram, 0xa905bc, 4)) | (ram, 0xa905bc, 8) | (ram, 0xa905c0, 4), (ram, 0xa905bc, 4) | inferred |
| 10 | 0x4e0200 | (ram, 0xa905bc, 4) = *((const, 0x1b1, 4)) | (ram, 0xa905bc, 4) | (const, 0x1b1, 4), (unique, 0x10000028, 8) | exact |
| 11 | 0x4e0200 | (ram, 0xa905c0, 4) = *((const, 0x1b1, 4)) | (ram, 0xa905c0, 4) | (const, 0x1b1, 4), (unique, 0x10000038, 8) | exact |
| 12 | 0x4e0204 | return  |  | (const, 0x0, 8) | inferred |
| 13 | 0x4e0204 | (ram, 0xa905bc, 8) = copy((ram, 0xa905bc, 8)) | (ram, 0xa905bc, 8) | (ram, 0xa905bc, 8) | inferred |
| 14 | 0x4e0204 | (ram, 0xa905c4, 4) = copy((ram, 0xa905c4, 4)) | (ram, 0xa905c4, 4) | (ram, 0xa905c4, 4) | inferred |
| 15 | 0x4e0204 | (ram, 0xa905c8, 1) = copy((ram, 0xa905c8, 1)) | (ram, 0xa905c8, 1) | (ram, 0xa905c8, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4e01e0\n0x4e0204"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4e01e0 | 0x4e0204 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4e01e0\n0x4e0207"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4e01e0 | 0x4e0207 | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | posn | CVector * |
| parameter | this | CPathFind * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetPathsNeededAtPosition["SetPathsNeededAtPosition"]
    SetPathsNeededAtPosition_caller["SetPathsNeededAtPosition"]
    SetPathsNeededAtPosition_caller --> SetPathsNeededAtPosition
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetPathsNeededAtPosition` | `CPathFind` | `0x323d30` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x942f48` | — | — | DATA | No | Yes |
| `0x323d3c` | CPathFind::SetPathsNeededAtPosition | CPathFind | COMPUTED_CALL | Yes | Yes |
| `0x8723c8` | — | — | INDIRECTION | No | Yes |
| `0x8b6f70` | — | — | DATA | No | Yes |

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

