# Function: `generic_head_read`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3ea914` |
| **Signature** | `int generic_head_read(mpg123_handle * fr, ulong * newhead)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 29 |
| **Body Range** | `0x3ea914` .. `0x3ea987` |

## Function Metadata

**Comment:**

readers.c:303
DWARF DIE: 1f941a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3ea914
 * Signature: int generic_head_read(mpg123_handle * fr, ulong * newhead)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: byte | byte
 * TYPE: ulong * | ulong
 * TYPE: int | int
 * TYPE: typedef ssize_t __kernel_ssize_t | typedef ssize_t __kernel_ssize_t
 * TYPE: mpg123_handle * | mpg123_handle
 */

/* readers.c:303
   DWARF DIE: 1f941a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

int generic_head_read(mpg123_handle *fr,ulong *newhead)

{
  int iVar1;
  ssize_t sVar2;
  byte local_14;
  byte local_13;
  byte local_12;
  byte local_11;
  
                    /* Unresolved local var: uchar[4] hbuf@[DW_OP_fbreg: -4]
                       Unresolved local var: int ret@[???] */
  sVar2 = (*fr->rd->fullread)(fr,&local_14,4);
  iVar1 = (int)sVar2;
  if (iVar1 != -10) {
    if (iVar1 == 4) {
      iVar1 = 1;
      *newhead = (ulong)local_14 << 0x18 | (ulong)local_13 << 0x10 | (ulong)local_12 << 8 |
                 (ulong)local_11;
    }
    else {
      iVar1 = 0;
    }
  }
  return iVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3ea924` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1 | `0x3ea924` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0xb4c8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x3ea92c` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffec, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x3ea934` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4 | `0x3ea934` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x3ea938` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), ...` | Indirect (virtual/computed) function call |
| 6 | `0x3ea938` | **INDIRECT** | `(stack, 0xffffffffffffffec, 1)` | `(stack, 0xffffffffffffffec, 1), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x3ea938` | **INDIRECT** | `(stack, 0xffffffffffffffed, 1)` | `(stack, 0xffffffffffffffed, 1), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x3ea938` | **INDIRECT** | `(stack, 0xffffffffffffffee, 1)` | `(stack, 0xffffffffffffffee, 1), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x3ea938` | **INDIRECT** | `(stack, 0xffffffffffffffef, 1)` | `(stack, 0xffffffffffffffef, 1), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x3ea938` | **SUBPIECE** | `(register, 0x4000, 4)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 11 | `0x3ea93c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xfffffff6, 4)` | Integer inequality comparison (!=) |
| 12 | `0x3ea940` | **CBRANCH** | `` | `(ram, 0x3ea97c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 13 | `0x3ea944` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| 14 | `0x3ea948` | **CBRANCH** | `` | `(ram, 0x3ea978, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 15 | `0x3ea94c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(stack, 0xffffffffffffffec, 1)` | Zero-extend integer to a larger bit-width |
| 16 | `0x3ea950` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(stack, 0xffffffffffffffed, 1)` | Zero-extend integer to a larger bit-width |
| 17 | `0x3ea954` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(stack, 0xffffffffffffffee, 1)` | Zero-extend integer to a larger bit-width |
| 18 | `0x3ea958` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(stack, 0xffffffffffffffef, 1)` | Zero-extend integer to a larger bit-width |
| 19 | `0x3ea95c` | **INT_LEFT** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Left bit shift |
| 20 | `0x3ea960` | **INT_LEFT** | `(unique, 0x29400, 8)` | `(register, 0x4048, 8), (const, 0x10, 8)` | Left bit shift |
| 21 | `0x3ea960` | **INT_OR** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x29400, 8)` | Bitwise OR |
| 22 | `0x3ea964` | **INT_LEFT** | `(unique, 0x29400, 8)` | `(register, 0x4050, 8), (const, 0x8, 8)` | Left bit shift |
| 23 | `0x3ea964` | **INT_OR** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x29400, 8)` | Bitwise OR |
| 24 | `0x3ea968` | **INT_OR** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4058, 8)` | Bitwise OR |
| 25 | `0x3ea96c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 26 | `0x3ea970` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4040, 8)` | Store value to memory address |
| 27 | `0x3ea974` | **BRANCH** | `` | `(ram, 0x3ea97c, 1)` | Unconditional jump to target address |
| 28 | `0x3ea978` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 29 | `0x3ea97c` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x3ea984` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 31 | `0x3ea984` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALLIND | Indirect (virtual/computed) function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LEFT | Left bit shift |
| INT_OR | Bitwise OR |
| COPY | Direct copy/assignment of a value |
| STORE | Store value to memory address |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_14 | (stack, 0xffffffffffffffec, 1) | ? | — | 195 | 195 | 0 |
| local_14 | (stack, 0xffffffffffffffec, 1) | ? | — | 55 | 195 | 140 |
| newhead | (register, 0x4008, 8) | ? | — | 101 | 101 | 0 |
| local_13 | (stack, 0xffffffffffffffed, 1) | ? | — | 196 | 196 | 0 |
| local_13 | (stack, 0xffffffffffffffed, 1) | ? | — | 58 | 196 | 138 |
| iVar1 | (register, 0x4000, 4) | ? | — | 163 | 188 | 25 |
| iVar1 | (register, 0x4000, 4) | ? | — | 35 | 202 | 167 |
| iVar1 | (register, 0x4000, 4) | ? | — | 186 | 188 | 2 |
| iVar1 | (register, 0x4000, 4) | ? | — | 187 | 188 | 1 |
| local_12 | (stack, 0xffffffffffffffee, 1) | ? | — | 197 | 197 | 0 |
| local_12 | (stack, 0xffffffffffffffee, 1) | ? | — | 61 | 197 | 136 |
| local_11 | (stack, 0xffffffffffffffef, 1) | ? | — | 198 | 198 | 0 |
| local_11 | (stack, 0xffffffffffffffef, 1) | ? | — | 64 | 198 | 134 |
| sVar2 | (register, 0x4000, 8) | ? | — | 29 | 202 | 173 |
| fr | (register, 0x4000, 8) | ? | — | 29 | 203 | 174 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| newhead | ulong * | 1 |
| fr | mpg123_handle * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar1 | (register, 0x4000, 4) | 0x3ea97c | COPY@0x3ea984 |

### SSA Def-Use Graph

Nodes: 15 | Edges: 27

## Decompiler AST

Nodes: 70 | Edges: 69

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3ea914 | — |
| block_1 | BlockNode | B1 | 0x3ea944 | — |
| block_2 | BlockNode | B2 | 0x3ea978 | — |
| block_3 | BlockNode | B3 | 0x3ea94c | — |
| block_4 | BlockNode | B4 | 0x3ea97c | — |
| stmt_0 | StmtNode | load | 0x3ea924 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3ea924 | 1 |
| expr_3 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0xb4c8, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3ea92c | 2 |
| expr_5 | ExprNode | (register, 0x4008, 8) (register, 0x8, 8), (const, 0xffffffffffffffec, 8) | — | — |
| stmt_6 | StmtNode | load | 0x3ea934 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3ea934 | 4 |
| expr_9 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_10 | StmtNode | call | 0x3ea938 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_12 | StmtNode | assignment | 0x3ea938 | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffffec, 1) (stack, 0xffffffffffffffec, 1), (const, 0x1d, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x3ea938 | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffffed, 1) (stack, 0xffffffffffffffed, 1), (const, 0x1d, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x3ea938 | 8 |
| expr_17 | ExprNode | (stack, 0xffffffffffffffee, 1) (stack, 0xffffffffffffffee, 1), (const, 0x1d, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x3ea938 | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffffef, 1) (stack, 0xffffffffffffffef, 1), (const, 0x1d, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x3ea938 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x3ea93c | 11 |
| expr_23 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xfffffff6, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x3ea940 | 12 |
| expr_25 | ExprNode | None (ram, 0x3ea97c, 1), (register, 0x108, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x3ea944 | 13 |
| expr_27 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x4, 4) | — | — |
| stmt_28 | StmtNode | branch | 0x3ea948 | 14 |
| expr_29 | ExprNode | None (ram, 0x3ea978, 1), (register, 0x108, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x3ea94c | 15 |
| expr_31 | ExprNode | (register, 0x4040, 8) (stack, 0xffffffffffffffec, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x3ea950 | 16 |
| expr_33 | ExprNode | (register, 0x4048, 8) (stack, 0xffffffffffffffed, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x3ea954 | 17 |
| expr_35 | ExprNode | (register, 0x4050, 8) (stack, 0xffffffffffffffee, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x3ea958 | 18 |
| expr_37 | ExprNode | (register, 0x4058, 8) (stack, 0xffffffffffffffef, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x3ea95c | 19 |
| expr_39 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x3ea960 | 20 |
| expr_41 | ExprNode | (unique, 0x29400, 8) (register, 0x4048, 8), (const, 0x10, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x3ea960 | 21 |
| expr_43 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x29400, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x3ea964 | 22 |
| expr_45 | ExprNode | (unique, 0x29400, 8) (register, 0x4050, 8), (const, 0x8, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x3ea964 | 23 |
| expr_47 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x29400, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x3ea968 | 24 |
| expr_49 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4058, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x3ea96c | 25 |
| expr_51 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |
| stmt_52 | StmtNode | store | 0x3ea970 | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4040, 8) | — | — |
| stmt_54 | StmtNode | branch | 0x3ea974 | 27 |
| expr_55 | ExprNode | None (ram, 0x3ea97c, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x3ea978 | 28 |
| expr_57 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x3ea97c | 29 |
| expr_59 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (register, 0x4000, 4), (register... | — | — |
| stmt_60 | StmtNode | return | 0x3ea984 | 30 |
| expr_61 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x3ea984 | 31 |
| expr_63 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3ea924 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 1 | 0x3ea924 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4c8, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0xb4c8, 8) | inferred |
| 2 | 0x3ea92c | (register, 0x4008, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffec, 8)) | (register, 0x4008, 8) | (register, 0x8, 8), (const, 0xffffffffffffffec, 8) | inferred |
| 3 | 0x3ea934 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 4 | 0x3ea934 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 5 | 0x3ea938 | (register, 0x4000, 8) = (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x4, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8)... | inferred |
| 6 | 0x3ea938 | (stack, 0xffffffffffffffec, 1) = indirect((stack, 0xffffffffffffffec, 1), (const, 0x1d, 4)) | (stack, 0xffffffffffffffec, 1) | (stack, 0xffffffffffffffec, 1), (const, 0x1d, 4) | inferred |
| 7 | 0x3ea938 | (stack, 0xffffffffffffffed, 1) = indirect((stack, 0xffffffffffffffed, 1), (const, 0x1d, 4)) | (stack, 0xffffffffffffffed, 1) | (stack, 0xffffffffffffffed, 1), (const, 0x1d, 4) | inferred |
| 8 | 0x3ea938 | (stack, 0xffffffffffffffee, 1) = indirect((stack, 0xffffffffffffffee, 1), (const, 0x1d, 4)) | (stack, 0xffffffffffffffee, 1) | (stack, 0xffffffffffffffee, 1), (const, 0x1d, 4) | inferred |
| 9 | 0x3ea938 | (stack, 0xffffffffffffffef, 1) = indirect((stack, 0xffffffffffffffef, 1), (const, 0x1d, 4)) | (stack, 0xffffffffffffffef, 1) | (stack, 0xffffffffffffffef, 1), (const, 0x1d, 4) | inferred |
| 10 | 0x3ea938 | (register, 0x4000, 4) = subpiece((register, 0x4000, 8), (const, 0x0, 4)) | (register, 0x4000, 4) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 11 | 0x3ea93c | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0xfffffff6, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xfffffff6, 4) | inferred |
| 12 | 0x3ea940 | if ((register, 0x108, 1)) goto (ram, 0x3ea97c, 1) |  | (ram, 0x3ea97c, 1), (register, 0x108, 1) | inferred |
| 13 | 0x3ea944 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x4, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x4, 4) | inferred |
| 14 | 0x3ea948 | if ((register, 0x108, 1)) goto (ram, 0x3ea978, 1) |  | (ram, 0x3ea978, 1), (register, 0x108, 1) | inferred |
| 15 | 0x3ea94c | (register, 0x4040, 8) = int_zext((stack, 0xffffffffffffffec, 1)) | (register, 0x4040, 8) | (stack, 0xffffffffffffffec, 1) | inferred |
| 16 | 0x3ea950 | (register, 0x4048, 8) = int_zext((stack, 0xffffffffffffffed, 1)) | (register, 0x4048, 8) | (stack, 0xffffffffffffffed, 1) | inferred |
| 17 | 0x3ea954 | (register, 0x4050, 8) = int_zext((stack, 0xffffffffffffffee, 1)) | (register, 0x4050, 8) | (stack, 0xffffffffffffffee, 1) | inferred |
| 18 | 0x3ea958 | (register, 0x4058, 8) = int_zext((stack, 0xffffffffffffffef, 1)) | (register, 0x4058, 8) | (stack, 0xffffffffffffffef, 1) | inferred |
| 19 | 0x3ea95c | (register, 0x4040, 8) = int_left((register, 0x4040, 8), (const, 0x18, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 20 | 0x3ea960 | (unique, 0x29400, 8) = int_left((register, 0x4048, 8), (const, 0x10, 8)) | (unique, 0x29400, 8) | (register, 0x4048, 8), (const, 0x10, 8) | inferred |
| 21 | 0x3ea960 | (register, 0x4040, 8) = int_or((register, 0x4040, 8), (unique, 0x29400, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x29400, 8) | inferred |
| 22 | 0x3ea964 | (unique, 0x29400, 8) = int_left((register, 0x4050, 8), (const, 0x8, 8)) | (unique, 0x29400, 8) | (register, 0x4050, 8), (const, 0x8, 8) | inferred |
| 23 | 0x3ea964 | (register, 0x4040, 8) = int_or((register, 0x4040, 8), (unique, 0x29400, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x29400, 8) | inferred |
| 24 | 0x3ea968 | (register, 0x4040, 8) = int_or((register, 0x4040, 8), (register, 0x4058, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4058, 8) | inferred |
| 25 | 0x3ea96c | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 26 | 0x3ea970 | *((register, 0x4008, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4040, 8) | exact |
| 27 | 0x3ea974 | branch((ram, 0x3ea97c, 1)) |  | (ram, 0x3ea97c, 1) | inferred |
| 28 | 0x3ea978 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 29 | 0x3ea97c | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 30 | 0x3ea984 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 31 | 0x3ea984 | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -20 | local_14 | undefined1 | local | 0 | 0 | 0 |
| -19 | local_13 | undefined1 | local | 0 | 0 | 0 |
| -18 | local_12 | undefined1 | local | 0 | 0 | 0 |
| -17 | local_11 | undefined1 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x3ea914\n0x3ea940"]
    BB1["Block 1\n0x3ea944\n0x3ea948"]
    BB2["Block 2\n0x3ea978\n0x3ea978"]
    BB3["Block 3\n0x3ea94c\n0x3ea974"]
    BB4["Block 4\n0x3ea97c\n0x3ea984"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3ea914 | 0x3ea940 | 0 | 2 |
| 1 | 0x3ea944 | 0x3ea948 | 1 | 2 |
| 2 | 0x3ea978 | 0x3ea978 | 1 | 1 |
| 3 | 0x3ea94c | 0x3ea974 | 1 | 1 |
| 4 | 0x3ea97c | 0x3ea984 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x3ea914\n0x3ea943"]
    BB1["Block 1\n0x3ea944\n0x3ea94b"]
    BB2["Block 2\n0x3ea94c\n0x3ea977"]
    BB3["Block 3\n0x3ea978\n0x3ea97b"]
    BB4["Block 4\n0x3ea97c\n0x3ea987"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB4
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3ea914 | 0x3ea943 | 12 |
| 1 | 0x3ea944 | 0x3ea94b | 2 |
| 2 | 0x3ea94c | 0x3ea977 | 11 |
| 3 | 0x3ea978 | 0x3ea97b | 1 |
| 4 | 0x3ea97c | 0x3ea987 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 0 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | newhead | ulong * |
| parameter | fr | mpg123_handle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (register, 0x4008, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    generic_head_read["generic_head_read"]
    None_callee[""]
    generic_head_read --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3ea938` | Yes | No |  |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x95d790` | — | — | DATA | No | Yes |
| `0x95d7f0` | — | — | DATA | No | Yes |
| `0x95d850` | — | — | DATA | No | Yes |
| `0x95d8b0` | — | — | DATA | No | Yes |
| `0x95d910` | — | — | DATA | No | Yes |
| `0x86c048` | — | — | INDIRECTION | No | Yes |
| `0x89cc88` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | generic_head_read | — | WRITE | Yes | Yes |
