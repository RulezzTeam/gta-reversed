# Function: `generic_tell`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3eadc8` |
| **Signature** | `off_t generic_tell(mpg123_handle * fr)` |
| **Return Type** | `typedef off_t int64_t` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 16 |
| **Body Range** | `0x3eadc8` .. `0x3eae07` |

## Function Metadata

**Comment:**

readers.c:399
DWARF DIE: 1f977a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3eadc8
 * Signature: off_t generic_tell(mpg123_handle * fr)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: long | long
 * TYPE: mpg123_handle * | mpg123_handle
 */

/* readers.c:399
   DWARF DIE: 1f977a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

off_t generic_tell(mpg123_handle *fr)

{
  long lVar1;
  
  if (((byte)(fr->rdat).flags >> 3 & 1) == 0) {
    return (fr->rdat).filepos;
  }
  lVar1 = (fr->rdat).buffer.pos + (fr->rdat).buffer.fileoff;
  (fr->rdat).filepos = lVar1;
  return lVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3eadcc` | **LOAD** | `(unique, 0x1000009b, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1 | `0x3eadcc` | **PTRSUB** | `(unique, 0x10000003, 8)` | `(register, 0x4000, 8), (const, 0xb4d0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x3eadcc` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x10000003, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x3eadcc` | **SUBPIECE** | `(unique, 0x4a300, 1)` | `(unique, 0x1000009b, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4 | `0x3eadd0` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000001, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 5 | `0x3eadd0` | **CBRANCH** | `` | `(ram, 0x3eade4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 6 | `0x3eadd0` | **INT_RIGHT** | `(unique, 0x10000000, 1)` | `(unique, 0x4a300, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 7 | `0x3eadd0` | **INT_AND** | `(unique, 0x10000001, 1)` | `(unique, 0x10000000, 1), (const, 0x1, 1)` | Bitwise AND |
| 8 | `0x3eadd8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 9 | `0x3eadd8` | **PTRSUB** | `(unique, 0x10000013, 8)` | `(register, 0x4000, 8), (const, 0xb4d0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x3eadd8` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x10000013, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x3eaddc` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 12 | `0x3eade0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 13 | `0x3eadec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 14 | `0x3eadec` | **PTRSUB** | `(unique, 0x10000023, 8)` | `(register, 0x4000, 8), (const, 0xb4d0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x3eadec` | **PTRSUB** | `(unique, 0x10000063, 8)` | `(unique, 0x10000023, 8), (const, 0x78, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x3eadec` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x10000063, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x3eadf0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 18 | `0x3eadf0` | **PTRSUB** | `(unique, 0x10000033, 8)` | `(register, 0x4000, 8), (const, 0xb4d0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x3eadf0` | **PTRSUB** | `(unique, 0x10000073, 8)` | `(unique, 0x10000033, 8), (const, 0x78, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x3eadf0` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x10000073, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x3eadf4` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8)` | Integer addition |
| 22 | `0x3eadfc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 23 | `0x3eadfc` | **PTRSUB** | `(unique, 0x10000043, 8)` | `(register, 0x4000, 8), (const, 0xb4d0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x3eadfc` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x10000043, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x3eae00` | **COPY** | `(register, 0x4000, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 26 | `0x3eae04` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |
| INT_ADD | Integer addition |
| STORE | Store value to memory address |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar1 | (unique, 0x24100, 8) | ? | — | 36 | 47 | 11 |
| fr | (register, 0x4000, 8) | ? | — | 54 | 62 | 8 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| fr | mpg123_handle * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| fr | mpg123_handle * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 8

## Decompiler AST

Nodes: 58 | Edges: 57

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3eadc8 | — |
| block_1 | BlockNode | B1 | 0x3eade4 | — |
| block_2 | BlockNode | B2 | 0x3eadd4 | — |
| stmt_0 | StmtNode | load | 0x3eadcc | 0 |
| expr_1 | ExprNode | (unique, 0x1000009b, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3eadcc | 1 |
| expr_3 | ExprNode | (unique, 0x10000003, 8) (register, 0x4000, 8), (const, 0xb4d0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3eadcc | 2 |
| expr_5 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000003, 8), (const, 0x20, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3eadcc | 3 |
| expr_7 | ExprNode | (unique, 0x4a300, 1) (unique, 0x1000009b, 4), (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x3eadd0 | 4 |
| expr_9 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000001, 1), (const, 0x0, 1) | — | — |
| stmt_10 | StmtNode | branch | 0x3eadd0 | 5 |
| expr_11 | ExprNode | None (ram, 0x3eade4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x3eadd0 | 6 |
| expr_13 | ExprNode | (unique, 0x10000000, 1) (unique, 0x4a300, 1), (const, 0x3, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x3eadd0 | 7 |
| expr_15 | ExprNode | (unique, 0x10000001, 1) (unique, 0x10000000, 1), (const, 0x1, 1) | — | — |
| stmt_16 | StmtNode | load | 0x3eadd8 | 8 |
| expr_17 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x3eadd8 | 9 |
| expr_19 | ExprNode | (unique, 0x10000013, 8) (register, 0x4000, 8), (const, 0xb4d0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x3eadd8 | 10 |
| expr_21 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000013, 8), (const, 0x8, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x3eaddc | 11 |
| expr_23 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8) | — | — |
| stmt_24 | StmtNode | return | 0x3eade0 | 12 |
| expr_25 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_26 | StmtNode | load | 0x3eadec | 13 |
| expr_27 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x3eadec | 14 |
| expr_29 | ExprNode | (unique, 0x10000023, 8) (register, 0x4000, 8), (const, 0xb4d0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x3eadec | 15 |
| expr_31 | ExprNode | (unique, 0x10000063, 8) (unique, 0x10000023, 8), (const, 0x78, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x3eadec | 16 |
| expr_33 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000063, 8), (const, 0x28, 8) | — | — |
| stmt_34 | StmtNode | load | 0x3eadf0 | 17 |
| expr_35 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x3eadf0 | 18 |
| expr_37 | ExprNode | (unique, 0x10000033, 8) (register, 0x4000, 8), (const, 0xb4d0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x3eadf0 | 19 |
| expr_39 | ExprNode | (unique, 0x10000073, 8) (unique, 0x10000033, 8), (const, 0x78, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x3eadf0 | 20 |
| expr_41 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000073, 8), (const, 0x18, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x3eadf4 | 21 |
| expr_43 | ExprNode | (unique, 0x24100, 8) (register, 0x4048, 8), (register, 0x4040, 8) | — | — |
| stmt_44 | StmtNode | store | 0x3eadfc | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24100, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x3eadfc | 23 |
| expr_47 | ExprNode | (unique, 0x10000043, 8) (register, 0x4000, 8), (const, 0xb4d0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x3eadfc | 24 |
| expr_49 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000043, 8), (const, 0x8, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x3eae00 | 25 |
| expr_51 | ExprNode | (register, 0x4000, 8) (unique, 0x24100, 8) | — | — |
| stmt_52 | StmtNode | return | 0x3eae04 | 26 |
| expr_53 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3eadcc | (unique, 0x1000009b, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000009b, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 1 | 0x3eadcc | (unique, 0x10000003, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4d0, 8)) | (unique, 0x10000003, 8) | (register, 0x4000, 8), (const, 0xb4d0, 8) | inferred |
| 2 | 0x3eadcc | (unique, 0xe300, 8) = ptrsub((unique, 0x10000003, 8), (const, 0x20, 8)) | (unique, 0xe300, 8) | (unique, 0x10000003, 8), (const, 0x20, 8) | inferred |
| 3 | 0x3eadcc | (unique, 0x4a300, 1) = subpiece((unique, 0x1000009b, 4), (const, 0x0, 4)) | (unique, 0x4a300, 1) | (unique, 0x1000009b, 4), (const, 0x0, 4) | inferred |
| 4 | 0x3eadd0 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000001, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000001, 1), (const, 0x0, 1) | inferred |
| 5 | 0x3eadd0 | if ((unique, 0x30c00, 1)) goto (ram, 0x3eade4, 1) |  | (ram, 0x3eade4, 1), (unique, 0x30c00, 1) | inferred |
| 6 | 0x3eadd0 | (unique, 0x10000000, 1) = int_right((unique, 0x4a300, 1), (const, 0x3, 4)) | (unique, 0x10000000, 1) | (unique, 0x4a300, 1), (const, 0x3, 4) | inferred |
| 7 | 0x3eadd0 | (unique, 0x10000001, 1) = int_and((unique, 0x10000000, 1), (const, 0x1, 1)) | (unique, 0x10000001, 1) | (unique, 0x10000000, 1), (const, 0x1, 1) | inferred |
| 8 | 0x3eadd8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 9 | 0x3eadd8 | (unique, 0x10000013, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4d0, 8)) | (unique, 0x10000013, 8) | (register, 0x4000, 8), (const, 0xb4d0, 8) | inferred |
| 10 | 0x3eadd8 | (unique, 0xe300, 8) = ptrsub((unique, 0x10000013, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000013, 8), (const, 0x8, 8) | inferred |
| 11 | 0x3eaddc | (register, 0x4000, 8) = copy((register, 0x4040, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8) | inferred |
| 12 | 0x3eade0 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 13 | 0x3eadec | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 14 | 0x3eadec | (unique, 0x10000023, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4d0, 8)) | (unique, 0x10000023, 8) | (register, 0x4000, 8), (const, 0xb4d0, 8) | inferred |
| 15 | 0x3eadec | (unique, 0x10000063, 8) = ptrsub((unique, 0x10000023, 8), (const, 0x78, 8)) | (unique, 0x10000063, 8) | (unique, 0x10000023, 8), (const, 0x78, 8) | inferred |
| 16 | 0x3eadec | (unique, 0xe300, 8) = ptrsub((unique, 0x10000063, 8), (const, 0x28, 8)) | (unique, 0xe300, 8) | (unique, 0x10000063, 8), (const, 0x28, 8) | inferred |
| 17 | 0x3eadf0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 18 | 0x3eadf0 | (unique, 0x10000033, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4d0, 8)) | (unique, 0x10000033, 8) | (register, 0x4000, 8), (const, 0xb4d0, 8) | inferred |
| 19 | 0x3eadf0 | (unique, 0x10000073, 8) = ptrsub((unique, 0x10000033, 8), (const, 0x78, 8)) | (unique, 0x10000073, 8) | (unique, 0x10000033, 8), (const, 0x78, 8) | inferred |
| 20 | 0x3eadf0 | (unique, 0xe300, 8) = ptrsub((unique, 0x10000073, 8), (const, 0x18, 8)) | (unique, 0xe300, 8) | (unique, 0x10000073, 8), (const, 0x18, 8) | inferred |
| 21 | 0x3eadf4 | (unique, 0x24100, 8) = (register, 0x4048, 8) + (register, 0x4040, 8) | (unique, 0x24100, 8) | (register, 0x4048, 8), (register, 0x4040, 8) | exact |
| 22 | 0x3eadfc | *((unique, 0xe300, 8)) = (unique, 0x24100, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24100, 8) | exact |
| 23 | 0x3eadfc | (unique, 0x10000043, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4d0, 8)) | (unique, 0x10000043, 8) | (register, 0x4000, 8), (const, 0xb4d0, 8) | inferred |
| 24 | 0x3eadfc | (unique, 0xe300, 8) = ptrsub((unique, 0x10000043, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000043, 8), (const, 0x8, 8) | inferred |
| 25 | 0x3eae00 | (register, 0x4000, 8) = copy((unique, 0x24100, 8)) | (register, 0x4000, 8) | (unique, 0x24100, 8) | inferred |
| 26 | 0x3eae04 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x3eadc8\n0x3eadd0"]
    BB1["Block 1\n0x3eade4\n0x3eae04"]
    BB2["Block 2\n0x3eadd4\n0x3eade0"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3eadc8 | 0x3eadd0 | 0 | 2 |
| 1 | 0x3eade4 | 0x3eae04 | 1 | 0 |
| 2 | 0x3eadd4 | 0x3eade0 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x3eadc8\n0x3eadd3"]
    BB1["Block 1\n0x3eadd4\n0x3eade3"]
    BB2["Block 2\n0x3eade4\n0x3eae07"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3eadc8 | 0x3eadd3 | 3 |
| 1 | 0x3eadd4 | 0x3eade3 | 4 |
| 2 | 0x3eade4 | 0x3eae07 | 9 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | fr | mpg123_handle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| global_write | addr: (unique, 0xe300, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x95d7c0` | — | — | DATA | No | Yes |
| `0x95d820` | — | — | DATA | No | Yes |
| `0x95d880` | — | — | DATA | No | Yes |
| `0x95d8e0` | — | — | DATA | No | Yes |
| `0x95d940` | — | — | DATA | No | Yes |
| `0x86c078` | — | — | INDIRECTION | No | Yes |
| `0x89cd58` | — | — | DATA | No | Yes |
