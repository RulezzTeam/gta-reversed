# Function: `INT123_feed_more`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3de1d4` |
| **Signature** | `int INT123_feed_more(mpg123_handle * fr, uchar * in, long count)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 28 |
| **Body Range** | `0x3de1d4` .. `0x3de243` |

## Function Metadata

**Comment:**

readers.c:659
DWARF DIE: 1f5509
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3de1d4
 * Signature: int INT123_feed_more(mpg123_handle * fr, uchar * in, long count)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: bc_add @ 0x3e26c4 | (global)
 * CALLEE: fprintf @ 0x31d8a0 | <EXTERNAL>
 * TYPE: mpg123_handle * | mpg123_handle
 * TYPE: uchar * | uchar
 * TYPE: long | long
 * TYPE: int | int
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* readers.c:659
   DWARF DIE: 1f5509
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

int INT123_feed_more(mpg123_handle *fr,uchar *in,long count)

{
  int iVar1;
  
                    /* Unresolved local var: int ret@[???] */
  iVar1 = bc_add(&(fr->rdat).buffer,in,count);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else if (((byte)(fr->p).flags >> 5 & 1) == 0) {
    iVar1 = -1;
    fprintf(_stderr,
            "[C:/Projects/OSWrapper\\MPG123/mpg123-1.13.3/src/libmpg123/readers.c:%i] error: Failed to add buffer, return: %i\n"
            ,0x29a,-1);
  }
  else {
    iVar1 = -1;
  }
  return iVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3de1e8` | **PTRSUB** | `(unique, 0x1000001c, 8)` | `(register, 0x4000, 8), (const, 0xb4d0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x3de1e8` | **PTRSUB** | `(unique, 0x24100, 8)` | `(unique, 0x1000001c, 8), (const, 0x78, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x3de1ec` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3e26c4, 8), (unique, 0x24100, 8), (register, 0x4008, 8), (reg...` | Direct function call |
| 3 | `0x3de1ec` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x3de1f0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 5 | `0x3de1f0` | **CBRANCH** | `` | `(ram, 0x3de208, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 6 | `0x3de1f8` | **LOAD** | `(unique, 0x1000004c, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 7 | `0x3de1f8` | **PTRSUB** | `(unique, 0x1000002c, 8)` | `(register, 0x4000, 8), (const, 0xb578, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x3de1f8` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x1000002c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x3de1f8` | **SUBPIECE** | `(unique, 0x4a300, 1)` | `(unique, 0x1000004c, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 10 | `0x3de1fc` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000013, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 11 | `0x3de1fc` | **CBRANCH** | `` | `(ram, 0x3de21c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 12 | `0x3de1fc` | **INT_RIGHT** | `(unique, 0x10000012, 1)` | `(unique, 0x4a300, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 13 | `0x3de1fc` | **INT_AND** | `(unique, 0x10000013, 1)` | `(unique, 0x10000012, 1), (const, 0x1, 1)` | Bitwise AND |
| 14 | `0x3de200` | **COPY** | `(register, 0x4098, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 15 | `0x3de204` | **BRANCH** | `` | `(ram, 0x3de20c, 1)` | Unconditional jump to target address |
| 16 | `0x3de208` | **COPY** | `(register, 0x4098, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 17 | `0x3de20c` | **MULTIEQUAL** | `(register, 0x4098, 4)` | `(register, 0x4098, 4), (register, 0x4098, 4), (register, 0x4098, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x3de20c` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x3de218` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 20 | `0x3de218` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4098, 4)` | Direct copy/assignment of a value |
| 21 | `0x3de218` | **COPY** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8)` | Direct copy/assignment of a value |
| 22 | `0x3de238` | **COPY** | `(register, 0x4098, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 23 | `0x3de23c` | **CALL** | `` | `(ram, 0x31d8a0, 8), (ram, 0xe3e340, 8), (unique, 0x10000014, 8), (con...` | Direct function call |
| 24 | `0x3de23c` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x3de23c` | **COPY** | `(unique, 0x10000014, 8)` | `(const, 0x81e4b9, 8)` | Direct copy/assignment of a value |
| 26 | `0x3de240` | **BRANCH** | `` | `(ram, 0x3de20c, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fr | (register, 0x4000, 8) | ? | — | 161 | 163 | 2 |
| in | (register, 0x4008, 8) | ? | — | 26 | 26 | 0 |
| count | (register, 0x4010, 8) | ? | — | 26 | 26 | 0 |
| iVar1 | (register, 0x4000, 4) | ? | — | 26 | 27 | 1 |
| iVar1 | (register, 0x4098, 4) | ? | — | 111 | 142 | 31 |
| iVar1 | (register, 0x4098, 4) | ? | — | 142 | 144 | 2 |
| iVar1 | (register, 0x4098, 4) | ? | — | 142 | 143 | 1 |
| iVar1 | (register, 0x4098, 4) | ? | — | 141 | 142 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| fr | mpg123_handle * | 1 |
| in | uchar * | 1 |
| count | long | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar1 | int | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar1 | (register, 0x4098, 4) | 0x3de20c | COPY@0x3de218 |

### SSA Def-Use Graph

Nodes: 8 | Edges: 14

## Decompiler AST

Nodes: 61 | Edges: 60

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3de1d4 | — |
| block_1 | BlockNode | B1 | 0x3de208 | — |
| block_2 | BlockNode | B2 | 0x3de1f4 | — |
| block_3 | BlockNode | B3 | 0x3de21c | — |
| block_4 | BlockNode | B4 | 0x3de200 | — |
| block_5 | BlockNode | B5 | 0x3de20c | — |
| stmt_0 | StmtNode | assignment | 0x3de1e8 | 0 |
| expr_1 | ExprNode | (unique, 0x1000001c, 8) (register, 0x4000, 8), (const, 0xb4d0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3de1e8 | 1 |
| expr_3 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000001c, 8), (const, 0x78, 8) | — | — |
| stmt_4 | StmtNode | call | 0x3de1ec | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (ram, 0x3e26c4, 8), (unique, 0x24100, 8), (register, 0x... | — | — |
| stmt_6 | StmtNode | assignment | 0x3de1ec | 3 |
| expr_7 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (const, 0x1a, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x3de1f0 | 4 |
| expr_9 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x3de1f0 | 5 |
| expr_11 | ExprNode | None (ram, 0x3de208, 1), (unique, 0x31500, 1) | — | — |
| stmt_12 | StmtNode | load | 0x3de1f8 | 6 |
| expr_13 | ExprNode | (unique, 0x1000004c, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3de1f8 | 7 |
| expr_15 | ExprNode | (unique, 0x1000002c, 8) (register, 0x4000, 8), (const, 0xb578, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3de1f8 | 8 |
| expr_17 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000002c, 8), (const, 0x8, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x3de1f8 | 9 |
| expr_19 | ExprNode | (unique, 0x4a300, 1) (unique, 0x1000004c, 8), (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x3de1fc | 10 |
| expr_21 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000013, 1), (const, 0x0, 1) | — | — |
| stmt_22 | StmtNode | branch | 0x3de1fc | 11 |
| expr_23 | ExprNode | None (ram, 0x3de21c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x3de1fc | 12 |
| expr_25 | ExprNode | (unique, 0x10000012, 1) (unique, 0x4a300, 1), (const, 0x5, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x3de1fc | 13 |
| expr_27 | ExprNode | (unique, 0x10000013, 1) (unique, 0x10000012, 1), (const, 0x1, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x3de200 | 14 |
| expr_29 | ExprNode | (register, 0x4098, 4) (const, 0xffffffff, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x3de204 | 15 |
| expr_31 | ExprNode | None (ram, 0x3de20c, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x3de208 | 16 |
| expr_33 | ExprNode | (register, 0x4098, 4) (const, 0x0, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x3de20c | 17 |
| expr_35 | ExprNode | (register, 0x4098, 4) (register, 0x4098, 4), (register, 0x4098, 4), (register... | — | — |
| stmt_36 | StmtNode | assignment | 0x3de20c | 18 |
| expr_37 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8) | — | — |
| stmt_38 | StmtNode | return | 0x3de218 | 19 |
| expr_39 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x3de218 | 20 |
| expr_41 | ExprNode | (register, 0x4000, 4) (register, 0x4098, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x3de218 | 21 |
| expr_43 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x3de238 | 22 |
| expr_45 | ExprNode | (register, 0x4098, 4) (const, 0xffffffff, 4) | — | — |
| stmt_46 | StmtNode | call | 0x3de23c | 23 |
| expr_47 | ExprNode | None (ram, 0x31d8a0, 8), (ram, 0xe3e340, 8), (unique, 0x10000014, 8), (const,... | — | — |
| stmt_48 | StmtNode | assignment | 0x3de23c | 24 |
| expr_49 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (const, 0x48, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x3de23c | 25 |
| expr_51 | ExprNode | (unique, 0x10000014, 8) (const, 0x81e4b9, 8) | — | — |
| stmt_52 | StmtNode | branch | 0x3de240 | 26 |
| expr_53 | ExprNode | None (ram, 0x3de20c, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3de1e8 | (unique, 0x1000001c, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4d0, 8)) | (unique, 0x1000001c, 8) | (register, 0x4000, 8), (const, 0xb4d0, 8) | inferred |
| 1 | 0x3de1e8 | (unique, 0x24100, 8) = ptrsub((unique, 0x1000001c, 8), (const, 0x78, 8)) | (unique, 0x24100, 8) | (unique, 0x1000001c, 8), (const, 0x78, 8) | inferred |
| 2 | 0x3de1ec | (register, 0x4000, 4) = (ram, 0x3e26c4, 8)((unique, 0x24100, 8), (register, 0x4008, 8), (register, 0x4010, 8)) | (register, 0x4000, 4) | (ram, 0x3e26c4, 8), (unique, 0x24100, 8), (register, 0x4008, 8), (r... | inferred |
| 3 | 0x3de1ec | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x1a, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x1a, 4) | inferred |
| 4 | 0x3de1f0 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 5 | 0x3de1f0 | if ((unique, 0x31500, 1)) goto (ram, 0x3de208, 1) |  | (ram, 0x3de208, 1), (unique, 0x31500, 1) | inferred |
| 6 | 0x3de1f8 | (unique, 0x1000004c, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000004c, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 7 | 0x3de1f8 | (unique, 0x1000002c, 8) = ptrsub((register, 0x4000, 8), (const, 0xb578, 8)) | (unique, 0x1000002c, 8) | (register, 0x4000, 8), (const, 0xb578, 8) | inferred |
| 8 | 0x3de1f8 | (unique, 0xe300, 8) = ptrsub((unique, 0x1000002c, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000002c, 8), (const, 0x8, 8) | inferred |
| 9 | 0x3de1f8 | (unique, 0x4a300, 1) = subpiece((unique, 0x1000004c, 8), (const, 0x0, 4)) | (unique, 0x4a300, 1) | (unique, 0x1000004c, 8), (const, 0x0, 4) | inferred |
| 10 | 0x3de1fc | (unique, 0x30c00, 1) = int_equal((unique, 0x10000013, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000013, 1), (const, 0x0, 1) | inferred |
| 11 | 0x3de1fc | if ((unique, 0x30c00, 1)) goto (ram, 0x3de21c, 1) |  | (ram, 0x3de21c, 1), (unique, 0x30c00, 1) | inferred |
| 12 | 0x3de1fc | (unique, 0x10000012, 1) = int_right((unique, 0x4a300, 1), (const, 0x5, 4)) | (unique, 0x10000012, 1) | (unique, 0x4a300, 1), (const, 0x5, 4) | inferred |
| 13 | 0x3de1fc | (unique, 0x10000013, 1) = int_and((unique, 0x10000012, 1), (const, 0x1, 1)) | (unique, 0x10000013, 1) | (unique, 0x10000012, 1), (const, 0x1, 1) | inferred |
| 14 | 0x3de200 | (register, 0x4098, 4) = copy((const, 0xffffffff, 4)) | (register, 0x4098, 4) | (const, 0xffffffff, 4) | inferred |
| 15 | 0x3de204 | branch((ram, 0x3de20c, 1)) |  | (ram, 0x3de20c, 1) | inferred |
| 16 | 0x3de208 | (register, 0x4098, 4) = copy((const, 0x0, 4)) | (register, 0x4098, 4) | (const, 0x0, 4) | inferred |
| 17 | 0x3de20c | (register, 0x4098, 4) = phi((register, 0x4098, 4), (register, 0x4098, 4), (register, 0x4098, 4)) | (register, 0x4098, 4) | (register, 0x4098, 4), (register, 0x4098, 4), (register, 0x4098, 4) | inferred |
| 18 | 0x3de20c | (ram, 0xe3e340, 8) = phi((ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8) | inferred |
| 19 | 0x3de218 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 20 | 0x3de218 | (register, 0x4000, 4) = copy((register, 0x4098, 4)) | (register, 0x4000, 4) | (register, 0x4098, 4) | inferred |
| 21 | 0x3de218 | (ram, 0xe3e340, 8) = copy((ram, 0xe3e340, 8)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8) | inferred |
| 22 | 0x3de238 | (register, 0x4098, 4) = copy((const, 0xffffffff, 4)) | (register, 0x4098, 4) | (const, 0xffffffff, 4) | inferred |
| 23 | 0x3de23c | (ram, 0x31d8a0, 8)((ram, 0xe3e340, 8), (unique, 0x10000014, 8), (const, 0x29a, 4), (const, 0xffffffff, 4)) |  | (ram, 0x31d8a0, 8), (ram, 0xe3e340, 8), (unique, 0x10000014, 8), (c... | inferred |
| 24 | 0x3de23c | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x48, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x48, 4) | inferred |
| 25 | 0x3de23c | (unique, 0x10000014, 8) = copy((const, 0x81e4b9, 8)) | (unique, 0x10000014, 8) | (const, 0x81e4b9, 8) | inferred |
| 26 | 0x3de240 | branch((ram, 0x3de20c, 1)) |  | (ram, 0x3de20c, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x3de1d4\n0x3de1f0"]
    BB1["Block 1\n0x3de208\n0x3de208"]
    BB2["Block 2\n0x3de1f4\n0x3de1fc"]
    BB3["Block 3\n0x3de21c\n0x3de240"]
    BB4["Block 4\n0x3de200\n0x3de204"]
    BB5["Block 5\n0x3de20c\n0x3de218"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB5
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3de1d4 | 0x3de1f0 | 0 | 2 |
| 1 | 0x3de208 | 0x3de208 | 1 | 1 |
| 2 | 0x3de1f4 | 0x3de1fc | 1 | 2 |
| 3 | 0x3de21c | 0x3de240 | 1 | 1 |
| 4 | 0x3de200 | 0x3de204 | 1 | 1 |
| 5 | 0x3de20c | 0x3de218 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x3de1d4\n0x3de1f3"]
    BB1["Block 1\n0x3de1f4\n0x3de1ff"]
    BB2["Block 2\n0x3de200\n0x3de207"]
    BB3["Block 3\n0x3de208\n0x3de20b"]
    BB4["Block 4\n0x3de20c\n0x3de21b"]
    BB5["Block 5\n0x3de21c\n0x3de23b"]
    BB6["Block 6\n0x3de23c\n0x3de243"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB4
    BB3 -->|"FALL THROUGH"| BB4
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3de1d4 | 0x3de1f3 | 8 |
| 1 | 0x3de1f4 | 0x3de1ff | 3 |
| 2 | 0x3de200 | 0x3de207 | 2 |
| 3 | 0x3de208 | 0x3de20b | 1 |
| 4 | 0x3de20c | 0x3de21b | 4 |
| 5 | 0x3de21c | 0x3de23b | 8 |
| 6 | 0x3de23c | 0x3de243 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 0 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | fr | mpg123_handle * |
| parameter | in | uchar * |
| parameter | count | long |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3e26c4, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x31d8a0, 8) |

## Call Graph

```mermaid
flowchart LR
    INT123_feed_more["INT123_feed_more"]
    bc_add_callee["bc_add"]
    INT123_feed_more -->|"call"| bc_add_callee
    fprintf_callee["fprintf"]
    INT123_feed_more -->|"call"| fprintf_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `bc_add` | `—` | `0x3e26c4` | `0x3de1ec` | No | No |  |
| `fprintf` | `<EXTERNAL>` | `0x31d8a0` | `0x3de23c` | No | Yes | fprintf |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86bc78` | — | — | INDIRECTION | No | Yes |
| `0x89bc30` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | INT123_feed_more | — | WRITE | Yes | Yes |
