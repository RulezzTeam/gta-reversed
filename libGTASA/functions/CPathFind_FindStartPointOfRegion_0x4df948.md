# Function: `FindStartPointOfRegion`

> **Qualified Name:** `CPathFind::FindStartPointOfRegion`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4df948` |
| **Signature** | `void FindStartPointOfRegion(CPathFind * this, Int32 RegionX, Int32 RegionY, float * ResultX, float * ResultY)` |
| **Return Type** | `void` |
| **Namespace** | `CPathFind` |
| **Class** | `CPathFind` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 11 |
| **Body Range** | `0x4df948` .. `0x4df973` |

## Function Metadata

**Comment:**

pathfind.cpp:5829
DWARF DIE: 599575
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void FindStartPointOfRegion(CPathFind * this, Int32 RegionX, Int32 RegionY, float * ResultX, float * ResultY)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4df948
 * Qualified namespace: CPathFind
 * Class / struct (namespace): CPathFind
 * Signature: void FindStartPointOfRegion(CPathFind * this, Int32 RegionX, Int32 RegionY, float * ResultX, float * ResultY)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: float * | float
 * TYPE: CPathFind * | CPathFind
 */

/* pathfind.cpp:5829
   DWARF DIE: 599575
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void FindStartPointOfRegion(CPathFind * this, Int32 RegionX, Int32
   RegionY, float * ResultX, float * ResultY) */

void __thiscall
CPathFind::FindStartPointOfRegion
          (CPathFind *this,Int32 RegionX,Int32 RegionY,float *ResultX,float *ResultY)

{
  *ResultX = (float)RegionX * 750.0 + -3000.0;
  *ResultY = (float)RegionY * 750.0 + -3000.0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4df958` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(register, 0x4008, 4)` | P-code operation |
| 1 | `0x4df95c` | **INT2FLOAT** | `(register, 0x5060, 4)` | `(register, 0x4010, 4)` | P-code operation |
| 2 | `0x4df960` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (const, 0x443b8000, 4)` | Floating-point multiplication |
| 3 | `0x4df960` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(unique, 0x176400, 4), (const, 0xc53b8000, 4)` | Floating-point addition |
| 4 | `0x4df964` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (const, 0x443b8000, 4)` | Floating-point multiplication |
| 5 | `0x4df964` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0xc53b8000, 4)` | Floating-point addition |
| 6 | `0x4df968` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x5040, 4)` | Store value to memory address |
| 7 | `0x4df96c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4020, 8), (register, 0x5000, 4)` | Store value to memory address |
| 8 | `0x4df970` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| RegionY | (register, 0x4010, 4) | ? | — | 19 | 19 | 0 |
| RegionX | (register, 0x4008, 4) | ? | — | 14 | 14 | 0 |
| ResultY | (register, 0x4020, 8) | ? | — | 31 | 31 | 0 |
| ResultX | (register, 0x4018, 8) | ? | — | 29 | 29 | 0 |
| this | (register, 0x4000, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| RegionY | typedef Int32 sdword | 1 |
| RegionX | typedef Int32 sdword | 1 |
| ResultY | float * | 1 |
| ResultX | float * | 1 |
| this | CPathFind * | 1 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 4

## Decompiler AST

Nodes: 20 | Edges: 19

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4df948 | — |
| stmt_0 | StmtNode | assignment | 0x4df958 | 0 |
| expr_1 | ExprNode | (register, 0x5040, 4) (register, 0x4008, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x4df95c | 1 |
| expr_3 | ExprNode | (register, 0x5060, 4) (register, 0x4010, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x4df960 | 2 |
| expr_5 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (const, 0x443b8000, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x4df960 | 3 |
| expr_7 | ExprNode | (register, 0x5040, 4) (unique, 0x176400, 4), (const, 0xc53b8000, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x4df964 | 4 |
| expr_9 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (const, 0x443b8000, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x4df964 | 5 |
| expr_11 | ExprNode | (register, 0x5000, 4) (unique, 0x176400, 4), (const, 0xc53b8000, 4) | — | — |
| stmt_12 | StmtNode | store | 0x4df968 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x5040, 4) | — | — |
| stmt_14 | StmtNode | store | 0x4df96c | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (register, 0x4020, 8), (register, 0x5000, 4) | — | — |
| stmt_16 | StmtNode | return | 0x4df970 | 8 |
| expr_17 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4df958 | (register, 0x5040, 4) = int2float((register, 0x4008, 4)) | (register, 0x5040, 4) | (register, 0x4008, 4) | inferred |
| 1 | 0x4df95c | (register, 0x5060, 4) = int2float((register, 0x4010, 4)) | (register, 0x5060, 4) | (register, 0x4010, 4) | inferred |
| 2 | 0x4df960 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (const, 0x443b8000, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (const, 0x443b8000, 4) | inferred |
| 3 | 0x4df960 | (register, 0x5040, 4) = float_add((unique, 0x176400, 4), (const, 0xc53b8000, 4)) | (register, 0x5040, 4) | (unique, 0x176400, 4), (const, 0xc53b8000, 4) | inferred |
| 4 | 0x4df964 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (const, 0x443b8000, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (const, 0x443b8000, 4) | inferred |
| 5 | 0x4df964 | (register, 0x5000, 4) = float_add((unique, 0x176400, 4), (const, 0xc53b8000, 4)) | (register, 0x5000, 4) | (unique, 0x176400, 4), (const, 0xc53b8000, 4) | inferred |
| 6 | 0x4df968 | *((register, 0x4018, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x5040, 4) | exact |
| 7 | 0x4df96c | *((register, 0x4020, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (register, 0x4020, 8), (register, 0x5000, 4) | exact |
| 8 | 0x4df970 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4df948\n0x4df970"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4df948 | 0x4df970 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4df948\n0x4df973"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4df948 | 0x4df973 | 11 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | RegionY | typedef Int32 sdword |
| parameter | RegionX | typedef Int32 sdword |
| parameter | ResultY | float * |
| parameter | ResultX | float * |
| parameter | this | CPathFind * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4018, 8) |
| global_write | addr: (register, 0x4020, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x872380` | — | — | INDIRECTION | No | Yes |
| `0x8b6e58` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x83b000` | — | CPathFind::FindStartPointOfRegion | CPathFind | DATA | Yes | Yes |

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

