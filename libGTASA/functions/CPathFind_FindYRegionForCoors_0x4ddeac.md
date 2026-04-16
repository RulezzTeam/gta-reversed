# Function: `FindYRegionForCoors`

> **Qualified Name:** `CPathFind::FindYRegionForCoors`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4ddeac` |
| **Signature** | `Int32 FindYRegionForCoors(CPathFind * this, float Y)` |
| **Return Type** | `typedef Int32 sdword` |
| **Namespace** | `CPathFind` |
| **Class** | `CPathFind` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 12 |
| **Body Range** | `0x4ddeac` .. `0x4ddedb` |

## Function Metadata

**Comment:**

pathfind.cpp:5764
DWARF DIE: 597672
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: Int32 FindYRegionForCoors(CPathFind * this, float Y)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4ddeac
 * Qualified namespace: CPathFind
 * Class / struct (namespace): CPathFind
 * Signature: Int32 FindYRegionForCoors(CPathFind * this, float Y)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: float | float
 * TYPE: uint | uint
 * TYPE: CPathFind * | CPathFind
 */

/* pathfind.cpp:5764
   DWARF DIE: 597672
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: Int32 FindYRegionForCoors(CPathFind * this, float Y) */

Int32 __thiscall CPathFind::FindYRegionForCoors(CPathFind *this,float Y)

{
  uint uVar1;
  
                    /* Unresolved local var: Int32 ResultY@[???] */
  uVar1 = (uint)((Y + 3000.0) / 750.0);
  uVar1 = uVar1 & ((int)uVar1 >> 0x1f ^ 0xffffffffU);
  if (6 < (int)uVar1) {
    uVar1 = 7;
  }
  return uVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4ddec0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x453b8000, 4)` | Floating-point addition |
| 1 | `0x4ddec4` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x443b8000, 4)` | Floating-point division |
| 2 | `0x4ddec8` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 3 | `0x4ddecc` | **INT_SRIGHT** | `(unique, 0x8100, 4)` | `(unique, 0x10000005, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 4 | `0x4ddecc` | **INT_XOR** | `(unique, 0x2b700, 4)` | `(unique, 0x8100, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| 5 | `0x4ddecc` | **INT_AND** | `(unique, 0x2b900, 4)` | `(register, 0x4040, 4), (unique, 0x2b700, 4)` | Bitwise AND |
| 6 | `0x4ddecc` | **CAST** | `(unique, 0x10000005, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 7 | `0x4dded4` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x6, 4), (unique, 0x10000009, 4)` | Signed integer less-than (<) |
| 8 | `0x4dded4` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 9 | `0x4dded4` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| 10 | `0x4dded4` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x2b900, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x4dded4` | **CAST** | `(unique, 0x10000009, 4)` | `(unique, 0x2b900, 4)` | Type cast without changing bit representation |
| 12 | `0x4dded8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 13 | `0x4dded8` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| FLOAT_ADD | Floating-point addition |
| FLOAT_DIV | Floating-point division |
| TRUNC | P-code operation |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| INT_XOR | Bitwise exclusive OR |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| Y | (register, 0x5000, 4) | ? | — | 17 | 17 | 0 |
| uVar1 | (unique, 0x2b900, 4) | ? | — | 32 | 72 | 40 |
| uVar1 | (unique, 0x3b200, 4) | ? | — | 51 | 52 | 1 |
| uVar1 | (unique, 0x3b200, 4) | ? | — | 47 | 51 | 4 |
| uVar1 | (register, 0x4040, 4) | ? | — | 27 | 71 | 44 |
| this | (register, 0x4000, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Y | float | 1 |
| this | CPathFind * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar1 | (unique, 0x3b200, 4) | 0x4dded4 | COPY@0x4dded8 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 11

## Decompiler AST

Nodes: 32 | Edges: 31

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4ddeac | — |
| block_1 | BlockNode | B1 | 0x4dded4 | — |
| block_2 | BlockNode | B2 | 0x4dded4 | — |
| stmt_0 | StmtNode | assignment | 0x4ddec0 | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x453b8000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x4ddec4 | 1 |
| expr_3 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x443b8000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x4ddec8 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x4ddecc | 3 |
| expr_7 | ExprNode | (unique, 0x8100, 4) (unique, 0x10000005, 4), (const, 0x1f, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x4ddecc | 4 |
| expr_9 | ExprNode | (unique, 0x2b700, 4) (unique, 0x8100, 4), (const, 0xffffffff, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x4ddecc | 5 |
| expr_11 | ExprNode | (unique, 0x2b900, 4) (register, 0x4040, 4), (unique, 0x2b700, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x4ddecc | 6 |
| expr_13 | ExprNode | (unique, 0x10000005, 4) (register, 0x4040, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x4dded4 | 7 |
| expr_15 | ExprNode | (unique, 0x3d00, 1) (const, 0x6, 4), (unique, 0x10000009, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x4dded4 | 8 |
| expr_17 | ExprNode | None (const, 0x2, 1), (unique, 0x3d00, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x4dded4 | 9 |
| expr_19 | ExprNode | (unique, 0x3b200, 4) (const, 0x7, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x4dded4 | 10 |
| expr_21 | ExprNode | (unique, 0x3b200, 4) (unique, 0x2b900, 4), (unique, 0x3b200, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x4dded4 | 11 |
| expr_23 | ExprNode | (unique, 0x10000009, 4) (unique, 0x2b900, 4) | — | — |
| stmt_24 | StmtNode | return | 0x4dded8 | 12 |
| expr_25 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x4dded8 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 4) (unique, 0x3b200, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4ddec0 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x453b8000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x453b8000, 4) | inferred |
| 1 | 0x4ddec4 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x443b8000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x443b8000, 4) | inferred |
| 2 | 0x4ddec8 | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 3 | 0x4ddecc | (unique, 0x8100, 4) = int_sright((unique, 0x10000005, 4), (const, 0x1f, 4)) | (unique, 0x8100, 4) | (unique, 0x10000005, 4), (const, 0x1f, 4) | inferred |
| 4 | 0x4ddecc | (unique, 0x2b700, 4) = int_xor((unique, 0x8100, 4), (const, 0xffffffff, 4)) | (unique, 0x2b700, 4) | (unique, 0x8100, 4), (const, 0xffffffff, 4) | inferred |
| 5 | 0x4ddecc | (unique, 0x2b900, 4) = int_and((register, 0x4040, 4), (unique, 0x2b700, 4)) | (unique, 0x2b900, 4) | (register, 0x4040, 4), (unique, 0x2b700, 4) | inferred |
| 6 | 0x4ddecc | (unique, 0x10000005, 4) = cast((register, 0x4040, 4)) | (unique, 0x10000005, 4) | (register, 0x4040, 4) | inferred |
| 7 | 0x4dded4 | (unique, 0x3d00, 1) = int_sless((const, 0x6, 4), (unique, 0x10000009, 4)) | (unique, 0x3d00, 1) | (const, 0x6, 4), (unique, 0x10000009, 4) | inferred |
| 8 | 0x4dded4 | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 9 | 0x4dded4 | (unique, 0x3b200, 4) = copy((const, 0x7, 4)) | (unique, 0x3b200, 4) | (const, 0x7, 4) | inferred |
| 10 | 0x4dded4 | (unique, 0x3b200, 4) = phi((unique, 0x2b900, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (unique, 0x2b900, 4), (unique, 0x3b200, 4) | inferred |
| 11 | 0x4dded4 | (unique, 0x10000009, 4) = cast((unique, 0x2b900, 4)) | (unique, 0x10000009, 4) | (unique, 0x2b900, 4) | inferred |
| 12 | 0x4dded8 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 13 | 0x4dded8 | (register, 0x4000, 4) = copy((unique, 0x3b200, 4)) | (register, 0x4000, 4) | (unique, 0x3b200, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x4ddeac\n0x4dded4"]
    BB1["Block 1\n0x4dded4\n0x4dded4"]
    BB2["Block 2\n0x4dded4\n0x4dded8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4ddeac | 0x4dded4 | 0 | 2 |
| 1 | 0x4dded4 | 0x4dded4 | 1 | 1 |
| 2 | 0x4dded4 | 0x4dded8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4ddeac\n0x4ddedb"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4ddeac | 0x4ddedb | 12 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Y | float |
| parameter | this | CPathFind * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    FindYRegionForCoors["FindYRegionForCoors"]
    FindYRegionForCoors_caller["FindYRegionForCoors"]
    FindYRegionForCoors_caller --> FindYRegionForCoors
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FindYRegionForCoors` | `CPathFind` | `0x331150` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x949958` | — | — | DATA | No | Yes |
| `0x33115c` | CPathFind::FindYRegionForCoors | CPathFind | COMPUTED_CALL | Yes | Yes |
| `0x872270` | — | — | INDIRECTION | No | Yes |
| `0x8b6a78` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x83b000` | — | CPathFind::FindYRegionForCoors | CPathFind | DATA | Yes | Yes |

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

