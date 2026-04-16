# Function: `CanAccomodateAnotherPed`

> **Qualified Name:** `CCoverPoint::CanAccomodateAnotherPed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6d676c` |
| **Signature** | `bool CanAccomodateAnotherPed(CCoverPoint * this)` |
| **Return Type** | `bool` |
| **Namespace** | `CCoverPoint` |
| **Class** | `CCoverPoint` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 18 |
| **Body Range** | `0x6d676c` .. `0x6d67b3` |

## Function Metadata

**Comment:**

cover.cpp:1180
DWARF DIE: e70333
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: bool CanAccomodateAnotherPed(CCoverPoint * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6d676c
 * Qualified namespace: CCoverPoint
 * Class / struct (namespace): CCoverPoint
 * Signature: bool CanAccomodateAnotherPed(CCoverPoint * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CCoverPoint * | CCoverPoint
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* cover.cpp:1180
   DWARF DIE: e70333
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: bool CanAccomodateAnotherPed(CCoverPoint * this) */

bool __thiscall CCoverPoint::CanAccomodateAnotherPed(CCoverPoint *this)

{
  if (this->m_Type == '\0') {
    return false;
  }
  if (this->m_Type == '\x02') {
    if (this->m_pPedsUsingThisCover[0] != (CPed *)0x0) {
      return this->m_pPedsUsingThisCover[1] != (CPed *)0x0;
    }
    return true;
  }
  return this->m_pPedsUsingThisCover[0] == (CPed *)0x0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6d676c` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0x10000016, 8)` | Load value from memory address |
| 1 | `0x6d676c` | **PTRSUB** | `(unique, 0x10000016, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6d6770` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4ab00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 3 | `0x6d6770` | **CBRANCH** | `` | `(ram, 0x6d6794, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4 | `0x6d6774` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4ab00, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 5 | `0x6d6778` | **CBRANCH** | `` | `(ram, 0x6d679c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 6 | `0x6d677c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7 | `0x6d677c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6d6780` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 9 | `0x6d6780` | **CBRANCH** | `` | `(ram, 0x6d67ac, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 10 | `0x6d6784` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 11 | `0x6d6784` | **PTRSUB** | `(unique, 0x10000026, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x6d6784` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000026, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x6d6788` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 14 | `0x6d6790` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 15 | `0x6d6790` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x108, 1)` | Direct copy/assignment of a value |
| 16 | `0x6d6798` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 17 | `0x6d6798` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 18 | `0x6d679c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 19 | `0x6d679c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x6d67a0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 21 | `0x6d67a8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 22 | `0x6d67a8` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x108, 1)` | Direct copy/assignment of a value |
| 23 | `0x6d67b0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 24 | `0x6d67b0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 76 | 80 | 4 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CCoverPoint * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 4

## Decompiler AST

Nodes: 58 | Edges: 57

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6d676c | — |
| block_1 | BlockNode | B1 | 0x6d6794 | — |
| block_2 | BlockNode | B2 | 0x6d6774 | — |
| block_3 | BlockNode | B3 | 0x6d679c | — |
| block_4 | BlockNode | B4 | 0x6d677c | — |
| block_5 | BlockNode | B5 | 0x6d67ac | — |
| block_6 | BlockNode | B6 | 0x6d6784 | — |
| stmt_0 | StmtNode | load | 0x6d676c | 0 |
| expr_1 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0x10000016, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6d676c | 1 |
| expr_3 | ExprNode | (unique, 0x10000016, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6d6770 | 2 |
| expr_5 | ExprNode | (unique, 0x31500, 1) (unique, 0x4ab00, 1), (const, 0x0, 1) | — | — |
| stmt_6 | StmtNode | branch | 0x6d6770 | 3 |
| expr_7 | ExprNode | None (ram, 0x6d6794, 1), (unique, 0x31500, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x6d6774 | 4 |
| expr_9 | ExprNode | (register, 0x108, 1) (unique, 0x4ab00, 1), (const, 0x2, 1) | — | — |
| stmt_10 | StmtNode | branch | 0x6d6778 | 5 |
| expr_11 | ExprNode | None (ram, 0x6d679c, 1), (register, 0x108, 1) | — | — |
| stmt_12 | StmtNode | load | 0x6d677c | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6d677c | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6d6780 | 8 |
| expr_17 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x6d6780 | 9 |
| expr_19 | ExprNode | None (ram, 0x6d67ac, 1), (unique, 0x31600, 1) | — | — |
| stmt_20 | StmtNode | load | 0x6d6784 | 10 |
| expr_21 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6d6784 | 11 |
| expr_23 | ExprNode | (unique, 0x10000026, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6d6784 | 12 |
| expr_25 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000026, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6d6788 | 13 |
| expr_27 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | return | 0x6d6790 | 14 |
| expr_29 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x6d6790 | 15 |
| expr_31 | ExprNode | (register, 0x4000, 1) (register, 0x108, 1) | — | — |
| stmt_32 | StmtNode | return | 0x6d6798 | 16 |
| expr_33 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x6d6798 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_36 | StmtNode | load | 0x6d679c | 18 |
| expr_37 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6d679c | 19 |
| expr_39 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6d67a0 | 20 |
| expr_41 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | return | 0x6d67a8 | 21 |
| expr_43 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x6d67a8 | 22 |
| expr_45 | ExprNode | (register, 0x4000, 1) (register, 0x108, 1) | — | — |
| stmt_46 | StmtNode | return | 0x6d67b0 | 23 |
| expr_47 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x6d67b0 | 24 |
| expr_49 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6d676c | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0x10000016, 8) | exact |
| 1 | 0x6d676c | (unique, 0x10000016, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000016, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x6d6770 | (unique, 0x31500, 1) = int_equal((unique, 0x4ab00, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4ab00, 1), (const, 0x0, 1) | inferred |
| 3 | 0x6d6770 | if ((unique, 0x31500, 1)) goto (ram, 0x6d6794, 1) |  | (ram, 0x6d6794, 1), (unique, 0x31500, 1) | inferred |
| 4 | 0x6d6774 | (register, 0x108, 1) = int_equal((unique, 0x4ab00, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x4ab00, 1), (const, 0x2, 1) | inferred |
| 5 | 0x6d6778 | if ((register, 0x108, 1)) goto (ram, 0x6d679c, 1) |  | (ram, 0x6d679c, 1), (register, 0x108, 1) | inferred |
| 6 | 0x6d677c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 7 | 0x6d677c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 8 | 0x6d6780 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 9 | 0x6d6780 | if ((unique, 0x31600, 1)) goto (ram, 0x6d67ac, 1) |  | (ram, 0x6d67ac, 1), (unique, 0x31600, 1) | inferred |
| 10 | 0x6d6784 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 11 | 0x6d6784 | (unique, 0x10000026, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x10000026, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 12 | 0x6d6784 | (unique, 0xc200, 8) = ptradd((unique, 0x10000026, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000026, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 13 | 0x6d6788 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 14 | 0x6d6790 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 15 | 0x6d6790 | (register, 0x4000, 1) = copy((register, 0x108, 1)) | (register, 0x4000, 1) | (register, 0x108, 1) | inferred |
| 16 | 0x6d6798 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 17 | 0x6d6798 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 18 | 0x6d679c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 19 | 0x6d679c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 20 | 0x6d67a0 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 21 | 0x6d67a8 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 22 | 0x6d67a8 | (register, 0x4000, 1) = copy((register, 0x108, 1)) | (register, 0x4000, 1) | (register, 0x108, 1) | inferred |
| 23 | 0x6d67b0 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 24 | 0x6d67b0 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x6d676c\n0x6d6770"]
    BB1["Block 1\n0x6d6794\n0x6d6798"]
    BB2["Block 2\n0x6d6774\n0x6d6778"]
    BB3["Block 3\n0x6d679c\n0x6d67a8"]
    BB4["Block 4\n0x6d677c\n0x6d6780"]
    BB5["Block 5\n0x6d67ac\n0x6d67b0"]
    BB6["Block 6\n0x6d6784\n0x6d6790"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6d676c | 0x6d6770 | 0 | 2 |
| 1 | 0x6d6794 | 0x6d6798 | 1 | 0 |
| 2 | 0x6d6774 | 0x6d6778 | 1 | 2 |
| 3 | 0x6d679c | 0x6d67a8 | 1 | 0 |
| 4 | 0x6d677c | 0x6d6780 | 1 | 2 |
| 5 | 0x6d67ac | 0x6d67b0 | 1 | 0 |
| 6 | 0x6d6784 | 0x6d6790 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x6d676c\n0x6d6773"]
    BB1["Block 1\n0x6d6774\n0x6d677b"]
    BB2["Block 2\n0x6d677c\n0x6d6783"]
    BB3["Block 3\n0x6d6784\n0x6d6793"]
    BB4["Block 4\n0x6d6794\n0x6d679b"]
    BB5["Block 5\n0x6d679c\n0x6d67ab"]
    BB6["Block 6\n0x6d67ac\n0x6d67b3"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6d676c | 0x6d6773 | 2 |
| 1 | 0x6d6774 | 0x6d677b | 2 |
| 2 | 0x6d677c | 0x6d6783 | 2 |
| 3 | 0x6d6784 | 0x6d6793 | 4 |
| 4 | 0x6d6794 | 0x6d679b | 2 |
| 5 | 0x6d679c | 0x6d67ab | 4 |
| 6 | 0x6d67ac | 0x6d67b3 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CCoverPoint * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87e998` | — | — | INDIRECTION | No | Yes |
| `0x8e9f10` | — | — | DATA | No | Yes |

## Class Context: `CCoverPoint`

```mermaid
classDiagram
    class CCoverPoint {
        Int8 m_Type
        Int8 m_Usage
        UInt8 m_CoverDirection
        CVector m_Coors
        CEntity * m_pEntity
        ReleaseCoverPointForPed()
        CanAccomodateAnotherPed()
        ReserveCoverPointForPed()
        ReleaseCoverPointForPed()
    }
    note "No inheritance relations found"
```

