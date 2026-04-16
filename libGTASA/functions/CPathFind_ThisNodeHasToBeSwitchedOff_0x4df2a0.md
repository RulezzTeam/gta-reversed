# Function: `ThisNodeHasToBeSwitchedOff`

> **Qualified Name:** `CPathFind::ThisNodeHasToBeSwitchedOff`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4df2a0` |
| **Signature** | `bool ThisNodeHasToBeSwitchedOff(CPathFind * this, CPathNode * pNode)` |
| **Return Type** | `bool` |
| **Namespace** | `CPathFind` |
| **Class** | `CPathFind` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 7 |
| **Body Range** | `0x4df2a0` .. `0x4df2bb` |

## Function Metadata

**Comment:**

pathfind.cpp:5467
DWARF DIE: 598bbe
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: bool ThisNodeHasToBeSwitchedOff(CPathFind * this, CPathNode * pNode)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4df2a0
 * Qualified namespace: CPathFind
 * Class / struct (namespace): CPathFind
 * Signature: bool ThisNodeHasToBeSwitchedOff(CPathFind * this, CPathNode * pNode)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CPathNode * | CPathNode
 * TYPE: CPathFind * | CPathFind
 */

/* pathfind.cpp:5467
   DWARF DIE: 598bbe
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: bool ThisNodeHasToBeSwitchedOff(CPathFind * this, CPathNode * pNode) */

bool __thiscall CPathFind::ThisNodeHasToBeSwitchedOff(CPathFind *this,CPathNode *pNode)

{
  return 1 < (uint3)(((byte)pNode->field_0x22 >> 4) - 1);
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4df2a0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x4df2a0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x22, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x4df2a4` | **INT_ZEXT** | `(unique, 0x81900, 3)` | `(unique, 0x10000014, 1)` | Zero-extend integer to a larger bit-width |
| 3 | `0x4df2a4` | **INT_RIGHT** | `(unique, 0x10000014, 1)` | `(unique, 0x10000025, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 4 | `0x4df2a4` | **CAST** | `(unique, 0x10000025, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 5 | `0x4df2a8` | **INT_SUB** | `(unique, 0x78c00, 3)` | `(unique, 0x81900, 3), (const, 0x1, 3)` | Integer subtraction |
| 6 | `0x4df2b4` | **INT_LESS** | `(unique, 0x4f00, 1)` | `(const, 0x1, 3), (unique, 0x10000026, 3)` | Unsigned integer less-than (<) |
| 7 | `0x4df2b4` | **CAST** | `(unique, 0x10000026, 3)` | `(unique, 0x78c00, 3)` | Type cast without changing bit representation |
| 8 | `0x4df2b8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 9 | `0x4df2b8` | **COPY** | `(register, 0x4000, 1)` | `(unique, 0x4f00, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_RIGHT | Unsigned (logical) right bit shift |
| CAST | Type cast without changing bit representation |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pNode | (register, 0x4008, 8) | ? | — | 53 | 53 | 0 |
| this | (register, 0x4000, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pNode | CPathNode * | 1 |
| this | CPathFind * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 1

## Decompiler AST

Nodes: 22 | Edges: 21

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4df2a0 | — |
| stmt_0 | StmtNode | load | 0x4df2a0 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4df2a0 | 1 |
| expr_3 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x22, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4df2a4 | 2 |
| expr_5 | ExprNode | (unique, 0x81900, 3) (unique, 0x10000014, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x4df2a4 | 3 |
| expr_7 | ExprNode | (unique, 0x10000014, 1) (unique, 0x10000025, 1), (const, 0x4, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x4df2a4 | 4 |
| expr_9 | ExprNode | (unique, 0x10000025, 1) (unique, 0x4a100, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x4df2a8 | 5 |
| expr_11 | ExprNode | (unique, 0x78c00, 3) (unique, 0x81900, 3), (const, 0x1, 3) | — | — |
| stmt_12 | StmtNode | assignment | 0x4df2b4 | 6 |
| expr_13 | ExprNode | (unique, 0x4f00, 1) (const, 0x1, 3), (unique, 0x10000026, 3) | — | — |
| stmt_14 | StmtNode | assignment | 0x4df2b4 | 7 |
| expr_15 | ExprNode | (unique, 0x10000026, 3) (unique, 0x78c00, 3) | — | — |
| stmt_16 | StmtNode | return | 0x4df2b8 | 8 |
| expr_17 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x4df2b8 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 1) (unique, 0x4f00, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4df2a0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x4df2a0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x22, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x22, 8) | inferred |
| 2 | 0x4df2a4 | (unique, 0x81900, 3) = int_zext((unique, 0x10000014, 1)) | (unique, 0x81900, 3) | (unique, 0x10000014, 1) | inferred |
| 3 | 0x4df2a4 | (unique, 0x10000014, 1) = int_right((unique, 0x10000025, 1), (const, 0x4, 4)) | (unique, 0x10000014, 1) | (unique, 0x10000025, 1), (const, 0x4, 4) | inferred |
| 4 | 0x4df2a4 | (unique, 0x10000025, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000025, 1) | (unique, 0x4a100, 1) | inferred |
| 5 | 0x4df2a8 | (unique, 0x78c00, 3) = (unique, 0x81900, 3) - (const, 0x1, 3) | (unique, 0x78c00, 3) | (unique, 0x81900, 3), (const, 0x1, 3) | exact |
| 6 | 0x4df2b4 | (unique, 0x4f00, 1) = int_less((const, 0x1, 3), (unique, 0x10000026, 3)) | (unique, 0x4f00, 1) | (const, 0x1, 3), (unique, 0x10000026, 3) | inferred |
| 7 | 0x4df2b4 | (unique, 0x10000026, 3) = cast((unique, 0x78c00, 3)) | (unique, 0x10000026, 3) | (unique, 0x78c00, 3) | inferred |
| 8 | 0x4df2b8 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 9 | 0x4df2b8 | (register, 0x4000, 1) = copy((unique, 0x4f00, 1)) | (register, 0x4000, 1) | (unique, 0x4f00, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4df2a0\n0x4df2b8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4df2a0 | 0x4df2b8 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4df2a0\n0x4df2bb"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4df2a0 | 0x4df2bb | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pNode | CPathNode * |
| parameter | this | CPathFind * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x872320` | — | — | INDIRECTION | No | Yes |
| `0x8b6d30` | — | — | DATA | No | Yes |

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

