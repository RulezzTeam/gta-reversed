# Function: `RemoveCoverPointIfEntityLost`

> **Qualified Name:** `CCover::RemoveCoverPointIfEntityLost`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6d6734` |
| **Signature** | `void RemoveCoverPointIfEntityLost(CCoverPoint * pPoint)` |
| **Return Type** | `void` |
| **Namespace** | `CCover` |
| **Class** | `CCover` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 14 |
| **Body Range** | `0x6d6734` .. `0x6d676b` |

## Function Metadata

**Comment:**

cover.cpp:1136
DWARF DIE: e70318
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6d6734
 * Qualified namespace: CCover
 * Class / struct (namespace): CCover
 * Signature: void RemoveCoverPointIfEntityLost(CCoverPoint * pPoint)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CCoverPoint * | CCoverPoint
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* cover.cpp:1136
   DWARF DIE: e70318
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CCover::RemoveCoverPointIfEntityLost(CCoverPoint *pPoint)

{
  if (((int)pPoint->m_Type - 1U < 3) && (pPoint->m_pEntity == (CEntity *)0x0)) {
    pPoint->m_Type = '\0';
    m_NumPoints = m_NumPoints + -1;
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6d6734` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0x1000000d, 8)` | Load value from memory address |
| 1 | `0x6d6734` | **PTRSUB** | `(unique, 0x1000000d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6d6738` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer subtraction |
| 3 | `0x6d6738` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 4 | `0x6d6740` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x3, 4)` | Unsigned integer less-than (<) |
| 5 | `0x6d6740` | **CBRANCH** | `` | `(ram, 0x6d674c, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 6 | `0x6d6744` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7 | `0x6d6744` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6d6748` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 9 | `0x6d6748` | **CBRANCH** | `` | `(ram, 0x6d6750, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 10 | `0x6d674c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 11 | `0x6d674c` | **COPY** | `(ram, 0xd9c330, 4)` | `(ram, 0xd9c330, 4)` | Direct copy/assignment of a value |
| 12 | `0x6d6750` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000001d, 8), (const, 0x0, 1)` | Store value to memory address |
| 13 | `0x6d6750` | **INDIRECT** | `(ram, 0xd9c330, 4)` | `(ram, 0xd9c330, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x6d6750` | **PTRSUB** | `(unique, 0x1000001d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x6d6760` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(ram, 0xd9c330, 4), (const, 0xffffffff, 4)` | Integer addition |
| 16 | `0x6d6764` | **COPY** | `(ram, 0xd9c330, 4)` | `(unique, 0x78c00, 4)` | Direct copy/assignment of a value |
| 17 | `0x6d6768` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 18 | `0x6d6768` | **COPY** | `(ram, 0xd9c330, 4)` | `(ram, 0xd9c330, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SUB | Integer subtraction |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_ADD | Integer addition |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pPoint | (register, 0x4000, 8) | ? | — | 60 | 62 | 2 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPoint | CCoverPoint * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 3

## Decompiler AST

Nodes: 43 | Edges: 42

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6d6734 | — |
| block_1 | BlockNode | B1 | 0x6d6744 | — |
| block_2 | BlockNode | B2 | 0x6d6750 | — |
| block_3 | BlockNode | B3 | 0x6d674c | — |
| stmt_0 | StmtNode | load | 0x6d6734 | 0 |
| expr_1 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0x1000000d, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6d6734 | 1 |
| expr_3 | ExprNode | (unique, 0x1000000d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6d6738 | 2 |
| expr_5 | ExprNode | (unique, 0x78c00, 4) (register, 0x4040, 4), (const, 0x1, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x6d6738 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 4) (unique, 0x4ab00, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x6d6740 | 4 |
| expr_9 | ExprNode | (unique, 0x1d00, 1) (unique, 0x78c00, 4), (const, 0x3, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x6d6740 | 5 |
| expr_11 | ExprNode | None (ram, 0x6d674c, 1), (unique, 0x1d00, 1) | — | — |
| stmt_12 | StmtNode | load | 0x6d6744 | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6d6744 | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6d6748 | 8 |
| expr_17 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x6d6748 | 9 |
| expr_19 | ExprNode | None (ram, 0x6d6750, 1), (unique, 0x31600, 1) | — | — |
| stmt_20 | StmtNode | return | 0x6d674c | 10 |
| expr_21 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6d674c | 11 |
| expr_23 | ExprNode | (ram, 0xd9c330, 4) (ram, 0xd9c330, 4) | — | — |
| stmt_24 | StmtNode | store | 0x6d6750 | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000001d, 8), (const, 0x0, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x6d6750 | 13 |
| expr_27 | ExprNode | (ram, 0xd9c330, 4) (ram, 0xd9c330, 4), (const, 0x1b, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x6d6750 | 14 |
| expr_29 | ExprNode | (unique, 0x1000001d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6d6760 | 15 |
| expr_31 | ExprNode | (unique, 0x78c00, 4) (ram, 0xd9c330, 4), (const, 0xffffffff, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x6d6764 | 16 |
| expr_33 | ExprNode | (ram, 0xd9c330, 4) (unique, 0x78c00, 4) | — | — |
| stmt_34 | StmtNode | return | 0x6d6768 | 17 |
| expr_35 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6d6768 | 18 |
| expr_37 | ExprNode | (ram, 0xd9c330, 4) (ram, 0xd9c330, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6d6734 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0x1000000d, 8) | exact |
| 1 | 0x6d6734 | (unique, 0x1000000d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000000d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x6d6738 | (unique, 0x78c00, 4) = (register, 0x4040, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x4040, 4), (const, 0x1, 4) | exact |
| 3 | 0x6d6738 | (register, 0x4040, 4) = int_sext((unique, 0x4ab00, 1)) | (register, 0x4040, 4) | (unique, 0x4ab00, 1) | inferred |
| 4 | 0x6d6740 | (unique, 0x1d00, 1) = int_less((unique, 0x78c00, 4), (const, 0x3, 4)) | (unique, 0x1d00, 1) | (unique, 0x78c00, 4), (const, 0x3, 4) | inferred |
| 5 | 0x6d6740 | if ((unique, 0x1d00, 1)) goto (ram, 0x6d674c, 1) |  | (ram, 0x6d674c, 1), (unique, 0x1d00, 1) | inferred |
| 6 | 0x6d6744 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 7 | 0x6d6744 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 8 | 0x6d6748 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 9 | 0x6d6748 | if ((unique, 0x31600, 1)) goto (ram, 0x6d6750, 1) |  | (ram, 0x6d6750, 1), (unique, 0x31600, 1) | inferred |
| 10 | 0x6d674c | return  |  | (const, 0x0, 8) | inferred |
| 11 | 0x6d674c | (ram, 0xd9c330, 4) = copy((ram, 0xd9c330, 4)) | (ram, 0xd9c330, 4) | (ram, 0xd9c330, 4) | inferred |
| 12 | 0x6d6750 | *((unique, 0x1000001d, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000001d, 8), (const, 0x0, 1) | exact |
| 13 | 0x6d6750 | (ram, 0xd9c330, 4) = indirect((ram, 0xd9c330, 4), (const, 0x1b, 4)) | (ram, 0xd9c330, 4) | (ram, 0xd9c330, 4), (const, 0x1b, 4) | inferred |
| 14 | 0x6d6750 | (unique, 0x1000001d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000001d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 15 | 0x6d6760 | (unique, 0x78c00, 4) = (ram, 0xd9c330, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (ram, 0xd9c330, 4), (const, 0xffffffff, 4) | exact |
| 16 | 0x6d6764 | (ram, 0xd9c330, 4) = copy((unique, 0x78c00, 4)) | (ram, 0xd9c330, 4) | (unique, 0x78c00, 4) | inferred |
| 17 | 0x6d6768 | return  |  | (const, 0x0, 8) | inferred |
| 18 | 0x6d6768 | (ram, 0xd9c330, 4) = copy((ram, 0xd9c330, 4)) | (ram, 0xd9c330, 4) | (ram, 0xd9c330, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x6d6734\n0x6d6740"]
    BB1["Block 1\n0x6d6744\n0x6d6748"]
    BB2["Block 2\n0x6d6750\n0x6d6768"]
    BB3["Block 3\n0x6d674c\n0x6d674c"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6d6734 | 0x6d6740 | 0 | 2 |
| 1 | 0x6d6744 | 0x6d6748 | 1 | 2 |
| 2 | 0x6d6750 | 0x6d6768 | 1 | 0 |
| 3 | 0x6d674c | 0x6d674c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x6d6734\n0x6d6743"]
    BB1["Block 1\n0x6d6744\n0x6d674b"]
    BB2["Block 2\n0x6d674c\n0x6d674f"]
    BB3["Block 3\n0x6d6750\n0x6d676b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6d6734 | 0x6d6743 | 4 |
| 1 | 0x6d6744 | 0x6d674b | 2 |
| 2 | 0x6d674c | 0x6d674f | 1 |
| 3 | 0x6d6750 | 0x6d676b | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPoint | CCoverPoint * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |
| global_write | addr: (unique, 0x1000001d, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87e990` | — | — | INDIRECTION | No | Yes |
| `0x8e9ef8` | — | — | DATA | No | Yes |

## Class Context: `CCover`

```mermaid
classDiagram
    class CCover {
        undefined ?
        FindCoordinatesCoverPoint()
        FindAndReserveCoverPoint()
        Update()
        Init()
        DoesCoverPointStillProvideCover()
    }
    note "No inheritance relations found"
```

