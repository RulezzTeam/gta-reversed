# Function: `GetRLESegSize`

> **Qualified Name:** `TextureListing::GetRLESegSize`

| Property | Value |
| -------- | ----- |
| **Address** | `0x383624` |
| **Signature** | `uint GetRLESegSize(TextureListing * this)` |
| **Return Type** | `uint` |
| **Namespace** | `TextureListing` |
| **Class** | `TextureListing` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 32 |
| **Body Range** | `0x383624` .. `0x3836a3` |

## Function Metadata

**Comment:**

batexdb.cpp:223
DWARF DIE: 14d08c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: uint GetRLESegSize(TextureListing * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x383624
 * Qualified namespace: TextureListing
 * Class / struct (namespace): TextureListing
 * Signature: uint GetRLESegSize(TextureListing * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: uint | uint
 * TYPE: TextureListing * | TextureListing
 */

/* batexdb.cpp:223
   DWARF DIE: 14d08c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: uint GetRLESegSize(TextureListing * this) */

uint __thiscall TextureListing::GetRLESegSize(TextureListing *this)

{
  uint uVar1;
  
  uVar1 = (uint)this->format;
  if (0x8bff < this->format) {
    switch(uVar1) {
    case 0x8c00:
    case 0x8c02:
      goto switchD_00383658_caseD_8c00;
    case 0x8c01:
    case 0x8c03:
      return 0x20;
    default:
      if (uVar1 == 0x8d64) {
        return 8;
      }
      return 4;
    }
  }
  if (1 < uVar1 - 0x83f0) {
    if (uVar1 - 0x83f2 < 2) {
switchD_00383658_caseD_8c00:
      return 0x10;
    }
    return 4;
  }
  return 8;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x383624` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1 | `0x383624` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x383634` | **INT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x8bff, 2), (unique, 0x4a500, 2)` | Unsigned integer less-than (<) |
| 3 | `0x383634` | **CBRANCH** | `` | `(ram, 0x383664, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 4 | `0x383634` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 5 | `0x383658` | **BRANCHIND** | `` | `(register, 0x4040, 4)` | Indirect (computed) branch; target from register/memory |
| 6 | `0x383660` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 7 | `0x383660` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x20, 4)` | Direct copy/assignment of a value |
| 8 | `0x383668` | **INT_SUB** | `(unique, 0x23d00, 4)` | `(register, 0x4040, 4), (const, 0x83f0, 4)` | Integer subtraction |
| 9 | `0x38366c` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x1, 4), (unique, 0x23d00, 4)` | Unsigned integer less-than (<) |
| 10 | `0x383670` | **CBRANCH** | `` | `(ram, 0x383698, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 11 | `0x383678` | **INT_SUB** | `(unique, 0x23d00, 4)` | `(register, 0x4040, 4), (const, 0x83f2, 4)` | Integer subtraction |
| 12 | `0x38367c` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23d00, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 13 | `0x383680` | **CBRANCH** | `` | `(ram, 0x38369c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 14 | `0x383688` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 15 | `0x383688` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x10, 4)` | Direct copy/assignment of a value |
| 16 | `0x383690` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0x8d64, 4)` | Integer equality comparison (==) |
| 17 | `0x383694` | **CBRANCH** | `` | `(ram, 0x38369c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 18 | `0x383698` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 19 | `0x383698` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| 20 | `0x383698` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| 21 | `0x383698` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 22 | `0x3836a0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 23 | `0x3836a0` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 24 | `0x3836a0` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 25 | `0x3836a0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| INT_SUB | Integer subtraction |
| INT_EQUAL | Integer equality comparison (==) |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar1 | (register, 0x4040, 4) | ? | — | 60 | 224 | 164 |
| this | (register, 0x4000, 8) | ? | — | 229 | 229 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | TextureListing * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 6

## Decompiler AST

Nodes: 64 | Edges: 63

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x383624 | — |
| block_1 | BlockNode | B1 | 0x383638 | — |
| block_2 | BlockNode | B2 | 0x38368c | — |
| block_3 | BlockNode | B3 | 0x38369c | — |
| block_4 | BlockNode | B4 | 0x383698 | — |
| block_5 | BlockNode | B5 | 0x38365c | — |
| block_6 | BlockNode | B6 | 0x383664 | — |
| block_7 | BlockNode | B7 | 0x383698 | — |
| block_8 | BlockNode | B8 | 0x383674 | — |
| block_9 | BlockNode | B9 | 0x38369c | — |
| block_10 | BlockNode | B10 | 0x383684 | — |
| stmt_0 | StmtNode | load | 0x383624 | 0 |
| expr_1 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x383624 | 1 |
| expr_3 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x2, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x383634 | 2 |
| expr_5 | ExprNode | (unique, 0x2b00, 1) (const, 0x8bff, 2), (unique, 0x4a500, 2) | — | — |
| stmt_6 | StmtNode | branch | 0x383634 | 3 |
| expr_7 | ExprNode | None (ram, 0x383664, 1), (unique, 0x2b00, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x383634 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 4) (unique, 0x4a500, 2) | — | — |
| stmt_10 | StmtNode | branch | 0x383658 | 5 |
| expr_11 | ExprNode | None (register, 0x4040, 4) | — | — |
| stmt_12 | StmtNode | return | 0x383660 | 6 |
| expr_13 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x383660 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 4) (const, 0x20, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x383668 | 8 |
| expr_17 | ExprNode | (unique, 0x23d00, 4) (register, 0x4040, 4), (const, 0x83f0, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x38366c | 9 |
| expr_19 | ExprNode | (register, 0x105, 1) (const, 0x1, 4), (unique, 0x23d00, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x383670 | 10 |
| expr_21 | ExprNode | None (ram, 0x383698, 1), (register, 0x105, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x383678 | 11 |
| expr_23 | ExprNode | (unique, 0x23d00, 4) (register, 0x4040, 4), (const, 0x83f2, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x38367c | 12 |
| expr_25 | ExprNode | (register, 0x105, 1) (unique, 0x23d00, 4), (const, 0x2, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x383680 | 13 |
| expr_27 | ExprNode | None (ram, 0x38369c, 1), (register, 0x105, 1) | — | — |
| stmt_28 | StmtNode | return | 0x383688 | 14 |
| expr_29 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x383688 | 15 |
| expr_31 | ExprNode | (register, 0x4000, 4) (const, 0x10, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x383690 | 16 |
| expr_33 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (const, 0x8d64, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x383694 | 17 |
| expr_35 | ExprNode | None (ram, 0x38369c, 1), (register, 0x108, 1) | — | — |
| stmt_36 | StmtNode | return | 0x383698 | 18 |
| expr_37 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x383698 | 19 |
| expr_39 | ExprNode | (register, 0x4000, 4) (const, 0x8, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x383698 | 20 |
| expr_41 | ExprNode | (register, 0x4000, 4) (const, 0x8, 4) | — | — |
| stmt_42 | StmtNode | return | 0x383698 | 21 |
| expr_43 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_44 | StmtNode | return | 0x3836a0 | 22 |
| expr_45 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x3836a0 | 23 |
| expr_47 | ExprNode | (register, 0x4000, 4) (const, 0x4, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x3836a0 | 24 |
| expr_49 | ExprNode | (register, 0x4000, 4) (const, 0x4, 4) | — | — |
| stmt_50 | StmtNode | return | 0x3836a0 | 25 |
| expr_51 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x383624 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 1 | 0x383624 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x2, 8) | inferred |
| 2 | 0x383634 | (unique, 0x2b00, 1) = int_less((const, 0x8bff, 2), (unique, 0x4a500, 2)) | (unique, 0x2b00, 1) | (const, 0x8bff, 2), (unique, 0x4a500, 2) | inferred |
| 3 | 0x383634 | if ((unique, 0x2b00, 1)) goto (ram, 0x383664, 1) |  | (ram, 0x383664, 1), (unique, 0x2b00, 1) | inferred |
| 4 | 0x383634 | (register, 0x4040, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4040, 4) | (unique, 0x4a500, 2) | inferred |
| 5 | 0x383658 | goto *((register, 0x4040, 4)) |  | (register, 0x4040, 4) | inferred |
| 6 | 0x383660 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 7 | 0x383660 | (register, 0x4000, 4) = copy((const, 0x20, 4)) | (register, 0x4000, 4) | (const, 0x20, 4) | inferred |
| 8 | 0x383668 | (unique, 0x23d00, 4) = (register, 0x4040, 4) - (const, 0x83f0, 4) | (unique, 0x23d00, 4) | (register, 0x4040, 4), (const, 0x83f0, 4) | exact |
| 9 | 0x38366c | (register, 0x105, 1) = int_less((const, 0x1, 4), (unique, 0x23d00, 4)) | (register, 0x105, 1) | (const, 0x1, 4), (unique, 0x23d00, 4) | inferred |
| 10 | 0x383670 | if ((register, 0x105, 1)) goto (ram, 0x383698, 1) |  | (ram, 0x383698, 1), (register, 0x105, 1) | inferred |
| 11 | 0x383678 | (unique, 0x23d00, 4) = (register, 0x4040, 4) - (const, 0x83f2, 4) | (unique, 0x23d00, 4) | (register, 0x4040, 4), (const, 0x83f2, 4) | exact |
| 12 | 0x38367c | (register, 0x105, 1) = int_less((unique, 0x23d00, 4), (const, 0x2, 4)) | (register, 0x105, 1) | (unique, 0x23d00, 4), (const, 0x2, 4) | inferred |
| 13 | 0x383680 | if ((register, 0x105, 1)) goto (ram, 0x38369c, 1) |  | (ram, 0x38369c, 1), (register, 0x105, 1) | inferred |
| 14 | 0x383688 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 15 | 0x383688 | (register, 0x4000, 4) = copy((const, 0x10, 4)) | (register, 0x4000, 4) | (const, 0x10, 4) | inferred |
| 16 | 0x383690 | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (const, 0x8d64, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (const, 0x8d64, 4) | inferred |
| 17 | 0x383694 | if ((register, 0x108, 1)) goto (ram, 0x38369c, 1) |  | (ram, 0x38369c, 1), (register, 0x108, 1) | inferred |
| 18 | 0x383698 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 19 | 0x383698 | (register, 0x4000, 4) = copy((const, 0x8, 4)) | (register, 0x4000, 4) | (const, 0x8, 4) | inferred |
| 20 | 0x383698 | (register, 0x4000, 4) = copy((const, 0x8, 4)) | (register, 0x4000, 4) | (const, 0x8, 4) | inferred |
| 21 | 0x383698 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 22 | 0x3836a0 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 23 | 0x3836a0 | (register, 0x4000, 4) = copy((const, 0x4, 4)) | (register, 0x4000, 4) | (const, 0x4, 4) | inferred |
| 24 | 0x3836a0 | (register, 0x4000, 4) = copy((const, 0x4, 4)) | (register, 0x4000, 4) | (const, 0x4, 4) | inferred |
| 25 | 0x3836a0 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x383624\n0x383634"]
    BB1["Block 1\n0x383638\n0x383658"]
    BB2["Block 2\n0x38368c\n0x383694"]
    BB3["Block 3\n0x38369c\n0x3836a0"]
    BB4["Block 4\n0x383698\n0x383698"]
    BB5["Block 5\n0x38365c\n0x383660"]
    BB6["Block 6\n0x383664\n0x383670"]
    BB7["Block 7\n0x383698\n0x383698"]
    BB8["Block 8\n0x383674\n0x383680"]
    BB9["Block 9\n0x38369c\n0x3836a0"]
    BB10["Block 10\n0x383684\n0x383688"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"switch case"| BB10
    BB1 -->|"switch case"| BB5
    BB1 -->|"switch case"| BB2
    BB2 -->|"branch false"| BB9
    BB2 -->|"branch true"| BB7
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x383624 | 0x383634 | 0 | 2 |
| 1 | 0x383638 | 0x383658 | 1 | 3 |
| 2 | 0x38368c | 0x383694 | 1 | 2 |
| 3 | 0x38369c | 0x3836a0 | 1 | 0 |
| 4 | 0x383698 | 0x383698 | 1 | 0 |
| 5 | 0x38365c | 0x383660 | 1 | 0 |
| 6 | 0x383664 | 0x383670 | 1 | 2 |
| 7 | 0x383698 | 0x383698 | 1 | 0 |
| 8 | 0x383674 | 0x383680 | 1 | 2 |
| 9 | 0x38369c | 0x3836a0 | 1 | 0 |
| 10 | 0x383684 | 0x383688 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 11 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x383624\n0x383637"]
    BB1["Block 1\n0x383638\n0x383647"]
    BB2["Block 2\n0x383648\n0x383657"]
    BB3["Block 3\n0x383658\n0x38365b"]
    BB4["Block 4\n0x38365c\n0x383663"]
    BB5["Block 5\n0x383664\n0x383673"]
    BB6["Block 6\n0x383674\n0x383683"]
    BB7["Block 7\n0x383684\n0x38368b"]
    BB8["Block 8\n0x38368c\n0x383697"]
    BB9["Block 9\n0x383698\n0x38369b"]
    BB10["Block 10\n0x38369c\n0x3836a3"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB8
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"COMPUTED JUMP"| BB7
    BB3 -->|"COMPUTED JUMP"| BB4
    BB5 -->|"CONDITIONAL JUMP"| BB9
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB10
    BB6 -->|"FALL THROUGH"| BB7
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x383624 | 0x383637 | 5 |
| 1 | 0x383638 | 0x383647 | 4 |
| 2 | 0x383648 | 0x383657 | 4 |
| 3 | 0x383658 | 0x38365b | 1 |
| 4 | 0x38365c | 0x383663 | 2 |
| 5 | 0x383664 | 0x383673 | 4 |
| 6 | 0x383674 | 0x383683 | 4 |
| 7 | 0x383684 | 0x38368b | 2 |
| 8 | 0x38368c | 0x383697 | 3 |
| 9 | 0x383698 | 0x38369b | 1 |
| 10 | 0x38369c | 0x3836a3 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 5 |
| 0 | 6 |
| 0 | 7 |
| 6 | 8 |
| 0 | 9 |
| 0 | 10 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 1 | — | 3 | 0..2 | 10, 5, 2 | out_edges=3 |
| jump_table_candidate | 1 | 0x383658 | None | unknown |  | LOAD |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | TextureListing * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetRLESegSize["GetRLESegSize"]
    GetRLESegSize_caller["GetRLESegSize"]
    GetRLESegSize_caller --> GetRLESegSize
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetRLESegSize` | `TextureListing` | `0x32fd30` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x948f48` | — | — | DATA | No | Yes |
| `0x32fd3c` | TextureListing::GetRLESegSize | TextureListing | COMPUTED_CALL | Yes | Yes |
| `0x8697c8` | — | — | INDIRECTION | No | Yes |
| `0x8927a0` | — | — | DATA | No | Yes |

## Class Context: `TextureListing`

```mermaid
classDiagram
    class TextureListing {
        unsigned short nameHash
        unsigned short format
        unsigned short width
        unsigned short:15 height
        unsigned short:1 hasMipChain
        GetMipCount()
        GetTotalSize()
        GetMipSize()
        GetRQFormat()
        GetRLESegSize()
    }
    note "No inheritance relations found"
```

