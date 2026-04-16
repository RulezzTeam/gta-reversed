# Function: `MakeRequestForNodesToBeLoaded`

> **Qualified Name:** `CPathFind::MakeRequestForNodesToBeLoaded`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4e0858` |
| **Signature** | `void MakeRequestForNodesToBeLoaded(CPathFind * this, float MinX, float MaxX, float MinY, float MaxY)` |
| **Return Type** | `void` |
| **Namespace** | `CPathFind` |
| **Class** | `CPathFind` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 13 |
| **Body Range** | `0x4e0858` .. `0x4e088b` |

## Function Metadata

**Comment:**

pathfind.cpp:6223
DWARF DIE: 59c0d6
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void MakeRequestForNodesToBeLoaded(CPathFind * this, float MinX, float MaxX, float MinY, float MaxY)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4e0858
 * Qualified namespace: CPathFind
 * Class / struct (namespace): CPathFind
 * Signature: void MakeRequestForNodesToBeLoaded(CPathFind * this, float MinX, float MaxX, float MinY, float MaxY)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: UpdateStreaming @ 0x4e0208 | CPathFind
 * TYPE: CPathFind * | CPathFind
 * TYPE: float | float
 */

/* pathfind.cpp:6223
   DWARF DIE: 59c0d6
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void MakeRequestForNodesToBeLoaded(CPathFind * this, float MinX, float
   MaxX, float MinY, float MaxY) */

void __thiscall
CPathFind::MakeRequestForNodesToBeLoaded
          (CPathFind *this,float MinX,float MaxX,float MinY,float MaxY)

{
  this->bActiveRequestForRegions = true;
  this->RequestMinX = MinX;
  this->RequestMaxX = MaxX;
  this->RequestMinY = MinY;
  this->RequestMaxY = MaxY;
  UpdateStreaming(this,true);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4e0860` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x1, 1)` | Store value to memory address |
| 1 | `0x4e0860` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x4c90, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x4e086c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5000, 4)` | Store value to memory address |
| 3 | `0x4e086c` | **PTRSUB** | `(unique, 0x284300, 8)` | `(register, 0x4000, 8), (const, 0x4c94, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x4e0874` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5020, 4)` | Store value to memory address |
| 5 | `0x4e0874` | **PTRSUB** | `(unique, 0x284300, 8)` | `(register, 0x4000, 8), (const, 0x4c98, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x4e0880` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5040, 4)` | Store value to memory address |
| 7 | `0x4e0880` | **PTRSUB** | `(unique, 0x284300, 8)` | `(register, 0x4000, 8), (const, 0x4c9c, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x4e0884` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5060, 4)` | Store value to memory address |
| 9 | `0x4e0884` | **PTRSUB** | `(unique, 0x284300, 8)` | `(register, 0x4000, 8), (const, 0x4ca0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x4e0888` | **CALL** | `` | `(ram, 0x4e0208, 8), (register, 0x4000, 8), (const, 0x1, 1)` | Direct function call |
| 11 | `0x4e0888` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 25 | 47 | 22 |
| MinX | (register, 0x5000, 4) | ? | — | 12 | 12 | 0 |
| MinY | (register, 0x5040, 4) | ? | — | 21 | 21 | 0 |
| MaxX | (register, 0x5020, 4) | ? | — | 16 | 16 | 0 |
| MaxY | (register, 0x5060, 4) | ? | — | 24 | 24 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPathFind * | 1 |
| MinX | float | 1 |
| MinY | float | 1 |
| MaxX | float | 1 |
| MaxY | float | 1 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 10

## Decompiler AST

Nodes: 26 | Edges: 25

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4e0858 | — |
| stmt_0 | StmtNode | store | 0x4e0860 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x1, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x4e0860 | 1 |
| expr_3 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x4c90, 8) | — | — |
| stmt_4 | StmtNode | store | 0x4e086c | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5000, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x4e086c | 3 |
| expr_7 | ExprNode | (unique, 0x284300, 8) (register, 0x4000, 8), (const, 0x4c94, 8) | — | — |
| stmt_8 | StmtNode | store | 0x4e0874 | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5020, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x4e0874 | 5 |
| expr_11 | ExprNode | (unique, 0x284300, 8) (register, 0x4000, 8), (const, 0x4c98, 8) | — | — |
| stmt_12 | StmtNode | store | 0x4e0880 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5040, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x4e0880 | 7 |
| expr_15 | ExprNode | (unique, 0x284300, 8) (register, 0x4000, 8), (const, 0x4c9c, 8) | — | — |
| stmt_16 | StmtNode | store | 0x4e0884 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5060, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x4e0884 | 9 |
| expr_19 | ExprNode | (unique, 0x284300, 8) (register, 0x4000, 8), (const, 0x4ca0, 8) | — | — |
| stmt_20 | StmtNode | call | 0x4e0888 | 10 |
| expr_21 | ExprNode | None (ram, 0x4e0208, 8), (register, 0x4000, 8), (const, 0x1, 1) | — | — |
| stmt_22 | StmtNode | return | 0x4e0888 | 11 |
| expr_23 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4e0860 | *((unique, 0xe300, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x1, 1) | exact |
| 1 | 0x4e0860 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c90, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x4c90, 8) | inferred |
| 2 | 0x4e086c | *((unique, 0x284300, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5000, 4) | exact |
| 3 | 0x4e086c | (unique, 0x284300, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c94, 8)) | (unique, 0x284300, 8) | (register, 0x4000, 8), (const, 0x4c94, 8) | inferred |
| 4 | 0x4e0874 | *((unique, 0x284300, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5020, 4) | exact |
| 5 | 0x4e0874 | (unique, 0x284300, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c98, 8)) | (unique, 0x284300, 8) | (register, 0x4000, 8), (const, 0x4c98, 8) | inferred |
| 6 | 0x4e0880 | *((unique, 0x284300, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5040, 4) | exact |
| 7 | 0x4e0880 | (unique, 0x284300, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c9c, 8)) | (unique, 0x284300, 8) | (register, 0x4000, 8), (const, 0x4c9c, 8) | inferred |
| 8 | 0x4e0884 | *((unique, 0x284300, 8)) = (register, 0x5060, 4) |  | (const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5060, 4) | exact |
| 9 | 0x4e0884 | (unique, 0x284300, 8) = ptrsub((register, 0x4000, 8), (const, 0x4ca0, 8)) | (unique, 0x284300, 8) | (register, 0x4000, 8), (const, 0x4ca0, 8) | inferred |
| 10 | 0x4e0888 | (ram, 0x4e0208, 8)((register, 0x4000, 8), (const, 0x1, 1)) |  | (ram, 0x4e0208, 8), (register, 0x4000, 8), (const, 0x1, 1) | inferred |
| 11 | 0x4e0888 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4e0858\n0x4e0888"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4e0858 | 0x4e0888 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4e0858\n0x4e088b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4e0858 | 0x4e088b | 13 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPathFind * |
| parameter | MinX | float |
| parameter | MinY | float |
| parameter | MaxX | float |
| parameter | MaxY | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0x284300, 8) |
| global_write | addr: (unique, 0x284300, 8) |
| global_write | addr: (unique, 0x284300, 8) |
| global_write | addr: (unique, 0x284300, 8) |
| call_arg | callee: (ram, 0x4e0208, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    MakeRequestForNodesToBeLoaded["MakeRequestForNodesToBeLoaded"]
    MakeRequestForNodesToBeLoaded_caller["MakeRequestForNodesToBeLoaded"]
    MakeRequestForNodesToBeLoaded_caller --> MakeRequestForNodesToBeLoaded
    UpdateStreaming_callee["UpdateStreaming"]
    MakeRequestForNodesToBeLoaded -->|"call"| UpdateStreaming_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `MakeRequestForNodesToBeLoaded` | `CPathFind` | `0x3287c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `UpdateStreaming` | `CPathFind` | `0x4e0208` | `0x4e0888` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x945490` | — | — | DATA | No | Yes |
| `0x3287cc` | CPathFind::MakeRequestForNodesToBeLoaded | CPathFind | COMPUTED_CALL | Yes | Yes |
| `0x8723d8` | — | — | INDIRECTION | No | Yes |
| `0x8b6fc8` | — | — | DATA | No | Yes |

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

