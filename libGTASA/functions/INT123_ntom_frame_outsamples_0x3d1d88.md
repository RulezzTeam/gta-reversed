# Function: `INT123_ntom_frame_outsamples`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3d1d88` |
| **Signature** | `off_t INT123_ntom_frame_outsamples(mpg123_handle * fr)` |
| **Return Type** | `typedef off_t int64_t` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 32 |
| **Body Range** | `0x3d1d88` .. `0x3d1e07` |

## Function Metadata

**Comment:**

ntom.c:73
DWARF DIE: 1f07ec
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3d1d88
 * Signature: off_t INT123_ntom_frame_outsamples(mpg123_handle * fr)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: mpg123_handle * | mpg123_handle
 * TYPE: int | int
 * TYPE: uint | uint
 */

/* ntom.c:73
   DWARF DIE: 1f07ec
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

off_t INT123_ntom_frame_outsamples(mpg123_handle *fr)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  
                    /* Unresolved local var: int ntm@[???] */
  if (fr->lay == 1) {
    iVar3 = 0x180;
  }
  else if (fr->lay == 2) {
    iVar3 = 0x480;
  }
  else if (fr->lsf == 0) {
    iVar3 = 0x240;
    if (fr->mpeg25 == 0) {
      iVar3 = 0x480;
    }
  }
  else {
    iVar3 = 0x240;
  }
  uVar2 = (int)fr->INT123_ntom_val[0] + (int)fr->ntom_step * iVar3;
  uVar1 = uVar2 + 0x7fff;
  if (-1 < (int)uVar2) {
    uVar1 = uVar2;
  }
  return (long)((ulong)uVar1 << 0x20) >> 0x2f;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3d1d8c` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1 | `0x3d1d8c` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x9434, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x3d1d94` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 3 | `0x3d1d94` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x91c0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x3d1d98` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 5 | `0x3d1d9c` | **CBRANCH** | `` | `(ram, 0x3d1db0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 6 | `0x3d1da0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 7 | `0x3d1da4` | **CBRANCH** | `` | `(ram, 0x3d1db8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 8 | `0x3d1da8` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x480, 4)` | Direct copy/assignment of a value |
| 9 | `0x3d1dac` | **BRANCH** | `` | `(ram, 0x3d1de4, 1)` | Unconditional jump to target address |
| 10 | `0x3d1db0` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x180, 4)` | Direct copy/assignment of a value |
| 11 | `0x3d1db4` | **BRANCH** | `` | `(ram, 0x3d1de4, 1)` | Unconditional jump to target address |
| 12 | `0x3d1dbc` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 13 | `0x3d1dbc` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x9424, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x3d1dc0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x49a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 15 | `0x3d1dc0` | **CBRANCH** | `` | `(ram, 0x3d1dcc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 16 | `0x3d1dc4` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x240, 4)` | Direct copy/assignment of a value |
| 17 | `0x3d1dc8` | **BRANCH** | `` | `(ram, 0x3d1de4, 1)` | Unconditional jump to target address |
| 18 | `0x3d1dd0` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 19 | `0x3d1dd0` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x9428, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x3d1dd8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 21 | `0x3d1ddc` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x240, 4)` | Direct copy/assignment of a value |
| 22 | `0x3d1de0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 23 | `0x3d1de0` | **COPY** | `(unique, 0x3b500, 4)` | `(const, 0x480, 4)` | Direct copy/assignment of a value |
| 24 | `0x3d1de4` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (register, 0x4048, 4), (register, 0x4048, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x3d1de8` | **LOAD** | `(unique, 0x10000052, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 26 | `0x3d1de8` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x91d0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x3d1de8` | **SUBPIECE** | `(unique, 0x49a00, 4)` | `(unique, 0x10000052, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 28 | `0x3d1df0` | **INT_MULT** | `(unique, 0x51200, 4)` | `(unique, 0x49a00, 4), (register, 0x4048, 4)` | Integer multiplication |
| 29 | `0x3d1df0` | **INT_ADD** | `(unique, 0x51400, 4)` | `(register, 0x4040, 4), (unique, 0x51200, 4)` | Integer addition |
| 30 | `0x3d1df0` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 31 | `0x3d1df4` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x51400, 4), (const, 0x7fff, 4)` | Integer addition |
| 32 | `0x3d1df8` | **INT_SLESS** | `(register, 0x107, 1)` | `(const, 0xffffffff, 4), (unique, 0x10000062, 4)` | Signed integer less-than (<) |
| 33 | `0x3d1df8` | **CAST** | `(unique, 0x10000062, 4)` | `(unique, 0x51400, 4)` | Type cast without changing bit representation |
| 34 | `0x3d1dfc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 35 | `0x3d1dfc` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x3b200, 4)` | Zero-extend integer to a larger bit-width |
| 36 | `0x3d1dfc` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x1000005a, 4), (unique, 0x1000005e, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x3d1dfc` | **COPY** | `(unique, 0x1000005a, 4)` | `(unique, 0x23d00, 4)` | Direct copy/assignment of a value |
| 38 | `0x3d1dfc` | **COPY** | `(unique, 0x1000005e, 4)` | `(unique, 0x51400, 4)` | Direct copy/assignment of a value |
| 39 | `0x3d1e00` | **INT_LEFT** | `(unique, 0x6bc00, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Left bit shift |
| 40 | `0x3d1e00` | **INT_SRIGHT** | `(unique, 0x6bc00, 8)` | `(unique, 0x10000066, 8), (const, 0x2f, 8)` | Signed (arithmetic) right bit shift |
| 41 | `0x3d1e00` | **COPY** | `(register, 0x4000, 8)` | `(unique, 0x6bc00, 8)` | Direct copy/assignment of a value |
| 42 | `0x3d1e00` | **CAST** | `(unique, 0x10000066, 8)` | `(unique, 0x6bc00, 8)` | Type cast without changing bit representation |
| 43 | `0x3d1e04` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_MULT | Integer multiplication |
| INT_ADD | Integer addition |
| INT_SLESS | Signed integer less-than (<) |
| CAST | Type cast without changing bit representation |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LEFT | Left bit shift |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fr | (register, 0x4000, 8) | ? | — | 197 | 201 | 4 |
| iVar3 | (unique, 0x3b500, 4) | ? | — | 175 | 178 | 3 |
| iVar3 | (register, 0x4048, 4) | ? | — | 48 | 175 | 127 |
| iVar3 | (register, 0x4048, 4) | ? | — | 175 | 183 | 8 |
| iVar3 | (register, 0x4048, 4) | ? | — | 175 | 182 | 7 |
| iVar3 | (register, 0x4048, 4) | ? | — | 174 | 175 | 1 |
| iVar3 | (register, 0x4048, 4) | ? | — | 175 | 181 | 6 |
| uVar2 | (unique, 0x51400, 4) | ? | — | 51 | 205 | 154 |
| uVar1 | (unique, 0x3b200, 4) | ? | — | 74 | 132 | 58 |
| uVar1 | (unique, 0x1000005a, 4) | ? | — | 132 | 203 | 71 |
| uVar1 | (unique, 0x1000005e, 4) | ? | — | 132 | 204 | 72 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| fr | mpg123_handle * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| fr | mpg123_handle * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar3 | (register, 0x4048, 4) | 0x3d1de4 | INT_MULT@0x3d1df0 |
| uVar1 | (unique, 0x3b200, 4) | 0x3d1dfc | INT_ZEXT@0x3d1dfc |

### SSA Def-Use Graph

Nodes: 11 | Edges: 27

## Decompiler AST

Nodes: 100 | Edges: 99

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3d1d88 | — |
| block_1 | BlockNode | B1 | 0x3d1db0 | — |
| block_2 | BlockNode | B2 | 0x3d1da0 | — |
| block_3 | BlockNode | B3 | 0x3d1db8 | — |
| block_4 | BlockNode | B4 | 0x3d1dcc | — |
| block_5 | BlockNode | B5 | 0x3d1de0 | — |
| block_6 | BlockNode | B6 | 0x3d1dc4 | — |
| block_7 | BlockNode | B7 | 0x3d1da8 | — |
| block_8 | BlockNode | B8 | 0x3d1de4 | — |
| block_9 | BlockNode | B9 | 0x3d1dfc | — |
| block_10 | BlockNode | B10 | 0x3d1dfc | — |
| stmt_0 | StmtNode | load | 0x3d1d8c | 0 |
| expr_1 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3d1d8c | 1 |
| expr_3 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x9434, 8) | — | — |
| stmt_4 | StmtNode | load | 0x3d1d94 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3d1d94 | 3 |
| expr_7 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x91c0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3d1d98 | 4 |
| expr_9 | ExprNode | (register, 0x108, 1) (unique, 0x49a00, 4), (const, 0x1, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x3d1d9c | 5 |
| expr_11 | ExprNode | None (ram, 0x3d1db0, 1), (register, 0x108, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x3d1da0 | 6 |
| expr_13 | ExprNode | (register, 0x108, 1) (unique, 0x49a00, 4), (const, 0x2, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x3d1da4 | 7 |
| expr_15 | ExprNode | None (ram, 0x3d1db8, 1), (register, 0x108, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x3d1da8 | 8 |
| expr_17 | ExprNode | (register, 0x4048, 4) (const, 0x480, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x3d1dac | 9 |
| expr_19 | ExprNode | None (ram, 0x3d1de4, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x3d1db0 | 10 |
| expr_21 | ExprNode | (register, 0x4048, 4) (const, 0x180, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x3d1db4 | 11 |
| expr_23 | ExprNode | None (ram, 0x3d1de4, 1) | — | — |
| stmt_24 | StmtNode | load | 0x3d1dbc | 12 |
| expr_25 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x3d1dbc | 13 |
| expr_27 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x9424, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x3d1dc0 | 14 |
| expr_29 | ExprNode | (unique, 0x31500, 1) (unique, 0x49a00, 4), (const, 0x0, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x3d1dc0 | 15 |
| expr_31 | ExprNode | None (ram, 0x3d1dcc, 1), (unique, 0x31500, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x3d1dc4 | 16 |
| expr_33 | ExprNode | (register, 0x4048, 4) (const, 0x240, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x3d1dc8 | 17 |
| expr_35 | ExprNode | None (ram, 0x3d1de4, 1) | — | — |
| stmt_36 | StmtNode | load | 0x3d1dd0 | 18 |
| expr_37 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x3d1dd0 | 19 |
| expr_39 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x9428, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x3d1dd8 | 20 |
| expr_41 | ExprNode | (register, 0x108, 1) (unique, 0x49a00, 4), (const, 0x0, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x3d1ddc | 21 |
| expr_43 | ExprNode | (register, 0x4048, 4) (const, 0x240, 4) | — | — |
| stmt_44 | StmtNode | branch | 0x3d1de0 | 22 |
| expr_45 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x3d1de0 | 23 |
| expr_47 | ExprNode | (unique, 0x3b500, 4) (const, 0x480, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x3d1de4 | 24 |
| expr_49 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 4), (register, 0x4048, 4), (register... | — | — |
| stmt_50 | StmtNode | load | 0x3d1de8 | 25 |
| expr_51 | ExprNode | (unique, 0x10000052, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x3d1de8 | 26 |
| expr_53 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x91d0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x3d1de8 | 27 |
| expr_55 | ExprNode | (unique, 0x49a00, 4) (unique, 0x10000052, 8), (const, 0x0, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x3d1df0 | 28 |
| expr_57 | ExprNode | (unique, 0x51200, 4) (unique, 0x49a00, 4), (register, 0x4048, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x3d1df0 | 29 |
| expr_59 | ExprNode | (unique, 0x51400, 4) (register, 0x4040, 4), (unique, 0x51200, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x3d1df0 | 30 |
| expr_61 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 8), (const, 0x0, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x3d1df4 | 31 |
| expr_63 | ExprNode | (unique, 0x23d00, 4) (unique, 0x51400, 4), (const, 0x7fff, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x3d1df8 | 32 |
| expr_65 | ExprNode | (register, 0x107, 1) (const, 0xffffffff, 4), (unique, 0x10000062, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x3d1df8 | 33 |
| expr_67 | ExprNode | (unique, 0x10000062, 4) (unique, 0x51400, 4) | — | — |
| stmt_68 | StmtNode | branch | 0x3d1dfc | 34 |
| expr_69 | ExprNode | None (const, 0x2, 1), (register, 0x107, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x3d1dfc | 35 |
| expr_71 | ExprNode | (register, 0x4040, 8) (unique, 0x3b200, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x3d1dfc | 36 |
| expr_73 | ExprNode | (unique, 0x3b200, 4) (unique, 0x1000005a, 4), (unique, 0x1000005e, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x3d1dfc | 37 |
| expr_75 | ExprNode | (unique, 0x1000005a, 4) (unique, 0x23d00, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x3d1dfc | 38 |
| expr_77 | ExprNode | (unique, 0x1000005e, 4) (unique, 0x51400, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x3d1e00 | 39 |
| expr_79 | ExprNode | (unique, 0x6bc00, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x3d1e00 | 40 |
| expr_81 | ExprNode | (unique, 0x6bc00, 8) (unique, 0x10000066, 8), (const, 0x2f, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x3d1e00 | 41 |
| expr_83 | ExprNode | (register, 0x4000, 8) (unique, 0x6bc00, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x3d1e00 | 42 |
| expr_85 | ExprNode | (unique, 0x10000066, 8) (unique, 0x6bc00, 8) | — | — |
| stmt_86 | StmtNode | return | 0x3d1e04 | 43 |
| expr_87 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3d1d8c | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 1 | 0x3d1d8c | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x9434, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x9434, 8) | inferred |
| 2 | 0x3d1d94 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 3 | 0x3d1d94 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x91c0, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x91c0, 8) | inferred |
| 4 | 0x3d1d98 | (register, 0x108, 1) = int_equal((unique, 0x49a00, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x49a00, 4), (const, 0x1, 4) | inferred |
| 5 | 0x3d1d9c | if ((register, 0x108, 1)) goto (ram, 0x3d1db0, 1) |  | (ram, 0x3d1db0, 1), (register, 0x108, 1) | inferred |
| 6 | 0x3d1da0 | (register, 0x108, 1) = int_equal((unique, 0x49a00, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (unique, 0x49a00, 4), (const, 0x2, 4) | inferred |
| 7 | 0x3d1da4 | if ((register, 0x108, 1)) goto (ram, 0x3d1db8, 1) |  | (ram, 0x3d1db8, 1), (register, 0x108, 1) | inferred |
| 8 | 0x3d1da8 | (register, 0x4048, 4) = copy((const, 0x480, 4)) | (register, 0x4048, 4) | (const, 0x480, 4) | inferred |
| 9 | 0x3d1dac | branch((ram, 0x3d1de4, 1)) |  | (ram, 0x3d1de4, 1) | inferred |
| 10 | 0x3d1db0 | (register, 0x4048, 4) = copy((const, 0x180, 4)) | (register, 0x4048, 4) | (const, 0x180, 4) | inferred |
| 11 | 0x3d1db4 | branch((ram, 0x3d1de4, 1)) |  | (ram, 0x3d1de4, 1) | inferred |
| 12 | 0x3d1dbc | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 13 | 0x3d1dbc | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x9424, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x9424, 8) | inferred |
| 14 | 0x3d1dc0 | (unique, 0x31500, 1) = int_equal((unique, 0x49a00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x49a00, 4), (const, 0x0, 4) | inferred |
| 15 | 0x3d1dc0 | if ((unique, 0x31500, 1)) goto (ram, 0x3d1dcc, 1) |  | (ram, 0x3d1dcc, 1), (unique, 0x31500, 1) | inferred |
| 16 | 0x3d1dc4 | (register, 0x4048, 4) = copy((const, 0x240, 4)) | (register, 0x4048, 4) | (const, 0x240, 4) | inferred |
| 17 | 0x3d1dc8 | branch((ram, 0x3d1de4, 1)) |  | (ram, 0x3d1de4, 1) | inferred |
| 18 | 0x3d1dd0 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 19 | 0x3d1dd0 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x9428, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x9428, 8) | inferred |
| 20 | 0x3d1dd8 | (register, 0x108, 1) = int_equal((unique, 0x49a00, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x49a00, 4), (const, 0x0, 4) | inferred |
| 21 | 0x3d1ddc | (register, 0x4048, 4) = copy((const, 0x240, 4)) | (register, 0x4048, 4) | (const, 0x240, 4) | inferred |
| 22 | 0x3d1de0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 23 | 0x3d1de0 | (unique, 0x3b500, 4) = copy((const, 0x480, 4)) | (unique, 0x3b500, 4) | (const, 0x480, 4) | inferred |
| 24 | 0x3d1de4 | (register, 0x4048, 4) = phi((register, 0x4048, 4), (register, 0x4048, 4), (register, 0x4048, 4), (register, 0x4048, 4), (unique, 0x3b500, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (register, 0x4048, 4), (register, 0x4048, 4)... | inferred |
| 25 | 0x3d1de8 | (unique, 0x10000052, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000052, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 26 | 0x3d1de8 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x91d0, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x91d0, 8) | inferred |
| 27 | 0x3d1de8 | (unique, 0x49a00, 4) = subpiece((unique, 0x10000052, 8), (const, 0x0, 4)) | (unique, 0x49a00, 4) | (unique, 0x10000052, 8), (const, 0x0, 4) | inferred |
| 28 | 0x3d1df0 | (unique, 0x51200, 4) = int_mult((unique, 0x49a00, 4), (register, 0x4048, 4)) | (unique, 0x51200, 4) | (unique, 0x49a00, 4), (register, 0x4048, 4) | inferred |
| 29 | 0x3d1df0 | (unique, 0x51400, 4) = (register, 0x4040, 4) + (unique, 0x51200, 4) | (unique, 0x51400, 4) | (register, 0x4040, 4), (unique, 0x51200, 4) | exact |
| 30 | 0x3d1df0 | (register, 0x4040, 4) = subpiece((register, 0x4040, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 31 | 0x3d1df4 | (unique, 0x23d00, 4) = (unique, 0x51400, 4) + (const, 0x7fff, 4) | (unique, 0x23d00, 4) | (unique, 0x51400, 4), (const, 0x7fff, 4) | exact |
| 32 | 0x3d1df8 | (register, 0x107, 1) = int_sless((const, 0xffffffff, 4), (unique, 0x10000062, 4)) | (register, 0x107, 1) | (const, 0xffffffff, 4), (unique, 0x10000062, 4) | inferred |
| 33 | 0x3d1df8 | (unique, 0x10000062, 4) = cast((unique, 0x51400, 4)) | (unique, 0x10000062, 4) | (unique, 0x51400, 4) | inferred |
| 34 | 0x3d1dfc | if ((register, 0x107, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x107, 1) | inferred |
| 35 | 0x3d1dfc | (register, 0x4040, 8) = int_zext((unique, 0x3b200, 4)) | (register, 0x4040, 8) | (unique, 0x3b200, 4) | inferred |
| 36 | 0x3d1dfc | (unique, 0x3b200, 4) = phi((unique, 0x1000005a, 4), (unique, 0x1000005e, 4)) | (unique, 0x3b200, 4) | (unique, 0x1000005a, 4), (unique, 0x1000005e, 4) | inferred |
| 37 | 0x3d1dfc | (unique, 0x1000005a, 4) = copy((unique, 0x23d00, 4)) | (unique, 0x1000005a, 4) | (unique, 0x23d00, 4) | inferred |
| 38 | 0x3d1dfc | (unique, 0x1000005e, 4) = copy((unique, 0x51400, 4)) | (unique, 0x1000005e, 4) | (unique, 0x51400, 4) | inferred |
| 39 | 0x3d1e00 | (unique, 0x6bc00, 8) = int_left((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x6bc00, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 40 | 0x3d1e00 | (unique, 0x6bc00, 8) = int_sright((unique, 0x10000066, 8), (const, 0x2f, 8)) | (unique, 0x6bc00, 8) | (unique, 0x10000066, 8), (const, 0x2f, 8) | inferred |
| 41 | 0x3d1e00 | (register, 0x4000, 8) = copy((unique, 0x6bc00, 8)) | (register, 0x4000, 8) | (unique, 0x6bc00, 8) | inferred |
| 42 | 0x3d1e00 | (unique, 0x10000066, 8) = cast((unique, 0x6bc00, 8)) | (unique, 0x10000066, 8) | (unique, 0x6bc00, 8) | inferred |
| 43 | 0x3d1e04 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x3d1d88\n0x3d1d9c"]
    BB1["Block 1\n0x3d1db0\n0x3d1db4"]
    BB2["Block 2\n0x3d1da0\n0x3d1da4"]
    BB3["Block 3\n0x3d1db8\n0x3d1dc0"]
    BB4["Block 4\n0x3d1dcc\n0x3d1de0"]
    BB5["Block 5\n0x3d1de0\n0x3d1de0"]
    BB6["Block 6\n0x3d1dc4\n0x3d1dc8"]
    BB7["Block 7\n0x3d1da8\n0x3d1dac"]
    BB8["Block 8\n0x3d1de4\n0x3d1dfc"]
    BB9["Block 9\n0x3d1dfc\n0x3d1dfc"]
    BB10["Block 10\n0x3d1dfc\n0x3d1e04"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB8
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB7
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB8
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB10
    BB9 -->|"fallthrough"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3d1d88 | 0x3d1d9c | 0 | 2 |
| 1 | 0x3d1db0 | 0x3d1db4 | 1 | 1 |
| 2 | 0x3d1da0 | 0x3d1da4 | 1 | 2 |
| 3 | 0x3d1db8 | 0x3d1dc0 | 1 | 2 |
| 4 | 0x3d1dcc | 0x3d1de0 | 1 | 2 |
| 5 | 0x3d1de0 | 0x3d1de0 | 1 | 1 |
| 6 | 0x3d1dc4 | 0x3d1dc8 | 1 | 1 |
| 7 | 0x3d1da8 | 0x3d1dac | 1 | 1 |
| 8 | 0x3d1de4 | 0x3d1dfc | 5 | 2 |
| 9 | 0x3d1dfc | 0x3d1dfc | 1 | 1 |
| 10 | 0x3d1dfc | 0x3d1e04 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x3d1d88\n0x3d1d9f"]
    BB1["Block 1\n0x3d1da0\n0x3d1da7"]
    BB2["Block 2\n0x3d1da8\n0x3d1daf"]
    BB3["Block 3\n0x3d1db0\n0x3d1db7"]
    BB4["Block 4\n0x3d1db8\n0x3d1dc3"]
    BB5["Block 5\n0x3d1dc4\n0x3d1dcb"]
    BB6["Block 6\n0x3d1dcc\n0x3d1de3"]
    BB7["Block 7\n0x3d1de4\n0x3d1e07"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB7
    BB3 -->|"UNCONDITIONAL JUMP"| BB7
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB7
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3d1d88 | 0x3d1d9f | 6 |
| 1 | 0x3d1da0 | 0x3d1da7 | 2 |
| 2 | 0x3d1da8 | 0x3d1daf | 2 |
| 3 | 0x3d1db0 | 0x3d1db7 | 2 |
| 4 | 0x3d1db8 | 0x3d1dc3 | 3 |
| 5 | 0x3d1dc4 | 0x3d1dcb | 2 |
| 6 | 0x3d1dcc | 0x3d1de3 | 6 |
| 7 | 0x3d1de4 | 0x3d1e07 | 9 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 3 | 6 |
| 2 | 7 |
| 0 | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | fr | mpg123_handle * |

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
| `0x86ba18` | — | — | INDIRECTION | No | Yes |
| `0x89b1c8` | — | — | DATA | No | Yes |
