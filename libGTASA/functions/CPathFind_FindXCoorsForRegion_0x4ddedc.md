# Function: `FindXCoorsForRegion`

> **Qualified Name:** `CPathFind::FindXCoorsForRegion`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4ddedc` |
| **Signature** | `float FindXCoorsForRegion(CPathFind * this, Int32 Region)` |
| **Return Type** | `float` |
| **Namespace** | `CPathFind` |
| **Class** | `CPathFind` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 7 |
| **Body Range** | `0x4ddedc` .. `0x4ddef7` |

## Function Metadata

**Comment:**

pathfind.cpp:5807
DWARF DIE: 5976a5
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: float FindXCoorsForRegion(CPathFind * this, Int32 Region)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4ddedc
 * Qualified namespace: CPathFind
 * Class / struct (namespace): CPathFind
 * Signature: float FindXCoorsForRegion(CPathFind * this, Int32 Region)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CPathFind * | CPathFind
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 */

/* pathfind.cpp:5807
   DWARF DIE: 5976a5
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: float FindXCoorsForRegion(CPathFind * this, Int32 Region) */

float __thiscall CPathFind::FindXCoorsForRegion(CPathFind *this,Int32 Region)

{
  return (float)Region * 750.0 + -3000.0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4ddeec` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(register, 0x4008, 4)` | P-code operation |
| 1 | `0x4ddef0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (const, 0x443b8000, 4)` | Floating-point multiplication |
| 2 | `0x4ddef0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0xc53b8000, 4)` | Floating-point addition |
| 3 | `0x4ddef4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | — | — | — |
| Region | (register, 0x4008, 4) | ? | — | 14 | 14 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPathFind * | 1 |
| Region | typedef Int32 sdword | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 1

## Decompiler AST

Nodes: 10 | Edges: 9

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4ddedc | — |
| stmt_0 | StmtNode | assignment | 0x4ddeec | 0 |
| expr_1 | ExprNode | (register, 0x5040, 4) (register, 0x4008, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x4ddef0 | 1 |
| expr_3 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (const, 0x443b8000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x4ddef0 | 2 |
| expr_5 | ExprNode | (register, 0x5000, 4) (unique, 0x176400, 4), (const, 0xc53b8000, 4) | — | — |
| stmt_6 | StmtNode | return | 0x4ddef4 | 3 |
| expr_7 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4ddeec | (register, 0x5040, 4) = int2float((register, 0x4008, 4)) | (register, 0x5040, 4) | (register, 0x4008, 4) | inferred |
| 1 | 0x4ddef0 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (const, 0x443b8000, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (const, 0x443b8000, 4) | inferred |
| 2 | 0x4ddef0 | (register, 0x5000, 4) = float_add((unique, 0x176400, 4), (const, 0xc53b8000, 4)) | (register, 0x5000, 4) | (unique, 0x176400, 4), (const, 0xc53b8000, 4) | inferred |
| 3 | 0x4ddef4 | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4ddedc\n0x4ddef4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4ddedc | 0x4ddef4 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4ddedc\n0x4ddef7"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4ddedc | 0x4ddef7 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPathFind * |
| parameter | Region | typedef Int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Call Graph

```mermaid
flowchart LR
    FindXCoorsForRegion["FindXCoorsForRegion"]
    FindXCoorsForRegion_caller["FindXCoorsForRegion"]
    FindXCoorsForRegion_caller --> FindXCoorsForRegion
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FindXCoorsForRegion` | `CPathFind` | `0x32b530` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x946b48` | — | — | DATA | No | Yes |
| `0x32b53c` | CPathFind::FindXCoorsForRegion | CPathFind | COMPUTED_CALL | Yes | Yes |
| `0x872278` | — | — | INDIRECTION | No | Yes |
| `0x8b6a90` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x83b000` | — | CPathFind::FindXCoorsForRegion | CPathFind | DATA | Yes | Yes |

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

