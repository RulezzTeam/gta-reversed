# Function: `mpg123_strerror`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3e15fc` |
| **Signature** | `char * mpg123_strerror(mpg123_handle * mh)` |
| **Return Type** | `char *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 34 |
| **Body Range** | `0x3e15fc` .. `0x3e1683` |

## Function Metadata

**Comment:**

libmpg123.c:1605
DWARF DIE: 1f6d70
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3e15fc
 * Signature: char * mpg123_strerror(mpg123_handle * mh)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: char * | char
 * TYPE: uint | uint
 * TYPE: mpg123_handle * | mpg123_handle
 */

/* libmpg123.c:1605
   DWARF DIE: 1f6d70
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

char * mpg123_strerror(mpg123_handle *mh)

{
  char *pcVar1;
  uint uVar2;
  
                    /* Begin: inline int mpg123_errcode(mpg123_handle * mh) */
  if (mh == (mpg123_handle *)0x0) {
    uVar2 = 10;
  }
  else {
    uVar2 = mh->err;
                    /* Begin: inline char * mpg123_plain_strerror(int errcode) */
    if ((int)uVar2 < 0) goto LAB_003e162c;
  }
  if (uVar2 < 0x2b) {
    return (&mpg123_error)[(int)uVar2];
  }
LAB_003e162c:
  pcVar1 = "A generic mpg123 error.";
  switch(uVar2) {
  case 0xfffffff4:
    return "Message: I am done with this track.";
  case 0xfffffff5:
    return "Message: Prepare for a changed audio format (query the new one)!";
  case 0xfffffff6:
    return "Message: Feed me more input data!";
  default:
    pcVar1 = "I have no idea - an unknown error code!";
    break;
  case 0xffffffff:
    break;
  }
  return pcVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3e15fc` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1 | `0x3e15fc` | **CBRANCH** | `` | `(ram, 0x3e1624, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x3e1604` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 3 | `0x3e1604` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0xb6c8, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x3e1608` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x10000026, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 5 | `0x3e1608` | **CBRANCH** | `` | `(ram, 0x3e162c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 6 | `0x3e1608` | **CAST** | `(unique, 0x10000026, 4)` | `(unique, 0x49a00, 4)` | Type cast without changing bit representation |
| 7 | `0x3e160c` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x49a00, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x3e1610` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(register, 0x4040, 4), (const, 0x2b, 4)` | Unsigned integer less-than (<) |
| 9 | `0x3e1610` | **CBRANCH** | `` | `(ram, 0x3e162c, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 10 | `0x3e161c` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x1000002a, 4)` | Sign-extend integer to a larger bit-width |
| 11 | `0x3e161c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 12 | `0x3e161c` | **PTRSUB** | `(unique, 0x1000000e, 8)` | `(const, 0x0, 8), (const, 0x9223b0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x3e161c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000000e, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x3e161c` | **CAST** | `(unique, 0x1000002a, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 15 | `0x3e1620` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 16 | `0x3e1624` | **COPY** | `(register, 0x4040, 4)` | `(const, 0xa, 4)` | Direct copy/assignment of a value |
| 17 | `0x3e162c` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x49a00, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x3e1648` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x81dc74, 8)` | Direct copy/assignment of a value |
| 19 | `0x3e1650` | **BRANCHIND** | `` | `(register, 0x4040, 4)` | Indirect (computed) branch; target from register/memory |
| 20 | `0x3e1658` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x81dc8c, 8)` | Direct copy/assignment of a value |
| 21 | `0x3e165c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 22 | `0x3e1664` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x81dcd2, 8)` | Direct copy/assignment of a value |
| 23 | `0x3e1668` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 24 | `0x3e1670` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x81dcb0, 8)` | Direct copy/assignment of a value |
| 25 | `0x3e1674` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 26 | `0x3e167c` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x81dd13, 8)` | Direct copy/assignment of a value |
| 27 | `0x3e1680` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 28 | `0x3e1680` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SLESS | Signed integer less-than (<) |
| CAST | Type cast without changing bit representation |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_LESS | Unsigned integer less-than (<) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| BRANCHIND | Indirect (computed) branch; target from register/memory |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pcVar1 | (unique, 0x23700, 8) | ? | — | 80 | 193 | 113 |
| pcVar1 | (unique, 0x23700, 8) | ? | — | 97 | 193 | 96 |
| pcVar1 | (register, 0x4000, 8) | ? | — | 102 | 193 | 91 |
| uVar2 | (unique, 0x49a00, 4) | ? | — | 7 | 225 | 218 |
| uVar2 | (register, 0x4040, 4) | ? | — | 92 | 215 | 123 |
| uVar2 | (register, 0x4040, 4) | ? | — | 25 | 226 | 201 |
| uVar2 | (register, 0x4040, 4) | ? | — | 214 | 216 | 2 |
| mh | (register, 0x4000, 8) | ? | — | 0 | 223 | 223 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| mh | mpg123_handle * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pcVar1 | char * | (register, 0x4000, 8) |
| mh | mpg123_handle * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pcVar1 | (register, 0x4000, 8) | 0x3e1680 | RETURN@0x3e1680 |
| uVar2 | (register, 0x4040, 4) | 0x3e162c | BRANCHIND@0x3e1650 |
| uVar2 | (register, 0x4040, 4) | 0x3e160c | INT_LESS@0x3e1610, CAST@0x3e161c, MULTIEQUAL@0x3e162c |

### SSA Def-Use Graph

Nodes: 8 | Edges: 20

## Decompiler AST

Nodes: 70 | Edges: 69

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3e15fc | — |
| block_1 | BlockNode | B1 | 0x3e1624 | — |
| block_2 | BlockNode | B2 | 0x3e1600 | — |
| block_3 | BlockNode | B3 | 0x3e160c | — |
| block_4 | BlockNode | B4 | 0x3e1614 | — |
| block_5 | BlockNode | B5 | 0x3e162c | — |
| block_6 | BlockNode | B6 | 0x3e1678 | — |
| block_7 | BlockNode | B7 | 0x3e1680 | — |
| block_8 | BlockNode | B8 | 0x3e166c | — |
| block_9 | BlockNode | B9 | 0x3e1660 | — |
| block_10 | BlockNode | B10 | 0x3e1654 | — |
| stmt_0 | StmtNode | assignment | 0x3e15fc | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x3e15fc | 1 |
| expr_3 | ExprNode | None (ram, 0x3e1624, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | load | 0x3e1604 | 2 |
| expr_5 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3e1604 | 3 |
| expr_7 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0xb6c8, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3e1608 | 4 |
| expr_9 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000026, 4), (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x3e1608 | 5 |
| expr_11 | ExprNode | None (ram, 0x3e162c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x3e1608 | 6 |
| expr_13 | ExprNode | (unique, 0x10000026, 4) (unique, 0x49a00, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x3e160c | 7 |
| expr_15 | ExprNode | (register, 0x4040, 4) (unique, 0x49a00, 4), (register, 0x4040, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x3e1610 | 8 |
| expr_17 | ExprNode | (unique, 0x1d00, 1) (register, 0x4040, 4), (const, 0x2b, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x3e1610 | 9 |
| expr_19 | ExprNode | None (ram, 0x3e162c, 1), (unique, 0x1d00, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x3e161c | 10 |
| expr_21 | ExprNode | (unique, 0xb700, 8) (unique, 0x1000002a, 4) | — | — |
| stmt_22 | StmtNode | load | 0x3e161c | 11 |
| expr_23 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x3e161c | 12 |
| expr_25 | ExprNode | (unique, 0x1000000e, 8) (const, 0x0, 8), (const, 0x9223b0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x3e161c | 13 |
| expr_27 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000000e, 8), (unique, 0xb700, 8), (const, 0x8... | — | — |
| stmt_28 | StmtNode | assignment | 0x3e161c | 14 |
| expr_29 | ExprNode | (unique, 0x1000002a, 4) (register, 0x4040, 4) | — | — |
| stmt_30 | StmtNode | return | 0x3e1620 | 15 |
| expr_31 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x3e1624 | 16 |
| expr_33 | ExprNode | (register, 0x4040, 4) (const, 0xa, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x3e162c | 17 |
| expr_35 | ExprNode | (register, 0x4040, 4) (unique, 0x49a00, 4), (register, 0x4040, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x3e1648 | 18 |
| expr_37 | ExprNode | (unique, 0x23700, 8) (const, 0x81dc74, 8) | — | — |
| stmt_38 | StmtNode | branch | 0x3e1650 | 19 |
| expr_39 | ExprNode | None (register, 0x4040, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x3e1658 | 20 |
| expr_41 | ExprNode | (register, 0x4000, 8) (const, 0x81dc8c, 8) | — | — |
| stmt_42 | StmtNode | return | 0x3e165c | 21 |
| expr_43 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x3e1664 | 22 |
| expr_45 | ExprNode | (register, 0x4000, 8) (const, 0x81dcd2, 8) | — | — |
| stmt_46 | StmtNode | return | 0x3e1668 | 23 |
| expr_47 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x3e1670 | 24 |
| expr_49 | ExprNode | (register, 0x4000, 8) (const, 0x81dcb0, 8) | — | — |
| stmt_50 | StmtNode | return | 0x3e1674 | 25 |
| expr_51 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x3e167c | 26 |
| expr_53 | ExprNode | (unique, 0x23700, 8) (const, 0x81dd13, 8) | — | — |
| stmt_54 | StmtNode | return | 0x3e1680 | 27 |
| expr_55 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x3e1680 | 28 |
| expr_57 | ExprNode | (register, 0x4000, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3e15fc | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 1 | 0x3e15fc | if ((unique, 0x31600, 1)) goto (ram, 0x3e1624, 1) |  | (ram, 0x3e1624, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x3e1604 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 3 | 0x3e1604 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0xb6c8, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0xb6c8, 8) | inferred |
| 4 | 0x3e1608 | (unique, 0x30c00, 1) = int_sless((unique, 0x10000026, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x10000026, 4), (const, 0x0, 4) | inferred |
| 5 | 0x3e1608 | if ((unique, 0x30c00, 1)) goto (ram, 0x3e162c, 1) |  | (ram, 0x3e162c, 1), (unique, 0x30c00, 1) | inferred |
| 6 | 0x3e1608 | (unique, 0x10000026, 4) = cast((unique, 0x49a00, 4)) | (unique, 0x10000026, 4) | (unique, 0x49a00, 4) | inferred |
| 7 | 0x3e160c | (register, 0x4040, 4) = phi((unique, 0x49a00, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (unique, 0x49a00, 4), (register, 0x4040, 4) | inferred |
| 8 | 0x3e1610 | (unique, 0x1d00, 1) = int_less((register, 0x4040, 4), (const, 0x2b, 4)) | (unique, 0x1d00, 1) | (register, 0x4040, 4), (const, 0x2b, 4) | inferred |
| 9 | 0x3e1610 | if ((unique, 0x1d00, 1)) goto (ram, 0x3e162c, 1) |  | (ram, 0x3e162c, 1), (unique, 0x1d00, 1) | inferred |
| 10 | 0x3e161c | (unique, 0xb700, 8) = int_sext((unique, 0x1000002a, 4)) | (unique, 0xb700, 8) | (unique, 0x1000002a, 4) | inferred |
| 11 | 0x3e161c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 12 | 0x3e161c | (unique, 0x1000000e, 8) = ptrsub((const, 0x0, 8), (const, 0x9223b0, 8)) | (unique, 0x1000000e, 8) | (const, 0x0, 8), (const, 0x9223b0, 8) | inferred |
| 13 | 0x3e161c | (unique, 0xe300, 8) = ptradd((unique, 0x1000000e, 8), (unique, 0xb700, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000000e, 8), (unique, 0xb700, 8), (const, 0x8, 8) | inferred |
| 14 | 0x3e161c | (unique, 0x1000002a, 4) = cast((register, 0x4040, 4)) | (unique, 0x1000002a, 4) | (register, 0x4040, 4) | inferred |
| 15 | 0x3e1620 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 16 | 0x3e1624 | (register, 0x4040, 4) = copy((const, 0xa, 4)) | (register, 0x4040, 4) | (const, 0xa, 4) | inferred |
| 17 | 0x3e162c | (register, 0x4040, 4) = phi((unique, 0x49a00, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (unique, 0x49a00, 4), (register, 0x4040, 4) | inferred |
| 18 | 0x3e1648 | (unique, 0x23700, 8) = copy((const, 0x81dc74, 8)) | (unique, 0x23700, 8) | (const, 0x81dc74, 8) | inferred |
| 19 | 0x3e1650 | goto *((register, 0x4040, 4)) |  | (register, 0x4040, 4) | inferred |
| 20 | 0x3e1658 | (register, 0x4000, 8) = copy((const, 0x81dc8c, 8)) | (register, 0x4000, 8) | (const, 0x81dc8c, 8) | inferred |
| 21 | 0x3e165c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 22 | 0x3e1664 | (register, 0x4000, 8) = copy((const, 0x81dcd2, 8)) | (register, 0x4000, 8) | (const, 0x81dcd2, 8) | inferred |
| 23 | 0x3e1668 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 24 | 0x3e1670 | (register, 0x4000, 8) = copy((const, 0x81dcb0, 8)) | (register, 0x4000, 8) | (const, 0x81dcb0, 8) | inferred |
| 25 | 0x3e1674 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 26 | 0x3e167c | (unique, 0x23700, 8) = copy((const, 0x81dd13, 8)) | (unique, 0x23700, 8) | (const, 0x81dd13, 8) | inferred |
| 27 | 0x3e1680 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 28 | 0x3e1680 | (register, 0x4000, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4000, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x3e15fc\n0x3e15fc"]
    BB1["Block 1\n0x3e1624\n0x3e1628"]
    BB2["Block 2\n0x3e1600\n0x3e1608"]
    BB3["Block 3\n0x3e160c\n0x3e1610"]
    BB4["Block 4\n0x3e1614\n0x3e1620"]
    BB5["Block 5\n0x3e162c\n0x3e1650"]
    BB6["Block 6\n0x3e1678\n0x3e167c"]
    BB7["Block 7\n0x3e1680\n0x3e1680"]
    BB8["Block 8\n0x3e166c\n0x3e1674"]
    BB9["Block 9\n0x3e1660\n0x3e1668"]
    BB10["Block 10\n0x3e1654\n0x3e165c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB5
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB5 -->|"switch case"| BB10
    BB5 -->|"switch case"| BB9
    BB5 -->|"switch case"| BB8
    BB5 -->|"switch case"| BB6
    BB5 -->|"switch case"| BB7
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3e15fc | 0x3e15fc | 0 | 2 |
| 1 | 0x3e1624 | 0x3e1628 | 1 | 1 |
| 2 | 0x3e1600 | 0x3e1608 | 1 | 2 |
| 3 | 0x3e160c | 0x3e1610 | 2 | 2 |
| 4 | 0x3e1614 | 0x3e1620 | 1 | 0 |
| 5 | 0x3e162c | 0x3e1650 | 2 | 5 |
| 6 | 0x3e1678 | 0x3e167c | 1 | 1 |
| 7 | 0x3e1680 | 0x3e1680 | 2 | 0 |
| 8 | 0x3e166c | 0x3e1674 | 1 | 0 |
| 9 | 0x3e1660 | 0x3e1668 | 1 | 0 |
| 10 | 0x3e1654 | 0x3e165c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 13 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x3e15fc\n0x3e15ff"]
    BB1["Block 1\n0x3e1600\n0x3e160b"]
    BB2["Block 2\n0x3e160c\n0x3e1613"]
    BB3["Block 3\n0x3e1614\n0x3e1623"]
    BB4["Block 4\n0x3e1624\n0x3e162b"]
    BB5["Block 5\n0x3e162c\n0x3e1637"]
    BB6["Block 6\n0x3e1638\n0x3e164f"]
    BB7["Block 7\n0x3e1650\n0x3e1653"]
    BB8["Block 8\n0x3e1654\n0x3e165f"]
    BB9["Block 9\n0x3e1660\n0x3e166b"]
    BB10["Block 10\n0x3e166c\n0x3e1677"]
    BB11["Block 11\n0x3e1678\n0x3e167f"]
    BB12["Block 12\n0x3e1680\n0x3e1683"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB4 -->|"CONDITIONAL JUMP"| BB2
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB11
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"COMPUTED JUMP"| BB8
    BB7 -->|"COMPUTED JUMP"| BB9
    BB7 -->|"COMPUTED JUMP"| BB10
    BB7 -->|"COMPUTED JUMP"| BB11
    BB7 -->|"COMPUTED JUMP"| BB12
    BB11 -->|"FALL THROUGH"| BB12
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3e15fc | 0x3e15ff | 1 |
| 1 | 0x3e1600 | 0x3e160b | 3 |
| 2 | 0x3e160c | 0x3e1613 | 2 |
| 3 | 0x3e1614 | 0x3e1623 | 4 |
| 4 | 0x3e1624 | 0x3e162b | 2 |
| 5 | 0x3e162c | 0x3e1637 | 3 |
| 6 | 0x3e1638 | 0x3e164f | 6 |
| 7 | 0x3e1650 | 0x3e1653 | 1 |
| 8 | 0x3e1654 | 0x3e165f | 3 |
| 9 | 0x3e1660 | 0x3e166b | 3 |
| 10 | 0x3e166c | 0x3e1677 | 3 |
| 11 | 0x3e1678 | 0x3e167f | 2 |
| 12 | 0x3e1680 | 0x3e1683 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |
| 3 | 4 |
| 0 | 5 |
| 5 | 6 |
| 5 | 7 |
| 5 | 8 |
| 5 | 9 |
| 5 | 10 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 5 | — | 5 | 0..4 | 10, 9, 8, 6, 7 | out_edges=5 |
| jump_table_candidate | 5 | 0x3e1650 | None | unknown |  | LOAD, PTRADD |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | mh | mpg123_handle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86bd68` | — | — | INDIRECTION | No | Yes |
| `0x89bff0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x3e1624` | mpg123_strerror | mpg123_strerror | — | CONDITIONAL_JUMP | No | Yes |
