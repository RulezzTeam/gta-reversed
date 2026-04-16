# Function: `TestCoorsCloseness`

> **Qualified Name:** `CPathFind::TestCoorsCloseness`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4dd91c` |
| **Signature** | `bool TestCoorsCloseness(CPathFind * this, CVector Coors, UInt8 GraphType, CVector PlayerCoors)` |
| **Return Type** | `bool` |
| **Namespace** | `CPathFind` |
| **Class** | `CPathFind` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 40 |
| **Body Range** | `0x4dd91c` .. `0x4dd9bb` |

## Function Metadata

**Comment:**

pathfind.cpp:2881
DWARF DIE: 5970ac
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool TestCoorsCloseness(CPathFind * this, CVector Coors, UInt8 GraphType, CVector PlayerCoors)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4dd91c
 * Qualified namespace: CPathFind
 * Class / struct (namespace): CPathFind
 * Signature: bool TestCoorsCloseness(CPathFind * this, CVector Coors, UInt8 GraphType, CVector PlayerCoors)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: DoPathSearch @ 0x4dbc30 | CPathFind
 * TYPE: CPathFind * | CPathFind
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
 * TYPE: float | float
 */

/* pathfind.cpp:2881
   DWARF DIE: 5970ac
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool TestCoorsCloseness(CPathFind * this, CVector Coors, UInt8
   GraphType, CVector PlayerCoors) */

bool __thiscall
CPathFind::TestCoorsCloseness(CPathFind *this,CVector Coors,UInt8 GraphType,CVector PlayerCoors)

{
  float local_14;
  
                    /* Unresolved local var: float Distance@[???]
                       Unresolved local var: CNodeAddress Empty@[???] */
  DoPathSearch(this,GraphType,PlayerCoors,(CNodeAddress)0xffff,Coors,(CNodeAddress *)0x0,
               &DummyResult2,0,&local_14,50.0,(CNodeAddress *)0x0,100.0,false,EmptyNodeAddress,false
               ,false);
  return local_14 < 100.0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4dd96c` | **PTRSUB** | `(register, 0x4030, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffec, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x4dd99c` | **CALL** | `` | `(ram, 0x4dbc30, 8), (register, 0x4000, 8), (register, 0x4008, 1), (VA...` | Direct function call |
| 2 | `0x4dd99c` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x4dd99c` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x4dd99c` | **PTRSUB** | `(unique, 0x1000006d, 8)` | `(const, 0x0, 8), (const, 0xa904ba, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x4dd9a8` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(stack, 0xffffffffffffffec, 4), (const, 0x42c80000, 4)` | Floating-point less-than |
| 6 | `0x4dd9b8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 7 | `0x4dd9b8` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x100, 1)` | Direct copy/assignment of a value |
| 8 | `0x4dd9b8` | **COPY** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| FLOAT_LESS | Floating-point less-than |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 92 | 92 | 0 |
| GraphType | (register, 0x4008, 1) | ? | — | 92 | 92 | 0 |
| Coors | (VARIABLE, 0x0, 12) | ? | — | 92 | 92 | 0 |
| local_14 | (stack, 0xffffffffffffffec, 4) | ? | — | 341 | 341 | 0 |
| local_14 | (stack, 0xffffffffffffffec, 4) | ? | — | 331 | 341 | 10 |
| PlayerCoors | (VARIABLE, 0x10, 12) | ? | — | 92 | 92 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPathFind * | 1 |
| GraphType | typedef UInt8 uchar | 1 |
| Coors | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |
| PlayerCoors | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 7

## Decompiler AST

Nodes: 20 | Edges: 19

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4dd91c | — |
| stmt_0 | StmtNode | assignment | 0x4dd96c | 0 |
| expr_1 | ExprNode | (register, 0x4030, 8) (register, 0x8, 8), (const, 0xffffffffffffffec, 8) | — | — |
| stmt_2 | StmtNode | call | 0x4dd99c | 1 |
| expr_3 | ExprNode | None (ram, 0x4dbc30, 8), (register, 0x4000, 8), (register, 0x4008, 1), (VARIA... | — | — |
| stmt_4 | StmtNode | assignment | 0x4dd99c | 2 |
| expr_5 | ExprNode | (stack, 0xffffffffffffffec, 4) (stack, 0xffffffffffffffec, 4), (const, 0x5c, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x4dd99c | 3 |
| expr_7 | ExprNode | (ram, 0xa8b688, 4) (ram, 0xa8b688, 4), (const, 0x5c, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x4dd99c | 4 |
| expr_9 | ExprNode | (unique, 0x1000006d, 8) (const, 0x0, 8), (const, 0xa904ba, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4dd9a8 | 5 |
| expr_11 | ExprNode | (register, 0x100, 1) (stack, 0xffffffffffffffec, 4), (const, 0x42c80000, 4) | — | — |
| stmt_12 | StmtNode | return | 0x4dd9b8 | 6 |
| expr_13 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x4dd9b8 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 1) (register, 0x100, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x4dd9b8 | 8 |
| expr_17 | ExprNode | (ram, 0xa8b688, 4) (ram, 0xa8b688, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4dd96c | (register, 0x4030, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffec, 8)) | (register, 0x4030, 8) | (register, 0x8, 8), (const, 0xffffffffffffffec, 8) | inferred |
| 1 | 0x4dd99c | (ram, 0x4dbc30, 8)((register, 0x4000, 8), (register, 0x4008, 1), (VARIABLE, 0x10, 12), (const, 0xffff, 4), (VARIABLE, 0x0, 12), (const, 0x0, 8), (unique, 0x1000006d, 8), (const, 0x0, 4), (register, 0x4030, 8), (const, 0x42480000, 4), (const, 0x0, 8), (const, 0x42c80000, 4), (const, 0x0, 1), (ram, 0xa8b688, 4), (const, 0x0, 1), (const, 0x0, 1)) |  | (ram, 0x4dbc30, 8), (register, 0x4000, 8), (register, 0x4008, 1), (... | inferred |
| 2 | 0x4dd99c | (stack, 0xffffffffffffffec, 4) = indirect((stack, 0xffffffffffffffec, 4), (const, 0x5c, 4)) | (stack, 0xffffffffffffffec, 4) | (stack, 0xffffffffffffffec, 4), (const, 0x5c, 4) | inferred |
| 3 | 0x4dd99c | (ram, 0xa8b688, 4) = indirect((ram, 0xa8b688, 4), (const, 0x5c, 4)) | (ram, 0xa8b688, 4) | (ram, 0xa8b688, 4), (const, 0x5c, 4) | inferred |
| 4 | 0x4dd99c | (unique, 0x1000006d, 8) = ptrsub((const, 0x0, 8), (const, 0xa904ba, 8)) | (unique, 0x1000006d, 8) | (const, 0x0, 8), (const, 0xa904ba, 8) | inferred |
| 5 | 0x4dd9a8 | (register, 0x100, 1) = float_less((stack, 0xffffffffffffffec, 4), (const, 0x42c80000, 4)) | (register, 0x100, 1) | (stack, 0xffffffffffffffec, 4), (const, 0x42c80000, 4) | inferred |
| 6 | 0x4dd9b8 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 7 | 0x4dd9b8 | (register, 0x4000, 1) = copy((register, 0x100, 1)) | (register, 0x4000, 1) | (register, 0x100, 1) | inferred |
| 8 | 0x4dd9b8 | (ram, 0xa8b688, 4) = copy((ram, 0xa8b688, 4)) | (ram, 0xa8b688, 4) | (ram, 0xa8b688, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined1 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined1 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined1 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -20 | local_14 | undefined4 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4dd91c\n0x4dd9b8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4dd91c | 0x4dd9b8 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4dd91c\n0x4dd9bb"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4dd91c | 0x4dd9bb | 40 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPathFind * |
| parameter | GraphType | typedef UInt8 uchar |
| parameter | Coors | /DWARF/Vector.h/CVector pack() Struct... |
| parameter | PlayerCoors | /DWARF/Vector.h/CVector pack() Struct... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4dbc30, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    TestCoorsCloseness["TestCoorsCloseness"]
    DoPathSearch_callee["DoPathSearch"]
    TestCoorsCloseness -->|"call"| DoPathSearch_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `DoPathSearch` | `CPathFind` | `0x4dbc30` | `0x4dd99c` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x872248` | — | — | INDIRECTION | No | Yes |
| `0x8b69b8` | — | — | DATA | No | Yes |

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

