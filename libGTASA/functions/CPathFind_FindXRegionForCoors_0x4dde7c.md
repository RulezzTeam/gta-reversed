# Function: `FindXRegionForCoors`

> **Qualified Name:** `CPathFind::FindXRegionForCoors`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4dde7c` |
| **Signature** | `Int32 FindXRegionForCoors(CPathFind * this, float X)` |
| **Return Type** | `typedef Int32 sdword` |
| **Namespace** | `CPathFind` |
| **Class** | `CPathFind` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 12 |
| **Body Range** | `0x4dde7c` .. `0x4ddeab` |

## Function Metadata

**Comment:**

pathfind.cpp:5750
DWARF DIE: 59763f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: Int32 FindXRegionForCoors(CPathFind * this, float X)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4dde7c
 * Qualified namespace: CPathFind
 * Class / struct (namespace): CPathFind
 * Signature: Int32 FindXRegionForCoors(CPathFind * this, float X)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: float | float
 * TYPE: CPathFind * | CPathFind
 * TYPE: uint | uint
 */

/* pathfind.cpp:5750
   DWARF DIE: 59763f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: Int32 FindXRegionForCoors(CPathFind * this, float X) */

Int32 __thiscall CPathFind::FindXRegionForCoors(CPathFind *this,float X)

{
  uint uVar1;
  
                    /* Unresolved local var: Int32 ResultX@[???] */
  uVar1 = (uint)((X + 3000.0) / 750.0);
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
| 0 | `0x4dde90` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x453b8000, 4)` | Floating-point addition |
| 1 | `0x4dde94` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x443b8000, 4)` | Floating-point division |
| 2 | `0x4dde98` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 3 | `0x4dde9c` | **INT_SRIGHT** | `(unique, 0x8100, 4)` | `(unique, 0x10000005, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 4 | `0x4dde9c` | **INT_XOR** | `(unique, 0x2b700, 4)` | `(unique, 0x8100, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| 5 | `0x4dde9c` | **INT_AND** | `(unique, 0x2b900, 4)` | `(register, 0x4040, 4), (unique, 0x2b700, 4)` | Bitwise AND |
| 6 | `0x4dde9c` | **CAST** | `(unique, 0x10000005, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 7 | `0x4ddea4` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x6, 4), (unique, 0x10000009, 4)` | Signed integer less-than (<) |
| 8 | `0x4ddea4` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 9 | `0x4ddea4` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| 10 | `0x4ddea4` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x2b900, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x4ddea4` | **CAST** | `(unique, 0x10000009, 4)` | `(unique, 0x2b900, 4)` | Type cast without changing bit representation |
| 12 | `0x4ddea8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 13 | `0x4ddea8` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |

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
| X | (register, 0x5000, 4) | ? | — | 17 | 17 | 0 |
| this | (register, 0x4000, 8) | ? | — | — | — | — |
| uVar1 | (unique, 0x2b900, 4) | ? | — | 32 | 72 | 40 |
| uVar1 | (unique, 0x3b200, 4) | ? | — | 51 | 52 | 1 |
| uVar1 | (unique, 0x3b200, 4) | ? | — | 47 | 51 | 4 |
| uVar1 | (register, 0x4040, 4) | ? | — | 27 | 71 | 44 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| X | float | 1 |
| this | CPathFind * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar1 | (unique, 0x3b200, 4) | 0x4ddea4 | COPY@0x4ddea8 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 11

## Decompiler AST

Nodes: 32 | Edges: 31

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4dde7c | — |
| block_1 | BlockNode | B1 | 0x4ddea4 | — |
| block_2 | BlockNode | B2 | 0x4ddea4 | — |
| stmt_0 | StmtNode | assignment | 0x4dde90 | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x453b8000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x4dde94 | 1 |
| expr_3 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x443b8000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x4dde98 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x4dde9c | 3 |
| expr_7 | ExprNode | (unique, 0x8100, 4) (unique, 0x10000005, 4), (const, 0x1f, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x4dde9c | 4 |
| expr_9 | ExprNode | (unique, 0x2b700, 4) (unique, 0x8100, 4), (const, 0xffffffff, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x4dde9c | 5 |
| expr_11 | ExprNode | (unique, 0x2b900, 4) (register, 0x4040, 4), (unique, 0x2b700, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x4dde9c | 6 |
| expr_13 | ExprNode | (unique, 0x10000005, 4) (register, 0x4040, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x4ddea4 | 7 |
| expr_15 | ExprNode | (unique, 0x3d00, 1) (const, 0x6, 4), (unique, 0x10000009, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x4ddea4 | 8 |
| expr_17 | ExprNode | None (const, 0x2, 1), (unique, 0x3d00, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x4ddea4 | 9 |
| expr_19 | ExprNode | (unique, 0x3b200, 4) (const, 0x7, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x4ddea4 | 10 |
| expr_21 | ExprNode | (unique, 0x3b200, 4) (unique, 0x2b900, 4), (unique, 0x3b200, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x4ddea4 | 11 |
| expr_23 | ExprNode | (unique, 0x10000009, 4) (unique, 0x2b900, 4) | — | — |
| stmt_24 | StmtNode | return | 0x4ddea8 | 12 |
| expr_25 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x4ddea8 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 4) (unique, 0x3b200, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4dde90 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x453b8000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x453b8000, 4) | inferred |
| 1 | 0x4dde94 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x443b8000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x443b8000, 4) | inferred |
| 2 | 0x4dde98 | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 3 | 0x4dde9c | (unique, 0x8100, 4) = int_sright((unique, 0x10000005, 4), (const, 0x1f, 4)) | (unique, 0x8100, 4) | (unique, 0x10000005, 4), (const, 0x1f, 4) | inferred |
| 4 | 0x4dde9c | (unique, 0x2b700, 4) = int_xor((unique, 0x8100, 4), (const, 0xffffffff, 4)) | (unique, 0x2b700, 4) | (unique, 0x8100, 4), (const, 0xffffffff, 4) | inferred |
| 5 | 0x4dde9c | (unique, 0x2b900, 4) = int_and((register, 0x4040, 4), (unique, 0x2b700, 4)) | (unique, 0x2b900, 4) | (register, 0x4040, 4), (unique, 0x2b700, 4) | inferred |
| 6 | 0x4dde9c | (unique, 0x10000005, 4) = cast((register, 0x4040, 4)) | (unique, 0x10000005, 4) | (register, 0x4040, 4) | inferred |
| 7 | 0x4ddea4 | (unique, 0x3d00, 1) = int_sless((const, 0x6, 4), (unique, 0x10000009, 4)) | (unique, 0x3d00, 1) | (const, 0x6, 4), (unique, 0x10000009, 4) | inferred |
| 8 | 0x4ddea4 | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 9 | 0x4ddea4 | (unique, 0x3b200, 4) = copy((const, 0x7, 4)) | (unique, 0x3b200, 4) | (const, 0x7, 4) | inferred |
| 10 | 0x4ddea4 | (unique, 0x3b200, 4) = phi((unique, 0x2b900, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (unique, 0x2b900, 4), (unique, 0x3b200, 4) | inferred |
| 11 | 0x4ddea4 | (unique, 0x10000009, 4) = cast((unique, 0x2b900, 4)) | (unique, 0x10000009, 4) | (unique, 0x2b900, 4) | inferred |
| 12 | 0x4ddea8 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 13 | 0x4ddea8 | (register, 0x4000, 4) = copy((unique, 0x3b200, 4)) | (register, 0x4000, 4) | (unique, 0x3b200, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x4dde7c\n0x4ddea4"]
    BB1["Block 1\n0x4ddea4\n0x4ddea4"]
    BB2["Block 2\n0x4ddea4\n0x4ddea8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4dde7c | 0x4ddea4 | 0 | 2 |
| 1 | 0x4ddea4 | 0x4ddea4 | 1 | 1 |
| 2 | 0x4ddea4 | 0x4ddea8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4dde7c\n0x4ddeab"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4dde7c | 0x4ddeab | 12 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | X | float |
| parameter | this | CPathFind * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    FindXRegionForCoors["FindXRegionForCoors"]
    FindXRegionForCoors_caller["FindXRegionForCoors"]
    FindXRegionForCoors_caller --> FindXRegionForCoors
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FindXRegionForCoors` | `CPathFind` | `0x32d0c0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x947910` | — | — | DATA | No | Yes |
| `0x32d0cc` | CPathFind::FindXRegionForCoors | CPathFind | COMPUTED_CALL | Yes | Yes |
| `0x872268` | — | — | INDIRECTION | No | Yes |
| `0x8b6a60` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x83b000` | — | CPathFind::FindXRegionForCoors | CPathFind | DATA | Yes | Yes |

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

